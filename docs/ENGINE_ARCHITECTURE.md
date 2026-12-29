# Tomba! 2 — Arquitectura Real del Motor y Plano del Sustituto en Bevy

> Documento generado **exclusivamente a partir de consultas al grafo SQLite real** (`.zword/tomba2_graph.db`: 7,857 funciones, 18,992 aristas de llamada, 16,737 accesos globales, 50,456 offsets de structs y headers verificados de `2Tombi2Decomp`). Cero suposiciones, cero nombres inventados.

---

## 1. Frontera Real: Qué se Porta vs. Qué Sustituye Bevy

| Bloque | Funciones totales | Código real del juego | Psy-Q (lo reemplaza Bevy) |
| :--- | ---: | ---: | ---: |
| `SCUS_944.54` (boot) | 300 | **11** (solo carga `MAIN.EXE`) | 289 |
| `MAIN.EXE` (motor común) | 1,735 | **1,172** (803 con nombre real) | 563 |
| Overlays (27 archivos `BIN/*.BIN`) | 5,822 | **5,822** (1,542 con nombre real) | 0 |
| **Total** | **7,857** | **7,005** | **852** |

- **`SCUS_944.54`** no se porta (solo muestra splash / arranca `MAIN.EXE`).
- Las **563 funciones Psy-Q de `MAIN.EXE`** (`libgpu`, `libcd`, `libspu`, `libsnd`, `libpad`, `libcard`, `libapi`, `libetc`, `libpress`, `libc2`, `libgte`) **no se emulan**: se sustituyen por los servicios nativos de Bevy (GPU, audio, input, filesystem, assets).
- El **motor real de Tomba! 2** son las **1,172 funciones de `MAIN.EXE`** + el bucle de `GAME.BIN` (33 funciones) + los 22 overlays de área (`A00`–`A0L`) y 4 overlays de modo (`SOP`, `DEMO`, `OPN`, `CRD`).

---

## 2. El Latido Real del Motor (Bucle Principal y Pipeline por Frame)

### 2.1 Arranque (`MAIN.EXE` `0x80050b08` `main`)
`main()` inicializa display, audio, mando y el **planificador cooperativo de 3 workers** (`WORKER_SLOTS @ 0x801FE000`), abre el worker raíz en `0x800499e8` (`f_RestartCurrentWorkerForGameplayOverlay` → `f_LoadGameplayOverlayAndResolveEntry`), y en cada frame ejecuta:

1. `f_UpdateControllerInput` (`0x800788ac`) — lectura de mando, ejes analógicos y vibración
2. `f_DispatchCooperativeWorkers` (`0x80051e60`) — ejecuta el modo activo (`SOP`, `GAME`, `DEMO`, `OPN`, `CRD`)
3. `f_UpdateCooperativeWorkerDelayTimers` (`0x800506d0`) — timers de espera cooperativa
4. Presentación del frame (swap buffers)

### 2.2 Entrada / Carga de Área (`GAME.BIN` `0x80107790`, cuando `*(u16*)(D_1F800138 + 0x4E) == 0`)
1. `f_ResetResidentRuntimeSystems` (`0x8007B18C`)
2. `f_ResetAreaTransientState` (`0x800796DC`)
3. `0x800263E8` — limpia la tabla de 8 controladores de escena (`0x80100400`, stride `0x4C`)
4. `0x80072A78` — inicializa los 5 pools de `Actor` (`0x34`, `0x3A`, `0x2A`, `0x28`, `5` registros)
5. `f_ResetAudioMixerState` (`0x80075240`)
6. `f_InitializeTombaAreaEntryState` (`0x800783DC`)
7. `f_InitializeAreaCameraState` (`0x80078610`)
8. `f_PlayAreaRestartBackgroundTrack(area_id)` (`0x80075024`)

### 2.3 Pipeline Exacto por Frame de Gameplay (`GAME.BIN` `0x80108B0C`)

Esto mapea directamente a **`SystemSet` ordenados en `FixedUpdate`** (lógica) + **`Update`** (render e interpolación) en Bevy:

