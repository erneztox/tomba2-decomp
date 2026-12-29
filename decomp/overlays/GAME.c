/*
 * Tomba! 2 (USA, SCUS-94454) — GAME
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228)
 * Range: 0x80106228..0x80108f9c
 * Functions: 33 | Status: {'complete': 21, 'partial': 12}
 * Instructions: 1316/1318 exact (0 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x8010637c sub_8010637c [status=complete, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
void sub_8010637c() {
    extern uint8_t g_1f800206, g_1f800236, g_1f800234, g_1f80019a, g_1f800134, g_800be0e4;
    extern uint16_t g_1f800198;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    g_1f800206 = 0;
    g_1f800236 = 0;
    g_1f800234 = 0;
    g_1f80019a = 2;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_1f800198 = 0;
    g_800be0e4 = 0;
    *(uint16_t*)(v1 + 0x48) = g_1f800134;
    *(uint16_t*)(v1 + 0x4a) = *(uint16_t*)(v1 + 0x4c) = *(uint16_t*)(v1 + 0x4e) = *(uint16_t*)(v1 + 0x50) = 0;
    while (true) {
        uint16_t v2 = *(uint16_t*)(g_1f800138 + 0x48);
        uint32_t v3 = v2 ^ 0x80000000;
        uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v2 == 1) {
            sub_80108720(/* unknown arguments */);
        } else if (v4 == 0) {
            if (v2 == 2) sub_80108784(/* unknown arguments */);
        } else if (v2 == 0) {
            sub_801086e0(/* unknown arguments */);
        }
        uint16_t v5 = (uint32_t)g_1f800198 + 1;
        g_1f800198 = v5;
        f_YieldCurrentCooperativeWorker(1) /* arguments inferred */;
    }
}

/* === 0x80106478 sub_80106478 [status=partial, insns=23/23, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80106478() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    f_UpdateAudioSystem(/* unknown arguments */);
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4c);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 9) | ((v1 ^ 9 ^ 0xffffffff) & (v1 - 9))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9dd4);
    __jump_indirect(v3);
}

/* === 0x80106a24 sub_80106a24 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_80106a24() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4c);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9dac);
    __jump_indirect(v3);
}

/* === 0x80106b98 sub_80106b98 [status=partial, insns=21/21, opaque=0] === */
uint32_t sub_80106b98() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xc) | ((v1 ^ 0xc ^ 0xffffffff) & (v1 - 0xc))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d94);
    __jump_indirect(v3);
}

/* === 0x801070b4 sub_801070b4 [status=complete, insns=95/95, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_801070b4() {
    extern uint8_t g_800bf80d, g_800bf80f, g_800bf880, g_800bf839, g_1f800236;
    extern uint16_t g_800e7fee, g_1f800194;
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4e);
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v2 != 1) {
        if (v4 == 0) {
            if (v2 == 2) {
                *(uint16_t*)(v1 + 0x4e) = 1;
                return 2;
            }
            return 2;
        }
        if (v2 != 0) return v4;
        *(uint16_t*)(v1 + 0x4e) = 1;
        sub_8006c77c(v1, 1) /* arguments inferred */;
        f_SetDoubleBufferedClearColor(0, 0, 0) /* arguments inferred */;
    }
    sub_80108be4(/* unknown arguments */);
    v4 = (int8_t)g_800bf80d;
    if (v4 == 3) {
        v4 = g_800bf80f;
        if (g_800bf80f != 0) return v4;
        f_StopAllAudioPlayback(/* unknown arguments */);
        uint32_t v5 = g_1f800138;
        *(uint16_t*)(v5 + 0x4c) = 2;
        uint32_t v6 = (int16_t)g_800e7fee;
        if (v6 == 0) {
            *(uint16_t*)(v5 + 0x4e) = 2;
            return 0x800c0000;
        }
        g_800bf880 = 1;
        g_1f800194 = g_800e7fee;
        *(uint16_t*)(v5 + 0x4e) = 0;
        return 0x1f800000;
    }
    uint8_t v7 = g_800bf839;
    if (v7 == 0) return v4;
    if (g_800bf80f != 0) return 8;
    if (v7 == 8) {
        uint32_t v8 = g_1f800138;
        *(uint16_t*)(v8 + 0x4a) = 1;
        *(uint16_t*)(v8 + 0x4c) = 2;
        *(uint16_t*)(v8 + 0x4e) = 3;
        return 2;
    }
    uint32_t v9 = g_1f800236;
    uint32_t v10 = (((v9 ^ 0xffffffff) & 5) | ((v9 ^ 5 ^ 0xffffffff) & (v9 - 5))) >> 0x1f;
    if (v10 == 0) f_SetDoubleBufferedClearEnabled(0, 3) /* arguments inferred */;
    uint32_t v11 = g_1f800138;
    *(uint16_t*)(v11 + 0x4a) = 1;
    *(uint16_t*)(v11 + 0x4c) = 2;
    *(uint16_t*)(v11 + 0x4e) = 6;
    return 6;
}

