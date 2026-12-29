/*
 * Tomba! 2 (USA, SCUS-94454) — DEMO
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + DEMO@0x80106228)
 * Range: 0x80106228..0x80107724
 * Functions: 15 | Status: {'partial': 4, 'complete': 11}
 * Instructions: 921/930 exact (8 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x801062e4 sub_801062e4 [status=partial, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
void sub_801062e4() {
    extern uint8_t g_800be0e4, g_1f80019a, g_1f80019d;
    extern uint16_t g_800e7e68, g_800ecf54, g_800ecf56, g_1f800198;
    extern uint32_t g_1f800138;
    uint32_t v2;
    *(uint16_t*)(mips_r29 - 0x1c) = 0x140;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint16_t*)(mips_r29 - 0x20) = *(uint16_t*)(mips_r29 - 0x1e) = 0;
    *(uint16_t*)(mips_r29 - 0x1a) = 0x200;
    ClearImage(mips_r29 - 0x20, 0, 0, 0) /* arguments inferred */;
    uint32_t v1 = g_1f800138;
    g_800be0e4 = 0;
    g_800e7e68 = 0;
    g_800ecf54 = 0;
    g_800ecf56 = 0;
    g_1f80019a = 0;
    g_1f80019d = 0;
    *(uint16_t*)(v1 + 0x48) = 0;
    *(uint8_t*)(v1 + 0x6e) = 0;
    f_SetDoubleBufferedClearColor(0, 0, 0) /* arguments inferred */;
    while (true) {
        v2 = *(uint16_t*)(g_1f800138 + 0x48);
        uint32_t v3 = (((v2 ^ 0xffffffff) & 8) | ((v2 ^ 8 ^ 0xffffffff) & (v2 - 8))) >> 0x1f;
        if (v3 != 0) break;
        uint16_t v4 = (uint32_t)g_1f800198 + 1;
        g_1f800198 = v4;
        f_YieldCurrentCooperativeWorker(1) /* arguments inferred */;
    }
    uint32_t v5 = *(uint32_t*)((v2 << 2) - 0x7fef9dd4);
    __jump_indirect(v5);
}

/* === 0x80106690 sub_80106690 [status=complete, insns=101/101, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_80106690() {
    extern uint32_t g_800bf544, g_800ed8c8;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    uint32_t v1 = g_800bf544;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    g_800bf544 = v1 + 0x14;
    *(uint8_t*)(v1 + 7) = 0x65;
    *(uint16_t*)(v1 + 8) = 0;
    *(uint16_t*)(v1 + 0xa) = 0xfff8;
    *(uint8_t*)(v1 + 0xc) = *(uint8_t*)(v1 + 0xd) = 0;
    *(uint16_t*)(v1 + 0x10) = 0x100;
    *(uint16_t*)(v1 + 0x12) = 0xf0;
    *(uint16_t*)(v1 + 0xe) = 0x7fe8;
    uint32_t v2 = g_800ed8c8 + 0x1ffc;
    *(uint32_t*)v1 = *(uint32_t*)v2 | 0x4000000;
    *(uint32_t*)v2 = v1;
    uint32_t v3 = g_800bf544;
    g_800bf544 = v3 + 0xc;
    SetDrawMode(v3, 0, 0, 0x9a, /*?*/ 0) /* arguments inferred */;
    uint32_t v4 = g_800ed8c8 + 0x1ffc;
    *(uint32_t*)v3 = *(uint32_t*)v4 | 0x2000000;
    *(uint32_t*)v4 = v3;
    uint32_t v5 = g_800bf544;
    g_800bf544 = v5 + 0x14;
    *(uint8_t*)(v5 + 7) = 0x65;
    *(uint16_t*)(v5 + 8) = 0x100;
    *(uint16_t*)(v5 + 0xa) = 0xfff8;
    *(uint8_t*)(v5 + 0xc) = *(uint8_t*)(v5 + 0xd) = 0;
    *(uint16_t*)(v5 + 0x10) = 0x40;
    *(uint16_t*)(v5 + 0x12) = 0xf0;
    *(uint16_t*)(v5 + 0xe) = 0x7fe8;
    uint32_t v6 = g_800ed8c8 + 0x1ffc;
    *(uint32_t*)v5 = *(uint32_t*)v6 | 0x4000000;
    *(uint32_t*)v6 = v5;
    uint32_t v7 = g_800bf544;
    g_800bf544 = v7 + 0xc;
    SetDrawMode(v7, 0, 0, 0x9c, /*?*/ 0) /* arguments inferred */;
    uint32_t v8 = g_800ed8c8 + 0x1ffc;
    uint32_t v9 = *(uint32_t*)v8 | 0x2000000;
    *(uint32_t*)v7 = v9;
    *(uint32_t*)v8 = v7;
    return v9;
}