| Orden | Dirección | Función original | Qué hace realmente | Equivalente en Bevy (`SystemSet`) |
| :---: | :---: | :--- | :--- | :--- |
| 0 | `GAME 0x80108b0c` | `func_80108B0C` | Incrementa `D_1F80017C` y `GameState.frames` | `TombaSet::FrameClock` |
| 1 | `0x80059d28` | `sub_80059d28` | Actualiza a Tomba (`f_HandleTombaLifecycleState`), física, rieles `SCLD`, publica pos en `0x1F800160..64` | `TombaSet::Player` |
| 2 | `0x80069b28` | `sub_80069b28` | Recorre lista enlazada de actores (`D_800F2738`, `a->callback(a)`) | `TombaSet::WorldActors` |
| 3 | `0x80026368` | `sub_80026368` | Recorre los 8 slots de controladores de escena (`0x80100400`, stride `0x4C`) | `TombaSet::SceneControllers` |
| 4 | `0x8007a904` | `sub_8007a904` | Recorre listas `D_800FB168` y `D_800F2624` (actores de mundo y presentación) | `TombaSet::PresentationActors` |
| 5 | `0x80025588` | `f_UpdateGameplayHudAndEventNotifications` | Actualiza HUD (vida, AP, notificaciones de eventos) | `TombaSet::HudAndEvents` |
| 6 | `0x8004fe84` | `f_UpdatePopupManager` | Actualiza popups de ítems/eventos (`Tomba2PopupManager`) | `TombaSet::Popups` |
| 7 | `0x80026c88` | `sub_80026c88` | Recorre 40 slots de efectos plantilla (`0x800EC188`, stride `0x40`, tabla `D_8009D52C`) | `TombaSet::Effects` |
| 8 | `0x80022a80` | `sub_80022a80` | Dispatch por área (`D_8009D1D4[area_id]()`) → colisiones/interacciones del overlay | `TombaSet::AreaOverlay` |
| 9 | `0x8006ec44` | `f_UpdateCameraController` | Actualiza cámara 2.5D en rieles (`g_CameraState @ 0x800E8008`) | `TombaSet::Camera` |
| 10 | `0x80050de4` | `sub_80050de4` | Controlador ambiental por área (`D_800F2418`: clima/agua/iluminación) | `TombaSet::Environment` |
| 11 | `0x8003f9a8` | `sub_8003f9a8` | 11 pases de dibujo: Tomba, actores clases 2/9/4/5, presentación, `MDAT`, `BGMP`, efectos, HUD | **Renderer nativo Bevy (`Update`)** |
| 12 | `GAME 0x8010810c` | `sub_8010810c` | Disparo/gestión del menú de pausa (`f_UpdatePauseMenu`) | `TombaSet::PauseMenu` |
| 13 | `0x80077d8c` + `0x80075a80` | `f_UpdateAudioSystem` | Mezcla SFX, fade de diálogos y BGM | `TombaSet::Audio` |

---

## 3. Mapa de Módulos Reales en `MAIN.EXE` (por bloques contiguos de memoria)

En el binario original de Whoopee Camp, las 1,172 funciones del motor se agrupan limpiamente por bloques de dirección:

| Rango en `MAIN.EXE` | Funcs | API Overlays | Módulo / Responsabilidad Real |
| :--- | :---: | :---: | :--- |
| `0x8001C000–0x8001FFFF` | 32 | 16 | Streaming CD / Audio XA / Lectura cooperativa (reemplazado por `AssetServer` + `bevy_audio`) |
| `0x80020000–0x80027FFF` | 108 | 56 | Contacto jugador-actor, cilindros, soportes, HUD, tabla de escena y efectos |
| `0x80028000–0x80033FFF` | 94 | 33 | Efectos transitorios, sombras ligadas, proyección de partículas y poderes de túnicas |
| `0x80034000–0x8003BFFF` | 77 | 4 | Menú de pausa completo (ítems, eventos, estado, equipamiento) |
| `0x8003C000–0x8003FFFF` | 50 | 13 | Pases de renderizado (actores, sprites, `MDAT`, tilemaps `BGMP`) → **Bevy Renderer** |
| `0x80040000–0x80047FFF` | 133 | 35 | **Motor de Eventos + Intérprete de Scripts de Actores** (`f_StartEvent`, `f_RunActorScriptInterpreter`) + transiciones/escenas |
| `0x80048000–0x8004BFFF` | 58 | 33 | **Motor de Colisión 2.5D y Rieles `SCLD`** (`f_ResolveActorAreaPlanePosition`, proyección en celdas y perfiles verticales) |
| `0x8004C000–0x8004FFFF` | 62 | 18 | Pickups persistentes indexados por área, cofres, popups y banco de mensajes |
| `0x80050000–0x80053FFF` | 66 | 30 | `main()`, scheduler cooperativo, transforms de modelos `SMST`, inicialización de input |
| `0x80054000–0x8006BFFF` | 194 | 45 | **Controlador de Tomba** (física, salto, agarre/lanzamiento, cambio de plano 2.5D, escalada, daño, armas y ganchos) |
| `0x8006C000–0x8006FFFF` | 57 | 36 | Armas pesadas + **Controlador de Cámara 2.5D** (`f_SetCameraFocusPosition`, `f_ApproachCameraPositionAndRebuildView`) |
| `0x80070000–0x80073FFF` | 59 | 18 | Diálogos/conversaciones con actores + **Pools de Actores** (`f_AllocateActor`) |
| `0x80074000–0x8007BFFF` | 132 | 72 | **Sistema de Audio** (`f_PlaySoundEffect`), **Animación Esquelética `ANMP`** (`f_AdvanceActorSkeletalAnimation`), destrucción de actores, matemáticas 2D/3D, warps e input |
| `0x8007C000–0x800801FF` | 50 | 12 | Tipografía y renderizado de texto/diálogos (`f_AdvanceDialogueTextCursor`, glifos) |

---

## 4. El Contrato Real del Motor (`Overlay -> Engine API`)

Los 27 overlays se comunican con `MAIN.EXE` a través de un conjunto muy acotado de primitivas (verificable con `python3 scripts/query_graph.py overlay-api --no-psyq --top 50`):

1. **Actores (ECS):** `f_AllocateActor` (24/27 overlays), `f_DestroyActor` (23/27), `f_AllocateActorRecordByType`, `f_PruneRetiredInteriorSceneChildren`.
2. **Modelos y Animaciones (`SMST` / `ANMP`):** `f_InitializeSinglePartActorModel`, `f_InitializeMultiPartActorModel`, `f_SetActorPartModel`, `f_AllocateActorModelPart`, `f_UpdateActorUnscaledModelTransforms`, `f_UpdateActorScaledOffsetModelTransforms`, `f_StartActorSkeletalAnimation`, `f_AdvanceActorSkeletalAnimation`, `f_SetActorAnimation`, `f_SetTombaAnimationIfChanged`, `f_TestAndQueueActorForRender`.
3. **Scripts y Diálogos:** `f_InitializeActorScript`, `f_LoadActorScript`, `f_RunActorScriptInterpreter` (20/27), `f_BeginScriptedInteractionAudio`.
4. **Colisión 2.5D (`SCLD`) y Contacto:** `f_PrepareTombaCollisionFrame`, `f_ResolveActorAreaPlanePosition`, `f_ApplyTombaSupportedContactState`, `f_TestActorCylinderOverlap`, `f_ResolveTombaClass5ActorContacts`, `f_ResetTombaControlState`, `f_UpdateTombaMovementOrientation`, `f_ApplyTombaFacingYaw`.
5. **Cámara:** `f_SetCameraFocusPosition`, `f_ApproachCameraPositionAndRebuildView`.
6. **Efectos y Sombras:** `f_SpawnTransientEffectAtFixedPosition`, `f_SpawnLinkedActorShadow`, `f_SetEffectProjectionTransform`.
7. **Audio:** `f_PlaySoundEffect` (27/27 overlays, 601 llamadas), `f_SetCommonAudioMixTarget`, `f_ConfigureSoundEffectVoicePartitions`.