/* === 0x80107230 sub_80107230 [status=partial, insns=23/23, opaque=0] === */
uint32_t sub_80107230() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 6) | ((v1 ^ 6 ^ 0xffffffff) & (v1 - 6))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d64);
    __jump_indirect(v3);
}

/* === 0x8010766c sub_8010766c [status=complete, insns=73/73, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_8010766c() {
    extern uint8_t g_800bf870, g_800bf80d, g_800bf80f, g_800bf880, g_800bf839, g_1f800236;
    extern uint16_t g_800e7fee, g_1f800194;
    extern uint32_t g_1f800138;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4e);
    if (v2 == 0) {
        *(uint16_t*)(v1 + 0x4e) = (uint32_t)v2 + 1;
        *(uint8_t*)(v1 + 0x6b) = 0;
        f_ResetResidentRuntimeSystems(/* unknown arguments */);
        f_ResetAreaTransientState(/* unknown arguments */);
        sub_800263e8(/* unknown arguments */);
        f_ResetAudioMixerState(/* unknown arguments */);
        f_InitializeTombaAreaEntryState(/* unknown arguments */);
        f_InitializeAreaCameraState(/* unknown arguments */);
        uint32_t v3 = g_800bf870;
        return f_PlayAreaBackgroundTrack(v3) /* arguments inferred */;
    }
    sub_80108cac(/* unknown arguments */);
    uint32_t v4 = (int8_t)g_800bf80d;
    if (v4 != 3) {
        v5 = g_800bf839;
        if (v5 != 3) return v5;
        v5 = g_800bf80f;
        if (g_800bf80f != 0) return v5;
        g_800bf839 = 2;
        g_1f800236 = 2;
        uint32_t v6 = g_1f800138;
        *(uint16_t*)(v6 + 0x4a) = 1;
        *(uint16_t*)(v6 + 0x4c) = 2;
        *(uint16_t*)(v6 + 0x4e) = 6;
        return 6;
    }
    if (g_800bf80f != 0) return 0x800e0000;
    uint32_t v7 = (int16_t)g_800e7fee;
    if (v7 != 0) {
        g_800bf880 = 1;
        g_1f800194 = g_800e7fee;
    }
    v5 = g_1f800138;
    *(uint16_t*)(v5 + 0x4e) = 0;
    return v5;
}

