/*
 * Tomba! 2 (USA, SCUS-94454) — SOP
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + SOP@0x80108f9c)
 * Range: 0x80108f9c..0x8010d498
 * Functions: 54 | Status: {'partial': 11, 'complete': 43}
 * Instructions: 3747/3828 exact (75 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 sub_80109024 [status=partial, insns=0/1, opaque=1] === */
void sub_80109024() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80109164 sub_80109164 [status=complete, insns=84/84, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_80109164() {
    extern uint8_t g_1f80019b;
    extern uint16_t g_800bf89e;
    extern uint32_t g_1f800138, g_800be0f0, g_800ef478, g_800be0f8, g_800ef47c, g_800ef480, g_800be100, g_800ef484, g_800a3ec8, g_800ef488;
    uint32_t v8, v9, v13;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint8_t*)(g_1f800138 + 0x6e) = 3;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x6e);
    f_ReadDiscBytesFromSector(0x800ef478, g_800be0f0 + v1, 0x800) /* arguments inferred */;
    uint32_t v2 = g_800be0f8 + (g_800ef478 >> 0xb);
    f_ReadDiscBytesFromSector(0x8018a000, v2, g_800ef47c - g_800ef478) /* arguments inferred */;
    f_UploadAreaImageArchiveToVram(0x8018a000, 0x1f8000) /* arguments inferred */;
    uint32_t v3 = g_800ef480;
    uint32_t v4 = g_800be100 + (v3 >> 0xb);
    uint32_t v5 = g_800ef484 - v3;
    g_800a3ec8 = v3 >> 0xb;
    f_ReadDiscBytesFromSector(0x8018a000, v4, v5) /* arguments inferred */;
    uint32_t v6 = g_800bf89e & 0xf;
    f_LoadResourceChunkIntoGroup(v6 << 1, 0x2f) /* arguments inferred */;
    uint32_t v7 = g_800ef488;
    if ((int32_t)v7 <= 0) {
        v8 = 0;
        v9 = 0x800ef48c;
    } else {
        v8 = 0;
        v9 = 0x800ef48c;
        do {
            uint32_t v10 = *(uint32_t*)v9;
            v8 = v8 + 1;
            *(uint32_t*)(((v10 >> 0x18) << 2) - 0x7ff130a8) = (v10 & 0xffffff) - 0x7fe76000;
            uint32_t v11 = v8 ^ 0x80000000;
            uint32_t v12 = v7 ^ 0x80000000;
            v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
            v9 = v9 + 4;
        } while (v13 != 0);
    }
    g_1f80019b = 1;
    return f_TerminateCurrentCooperativeWorker(v8, v9, v7) /* arguments inferred */;
}

/* === 0x801092b4 sub_801092b4 [status=complete, insns=103/103, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t sub_801092b4() {
    extern uint8_t g_1f800234, g_800e8008, g_800e806c, g_800bf9b4;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_1f800138 + 0x60;
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = *(uint16_t*)v1;
    if (v2 != 0) {
        *(uint16_t*)v1 = v3 - 1;
    } else {
        sub_8002655c(0x80100400) /* arguments inferred */;
        sub_8010a0e0(0x800f2418) /* arguments inferred */;
        sub_8007b008(/* unknown arguments */);
        g_1f800234 = 1;
        uint8_t v4 = g_800e8008;
        if (v4 == 0) {
            g_800e8008 = 1;
            g_800e806c = 0;
        } else if (v4 == 1) {
            uint8_t v5 = g_800e806c;
            if (v5 == 0) {
                f_SnapCameraPositionAndRebuildView(0x800e8008, 0x800e8040) /* arguments inferred */;
            } else if (v5 == v4) {
                g_800e806c = 0;
            }
        }
        f_UpdateAudioSystem(/* unknown arguments */);
        uint32_t v6 = g_800bf9b4;
        if (v6 != 5) sub_8010bffc(0x800ed018) /* arguments inferred */;
        sub_80109fe0(0x800f2418) /* arguments inferred */;
        f_DrawPresentationActorList(/* unknown arguments */);
        uint32_t v7 = g_800bf9b4;
        if (v7 != 5) sub_8010c26c(0x800ed018) /* arguments inferred */;
        g_1f800234 = 0;
    }
    uint32_t v8 = g_1f800138;
    uint16_t v9 = *(uint16_t*)(v8 + 0x52);
    uint32_t v10 = v9 ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000002) | ((v10 ^ 0x80000002 ^ 0xffffffff) & (v10 + 0x7ffffffe))) >> 0x1f;
    if (v9 == 1) {
        v11 = sub_8010c79c(/* unknown arguments */);
        if (v11 == 0) return v11;
    } else {
        if (v11 == 0 || v9 != 0) return v11;
        *(uint16_t*)(v8 + 0x62) = 0;
        f_PlayOrStopVoiceLine(0xe, v8) /* arguments inferred */;
    }
    uint32_t v12 = g_1f800138 + 0x52;
    v11 = (uint32_t)*(uint16_t*)v12 + 1;
    *(uint16_t*)v12 = v11;
    return v11;
}

/* === 0x80109450 sub_80109450 [status=partial, insns=25/25, opaque=0] === */
uint32_t sub_80109450() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x50);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7060);
    __jump_indirect(v3);
}

/* === 0x80109750 sub_80109750 [status=complete, insns=37/37, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80109750() {
    extern uint32_t g_1f800138, g_800be0f0, g_800ef478, g_800be0f8, g_800ef47c;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x6e);
    f_ReadDiscBytesFromSector(0x800ef478, g_800be0f0 + v1, 0x800) /* arguments inferred */;
    uint32_t v2 = g_800be0f8 + (g_800ef478 >> 0xb);
    f_ReadDiscBytesFromSector(0x8018a000, v2, g_800ef47c - g_800ef478) /* arguments inferred */;
    return f_UploadAreaImageArchiveToVram(0x8018a000, 0x1f8000) /* arguments inferred */;
}

/* === 0x801097e4 sub_801097e4 [status=complete, insns=31/31, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_801097e4() {
    extern uint8_t g_800e8008, g_800e806c;
    uint32_t v2;
    uint8_t v1 = g_800e8008;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 == 0) {
        g_800e8008 = 1;
        v2 = 1;
    } else {
        if (v1 != 1) return 1;
        v2 = g_800e806c;
        if (g_800e806c == 0) {
            return f_SnapCameraPositionAndRebuildView(0x800e8008, 0x800e8040) /* arguments inferred */;
        }
        if (v2 != v1) return v2;
    }
    g_800e806c = 0;
    return v2;
}

/* === 0x80109860 sub_80109860 [status=complete, insns=34/34, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109860() {
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = 0x8010c98c;
    uint32_t v2 = 0;
    uint32_t v3 = 0x8010c994;
    do {
        uint32_t v4 = f_AllocateActorRecordByType(3, 3, 1) /* arguments inferred */;
        *(uint16_t*)(v4 + 0x2e) = *(uint16_t*)v1;
        v1 = v1 + 0xc;
        *(uint16_t*)(v4 + 0x32) = *(uint16_t*)(v3 - 6);
        v2 = v2 + 1;
        *(uint16_t*)(v4 + 0x36) = *(uint16_t*)(v3 - 4);
        *(uint32_t*)(v4 + 0x1c) = *(uint32_t*)v3;
        uint32_t v5 = v2 ^ 0x80000000;
        v6 = (((v5 ^ 0xffffffff) & 0x80000003) | ((v5 ^ 0x80000003 ^ 0xffffffff) & (v5 + 0x7ffffffd))) >> 0x1f;
        v3 = v3 + 0xc;
    } while (v6 != 0);
    return v6;
}

/* === 0x801098e8 sub_801098e8 [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_801098e8() {
    extern uint8_t g_800bf9b4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_80109fe0(0x800f2418) /* arguments inferred */;
    f_DrawPresentationActorList(/* unknown arguments */);
    uint32_t v1 = g_800bf9b4;
    if (v1 == 5) return 5;
    return sub_8010c26c(0x800ed018) /* arguments inferred */;
}

/* === 0x80109934 sub_80109934 [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109934() {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v1 = *(uint16_t*)(g_1f800138 + 0x52);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v3 = sub_8010c79c(g_1f800138) /* arguments inferred */;
        if (v3 == 0) return v3;
    } else {
        if (v3 == 0 || v1 != 0) return v3;
        *(uint16_t*)(g_1f800138 + 0x62) = 0;
        f_PlayOrStopVoiceLine(0xe) /* arguments inferred */;
    }
    uint32_t v4 = g_1f800138 + 0x52;
    v3 = (uint32_t)*(uint16_t*)v4 + 1;
    *(uint16_t*)v4 = v3;
    return v3;
}