---

## 5. Estructuras de Datos Verificadas (Recursos y Componentes de Bevy)

Extraídas directamente de `include/actor.h`, `include/game.h` e `include/t2research.h` (consultables con `python3 scripts/query_graph.py header <nombre>`):

- **`Actor` (`0xC0` bytes) + `Tomba2PlayerActor` (`0x184` bytes):**
  - Posición en punto fijo `16.16` (`+0x2C..+0x36`), escala en punto fijo `4096 = 1.0` (`+0xB8..+0xBC`).
  - Máquina de estados jerárquica: `state (+0x04)`, `mode (+0x03)`, `subState (+0x05)`, `action_phase (+0x06)`, `action_subphase (+0x07)`.
  - Flags de vida (`+0x00`), contacto con suelo (`+0x29`), dirección (`+0x147`), input direccional (`+0x14A`), vida (`+0x16E`), equipamiento (`+0x6D`, `+0x6F`), partes del modelo (`+0xC0`).
- **`GameState` (`D_800BF870`):** área actual (`+0x000`), contadores de ítems (`+0x244`, `0x300` bytes), flags de manzanas recogidas (`+0x544`), flags globales de eventos/misiones.
- **`CameraState` (`g_CameraState @ 0x800E8008`, `0x90` bytes):** foco `(focusX, focusY, focusZ)`, `mode`, `previousMode`.
- **Scratchpad Compartido (`0x1F800000..0x1F8003FF`):** actúa como un `Resource` de estado por frame de acceso rápido (`0x1F800135` buffer activo, `0x1F800136` nivel de pausa, `0x1F800160/62/64` posición de Tomba, `0x1F80017C` contador global de frames, `0x1F800170` botones pulsados).

---

## 6. Arquitectura Propuesta del Workspace Rust + Bevy (Sustituto del Motor)

```text
tomba2-bevy/ (Cargo Workspace)
├── crates/
│   ├── tomba2_disc/       # Lectura de ISO/BIN (.bin/.cue) y tablas TOMBA2.IDX / TOMBA2.DAT / BIN/*.BIN
│   ├── tomba2_formats/    # Parsers puros en Rust (basados en Tomba2Edit/formats/):
│   │                      #   VRAM/TIM, MDAT (nivel 3D), SMST (modelos), ANMP (animación),
│   │                      #   SCLD (rieles/colisión 2.5D), SPRT (sprites 2D), TXTD (textos), VAB/XA (audio)
│   ├── tomba2_core/       # Lógica determinista 1:1 (sin dependencia de render):
│   │                      #   Fixed-point 16.16/4096, Actor/TombaState, SCLD collision solver,
│   │                      #   Actor script VM, Event/Mission flags, Camera 2.5D rail solver
│   ├── tomba2_overlays/   # Módulos por área (A00..A0L, SOP, GAME) enchufados contra el API de tomba2_core
│   └── tomba2_app/        # Binario Bevy: FixedUpdate (tick original) + Update (interpolación + render 3D/2D + audio + UI)
```

---

## 7. Consultas Rápidas para Seguir Explorando

```bash
# Reconstruir la base SQLite (2.7s)
python3 scripts/build_graph_db.py

# Radiografía general y API de overlays
python3 scripts/query_graph.py overview
python3 scripts/query_graph.py overlay-api --no-psyq --top 50

# Sacar todo un subsistema completo (funciones + globales + código C) de un golpe
python3 scripts/query_graph.py subgraph f_ResolveActorAreaPlanePosition --bin MAIN --depth 3 --no-psyq --code matched
python3 scripts/query_graph.py subgraph f_UpdateCameraController --bin MAIN --depth 3 --no-psyq --code matched
python3 scripts/query_graph.py subgraph f_RunActorScriptInterpreter --bin MAIN --depth 3 --no-psyq --code matched

# Ver headers verificados y lectores/escritores de un global
python3 scripts/query_graph.py header actor.h
python3 scripts/query_graph.py global 0x1f800137
```