/* === 0x80107790 sub_80107790 [status=complete, insns=135/135, opaque=0] === */
// assumes: mips_o32 at 24 calls with inferred arguments
uint32_t sub_80107790() {
    extern uint8_t g_800bf870, g_800bf871, g_1f800136, g_800bf80d, g_800bf80f, g_800bf880, g_800bf839, g_1f800236;
    extern uint16_t g_1f80017c, g_800e7fee, g_1f800194;
    extern uint32_t g_1f800138, g_800bf878;
    uint32_t v10;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint16_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    if (v1 == 0) {
        uint32_t v2 = g_800bf870;
        if (v2 == 5) g_800bf871 = 3;
        f_ResetResidentRuntimeSystems(0x800bf870) /* arguments inferred */;
        f_ResetAreaTransientState(/* unknown arguments */);
        sub_800263e8(/* unknown arguments */);
        sub_80072a78(/* unknown arguments */);
        f_ResetAudioMixerState(/* unknown arguments */);
        f_InitializeTombaAreaEntryState(/* unknown arguments */);
        f_InitializeAreaCameraState(/* unknown arguments */);
        uint32_t v3 = g_1f800138;
        *(uint16_t*)(v3 + 0x4e) = 1;
        *(uint8_t*)(v3 + 0x6b) = 0;
        uint32_t v4 = g_800bf870;
        return f_PlayAreaRestartBackgroundTrack(v4) /* arguments inferred */;
    }
    g_1f80017c = (uint32_t)g_1f80017c + 1;
    uint32_t v5 = g_800bf878 + 1;
    g_800bf878 = v5;
    if (g_1f800136 == 0) {
        sub_80059d28(/* unknown arguments */);
        sub_80069b28(/* unknown arguments */);
        sub_80026368(/* unknown arguments */);
        sub_8007a904(/* unknown arguments */);
        f_UpdateGameplayHudAndEventNotifications(/* unknown arguments */);
        f_UpdatePopupManager(/* unknown arguments */);
        sub_80026c88(/* unknown arguments */);
        sub_80022a80(/* unknown arguments */);
        f_UpdateCameraController(/* unknown arguments */);
        sub_80050de4(/* unknown arguments */);
        sub_8001cac0(/* unknown arguments */);
    }
    uint32_t v6 = g_1f800136;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 2) | ((v6 ^ 2 ^ 0xffffffff) & (v6 - 2))) >> 0x1f;
    if (v7 != 0) sub_8003f9a8(/* unknown arguments */);
    sub_8010810c(/* unknown arguments */);
    sub_80077d8c(/* unknown arguments */);
    f_UpdateAudioSystem(/* unknown arguments */);
    uint32_t v8 = (int8_t)g_800bf80d;
    if (v8 == 3) {
        if (g_800bf80f != 0) return 0x800e0000;
        uint32_t v9 = (int16_t)g_800e7fee;
        if (v9 != 0) {
            g_800bf880 = 1;
            g_1f800194 = g_800e7fee;
        }
        v10 = g_1f800138;
        *(uint16_t*)(v10 + 0x4e) = 0;
        return v10;
    }
    v10 = g_800bf839;
    if (v10 != 3) return v10;
    if (g_800bf80f != 0) return 0x1f800000;
    uint32_t v11 = g_1f800236;
    uint32_t v12 = (((v11 ^ 0xffffffff) & 5) | ((v11 ^ 5 ^ 0xffffffff) & (v11 - 5))) >> 0x1f;
    if (v12 == 0) f_SetDoubleBufferedClearEnabled(0) /* arguments inferred */;
    uint32_t v13 = g_1f800138;
    *(uint16_t*)(v13 + 0x4a) = 1;
    *(uint16_t*)(v13 + 0x4c) = 2;
    *(uint16_t*)(v13 + 0x4e) = 6;
    return 6;
}