/* === 0x801099b4 sub_801099b4 [status=partial, insns=158/179, opaque=21] === */
uint32_t sub_801099b4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v12, v14, v15, v16, v18, v31, v32, v35, v36;
    uint32_t v1 = g_800bf544;
    if (mips_r6 == 0) {
        v2 = mips_r4;
        g_800bf544 = v1;
        return v2;
    }
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_80109a08 - 0x20) = *(uint32_t*)unknown_mips_r13_80109a08;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_80109a18 - 0x18) = *(uint32_t*)(unknown_mips_r11_80109a18 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_80109a18 - 0xc) = *(uint32_t*)(unknown_mips_r11_80109a18 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_80109a38 = unknown_mips_r12_80109a38;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_80109a38 < 0) {
            v1 = unknown_mips_r10_80109a38;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_80109a54 - 0x14) = unknown_mips_r3_80109a54 & unknown_mips_r15_80109a54;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_80109a60 <= 0) {
                v1 = unknown_mips_r10_80109a60;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_80109a7c - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_80109a7c - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_80109ac8:
                    if (v6 != 0) {
                        *(uint32_t*)(unknown_mips_r8_80109a7c - 8) = (unknown_mips_r3_80109a7c << 4) & unknown_mips_r15_80109a7c;
                    L_80109b10:
                        if ((unknown_mips_r3_80109a7c >> 0x18) == 1) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)unknown_mips_r29_80109b38;
                            v8 = *(uint32_t*)(unknown_mips_r29_80109b38 + 4);
                            uint32_t v9 = v8 ^ 0x80000000;
                            uint32_t v10 = v7 ^ 0x80000000;
                            uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                            if (v11 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_80109b38 + 8);
                                uint32_t v13 = v12 ^ 0x80000000;
                                v14 = (((v13 ^ 0xffffffff) & v9) | ((v13 ^ v9 ^ 0xffffffff) & (v13 - v9))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_80109b38 + 8);
                                uint32_t v17 = v16 ^ 0x80000000;
                                v18 = (((v17 ^ 0xffffffff) & v10) | ((v17 ^ v10 ^ 0xffffffff) & (v17 - v10))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_80109b8c = v15;
                        } else if ((unknown_mips_r3_80109a7c >> 0x18) == 2) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)(unknown_mips_r29_80109b8c + 0xc);
                            v8 = *(uint32_t*)(unknown_mips_r29_80109b8c + 0x10);
                            uint32_t v19 = v7 ^ 0x80000000;
                            uint32_t v20 = v19 ^ 0xffffffff;
                            uint32_t v21 = v8 ^ 0x80000000;
                            uint32_t v22 = ((v20 & v21) | ((v19 ^ v21 ^ 0xffffffff) & (v19 - v21))) >> 0x1f;
                            if (v22 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_80109b8c + 0x14);
                                uint32_t v23 = v12 ^ 0x80000000;
                                v14 = (((v21 ^ 0xffffffff) & v23) | ((v21 ^ v23 ^ 0xffffffff) & (v21 - v23))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_80109b8c + 0x14);
                                uint32_t v24 = v16 ^ 0x80000000;
                                v18 = ((v20 & v24) | ((v19 ^ v24 ^ 0xffffffff) & (v19 - v24))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_80109b8c = v15;
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        }
                        uint32_t v25 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_80109bdc >> 10);
                        uint32_t v26 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_80109bdc, v25 & 0x1f) + (v25 << 9);
                        *(uint32_t*)unknown_mips_r9_80109bdc = v26;
                        uint32_t v27 = ((((v26 - 4) ^ 0xffffffff) & 0x7fc) | (((v26 - 4) ^ 0x7fc ^ 0xffffffff) & (v26 - 0x800))) >> 0x1f;
                        if (v27 == 0) *(uint32_t*)unknown_mips_r9_80109bdc = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_80109bdc < 0) {
                            v1 = unknown_mips_r10_80109bdc;
                        } else {
                            *(uint16_t*)unknown_mips_r8_80109bdc = *(uint16_t*)unknown_mips_r11_80109bdc;
                            uint32_t v28 = unknown_mips_r5_80109bdc + (*(uint32_t*)unknown_mips_r9_80109bdc << 2);
                            *(uint32_t*)unknown_mips_r10_80109bdc = *(uint32_t*)v28 | 0x9000000;
                            *(uint32_t*)v28 = unknown_mips_r10_80109bdc;
                            v1 = unknown_mips_r10_80109bdc + 0x28;
                        }
                    } else {
                        uint32_t v29 = *(uint16_t*)(unknown_mips_r8_80109a7c - 0xe);
                        uint32_t v30 = (((v29 ^ 0xffffffff) & 0xf0) | ((v29 ^ 0xf0 ^ 0xffffffff) & (v29 - 0xf0))) >> 0x1f;
                        if (v30 != 0 || (v31 = *(uint16_t*)(unknown_mips_r8_80109a7c - 2), v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f, v32 != 0)) {
                            *(uint32_t*)(unknown_mips_r8_80109a7c - 8) = (unknown_mips_r3_80109a7c << 4) & unknown_mips_r15_80109a7c;
                            goto L_80109b10;
                        }
                        v1 = unknown_mips_r10_80109a7c;
                    }
                } else {
                    uint32_t v33 = *(uint16_t*)(unknown_mips_r8_80109a7c - 0x10);
                    uint32_t v34 = (((v33 ^ 0xffffffff) & 0x140) | ((v33 ^ 0x140 ^ 0xffffffff) & (v33 - 0x140))) >> 0x1f;
                    if (v34 != 0 || (v35 = *(uint16_t*)(unknown_mips_r8_80109a7c - 4), v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f, v36 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_80109a7c - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_80109ac8;
                    }
                    v1 = unknown_mips_r10_80109a7c;
                }
            }
        }
        v2 = unknown_mips_r13_80109a38 + 0x24;
    } while (unknown_mips_r6_80109a38 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x80109c80 sub_80109c80 [status=partial, insns=188/216, opaque=28] === */
uint32_t sub_80109c80(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v11, v17, v18, v34, v35, v36, v37, v40, v41, v42, v43;
    uint32_t v1 = g_800bf544;
    if (mips_r6 == 0) {
        v2 = mips_r4;
        g_800bf544 = v1;
        return v2;
    }
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_80109cd8 - 0x2c) = *(uint32_t*)unknown_mips_r13_80109cd8 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_80109cf0 - 0x20) = (unknown_mips_r3_80109cf0 << 4) & unknown_mips_r15_80109cf0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_80109d04 = unknown_mips_r12_80109d04;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_80109d04 < 0) {
            v1 = unknown_mips_r10_80109d04;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_80109d20 - 0x24) = *(uint32_t*)(unknown_mips_r11_80109d20 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_80109d30 <= 0) {
                v1 = unknown_mips_r10_80109d30;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_80109d5c - 0x14) = unknown_mips_r3_80109d5c & unknown_mips_r15_80109d5c;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_80109d68 - 8) = (unknown_mips_r3_80109d68 << 4) & unknown_mips_r15_80109d68;
                *(uint32_t*)(unknown_mips_r8_80109d68 - 0x18) = *(uint32_t*)(unknown_mips_r11_80109d68 - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_80109d84 = unknown_mips_r12_80109d84;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_80109d84 < 0) {
                    v1 = unknown_mips_r10_80109d84;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_80109e00:
                        if (v6 != 0) {
                        L_80109e4c:
                            if ((unknown_mips_r3_80109da0 >> 0x18) == 1) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_80109e7c + 4);
                                uint32_t v8 = v7 ^ 0x80000000;
                                uint32_t v9 = *(uint32_t*)unknown_mips_r29_80109e7c ^ 0x80000000;
                                uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                                if (v10 != 0) v7 = *(uint32_t*)unknown_mips_r29_80109e7c;
                                v11 = *(uint32_t*)(unknown_mips_r29_80109e7c + 0xc);
                                uint32_t v12 = v11 ^ 0x80000000;
                                uint32_t v13 = v12 ^ 0xffffffff;
                                uint32_t v14 = *(uint32_t*)(unknown_mips_r29_80109e7c + 8) ^ 0x80000000;
                                uint32_t v15 = ((v13 & v14) | ((v12 ^ v14 ^ 0xffffffff) & (v12 - v14))) >> 0x1f;
                                uint32_t v16 = v7 ^ 0x80000000;
                                v17 = ((v13 & v16) | ((v12 ^ v16 ^ 0xffffffff) & (v12 - v16))) >> 0x1f;
                                if (v15 != 0) {
                                    v17 = (((v14 ^ 0xffffffff) & v16) | ((v14 ^ v16 ^ 0xffffffff) & (v14 - v16))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_80109e7c + 8);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_80109ed8 = v18;
                            } else if ((unknown_mips_r3_80109da0 >> 0x18) == 2) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x14);
                                uint32_t v19 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x10) ^ 0x80000000;
                                uint32_t v20 = v7 ^ 0x80000000;
                                uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                                if (v21 != 0) v7 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x10);
                                v11 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x1c);
                                uint32_t v22 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x18) ^ 0x80000000;
                                uint32_t v23 = v11 ^ 0x80000000;
                                uint32_t v24 = (((v22 ^ 0xffffffff) & v23) | ((v22 ^ v23 ^ 0xffffffff) & (v22 - v23))) >> 0x1f;
                                uint32_t v25 = v7 ^ 0x80000000;
                                uint32_t v26 = v25 ^ 0xffffffff;
                                v17 = ((v26 & v23) | ((v25 ^ v23 ^ 0xffffffff) & (v25 - v23))) >> 0x1f;
                                if (v24 != 0) {
                                    v17 = ((v26 & v22) | ((v25 ^ v22 ^ 0xffffffff) & (v25 - v22))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_80109ed8 + 0x18);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_80109ed8 = v18;
                            } else {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            }
                            uint32_t v27 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_80109f34 >> 10);
                            uint32_t v28 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_80109f34, v27 & 0x1f) + (v27 << 9);
                            *(uint32_t*)unknown_mips_r9_80109f34 = v28;
                            uint32_t v29 = ((((v28 - 4) ^ 0xffffffff) & 0x7fc) | (((v28 - 4) ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
                            if (v29 == 0) *(uint32_t*)unknown_mips_r9_80109f34 = 0xffffffff;
                            if ((int32_t)*(uint32_t*)unknown_mips_r9_80109f34 < 0) {
                                v1 = unknown_mips_r10_80109f34;
                            } else {
                                uint32_t v30 = *(uint32_t*)unknown_mips_r11_80109f34;
                                *(uint32_t*)(unknown_mips_r8_80109f34 - 0xc) = v30;
                                *(uint32_t*)unknown_mips_r8_80109f34 = v30 >> 0x10;
                                uint32_t v31 = unknown_mips_r5_80109f34 + (*(uint32_t*)unknown_mips_r9_80109f34 << 2);
                                *(uint32_t*)unknown_mips_r10_80109f34 = *(uint32_t*)v31 | 0xc000000;
                                *(uint32_t*)v31 = unknown_mips_r10_80109f34;
                                v1 = unknown_mips_r10_80109f34 + 0x34;
                            }
                        } else {
                            uint32_t v32 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x1a);
                            uint32_t v33 = (((v32 ^ 0xffffffff) & 0xf0) | ((v32 ^ 0xf0 ^ 0xffffffff) & (v32 - 0xf0))) >> 0x1f;
                            if (v33 != 0 || (v34 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0xe), v35 = (((v34 ^ 0xffffffff) & 0xf0) | ((v34 ^ 0xf0 ^ 0xffffffff) & (v34 - 0xf0))) >> 0x1f, v35 != 0) || (v36 = *(uint16_t*)(unknown_mips_r8_80109da0 - 2), v37 = (((v36 ^ 0xffffffff) & 0xf0) | ((v36 ^ 0xf0 ^ 0xffffffff) & (v36 - 0xf0))) >> 0x1f, v37 != 0)) goto L_80109e4c;
                            v1 = unknown_mips_r10_80109da0;
                        }
                    } else {
                        uint32_t v38 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x1c);
                        uint32_t v39 = (((v38 ^ 0xffffffff) & 0x140) | ((v38 ^ 0x140 ^ 0xffffffff) & (v38 - 0x140))) >> 0x1f;
                        if (v39 != 0 || (v40 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x10), v41 = (((v40 ^ 0xffffffff) & 0x140) | ((v40 ^ 0x140 ^ 0xffffffff) & (v40 - 0x140))) >> 0x1f, v41 != 0) || (v42 = *(uint16_t*)(unknown_mips_r8_80109da0 - 4), v43 = (((v42 ^ 0xffffffff) & 0x140) | ((v42 ^ 0x140 ^ 0xffffffff) & (v42 - 0x140))) >> 0x1f, v43 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_80109da0 - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_80109e00;
                        }
                        v1 = unknown_mips_r10_80109da0;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_80109d04 + 0x2c;
    } while (unknown_mips_r6_80109d04 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x80109fe0 sub_80109fe0 [status=partial, insns=56/64, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109fe0(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (*(uint8_t*)(mips_r4 + 6) == 0) return v1;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    v1 = (((unknown_mips_r17_8010a070 ^ 0xffffffff) & unknown_mips_r19_8010a070) | ((unknown_mips_r17_8010a070 ^ unknown_mips_r19_8010a070 ^ 0xffffffff) & (unknown_mips_r17_8010a070 - unknown_mips_r19_8010a070))) >> 0x1f;
    if (v1 == 0) return v1;
    uint32_t v2 = unknown_mips_r17_8010a070;
    do {
        uint32_t v3 = *(uint16_t*)v2;
        v2 = v2 + 2;
        uint32_t v4 = unknown_mips_r20_8010a070 + (v3 << 2) + 4;
        sub_80109c80(sub_801099b4(v4) /* arguments inferred */) /* arguments inferred */;
        v1 = (((v2 ^ 0xffffffff) & unknown_mips_r19_8010a070) | ((v2 ^ unknown_mips_r19_8010a070 ^ 0xffffffff) & (v2 - unknown_mips_r19_8010a070))) >> 0x1f;
    } while (v1 != 0);
    return v1;
}

/* === 0x8010a0e0 sub_8010a0e0 [status=complete, insns=179/179, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 6 stores overwritten before any read not shown
uint32_t sub_8010a0e0(uint32_t mips_r4) {
    extern uint16_t g_1f8000f2, g_1f8000da, g_1f8000d2, g_1f8000f0;
    extern uint32_t g_800a3f94;
    extern int32_t g_800a3f90;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0xc);
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    g_800a3f90 = 0x5780;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    g_800a3f94 = 0x1c7;
    uint32_t v3 = (0 - (uint32_t)(int16_t)g_1f8000f2 - 0x1c7) & 0xfff;
    uint32_t v4 = (int16_t)g_1f8000d2;
    *(uint32_t*)(mips_r29 - 0x2c) = (int16_t)g_1f8000da;
    *(uint32_t*)(mips_r29 - 0x30) = v4;
    int32_t v5 = rsin(v3) /* arguments inferred */;
    uint32_t v6 = *(uint32_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v5 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x28) = v6;
    int32_t v7 = rcos(v3) /* arguments inferred */;
    uint32_t v8 = (g_800a3f94 - (uint32_t)(int16_t)g_1f8000f2) & 0xfff;
    uint32_t v9 = *(uint32_t*)(mips_r29 - 0x2c) + (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x24) = v9;
    int32_t v10 = rsin(v8) /* arguments inferred */;
    uint32_t v11 = *(uint32_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v10 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x20) = v11;
    int32_t v12 = rcos(v8) /* arguments inferred */;
    uint32_t v13 = (int16_t)g_1f8000f0;
    uint32_t v14 = *(uint32_t*)(mips_r29 - 0x2c) + (uint32_t)((int32_t)((uint64_t)v12 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x1c) = v14;
    uint32_t v15 = rsin(v13) /* arguments inferred */;
    uint32_t v16 = (int16_t)g_1f8000f2;
    if ((int32_t)v15 < 0) v15 = 0 - v15;
    int32_t v17 = rsin(0 - v16) /* arguments inferred */;
    uint64_t v18 = (int32_t)v15;
    uint32_t v19 = 0 - (uint32_t)(int16_t)g_1f8000f2;
    int32_t v20 = rcos(v19) /* arguments inferred */;
    uint64_t v21 = g_800a3f90;
    uint32_t v22 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v17 * v18) >> 12) * v21;
    uint32_t v23 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v20 * v18) >> 12) * v21;
    uint32_t v24 = (uint32_t)((int32_t)((v22 << 2) + v22) >> 16);
    int32_t v25 = *(uint32_t*)(mips_r29 - 0x30) - v24;
    uint32_t v26 = (uint32_t)((int32_t)((v23 << 2) + v23) >> 16);
    int32_t v27 = *(uint32_t*)(mips_r29 - 0x2c) - v26;
    int32_t v28 = *(uint32_t*)(mips_r29 - 0x28) - v24;
    int32_t v29 = *(uint32_t*)(mips_r29 - 0x20) - v24;
    int32_t v30 = *(uint32_t*)(mips_r29 - 0x24) - v26;
    int32_t v31 = *(uint32_t*)(mips_r29 - 0x1c) - v26;
    *(uint32_t*)(mips_r29 - 0x30) = (uint32_t)((int32_t)(((uint64_t)v25 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v25 >> 31);
    *(uint32_t*)(mips_r29 - 0x28) = (uint32_t)((int32_t)(((uint64_t)v28 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v28 >> 31);
    *(uint32_t*)(mips_r29 - 0x20) = (uint32_t)((int32_t)(((uint64_t)v29 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v29 >> 31);
    *(uint32_t*)(mips_r29 - 0x2c) = (uint32_t)((int32_t)(((uint64_t)v27 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v27 >> 31);
    *(uint32_t*)(mips_r29 - 0x24) = (uint32_t)((int32_t)(((uint64_t)v30 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v30 >> 31);
    *(uint32_t*)(mips_r29 - 0x1c) = (uint32_t)((int32_t)(((uint64_t)v31 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v31 >> 31);
    *(uint8_t*)(mips_r4 + 6) = 0;
    return sub_8010a3ac(mips_r4, mips_r29 - 0x30, mips_r29 - 0x28, mips_r29 - 0x20) /* arguments inferred */;
}

/* === 0x8010a3ac sub_8010a3ac [status=partial, insns=321/330, opaque=6] === */
uint32_t sub_8010a3ac(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    uint32_t v33, v34, v35, v43, v51, v52, v61, v62, v63, v70, v71, v72, v73, v82, v83, v84, v97, v98, v107, v108, v109, v116, v117, v118, v119, v128, v129, v130;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = *(uint32_t*)mips_r5;
    uint32_t v2 = *(uint32_t*)(mips_r5 + 4);
    uint32_t v3 = *(uint32_t*)mips_r6;
    uint32_t v4 = *(uint32_t*)(mips_r6 + 4);
    uint32_t v5 = *(uint32_t*)mips_r7;
    uint32_t v6 = *(uint32_t*)(mips_r7 + 4);
    uint32_t v7 = v4 ^ 0x80000000;
    uint32_t v8 = v2 ^ 0x80000000;
    uint32_t v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
    if (v4 == v2 && v4 == v6) return v9;
    if (v9 != 0) {
        uint32_t v10 = v3;
        uint32_t v11 = v4;
        uint32_t v12 = v1;
        uint32_t v13 = v2;
        v1 = v10;
        v2 = v11;
        v3 = v12;
        v4 = v13;
    }
    uint32_t v14 = v6 ^ 0x80000000;
    uint32_t v15 = v2 ^ 0x80000000;
    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
    if (v16 != 0) {
        uint32_t v17 = v5;
        uint32_t v18 = v6;
        uint32_t v19 = v1;
        uint32_t v20 = v2;
        v1 = v17;
        v2 = v18;
        v5 = v19;
        v6 = v20;
    }
    uint32_t v21 = v6 ^ 0x80000000;
    uint32_t v22 = v4 ^ 0x80000000;
    uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
    if (v23 != 0) {
        uint32_t v24 = v5;
        uint32_t v25 = v6;
        uint32_t v26 = v3;
        uint32_t v27 = v4;
        v3 = v24;
        v4 = v25;
        v5 = v26;
        v6 = v27;
    }
    uint32_t v28 = v3 - v1;
    uint32_t v29 = v5 - v1;
    uint32_t v30 = v4 - v2;
    uint32_t v31 = v6 - v2;
    bool v32 = v4 != v2;
    if (v32) {
        v33 = v1 << 0x10;
        v34 = (v30 == 0 || (v28 << 0x10 == 0x80000000 && v30 == 0xffffffff) ? __unmodeled_mips_quotient(v28 << 0x10, v30) : (uint32_t)((int32_t)(v28 << 0x10) / (int32_t)v30));
        if (!v32) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v30 == 0xffffffff && (v28 << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        v35 = v33;
    } else {
        uint32_t v36 = v1 ^ 0x80000000;
        uint32_t v37 = v3 ^ 0x80000000;
        uint32_t v38 = (((v36 ^ 0xffffffff) & v37) | ((v36 ^ v37 ^ 0xffffffff) & (v36 - v37))) >> 0x1f;
        v35 = v1 << 0x10;
        if (v38 == 0) {
            v33 = v35;
            v35 = v3 << 0x10;
        } else {
            v33 = v3 << 0x10;
        }
        v34 = 0;
    }
    uint32_t v39 = v33 + 0x10000;
    bool v40 = v4 != v6;
    if (v40) {
        uint32_t v41 = (v5 - v3) << 0x10;
        uint32_t v42 = v6 - v4;
        v43 = (v42 == 0 || (v41 == 0x80000000 && v42 == 0xffffffff) ? __unmodeled_mips_quotient(v41, v42) : (uint32_t)((int32_t)v41 / (int32_t)v42));
        if (!v40) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v42 == 0xffffffff && v41 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    } else {
        v43 = 0;
    }
    int32_t v44 = (uint64_t)(int32_t)(0 - v31) * (uint64_t)(int32_t)v28 + (uint64_t)(int32_t)v29 * (uint64_t)(int32_t)v30;
    uint32_t v45 = (v31 == 0 || (v29 << 0x10 == 0x80000000 && v31 == 0xffffffff) ? __unmodeled_mips_quotient(v29 << 0x10, v31) : (uint32_t)((int32_t)(v29 << 0x10) / (int32_t)v31));
    if (v6 == v2) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v31 == 0xffffffff && (v29 << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v44 <= 0) {
        uint32_t v46 = v2 ^ 0x80000000;
        uint32_t v47 = v4 ^ 0x80000000;
        uint32_t v48 = (((v46 ^ 0xffffffff) & v47) | ((v46 ^ v47 ^ 0xffffffff) & (v46 - v47))) >> 0x1f;
        uint32_t v49 = v6 ^ 0x80000000;
        uint32_t v50 = v49 ^ 0xffffffff;
        v9 = ((v50 & v46) | ((v49 ^ v46 ^ 0xffffffff) & (v49 - v46))) >> 0x1f;
        if (v48 != 0) {
            do {
                v51 = (uint32_t)((int32_t)v39 >> 16);
                v52 = (uint32_t)((int32_t)v35 >> 16);
                if ((int32_t)v2 >= 0) {
                    uint16_t v53 = *(uint16_t*)(mips_r4 + 0xa);
                    uint32_t v54 = v2 ^ 0x80000000;
                    uint32_t v55 = (uint32_t)(int16_t)v53 ^ 0x80000000;
                    uint32_t v56 = (((v54 ^ 0xffffffff) & v55) | ((v54 ^ v55 ^ 0xffffffff) & (v54 - v55))) >> 0x1f;
                    if (v56 != 0) {
                        uint32_t v57 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                        uint32_t v58 = v51 ^ 0x80000000;
                        uint32_t v59 = v57 ^ 0x80000000;
                        uint32_t v60 = (((v58 ^ 0xffffffff) & v59) | ((v58 ^ v59 ^ 0xffffffff) & (v58 - v59))) >> 0x1f;
                        if (v60 == 0) v51 = v57 - 1;
                        v61 = (uint64_t)(int32_t)v52 * (uint64_t)(int16_t)v53;
                        if ((int32_t)v52 < 0) {
                            v52 = 0;
                            v61 = 0;
                        }
                        v62 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                        v63 = v61 + v2;
                        while (true) {
                            v62 = v62 + (v63 << 1);
                            uint32_t v64 = v51 ^ 0x80000000;
                            uint32_t v65 = v52 ^ 0x80000000;
                            uint32_t v66 = (((v64 ^ 0xffffffff) & v65) | ((v64 ^ v65 ^ 0xffffffff) & (v64 - v65))) >> 0x1f;
                            if (v66 != 0) break;
                            uint32_t v67 = (int16_t)*(uint16_t*)v62;
                            if (v67 != 0xffffffff) {
                                uint32_t v68 = *(uint8_t*)(mips_r4 + 6);
                                uint32_t v69 = (((v68 ^ 0xffffffff) & 0xfe) | ((v68 ^ 0xfe ^ 0xffffffff) & (v68 - 0xfe))) >> 0x1f;
                                if (v69 != 0) {
                                    *(uint8_t*)(mips_r4 + 6) = v68 + 1;
                                    *(uint16_t*)(mips_r4 + (v68 << 1) + 0x10) = *(uint16_t*)v62;
                                }
                            }
                            v63 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                            v52 = v52 + 1;
                        }
                    }
                }
                v39 = v39 + v34;
                v2 = v2 + 1;
                v70 = v2 ^ 0x80000000;
                v71 = (((v70 ^ 0xffffffff) & v47) | ((v70 ^ v47 ^ 0xffffffff) & (v70 - v47))) >> 0x1f;
                v35 = v35 + v45;
            } while (v71 != 0);
            v9 = ((v50 & v70) | ((v49 ^ v70 ^ 0xffffffff) & (v49 - v70))) >> 0x1f;
        }
        while (v9 == 0) {
            v72 = (uint32_t)((int32_t)v39 >> 16);
            v73 = (uint32_t)((int32_t)v35 >> 16);
            if ((int32_t)v2 >= 0) {
                uint16_t v74 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v75 = v2 ^ 0x80000000;
                uint32_t v76 = (uint32_t)(int16_t)v74 ^ 0x80000000;
                uint32_t v77 = (((v75 ^ 0xffffffff) & v76) | ((v75 ^ v76 ^ 0xffffffff) & (v75 - v76))) >> 0x1f;
                if (v77 != 0) {
                    uint32_t v78 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v79 = v72 ^ 0x80000000;
                    uint32_t v80 = v78 ^ 0x80000000;
                    uint32_t v81 = (((v79 ^ 0xffffffff) & v80) | ((v79 ^ v80 ^ 0xffffffff) & (v79 - v80))) >> 0x1f;
                    if (v81 == 0) v72 = v78 - 1;
                    v82 = (uint64_t)(int32_t)v73 * (uint64_t)(int16_t)v74;
                    if ((int32_t)v73 < 0) {
                        v73 = 0;
                        v82 = 0;
                    }
                    v83 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                    v84 = v82 + v2;
                    while (true) {
                        v83 = v83 + (v84 << 1);
                        uint32_t v85 = v72 ^ 0x80000000;
                        uint32_t v86 = v73 ^ 0x80000000;
                        uint32_t v87 = (((v85 ^ 0xffffffff) & v86) | ((v85 ^ v86 ^ 0xffffffff) & (v85 - v86))) >> 0x1f;
                        if (v87 != 0) break;
                        uint32_t v88 = (int16_t)*(uint16_t*)v83;
                        if (v88 != 0xffffffff) {
                            uint32_t v89 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v90 = (((v89 ^ 0xffffffff) & 0xfe) | ((v89 ^ 0xfe ^ 0xffffffff) & (v89 - 0xfe))) >> 0x1f;
                            if (v90 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v89 + 1;
                                *(uint16_t*)(mips_r4 + (v89 << 1) + 0x10) = *(uint16_t*)v83;
                            }
                        }
                        v84 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v73 = v73 + 1;
                    }
                }
            }
            v35 = v35 + v45;
            v2 = v2 + 1;
            uint32_t v91 = v2 ^ 0x80000000;
            v9 = ((v50 & v91) | ((v49 ^ v91 ^ 0xffffffff) & (v49 - v91))) >> 0x1f;
            v39 = v39 + v43;
        }
        return v9;
    }
    uint32_t v92 = v2 ^ 0x80000000;
    uint32_t v93 = v4 ^ 0x80000000;
    uint32_t v94 = (((v92 ^ 0xffffffff) & v93) | ((v92 ^ v93 ^ 0xffffffff) & (v92 - v93))) >> 0x1f;
    uint32_t v95 = v6 ^ 0x80000000;
    uint32_t v96 = v95 ^ 0xffffffff;
    v9 = ((v96 & v92) | ((v95 ^ v92 ^ 0xffffffff) & (v95 - v92))) >> 0x1f;
    if (v94 != 0) {
        do {
            v97 = (uint32_t)((int32_t)v39 >> 16);
            v98 = (uint32_t)((int32_t)v35 >> 16);
            if ((int32_t)v2 >= 0) {
                uint16_t v99 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v100 = v2 ^ 0x80000000;
                uint32_t v101 = (uint32_t)(int16_t)v99 ^ 0x80000000;
                uint32_t v102 = (((v100 ^ 0xffffffff) & v101) | ((v100 ^ v101 ^ 0xffffffff) & (v100 - v101))) >> 0x1f;
                if (v102 != 0) {
                    uint32_t v103 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v104 = v97 ^ 0x80000000;
                    uint32_t v105 = v103 ^ 0x80000000;
                    uint32_t v106 = (((v104 ^ 0xffffffff) & v105) | ((v104 ^ v105 ^ 0xffffffff) & (v104 - v105))) >> 0x1f;
                    if (v106 == 0) v97 = v103 - 1;
                    v107 = (uint64_t)(int32_t)v98 * (uint64_t)(int16_t)v99;
                    if ((int32_t)v98 < 0) {
                        v98 = 0;
                        v107 = 0;
                    }
                    v108 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                    v109 = v107 + v2;
                    while (true) {
                        v108 = v108 + (v109 << 1);
                        uint32_t v110 = v97 ^ 0x80000000;
                        uint32_t v111 = v98 ^ 0x80000000;
                        uint32_t v112 = (((v110 ^ 0xffffffff) & v111) | ((v110 ^ v111 ^ 0xffffffff) & (v110 - v111))) >> 0x1f;
                        if (v112 != 0) break;
                        uint32_t v113 = (int16_t)*(uint16_t*)v108;
                        if (v113 != 0xffffffff) {
                            uint32_t v114 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v115 = (((v114 ^ 0xffffffff) & 0xfe) | ((v114 ^ 0xfe ^ 0xffffffff) & (v114 - 0xfe))) >> 0x1f;
                            if (v115 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v114 + 1;
                                *(uint16_t*)(mips_r4 + (v114 << 1) + 0x10) = *(uint16_t*)v108;
                            }
                        }
                        v109 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v98 = v98 + 1;
                    }
                }
            }
            v35 = v35 + v34;
            v2 = v2 + 1;
            v116 = v2 ^ 0x80000000;
            v117 = (((v116 ^ 0xffffffff) & v93) | ((v116 ^ v93 ^ 0xffffffff) & (v116 - v93))) >> 0x1f;
            v39 = v39 + v45;
        } while (v117 != 0);
        v9 = ((v96 & v116) | ((v95 ^ v116 ^ 0xffffffff) & (v95 - v116))) >> 0x1f;
    }
    while (v9 == 0) {
        v118 = (uint32_t)((int32_t)v39 >> 16);
        v119 = (uint32_t)((int32_t)v35 >> 16);
        if ((int32_t)v2 >= 0) {
            uint16_t v120 = *(uint16_t*)(mips_r4 + 0xa);
            uint32_t v121 = v2 ^ 0x80000000;
            uint32_t v122 = (uint32_t)(int16_t)v120 ^ 0x80000000;
            uint32_t v123 = (((v121 ^ 0xffffffff) & v122) | ((v121 ^ v122 ^ 0xffffffff) & (v121 - v122))) >> 0x1f;
            if (v123 != 0) {
                uint32_t v124 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                uint32_t v125 = v118 ^ 0x80000000;
                uint32_t v126 = v124 ^ 0x80000000;
                uint32_t v127 = (((v125 ^ 0xffffffff) & v126) | ((v125 ^ v126 ^ 0xffffffff) & (v125 - v126))) >> 0x1f;
                if (v127 == 0) v118 = v124 - 1;
                v128 = (uint64_t)(int32_t)v119 * (uint64_t)(int16_t)v120;
                if ((int32_t)v119 < 0) {
                    v119 = 0;
                    v128 = 0;
                }
                v129 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                v130 = v128 + v2;
                while (true) {
                    v129 = v129 + (v130 << 1);
                    uint32_t v131 = v118 ^ 0x80000000;
                    uint32_t v132 = v119 ^ 0x80000000;
                    uint32_t v133 = (((v131 ^ 0xffffffff) & v132) | ((v131 ^ v132 ^ 0xffffffff) & (v131 - v132))) >> 0x1f;
                    if (v133 != 0) break;
                    uint32_t v134 = (int16_t)*(uint16_t*)v129;
                    if (v134 != 0xffffffff) {
                        uint32_t v135 = *(uint8_t*)(mips_r4 + 6);
                        uint32_t v136 = (((v135 ^ 0xffffffff) & 0xfe) | ((v135 ^ 0xfe ^ 0xffffffff) & (v135 - 0xfe))) >> 0x1f;
                        if (v136 != 0) {
                            *(uint8_t*)(mips_r4 + 6) = v135 + 1;
                            *(uint16_t*)(mips_r4 + (v135 << 1) + 0x10) = *(uint16_t*)v129;
                        }
                    }
                    v130 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                    v119 = v119 + 1;
                }
            }
        }
        v35 = v35 + v43;
        v2 = v2 + 1;
        uint32_t v137 = v2 ^ 0x80000000;
        v9 = ((v96 & v137) | ((v95 ^ v137 ^ 0xffffffff) & (v95 - v137))) >> 0x1f;
        v39 = v39 + v45;
    }
    return v9;
}

/* === 0x8010a3dc sub_8010a3dc [status=partial, insns=309/318, opaque=6] === */
uint32_t sub_8010a3dc(uint32_t mips_r4) {
    uint32_t v1, v2, v3, v4, v8, v9, v22, v23, v24, v32, v40, v41, v42, v51, v52, v53, v60, v61, v62, v63, v72, v73, v74, v87, v88, v97, v98, v99, v106, v107, v108, v109, v118, v119, v120;
    if (mips_r2 == 0) {
        v1 = mips_r3;
        v2 = mips_r9;
        v3 = mips_r8;
        v4 = mips_r12;
    } else {
        v1 = mips_r9;
        v2 = mips_r3;
        v3 = mips_r12;
        v4 = mips_r8;
    }
    uint32_t v5 = mips_r13 ^ 0x80000000;
    uint32_t v6 = v3 ^ 0x80000000;
    uint32_t v7 = (((v5 ^ 0xffffffff) & v6) | ((v5 ^ v6 ^ 0xffffffff) & (v5 - v6))) >> 0x1f;
    if (v7 == 0) {
        v8 = mips_r13;
        v9 = mips_r10;
    } else {
        v8 = v3;
        v3 = mips_r13;
        v9 = v1;
        v1 = mips_r10;
    }
    uint32_t v10 = v8 ^ 0x80000000;
    uint32_t v11 = v4 ^ 0x80000000;
    uint32_t v12 = (((v10 ^ 0xffffffff) & v11) | ((v10 ^ v11 ^ 0xffffffff) & (v10 - v11))) >> 0x1f;
    if (v12 != 0) {
        uint32_t v13 = v9;
        uint32_t v14 = v8;
        uint32_t v15 = v4;
        uint32_t v16 = v2;
        v2 = v13;
        v4 = v14;
        v8 = v15;
        v9 = v16;
    }
    uint32_t v17 = v2 - v1;
    uint32_t v18 = v9 - v1;
    uint32_t v19 = v4 - v3;
    uint32_t v20 = v8 - v3;
    bool v21 = v4 != v3;
    if (v21) {
        v22 = v1 << 0x10;
        v23 = (v19 == 0 || (v17 << 0x10 == 0x80000000 && v19 == 0xffffffff) ? __unmodeled_mips_quotient(v17 << 0x10, v19) : (uint32_t)((int32_t)(v17 << 0x10) / (int32_t)v19));
        if (!v21) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v19 == 0xffffffff && (v17 << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        v24 = v22;
    } else {
        uint32_t v25 = v1 ^ 0x80000000;
        uint32_t v26 = v2 ^ 0x80000000;
        uint32_t v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f;
        v22 = v1 << 0x10;
        if (v27 == 0) {
            v24 = v22;
            v22 = v2 << 0x10;
        } else {
            v24 = v2 << 0x10;
        }
        v23 = 0;
    }
    uint32_t v28 = v24 + 0x10000;
    bool v29 = v4 != v8;
    if (v29) {
        uint32_t v30 = (v9 - v2) << 0x10;
        uint32_t v31 = v8 - v4;
        v32 = (v31 == 0 || (v30 == 0x80000000 && v31 == 0xffffffff) ? __unmodeled_mips_quotient(v30, v31) : (uint32_t)((int32_t)v30 / (int32_t)v31));
        if (!v29) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v31 == 0xffffffff && v30 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    } else {
        v32 = 0;
    }
    int32_t v33 = (uint64_t)(int32_t)(0 - v20) * (uint64_t)(int32_t)v17 + (uint64_t)(int32_t)v18 * (uint64_t)(int32_t)v19;
    uint32_t v34 = (v20 == 0 || (v18 << 0x10 == 0x80000000 && v20 == 0xffffffff) ? __unmodeled_mips_quotient(v18 << 0x10, v20) : (uint32_t)((int32_t)(v18 << 0x10) / (int32_t)v20));
    if (v8 == v3) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v20 == 0xffffffff && (v18 << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v33 <= 0) {
        uint32_t v35 = v3 ^ 0x80000000;
        uint32_t v36 = v4 ^ 0x80000000;
        uint32_t v37 = (((v35 ^ 0xffffffff) & v36) | ((v35 ^ v36 ^ 0xffffffff) & (v35 - v36))) >> 0x1f;
        uint32_t v38 = v8 ^ 0x80000000;
        uint32_t v39 = v38 ^ 0xffffffff;
        v40 = ((v39 & v35) | ((v38 ^ v35 ^ 0xffffffff) & (v38 - v35))) >> 0x1f;
        if (v37 != 0) {
            do {
                v41 = (uint32_t)((int32_t)v28 >> 16);
                v42 = (uint32_t)((int32_t)v22 >> 16);
                if ((int32_t)v3 >= 0) {
                    uint16_t v43 = *(uint16_t*)(mips_r4 + 0xa);
                    uint32_t v44 = v3 ^ 0x80000000;
                    uint32_t v45 = (uint32_t)(int16_t)v43 ^ 0x80000000;
                    uint32_t v46 = (((v44 ^ 0xffffffff) & v45) | ((v44 ^ v45 ^ 0xffffffff) & (v44 - v45))) >> 0x1f;
                    if (v46 != 0) {
                        uint32_t v47 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                        uint32_t v48 = v41 ^ 0x80000000;
                        uint32_t v49 = v47 ^ 0x80000000;
                        uint32_t v50 = (((v48 ^ 0xffffffff) & v49) | ((v48 ^ v49 ^ 0xffffffff) & (v48 - v49))) >> 0x1f;
                        if (v50 == 0) v41 = v47 - 1;
                        v51 = (uint64_t)(int32_t)v42 * (uint64_t)(int16_t)v43;
                        if ((int32_t)v42 < 0) {
                            v42 = 0;
                            v51 = 0;
                        }
                        v52 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                        v53 = v51 + v3;
                        while (true) {
                            v52 = v52 + (v53 << 1);
                            uint32_t v54 = v41 ^ 0x80000000;
                            uint32_t v55 = v42 ^ 0x80000000;
                            uint32_t v56 = (((v54 ^ 0xffffffff) & v55) | ((v54 ^ v55 ^ 0xffffffff) & (v54 - v55))) >> 0x1f;
                            if (v56 != 0) break;
                            uint32_t v57 = (int16_t)*(uint16_t*)v52;
                            if (v57 != 0xffffffff) {
                                uint32_t v58 = *(uint8_t*)(mips_r4 + 6);
                                uint32_t v59 = (((v58 ^ 0xffffffff) & 0xfe) | ((v58 ^ 0xfe ^ 0xffffffff) & (v58 - 0xfe))) >> 0x1f;
                                if (v59 != 0) {
                                    *(uint8_t*)(mips_r4 + 6) = v58 + 1;
                                    *(uint16_t*)(mips_r4 + (v58 << 1) + 0x10) = *(uint16_t*)v52;
                                }
                            }
                            v53 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                            v42 = v42 + 1;
                        }
                    }
                }
                v28 = v28 + v23;
                v3 = v3 + 1;
                v60 = v3 ^ 0x80000000;
                v61 = (((v60 ^ 0xffffffff) & v36) | ((v60 ^ v36 ^ 0xffffffff) & (v60 - v36))) >> 0x1f;
                v22 = v22 + v34;
            } while (v61 != 0);
            v40 = ((v39 & v60) | ((v38 ^ v60 ^ 0xffffffff) & (v38 - v60))) >> 0x1f;
        }
        while (v40 == 0) {
            v62 = (uint32_t)((int32_t)v28 >> 16);
            v63 = (uint32_t)((int32_t)v22 >> 16);
            if ((int32_t)v3 >= 0) {
                uint16_t v64 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v65 = v3 ^ 0x80000000;
                uint32_t v66 = (uint32_t)(int16_t)v64 ^ 0x80000000;
                uint32_t v67 = (((v65 ^ 0xffffffff) & v66) | ((v65 ^ v66 ^ 0xffffffff) & (v65 - v66))) >> 0x1f;
                if (v67 != 0) {
                    uint32_t v68 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v69 = v62 ^ 0x80000000;
                    uint32_t v70 = v68 ^ 0x80000000;
                    uint32_t v71 = (((v69 ^ 0xffffffff) & v70) | ((v69 ^ v70 ^ 0xffffffff) & (v69 - v70))) >> 0x1f;
                    if (v71 == 0) v62 = v68 - 1;
                    v72 = (uint64_t)(int32_t)v63 * (uint64_t)(int16_t)v64;
                    if ((int32_t)v63 < 0) {
                        v63 = 0;
                        v72 = 0;
                    }
                    v73 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                    v74 = v72 + v3;
                    while (true) {
                        v73 = v73 + (v74 << 1);
                        uint32_t v75 = v62 ^ 0x80000000;
                        uint32_t v76 = v63 ^ 0x80000000;
                        uint32_t v77 = (((v75 ^ 0xffffffff) & v76) | ((v75 ^ v76 ^ 0xffffffff) & (v75 - v76))) >> 0x1f;
                        if (v77 != 0) break;
                        uint32_t v78 = (int16_t)*(uint16_t*)v73;
                        if (v78 != 0xffffffff) {
                            uint32_t v79 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v80 = (((v79 ^ 0xffffffff) & 0xfe) | ((v79 ^ 0xfe ^ 0xffffffff) & (v79 - 0xfe))) >> 0x1f;
                            if (v80 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v79 + 1;
                                *(uint16_t*)(mips_r4 + (v79 << 1) + 0x10) = *(uint16_t*)v73;
                            }
                        }
                        v74 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v63 = v63 + 1;
                    }
                }
            }
            v22 = v22 + v34;
            v3 = v3 + 1;
            uint32_t v81 = v3 ^ 0x80000000;
            v40 = ((v39 & v81) | ((v38 ^ v81 ^ 0xffffffff) & (v38 - v81))) >> 0x1f;
            v28 = v28 + v32;
        }
        return v40;
    }
    uint32_t v82 = v3 ^ 0x80000000;
    uint32_t v83 = v4 ^ 0x80000000;
    uint32_t v84 = (((v82 ^ 0xffffffff) & v83) | ((v82 ^ v83 ^ 0xffffffff) & (v82 - v83))) >> 0x1f;
    uint32_t v85 = v8 ^ 0x80000000;
    uint32_t v86 = v85 ^ 0xffffffff;
    v40 = ((v86 & v82) | ((v85 ^ v82 ^ 0xffffffff) & (v85 - v82))) >> 0x1f;
    if (v84 != 0) {
        do {
            v87 = (uint32_t)((int32_t)v28 >> 16);
            v88 = (uint32_t)((int32_t)v22 >> 16);
            if ((int32_t)v3 >= 0) {
                uint16_t v89 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v90 = v3 ^ 0x80000000;
                uint32_t v91 = (uint32_t)(int16_t)v89 ^ 0x80000000;
                uint32_t v92 = (((v90 ^ 0xffffffff) & v91) | ((v90 ^ v91 ^ 0xffffffff) & (v90 - v91))) >> 0x1f;
                if (v92 != 0) {
                    uint32_t v93 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v94 = v87 ^ 0x80000000;
                    uint32_t v95 = v93 ^ 0x80000000;
                    uint32_t v96 = (((v94 ^ 0xffffffff) & v95) | ((v94 ^ v95 ^ 0xffffffff) & (v94 - v95))) >> 0x1f;
                    if (v96 == 0) v87 = v93 - 1;
                    v97 = (uint64_t)(int32_t)v88 * (uint64_t)(int16_t)v89;
                    if ((int32_t)v88 < 0) {
                        v88 = 0;
                        v97 = 0;
                    }
                    v98 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                    v99 = v97 + v3;
                    while (true) {
                        v98 = v98 + (v99 << 1);
                        uint32_t v100 = v87 ^ 0x80000000;
                        uint32_t v101 = v88 ^ 0x80000000;
                        uint32_t v102 = (((v100 ^ 0xffffffff) & v101) | ((v100 ^ v101 ^ 0xffffffff) & (v100 - v101))) >> 0x1f;
                        if (v102 != 0) break;
                        uint32_t v103 = (int16_t)*(uint16_t*)v98;
                        if (v103 != 0xffffffff) {
                            uint32_t v104 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v105 = (((v104 ^ 0xffffffff) & 0xfe) | ((v104 ^ 0xfe ^ 0xffffffff) & (v104 - 0xfe))) >> 0x1f;
                            if (v105 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v104 + 1;
                                *(uint16_t*)(mips_r4 + (v104 << 1) + 0x10) = *(uint16_t*)v98;
                            }
                        }
                        v99 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v88 = v88 + 1;
                    }
                }
            }
            v22 = v22 + v23;
            v3 = v3 + 1;
            v106 = v3 ^ 0x80000000;
            v107 = (((v106 ^ 0xffffffff) & v83) | ((v106 ^ v83 ^ 0xffffffff) & (v106 - v83))) >> 0x1f;
            v28 = v28 + v34;
        } while (v107 != 0);
        v40 = ((v86 & v106) | ((v85 ^ v106 ^ 0xffffffff) & (v85 - v106))) >> 0x1f;
    }
    while (v40 == 0) {
        v108 = (uint32_t)((int32_t)v28 >> 16);
        v109 = (uint32_t)((int32_t)v22 >> 16);
        if ((int32_t)v3 >= 0) {
            uint16_t v110 = *(uint16_t*)(mips_r4 + 0xa);
            uint32_t v111 = v3 ^ 0x80000000;
            uint32_t v112 = (uint32_t)(int16_t)v110 ^ 0x80000000;
            uint32_t v113 = (((v111 ^ 0xffffffff) & v112) | ((v111 ^ v112 ^ 0xffffffff) & (v111 - v112))) >> 0x1f;
            if (v113 != 0) {
                uint32_t v114 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                uint32_t v115 = v108 ^ 0x80000000;
                uint32_t v116 = v114 ^ 0x80000000;
                uint32_t v117 = (((v115 ^ 0xffffffff) & v116) | ((v115 ^ v116 ^ 0xffffffff) & (v115 - v116))) >> 0x1f;
                if (v117 == 0) v108 = v114 - 1;
                v118 = (uint64_t)(int32_t)v109 * (uint64_t)(int16_t)v110;
                if ((int32_t)v109 < 0) {
                    v109 = 0;
                    v118 = 0;
                }
                v119 = *(uint32_t*)(mips_r4 + 0xc) + 4;
                v120 = v118 + v3;
                while (true) {
                    v119 = v119 + (v120 << 1);
                    uint32_t v121 = v108 ^ 0x80000000;
                    uint32_t v122 = v109 ^ 0x80000000;
                    uint32_t v123 = (((v121 ^ 0xffffffff) & v122) | ((v121 ^ v122 ^ 0xffffffff) & (v121 - v122))) >> 0x1f;
                    if (v123 != 0) break;
                    uint32_t v124 = (int16_t)*(uint16_t*)v119;
                    if (v124 != 0xffffffff) {
                        uint32_t v125 = *(uint8_t*)(mips_r4 + 6);
                        uint32_t v126 = (((v125 ^ 0xffffffff) & 0xfe) | ((v125 ^ 0xfe ^ 0xffffffff) & (v125 - 0xfe))) >> 0x1f;
                        if (v126 != 0) {
                            *(uint8_t*)(mips_r4 + 6) = v125 + 1;
                            *(uint16_t*)(mips_r4 + (v125 << 1) + 0x10) = *(uint16_t*)v119;
                        }
                    }
                    v120 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                    v109 = v109 + 1;
                }
            }
        }
        v22 = v22 + v32;
        v3 = v3 + 1;
        uint32_t v127 = v3 ^ 0x80000000;
        v40 = ((v86 & v127) | ((v85 ^ v127 ^ 0xffffffff) & (v85 - v127))) >> 0x1f;
        v28 = v28 + v34;
    }
    return v40;
}

/* === 0x8010a8d4 sub_8010a8d4 [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_8010a8d4(uint32_t mips_r4) {
    extern uint32_t g_800ecf78;
    uint32_t v1 = g_800ecf78;
    *(uint32_t*)(mips_r4 + 0xc) = v1;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    *(uint8_t*)(mips_r4 + 7) = 0;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    return v2;
}

/* === 0x8010a900 sub_8010a900 [status=partial, insns=21/21, opaque=0] === */
uint32_t sub_8010a900(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef704c);
    __jump_indirect(v3);
}

/* === 0x8010aa20 sub_8010aa20 [status=complete, insns=44/44, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010aa20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    *(uint8_t*)(mips_r16 + 0x78) = mips_r2 + 1;
    uint32_t v1 = *(uint16_t*)(mips_r16 + 0x42) + 0xffffffff;
    *(uint16_t*)(mips_r16 + 0x42) = v1;
    if ((v1 << 0x10) == 0) {
        *(uint16_t*)(mips_r16 + 0x42) = 0xc8;
        *(uint8_t*)(mips_r16 + 0x78) = (uint32_t)*(uint8_t*)(mips_r16 + 0x78) + 1;
    }
    int32_t v2 = (int16_t)*(uint16_t*)(mips_r16 + 0x4a);
    if (v2 > 0) f_SetTombaAnimationIfChanged(mips_r16, 0x64, 4) /* arguments inferred */;
    uint32_t v3 = (uint32_t)*(uint16_t*)(mips_r16 + 0x4a) + 0x360;
    *(uint16_t*)(mips_r16 + 0x4a) = v3;
    uint32_t v4 = (uint32_t)(int16_t)v3 ^ 0x80000000;
    uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80003e01) | ((v4 ^ 0x80003e01 ^ 0xffffffff) & (v4 + 0x7fffc1ff))) >> 0x1f;
    if (v5 == 0) *(uint16_t*)(mips_r16 + 0x4a) = 0x3e00;
    uint16_t v6 = (uint32_t)*(uint16_t*)(mips_r16 + 0x2e) - 0x10;
    *(uint32_t*)(mips_r16 + 0x30) = *(uint32_t*)(mips_r16 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4a) << 8);
    *(uint16_t*)(mips_r16 + 0x2e) = v6;
    return 0;
}

/* === 0x8010ab38 sub_8010ab38 [status=complete, insns=113/113, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010ab38(uint32_t mips_r4) {
    extern uint8_t g_800bf9b4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = *(uint32_t*)(mips_r4 + 0x10);
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v4 != 0) {
            if (v1 != 0) return 0x50;
            *(uint16_t*)(mips_r4 + 0x40) = 0x50;
            *(uint8_t*)(mips_r4 + 4) = 1;
            *(uint16_t*)(mips_r4 + 0x54) = 0;
            *(uint16_t*)(mips_r4 + 0x42) = 0x6e;
            *(uint16_t*)(mips_r4 + 0xe) = *(uint16_t*)(mips_r4 + 0x56) = 0;
            *(uint16_t*)(mips_r4 + 0x58) = 0;
            return 0x6e;
        }
        if (v1 == 2) {
            *(uint8_t*)(mips_r4 + 4) = 3;
            return 3;
        }
        if (v1 == 3) {
            return f_DestroyActor(mips_r4, v2, 1) /* arguments inferred */;
        }
        return 3;
    }
    uint32_t v5 = g_800bf9b4;
    uint32_t v6 = (((v5 ^ 0xffffffff) & 5) | ((v5 ^ 5 ^ 0xffffffff) & (v5 - 5))) >> 0x1f;
    if (v6 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 2;
        return 2;
    }
    uint8_t v7 = *(uint8_t*)(v2 + 1);
    *(uint8_t*)(mips_r4 + 1) = v7;
    if (v7 == 0) return 0x50;
    *(uint16_t*)(mips_r4 + 0x40) = 0x50;
    *(uint16_t*)(mips_r4 + 0x42) = 0x6e;
    *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(v2 + 0x2c);
    *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(v2 + 0x30);
    *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(v2 + 0x34);
    *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(v2 + 0x2e);
    *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(v2 + 0x32) + (uint32_t)*(uint16_t*)(v2 + 0x84);
    *(uint16_t*)(mips_r4 + 0x4c) = *(uint16_t*)(v2 + 0x36);
    uint32_t v8 = 0x80 - (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) - (uint32_t)(int16_t)*(uint16_t*)(v2 + 0x32) - 0x78) >> 2);
    *(uint16_t*)(mips_r4 + 0x4e) = v8;
    uint32_t v9 = (int16_t)v8;
    uint32_t v10 = v9 ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000081) | ((v10 ^ 0x80000081 ^ 0xffffffff) & (v10 + 0x7fffff7f))) >> 0x1f;
    if ((int32_t)v9 >= 0) {
        if (v11 == 0) *(uint16_t*)(mips_r4 + 0x4e) = 0x80;
    } else {
        *(uint16_t*)(mips_r4 + 0x4e) = 0;
        *(uint8_t*)(mips_r4 + 1) = 0;
    }
    uint32_t v12 = 0x100 - (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) - (uint32_t)(int16_t)*(uint16_t*)(v2 + 0x32) - 0x78) >> 2);
    *(uint16_t*)(mips_r4 + 0x50) = v12;
    uint32_t v13 = (int16_t)v12;
    uint32_t v14 = v13 ^ 0x80000000;
    uint32_t v15 = (((v14 ^ 0xffffffff) & 0x80000101) | ((v14 ^ 0x80000101 ^ 0xffffffff) & (v14 + 0x7ffffeff))) >> 0x1f;
    if ((int32_t)v13 >= 0) {
        if (v15 != 0) return v15;
        *(uint16_t*)(mips_r4 + 0x50) = 0x100;
        return v15;
    }
    *(uint16_t*)(mips_r4 + 0x50) = 0;
    *(uint8_t*)(mips_r4 + 1) = 0;
    return v15;
}