/* === 0x80106824 sub_80106824 [status=complete, insns=82/82, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80106824(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_800ecf58;
    uint8_t v3, v4;
    uint32_t v1, v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    if (mips_r4 != 0) {
        v1 = 0x91;
        v2 = 0x90;
    } else {
        v1 = 0x8f;
        v2 = 0x8e;
    }
    if (mips_r5 != 0) {
        v3 = 0;
        v4 = 0x50;
    } else {
        v3 = 0x50;
        v4 = 0;
    }
    uint32_t v5 = (int16_t)*(uint16_t*)((mips_r5 << 1) + (mips_r4 << 2) - 0x7fef88fc);
    uint32_t v6 = g_800ecf58;
    f_DrawMenuSelectionCursor(v5, 0xb0, 4) /* arguments inferred */;
    *(uint8_t*)(mips_r29 - 0x38) = v4;
    *(uint16_t*)(mips_r29 - 0x30) = 0x5a;
    *(uint8_t*)(mips_r29 - 0x37) = 4;
    *(uint16_t*)(mips_r29 - 0x36) = 0;
    *(uint16_t*)(mips_r29 - 0x2e) = 0xb4;
    *(uint16_t*)(mips_r29 - 0x2c) = *(uint16_t*)(mips_r29 - 0x2a) = 0;
    uint32_t v7 = *(uint32_t*)((v2 << 2) - 0x7ffe8ccc);
    f_DrawPackedUiQuadFrame(mips_r29 - 0x30, v7, v6, mips_r29 - 0x38) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x30) = 0xe6;
    *(uint8_t*)(mips_r29 - 0x37) = 4;
    *(uint8_t*)(mips_r29 - 0x38) = v3;
    *(uint16_t*)(mips_r29 - 0x36) = 0;
    *(uint16_t*)(mips_r29 - 0x2e) = 0xb4;
    *(uint16_t*)(mips_r29 - 0x2c) = *(uint16_t*)(mips_r29 - 0x2a) = 0;
    uint32_t v8 = *(uint32_t*)((v1 << 2) - 0x7ffe8ccc);
    return f_DrawPackedUiQuadFrame(mips_r29 - 0x30, v8, v6, mips_r29 - 0x38) /* arguments inferred */;
}