/* === 0x801079ac sub_801079ac [status=complete, insns=84/84, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_801079ac() {
    extern uint8_t g_1f800236, g_800e7e80;
    extern uint16_t g_800e7eae, g_800e7eb2, g_800e7eb6, g_800e7ed6, g_800e8078;
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = g_1f800236;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 != 2) {
        g_800e7e80 = 3;
    } else {
        g_800e7e80 = 0;
    }
    g_800e7eae = 0x3e8;
    g_800e7eb2 = 0xfc18;
    g_800e7eb6 = 0xbb8;
    uint32_t v2 = g_1f800236;
    g_800e7ed6 = 0xc00;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 3) | ((v2 ^ 3 ^ 0xffffffff) & (v2 - 3))) >> 0x1f;
    if (v3 != 0) {
        f_SetCameraTransform(0x800e8008, 0x80108f78) /* arguments inferred */;
        f_SnapCameraPositionAndRebuildView(0x800e8008, 0x800e8040) /* arguments inferred */;
        uint32_t v4 = f_SpawnTransientEffect(0x19, 0) /* arguments inferred */;
        *(uint16_t*)(v4 + 0x2c) = g_800e7eae;
        *(uint16_t*)(v4 + 0x2e) = (uint32_t)g_800e7eb2 + 0x82;
        uint16_t v5 = (uint32_t)g_800e7eb6 + 0x1194;
        *(uint16_t*)(v4 + 0x30) = v5;
    } else {
        v6 = (v2 != 3) ? 0x80108f90 : 0x80108f84;
        f_SetCameraTransform(0x800e8008, v6) /* arguments inferred */;
        uint32_t v7 = f_SpawnTransientEffect(0x23, 0) /* arguments inferred */;
        *(uint16_t*)(v7 + 0x2c) = g_800e7eae;
        *(uint16_t*)(v7 + 0x2e) = g_800e7eb2;
        *(uint16_t*)(v7 + 0x30) = g_800e7eb6;
        g_800e8078 = 0xc00;
        sub_8006ef38(v7) /* arguments inferred */;
    }
    return f_PlaySequencedMusic(8) /* arguments inferred */;
}

/* === 0x80107afc sub_80107afc [status=partial, insns=21/21, opaque=0] === */
uint32_t sub_80107afc() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d4c);
    __jump_indirect(v3);
}

/* === 0x80107d3c sub_80107d3c [status=complete, insns=57/57, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80107d3c() {
    extern uint8_t g_1f800234, g_800bf870, g_1f80019b;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4e);
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v2 == 1) {
        f_InitializeAreaTransitionGradientScanlines(v1, 1) /* arguments inferred */;
        uint32_t v5 = g_1f800138 + 0x4e;
        v4 = (uint32_t)*(uint16_t*)v5 + 1;
        *(uint16_t*)v5 = v4;
        return v4;
    }
    if (v4 != 0) {
        if (v2 != 0) return v4;
        uint32_t v6 = *(uint16_t*)(v1 + 0x4e);
        g_1f800234 = 1;
        *(uint16_t*)(v1 + 0x4e) = v6 + 1;
        uint32_t v7 = g_800bf870;
        return f_StartCooperativeWorker(0x800452c0, v7, 0, 1) /* arguments inferred */;
    }
    if (v2 != 2) return 0x1f800000;
    v4 = g_1f80019b;
    if (g_1f80019b == 0) {
        return f_DrawAreaTransitionGradientScanlines(v1, 1) /* arguments inferred */;
    }
    *(uint16_t*)(v1 + 0x48) = v2;
    *(uint16_t*)(v1 + 0x4a) = *(uint16_t*)(v1 + 0x4c) = 1;
    *(uint16_t*)(v1 + 0x4e) = 0;
    return v4;
}

/* === 0x80107e20 sub_80107e20 [status=complete, insns=71/71, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_80107e20() {
    extern uint8_t g_800bf870, g_1f800234, g_1f80019b;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint16_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        f_DrawAreaTransitionFramebufferTiles(/* unknown arguments */);
        uint32_t v4 = g_1f800138 + 0x4e;
        v3 = (uint32_t)*(uint16_t*)v4 + 1;
        *(uint16_t*)v4 = v3;
        return v3;
    }
    if (v3 != 0) {
        if (v1 != 0) return v3;
        f_PlaySequencedMusic(9) /* arguments inferred */;
        f_DrawAreaTransitionFramebufferTiles(/* unknown arguments */);
        uint32_t v5 = g_1f800138 + 0x4e;
        *(uint16_t*)v5 = (uint32_t)*(uint16_t*)v5 + 1;
        uint32_t v6 = g_800bf870;
        g_1f800234 = 1;
        return f_StartCooperativeWorker(0x800452c0, v6, 0, 1) /* arguments inferred */;
    }
    if (v1 != 2) return 2;
    f_DrawAreaTransitionRotatingFramebufferTiles(/* unknown arguments */);
    v3 = g_1f80019b;
    if (g_1f80019b == 0) return v3;
    f_StopSequencedMusic(/* unknown arguments */);
    v3 = g_1f800138;
    *(uint16_t*)(v3 + 0x48) = v1;
    *(uint16_t*)(v3 + 0x4a) = 1;
    *(uint16_t*)(v3 + 0x4c) = 1;
    *(uint16_t*)(v3 + 0x4e) = 0;
    return v3;
}