/* === 0x8010acfc sub_8010acfc [status=complete, insns=77/77, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8010acfc(uint32_t mips_r4) {
    extern uint32_t g_800ed014, g_800ecf68;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */ != 0) f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        return f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    f_RedrawPants(0x800e7e80) /* arguments inferred */;
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0x11, g_800ed014, 0x800a3fa8) /* arguments inferred */;
    if (v3 != 0) return v3;
    uint32_t v4 = g_800ecf68;
    *(uint8_t*)(mips_r4 + 0x47) = 0xff;
    uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint32_t*)(mips_r4 + 0x3c) = v4;
    *(uint8_t*)(mips_r4 + 4) = v5;
    f_InitializeActorScript(mips_r4, 0x80017fe8, 0x8010ca28, v4) /* arguments inferred */;
    f_SetTombaAnimationIfChanged(mips_r4, 8, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 2;
    *(uint16_t*)(mips_r4 + 0x84) = 0x8c;
    return sub_8010ae30(mips_r4) /* arguments inferred */;
}

/* === 0x8010ad68 sub_8010ad68 [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010ad68(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = f_InitializeMultiPartActorModel(mips_r4, mips_r5, *(uint32_t*)(mips_r2 - 0x2fec), 0x800a3fa8) /* arguments inferred */;
    if (v1 != 0) return v1;
    uint32_t v2 = *(uint32_t*)(mips_r2 - 0x3098);
    *(uint8_t*)(mips_r16 + 0x47) = 0xff;
    uint8_t v3 = (uint32_t)*(uint8_t*)(mips_r16 + 4) + 1;
    *(uint32_t*)(mips_r16 + 0x3c) = v2;
    *(uint8_t*)(mips_r16 + 4) = v3;
    f_InitializeActorScript(mips_r16, 0x80017fe8, 0x8010ca28, v2) /* arguments inferred */;
    f_SetTombaAnimationIfChanged(mips_r16, 8, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r16 + 0x70) = 2;
    *(uint16_t*)(mips_r16 + 0x84) = 0x8c;
    return sub_8010ae30(mips_r16) /* arguments inferred */;
}