/* === 0x8010696c sub_8010696c [status=complete, insns=86/86, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8010696c() {
    extern uint16_t g_800e7e68;
    extern uint32_t g_1f800138;
    uint32_t v4;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4a);
    if (v2 == 0) {
        *(uint16_t*)(v1 + 0x4a) = 1;
        *(uint16_t*)(v1 + 0x5a) = 0x1c2;
    } else if (v2 != 1) {
        return 0;
    }
    sub_80106690(0) /* arguments inferred */;
    uint8_t v3 = *(uint8_t*)(g_1f800138 + 0x68);
    if (v3 != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    sub_80106824(0, v4) /* arguments inferred */;
    uint32_t v5 = g_1f800138;
    uint32_t v6 = *(uint16_t*)(v5 + 0x5a) + 0xffffffff;
    *(uint16_t*)(v5 + 0x5a) = v6;
    if ((v6 << 0x10) == 0) return 1;
    uint32_t v7 = g_800e7e68;
    if ((v7 & 0x20) != 0) {
        uint32_t v8 = *(uint8_t*)(v5 + 0x68);
        if (v8 != 1) f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(g_1f800138 + 0x68) = 1;
    } else {
        if ((v7 & 0x80) == 0) {
            if ((v7 & 0x4008) == 0) return 0;
            f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
            return 2;
        }
        if (*(uint8_t*)(v5 + 0x68) != 0) f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(g_1f800138 + 0x68) = 0;
    }
    *(uint16_t*)(g_1f800138 + 0x4a) = 0;
    return 0;
}

/* === 0x80106ac4 sub_80106ac4 [status=complete, insns=88/88, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_80106ac4() {
    extern uint16_t g_800e7e68;
    extern uint32_t g_1f800138;
    uint32_t v4, v8, v9;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4a);
    if (v2 == 0) {
        *(uint16_t*)(v1 + 0x4a) = 1;
        *(uint16_t*)(v1 + 0x5a) = 0x1c2;
    } else if (v2 != 1) {
        return 0;
    }
    sub_80106690(0) /* arguments inferred */;
    uint32_t v3 = *(uint8_t*)(g_1f800138 + 0x68);
    if (v3 != 2) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    sub_80106824(1, v4) /* arguments inferred */;
    uint32_t v5 = g_1f800138;
    uint32_t v6 = *(uint16_t*)(v5 + 0x5a) + 0xffffffff;
    *(uint16_t*)(v5 + 0x5a) = v6;
    if ((v6 << 0x10) == 0) return 1;
    uint32_t v7 = g_800e7e68;
    if ((v7 & 0x20) != 0) {
        v8 = *(uint8_t*)(v5 + 0x68);
        v9 = 3;
        if (v8 != v9) f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(g_1f800138 + 0x68) = v9;
        *(uint16_t*)(g_1f800138 + 0x4a) = 0;
        return 0;
    }
    if ((v7 & 0x80) != 0) {
        v8 = *(uint8_t*)(v5 + 0x68);
        v9 = 2;
        if (v8 != v9) f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(g_1f800138 + 0x68) = v9;
        *(uint16_t*)(g_1f800138 + 0x4a) = 0;
        return 0;
    }
    if ((v7 & 0x4008) != 0) {
        f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
        return 2;
    }
    if ((v7 & 0x2000) == 0) return 0;
    f_PlaySoundEffect(0x14, 0xfffffff7, 0) /* arguments inferred */;
    return 3;
}