/* === 0x80107f3c sub_80107f3c [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_80107f3c() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d34);
    __jump_indirect(v3);
}

/* === 0x8010810c sub_8010810c [status=partial, insns=30/30, opaque=0] === */
uint32_t sub_8010810c() {
    extern uint8_t g_800bf81e, g_1f800232;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x6b);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xc) | ((v1 ^ 0xc ^ 0xffffffff) & (v1 - 0xc))) >> 0x1f;
    if (v2 == 0) {
        g_1f800232 = 0;
        g_800bf81e = g_800bf81e & 2;
        return 0x800bf808;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d14);
    __jump_indirect(v3);
}

/* === 0x801084f8 sub_801084f8 [status=complete, insns=75/75, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_801084f8() {
    extern uint8_t g_800bf808, g_1f800136;
    extern uint16_t g_800e7e68;
    extern uint32_t g_1f800138;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    f_DrawStartMenu(/* unknown arguments */);
    uint32_t v1 = g_800e7e68;
    if ((v1 & 0x10) != 0) {
        uint8_t v2 = g_800bf808;
        v3 = v2 + 0xffffffff;
        if (v2 == 0) return v3;
        g_800bf808 = v3;
        v4 = 0x15;
    } else if ((v1 & 0x40) != 0) {
        uint32_t v5 = g_800bf808;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 2) | ((v5 ^ 2 ^ 0xffffffff) & (v5 - 2))) >> 0x1f;
        v3 = v5 + 1;
        if (v6 == 0) return v3;
        g_800bf808 = v3;
        v4 = 0x15;
    } else {
        if ((v1 & 0x2008) != 0) {
            *(uint8_t*)(g_1f800138 + 0x6b) = 2;
            return f_PlaySequencedMusic(1) /* arguments inferred */;
        }
        v3 = v1 & 0x4000;
        if (v3 == 0) return v3;
        *(uint8_t*)(g_1f800138 + 0x6b) = (uint32_t)g_800bf808 + 3;
        uint32_t v7 = *(uint8_t*)(g_1f800138 + 0x6b);
        *(uint16_t*)(g_1f800138 + 0x50) = 0;
        if (v7 != 3) {
            if (v7 != 4) {
                g_800bf808 = 1;
            } else {
                g_800bf808 = 0;
            }
            f_SetDoubleBufferedClearColor(0, 0, 0) /* arguments inferred */;
        } else {
            g_800bf808 = 0;
        }
        g_1f800136 = 2;
        v4 = 0x11;
    }
    return f_PlaySoundEffect(v4, 0, 0) /* arguments inferred */;
}

/* === 0x80108624 sub_80108624 [status=complete, insns=47/47, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80108624() {
    extern uint8_t g_1f800136, g_800bf819;
    extern uint32_t g_1f800138;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_1f800138 + 0x50;
    uint16_t v2 = *(uint16_t*)v1;
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000003) | ((v3 ^ 0x80000003 ^ 0xffffffff) & (v3 + 0x7ffffffd))) >> 0x1f;
    if (v2 == 2) {
        *(uint16_t*)v1 = 3;
        f_SetDoubleBufferedClearEnabled(0) /* arguments inferred */;
        g_1f800136 = v2;
        return sub_8007ac6c(/* unknown arguments */);
    }
    if (v4 != 0) {
        v5 = (uint32_t)v2 + 1;
        if (v2 < 0) return v5;
        *(uint16_t*)v1 = v5;
        return v5;
    }
    if (v2 != 3) return 3;
    v5 = f_UpdatePauseMenu(/* unknown arguments */);
    if (v5 == 0) return v5;
    uint32_t v6 = g_1f800138;
    *(uint16_t*)(v6 + 0x50) = 0;
    *(uint8_t*)(v6 + 0x6b) = 0;
    g_1f800136 = 0;
    g_800bf819 = 8;
    return f_RestoreGameplayClearColor(/* unknown arguments */);
}