/* === 0x8010ae30 sub_8010ae30 [status=complete, insns=27/27, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010ae30(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = f_AllocateActorRecordByType(0, 6, 1) /* arguments inferred */;
    if (v1 == 0) return 0;
    *(uint32_t*)(v1 + 0x1c) = 0x8010ab38;
    *(uint8_t*)(v1 + 0xb) = 0x20;
    uint32_t v2 = v1 + 0x28;
    *(uint32_t*)(v1 + 0x10) = mips_r4;
    *(uint32_t*)(v1 + 0x18) = 0x8002ab5c;
    uint8_t v3 = *(uint8_t*)v2 | 0x80;
    *(uint8_t*)v2 = v3;
    return v1;
}

/* === 0x8010ae9c sub_8010ae9c [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010ae9c(uint32_t mips_r4) {
    extern uint8_t g_800bf9b4, g_800bf80f;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint16_t*)(mips_r4 + 0x2e) = 0x104b;
        *(uint16_t*)(mips_r4 + 0x36) = 0x4ab5;
        *(uint16_t*)(mips_r4 + 0x56) = 0x400;
        sub_8010bdb8(mips_r4) /* arguments inferred */;
    } else {
        if (v3 == 0) {
            if (v1 != 2) return 0;
            g_800bf80f = 1;
            return 1;
        }
        if (v1 != 0) return 0;
        g_800bf9b4 = 2;
        f_SetCameraTransform(0x800e8008, 0x8010c968) /* arguments inferred */;
    }
    uint8_t v4 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
    *(uint8_t*)(mips_r4 + 0x78) = v4;
    return 0;
}