/* === 0x80106c24 sub_80106c24 [status=complete, insns=129/129, opaque=0] === */
// assumes: mips_o32 at 15 calls with inferred arguments
uint32_t sub_80106c24() {
    extern uint8_t g_800bf870, g_800bf89c, g_1f80019a;
    extern uint16_t g_1f80017c;
    extern uint32_t g_1f800138;
    uint32_t v10;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint16_t v2 = *(uint16_t*)(v1 + 0x4a);
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v2 == 1) {
        uint32_t v5 = g_1f80017c & 0x10;
        if (v5 != 0) {
            *(uint32_t*)(mips_r29 - 0x18) = 0;
            f_DrawTallMenuText(0x100, 0x20, 0, 0x8010624c, /*?*/ 0) /* arguments inferred */;
        }
        uint32_t v6 = g_800bf870;
        if (v6 != 3) {
            sub_80106e28(/* unknown arguments */);
        } else {
            sub_80106ee4(/* unknown arguments */);
        }
        uint32_t v7 = g_1f800138 + 0x5a;
        uint32_t v8 = *(uint16_t*)v7 + 0xffffffff;
        *(uint16_t*)v7 = v8;
        if ((v8 << 0x10) != 0) {
            uint32_t v9 = f_ReadControllerButtons(0) /* arguments inferred */;
            v10 = v9 << 0x10;
            if (v10 == 0) return v10;
        }
        uint32_t v11 = g_1f800138 + 0x4a;
        v10 = (uint32_t)*(uint16_t*)v11 + 1;
        *(uint16_t*)v11 = v10;
        return v10;
    }
    if (v4 == 0) {
        if (v2 != 2) return 2;
        f_StopAllAudioPlayback(v1) /* arguments inferred */;
        g_1f80019a = 0;
        *(uint16_t*)(g_1f800138 + 0x48) = 0;
        return 0x1f800000;
    }
    if (v2 != 0) return 0x384;
    *(uint16_t*)(v1 + 0x4a) = 1;
    *(uint16_t*)(v1 + 0x5a) = 0x384;
    sub_8007a8e0(v1) /* arguments inferred */;
    uint8_t v12 = *(uint8_t*)(((uint32_t)*(uint8_t*)(g_1f800138 + 0x6e) << 2) - 0x7fef88f4);
    g_800bf870 = v12;
    g_800bf89c = 4;
    f_StartCooperativeWorker(0x800452c0, (uint32_t)v12, 1, 2) /* arguments inferred */;
    f_ResetResidentRuntimeSystems(/* unknown arguments */);
    f_ResetAreaTransientState(/* unknown arguments */);
    sub_800263e8(/* unknown arguments */);
    sub_80072a78(/* unknown arguments */);
    f_ResetAudioMixerState(/* unknown arguments */);
    f_InitializeTombaAreaEntryState(/* unknown arguments */);
    f_InitializeAreaCameraState(/* unknown arguments */);
    uint32_t v13 = *(uint8_t*)(g_1f800138 + 0x6e);
    f_InitializeDemoInputPlayback(v13) /* arguments inferred */;
    g_1f80019a = 1;
    uint32_t v14 = g_1f800138 + 0x6e;
    uint32_t v15 = (uint32_t)*(uint8_t*)v14 + 1;
    *(uint8_t*)v14 = v15;
    v10 = ((((v15 & 0xff) ^ 0xffffffff) & 3) | (((v15 & 0xff) ^ 3 ^ 0xffffffff) & ((v15 & 0xff) - 3))) >> 0x1f;
    if (v10 != 0) return v10;
    v10 = g_1f800138;
    *(uint8_t*)(v10 + 0x6e) = 0;
    return v10;
}

/* === 0x80106e28 sub_80106e28 [status=complete, insns=47/47, opaque=0] === */
// assumes: mips_o32 at 14 calls with inferred arguments
uint32_t sub_80106e28() {
    extern uint8_t g_1f800136;
    extern uint16_t g_1f80017c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint8_t v1 = g_1f800136;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v2 = (uint32_t)g_1f80017c + 1;
    g_1f80017c = v2;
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
    sub_80077d8c(/* unknown arguments */);
    return f_UpdateAudioSystem(/* unknown arguments */);
}

/* === 0x80106ee4 sub_80106ee4 [status=partial, insns=38/39, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t sub_80106ee4() {
    extern uint8_t g_1f800136;
    extern uint16_t g_1f80017c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint8_t v1 = g_1f800136;
    uint32_t v2 = g_1f80017c;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v3 = v2 + 1;
    g_1f80017c = v3;
    if (v1 == 0) {
        sub_80026368((uint32_t)v1) /* arguments inferred */;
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
    sub_80077d8c(/* unknown arguments */);
    return f_UpdateAudioSystem(/* unknown arguments */);
}

/* === 0x80106f80 sub_80106f80 [status=partial, insns=35/35, opaque=0] === */
uint32_t sub_80106f80() {
    extern uint8_t g_1f80019d;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (g_1f80019d != 0) *(uint16_t*)(g_1f800138 + 0x4a) = 7;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4a);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef9d3c);
    __jump_indirect(v3);
}