/* === 0x801086e0 sub_801086e0 [status=complete, insns=16/16, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801086e0() {
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(v1 + 0x48) = 2;
    *(uint16_t*)(v1 + 0x4a) = *(uint16_t*)(v1 + 0x4c) = 0;
    *(uint8_t*)(v1 + 0x69) = 0;
    sub_8007a8e0(/* unknown arguments */);
    return f_UpdateSettings(/* unknown arguments */);
}

/* === 0x80108720 sub_80108720 [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80108720() {
    extern uint8_t g_1f8001ff, g_1f800206, g_1f800236, g_1f800234;
    extern uint16_t g_1f800278;
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(v1 + 0x48) = 2;
    *(uint16_t*)(v1 + 0x4a) = 1;
    *(uint16_t*)(v1 + 0x4c) = 0;
    *(uint8_t*)(v1 + 0x69) = 0;
    g_1f8001ff = 0xff;
    g_1f800278 = 0;
    f_CommitPendingSettings(/* unknown arguments */);
    g_1f800206 = 0;
    g_1f800236 = 0;
    g_1f800234 = 0;
    return 0x1f800000;
}

/* === 0x80108784 sub_80108784 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_80108784() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4a);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 6) | ((v1 ^ 6 ^ 0xffffffff) & (v1 - 6))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9ce4);
    __jump_indirect(v3);
}

/* === 0x8010882c sub_8010882c [status=partial, insns=42/43, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void sub_8010882c() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4c);
    if (v2 != 0) {
        if (v2 != 1) return;
        *(uint16_t*)(v1 + 0x4c) = 0;
        *(uint16_t*)(v1 + 0x4a) = (uint32_t)*(uint16_t*)(v1 + 0x4a) + 1;
        return;
    }
    uint16_t v3 = *(uint16_t*)(v1 + 0x4e);
    if (v3 == 0) {
        f_SetDoubleBufferedClearColor(0, 0, 0) /* arguments inferred */;
        uint32_t v4 = g_1f800138;
        *(uint16_t*)(v4 + 0x50) = 0;
        uint16_t v5 = (uint32_t)*(uint16_t*)(v4 + 0x4e) + 1;
        *(uint16_t*)(v4 + 0x4e) = v5;
        return;
    }
    if (v3 != 1) return;
    sub_80109450(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x801088d8 sub_801088d8 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_801088d8() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4c);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9ccc);
    __jump_indirect(v3);
}

/* === 0x801089c4 sub_801089c4 [status=complete, insns=39/39, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801089c4() {
    extern uint32_t g_1f800138;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v1 = *(uint16_t*)(g_1f800138 + 0x4c);
    if (v1 == 0) {
        f_StopAllAudioPlayback(g_1f800138) /* arguments inferred */;
        uint32_t v2 = g_1f800138 + 0x4c;
        v3 = (uint32_t)*(uint16_t*)v2 + 1;
        *(uint16_t*)v2 = v3;
        return v3;
    }
    if (v1 != 1) return 1;
    *(uint8_t*)(g_1f800138 + 0x69) = 0;
    *(uint8_t*)(g_1f800138 + 0x6a) = 0;
    *(uint8_t*)(g_1f800138 + 0x6b) = 0;
    uint32_t v4 = g_1f800138;
    *(uint16_t*)(v4 + 0x4a) = *(uint16_t*)(v4 + 0x4c) = 0;
    *(uint16_t*)(v4 + 0x4e) = 0;
    return f_RestartCurrentWorkerForGameplayOverlay(1) /* arguments inferred */;
}