/* === 0x8010aecc sub_8010aecc [status=complete, insns=6/6, opaque=0] === */
void sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
}

/* === 0x8010af60 sub_8010af60 [status=complete, insns=70/70, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010af60(uint32_t mips_r4) {
    extern uint8_t g_800bf9b4;
    uint16_t v6;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x42) = v4;
        if ((v4 << 0x10) != 0) return 0;
        g_800bf9b4 = 3;
        f_SetTombaAnimationIfChanged(mips_r4, 0xb4, 4) /* arguments inferred */;
        v5 = *(uint8_t*)(mips_r4 + 0x78);
        v6 = 0x28;
    } else {
        if (v3 != 0) {
            if (v1 != 0) return 0;
            *(uint8_t*)(mips_r4 + 0x78) = 1;
            *(uint16_t*)(mips_r4 + 0x42) = 0x1e;
            return 0;
        }
        if (v1 != 2) {
            if (v1 != 3) return 0;
            uint32_t v7 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
            *(uint16_t*)(mips_r4 + 0x42) = v7;
            if ((v7 << 0x10) == 0) return 1;
            return 0;
        }
        uint32_t v8 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x42) = v8;
        if ((v8 << 0x10) != 0) return 0;
        f_SetTombaAnimationIfChanged(mips_r4, 2, 6) /* arguments inferred */;
        v5 = *(uint8_t*)(mips_r4 + 0x78);
        v6 = 0x1e;
    }
    *(uint16_t*)(mips_r4 + 0x42) = v6;
    uint8_t v9 = v5 + 1;
    *(uint8_t*)(mips_r4 + 0x78) = v9;
    return 0;
}

/* === 0x8010b078 sub_8010b078 [status=complete, insns=41/41, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b078(uint32_t mips_r4) {
    extern uint8_t g_800bf80f, g_800bf9b4;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 0) {
        g_800bf9b4 = 5;
        f_SetCameraTransform(0x800e8008, 0x8010c974) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x42) = 0xa;
        uint8_t v2 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v2;
        return 0;
    }
    if (v1 != 1) return 0;
    uint32_t v3 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x42) = v3;
    if ((v3 << 0x10) != 0) return 0;
    g_800bf80f = v1;
    return 1;
}

/* === 0x8010b11c sub_8010b11c [status=complete, insns=110/110, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010b11c(uint32_t mips_r4) {
    uint16_t v5;
    uint32_t v4, v6;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint16_t*)(mips_r4 + 0xb8) = (uint32_t)*(uint16_t*)(mips_r4 + 0xb8) + 0x80;
        *(uint16_t*)(mips_r4 + 0xba) = (uint32_t)*(uint16_t*)(mips_r4 + 0xba) + 0x80;
        v4 = *(uint16_t*)(mips_r4 + 0xb8);
        v5 = (uint32_t)*(uint16_t*)(mips_r4 + 0xbc) + 0x80;
        v6 = (((v4 ^ 0xffffffff) & 0x1000) | ((v4 ^ 0x1000 ^ 0xffffffff) & (v4 - 0x1000))) >> 0x1f;
        *(uint16_t*)(mips_r4 + 0xbc) = v5;
        if (v6 == 0) *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    } else if (v3 == 0) {
        if (v1 != 2) {
            if (v1 != 3) return 0;
            *(uint8_t*)(mips_r4 + 6) = 0;
            f_StartActorSkeletalAnimation(mips_r4, 0x8001b860, 2) /* arguments inferred */;
            return 1;
        }
    } else {
        if (v1 != 0) return 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        *(uint16_t*)(mips_r4 + 0x4e) = 0;
        *(uint16_t*)(mips_r4 + 0x90) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(mips_r4 + 0x92) = *(uint16_t*)(mips_r4 + 0x32);
        *(uint16_t*)(mips_r4 + 0x94) = *(uint16_t*)(mips_r4 + 0x36);
        *(uint16_t*)(mips_r4 + 0xb8) = (uint32_t)*(uint16_t*)(mips_r4 + 0xb8) + 0x80;
        *(uint16_t*)(mips_r4 + 0xba) = (uint32_t)*(uint16_t*)(mips_r4 + 0xba) + 0x80;
        v4 = *(uint16_t*)(mips_r4 + 0xb8);
        v5 = (uint32_t)*(uint16_t*)(mips_r4 + 0xbc) + 0x80;
        v6 = (((v4 ^ 0xffffffff) & 0x1000) | ((v4 ^ 0x1000 ^ 0xffffffff) & (v4 - 0x1000))) >> 0x1f;
        *(uint16_t*)(mips_r4 + 0xbc) = v5;
        if (v6 == 0) *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    }
    uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x4e);
    uint16_t v8 = *(uint16_t*)(mips_r4 + 0x94);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x90);
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x92);
    *(uint16_t*)(mips_r4 + 0x36) = v8;
    uint32_t v9 = rcos(v7, (uint32_t)v8) /* arguments inferred */;
    uint32_t v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x4e);
    uint32_t v11 = *(uint32_t*)(mips_r4 + 0x2c) + (((v9 << 2) + v9) << 9);
    *(uint32_t*)(mips_r4 + 0x2c) = v11;
    uint32_t v12 = rsin(v10) /* arguments inferred */;
    uint32_t v13 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x90) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 2;
    *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x34) + (((v12 << 2) + v12) << 9);
    uint32_t v14 = *(uint16_t*)(mips_r4 + 0x94) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x94) = v14;
    *(uint16_t*)(mips_r4 + 0x36) = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) - 1;
    uint32_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x36);
    *(uint16_t*)(mips_r4 + 0x56) = ratan2(v15 - (uint32_t)(int16_t)v14, v13) /* arguments inferred */;
    uint32_t v16 = (uint32_t)*(uint16_t*)(mips_r4 + 0x4e) + 0x80;
    *(uint16_t*)(mips_r4 + 0x4e) = v16;
    uint32_t v17 = (uint32_t)(int16_t)v16 ^ 0x80000000;
    uint32_t v18 = (((v17 ^ 0xffffffff) & 0x80001c00) | ((v17 ^ 0x80001c00 ^ 0xffffffff) & (v17 + 0x7fffe400))) >> 0x1f;
    if (v18 != 0) return 0;
    uint8_t v19 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    *(uint8_t*)(mips_r4 + 6) = v19;
    return 0;
}