/* === 0x801072f4 sub_801072f4 [status=partial, insns=59/67, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801072f4() {
    extern uint8_t g_1f800135;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    uint32_t v1 = *(uint32_t*)(unknown_mips_r6_80107328 + 0x14);
    uint32_t v2 = unknown_mips_r5_80107328 - v1;
    uint32_t v3 = (uint32_t)*(uint16_t*)(unknown_mips_r6_80107328 + 0x2c) + 0x10;
    *(uint16_t*)(unknown_mips_r6_80107328 + 0x2c) = v3;
    uint32_t v4 = (*(uint32_t*)(unknown_mips_r6_80107328 + 0x28) << 3) + unknown_mips_r6_80107328;
    *(uint32_t*)(unknown_mips_r6_80107328 + 0x14) = v2;
    uint32_t v5 = (uint32_t)(int16_t)v3 ^ 0x80000000;
    uint32_t v6 = ((uint32_t)(int16_t)*(uint16_t*)(v4 + 0x18) + (uint32_t)(int16_t)*(uint16_t*)(v4 + 0x1c)) ^ 0x80000000;
    uint32_t v7 = (((v5 ^ 0xffffffff) & v6) | ((v5 ^ v6 ^ 0xffffffff) & (v5 - v6))) >> 0x1f;
    if (v7 == 0) {
        uint32_t v8 = g_1f800135;
        *(uint32_t*)(unknown_mips_r6_80107328 + 0x34) = unknown_mips_r5_80107328;
        *(uint32_t*)(unknown_mips_r6_80107328 + 0x28) = v8;
        uint32_t v9 = (v8 << 3) + unknown_mips_r6_80107328;
        *(uint16_t*)(unknown_mips_r6_80107328 + 0x2c) = *(uint16_t*)(v9 + 0x18);
        *(uint16_t*)(unknown_mips_r6_80107328 + 0x2e) = *(uint16_t*)(v9 + 0x1a);
    } else {
        uint32_t v10 = (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r6_80107328 + 0x30) * (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r6_80107328 + 0x32);
        uint32_t v11 = *(uint32_t*)((v2 << 2) + unknown_mips_r6_80107328 + 0xc);
        DecDCTout(v11, (uint32_t)((int32_t)(v10 + (v10 >> 0x1f)) >> 1)) /* arguments inferred */;
    }
    uint32_t v12 = *(uint32_t*)((v1 << 2) + 0x1f80000c);
    return LoadImage(unknown_mips_r29_80107328 + 0x10, v12) /* arguments inferred */;
}

/* === 0x80107400 sub_80107400 [status=complete, insns=47/47, opaque=0] === */
uint32_t sub_80107400(uint32_t mips_r4, uint16_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10) {
    extern uint8_t g_1f800135;
    extern uint32_t g_1f800138;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x69);
    uint32_t v2 = *(uint32_t*)((((v1 << 1) + v1) << 2) - 0x7fef88e4);
    uint16_t v3 = *(uint32_t*)(mips_r29 + 0x10);
    uint32_t v4 = g_1f800135;
    *(uint32_t*)(mips_r4 + 8) = *(uint32_t*)(mips_r4 + 0x14) = 0;
    *(uint16_t*)(mips_r4 + 0x18) = mips_r5;
    *(uint16_t*)(mips_r4 + 0x1a) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x20) = mips_r7;
    *(uint32_t*)(mips_r4 + 0x34) = 0;
    *(uint16_t*)(mips_r4 + 0x22) = v3;
    uint32_t v5 = 1 - v4;
    *(uint32_t*)mips_r4 = v2;
    *(uint32_t*)(mips_r4 + 0x28) = v5;
    uint32_t v6 = mips_r4 + (v5 << 3);
    *(uint32_t*)(mips_r4 + 4) = v2 + 0xa000;
    *(uint32_t*)(mips_r4 + 0xc) = v2 + 0x14000;
    *(uint32_t*)(mips_r4 + 0x10) = v2 + 0x16000;
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(v6 + 0x18);
    uint16_t v7 = *(uint16_t*)(v6 + 0x1a);
    *(uint16_t*)(mips_r4 + 0x30) = 0x10;
    *(uint16_t*)(mips_r4 + 0x32) = 0xf0;
    *(uint16_t*)(mips_r4 + 0x2e) = v7;
    return 0xf0;
}