/* === 0x80108a60 sub_80108a60 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_80108a60() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4c);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xa) | ((v1 ^ 0xa ^ 0xffffffff) & (v1 - 0xa))) >> 0x1f;
    if (v2 == 0) return 0x80100000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9cac);
    __jump_indirect(v3);
}

/* === 0x80108b0c sub_80108b0c [status=complete, insns=54/54, opaque=0] === */
// assumes: mips_o32 at 15 calls with inferred arguments
uint32_t sub_80108b0c() {
    extern uint8_t g_1f800136;
    extern uint16_t g_1f80017c;
    extern uint32_t g_800bf878;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_1f80017c = (uint32_t)g_1f80017c + 1;
    uint8_t v1 = g_1f800136;
    uint32_t v2 = g_800bf878 + 1;
    g_800bf878 = v2;
    if (v1 == 0) {
        sub_80059d28((uint32_t)v1) /* arguments inferred */;
        sub_80069b28(/* unknown arguments */);
        sub_80026368(/* unknown arguments */);
        sub_8007a904(/* unknown arguments */);
        f_UpdateGameplayHudAndEventNotifications(/* unknown arguments */);
        f_UpdatePopupManager(/* unknown arguments */);
        sub_80026c88(/* unknown arguments */);
        sub_80022a80(/* unknown arguments */);
        f_UpdateCameraController(/* unknown arguments */);
        sub_80050de4(/* unknown arguments */);
        sub_8001cac0(/* unknown arguments */);
    }
    uint32_t v3 = g_1f800136;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 2) | ((v3 ^ 2 ^ 0xffffffff) & (v3 - 2))) >> 0x1f;
    if (v4 != 0) sub_8003f9a8(/* unknown arguments */);
    sub_8010810c(/* unknown arguments */);
    sub_80077d8c(/* unknown arguments */);
    return f_UpdateAudioSystem(/* unknown arguments */);
}

/* === 0x80108be4 sub_80108be4 [status=complete, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 13 calls with inferred arguments
uint32_t sub_80108be4() {
    extern uint8_t g_1f800136;
    extern uint16_t g_1f80017c;
    extern uint32_t g_800bf878;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_1f80017c = (uint32_t)g_1f80017c + 1;
    uint8_t v1 = g_1f800136;
    uint32_t v2 = g_800bf878 + 1;
    g_800bf878 = v2;
    if (v1 == 0) {
        sub_80059d28((uint32_t)v1) /* arguments inferred */;
        sub_80069b28(/* unknown arguments */);
        sub_80026368(/* unknown arguments */);
        sub_8007b04c(/* unknown arguments */);
        f_UpdateGameplayHudAndEventNotifications(/* unknown arguments */);
        f_UpdatePopupManager(/* unknown arguments */);
        sub_80026c88(/* unknown arguments */);
        sub_80022a80(/* unknown arguments */);
        f_UpdateCameraController(/* unknown arguments */);
    }
    uint32_t v3 = g_1f800136;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 2) | ((v3 ^ 2 ^ 0xffffffff) & (v3 - 2))) >> 0x1f;
    if (v4 != 0) sub_8003fa44(/* unknown arguments */);
    sub_8010810c(/* unknown arguments */);
    sub_80077d8c(/* unknown arguments */);
    return f_UpdateAudioSystem(/* unknown arguments */);
}

/* === 0x80108cac sub_80108cac [status=partial, insns=45/46, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_80108cac() {
    extern uint8_t g_1f800136;
    extern uint16_t g_1f80017c;
    extern uint32_t g_800bf878;
    uint32_t v1 = g_1f80017c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_1f80017c = v1 + 1;
    uint8_t v2 = g_1f800136;
    uint32_t v3 = g_800bf878 + 1;
    g_800bf878 = v3;
    if (v2 == 0) {
        sub_80026368((uint32_t)v2) /* arguments inferred */;
        sub_8007a904(/* unknown arguments */);
        sub_80059d28(/* unknown arguments */);
        f_UpdateGameplayHudAndEventNotifications(/* unknown arguments */);
        f_UpdatePopupManager(/* unknown arguments */);
        f_UpdateCameraController(/* unknown arguments */);
        sub_80050de4(/* unknown arguments */);
    }
    uint32_t v4 = g_1f800136;
    uint32_t v5 = (((v4 ^ 0xffffffff) & 2) | ((v4 ^ 2 ^ 0xffffffff) & (v4 - 2))) >> 0x1f;
    if (v5 != 0) sub_8010b328(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    sub_8010810c(/* unknown arguments */);
    sub_80077d8c(/* unknown arguments */);
    return f_UpdateAudioSystem(/* unknown arguments */);
}