/* === 0x8010b194 sub_8010b194 [status=complete, insns=72/72, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010b194(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    *(uint16_t*)(mips_r16 + 0xb8) = mips_r2 + 0x80;
    *(uint16_t*)(mips_r16 + 0xba) = mips_r3 + 0x80;
    uint32_t v1 = *(uint16_t*)(mips_r16 + 0xb8);
    uint16_t v2 = (uint32_t)*(uint16_t*)(mips_r16 + 0xbc) + 0x80;
    uint32_t v3 = (((v1 ^ 0xffffffff) & 0x1000) | ((v1 ^ 0x1000 ^ 0xffffffff) & (v1 - 0x1000))) >> 0x1f;
    *(uint16_t*)(mips_r16 + 0xbc) = v2;
    if (v3 == 0) *(uint8_t*)(mips_r16 + 6) = (uint32_t)*(uint8_t*)(mips_r16 + 6) + 1;
    uint32_t v4 = (int16_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint16_t v5 = *(uint16_t*)(mips_r16 + 0x94);
    *(uint16_t*)(mips_r16 + 0x2e) = *(uint16_t*)(mips_r16 + 0x90);
    *(uint16_t*)(mips_r16 + 0x32) = *(uint16_t*)(mips_r16 + 0x92);
    *(uint16_t*)(mips_r16 + 0x36) = v5;
    uint32_t v6 = rcos(v4, (uint32_t)v5) /* arguments inferred */;
    uint32_t v7 = (int16_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v8 = *(uint32_t*)(mips_r16 + 0x2c) + (((v6 << 2) + v6) << 9);
    *(uint32_t*)(mips_r16 + 0x2c) = v8;
    uint32_t v9 = rsin(v7) /* arguments inferred */;
    uint32_t v10 = (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x90) - (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x2e);
    *(uint16_t*)(mips_r16 + 0x32) = (uint32_t)*(uint16_t*)(mips_r16 + 0x32) - 2;
    *(uint32_t*)(mips_r16 + 0x34) = *(uint32_t*)(mips_r16 + 0x34) + (((v9 << 2) + v9) << 9);
    uint32_t v11 = *(uint16_t*)(mips_r16 + 0x94) + 0xffffffff;
    *(uint16_t*)(mips_r16 + 0x94) = v11;
    *(uint16_t*)(mips_r16 + 0x36) = (uint32_t)*(uint16_t*)(mips_r16 + 0x36) - 1;
    uint32_t v12 = (int16_t)*(uint16_t*)(mips_r16 + 0x36);
    *(uint16_t*)(mips_r16 + 0x56) = ratan2(v12 - (uint32_t)(int16_t)v11, v10) /* arguments inferred */;
    uint32_t v13 = (uint32_t)*(uint16_t*)(mips_r16 + 0x4e) + 0x80;
    *(uint16_t*)(mips_r16 + 0x4e) = v13;
    uint32_t v14 = (uint32_t)(int16_t)v13 ^ 0x80000000;
    uint32_t v15 = (((v14 ^ 0xffffffff) & 0x80001c00) | ((v14 ^ 0x80001c00 ^ 0xffffffff) & (v14 + 0x7fffe400))) >> 0x1f;
    if (v15 != 0) return 0;
    uint8_t v16 = (uint32_t)*(uint8_t*)(mips_r16 + 6) + 1;
    *(uint8_t*)(mips_r16 + 6) = v16;
    return 0;
}

/* === 0x8010b2d4 sub_8010b2d4 [status=complete, insns=94/94, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t sub_8010b2d4(uint32_t mips_r4) {
    extern uint32_t g_800ecf98, g_800ecf9c;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 == 2) return 3;
            if (v1 == 3) {
                return f_DestroyActor(mips_r4) /* arguments inferred */;
            }
            return 3;
        }
        if (v1 != 0) return v3;
        v3 = f_InitializeMultiPartActorModel(mips_r4, 0xc, g_800ecf98, 0x800a4bc8) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf9c;
        f_StartActorSkeletalAnimation(mips_r4, 0x8001b860, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0xb8) = *(uint16_t*)(mips_r4 + 0xba) = *(uint16_t*)(mips_r4 + 0xbc) = 0;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        uint16_t v4 = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 0x8c;
        *(uint8_t*)(mips_r4 + 4) = v3;
        *(uint16_t*)(mips_r4 + 0x32) = v4;
        return v3;
    }
    f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
    uint8_t v5 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v6 = v5 ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80000002) | ((v6 ^ 0x80000002 ^ 0xffffffff) & (v6 + 0x7ffffffe))) >> 0x1f;
    if (v5 == v1) {
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v8 = *(uint8_t*)(mips_r4 + 0x70);
        if (v8 == 0xff) *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    } else if (v7 != 0) {
        if (v5 == 0 && sub_8010b11c(mips_r4) /* arguments inferred */ != 0) {
            uint8_t v9 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            *(uint8_t*)(mips_r4 + 5) = v9;
            f_InitializeActorScript(mips_r4, 0x8001b860, 0x8010cab8) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x70) = v1;
        }
    }
    f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x8010b328 sub_8010b328 [status=complete, insns=31/31, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010b328(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_800ecf98, g_800ecf9c;
    uint32_t v1 = f_InitializeMultiPartActorModel(mips_r4, 0xc, g_800ecf98, 0x800a4bc8) /* arguments inferred */;
    if (v1 != 0) return v1;
    *(uint32_t*)(mips_r17 + 0x3c) = g_800ecf9c;
    f_StartActorSkeletalAnimation(mips_r17, 0x8001b860, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r17 + 0xb8) = *(uint16_t*)(mips_r17 + 0xba) = *(uint16_t*)(mips_r17 + 0xbc) = 0;
    v1 = (uint32_t)*(uint8_t*)(mips_r17 + 4) + 1;
    uint16_t v2 = (uint32_t)*(uint16_t*)(mips_r17 + 0x32) - 0x8c;
    *(uint8_t*)(mips_r17 + 4) = v1;
    *(uint16_t*)(mips_r17 + 0x32) = v2;
    return v1;
}

/* === 0x8010b408 sub_8010b408 [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010b408(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    *(uint8_t*)(mips_r17 + 5) = (uint32_t)*(uint8_t*)(mips_r17 + 5) + 1;
    f_AdvanceActorAnimationAndStoreCompletion(mips_r17) /* arguments inferred */;
    return f_UpdateActorScaledOffsetModelTransforms(mips_r17) /* arguments inferred */;
}

/* === 0x8010b44c sub_8010b44c [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b44c(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = f_AllocateActor(mips_r4, 3, 3, 0x1a) /* arguments inferred */;
    if (v1 != 0) {
        *(uint32_t*)(v1 + 0x1c) = 0x8010b2d4;
        *(uint32_t*)(v1 + 0x10) = mips_r4;
    }
    return v1;
}

/* === 0x8010b498 sub_8010b498 [status=complete, insns=18/18, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b498(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(mips_r4 + 0x2e) = 0x3e80;
    *(uint16_t*)(mips_r4 + 0x32) = 0xf0d0;
    *(uint16_t*)(mips_r4 + 0x36) = 0x4eb5;
    *(uint16_t*)(mips_r4 + 0x56) = 0x800;
    f_StartActorSkeletalAnimation(mips_r4, 0x8001b860, 0) /* arguments inferred */;
    return 1;
}

/* === 0x8010b4e0 sub_8010b4e0 [status=complete, insns=42/42, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010b4e0(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v4 = *(uint8_t*)(mips_r4 + 0x70);
        if (v4 != 0xff) return 0xff;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        *(uint8_t*)(mips_r4 + 5) = v3;
        return v3;
    }
    if (v3 == 0 || v1 != 0) return v3;
    v3 = sub_8010b11c(/* unknown arguments */);
    if (v3 == 0) return v3;
    uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    *(uint8_t*)(mips_r4 + 5) = v5;
    v3 = f_InitializeActorScript(mips_r4, 0x8001b860, 0x8010cab8) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return v3;
}

/* === 0x8010b4f4 sub_8010b4f4 [status=complete, insns=37/37, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint8_t v1 = *(uint8_t*)(mips_r16 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        f_RunActorScriptInterpreter(mips_r16) /* arguments inferred */;
        uint32_t v4 = *(uint8_t*)(mips_r16 + 0x70);
        if (v4 != 0xff) return 0xff;
        v3 = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
        *(uint8_t*)(mips_r16 + 5) = v3;
        return v3;
    }
    if (v3 == 0 || v1 != 0) return v3;
    v3 = sub_8010b11c(/* unknown arguments */);
    if (v3 == 0) return v3;
    uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
    *(uint8_t*)(mips_r16 + 5) = v5;
    v3 = f_InitializeActorScript(mips_r16, 0x8001b860, 0x8010cab8) /* arguments inferred */;
    *(uint8_t*)(mips_r16 + 0x70) = 1;
    return v3;
}

/* === 0x8010b588 sub_8010b588 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_8010b588(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef702c);
    __jump_indirect(v3);
}

/* === 0x8010b798 sub_8010b798 [status=complete, insns=69/69, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_8010b798(uint32_t mips_r4) {
    extern uint32_t g_800ecfa0, g_800ecf68;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
        sub_8010b588(mips_r4) /* arguments inferred */;
        f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfa0, 0x8010cb08) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf68;
    f_StartActorSkeletalAnimation(mips_r4, 0x80017fe8, 2) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x84) = 0x60;
    *(uint8_t*)(mips_r4 + 3) = 1;
    uint16_t v4 = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 0x60;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint16_t*)(mips_r4 + 0x32) = v4;
    return sub_8010ae30(mips_r4) /* arguments inferred */;
}

/* === 0x8010b8ac sub_8010b8ac [status=complete, insns=57/57, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b8ac(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (*(uint8_t*)(mips_r4 + 1) == 0) {
            f_PlaySoundEffect(7, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        }
    } else {
        if (v3 != 0) {
            if (v1 != 0) return 0;
            *(uint16_t*)(mips_r4 + 0x4a) = 0xd000;
            uint8_t v4 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            *(uint8_t*)(mips_r4 + 0x78) = v4;
            return 0;
        }
        if (v1 != 2) return 0;
    }
    uint32_t v5 = (uint32_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x360;
    *(uint16_t*)(mips_r4 + 0x4a) = v5;
    uint32_t v6 = (uint32_t)(int16_t)v5 ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80003e01) | ((v6 ^ 0x80003e01 ^ 0xffffffff) & (v6 + 0x7fffc1ff))) >> 0x1f;
    if (v7 == 0) *(uint16_t*)(mips_r4 + 0x4a) = 0x3e00;
    *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
    *(uint16_t*)(mips_r4 + 0x2e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) - 0x10;
    return 0;
}

/* === 0x8010b990 sub_8010b990 [status=complete, insns=90/90, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010b990(uint32_t mips_r4) {
    extern uint8_t g_800bf9b4;
    extern uint32_t g_800ecfa4, g_800ecfa8;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v4 == 0) {
            v4 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
            if (v4 == 0) return v4;
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        if (v1 != 0) return v4;
        v4 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfa4, 0x8010c9b0) /* arguments inferred */;
        if (v4 != 0) return v4;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecfa8;
        f_StartActorSkeletalAnimation(mips_r4, 0x8010d39c, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x56) = 0x400;
        *(uint16_t*)(mips_r4 + 0x54) = 0x200;
        v4 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint8_t*)(mips_r4 + 4) = v4;
        return v4;
    }
    uint32_t v5 = g_800bf9b4;
    if (v5 != 5) return 5;
    v4 = *(uint8_t*)(mips_r4 + 5);
    if (*(uint8_t*)(mips_r4 + 5) == 0) {
        *(uint16_t*)(mips_r29 - 0x1e) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(mips_r29 - 0x1a) = *(uint16_t*)(mips_r4 + 0x32);
        uint16_t v6 = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) + 0x76c;
        *(uint16_t*)(mips_r29 - 0x16) = v6;
        f_SpawnTransientEffectAtFixedPosition(0x2b, mips_r29 - 0x20, 0) /* arguments inferred */;
        v4 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        *(uint8_t*)(mips_r4 + 5) = v4;
        return v4;
    }
    if (v4 != v1) return v4;
    uint16_t v7 = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) + 0xa;
    *(uint16_t*)(mips_r4 + 0x36) = v7;
    f_AdvanceActorAnimationAndStoreCompletion(mips_r4, mips_r29 - 0x20) /* arguments inferred */;
    f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    return f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
}

/* === 0x8010baf8 sub_8010baf8 [status=complete, insns=101/101, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010baf8(uint32_t mips_r4) {
    extern uint8_t g_800bf9b4;
    uint32_t v4, v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (f_TestAndQueueActorForRender(/* unknown arguments */) == 0) *(uint8_t*)(mips_r4 + 4) = 3;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v4 = g_800bf9b4;
        if (v4 == 3) {
            v5 = *(uint8_t*)(mips_r4 + 5);
            *(uint16_t*)(mips_r4 + 0x40) = 0xa;
            *(uint8_t*)(mips_r4 + 5) = v5 + 1;
        }
    } else if (v3 == 0) {
        if (v1 != 2) {
            if (v1 != 3) return 3;
            *(uint16_t*)(mips_r4 + 0x5a) = (uint32_t)*(uint16_t*)(mips_r4 + 0x5a) + 0x80;
            *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
            v3 = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
            *(uint16_t*)(mips_r4 + 0x4a) = v3;
            if (*(uint8_t*)(mips_r4 + 1) == 0) {
                *(uint8_t*)(mips_r4 + 4) = v1;
                return v3;
            }
            v3 = v3 << 0x10;
            if (v3 == 0) *(uint8_t*)(mips_r4 + 4) = v1;
            return v3;
        }
        uint32_t v6 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v6;
        if ((v6 << 0x10) == 0) {
            *(uint16_t*)(mips_r4 + 0x4a) = 0xc000;
            v5 = *(uint8_t*)(mips_r4 + 5);
            *(uint16_t*)(mips_r4 + 0x50) = 0x400;
            *(uint8_t*)(mips_r4 + 5) = v5 + 1;
        }
    } else {
        if (v1 != 0) return v3;
        *(uint8_t*)(mips_r4 + 5) = 1;
        uint32_t v7 = sub_8010b44c(*(uint32_t*)(mips_r4 + 0x10), (uint32_t)v1) /* arguments inferred */;
        *(uint16_t*)(v7 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(v7 + 0x32) = *(uint16_t*)(mips_r4 + 0x32);
        *(uint16_t*)(v7 + 0x36) = *(uint16_t*)(mips_r4 + 0x36);
        v4 = g_800bf9b4;
        if (v4 == 3) {
            v5 = *(uint8_t*)(mips_r4 + 5);
            *(uint16_t*)(mips_r4 + 0x40) = 0xa;
            *(uint8_t*)(mips_r4 + 5) = v5 + 1;
        }
    }
    uint32_t v8 = *(uint32_t*)(mips_r4 + 0x10) + 0xdc;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(*(uint32_t*)v8 + 0x2c);
    *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(*(uint32_t*)v8 + 0x30) + 0x14;
    v3 = *(uint16_t*)(*(uint32_t*)v8 + 0x34) + 0xffffffc4;
    *(uint16_t*)(mips_r4 + 0x36) = v3;
    return v3;
}