/* === 0x801074bc sub_801074bc [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_801074bc(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x69);
    uint32_t v2 = *(uint32_t*)((((v1 << 1) + v1) << 2) - 0x7fef88e4);
    DecDCTReset(0, v1) /* arguments inferred */;
    DecDCToutCallback(mips_r5) /* arguments inferred */;
    StSetRing(v2 + 0x18000, 0x20) /* arguments inferred */;
    StSetStream(0, 1, 0xffffffff, 0, /*?*/ 0) /* arguments inferred */;
    return sub_801076b0(mips_r4) /* arguments inferred */;
}

/* === 0x8010755c sub_8010755c [status=complete, insns=39/39, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010755c(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = 0x7d0;
    while (true) {
        uint32_t v2 = sub_801075f8(mips_r4, mips_r5) /* arguments inferred */;
        if (v2 != 0) {
            uint32_t v3 = 1 - *(uint32_t*)(mips_r4 + 8);
            *(uint32_t*)(mips_r4 + 8) = v3;
            uint32_t v4 = *(uint32_t*)(mips_r4 + (v3 << 2));
            DecDCTvlc(v2, v4) /* arguments inferred */;
            StFreeRing(v2) /* arguments inferred */;
            return 0;
        }
        uint32_t v5 = v1 - 1;
        if (v1 == 1) break;
        v1 = v5;
    }
    return 0xffffffff;
}

/* === 0x801075f8 sub_801075f8 [status=complete, insns=46/46, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_801075f8(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f800138;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = 0x7d0;
    while (true) {
        uint32_t v2 = StGetNext(mips_r29 - 0x18, mips_r29 - 0x14) /* arguments inferred */;
        uint32_t v3 = v1 - 1;
        if (v2 == 0) {
            uint32_t v4 = *(uint32_t*)(*(uint32_t*)(mips_r29 - 0x14) + 8);
            uint32_t v5 = (((v4 ^ 0xffffffff) & mips_r5) | ((v4 ^ mips_r5 ^ 0xffffffff) & (v4 - mips_r5))) >> 0x1f;
            if (v5 == 0) *(uint16_t*)(g_1f800138 + 0x4a) = 7;
            uint32_t v6 = *(uint32_t*)(mips_r29 - 0x14);
            v7 = *(uint32_t*)(mips_r29 - 0x18);
            uint16_t v8 = *(uint16_t*)(v6 + 0x10);
            *(uint16_t*)(mips_r4 + 0x24) = *(uint16_t*)(mips_r4 + 0x1c) = v8;
            uint16_t v9 = *(uint16_t*)(v6 + 0x12);
            *(uint16_t*)(mips_r4 + 0x26) = *(uint16_t*)(mips_r4 + 0x1e) = v9;
            *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v6 + 0x12);
            return v7;
        }
        if (v1 == 1) break;
        v1 = v3;
    }
    return 0;
}

/* === 0x801076b0 sub_801076b0 [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801076b0(uint32_t mips_r4) {
    uint32_t v1, v2;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    do {
        do {
            v1 = CdControl(2, mips_r4, 0) /* arguments inferred */;
        } while (v1 == 0);
        v2 = CdRead2(0x1c0) /* arguments inferred */;
    } while (v2 == 0);
    return v2;
}