/* === 0x80108d64 sub_80108d64 [status=complete, insns=7/7, opaque=0] === */
uint32_t sub_80108d64() {
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800138;
    *(uint16_t*)(v1 + 0x4a) = 3;
    *(uint16_t*)(v1 + 0x4c) = 0;
    *(uint16_t*)(v1 + 0x4e) = 0;
    return v1;
}

/* === 0x80108d80 sub_80108d80 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_80108d80() {
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800138;
    *(uint16_t*)(v1 + 0x4a) = 1;
    *(uint16_t*)(v1 + 0x4c) = 2;
    *(uint16_t*)(v1 + 0x4e) = 3;
    return 3;
}

/* === 0x80108da4 sub_80108da4 [status=complete, insns=20/20, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80108da4() {
    extern uint8_t g_1f800236;
    extern uint32_t g_1f800138;
    uint32_t v1 = g_1f800236;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v2 == 0) f_SetDoubleBufferedClearEnabled(0) /* arguments inferred */;
    uint32_t v3 = g_1f800138;
    *(uint16_t*)(v3 + 0x4a) = 1;
    *(uint16_t*)(v3 + 0x4c) = 2;
    *(uint16_t*)(v3 + 0x4e) = 6;
    return 6;
}

/* === 0x80108df4 sub_80108df4 [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_80108df4() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    f_ResetResidentRuntimeSystems(/* unknown arguments */);
    f_ResetAreaTransientState(/* unknown arguments */);
    sub_800263e8(/* unknown arguments */);
    sub_80072a78(/* unknown arguments */);
    f_ResetAudioMixerState(/* unknown arguments */);
    f_InitializeTombaAreaEntryState(/* unknown arguments */);
    f_InitializeAreaCameraState(/* unknown arguments */);
    uint32_t v1 = g_1f800138;
    *(uint16_t*)(v1 + 0x4e) = 1;
    *(uint8_t*)(v1 + 0x6b) = 0;
    return 1;
}

/* === 0x80108e58 sub_80108e58 [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80108e58() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = ((uint32_t)*(uint8_t*)(g_1f800138 + 0x6b) << 3) & 0xff;
    f_DrawFullscreenOverlay((v1 << 0x10) | (v1 << 8) | v1, 0, 4) /* arguments inferred */;
    uint32_t v2 = g_1f800138 + 0x6b;
    uint32_t v3 = *(uint8_t*)v2 + 0xffffffff;
    *(uint8_t*)v2 = v3;
    return v3;
}

/* === 0x80108ebc sub_80108ebc [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80108ebc() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = (0 - ((uint32_t)*(uint8_t*)(g_1f800138 + 0x6b) << 3)) & 0xff;
    f_DrawFullscreenOverlay((v1 << 0x10) | (v1 << 8) | v1, 1, 4) /* arguments inferred */;
    uint32_t v2 = g_1f800138 + 0x6b;
    uint32_t v3 = *(uint8_t*)v2 + 0xffffffff;
    *(uint8_t*)v2 = v3;
    return v3;
}

/* === 0x80108f24 sub_80108f24 [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80108f24() {
    extern uint8_t g_1f800136, g_800bf819;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint8_t*)(g_1f800138 + 0x6b) = 0;
    g_1f800136 = 0;
    g_800bf819 = 8;
    return f_RestoreGameplayClearColor(/* unknown arguments */);
}