/* === 0x8010bc8c sub_8010bc8c [status=complete, insns=75/75, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010bc8c(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v3 = *(uint8_t*)(mips_r4 + 3);
        if (*(uint8_t*)(mips_r4 + 3) != 0) return v3;
        return sub_8010baf8(mips_r4) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    v3 = *(uint8_t*)(mips_r4 + 3);
    *(uint8_t*)(mips_r4 + 4) = 1;
    if (*(uint8_t*)(mips_r4 + 3) != 0) return v3;
    uint32_t v4 = *(uint32_t*)(mips_r4 + 0x10);
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8010d490, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    *(uint16_t*)(mips_r4 + 0x5c) = 0;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 8) = 0;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(*(uint32_t*)(v4 + 0xdc) + 0x2c);
    *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(*(uint32_t*)(v4 + 0xdc) + 0x30) + 0x14;
    v3 = *(uint16_t*)(*(uint32_t*)(v4 + 0xdc) + 0x34) + 0xffffffb0;
    *(uint16_t*)(mips_r4 + 0x36) = v3;
    return v3;
}

/* === 0x8010bdb8 sub_8010bdb8 [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010bdb8(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = f_AllocateActor(mips_r4, 0, 3, 0x1e) /* arguments inferred */;
    if (v1 != 0) {
        *(uint32_t*)(v1 + 0x1c) = 0x8010bc8c;
        *(uint32_t*)(v1 + 0x10) = mips_r4;
    }
    return v1;
}

/* === 0x8010be04 sub_8010be04 [status=complete, insns=42/42, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010be04(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0x10);
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8010d490, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    *(uint16_t*)(mips_r4 + 0x5c) = 0;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 8) = 0;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(*(uint32_t*)(v1 + 0xdc) + 0x2c);
    *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(*(uint32_t*)(v1 + 0xdc) + 0x30) + 0x14;
    uint32_t v2 = *(uint16_t*)(*(uint32_t*)(v1 + 0xdc) + 0x34) + 0xffffffb0;
    *(uint16_t*)(mips_r4 + 0x36) = v2;
    return v2;
}

/* === 0x8010be30 sub_8010be30 [status=complete, insns=31/31, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010be30(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    *(uint32_t*)(mips_r16 + 0x3c) = mips_r2;
    f_StartActorTimedFrameSequence(/* unknown arguments */);
    *(uint8_t*)(mips_r16 + 0xd) = 0;
    *(uint16_t*)(mips_r16 + 0x5c) = 0;
    *(uint8_t*)(mips_r16 + 0xb) = 0x10;
    *(uint16_t*)(mips_r16 + 0x5a) = 0;
    *(uint8_t*)(mips_r16 + 0x47) = *(uint8_t*)(mips_r16 + 8) = 0;
    *(uint16_t*)(mips_r16 + 0x2e) = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xdc) + 0x2c);
    *(uint16_t*)(mips_r16 + 0x32) = (uint32_t)*(uint16_t*)(*(uint32_t*)(mips_r17 + 0xdc) + 0x30) + 0x14;
    uint32_t v1 = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xdc) + 0x34) + 0xffffffb0;
    *(uint16_t*)(mips_r16 + 0x36) = v1;
    return v1;
}

/* === 0x8010beac sub_8010beac [status=complete, insns=42/42, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010beac(uint32_t mips_r4) {
    uint32_t v2, v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 == 1) {
        *(uint8_t*)(mips_r4 + 1) = 1;
        *(uint16_t*)(mips_r4 + 0x4e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x4e) - 0x20;
        v2 = *(uint16_t*)(mips_r4 + 0x50);
        *(uint16_t*)(mips_r4 + 0x50) = v2 - 9;
        v3 = v2 + 0x4b;
        if ((int32_t)((v2 - 9) << 0x10) < 0) *(uint16_t*)(mips_r4 + 0x50) = v3;
        return v3;
    }
    uint32_t v4 = v1 ^ 0x80000000;
    uint32_t v5 = v4 ^ 0xffffffff;
    uint32_t v6 = ((v5 & 0x80000002) | ((v4 ^ 0x80000002 ^ 0xffffffff) & (v4 + 0x7ffffffe))) >> 0x1f;
    v3 = ((v5 & 0x80000004) | ((v4 ^ 0x80000004 ^ 0xffffffff) & (v4 + 0x7ffffffc))) >> 0x1f;
    if (v6 == 0) {
        if (v3 == 0) return v3;
        return f_DestroyActor(mips_r4, mips_r4 + 0x50, 1) /* arguments inferred */;
    }
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint16_t*)(mips_r4 + 0x48) = 0x400;
        *(uint16_t*)(mips_r4 + 0x4a) = 0;
        *(uint32_t*)(mips_r4 + 0x4c) = 0;
        *(uint16_t*)(mips_r4 + 0x50) = 0;
        *(uint8_t*)(mips_r4 + 1) = 1;
        *(uint16_t*)(mips_r4 + 0x4e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x4e) - 0x20;
        v2 = *(uint16_t*)(mips_r4 + 0x50);
        *(uint16_t*)(mips_r4 + 0x50) = v2 - 9;
        v3 = v2 + 0x4b;
        if ((int32_t)((v2 - 9) << 0x10) < 0) *(uint16_t*)(mips_r4 + 0x50) = v3;
        return v3;
    }
    return 0x400;
}

/* === 0x8010bf54 sub_8010bf54 [status=partial, insns=38/42, opaque=4] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010bf54() {
    extern uint32_t g_1f800090;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    g_1f800090 = 0;
    uint32_t v1 = unknown_mips_r17_8010bf94;
    do {
        sub_80031d24(unknown_mips_r16_8010bf94 + 0x2c, unknown_mips_r29_8010bf94 + 0x10, unknown_mips_r16_8010bf94 + 0x48) /* arguments inferred */;
        uint32_t v2 = (int16_t)*(uint16_t*)unknown_mips_r18_8010bf94;
        f_DrawPackedGouraudQuadStream(unknown_mips_r19_8010bf94 - 0x33f8, 0, 0, v2) /* arguments inferred */;
        v1 = v1 + 1;
        *(uint16_t*)(unknown_mips_r16_8010bf94 + 0x4e) = (uint32_t)*(uint16_t*)(unknown_mips_r16_8010bf94 + 0x4e) + 0x800;
        uint32_t v3 = v1 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    } while (v4 != 0);
    return v4;
}

/* === 0x8010bffc sub_8010bffc [status=complete, insns=156/156, opaque=0] === */
uint32_t sub_8010bffc(uint32_t mips_r4) {
    extern uint16_t g_1f8000f2, g_1f8000f0;
    extern uint32_t g_800ecf84;
    uint32_t v4, v9, v10, v13, v14, v19, v21, v24, v25, v30, v32;
    uint8_t v1 = *(uint8_t*)mips_r4;
    uint32_t v2 = g_800ecf84;
    if (v1 != 1) {
        uint32_t v3 = v1 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v4 == 0 || v1 != 0) return v4;
        *(uint8_t*)mips_r4 = 1;
        *(uint8_t*)(mips_r4 + 3) = 0;
        *(uint16_t*)(mips_r4 + 4) = *(uint16_t*)v2;
        *(uint16_t*)(mips_r4 + 6) = *(uint16_t*)(v2 + 2);
        *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)(v2 + 4);
        *(uint16_t*)(mips_r4 + 0xa) = *(uint16_t*)(v2 + 6);
        *(uint16_t*)(mips_r4 + 0xc) = *(uint16_t*)(v2 + 8);
        *(uint16_t*)(mips_r4 + 0xe) = *(uint16_t*)(v2 + 0xa);
        *(uint8_t*)(mips_r4 + 0x10) = *(uint8_t*)(v2 + 0xc);
        *(uint8_t*)(mips_r4 + 0x11) = *(uint8_t*)(v2 + 0xd);
        uint32_t v5 = *(uint16_t*)(v2 + 0xe);
        uint32_t v6 = *(uint16_t*)(v2 + 0x10);
        *(uint16_t*)(mips_r4 + 0x2c) = 0x900;
        *(uint16_t*)(mips_r4 + 0x2e) = 0x8e8;
        uint32_t v7 = v2 + 0x14 + v6;
        uint32_t v8 = v7 + v5;
        *(uint32_t*)(mips_r4 + 0x1c) = v8;
        *(uint32_t*)(mips_r4 + 0x18) = v2 + 0x14;
        *(uint32_t*)(mips_r4 + 0x14) = v7;
        *(uint32_t*)(mips_r4 + 0x34) = v8;
        *(uint16_t*)(mips_r4 + 0x30) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)((uint64_t)*(uint8_t*)(mips_r4 + 0x10) * 0x900) * 0x38e38e39) >> 0x20) >> 5);
        v4 = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)((uint64_t)*(uint8_t*)(mips_r4 + 0x11) * 0x8e8) * 0x38e38e39) >> 0x20) >> 5);
        *(uint16_t*)(mips_r4 + 0x32) = v4;
        *(uint8_t*)(mips_r4 + 0x38) = 1;
        v9 = 0x8010d392;
        v10 = 2;
        while ((int32_t)v10 >= 0) {
            *(uint8_t*)v9 = 0;
            v10 = v10 - 1;
            v9 = v9 - 1;
        }
        return v4;
    }
    uint32_t v11 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x2c) + 0x140) >> 1) - (uint32_t)((int32_t)((uint64_t)(int16_t)g_1f8000f2 * *(uint16_t*)(mips_r4 + 0x2c)) >> 12);
    if ((int32_t)v11 < 0) {
        uint32_t v12 = *(uint16_t*)(mips_r4 + 0x30);
        v13 = v11 + v12;
        while (true) {
            v14 = v13 + v12;
            if ((int32_t)v13 >= 0) break;
            v13 = v14;
        }
        v11 = v14 - v12;
    }
    uint32_t v15 = *(uint16_t*)(mips_r4 + 0x30);
    uint32_t v16 = v11 ^ 0x80000000;
    uint32_t v17 = v15 ^ 0x80000000;
    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
    if (v18 == 0) {
        v19 = v11 - v15;
        do {
            uint32_t v20 = v19 ^ 0x80000000;
            v21 = (((v20 ^ 0xffffffff) & v17) | ((v20 ^ v17 ^ 0xffffffff) & (v20 - v17))) >> 0x1f;
            v19 = v19 - v15;
        } while (v21 == 0);
        v11 = v19 + v15;
    }
    uint32_t v22 = (uint32_t)((int32_t)((uint64_t)(int16_t)g_1f8000f0 * *(uint16_t*)(mips_r4 + 0x2e)) >> 12) + ((uint32_t)*(uint8_t*)(mips_r4 + 0x11) << 3) - 0x20;
    if ((int32_t)v22 < 0) {
        uint32_t v23 = *(uint16_t*)(mips_r4 + 0x32);
        v24 = v22 + v23;
        while (true) {
            v25 = v24 + v23;
            if ((int32_t)v24 >= 0) break;
            v24 = v25;
        }
        v22 = v25 - v23;
    }
    uint32_t v26 = *(uint16_t*)(mips_r4 + 0x32);
    uint32_t v27 = v22 ^ 0x80000000;
    uint32_t v28 = v26 ^ 0x80000000;
    uint32_t v29 = (((v27 ^ 0xffffffff) & v28) | ((v27 ^ v28 ^ 0xffffffff) & (v27 - v28))) >> 0x1f;
    if (v29 == 0) {
        v30 = v22 - v26;
        do {
            uint32_t v31 = v30 ^ 0x80000000;
            v32 = (((v31 ^ 0xffffffff) & v28) | ((v31 ^ v28 ^ 0xffffffff) & (v31 - v28))) >> 0x1f;
            v30 = v30 - v26;
        } while (v32 == 0);
        v22 = v30 + v26;
    }
    uint32_t v33 = *(uint8_t*)(mips_r4 + 0x38) + 0xffffffff;
    *(uint8_t*)(mips_r4 + 0x38) = v33;
    if ((int32_t)(v33 << 0x18) <= 0) *(uint8_t*)(mips_r4 + 3) = 1;
    *(uint16_t*)(mips_r4 + 0x28) = v11;
    *(uint16_t*)(mips_r4 + 0x2a) = v22;
    return 1;
}

