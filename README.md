# Tomba! 2: The Evil Swine Return — Clean Reverse Engineering Baseline

Base limpia de ingeniería inversa para **Tomba! 2: The Evil Swine Return** (USA, `SCUS-94454`, PlayStation 1 / MIPS R3000A), generada directamente desde los binarios originales del disco mediante **[Zword](https://github.com/sai2fast/zword)** (`v0.2.7`) y símbolos comunitarios verificados de **[Tomba2Edit](https://github.com/SiergiejW/Tomba2Edit)**.

---

## Principios

1. **Sin nombres inventados ni código alucinado:** solo se importan direcciones y nombres verificados provenientes de `Tomba2Edit/decomp/symbols_us.json` y del snapshot byte-matched `Tomba2Edit/decomp/2Tombi2Decomp.zip` (`afsenovilla/2Tombi2Decomp`). Toda función sin símbolo verificado conserva su dirección original (`sub_80xxxxxx`).
2. **Descompilación rápida, reproducible y por CLI:** todo el juego (29 binarios) se descompila en ~11 segundos con un único script (`scripts/zword_decomp.py`) sin dependencias de Ghidra/Java.
3. **Mapa real de RAM de PS1 en overlays:** cada overlay se analiza montado junto a `MAIN.EXE` (y `GAME.BIN` cuando corresponde) en su dirección exacta de carga en RAM para resolver argumentos, valores de retorno y registros preservados en llamadas `overlay -> MAIN`.

---

## Estructura del Repositorio

```text
.
├── engine/                  # Workspace Cargo (Rust + Bevy 0.15)
│   ├── crates/tomba2_core/  # Lógica determinista 1:1 (Fixed-point, Actor pools, GameState, SCLD solver)
│   └── crates/tomba2_app/   # Sustituto del motor en Bevy (FixedUpdate 30 Hz + TombaSet + visor de áreas/SCLD)
├── decomp/                  # Pseudocódigo C exportado por Zword v0.2.7
│   ├── SCUS.c               # Ejecutable de arranque (SCUS_944.54 @ 0x80010000)
│   ├── MAIN.c               # Motor principal (MAIN.EXE @ 0x80010000)
│   ├── overlays/            # 27 overlays (A00-A0L, CRD, DEMO, GAME, OPN, SOP)
│   └── manifest.json        # Métricas exactas de cobertura por binario
├── docs/
│   └── ENGINE_ARCHITECTURE.md  # Radiografía real del motor y plano del sustituto en Bevy
├── scripts/
│   ├── zword_decomp.py      # Pipeline completo de envoltura RAM + sweep Zword + export C
│   ├── build_graph_db.py    # Construye el grafo SQLite (.zword/tomba2_graph.db) en ~2.7s
│   ├── query_graph.py       # CLI de consultas (call graph, globales, offsets, FTS5, headers)
│   ├── extract_assets.py    # Extractor headless en Python (Tomba2Edit -> assets/)
│   ├── setup.py             # Extracción inicial del disco (.7z / ISO)
│   └── extract_music.py     # Extracción de pistas CD-XA con jPSXdec
├── assets/                  # (ignorado por git) Assets compilados (.glb, .png, .wav, .json)
├── Tomba2Edit/              # (ignorado por git) Referencia comunitaria Python + símbolos
├── rom/                     # (ignorado por git) Imagen original del juego y binarios extraídos
├── extracted_music/         # (ignorado por git) Música XA extraída
├── tools/zword/             # (ignorado por git) Binarios locales de Zword v0.2.7
└── .zword/                  # (ignorado por git) Store local indexado de Zword + SQLite graph
```

---

## Mapa de Memoria RAM (USA `SCUS-94454`)

| Binarios | Dirección Base RAM | Composición en Zword |
| :--- | :---: | :--- |
| `SCUS_944.54` | `0x80010000` | `PS-X EXE` nativo (entry `0x80018b6c`) |
| `MAIN.EXE` | `0x80010000` | `PS-X EXE` nativo (entry `0x800896e0`) |
| `DEMO.BIN`, `GAME.BIN` | `0x80106228` | `MAIN.EXE @ 0x80010000` + overlay `@ 0x80106228` |
| `SOP.BIN`, `A00.BIN`–`A0L.BIN` | `0x80108F9C` | `MAIN.EXE @ 0x80010000` + `GAME.BIN @ 0x80106228` + overlay `@ 0x80108F9C` |
| `CRD.BIN`, `OPN.BIN` | `0x8018A000` | `MAIN.EXE @ 0x80010000` + `GAME.BIN @ 0x80106228` + overlay `@ 0x8018A000` |
| `START.BIN` | — | Tabla de rutas de datos (`\CD\SWDATA.BIN`, etc.), sin código |

---

## Cobertura Actual (`decomp/manifest.json`)

- **Binarios procesados:** 29 / 29
- **Funciones descompiladas:** 7,857 (`5,945 complete`, `1,912 partial`, `0 failed`)
- **Instrucciones MIPS renderizadas exactamente:** `601,791 / 621,298` (**96.9%**)
- **Tiempo total de regeneración:** ~10.6 s

---

## Cómo Reproducir

1. Coloca tu copia legal de *Tomba! 2 (USA, SCUS-94454)* en `rom/` y extrae sus archivos en `rom/extracted/`.
2. Clona [`SiergiejW/Tomba2Edit`](https://github.com/SiergiejW/Tomba2Edit) en `Tomba2Edit/`.
3. Descarga el release Linux x86-64 de [`sai2fast/zword`](https://github.com/sai2fast/zword/releases) (`v0.2.7`) en `tools/zword/`.
4. Ejecuta el pipeline:

```bash
# 1. Descompilar todos los binarios con Zword y construir el grafo SQLite
python3 scripts/zword_decomp.py
python3 scripts/build_graph_db.py

# 2. Extraer y compilar todos los assets del disco (MDAT, SMST, ANMP, SCLD, SPRT, BGMP, fuentes, textos, SFX)
python3 scripts/extract_assets.py

# 3. Correr tests deterministas del núcleo y arrancar el motor Bevy
cargo test --manifest-path engine/Cargo.toml -p tomba2_core
cargo run --manifest-path engine/Cargo.toml -p tomba2_app
```

Para consultas interactivas rápidas sobre el store local `.zword`:

```bash
./tools/zword/zword find-function rom/extracted/MAIN.EXE ResetGraph --contains --store .zword
./tools/zword/zword decompile rom/extracted/MAIN.EXE 0x80050b08 --text --store .zword
```