/* === 0x8010c26c sub_8010c26c [status=complete, insns=259/259, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010c26c(uint32_t mips_r4) {
    extern uint32_t g_800bf544, g_800ed8c8;
    uint32_t v32, v33, v34, v35, v51, v66;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint32_t v1 = (uint32_t)*(uint8_t*)(mips_r4 + 0x10) << 1;
    uint32_t v2 = (uint64_t)(int32_t)v1 * *(uint8_t*)(mips_r4 + 0x11);
    uint32_t v3 = *(uint16_t*)(mips_r4 + 0x28);
    uint32_t v4 = *(uint16_t*)(mips_r4 + 0x2a);
    uint32_t v5 = v4 - 0x78;
    int32_t v6 = v5 << 0x10;
    uint32_t v7 = (uint32_t)(v6 >> 20);
    if ((int32_t)v7 < 0) {
        uint32_t v8 = *(uint8_t*)(mips_r4 + 0x11);
        v7 = v7 + v8;
        while (true) {
            int32_t v9 = v7 << 0x10;
            if (v9 >= 0) break;
            v7 = v7 + v8;
        }
    }
    uint32_t v10 = (uint32_t)(int16_t)v7 ^ 0x80000000;
    uint32_t v11 = *(uint8_t*)(mips_r4 + 0x11) ^ 0x80000000;
    uint32_t v12 = (((v10 ^ 0xffffffff) & v11) | ((v10 ^ v11 ^ 0xffffffff) & (v10 - v11))) >> 0x1f;
    if (v12 == 0) {
        uint32_t v13 = *(uint8_t*)(mips_r4 + 0x11);
        v7 = v7 - v13;
        while (true) {
            uint32_t v14 = (uint32_t)(int16_t)v7 ^ 0x80000000;
            uint32_t v15 = (((v14 ^ 0xffffffff) & v11) | ((v14 ^ v11 ^ 0xffffffff) & (v14 - v11))) >> 0x1f;
            if (v15 != 0) break;
            v7 = v7 - v13;
        }
    }
    uint32_t v16 = (uint64_t)(int32_t)(uint32_t)(int16_t)v7 * (uint64_t)(int32_t)v1;
    int32_t v17 = (v3 - 0xa0) << 0x10;
    uint32_t v18 = (uint32_t)(v17 >> 20);
    if ((int32_t)v18 < 0) {
        uint32_t v19 = *(uint8_t*)(mips_r4 + 0x10);
        v18 = v18 + v19;
        while (true) {
            int32_t v20 = v18 << 0x10;
            if (v20 >= 0) break;
            v18 = v18 + v19;
        }
    }
    uint32_t v21 = (uint32_t)(int16_t)v18 ^ 0x80000000;
    uint32_t v22 = *(uint8_t*)(mips_r4 + 0x10) ^ 0x80000000;
    uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
    if (v23 == 0) {
        uint32_t v24 = *(uint8_t*)(mips_r4 + 0x10);
        v18 = v18 - v24;
        while (true) {
            uint32_t v25 = (uint32_t)(int16_t)v18 ^ 0x80000000;
            uint32_t v26 = (((v25 ^ 0xffffffff) & v22) | ((v25 ^ v22 ^ 0xffffffff) & (v25 - v22))) >> 0x1f;
            if (v26 != 0) break;
            v18 = v18 - v24;
        }
    }
    uint32_t v27 = v18 << 1;
    uint32_t v28 = g_800bf544;
    uint32_t v29 = v28;
    do {
        uint32_t v30 = v5 & 0xfff0;
        uint32_t v31 = (int16_t)v16;
        v32 = v29 - 0x10;
        v33 = v29;
        v34 = v27;
        v35 = v3 - 0xa0;
        while (true) {
            int32_t v36 = v34 << 0x10;
            v34 = v34 + 2;
            uint32_t v37 = (uint32_t)(int16_t)v34 ^ 0x80000000;
            uint32_t v38 = v1 ^ 0x80000000;
            uint32_t v39 = (((v37 ^ 0xffffffff) & v38) | ((v37 ^ v38 ^ 0xffffffff) & (v37 - v38))) >> 0x1f;
            uint32_t v40 = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0x14) + (v31 + (uint32_t)(v36 >> 16)));
            if (v39 == 0) v34 = 0;
            v29 = v33 + 0x10;
            *(uint32_t*)(v32 + 0x18) = (((v35 & 0xfff0) + (uint32_t)(int16_t)(0 - v3 + 0x98)) & 0xffff) | ((v30 + (uint32_t)(int16_t)(0 - v4 + 0x70)) << 0x10);
            *(uint16_t*)(v32 + 0x1c) = ((v40 << 4) & 0xf0) | ((v40 & 0xf0) << 8);
            v35 = v35 + 0x10;
            uint32_t v41 = *(uint16_t*)(mips_r4 + 6);
            *(uint8_t*)(v32 + 0x13) = 3;
            *(uint32_t*)(v32 + 0x14) = 0x7d808080;
            *(uint8_t*)(v32 + 0x17) = 0x7c;
            uint32_t v42 = (uint32_t)(int16_t)v35 ^ 0x80000000;
            uint32_t v43 = ((uint32_t)(v17 >> 16) + 0x160) ^ 0x80000000;
            uint32_t v44 = (((v42 ^ 0xffffffff) & v43) | ((v42 ^ v43 ^ 0xffffffff) & (v42 - v43))) >> 0x1f;
            *(uint16_t*)(v32 + 0x1e) = v41 + ((v40 & 0xf00) >> 2);
            v32 = v32 + 0x10;
            uint32_t v45 = v29 | 0x3000000;
            *(uint32_t*)v32 = v45;
            if (v44 == 0) break;
            v33 = v29;
        }
        v16 = v16 + v1;
        uint32_t v46 = (uint32_t)(int16_t)v16 ^ 0x80000000;
        uint32_t v47 = v2 ^ 0x80000000;
        uint32_t v48 = (((v46 ^ 0xffffffff) & v47) | ((v46 ^ v47 ^ 0xffffffff) & (v46 - v47))) >> 0x1f;
        if (v48 == 0) v16 = v16 - v2;
        v5 = v5 + 0x10;
        uint32_t v49 = (uint32_t)(int16_t)v5 ^ 0x80000000;
        uint32_t v50 = ((uint32_t)(v6 >> 16) + 0x100) ^ 0x80000000;
        v51 = (((v49 ^ 0xffffffff) & v50) | ((v49 ^ v50 ^ 0xffffffff) & (v49 - v50))) >> 0x1f;
    } while (v51 != 0);
    *(uint32_t*)v33 = (*(uint32_t*)v33 & 0xff000000) | *(uint32_t*)(g_800ed8c8 + 0x1ffc);
    uint32_t v52 = *(uint16_t*)(mips_r4 + 4);
    SetDrawMode(v29, 0, 0, v52, /*?*/ 0) /* arguments inferred */;
    *(uint32_t*)v29 = v28 | 0x2000000;
    *(uint32_t*)(g_800ed8c8 + 0x1ffc) = v29;
    g_800bf544 = v33 + 0x1c;
    uint32_t v53 = 0;
    uint32_t v54 = 0x8010d2fc;
    uint32_t v55 = 0x8010d306;
    do {
        uint32_t v56 = v53 - 0x7fef2c70;
        uint32_t v57 = *(uint8_t*)v56 + 0xffffffff;
        *(uint8_t*)v56 = v57;
        if ((int32_t)(v57 << 0x18) <= 0) {
            uint32_t v58 = *(uint32_t*)v54;
            uint32_t v59 = *(uint8_t*)v58;
            if (v59 == 0xff) *(uint32_t*)v54 = v58 - *(uint8_t*)(v58 + 1);
            uint32_t v60 = *(uint32_t*)v54;
            uint32_t v61 = *(uint32_t*)(v55 - 6);
            uint32_t v62 = (uint32_t)*(uint8_t*)v60 << 5;
            *(uint8_t*)v56 = *(uint8_t*)(v60 + 1);
            uint32_t v63 = v61 + v62;
            *(uint16_t*)(mips_r29 - 0x40) = *(uint16_t*)(v55 - 2);
            uint16_t v64 = *(uint16_t*)v55;
            *(uint16_t*)(mips_r29 - 0x3c) = 0x10;
            *(uint16_t*)(mips_r29 - 0x3a) = 1;
            *(uint16_t*)(mips_r29 - 0x3e) = v64;
            LoadImage(mips_r29 - 0x40, v63, v56) /* arguments inferred */;
            *(uint32_t*)v54 = *(uint32_t*)v54 + 2;
        }
        v53 = v53 + 1;
        v55 = v55 + 0xc;
        uint32_t v65 = v53 ^ 0x80000000;
        v66 = (((v65 ^ 0xffffffff) & 0x80000003) | ((v65 ^ 0x80000003 ^ 0xffffffff) & (v65 + 0x7ffffffd))) >> 0x1f;
        v54 = v54 + 0xc;
    } while (v66 != 0);
    return v66;
}

/* === 0x8010c678 sub_8010c678 [status=complete, insns=10/10, opaque=0] === */
uint32_t sub_8010c678() {
    uint32_t v1 = 2;
    uint32_t v2 = 0x8010d392;
    while ((int32_t)v1 >= 0) {
        *(uint8_t*)v2 = 0;
        v1 = v1 - 1;
        v2 = v2 - 1;
    }
    return v2;
}

/* === 0x8010c6a0 sub_8010c6a0 [status=complete, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010c6a0() {
    uint32_t v14;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = 0x8010d2fc;
    uint32_t v2 = 0;
    uint32_t v3 = 0x8010d306;
    do {
        uint32_t v4 = v2 - 0x7fef2c70;
        uint32_t v5 = *(uint8_t*)v4 + 0xffffffff;
        *(uint8_t*)v4 = v5;
        if ((int32_t)(v5 << 0x18) <= 0) {
            uint32_t v6 = *(uint32_t*)v1;
            uint32_t v7 = *(uint8_t*)v6;
            if (v7 == 0xff) *(uint32_t*)v1 = v6 - *(uint8_t*)(v6 + 1);
            uint32_t v8 = *(uint32_t*)v1;
            uint32_t v9 = *(uint32_t*)(v3 - 6);
            uint32_t v10 = (uint32_t)*(uint8_t*)v8 << 5;
            *(uint8_t*)v4 = *(uint8_t*)(v8 + 1);
            uint32_t v11 = v9 + v10;
            *(uint16_t*)(mips_r29 - 0x20) = *(uint16_t*)(v3 - 2);
            uint16_t v12 = *(uint16_t*)v3;
            *(uint16_t*)(mips_r29 - 0x1c) = 0x10;
            *(uint16_t*)(mips_r29 - 0x1a) = 1;
            *(uint16_t*)(mips_r29 - 0x1e) = v12;
            LoadImage(mips_r29 - 0x20, v11, v9, v4) /* arguments inferred */;
            *(uint32_t*)v1 = *(uint32_t*)v1 + 2;
        }
        v2 = v2 + 1;
        v3 = v3 + 0xc;
        uint32_t v13 = v2 ^ 0x80000000;
        v14 = (((v13 ^ 0xffffffff) & 0x80000003) | ((v13 ^ 0x80000003 ^ 0xffffffff) & (v13 + 0x7ffffffd))) >> 0x1f;
        v1 = v1 + 0xc;
    } while (v14 != 0);
    return v14;
}

/* === 0x8010c780 sub_8010c780 [status=complete, insns=7/7, opaque=0] === */
void sub_8010c780(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28) {
}

/* === 0x8010c79c sub_8010c79c [status=complete, insns=112/112, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010c79c() {
    extern uint32_t g_1f800138, g_8010d394, g_8010d398;
    uint32_t v24;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint16_t v2 = *(uint16_t*)(v1 + 0x54);
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v2 != 1) {
        if (v4 == 0) {
            if (v2 == 2) return 1;
            return 0;
        }
        if (v2 != 0) return 0;
        *(uint8_t*)(v1 + 0x6e) = 0;
        g_8010d394 = 0xe0;
        *(uint16_t*)(v1 + 0x54) = 1;
        g_8010d398 = 0;
    }
    uint32_t v5 = g_8010d394;
    uint32_t v6 = (v5 + 0x30b) ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x7ffffff0) | ((v6 ^ 0x7ffffff0 ^ 0xffffffff) & (v6 - 0x7ffffff0))) >> 0x1f;
    g_8010d394 = v5 - 1;
    if (v7 != 0) {
        uint32_t v8 = g_1f800138 + 0x54;
        uint16_t v9 = (uint32_t)*(uint16_t*)v8 + 1;
        *(uint16_t*)v8 = v9;
        return 0;
    }
    uint32_t v10 = g_8010d398;
    uint32_t v11 = v5 - 1 + (((v10 << 4) - v10) << 1);
    uint32_t v12 = v11 ^ 0x80000000;
    uint32_t v13 = (((v12 ^ 0xffffffff) & 0x7ffffff0) | ((v12 ^ 0x7ffffff0 ^ 0xffffffff) & (v12 - 0x7ffffff0))) >> 0x1f;
    if (v13 != 0) {
        g_8010d398 = v10 + 1;
        v11 = v5 - 1 + ((((v10 + 1) << 4) - (v10 + 1)) << 1);
    }
    uint32_t v14 = 0;
    do {
        uint32_t v15 = *(uint32_t*)(((g_8010d398 + v14) << 2) - 0x7fef2ce0);
        uint32_t v16 = v11 ^ 0x80000000;
        uint32_t v17 = (((v16 ^ 0xffffffff) & 0x800000f0) | ((v16 ^ 0x800000f0 ^ 0xffffffff) & (v16 + 0x7fffff10))) >> 0x1f;
        if (v15 == 0 || v17 == 0) return 0;
        uint32_t v18 = f_GetMenuTextLength(v15) /* arguments inferred */;
        uint32_t v19 = (int16_t)(0xa0 - (uint32_t)((int32_t)(v18 << 3) >> 1));
        int32_t v20 = v11 << 0x10;
        v11 = v11 + 0x1e;
        uint32_t v21 = (uint32_t)(v20 >> 16);
        *(uint32_t*)(mips_r29 - 0x28) = 1;
        uint32_t v22 = *(uint32_t*)(((g_8010d398 + v14) << 2) - 0x7fef2ce0);
        v14 = v14 + 1;
        f_DrawTallMenuText(v19, v21, 0, v22, /*?*/ 1) /* arguments inferred */;
        uint32_t v23 = v14 ^ 0x80000000;
        v24 = (((v23 ^ 0xffffffff) & 0x8000000d) | ((v23 ^ 0x8000000d ^ 0xffffffff) & (v23 + 0x7ffffff3))) >> 0x1f;
    } while (v24 != 0);
    return 0;
}

/* === 0x8010c89c sub_8010c89c [status=complete, insns=46/46, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010c89c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30) {
    uint32_t v13;
    uint32_t v1 = mips_r5;
    uint32_t v2 = mips_r16;
    do {
        uint32_t v3 = *(uint32_t*)(((*(uint32_t*)(mips_r18 - 0x2c68) + v2) << 2) + mips_r19);
        uint32_t v4 = v1 ^ 0x80000000;
        uint32_t v5 = (((v4 ^ 0xffffffff) & 0x800000f0) | ((v4 ^ 0x800000f0 ^ 0xffffffff) & (v4 + 0x7fffff10))) >> 0x1f;
        if (v3 == 0 || v5 == 0) break;
        uint32_t v6 = f_GetMenuTextLength(v3) /* arguments inferred */;
        uint32_t v7 = (int16_t)(0xa0 - (uint32_t)((int32_t)(v6 << 3) >> 1));
        int32_t v8 = v1 << 0x10;
        v1 = v1 + 0x1e;
        uint32_t v9 = (uint32_t)(v8 >> 16);
        uint32_t v10 = *(uint32_t*)(mips_r18 - 0x2c68);
        *(uint32_t*)(mips_r29 + 0x10) = 1;
        uint32_t v11 = *(uint32_t*)(((v10 + v2) << 2) + mips_r19);
        v2 = v2 + 1;
        f_DrawTallMenuText(v7, v9, 0, v11, /*?*/ 1) /* arguments inferred */;
        uint32_t v12 = v2 ^ 0x80000000;
        v13 = (((v12 ^ 0xffffffff) & 0x8000000d) | ((v12 ^ 0x8000000d ^ 0xffffffff) & (v12 + 0x7ffffff3))) >> 0x1f;
    } while (v13 != 0);
    return 0;
}

/* === 0x8010caec sub_8010caec [status=partial, insns=1/2, opaque=1] === */
void sub_8010caec() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

