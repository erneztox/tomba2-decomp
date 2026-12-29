/*
 * Tomba! 2 (USA, SCUS-94454) — A0L
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + A0L@0x80108f9c)
 * Range: 0x80108f9c..0x8011b3ec
 * Functions: 151 | Status: {'partial': 45, 'complete': 106}
 * Instructions: 9918/10281 exact (356 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 sub_80109024 [status=partial, insns=5/78, opaque=73] === */
void sub_80109024() {
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80109208 sub_80109208 [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109208(uint32_t mips_r4) {
    extern uint16_t g_800bf812;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = g_800bf812;
    bool v2 = (uint32_t)*(uint8_t*)(mips_r4 + 0x145) & 1;
    int32_t v3 = v1 << 0x10;
    if (v2 != 0) return v3;
    uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
    uint32_t v5 = ((uint32_t)(v3 >> 16) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x62)) ^ 0x80000000;
    uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
    uint32_t v7 = *(uint16_t*)(mips_r4 + 0x62);
    v3 = v1 - v7;
    if (v6 != 0) return v3;
    *(uint16_t*)(mips_r4 + 0x32) = v3;
    return f_ApplyTombaSupportedContactState(mips_r4, mips_r4, v1) /* arguments inferred */;
}

/* === 0x80109268 sub_80109268 [status=complete, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109268(uint32_t mips_r4) {
    extern uint8_t g_800bf816;
    extern uint16_t g_800bf812;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    int32_t v1 = g_800bf816;
    if (g_800bf816 == 0) return v1;
    uint32_t v2 = g_800bf812;
    bool v3 = (uint32_t)*(uint8_t*)(mips_r4 + 0x145) & 1;
    v1 = v2 << 0x10;
    if (v3 != 0) return v1;
    uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
    uint32_t v5 = ((uint32_t)(v1 >> 16) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x62)) ^ 0x80000000;
    uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
    uint32_t v7 = *(uint16_t*)(mips_r4 + 0x62);
    v1 = v2 - v7;
    if (v6 != 0) return v1;
    *(uint16_t*)(mips_r4 + 0x32) = v1;
    return f_ApplyTombaSupportedContactState(mips_r4, mips_r4, v2) /* arguments inferred */;
}

/* === 0x801092d8 sub_801092d8 [status=complete, insns=4/4, opaque=0] === */
uint32_t sub_801092d8() {
    extern uint32_t g_1f800080;
    return g_1f800080;
}

/* === 0x801092e8 sub_801092e8 [status=partial, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_801092e8(uint32_t mips_r4) {
    extern uint8_t g_800bfe55, g_800bf871, g_1f800137;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    g_800bfe55 = 0;
    f_ApplyTombaFacingYaw(/* unknown arguments */);
    uint32_t v1 = g_800bf871;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 6) | ((v1 ^ 6 ^ 0xffffffff) & (v1 - 6))) >> 0x1f;
    if (v2 == 0) {
        *(uint16_t*)(mips_r4 + 0x142) = 0;
        *(uint16_t*)(mips_r4 + 0x58) = 0;
        f_ResetTombaControlState(mips_r4) /* arguments inferred */;
        f_SetTombaAnimationIfChanged(mips_r4, 2, 0) /* arguments inferred */;
        g_1f800137 = 1;
        *(uint8_t*)(mips_r4 + 4) = 4;
        *(uint8_t*)(mips_r4 + 5) = 0x21;
        *(uint8_t*)(mips_r4 + 6) = *(uint8_t*)(mips_r4 + 7) = 0;
        return 0x21;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7060);
    __jump_indirect(v3);
}

/* === 0x80109450 sub_80109450 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109450(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    extern uint8_t g_1f800137;
    *(uint16_t*)(mips_r19 + 0x142) = 0;
    *(uint16_t*)(mips_r19 + 0x58) = 0;
    f_ResetTombaControlState(mips_r19) /* arguments inferred */;
    f_SetTombaAnimationIfChanged(mips_r19, 2, 0) /* arguments inferred */;
    g_1f800137 = 1;
    *(uint8_t*)(mips_r19 + 4) = 4;
    *(uint8_t*)(mips_r19 + 5) = 0x21;
    *(uint8_t*)(mips_r19 + 6) = *(uint8_t*)(mips_r19 + 7) = 0;
    return 0x21;
}

/* === 0x801094b8 sub_801094b8 [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_801094b8(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    v1 = (g_800bfa58 != 0) ? 0x27 : 0x26;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 9);
    if (*(uint8_t*)(mips_r4 + 9) == 0) return v2;
    uint32_t v3 = 0;
    uint32_t v4 = 0x801178e0;
    uint32_t v5 = mips_r4;
    do {
        uint32_t v6 = v5 + 0xc0;
        f_SetActorPartModel(*(uint32_t*)v6, v1, v3) /* arguments inferred */;
        *(uint16_t*)(*(uint32_t*)v6) = *(uint16_t*)(v4 + 2);
        v3 = v3 + 1;
        *(uint16_t*)(*(uint32_t*)v6 + 2) = *(uint16_t*)(v4 + 4);
        uint16_t v7 = *(uint16_t*)(v4 + 6);
        v4 = v4 + 8;
        *(uint16_t*)(*(uint32_t*)v6 + 4) = v7;
        uint32_t v8 = v3 ^ 0x80000000;
        uint32_t v9 = *(uint8_t*)(mips_r4 + 9) ^ 0x80000000;
        v2 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
        v5 = v5 + 4;
    } while (v2 != 0);
    return v2;
}

/* === 0x8010957c f_UpdateEndingIllustrationTransition [status=partial, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateEndingIllustrationTransition(uint32_t mips_r4) {
    extern uint8_t g_800bfa55;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    if (v1 == 0) {
        f_SetDoubleBufferedClearColor(0, 0, 0) /* arguments inferred */;
        f_PlayOrStopVoiceLine(0xb) /* arguments inferred */;
        g_800bfa55 = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        uint8_t v2 = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
        *(uint8_t*)(mips_r4 + 2) = v2;
        f_ResetEndingIllustrationState(/* unknown arguments */);
        *(uint16_t*)(mips_r4 + 0x6a) = 0x1f;
        return f_DrawFullscreenOverlay(0xffffff, 0, 0) /* arguments inferred */;
    }
    if (v1 != 1) return 1;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v4 = (((v3 ^ 0xffffffff) & 6) | ((v3 ^ 6 ^ 0xffffffff) & (v3 - 6))) >> 0x1f;
    if (v4 == 0) return 0x80110000;
    uint32_t v5 = *(uint32_t*)((v3 << 2) - 0x7fef7048);
    __jump_indirect(v5);
}

/* === 0x8010983c f_UpdateEndingArea1CameraSequence [status=partial, insns=146/146, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateEndingArea1CameraSequence(uint32_t mips_r4) {
    extern uint8_t g_800bf80f, g_800bf839, g_800bfa55;
    extern uint16_t g_800bf83a;
    uint32_t v11;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    if (v1 != 0) {
        if (v1 == 1) {
            uint8_t v2 = *(uint8_t*)(mips_r4 + 3);
            uint32_t v3 = v2 ^ 0x80000000;
            uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
            if (v2 == v1) {
                if (g_800bf80f == 0) {
                    *(uint8_t*)(mips_r4 + 3) = 2;
                    g_800bfa55 = 5;
                }
            } else if (v4 != 0) {
                if (v2 == 0) {
                    g_800bf80f = v1;
                    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                    uint8_t v6 = (uint32_t)*(uint8_t*)(mips_r4 + 3) + 1;
                    *(uint8_t*)(mips_r4 + 3) = v6;
                    f_SetCameraTransform(mips_r4, (((v5 << 1) + v5) << 2) - 0x7feece44) /* arguments inferred */;
                }
            } else if (v2 != 2) {
                if (v2 == 3) {
                    uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                    if (v7 != 0xffffffff) {
                        f_SetCameraTransform(mips_r4, (((v7 << 1) + v7) << 2) - 0x7feece44) /* arguments inferred */;
                        uint32_t v8 = (uint32_t)*(uint16_t*)(mips_r4 + 0x6a) + 1;
                        *(uint16_t*)(mips_r4 + 0x6a) = v8;
                        uint32_t v9 = (int16_t)v8;
                        uint32_t v10 = (int16_t)*(uint16_t*)((((v9 << 1) + v9) << 2) - 0x7feece44);
                        if (v10 == 0) *(uint16_t*)(mips_r4 + 0x6a) = 0xffff;
                    }
                }
            } else {
                v11 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                if (v11 != 0xffffffff) {
                    uint32_t v12 = ((v11 << 1) + v11) << 2;
                    f_SetCameraTransform(mips_r4, v12 - 0x7feece44) /* arguments inferred */;
                    uint32_t v13 = (uint32_t)*(uint16_t*)(mips_r4 + 0x6a) + 1;
                    *(uint16_t*)(mips_r4 + 0x6a) = v13;
                    uint32_t v14 = (int16_t)v13;
                    uint32_t v15 = (int16_t)*(uint16_t*)((((v14 << 1) + v14) << 2) - 0x7feece44);
                    if (v15 == 0) *(uint16_t*)(mips_r4 + 0x6a) = 0xffff;
                    v11 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                }
                uint32_t v16 = v11 ^ 0x80000000;
                uint32_t v17 = (((v16 ^ 0xffffffff) & 0x800000dd) | ((v16 ^ 0x800000dd ^ 0xffffffff) & (v16 + 0x7fffff23))) >> 0x1f;
                if (v17 == 0) {
                    *(uint8_t*)(mips_r4 + 3) = 0;
                    *(uint8_t*)(mips_r4 + 2) = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
                    g_800bf80f = 2;
                    g_800bf839 = 3;
                    g_800bf83a = 0x1502;
                }
            }
        }
        return f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    }
    uint32_t v18 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v19 = (((v18 ^ 0xffffffff) & 5) | ((v18 ^ 5 ^ 0xffffffff) & (v18 - 5))) >> 0x1f;
    if (v19 == 0) {
        return f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    }
    uint32_t v20 = *(uint32_t*)((v18 << 2) - 0x7fef7030);
    __jump_indirect(v20);
}

/* === 0x80109c64 f_UpdateEndingArea2CameraSequence [status=partial, insns=23/23, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEndingArea2CameraSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 2);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xa) | ((v1 ^ 0xa ^ 0xffffffff) & (v1 - 0xa))) >> 0x1f;
    if (v2 == 0) {
        return f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7018);
    __jump_indirect(v3);
}

/* === 0x80109fb8 f_UpdateEndingArea4CameraSequence [status=partial, insns=23/23, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEndingArea4CameraSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 2);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) {
        return f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6ff0);
    __jump_indirect(v3);
}

/* === 0x8010a200 f_UpdateEndingArea5MysteryCameraSequence [status=partial, insns=29/29, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEndingArea5MysteryCameraSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 2);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    if (v2 == 0) {
        return f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fd0);
    __jump_indirect(v3);
}

/* === 0x8010a3dc sub_8010a3dc [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8010a3dc(uint32_t mips_r4, uint32_t mips_r5, uint16_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint16_t g_1f8000da, g_1f8000d2;
    extern uint32_t g_1f80024c;
    *(uint16_t*)(mips_r18 + 0x6a) = mips_r6;
    *(uint8_t*)(mips_r18 + 2) = mips_r2 + 1;
    f_SetCameraTransform(/* unknown arguments */);
    uint32_t v1 = g_1f80024c;
    f_SetCameraFocusPosition(v1 + 0x2c) /* arguments inferred */;
    uint32_t v2 = (int16_t)(g_1f8000da - (uint32_t)*(uint16_t*)(v1 + 0x36));
    uint32_t v3 = (int16_t)(g_1f8000d2 - (uint32_t)*(uint16_t*)(v1 + 0x2e));
    *(uint16_t*)(mips_r18 + 0x52) = ratan2(0 - v2, v3) /* arguments inferred */ & 0xfff;
    *(uint32_t*)(mips_r18 + 0x58) = SquareRoot0((uint32_t)((uint64_t)(int32_t)v3 * (uint64_t)(int32_t)v3) + (uint32_t)((uint64_t)(int32_t)v2 * (uint64_t)(int32_t)v2)) /* arguments inferred */;
    *(uint16_t*)(mips_r18 + 0x7c) = *(uint16_t*)(mips_r18 + 0x7a) = 0;
    *(uint16_t*)(mips_r18 + 0x78) = 0;
    return f_SnapCameraPositionAndRebuildView(mips_r18, mips_r18 + 0x38) /* arguments inferred */;
}

/* === 0x8010a680 sub_8010a680 [status=partial, insns=23/23, opaque=0] === */
uint32_t sub_8010a680() {
    extern uint8_t g_800bf871, g_800bf84c;
    uint32_t v1 = g_800bf871;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 6) | ((v1 ^ 6 ^ 0xffffffff) & (v1 - 6))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v2 == 0) {
        g_800bf84c = 1;
        return 1;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fb0);
    __jump_indirect(v3);
}

/* === 0x8010a768 sub_8010a768 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010a768(uint32_t mips_r4) {
    extern uint8_t g_800bfa55;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (*(uint8_t*)(mips_r4 + 2) != 0) return 0x800c0000;
    g_800bfa55 = 0;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x64) | 0x80;
    *(uint8_t*)(mips_r4 + 0x64) = v1;
    f_SetCameraTransform(mips_r4, 0x80114f5c) /* arguments inferred */;
    f_SnapCameraPositionAndRebuildView(mips_r4, mips_r4 + 0x38) /* arguments inferred */;
    uint32_t v2 = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
    *(uint8_t*)(mips_r4 + 2) = v2;
    return v2;
}

/* === 0x8010a7d0 sub_8010a7d0 [status=complete, insns=2/2, opaque=0] === */
void sub_8010a7d0() {
}

/* === 0x8010a7e0 f_SpawnEndingActorsFromPlacementTable [status=complete, insns=94/94, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SpawnEndingActorsFromPlacementTable(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_800bf810, g_800bf812, g_800bf814;
    uint8_t v5, v10;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v15;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint16_t*)(mips_r4 + 8) = 0;
    uint32_t v1 = *(uint32_t*)((mips_r5 << 2) - 0x7feeabb8);
    uint32_t v2 = *(uint8_t*)v1;
    if (v2 == 0xff) return 0x800c0000;
    uint32_t v3 = v1 + 0xc;
    while (true) {
        bool v4 = mips_r5 == 0;
        if (v4 || (v12 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) ^ 0x80000000, v13 = (((v12 ^ 0xffffffff) & 0x8000000f) | ((v12 ^ 0x8000000f ^ 0xffffffff) & (v12 + 0x7ffffff1))) >> 0x1f, v13 != 0)) {
            v5 = *(uint8_t*)(v3 - 2);
            if (v5 != 0 && v5 == 1) {
                g_800bf810 = *(uint16_t*)(v3 - 8);
                g_800bf812 = *(uint16_t*)(v3 - 6);
                g_800bf814 = *(uint16_t*)(v3 - 4);
            }
            v6 = *(uint8_t*)v1;
            v7 = *(uint8_t*)(v3 - 0xb);
            v8 = *(uint8_t*)(v3 - 0xa);
            v9 = f_AllocateActor(mips_r4, v6, v7, v8) /* arguments inferred */;
            if (v9 != 0) {
                *(uint32_t*)(v9 + 0x2c) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 8) << 0x10;
                *(uint32_t*)(v9 + 0x30) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 6) << 0x10;
                *(uint32_t*)(v9 + 0x34) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 4) << 0x10;
                v10 = *(uint8_t*)(v3 - 9);
                *(uint16_t*)(v9 + 0x54) = *(uint16_t*)(v9 + 0x56) = *(uint16_t*)(v9 + 0x58) = 0;
                *(uint8_t*)(v9 + 3) = v10;
                v11 = *(uint32_t*)v3;
                *(uint32_t*)(v9 + 0x1c) = v11;
                if (!v4) {
                    *(uint32_t*)(mips_r4 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) << 2) + 0xc) = v9;
                    *(uint16_t*)(mips_r4 + 8) = (uint32_t)*(uint16_t*)(mips_r4 + 8) + 1;
                }
            }
        }
        v1 = v1 + 0x10;
        uint32_t v14 = *(uint8_t*)v1;
        v3 = v3 + 0x10;
        if (v14 == 0xff) {
            v15 = 0xff;
            break;
        }
    }
    return v15;
}

/* === 0x8010a958 f_UpdateEndingSceneController [status=complete, insns=61/61, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t f_UpdateEndingSceneController(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_800bed80;
    extern uint32_t g_800bf850;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (f_UpdateInteriorSceneHandoff(mips_r4, mips_r5, 1) /* arguments inferred */ != 0) {
            uint32_t v4 = *(uint8_t*)(mips_r4 + 3);
            f_SpawnEndingActorsFromPlacementTable(mips_r4, v4) /* arguments inferred */;
        }
        f_PruneRetiredInteriorSceneChildren(mips_r4) /* arguments inferred */;
        uint32_t v5 = (int16_t)g_800bed80;
        if (v5 != 0xb) return 0x800c0000;
        v3 = g_800bf850;
        if (v3 == 0) return v3;
        v3 = SsSeqSetDecrescendo(0xb, 0x7f, 0x21c) /* arguments inferred */;
        g_800bf850 = 0;
        return v3;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_SetCommonAudioMixTarget(mips_r4, mips_r5, 1) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    *(uint8_t*)(mips_r4 + 4) = 1;
    f_SpawnEndingActorsFromPlacementTable(mips_r4, 0, 1) /* arguments inferred */;
    f_ConfigureSoundEffectVoicePartitions(0) /* arguments inferred */;
    f_RefreshSoundEffectHandleLifetime_80075d24(0x1fff) /* arguments inferred */;
    g_800bf850 = 0;
    return 0x800c0000;
}

/* === 0x8010aa20 sub_8010aa20 [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010aa20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = SsSeqSetDecrescendo(0xb, mips_r5, 0x21c) /* arguments inferred */;
    *(uint32_t*)(mips_r16 + 0x48) = 0;
    return v1;
}

/* === 0x8010aa4c sub_8010aa4c [status=partial, insns=168/189, opaque=21] === */
uint32_t sub_8010aa4c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v14, v18, v24, v33, v34, v37, v38;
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
        *(uint32_t*)(unknown_mips_r8_8010aaa0 - 0x20) = *(uint32_t*)unknown_mips_r13_8010aaa0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010aab0 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010aab0 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010aab0 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010aab0 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010aad0 = unknown_mips_r12_8010aad0;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010aad0 < 0) {
            v1 = unknown_mips_r10_8010aad0;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010aaec - 0x14) = unknown_mips_r3_8010aaec & unknown_mips_r15_8010aaec;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010aaf8 <= 0) {
                v1 = unknown_mips_r10_8010aaf8;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_8010ab60:
                    if (v6 != 0) {
                        *(uint32_t*)(unknown_mips_r8_8010ab14 - 8) = (unknown_mips_r3_8010ab14 << 4) & unknown_mips_r15_8010ab14;
                        v7 = (unknown_mips_r3_8010ab14 >> 0x18) & 3;
                    L_8010aba4:
                        if (v7 == 1) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v8 = *(uint32_t*)unknown_mips_r29_8010abcc;
                            uint32_t v9 = *(uint32_t*)(unknown_mips_r29_8010abcc + 4) ^ 0x80000000;
                            uint32_t v10 = v8 ^ 0x80000000;
                            uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                            if (v11 == 0) {
                                uint32_t v12 = *(uint32_t*)(unknown_mips_r29_8010abcc + 8) ^ 0x80000000;
                                uint32_t v13 = (((v12 ^ 0xffffffff) & v9) | ((v12 ^ v9 ^ 0xffffffff) & (v12 - v9))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)*(uint32_t*)(unknown_mips_r29_8010abcc + 8) >> 2);
                                if (v13 != 0) {
                                    v8 = *(uint32_t*)(unknown_mips_r29_8010abcc + 4);
                                    v14 = (uint32_t)((int32_t)v8 >> 2);
                                }
                            } else {
                                uint32_t v15 = *(uint32_t*)(unknown_mips_r29_8010abcc + 8) ^ 0x80000000;
                                uint32_t v16 = (((v15 ^ 0xffffffff) & v10) | ((v15 ^ v10 ^ 0xffffffff) & (v15 - v10))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)*(uint32_t*)(unknown_mips_r29_8010abcc + 8) >> 2);
                                if (v16 != 0) v14 = (uint32_t)((int32_t)v8 >> 2);
                            }
                            uint32_t v17 = v14 + 0x64;
                            *(uint32_t*)unknown_mips_r9_8010abcc = v17;
                        } else if (v7 == 2) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v18 = *(uint32_t*)(unknown_mips_r29_8010ac3c + 0xc);
                            uint32_t v19 = *(uint32_t*)(unknown_mips_r29_8010ac3c + 0x10) ^ 0x80000000;
                            uint32_t v20 = v18 ^ 0x80000000;
                            uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                            if (v21 == 0) {
                                uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010ac3c + 0x14) ^ 0x80000000;
                                uint32_t v23 = (((v22 ^ 0xffffffff) & v19) | ((v22 ^ v19 ^ 0xffffffff) & (v22 - v19))) >> 0x1f;
                                v24 = (uint32_t)((int32_t)*(uint32_t*)(unknown_mips_r29_8010ac3c + 0x14) >> 2);
                                if (v23 != 0) {
                                    v18 = *(uint32_t*)(unknown_mips_r29_8010ac3c + 0x10);
                                    v24 = (uint32_t)((int32_t)v18 >> 2);
                                }
                            } else {
                                uint32_t v25 = *(uint32_t*)(unknown_mips_r29_8010ac3c + 0x14) ^ 0x80000000;
                                uint32_t v26 = (((v25 ^ 0xffffffff) & v20) | ((v25 ^ v20 ^ 0xffffffff) & (v25 - v20))) >> 0x1f;
                                v24 = (uint32_t)((int32_t)*(uint32_t*)(unknown_mips_r29_8010ac3c + 0x14) >> 2);
                                if (v26 != 0) v24 = (uint32_t)((int32_t)v18 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010ac3c = v24;
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        }
                        uint32_t v27 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010ac9c >> 10);
                        uint32_t v28 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010ac9c, v27 & 0x1f) + (v27 << 9);
                        *(uint32_t*)unknown_mips_r9_8010ac9c = v28;
                        uint32_t v29 = ((((v28 - 4) ^ 0xffffffff) & 0x7fc) | (((v28 - 4) ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
                        if (v29 == 0) *(uint32_t*)unknown_mips_r9_8010ac9c = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010ac9c < 0) {
                            v1 = unknown_mips_r10_8010ac9c;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010ac9c = *(uint16_t*)unknown_mips_r11_8010ac9c;
                            uint32_t v30 = unknown_mips_r5_8010ac9c + (*(uint32_t*)unknown_mips_r9_8010ac9c << 2);
                            *(uint32_t*)unknown_mips_r10_8010ac9c = *(uint32_t*)v30 | 0x9000000;
                            *(uint32_t*)v30 = unknown_mips_r10_8010ac9c;
                            v1 = unknown_mips_r10_8010ac9c + 0x28;
                        }
                    } else {
                        uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 0xe);
                        uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                        if (v32 != 0 || (v33 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 2), v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f, v34 != 0)) {
                            *(uint32_t*)(unknown_mips_r8_8010ab14 - 8) = (unknown_mips_r3_8010ab14 << 4) & unknown_mips_r15_8010ab14;
                            v7 = (unknown_mips_r3_8010ab14 >> 0x18) & 3;
                            goto L_8010aba4;
                        }
                        v1 = unknown_mips_r10_8010ab14;
                    }
                } else {
                    uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 0x10);
                    uint32_t v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f;
                    if (v36 != 0 || (v37 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 4), v38 = (((v37 ^ 0xffffffff) & 0x140) | ((v37 ^ 0x140 ^ 0xffffffff) & (v37 - 0x140))) >> 0x1f, v38 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010ab14 - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_8010ab60;
                    }
                    v1 = unknown_mips_r10_8010ab14;
                }
            }
        }
        v2 = unknown_mips_r13_8010aad0 + 0x24;
    } while (unknown_mips_r6_8010aad0 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010ad40 sub_8010ad40 [status=partial, insns=194/222, opaque=28] === */
uint32_t sub_8010ad40(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v12, v18, v19, v20, v24, v30, v31, v40, v41, v42, v43, v46, v47, v48, v49;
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
        *(uint32_t*)(unknown_mips_r8_8010ad98 - 0x2c) = *(uint32_t*)unknown_mips_r13_8010ad98 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010adb0 - 0x20) = (unknown_mips_r3_8010adb0 << 4) & unknown_mips_r15_8010adb0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010adc4 = unknown_mips_r12_8010adc4;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adc4 < 0) {
            v1 = unknown_mips_r10_8010adc4;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ade0 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010ade0 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adf0 <= 0) {
                v1 = unknown_mips_r10_8010adf0;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ae1c - 0x14) = unknown_mips_r3_8010ae1c & unknown_mips_r15_8010ae1c;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ae28 - 8) = (unknown_mips_r3_8010ae28 << 4) & unknown_mips_r15_8010ae28;
                *(uint32_t*)(unknown_mips_r8_8010ae28 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010ae28 - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010ae44 = unknown_mips_r12_8010ae44;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae44 < 0) {
                    v1 = unknown_mips_r10_8010ae44;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_8010aec0:
                        if (v6 != 0) {
                            v7 = (unknown_mips_r3_8010ae60 >> 0x18) & 3;
                        L_8010af0c:
                            if (v7 == 1) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v8 = *(uint32_t*)(unknown_mips_r29_8010af3c + 4);
                                uint32_t v9 = v8 ^ 0x80000000;
                                uint32_t v10 = *(uint32_t*)unknown_mips_r29_8010af3c ^ 0x80000000;
                                uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                                if (v11 != 0) v8 = *(uint32_t*)unknown_mips_r29_8010af3c;
                                v12 = *(uint32_t*)(unknown_mips_r29_8010af3c + 0xc);
                                uint32_t v13 = v12 ^ 0x80000000;
                                uint32_t v14 = v13 ^ 0xffffffff;
                                uint32_t v15 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8) ^ 0x80000000;
                                uint32_t v16 = ((v14 & v15) | ((v13 ^ v15 ^ 0xffffffff) & (v13 - v15))) >> 0x1f;
                                uint32_t v17 = v8 ^ 0x80000000;
                                v18 = ((v14 & v17) | ((v13 ^ v17 ^ 0xffffffff) & (v13 - v17))) >> 0x1f;
                                if (v16 != 0) {
                                    v18 = (((v15 ^ 0xffffffff) & v17) | ((v15 ^ v17 ^ 0xffffffff) & (v15 - v17))) >> 0x1f;
                                    v12 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8);
                                }
                                v19 = (uint32_t)((int32_t)v12 >> 2);
                                if (v18 != 0) v19 = (uint32_t)((int32_t)v8 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010af3c = v19;
                            } else if (v7 == 2) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v20 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x14);
                                uint32_t v21 = v20 ^ 0x80000000;
                                uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10) ^ 0x80000000;
                                uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
                                if (v23 != 0) v20 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10);
                                v24 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x1c);
                                uint32_t v25 = v24 ^ 0x80000000;
                                uint32_t v26 = v25 ^ 0xffffffff;
                                uint32_t v27 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18) ^ 0x80000000;
                                uint32_t v28 = ((v26 & v27) | ((v25 ^ v27 ^ 0xffffffff) & (v25 - v27))) >> 0x1f;
                                uint32_t v29 = v20 ^ 0x80000000;
                                v30 = ((v26 & v29) | ((v25 ^ v29 ^ 0xffffffff) & (v25 - v29))) >> 0x1f;
                                if (v28 != 0) {
                                    v30 = (((v27 ^ 0xffffffff) & v29) | ((v27 ^ v29 ^ 0xffffffff) & (v27 - v29))) >> 0x1f;
                                    v24 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18);
                                }
                                v31 = (uint32_t)((int32_t)v24 >> 2);
                                if (v30 != 0) v31 = (uint32_t)((int32_t)v20 >> 2);
                                uint32_t v32 = v31 + 0x64;
                                *(uint32_t*)unknown_mips_r9_8010afac = v32;
                            } else {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            }
                            uint32_t v33 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c >> 10);
                            uint32_t v34 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010b00c, v33 & 0x1f) + (v33 << 9);
                            *(uint32_t*)unknown_mips_r9_8010b00c = v34;
                            uint32_t v35 = ((((v34 - 4) ^ 0xffffffff) & 0x7fc) | (((v34 - 4) ^ 0x7fc ^ 0xffffffff) & (v34 - 0x800))) >> 0x1f;
                            if (v35 == 0) *(uint32_t*)unknown_mips_r9_8010b00c = 0xffffffff;
                            if ((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c < 0) {
                                v1 = unknown_mips_r10_8010b00c;
                            } else {
                                uint32_t v36 = *(uint32_t*)unknown_mips_r11_8010b00c;
                                *(uint32_t*)(unknown_mips_r8_8010b00c - 0xc) = v36;
                                *(uint32_t*)unknown_mips_r8_8010b00c = v36 >> 0x10;
                                uint32_t v37 = unknown_mips_r5_8010b00c + (*(uint32_t*)unknown_mips_r9_8010b00c << 2);
                                *(uint32_t*)unknown_mips_r10_8010b00c = *(uint32_t*)v37 | 0xc000000;
                                *(uint32_t*)v37 = unknown_mips_r10_8010b00c;
                                v1 = unknown_mips_r10_8010b00c + 0x34;
                            }
                        } else {
                            uint32_t v38 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1a);
                            uint32_t v39 = (((v38 ^ 0xffffffff) & 0xf0) | ((v38 ^ 0xf0 ^ 0xffffffff) & (v38 - 0xf0))) >> 0x1f;
                            if (v39 != 0 || (v40 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0xe), v41 = (((v40 ^ 0xffffffff) & 0xf0) | ((v40 ^ 0xf0 ^ 0xffffffff) & (v40 - 0xf0))) >> 0x1f, v41 != 0) || (v42 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 2), v43 = (((v42 ^ 0xffffffff) & 0xf0) | ((v42 ^ 0xf0 ^ 0xffffffff) & (v42 - 0xf0))) >> 0x1f, v43 != 0)) {
                                v7 = (unknown_mips_r3_8010ae60 >> 0x18) & 3;
                                goto L_8010af0c;
                            }
                            v1 = unknown_mips_r10_8010ae60;
                        }
                    } else {
                        uint32_t v44 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1c);
                        uint32_t v45 = (((v44 ^ 0xffffffff) & 0x140) | ((v44 ^ 0x140 ^ 0xffffffff) & (v44 - 0x140))) >> 0x1f;
                        if (v45 != 0 || (v46 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x10), v47 = (((v46 ^ 0xffffffff) & 0x140) | ((v46 ^ 0x140 ^ 0xffffffff) & (v46 - 0x140))) >> 0x1f, v47 != 0) || (v48 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 4), v49 = (((v48 ^ 0xffffffff) & 0x140) | ((v48 ^ 0x140 ^ 0xffffffff) & (v48 - 0x140))) >> 0x1f, v49 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_8010aec0;
                        }
                        v1 = unknown_mips_r10_8010ae60;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_8010adc4 + 0x2c;
    } while (unknown_mips_r6_8010adc4 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010ad68 sub_8010ad68 [status=partial, insns=184/212, opaque=28] === */
uint32_t sub_8010ad68() {
    extern uint32_t g_800bf544;
    uint32_t v1, v4, v5, v6, v7, v11, v17, v18, v19, v23, v29, v30, v39, v40, v41, v42, v45, v46, v47, v48;
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010ad98 - 0x2c) = *(uint32_t*)unknown_mips_r13_8010ad98 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010adb0 - 0x20) = (unknown_mips_r3_8010adb0 << 4) & unknown_mips_r15_8010adb0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010adc4 = unknown_mips_r12_8010adc4;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adc4 < 0) {
            v1 = unknown_mips_r10_8010adc4;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ade0 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010ade0 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adf0 <= 0) {
                v1 = unknown_mips_r10_8010adf0;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ae1c - 0x14) = unknown_mips_r3_8010ae1c & unknown_mips_r15_8010ae1c;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ae28 - 8) = (unknown_mips_r3_8010ae28 << 4) & unknown_mips_r15_8010ae28;
                *(uint32_t*)(unknown_mips_r8_8010ae28 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010ae28 - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010ae44 = unknown_mips_r12_8010ae44;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae44 < 0) {
                    v1 = unknown_mips_r10_8010ae44;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v2 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x28);
                    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x140) | ((v2 ^ 0x140 ^ 0xffffffff) & (v2 - 0x140))) >> 0x1f;
                    if (v3 != 0) {
                        v4 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x26);
                        v5 = (((v4 ^ 0xffffffff) & 0xf0) | ((v4 ^ 0xf0 ^ 0xffffffff) & (v4 - 0xf0))) >> 0x1f;
                    L_8010aec0:
                        if (v5 != 0) {
                            v6 = (unknown_mips_r3_8010ae60 >> 0x18) & 3;
                        L_8010af0c:
                            if (v6 == 1) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_8010af3c + 4);
                                uint32_t v8 = v7 ^ 0x80000000;
                                uint32_t v9 = *(uint32_t*)unknown_mips_r29_8010af3c ^ 0x80000000;
                                uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                                if (v10 != 0) v7 = *(uint32_t*)unknown_mips_r29_8010af3c;
                                v11 = *(uint32_t*)(unknown_mips_r29_8010af3c + 0xc);
                                uint32_t v12 = v11 ^ 0x80000000;
                                uint32_t v13 = v12 ^ 0xffffffff;
                                uint32_t v14 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8) ^ 0x80000000;
                                uint32_t v15 = ((v13 & v14) | ((v12 ^ v14 ^ 0xffffffff) & (v12 - v14))) >> 0x1f;
                                uint32_t v16 = v7 ^ 0x80000000;
                                v17 = ((v13 & v16) | ((v12 ^ v16 ^ 0xffffffff) & (v12 - v16))) >> 0x1f;
                                if (v15 != 0) {
                                    v17 = (((v14 ^ 0xffffffff) & v16) | ((v14 ^ v16 ^ 0xffffffff) & (v14 - v16))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010af3c = v18;
                            } else if (v6 == 2) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v19 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x14);
                                uint32_t v20 = v19 ^ 0x80000000;
                                uint32_t v21 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10) ^ 0x80000000;
                                uint32_t v22 = (((v20 ^ 0xffffffff) & v21) | ((v20 ^ v21 ^ 0xffffffff) & (v20 - v21))) >> 0x1f;
                                if (v22 != 0) v19 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10);
                                v23 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x1c);
                                uint32_t v24 = v23 ^ 0x80000000;
                                uint32_t v25 = v24 ^ 0xffffffff;
                                uint32_t v26 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18) ^ 0x80000000;
                                uint32_t v27 = ((v25 & v26) | ((v24 ^ v26 ^ 0xffffffff) & (v24 - v26))) >> 0x1f;
                                uint32_t v28 = v19 ^ 0x80000000;
                                v29 = ((v25 & v28) | ((v24 ^ v28 ^ 0xffffffff) & (v24 - v28))) >> 0x1f;
                                if (v27 != 0) {
                                    v29 = (((v26 ^ 0xffffffff) & v28) | ((v26 ^ v28 ^ 0xffffffff) & (v26 - v28))) >> 0x1f;
                                    v23 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18);
                                }
                                v30 = (uint32_t)((int32_t)v23 >> 2);
                                if (v29 != 0) v30 = (uint32_t)((int32_t)v19 >> 2);
                                uint32_t v31 = v30 + 0x64;
                                *(uint32_t*)unknown_mips_r9_8010afac = v31;
                            } else {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            }
                            uint32_t v32 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c >> 10);
                            uint32_t v33 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010b00c, v32 & 0x1f) + (v32 << 9);
                            *(uint32_t*)unknown_mips_r9_8010b00c = v33;
                            uint32_t v34 = ((((v33 - 4) ^ 0xffffffff) & 0x7fc) | (((v33 - 4) ^ 0x7fc ^ 0xffffffff) & (v33 - 0x800))) >> 0x1f;
                            if (v34 == 0) *(uint32_t*)unknown_mips_r9_8010b00c = 0xffffffff;
                            if ((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c < 0) {
                                v1 = unknown_mips_r10_8010b00c;
                            } else {
                                uint32_t v35 = *(uint32_t*)unknown_mips_r11_8010b00c;
                                *(uint32_t*)(unknown_mips_r8_8010b00c - 0xc) = v35;
                                *(uint32_t*)unknown_mips_r8_8010b00c = v35 >> 0x10;
                                uint32_t v36 = unknown_mips_r5_8010b00c + (*(uint32_t*)unknown_mips_r9_8010b00c << 2);
                                *(uint32_t*)unknown_mips_r10_8010b00c = *(uint32_t*)v36 | 0xc000000;
                                *(uint32_t*)v36 = unknown_mips_r10_8010b00c;
                                v1 = unknown_mips_r10_8010b00c + 0x34;
                            }
                        } else {
                            uint32_t v37 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1a);
                            uint32_t v38 = (((v37 ^ 0xffffffff) & 0xf0) | ((v37 ^ 0xf0 ^ 0xffffffff) & (v37 - 0xf0))) >> 0x1f;
                            if (v38 != 0 || (v39 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0xe), v40 = (((v39 ^ 0xffffffff) & 0xf0) | ((v39 ^ 0xf0 ^ 0xffffffff) & (v39 - 0xf0))) >> 0x1f, v40 != 0) || (v41 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 2), v42 = (((v41 ^ 0xffffffff) & 0xf0) | ((v41 ^ 0xf0 ^ 0xffffffff) & (v41 - 0xf0))) >> 0x1f, v42 != 0)) {
                                v6 = (unknown_mips_r3_8010ae60 >> 0x18) & 3;
                                goto L_8010af0c;
                            }
                            v1 = unknown_mips_r10_8010ae60;
                        }
                    } else {
                        uint32_t v43 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1c);
                        uint32_t v44 = (((v43 ^ 0xffffffff) & 0x140) | ((v43 ^ 0x140 ^ 0xffffffff) & (v43 - 0x140))) >> 0x1f;
                        if (v44 != 0 || (v45 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x10), v46 = (((v45 ^ 0xffffffff) & 0x140) | ((v45 ^ 0x140 ^ 0xffffffff) & (v45 - 0x140))) >> 0x1f, v46 != 0) || (v47 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 4), v48 = (((v47 ^ 0xffffffff) & 0x140) | ((v47 ^ 0x140 ^ 0xffffffff) & (v47 - 0x140))) >> 0x1f, v48 != 0)) {
                            v4 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x26);
                            v5 = (((v4 ^ 0xffffffff) & 0xf0) | ((v4 ^ 0xf0 ^ 0xffffffff) & (v4 - 0xf0))) >> 0x1f;
                            goto L_8010aec0;
                        }
                        v1 = unknown_mips_r10_8010ae60;
                    }
                }
            }
        }
    } while (unknown_mips_r6_8010adc4 != 0);
    g_800bf544 = v1;
    return unknown_mips_r13_8010adc4 + 0x2c;
}

/* === 0x8010aecc sub_8010aecc [status=partial, insns=180/208, opaque=28] === */
uint32_t sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v8, v9, v10, v14, v20, v21, v22, v26, v32, v33, v42, v43;
    uint32_t v1 = mips_r2;
    uint32_t v2 = mips_r3;
    uint32_t v3 = mips_r8;
    uint32_t v4 = mips_r10;
    uint32_t v5 = mips_r13;
    uint32_t v6 = mips_r6;
    while (true) {
        uint32_t v7 = (((v1 ^ 0xffffffff) & 0xf0) | ((v1 ^ 0xf0 ^ 0xffffffff) & (v1 - 0xf0))) >> 0x1f;
        v8 = v2 >> 0x18;
        if (v7 != 0) {
            v9 = v8 & 3;
        L_8010af0c:
            if (v9 == 1) {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                v10 = *(uint32_t*)(unknown_mips_r29_8010af3c + 4);
                uint32_t v11 = v10 ^ 0x80000000;
                uint32_t v12 = *(uint32_t*)unknown_mips_r29_8010af3c ^ 0x80000000;
                uint32_t v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
                if (v13 != 0) v10 = *(uint32_t*)unknown_mips_r29_8010af3c;
                v14 = *(uint32_t*)(unknown_mips_r29_8010af3c + 0xc);
                uint32_t v15 = v14 ^ 0x80000000;
                uint32_t v16 = v15 ^ 0xffffffff;
                uint32_t v17 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8) ^ 0x80000000;
                uint32_t v18 = ((v16 & v17) | ((v15 ^ v17 ^ 0xffffffff) & (v15 - v17))) >> 0x1f;
                uint32_t v19 = v10 ^ 0x80000000;
                v20 = ((v16 & v19) | ((v15 ^ v19 ^ 0xffffffff) & (v15 - v19))) >> 0x1f;
                if (v18 != 0) {
                    v20 = (((v17 ^ 0xffffffff) & v19) | ((v17 ^ v19 ^ 0xffffffff) & (v17 - v19))) >> 0x1f;
                    v14 = *(uint32_t*)(unknown_mips_r29_8010af3c + 8);
                }
                v21 = (uint32_t)((int32_t)v14 >> 2);
                if (v20 != 0) v21 = (uint32_t)((int32_t)v10 >> 2);
                *(uint32_t*)unknown_mips_r9_8010af3c = v21;
            } else if (v9 == 2) {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                v22 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x14);
                uint32_t v23 = v22 ^ 0x80000000;
                uint32_t v24 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10) ^ 0x80000000;
                uint32_t v25 = (((v23 ^ 0xffffffff) & v24) | ((v23 ^ v24 ^ 0xffffffff) & (v23 - v24))) >> 0x1f;
                if (v25 != 0) v22 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x10);
                v26 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x1c);
                uint32_t v27 = v26 ^ 0x80000000;
                uint32_t v28 = v27 ^ 0xffffffff;
                uint32_t v29 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18) ^ 0x80000000;
                uint32_t v30 = ((v28 & v29) | ((v27 ^ v29 ^ 0xffffffff) & (v27 - v29))) >> 0x1f;
                uint32_t v31 = v22 ^ 0x80000000;
                v32 = ((v28 & v31) | ((v27 ^ v31 ^ 0xffffffff) & (v27 - v31))) >> 0x1f;
                if (v30 != 0) {
                    v32 = (((v29 ^ 0xffffffff) & v31) | ((v29 ^ v31 ^ 0xffffffff) & (v29 - v31))) >> 0x1f;
                    v26 = *(uint32_t*)(unknown_mips_r29_8010afac + 0x18);
                }
                v33 = (uint32_t)((int32_t)v26 >> 2);
                if (v32 != 0) v33 = (uint32_t)((int32_t)v22 >> 2);
                uint32_t v34 = v33 + 0x64;
                *(uint32_t*)unknown_mips_r9_8010afac = v34;
            } else {
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            }
            uint32_t v35 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c >> 10);
            uint32_t v36 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010b00c, v35 & 0x1f) + (v35 << 9);
            *(uint32_t*)unknown_mips_r9_8010b00c = v36;
            uint32_t v37 = ((((v36 - 4) ^ 0xffffffff) & 0x7fc) | (((v36 - 4) ^ 0x7fc ^ 0xffffffff) & (v36 - 0x800))) >> 0x1f;
            if (v37 == 0) *(uint32_t*)unknown_mips_r9_8010b00c = 0xffffffff;
            if ((int32_t)*(uint32_t*)unknown_mips_r9_8010b00c < 0) {
                v4 = unknown_mips_r10_8010b00c;
            } else {
                uint32_t v38 = *(uint32_t*)unknown_mips_r11_8010b00c;
                *(uint32_t*)(unknown_mips_r8_8010b00c - 0xc) = v38;
                *(uint32_t*)unknown_mips_r8_8010b00c = v38 >> 0x10;
                uint32_t v39 = unknown_mips_r5_8010b00c + (*(uint32_t*)unknown_mips_r9_8010b00c << 2);
                *(uint32_t*)unknown_mips_r10_8010b00c = *(uint32_t*)v39 | 0xc000000;
                *(uint32_t*)v39 = unknown_mips_r10_8010b00c;
                v4 = unknown_mips_r10_8010b00c + 0x34;
            }
            v5 = unknown_mips_r13_8010b00c;
            v6 = unknown_mips_r6_8010b00c;
        } else {
            uint32_t v40 = *(uint16_t*)(v3 - 0xe);
            uint32_t v41 = (((v40 ^ 0xffffffff) & 0xf0) | ((v40 ^ 0xf0 ^ 0xffffffff) & (v40 - 0xf0))) >> 0x1f;
            if (v41 != 0 || (v42 = *(uint16_t*)(v3 - 2), v43 = (((v42 ^ 0xffffffff) & 0xf0) | ((v42 ^ 0xf0 ^ 0xffffffff) & (v42 - 0xf0))) >> 0x1f, v43 != 0)) {
                v9 = v8 & 3;
                goto L_8010af0c;
            }
        }
        while (true) {
            uint32_t v44 = v5 + 0x2c;
            if (v6 == 0) {
                g_800bf544 = v4;
                return v44;
            }
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ad98 - 0x2c) = *(uint32_t*)unknown_mips_r13_8010ad98 & 0xfff0f0f0;
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010adb0 - 0x20) = (unknown_mips_r3_8010adb0 << 4) & unknown_mips_r15_8010adb0;
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)unknown_mips_r14_8010adc4 = unknown_mips_r12_8010adc4;
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adc4 < 0) {
                v4 = unknown_mips_r10_8010adc4;
                v5 = unknown_mips_r13_8010adc4;
                v6 = unknown_mips_r6_8010adc4;
            } else {
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ade0 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010ade0 - 8);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010adf0 <= 0) {
                    v4 = unknown_mips_r10_8010adf0;
                    v5 = unknown_mips_r13_8010adf0;
                    v6 = unknown_mips_r6_8010adf0;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r8_8010ae1c - 0x14) = unknown_mips_r3_8010ae1c & unknown_mips_r15_8010ae1c;
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r8_8010ae28 - 8) = (unknown_mips_r3_8010ae28 << 4) & unknown_mips_r15_8010ae28;
                    *(uint32_t*)(unknown_mips_r8_8010ae28 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010ae28 - 4);
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)unknown_mips_r14_8010ae44 = unknown_mips_r12_8010ae44;
                    if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae44 < 0) {
                        v4 = unknown_mips_r10_8010ae44;
                        v5 = unknown_mips_r13_8010ae44;
                        v6 = unknown_mips_r6_8010ae44;
                    } else {
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        uint32_t v45 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x28);
                        uint32_t v46 = (((v45 ^ 0xffffffff) & 0x140) | ((v45 ^ 0x140 ^ 0xffffffff) & (v45 - 0x140))) >> 0x1f;
                        if (v46 != 0) break;
                        uint32_t v47 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1c);
                        uint32_t v48 = (((v47 ^ 0xffffffff) & 0x140) | ((v47 ^ 0x140 ^ 0xffffffff) & (v47 - 0x140))) >> 0x1f;
                        if (v48 != 0) break;
                        uint32_t v49 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x10);
                        uint32_t v50 = (((v49 ^ 0xffffffff) & 0x140) | ((v49 ^ 0x140 ^ 0xffffffff) & (v49 - 0x140))) >> 0x1f;
                        if (v50 != 0) break;
                        uint32_t v51 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 4);
                        uint32_t v52 = (((v51 ^ 0xffffffff) & 0x140) | ((v51 ^ 0x140 ^ 0xffffffff) & (v51 - 0x140))) >> 0x1f;
                        if (v52 != 0) break;
                        v4 = unknown_mips_r10_8010ae60;
                        v5 = unknown_mips_r13_8010ae60;
                        v6 = unknown_mips_r6_8010ae60;
                    }
                }
            }
        }
        uint32_t v53 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x26);
        uint32_t v54 = (((v53 ^ 0xffffffff) & 0xf0) | ((v53 ^ 0xf0 ^ 0xffffffff) & (v53 - 0xf0))) >> 0x1f;
        v8 = unknown_mips_r3_8010ae60 >> 0x18;
        if (v54 != 0) {
            v9 = v8 & 3;
            goto L_8010af0c;
        }
        v1 = *(uint16_t*)(unknown_mips_r8_8010ae60 - 0x1a);
        v2 = unknown_mips_r3_8010ae60;
        v3 = unknown_mips_r8_8010ae60;
        v4 = unknown_mips_r10_8010ae60;
        v5 = unknown_mips_r13_8010ae60;
        v6 = unknown_mips_r6_8010ae60;
    }
}

/* === 0x8010b0b8 sub_8010b0b8 [status=partial, insns=56/64, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010b0b8(uint32_t mips_r4) {
    extern uint32_t g_800ed8c8;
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
    uint32_t v2 = unknown_mips_r4_8010b12c + 0x10;
    uint32_t v3 = unknown_mips_r4_8010b12c + ((unknown_mips_r2_8010b12c << 1) + 0x10);
    uint32_t v4 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
    uint32_t v5 = g_800ed8c8;
    uint32_t v6 = *(uint32_t*)(unknown_mips_r4_8010b12c + 0xc);
    if (v4 == 0) return 0x800f0000;
    do {
        uint32_t v7 = *(uint16_t*)v2;
        v2 = v2 + 2;
        uint32_t v8 = v6 + (v7 << 2);
        uint32_t v9 = *(uint32_t*)v8;
        uint32_t v10 = sub_8010aa4c(v8 + 4, v5, v9 & 0xff) /* arguments inferred */;
        sub_8010ad40(v10, v5, (v9 >> 0x10) & 0xff) /* arguments inferred */;
        v1 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
    } while (v1 != 0);
    return v1;
}

/* === 0x8010b194 sub_8010b194 [status=complete, insns=9/9, opaque=0] === */
void sub_8010b194(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
}

/* === 0x8010b1b8 sub_8010b1b8 [status=complete, insns=18/18, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010b1b8(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint32_t*)mips_r4;
    uint32_t v2 = sub_80112dec(mips_r4 + 0x10, mips_r5, v1 & 0xffff) /* arguments inferred */;
    return f_DispatchEndingAreaCameraSequence(v2, mips_r5, v1 >> 0x10) /* arguments inferred */;
}

/* === 0x8010b200 sub_8010b200 [status=complete, insns=187/187, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 6 stores overwritten before any read not shown
uint32_t sub_8010b200(uint32_t mips_r4) {
    extern uint8_t g_800bf871;
    extern uint16_t g_1f8000f2, g_1f8000da, g_1f8000d2, g_1f8000f0;
    extern uint32_t g_800a3f94;
    extern int32_t g_800a3f90;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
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
    uint8_t v32 = g_800bf871;
    if (v32 == 0) return 2;
    if (v32 == 2 || v32 == 3) return 3;
    return sub_8010b61c(mips_r4, mips_r29 - 0x30, mips_r29 - 0x28, mips_r29 - 0x20) /* arguments inferred */;
}

/* === 0x8010b328 sub_8010b328 [status=complete, insns=113/113, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 6 stores overwritten before any read not shown
uint32_t sub_8010b328(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    extern uint8_t g_800bf871;
    *(uint32_t*)(mips_r29 + 0x24) = mips_r2 + (uint32_t)((int32_t)mips_r3 >> 12);
    uint32_t v1 = rsin(/* unknown arguments */);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r16 + 0x22);
    if ((int32_t)v1 < 0) v1 = 0 - v1;
    int32_t v3 = rsin(0 - v2) /* arguments inferred */;
    uint64_t v4 = (int32_t)v1;
    uint32_t v5 = 0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x22);
    int32_t v6 = rcos(v5) /* arguments inferred */;
    uint64_t v7 = (int32_t)*(uint32_t*)(mips_r18 + 0x3f90);
    uint32_t v8 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v3 * v4) >> 12) * v7;
    uint32_t v9 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v6 * v4) >> 12) * v7;
    uint32_t v10 = (uint32_t)((int32_t)((v8 << 2) + v8) >> 16);
    int32_t v11 = *(uint32_t*)(mips_r29 + 0x10) - v10;
    uint32_t v12 = (uint32_t)((int32_t)((v9 << 2) + v9) >> 16);
    int32_t v13 = *(uint32_t*)(mips_r29 + 0x14) - v12;
    int32_t v14 = *(uint32_t*)(mips_r29 + 0x18) - v10;
    int32_t v15 = *(uint32_t*)(mips_r29 + 0x20) - v10;
    int32_t v16 = *(uint32_t*)(mips_r29 + 0x1c) - v12;
    int32_t v17 = *(uint32_t*)(mips_r29 + 0x24) - v12;
    *(uint32_t*)(mips_r29 + 0x10) = (uint32_t)((int32_t)(((uint64_t)v11 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v11 >> 31);
    *(uint32_t*)(mips_r29 + 0x18) = (uint32_t)((int32_t)(((uint64_t)v14 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v14 >> 31);
    *(uint32_t*)(mips_r29 + 0x20) = (uint32_t)((int32_t)(((uint64_t)v15 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v15 >> 31);
    *(uint32_t*)(mips_r29 + 0x14) = (uint32_t)((int32_t)(((uint64_t)v13 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v13 >> 31);
    *(uint32_t*)(mips_r29 + 0x1c) = (uint32_t)((int32_t)(((uint64_t)v16 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v16 >> 31);
    *(uint32_t*)(mips_r29 + 0x24) = (uint32_t)((int32_t)(((uint64_t)v17 * 0x66666667) >> 0x20) >> 8) - (uint32_t)(v17 >> 31);
    *(uint8_t*)(mips_r20 + 6) = 0;
    uint8_t v18 = g_800bf871;
    if (v18 == 0) return 2;
    if (v18 == 2 || v18 == 3) return 3;
    return sub_8010b61c(mips_r20, mips_r29 + 0x10, mips_r29 + 0x18, mips_r29 + 0x20) /* arguments inferred */;
}

/* === 0x8010b408 sub_8010b408 [status=complete, insns=57/57, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010b408(int32_t mips_r4, uint32_t mips_r5, int32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    extern uint8_t g_800bf871;
    *(uint32_t*)(mips_r29 + 0x10) = (uint32_t)((int32_t)mips_r12 >> 8) - (uint32_t)(mips_r6 >> 31);
    *(uint32_t*)(mips_r29 + 0x18) = (uint32_t)((int32_t)mips_r15 >> 8) - (uint32_t)((int32_t)mips_r3 >> 31);
    *(uint32_t*)(mips_r29 + 0x20) = (uint32_t)((int32_t)mips_hi >> 8) - (uint32_t)(mips_r4 >> 31);
    *(uint32_t*)(mips_r29 + 0x14) = (uint32_t)((int32_t)mips_r13 >> 8) - (uint32_t)((int32_t)mips_r8 >> 31);
    *(uint32_t*)(mips_r29 + 0x1c) = (uint32_t)((int32_t)(((int32_t)(mips_r5 - mips_r2) * (uint64_t)(int32_t)mips_r9) >> 0x20) >> 8) - (uint32_t)((int32_t)(mips_r5 - mips_r2) >> 31);
    *(uint32_t*)(mips_r29 + 0x24) = (uint32_t)((int32_t)(((int32_t)(mips_r7 - mips_r2) * (uint64_t)(int32_t)mips_r9) >> 0x20) >> 8) - (uint32_t)((int32_t)(mips_r7 - mips_r2) >> 31);
    *(uint8_t*)(mips_r20 + 6) = 0;
    uint8_t v1 = g_800bf871;
    if (v1 == 0) return 2;
    if (v1 == 2 || v1 == 3) return 3;
    return sub_8010b61c(mips_r20, mips_r29 + 0x10, mips_r29 + 0x18, mips_r29 + 0x20) /* arguments inferred */;
}

/* === 0x8010b4ec sub_8010b4ec [status=complete, insns=76/76, opaque=0] === */
void sub_8010b4ec(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_800bf871;
    uint32_t v9, v10, v34;
    if ((int32_t)mips_r5 < 0) return;
    uint32_t v1 = mips_r5 ^ 0x80000000;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) ^ 0x80000000;
    uint32_t v3 = (((v1 ^ 0xffffffff) & v2) | ((v1 ^ v2 ^ 0xffffffff) & (v1 - v2))) >> 0x1f;
    if (v3 == 0) return;
    uint32_t v4 = (uint32_t)*(uint16_t*)(mips_r4 + 8) << 0x10;
    uint32_t v5 = (uint32_t)((int32_t)v4 >> 16);
    uint32_t v6 = mips_r7 ^ 0x80000000;
    uint32_t v7 = v5 ^ 0x80000000;
    uint32_t v8 = (((v6 ^ 0xffffffff) & v7) | ((v6 ^ v7 ^ 0xffffffff) & (v6 - v7))) >> 0x1f;
    v9 = (v8 != 0) ? mips_r7 : v5 - 1;
    v10 = ((int32_t)mips_r6 >= 0) ? mips_r6 : 0;
    uint32_t v11 = g_800bf871;
    if (v11 != 1) {
        uint32_t v12 = (uint32_t)((int32_t)(v5 + (v4 >> 0x1f)) >> 1);
        uint32_t v13 = v12 ^ 0x80000000;
        uint32_t v14 = v13 ^ 0xffffffff;
        uint32_t v15 = v10 ^ 0x80000000;
        uint32_t v16 = ((v14 & v15) | ((v13 ^ v15 ^ 0xffffffff) & (v13 - v15))) >> 0x1f;
        uint32_t v17 = v9 ^ 0x80000000;
        uint32_t v18 = ((v14 & v17) | ((v13 ^ v17 ^ 0xffffffff) & (v13 - v17))) >> 0x1f;
        if (v16 != 0) return;
        if (v18 != 0) v9 = v12;
    } else {
        uint32_t v19 = (uint32_t)((int32_t)(v5 + (v4 >> 0x1f)) >> 1);
        uint32_t v20 = v9 ^ 0x80000000;
        uint32_t v21 = v19 ^ 0x80000000;
        uint32_t v22 = (((v20 ^ 0xffffffff) & v21) | ((v20 ^ v21 ^ 0xffffffff) & (v20 - v21))) >> 0x1f;
        uint32_t v23 = v10 ^ 0x80000000;
        uint32_t v24 = (((v23 ^ 0xffffffff) & v21) | ((v23 ^ v21 ^ 0xffffffff) & (v23 - v21))) >> 0x1f;
        if (v22 != 0) return;
        if (v24 != 0) v10 = v19;
    }
    uint32_t v25 = *(uint32_t*)(mips_r4 + 0xc) + 4 + (((uint64_t)(int32_t)v10 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) + mips_r5) << 1);
    uint32_t v26 = v9 ^ 0x80000000;
    uint32_t v27 = v26 ^ 0xffffffff;
    uint32_t v28 = v10 ^ 0x80000000;
    uint32_t v29 = ((v27 & v28) | ((v26 ^ v28 ^ 0xffffffff) & (v26 - v28))) >> 0x1f;
    if (v29 != 0) return;
    do {
        uint32_t v30 = (int16_t)*(uint16_t*)v25;
        if (v30 != 0xffffffff) {
            uint32_t v31 = *(uint8_t*)(mips_r4 + 6);
            uint32_t v32 = (((v31 ^ 0xffffffff) & 0xfe) | ((v31 ^ 0xfe ^ 0xffffffff) & (v31 - 0xfe))) >> 0x1f;
            if (v32 != 0) {
                *(uint8_t*)(mips_r4 + 6) = v31 + 1;
                *(uint16_t*)(mips_r4 + (v31 << 1) + 0x10) = *(uint16_t*)v25;
            }
        }
        v10 = v10 + 1;
        v25 = v25 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) << 1);
        uint32_t v33 = v10 ^ 0x80000000;
        v34 = ((v27 & v33) | ((v26 ^ v33 ^ 0xffffffff) & (v26 - v33))) >> 0x1f;
    } while (v34 == 0);
}

/* === 0x8010b4f4 sub_8010b4f4 [status=complete, insns=74/74, opaque=0] === */
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_800bf871;
    uint32_t v9, v10;
    uint32_t v1 = mips_r5 ^ 0x80000000;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) ^ 0x80000000;
    uint32_t v3 = (((v1 ^ 0xffffffff) & v2) | ((v1 ^ v2 ^ 0xffffffff) & (v1 - v2))) >> 0x1f;
    if (v3 == 0) return v3;
    uint32_t v4 = (uint32_t)*(uint16_t*)(mips_r4 + 8) << 0x10;
    uint32_t v5 = (uint32_t)((int32_t)v4 >> 16);
    uint32_t v6 = mips_r7 ^ 0x80000000;
    uint32_t v7 = v5 ^ 0x80000000;
    uint32_t v8 = (((v6 ^ 0xffffffff) & v7) | ((v6 ^ v7 ^ 0xffffffff) & (v6 - v7))) >> 0x1f;
    v9 = (v8 != 0) ? mips_r7 : v5 - 1;
    v10 = ((int32_t)mips_r6 >= 0) ? mips_r6 : 0;
    uint32_t v11 = g_800bf871;
    if (v11 != 1) {
        uint32_t v12 = (uint32_t)((int32_t)(v5 + (v4 >> 0x1f)) >> 1);
        uint32_t v13 = v12 ^ 0x80000000;
        uint32_t v14 = v13 ^ 0xffffffff;
        uint32_t v15 = v10 ^ 0x80000000;
        uint32_t v16 = ((v14 & v15) | ((v13 ^ v15 ^ 0xffffffff) & (v13 - v15))) >> 0x1f;
        uint32_t v17 = v9 ^ 0x80000000;
        v3 = ((v14 & v17) | ((v13 ^ v17 ^ 0xffffffff) & (v13 - v17))) >> 0x1f;
        if (v16 != 0) return v3;
        if (v3 != 0) v9 = v12;
    } else {
        uint32_t v18 = (uint32_t)((int32_t)(v5 + (v4 >> 0x1f)) >> 1);
        uint32_t v19 = v9 ^ 0x80000000;
        uint32_t v20 = v18 ^ 0x80000000;
        uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
        uint32_t v22 = v10 ^ 0x80000000;
        v3 = (((v22 ^ 0xffffffff) & v20) | ((v22 ^ v20 ^ 0xffffffff) & (v22 - v20))) >> 0x1f;
        if (v21 != 0) return v3;
        if (v3 != 0) v10 = v18;
    }
    uint32_t v23 = *(uint32_t*)(mips_r4 + 0xc) + 4 + (((uint64_t)(int32_t)v10 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) + mips_r5) << 1);
    uint32_t v24 = v9 ^ 0x80000000;
    uint32_t v25 = v24 ^ 0xffffffff;
    uint32_t v26 = v10 ^ 0x80000000;
    v3 = ((v25 & v26) | ((v24 ^ v26 ^ 0xffffffff) & (v24 - v26))) >> 0x1f;
    while (v3 == 0) {
        uint32_t v27 = (int16_t)*(uint16_t*)v23;
        if (v27 != 0xffffffff) {
            uint32_t v28 = *(uint8_t*)(mips_r4 + 6);
            uint32_t v29 = (((v28 ^ 0xffffffff) & 0xfe) | ((v28 ^ 0xfe ^ 0xffffffff) & (v28 - 0xfe))) >> 0x1f;
            if (v29 != 0) {
                *(uint8_t*)(mips_r4 + 6) = v28 + 1;
                *(uint16_t*)(mips_r4 + (v28 << 1) + 0x10) = *(uint16_t*)v23;
            }
        }
        v10 = v10 + 1;
        v23 = v23 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa) << 1);
        uint32_t v30 = v10 ^ 0x80000000;
        v3 = ((v25 & v30) | ((v24 ^ v30 ^ 0xffffffff) & (v24 - v30))) >> 0x1f;
    }
    return v3;
}

/* === 0x8010b61c sub_8010b61c [status=partial, insns=171/180, opaque=6] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010b61c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    uint32_t v33, v34, v35, v43, v52, v53, v62, v63;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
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
        uint32_t v10 = v1;
        uint32_t v11 = v2;
        uint32_t v12 = v4;
        uint32_t v13 = v3;
        v3 = v10;
        v4 = v11;
        v2 = v12;
        v1 = v13;
    }
    uint32_t v14 = v6 ^ 0x80000000;
    uint32_t v15 = v2 ^ 0x80000000;
    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
    if (v16 != 0) {
        uint32_t v17 = v2;
        uint32_t v18 = v6;
        uint32_t v19 = v5;
        uint32_t v20 = v1;
        v6 = v17;
        v2 = v18;
        v1 = v19;
        v5 = v20;
    }
    uint32_t v21 = v6 ^ 0x80000000;
    uint32_t v22 = v4 ^ 0x80000000;
    uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
    if (v23 != 0) {
        uint32_t v24 = v5;
        uint32_t v25 = v4;
        uint32_t v26 = v6;
        uint32_t v27 = v3;
        v3 = v24;
        v6 = v25;
        v4 = v26;
        v5 = v27;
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
        v33 = v1 << 0x10;
        if (v38 == 0) {
            v35 = v33;
            v33 = v3 << 0x10;
        } else {
            v35 = v3 << 0x10;
        }
        v34 = 0;
    }
    uint32_t v39 = v35 + 0x10000;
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
                uint32_t v51 = (uint32_t)((int32_t)v33 >> 16);
                sub_8010b4ec(mips_r4, v2, v51, (uint32_t)((int32_t)v39 >> 16)) /* arguments inferred */;
                v39 = v39 + v34;
                v2 = v2 + 1;
                v52 = v2 ^ 0x80000000;
                v53 = (((v52 ^ 0xffffffff) & v47) | ((v52 ^ v47 ^ 0xffffffff) & (v52 - v47))) >> 0x1f;
                v33 = v33 + v45;
            } while (v53 != 0);
            v9 = ((v50 & v52) | ((v49 ^ v52 ^ 0xffffffff) & (v49 - v52))) >> 0x1f;
        }
        while (v9 == 0) {
            uint32_t v54 = (uint32_t)((int32_t)v33 >> 16);
            sub_8010b4ec(mips_r4, v2, v54, (uint32_t)((int32_t)v39 >> 16)) /* arguments inferred */;
            v33 = v33 + v45;
            v39 = v39 + v43;
            v2 = v2 + 1;
            uint32_t v55 = v2 ^ 0x80000000;
            v9 = ((v50 & v55) | ((v49 ^ v55 ^ 0xffffffff) & (v49 - v55))) >> 0x1f;
        }
        return v9;
    }
    uint32_t v56 = v2 ^ 0x80000000;
    uint32_t v57 = v4 ^ 0x80000000;
    uint32_t v58 = (((v56 ^ 0xffffffff) & v57) | ((v56 ^ v57 ^ 0xffffffff) & (v56 - v57))) >> 0x1f;
    uint32_t v59 = v6 ^ 0x80000000;
    uint32_t v60 = v59 ^ 0xffffffff;
    v9 = ((v60 & v56) | ((v59 ^ v56 ^ 0xffffffff) & (v59 - v56))) >> 0x1f;
    if (v58 != 0) {
        do {
            uint32_t v61 = (uint32_t)((int32_t)v33 >> 16);
            sub_8010b4ec(mips_r4, v2, v61, (uint32_t)((int32_t)v39 >> 16)) /* arguments inferred */;
            v33 = v33 + v34;
            v2 = v2 + 1;
            v62 = v2 ^ 0x80000000;
            v63 = (((v62 ^ 0xffffffff) & v57) | ((v62 ^ v57 ^ 0xffffffff) & (v62 - v57))) >> 0x1f;
            v39 = v39 + v45;
        } while (v63 != 0);
        v9 = ((v60 & v62) | ((v59 ^ v62 ^ 0xffffffff) & (v59 - v62))) >> 0x1f;
    }
    while (v9 == 0) {
        uint32_t v64 = (uint32_t)((int32_t)v33 >> 16);
        sub_8010b4ec(mips_r4, v2, v64, (uint32_t)((int32_t)v39 >> 16)) /* arguments inferred */;
        v33 = v33 + v43;
        v2 = v2 + 1;
        uint32_t v65 = v2 ^ 0x80000000;
        v9 = ((v60 & v65) | ((v59 ^ v65 ^ 0xffffffff) & (v59 - v65))) >> 0x1f;
        v39 = v39 + v45;
    }
    return v9;
}

/* === 0x8010b8ec sub_8010b8ec [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_8010b8ec(uint32_t mips_r4) {
    extern uint32_t g_800ecf78;
    uint32_t v1 = g_800ecf78;
    *(uint32_t*)(mips_r4 + 0xc) = v1;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    *(uint8_t*)(mips_r4 + 7) = 0;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    return v2;
}

/* === 0x8010b918 sub_8010b918 [status=complete, insns=147/147, opaque=0] === */
uint32_t sub_8010b918(uint32_t mips_r4) {
    extern uint16_t g_1f8000f2, g_1f8000f0;
    extern uint32_t g_800ecf84;
    uint32_t v4, v11, v12, v17, v19, v22, v23, v28, v30;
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
        return v4;
    }
    uint32_t v9 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x2c) + 0x140) >> 1) - (uint32_t)((int32_t)((uint64_t)(int16_t)g_1f8000f2 * *(uint16_t*)(mips_r4 + 0x2c)) >> 12);
    if ((int32_t)v9 < 0) {
        uint32_t v10 = *(uint16_t*)(mips_r4 + 0x30);
        v11 = v9 + v10;
        while (true) {
            v12 = v11 + v10;
            if ((int32_t)v11 >= 0) break;
            v11 = v12;
        }
        v9 = v12 - v10;
    }
    uint32_t v13 = *(uint16_t*)(mips_r4 + 0x30);
    uint32_t v14 = v9 ^ 0x80000000;
    uint32_t v15 = v13 ^ 0x80000000;
    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
    if (v16 == 0) {
        v17 = v9 - v13;
        do {
            uint32_t v18 = v17 ^ 0x80000000;
            v19 = (((v18 ^ 0xffffffff) & v15) | ((v18 ^ v15 ^ 0xffffffff) & (v18 - v15))) >> 0x1f;
            v17 = v17 - v13;
        } while (v19 == 0);
        v9 = v17 + v13;
    }
    uint32_t v20 = (uint32_t)((int32_t)((uint64_t)(int16_t)g_1f8000f0 * *(uint16_t*)(mips_r4 + 0x2e)) >> 12) + ((uint32_t)*(uint8_t*)(mips_r4 + 0x11) << 3) - 0x20;
    if ((int32_t)v20 < 0) {
        uint32_t v21 = *(uint16_t*)(mips_r4 + 0x32);
        v22 = v20 + v21;
        while (true) {
            v23 = v22 + v21;
            if ((int32_t)v22 >= 0) break;
            v22 = v23;
        }
        v20 = v23 - v21;
    }
    uint32_t v24 = *(uint16_t*)(mips_r4 + 0x32);
    uint32_t v25 = v20 ^ 0x80000000;
    uint32_t v26 = v24 ^ 0x80000000;
    uint32_t v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f;
    if (v27 == 0) {
        v28 = v20 - v24;
        do {
            uint32_t v29 = v28 ^ 0x80000000;
            v30 = (((v29 ^ 0xffffffff) & v26) | ((v29 ^ v26 ^ 0xffffffff) & (v29 - v26))) >> 0x1f;
            v28 = v28 - v24;
        } while (v30 == 0);
        v20 = v28 + v24;
    }
    uint32_t v31 = *(uint8_t*)(mips_r4 + 0x38) + 0xffffffff;
    *(uint8_t*)(mips_r4 + 0x38) = v31;
    if ((int32_t)(v31 << 0x18) <= 0) *(uint8_t*)(mips_r4 + 3) = 1;
    *(uint16_t*)(mips_r4 + 0x28) = v9;
    *(uint16_t*)(mips_r4 + 0x2a) = v20;
    return 1;
}

/* === 0x8010bb64 sub_8010bb64 [status=complete, insns=81/81, opaque=0] === */
uint32_t sub_8010bb64() {
    extern uint16_t g_1f8000f0;
    extern uint32_t g_800bf544, g_800ed8c8;
    uint32_t v13;
    uint32_t v1 = (int16_t)g_1f8000f0;
    uint32_t v2 = g_800bf544;
    uint32_t v3 = (uint32_t)((int32_t)(0 - (((((((v1 << 3) + v1) << 3) - v1) << 2) + v1) << 3)) >> 12);
    uint16_t v4 = v3 - 0x140;
    *(uint16_t*)(v2 + 0xa) = *(uint16_t*)(v2 + 0x12) = v4;
    uint16_t v5 = v3 + 0x3c;
    *(uint16_t*)(v2 + 0x1a) = *(uint16_t*)(v2 + 0x22) = *(uint16_t*)(v2 + 0x2e) = *(uint16_t*)(v2 + 0x36) = v5;
    uint16_t v6 = v3 + 0x78;
    *(uint16_t*)(v2 + 0x3e) = *(uint16_t*)(v2 + 0x46) = *(uint16_t*)(v2 + 0x52) = *(uint16_t*)(v2 + 0x5a) = v6;
    *(uint32_t*)(v2 + 0xc) = *(uint32_t*)(v2 + 4) = *(uint32_t*)(v2 + 0x1c) = *(uint32_t*)(v2 + 0x14) = *(uint32_t*)(v2 + 0x30) = *(uint32_t*)(v2 + 0x28) = 0xac0606;
    *(uint32_t*)(v2 + 0x40) = *(uint32_t*)(v2 + 0x38) = 0xea9898;
    uint16_t v7 = v3 + 0xb4;
    *(uint16_t*)(v2 + 0x62) = *(uint16_t*)(v2 + 0x6a) = v7;
    *(uint32_t*)(v2 + 0x54) = *(uint32_t*)(v2 + 0x4c) = 0xea9898;
    *(uint32_t*)(v2 + 0x64) = *(uint32_t*)(v2 + 0x5c) = 0x390000;
    *(uint16_t*)(v2 + 0x76) = *(uint16_t*)(v2 + 0x7e) = v7;
    uint16_t v8 = v3 + 0x258;
    *(uint16_t*)(v2 + 0x86) = *(uint16_t*)(v2 + 0x8e) = v8;
    *(uint32_t*)(v2 + 0x78) = *(uint32_t*)(v2 + 0x70) = *(uint32_t*)(v2 + 0x88) = *(uint32_t*)(v2 + 0x80) = 0x390000;
    uint32_t v9 = 0;
    uint32_t v10 = v2;
    do {
        *(uint8_t*)(v10 + 7) = 0x38;
        *(uint16_t*)(v10 + 8) = 0;
        *(uint16_t*)(v10 + 0x10) = 0x140;
        *(uint16_t*)(v10 + 0x18) = 0;
        *(uint16_t*)(v10 + 0x20) = 0x140;
        uint32_t v11 = g_800ed8c8 + 0x1ffc;
        *(uint32_t*)v10 = *(uint32_t*)v11 | 0x8000000;
        *(uint32_t*)v11 = v10;
        v9 = v9 + 1;
        uint32_t v12 = v9 ^ 0x80000000;
        v13 = (((v12 ^ 0xffffffff) & 0x80000004) | ((v12 ^ 0x80000004 ^ 0xffffffff) & (v12 + 0x7ffffffc))) >> 0x1f;
        v10 = v10 + 0x24;
    } while (v13 != 0);
    g_800bf544 = v2 + 0x90;
    return 0x800c0000;
}

/* === 0x8010bca8 sub_8010bca8 [status=complete, insns=98/98, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010bca8() {
    extern uint16_t g_1f8000f0;
    extern uint32_t g_800bf544, g_800ed8c8;
    uint32_t v12;
    uint32_t v1 = (int16_t)g_1f8000f0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v2 = g_800bf544;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v3 = (uint32_t)((int32_t)(0 - (((((((v1 << 3) + v1) << 3) - v1) << 2) + v1) << 3)) >> 12);
    uint16_t v4 = v3 + 0xcc;
    *(uint16_t*)(v2 + 0x1a) = *(uint16_t*)(v2 + 0x22) = *(uint16_t*)(v2 + 0x2e) = *(uint16_t*)(v2 + 0x36) = v4;
    uint16_t v5 = v3 + 0x90;
    *(uint16_t*)(v2 + 0xa) = *(uint16_t*)(v2 + 0x12) = v5;
    uint16_t v6 = v3 + 0x1d0;
    *(uint16_t*)(v2 + 0x62) = *(uint16_t*)(v2 + 0x6a) = v6;
    *(uint32_t*)(v2 + 0xc) = *(uint32_t*)(v2 + 4) = 0xf8f8a8;
    *(uint32_t*)(v2 + 0x1c) = *(uint32_t*)(v2 + 0x14) = 0xf87c54;
    uint16_t v7 = v3 + 0x108;
    *(uint16_t*)(v2 + 0x3e) = *(uint16_t*)(v2 + 0x46) = v7;
    *(uint32_t*)(v2 + 0x30) = *(uint32_t*)(v2 + 0x28) = 0xf87c54;
    *(uint32_t*)(v2 + 0x40) = *(uint32_t*)(v2 + 0x38) = 0xba3e2a;
    *(uint16_t*)(v2 + 0x52) = *(uint16_t*)(v2 + 0x5a) = v7;
    *(uint32_t*)(v2 + 0x54) = *(uint32_t*)(v2 + 0x4c) = 0xba3e2a;
    *(uint32_t*)(v2 + 0x64) = *(uint32_t*)(v2 + 0x5c) = 0x7c0000;
    uint32_t v8 = 0;
    uint32_t v9 = v2;
    do {
        *(uint8_t*)(v9 + 7) = 0x38;
        *(uint16_t*)(v9 + 8) = 0;
        *(uint16_t*)(v9 + 0x10) = 0x140;
        *(uint16_t*)(v9 + 0x18) = 0;
        *(uint16_t*)(v9 + 0x20) = 0x140;
        uint32_t v10 = g_800ed8c8 + 0x1ff8;
        *(uint32_t*)v9 = *(uint32_t*)v10 | 0x8000000;
        *(uint32_t*)v10 = v9;
        v8 = v8 + 1;
        uint32_t v11 = v8 ^ 0x80000000;
        v12 = (((v11 ^ 0xffffffff) & 0x80000003) | ((v11 ^ 0x80000003 ^ 0xffffffff) & (v11 + 0x7ffffffd))) >> 0x1f;
        v9 = v9 + 0x24;
    } while (v12 != 0);
    g_800bf544 = v2 + 0x6c;
    SetDrawMode(v2 + 0x6c, 0, 1, 0, /*?*/ 0) /* arguments inferred */;
    uint32_t v13 = g_800ed8c8 + 0x1ff8;
    *(uint32_t*)(v2 + 0x6c) = *(uint32_t*)v13 | 0x2000000;
    *(uint32_t*)v13 = v2 + 0x6c;
    g_800bf544 = v2 + 0x78;
    return v2 + 0x78;
}

/* === 0x8010be30 sub_8010be30 [status=complete, insns=234/234, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010be30(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bfa55;
    extern uint32_t g_800bf544, g_800ed8c8;
    uint32_t v7, v36, v37, v38, v54;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint32_t v1 = (uint32_t)*(uint8_t*)(mips_r4 + 0x10) << 1;
    uint32_t v2 = (uint64_t)(int32_t)v1 * *(uint8_t*)(mips_r4 + 0x11);
    uint32_t v3 = *(uint16_t*)(mips_r4 + 0x28);
    uint32_t v4 = *(uint16_t*)(mips_r4 + 0x2a);
    uint32_t v5 = g_800bf871;
    if (v5 == 1) {
        uint32_t v6 = g_800bfa55;
        v7 = (((v6 ^ 0xffffffff) & 4) | ((v6 ^ 4 ^ 0xffffffff) & (v6 - 4))) >> 0x1f;
        if (v7 == 0) return v7;
        return sub_8010bb64(v5, 0x800bf870) /* arguments inferred */;
    }
    uint32_t v8 = (((v5 ^ 0xffffffff) & 4) | ((v5 ^ 4 ^ 0xffffffff) & (v5 - 4))) >> 0x1f;
    if (v8 != 0) return 5;
    if (v5 == 5) sub_8010bca8(v5, 0x800bf870) /* arguments inferred */;
    uint32_t v9 = v4 - 0x78;
    int32_t v10 = v9 << 0x10;
    uint32_t v11 = (uint32_t)(v10 >> 20);
    if ((int32_t)v11 < 0) {
        uint32_t v12 = *(uint8_t*)(mips_r4 + 0x11);
        v11 = v11 + v12;
        while (true) {
            int32_t v13 = v11 << 0x10;
            if (v13 >= 0) break;
            v11 = v11 + v12;
        }
    }
    uint32_t v14 = (uint32_t)(int16_t)v11 ^ 0x80000000;
    uint32_t v15 = *(uint8_t*)(mips_r4 + 0x11) ^ 0x80000000;
    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
    if (v16 == 0) {
        uint32_t v17 = *(uint8_t*)(mips_r4 + 0x11);
        v11 = v11 - v17;
        while (true) {
            uint32_t v18 = (uint32_t)(int16_t)v11 ^ 0x80000000;
            uint32_t v19 = (((v18 ^ 0xffffffff) & v15) | ((v18 ^ v15 ^ 0xffffffff) & (v18 - v15))) >> 0x1f;
            if (v19 != 0) break;
            v11 = v11 - v17;
        }
    }
    uint32_t v20 = (uint64_t)(int32_t)(uint32_t)(int16_t)v11 * (uint64_t)(int32_t)v1;
    int32_t v21 = (v3 - 0xa0) << 0x10;
    uint32_t v22 = (uint32_t)(v21 >> 20);
    if ((int32_t)v22 < 0) {
        uint32_t v23 = *(uint8_t*)(mips_r4 + 0x10);
        v22 = v22 + v23;
        while (true) {
            int32_t v24 = v22 << 0x10;
            if (v24 >= 0) break;
            v22 = v22 + v23;
        }
    }
    uint32_t v25 = (uint32_t)(int16_t)v22 ^ 0x80000000;
    uint32_t v26 = *(uint8_t*)(mips_r4 + 0x10) ^ 0x80000000;
    uint32_t v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f;
    if (v27 == 0) {
        uint32_t v28 = *(uint8_t*)(mips_r4 + 0x10);
        v22 = v22 - v28;
        while (true) {
            uint32_t v29 = (uint32_t)(int16_t)v22 ^ 0x80000000;
            uint32_t v30 = (((v29 ^ 0xffffffff) & v26) | ((v29 ^ v26 ^ 0xffffffff) & (v29 - v26))) >> 0x1f;
            if (v30 != 0) break;
            v22 = v22 - v28;
        }
    }
    uint32_t v31 = v22 << 1;
    uint32_t v32 = g_800bf544;
    *(uint32_t*)(mips_r29 - 0x48) = v32;
    *(uint32_t*)(mips_r29 - 0x30) = 1;
    uint32_t v33 = 0;
    do {
        uint32_t v34 = v9 & 0xfff0;
        if (*(uint32_t*)(mips_r29 - 0x30) != 0) {
            uint32_t v35 = (int16_t)v20;
            v36 = v32 - 0x10;
            v37 = v31;
            v38 = v3 - 0xa0;
            while (true) {
                int32_t v39 = v37 << 0x10;
                v37 = v37 + 2;
                uint32_t v40 = (uint32_t)(int16_t)v37 ^ 0x80000000;
                uint32_t v41 = v1 ^ 0x80000000;
                uint32_t v42 = (((v40 ^ 0xffffffff) & v41) | ((v40 ^ v41 ^ 0xffffffff) & (v40 - v41))) >> 0x1f;
                uint32_t v43 = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0x14) + (v35 + (uint32_t)(v39 >> 16)));
                if (v42 == 0) v37 = 0;
                uint32_t v44 = v32 + 0x10;
                *(uint32_t*)(v36 + 0x18) = (((v38 & 0xfff0) + (uint32_t)(int16_t)(0 - v3 + 0x98)) & 0xffff) | ((v34 + (uint32_t)(int16_t)(0 - v4 + 0x70)) << 0x10);
                *(uint16_t*)(v36 + 0x1c) = ((v43 << 4) & 0xf0) | ((v43 & 0xf0) << 8);
                v38 = v38 + 0x10;
                uint32_t v45 = *(uint16_t*)(mips_r4 + 6);
                *(uint8_t*)(v36 + 0x13) = 3;
                *(uint32_t*)(v36 + 0x14) = 0x7d808080;
                *(uint8_t*)(v36 + 0x17) = 0x7c;
                uint32_t v46 = (uint32_t)(int16_t)v38 ^ 0x80000000;
                uint32_t v47 = ((uint32_t)(v21 >> 16) + 0x160) ^ 0x80000000;
                uint32_t v48 = (((v46 ^ 0xffffffff) & v47) | ((v46 ^ v47 ^ 0xffffffff) & (v46 - v47))) >> 0x1f;
                *(uint16_t*)(v36 + 0x1e) = v45 + ((v43 & 0xf00) >> 2);
                v36 = v36 + 0x10;
                *(uint32_t*)v36 = v44 | 0x3000000;
                if (v48 == 0) {
                    v33 = v32;
                    v32 = v44;
                    break;
                }
                v32 = v44;
            }
        }
        v20 = v20 + v1;
        uint32_t v49 = (uint32_t)(int16_t)v20 ^ 0x80000000;
        uint32_t v50 = v2 ^ 0x80000000;
        uint32_t v51 = (((v49 ^ 0xffffffff) & v50) | ((v49 ^ v50 ^ 0xffffffff) & (v49 - v50))) >> 0x1f;
        if (v51 == 0) v20 = v20 - v2;
        v9 = v9 + 0x10;
        uint32_t v52 = (uint32_t)(int16_t)v9 ^ 0x80000000;
        uint32_t v53 = ((uint32_t)(v10 >> 16) + 0x100) ^ 0x80000000;
        v54 = (((v52 ^ 0xffffffff) & v53) | ((v52 ^ v53 ^ 0xffffffff) & (v52 - v53))) >> 0x1f;
    } while (v54 != 0);
    *(uint32_t*)v33 = (*(uint32_t*)v33 & 0xff000000) | *(uint32_t*)(g_800ed8c8 + 0x1ffc);
    uint32_t v55 = *(uint16_t*)(mips_r4 + 4);
    SetDrawMode(v32, 0, 0, v55, /*?*/ 0) /* arguments inferred */;
    *(uint32_t*)v32 = *(uint32_t*)(mips_r29 - 0x48) | 0x2000000;
    *(uint32_t*)(g_800ed8c8 + 0x1ffc) = v32;
    g_800bf544 = v32 + 0xc;
    return 0x800c0000;
}

/* === 0x8010c1d8 sub_8010c1d8 [status=partial, insns=331/391, opaque=60] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8010c1d8(uint32_t mips_r4) {
    extern uint8_t g_800bfa55;
    extern uint32_t g_1f80010c, g_1f800110, g_1f800114, g_800ed8c8, g_800bf544, g_1f800088;
    uint32_t v6, v18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = g_800bfa55;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 4) | ((v1 ^ 4 ^ 0xffffffff) & (v1 - 4))) >> 0x1f;
    if (v2 != 0) return v2;
    RotMatrix_gte(mips_r4 + 0x54, 0x1f800000) /* arguments inferred */;
    *(uint32_t*)(mips_r29 - 0x40) = (int16_t)*(uint16_t*)(mips_r4 + 0x68);
    *(uint32_t*)(mips_r29 - 0x3c) = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
    uint32_t v3 = (int16_t)*(uint16_t*)(mips_r4 + 0x6c);
    *(uint32_t*)(mips_r29 - 0x38) = v3;
    ScaleMatrix(0x1f800000, mips_r29 - 0x40) /* arguments inferred */;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    *(uint16_t*)unknown_mips_r16_8010c2c4 = (uint16_t)unknown_mips_r12_8010c2c4;
    *(uint16_t*)(unknown_mips_r16_8010c2c4 + 6) = (uint16_t)unknown_mips_r13_8010c2c4;
    *(uint16_t*)(unknown_mips_r16_8010c2c4 + 0xc) = (uint16_t)unknown_mips_r14_8010c2c4;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    *(uint16_t*)unknown_mips_r11_8010c310 = (uint16_t)unknown_mips_r12_8010c310;
    *(uint16_t*)(unknown_mips_r11_8010c310 + 6) = (uint16_t)unknown_mips_r13_8010c310;
    *(uint16_t*)(unknown_mips_r11_8010c310 + 0xc) = (uint16_t)unknown_mips_r14_8010c310;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    *(uint16_t*)unknown_mips_r11_8010c35c = (uint16_t)unknown_mips_r12_8010c35c;
    *(uint16_t*)(unknown_mips_r11_8010c35c + 6) = (uint16_t)unknown_mips_r13_8010c35c;
    *(uint16_t*)(unknown_mips_r11_8010c35c + 0xc) = (uint16_t)unknown_mips_r14_8010c35c;
    *(uint16_t*)(unknown_mips_r29_8010c35c + 0x40) = *(uint16_t*)(unknown_mips_r21_8010c35c + 0x2e);
    *(uint16_t*)(unknown_mips_r29_8010c35c + 0x42) = *(uint16_t*)(unknown_mips_r21_8010c35c + 0x32);
    *(uint16_t*)(unknown_mips_r29_8010c35c + 0x44) = *(uint16_t*)(unknown_mips_r21_8010c35c + 0x36);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x14) = *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x14) + g_1f80010c;
    uint32_t v4 = *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x1c) + g_1f800114;
    *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x18) = *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x18) + g_1f800110;
    *(uint32_t*)(unknown_mips_r16_8010c3b8 + 0x1c) = v4;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    uint32_t v5 = 0x801154f8;
    do {
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x10) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 4) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x12) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 6) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x14) = (uint64_t)(int8_t)*(uint8_t*)(v5 - 9) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x18) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 5) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x1a) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 7) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x1c) = (uint64_t)(int8_t)*(uint8_t*)(v5 - 5) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x20) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 8) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x22) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 0xa) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x24) = (uint64_t)(int8_t)*(uint8_t*)(v5 - 1) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x28) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 9) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x2a) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 0xb) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        *(uint16_t*)(unknown_mips_r29_8010c434 + 0x2c) = (uint64_t)(int8_t)*(uint8_t*)(v5 + 3) * (uint64_t)(int32_t)unknown_mips_r19_8010c434;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r9_8010c588 = unknown_mips_r12_8010c588;
        if ((int32_t)*(uint32_t*)(unknown_mips_r29_8010c588 + 0x48) < 0) {
            v6 = unknown_mips_r18_8010c588;
        } else {
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)unknown_mips_r9_8010c5e0 = unknown_mips_r12_8010c5e0;
            if ((int32_t)*(uint32_t*)(unknown_mips_r29_8010c5e0 + 0x48) < 0) {
                v6 = unknown_mips_r18_8010c5e0;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v7 = *(uint32_t*)(unknown_mips_r29_8010c614 + 0x4c) - 0x64;
                uint32_t v8 = (uint32_t)((int32_t)v7 >> 10);
                uint32_t v9 = __shift_arithmetic_right32(v7, v8 & 0x1f) + (v8 << 9);
                *(uint32_t*)(unknown_mips_r29_8010c614 + 0x4c) = v9;
                uint32_t v10 = ((((v9 - 4) ^ 0xffffffff) & 0x7fc) | (((v9 - 4) ^ 0x7fc ^ 0xffffffff) & (v9 - 0x800))) >> 0x1f;
                if (v10 == 0) *(uint32_t*)(unknown_mips_r29_8010c614 + 0x4c) = 0xffffffff;
                if ((int32_t)*(uint32_t*)(unknown_mips_r29_8010c614 + 0x4c) < 0) {
                    v6 = unknown_mips_r18_8010c614;
                } else {
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0x2c) = (*(uint32_t*)(unknown_mips_r5_8010c614 - 0xc) & 0xffffff) | 0x3e000000;
                    uint32_t v11 = *(uint32_t*)unknown_mips_r7_8010c614;
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0x18) = unknown_mips_r8_8010c614 & 0x7fffff;
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0x24) = v11;
                    int32_t v12 = *(uint32_t*)(unknown_mips_r5_8010c614 - 0x10);
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0xc) = v12;
                    *(uint32_t*)unknown_mips_r6_8010c614 = (uint32_t)(v12 >> 16);
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0x20) = *(uint32_t*)(unknown_mips_r5_8010c614 - 8);
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 0x14) = *(uint32_t*)(unknown_mips_r5_8010c614 - 4);
                    uint32_t v13 = *(uint32_t*)unknown_mips_r5_8010c614;
                    *(uint8_t*)(unknown_mips_r6_8010c614 - 0x18) = (uint32_t)*(uint8_t*)(unknown_mips_r6_8010c614 - 0x18) + unknown_mips_r20_8010c614;
                    *(uint8_t*)(unknown_mips_r6_8010c614 - 0x24) = (uint32_t)*(uint8_t*)(unknown_mips_r6_8010c614 - 0x24) + unknown_mips_r20_8010c614;
                    *(uint8_t*)unknown_mips_r6_8010c614 = (uint32_t)*(uint8_t*)unknown_mips_r6_8010c614 + unknown_mips_r20_8010c614;
                    *(uint32_t*)(unknown_mips_r6_8010c614 - 8) = v13;
                    *(uint8_t*)(unknown_mips_r6_8010c614 - 0xc) = (uint32_t)*(uint8_t*)(unknown_mips_r6_8010c614 - 0xc) + unknown_mips_r20_8010c614;
                    uint32_t v14 = g_800ed8c8 + (*(uint32_t*)(unknown_mips_r29_8010c614 + 0x4c) << 2);
                    *(uint32_t*)unknown_mips_r18_8010c614 = *(uint32_t*)v14 | 0xc000000;
                    *(uint32_t*)v14 = unknown_mips_r18_8010c614;
                    v6 = unknown_mips_r18_8010c614 + 0x34;
                }
            }
        }
        v5 = unknown_mips_r5_8010c588 + 0x24;
    } while ((int32_t)unknown_mips_r8_8010c588 > 0);
    g_800bf544 = v6;
    uint32_t v15 = g_800bfa55;
    v2 = (((v15 ^ 0xffffffff) & 4) | ((v15 ^ 4 ^ 0xffffffff) & (v15 - 4))) >> 0x1f;
    if (v2 != 0) return v2;
    f_SetEffectProjectionTransform(6, v5) /* arguments inferred */;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    v2 = f_ProjectEffectPointToScreenAndDepth(0xffffff9c) /* arguments inferred */;
    if (v2 != 0) return v2;
    uint32_t v16 = (uint32_t)((int32_t)((uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r18_8010c764 + 0x84) * (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r16_8010c764 + 0x10)) >> 11);
    *(uint32_t*)(unknown_mips_r18_8010c764 + 0x84) = v16;
    g_1f800088 = v16;
    uint32_t v17 = *(uint8_t*)(unknown_mips_r21_8010c764 + 3);
    v18 = (v17 != 8) ? 0x80115864 : 0x8011587c;
    uint32_t v19 = *(uint32_t*)((unknown_mips_r17_8010c764 << 2) + v18);
    return f_DrawEffectPrimitiveListWithoutDepthCue(v19) /* arguments inferred */;
}

/* === 0x8010c780 sub_8010c780 [status=complete, insns=29/29, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010c780() {
    extern uint32_t g_1f800088;
    uint32_t v3;
    uint32_t v1 = (uint32_t)((int32_t)((uint64_t)(int32_t)mips_r2 * (uint64_t)(int32_t)mips_r3) >> 11);
    *(uint32_t*)(mips_r18 + 0x84) = v1;
    g_1f800088 = v1;
    uint32_t v2 = *(uint8_t*)(mips_r21 + 3);
    v3 = (v2 != 8) ? 0x80115864 : 0x8011587c;
    uint32_t v4 = *(uint32_t*)((mips_r17 << 2) + v3);
    return f_DrawEffectPrimitiveListWithoutDepthCue(v4) /* arguments inferred */;
}

/* === 0x8010c7f4 sub_8010c7f4 [status=partial, insns=138/143, opaque=5] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8010c7f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint16_t g_800e7ed6, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_80109068, g_8010906c, g_80109070, g_80109074, g_1f800090, g_1f800088;
    extern int32_t g_80115894;
    uint32_t v25;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x40) = g_80109068;
    *(uint32_t*)(mips_r29 - 0x3c) = g_8010906c;
    *(uint32_t*)(mips_r29 - 0x38) = g_80109070;
    *(uint32_t*)(mips_r29 - 0x34) = g_80109074;
    f_SetEffectProjectionTransform(6, mips_r5, mips_r6, g_80109074, /*?*/ g_80109068, /*?*/ g_8010906c, /*?*/ g_80109070, /*?*/ g_80109074) /* arguments inferred */;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    uint32_t v1 = (int16_t)g_800e7ed6;
    uint32_t v2 = rcos(v1) /* arguments inferred */;
    uint32_t v3 = (int16_t)g_800e7ed6;
    uint32_t v4 = rsin(v3) /* arguments inferred */;
    uint64_t v5 = (int32_t)(((*(uint32_t*)(unknown_mips_r17_8010c87c + 0x50) << 2) + *(uint32_t*)(unknown_mips_r17_8010c87c + 0x50)) << 1);
    uint32_t v6 = (int16_t)g_1f800160;
    uint32_t v7 = (int16_t)g_1f800162;
    uint32_t v8 = (int16_t)g_1f800164;
    uint32_t v9 = (uint32_t)((int32_t)((uint64_t)(int32_t)(v2 << 1) * v5) >> 12);
    uint32_t v10 = (uint32_t)((int32_t)((uint64_t)(int32_t)(v4 << 1) * v5) >> 12);
    uint32_t v11 = 0x1f8000d0;
    while (true) {
        uint64_t v12 = g_80115894;
        uint32_t v13 = (uint64_t)(int32_t)unknown_mips_r18_8010c87c * v12 + 1;
        uint32_t v14 = v6 + ((unknown_mips_r18_8010c87c + v9) & 0x3fff) - 0x2000;
        *(uint16_t*)(unknown_mips_r29_8010c87c + 0x20) = v14;
        uint32_t v15 = (uint32_t)(int16_t)v14 - (uint32_t)(int16_t)*(uint16_t*)(v11 + 2);
        uint32_t v16 = v7 + (v13 & 0x3fff) - 0x2000;
        uint32_t v17 = (uint64_t)(int32_t)v13 * v12 + 1;
        uint32_t v18 = (uint32_t)(int16_t)v16 - (uint32_t)(int16_t)*(uint16_t*)(v11 + 6);
        *(uint16_t*)(unknown_mips_r29_8010c87c + 0x22) = v16;
        uint32_t v19 = v8 + ((v17 + v10) & 0x3fff) - 0x2000;
        uint32_t v20 = (uint32_t)(int16_t)v19 - (uint32_t)(int16_t)*(uint16_t*)(v11 + 0xa);
        *(uint16_t*)(unknown_mips_r29_8010c87c + 0x24) = v19;
        uint32_t v21 = f_ApproximateVectorLength3D(v15, v18, v20, (uint32_t)((uint64_t)(int32_t)v17 * v12)) /* arguments inferred */;
        g_1f800090 = v21 >> 3;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        if (f_ProjectEffectPointToScreenAndDepth(0) /* arguments inferred */ == 0) {
            uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010c9ac + ((unknown_mips_r16_8010c9ac & 3) << 2) + 0x10);
            uint32_t v23 = *(uint32_t*)unknown_mips_r21_8010c9ac << 1;
            *(uint32_t*)unknown_mips_r21_8010c9ac = v23;
            g_1f800088 = v23;
            sub_8002847c(v22, 0, 0) /* arguments inferred */;
        }
        uint32_t v24 = (unknown_mips_r16_8010c9ac + 1) ^ 0x80000000;
        v25 = (((v24 ^ 0xffffffff) & 0x80000040) | ((v24 ^ 0x80000040 ^ 0xffffffff) & (v24 + 0x7fffffc0))) >> 0x1f;
        if (v25 == 0) break;
        v10 = unknown_mips_r17_8010c9ac;
        v6 = unknown_mips_r30_8010c9ac;
        v7 = unknown_mips_r23_8010c9ac;
        v8 = unknown_mips_r22_8010c9ac;
        v11 = unknown_mips_r20_8010c9ac;
        v9 = unknown_mips_r19_8010c9ac;
    }
    return v25;
}

/* === 0x8010c89c sub_8010c89c [status=partial, insns=99/101, opaque=2] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010c89c() {
    extern uint16_t g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800090, g_1f800088;
    extern int32_t g_80115894;
    uint32_t v22;
    uint32_t v1 = (int16_t)g_1f800160;
    uint32_t v2 = (int16_t)g_1f800162;
    uint32_t v3 = (int16_t)g_1f800164;
    uint32_t v4 = (uint32_t)((int32_t)((uint64_t)(int32_t)(mips_r2 << 1) * (uint64_t)(int32_t)(((*(uint32_t*)(mips_r17 + 0x50) << 2) + *(uint32_t*)(mips_r17 + 0x50)) << 1)) >> 12);
    uint32_t v5 = v4;
    uint32_t v6 = 0x1f8000d0;
    uint32_t v7 = mips_r18;
    uint32_t v8 = mips_r29;
    while (true) {
        uint64_t v9 = g_80115894;
        uint32_t v10 = (uint64_t)(int32_t)v7 * v9 + 1;
        uint32_t v11 = v1 + ((v7 + v4) & 0x3fff) - 0x2000;
        *(uint16_t*)(v8 + 0x20) = v11;
        uint32_t v12 = (uint32_t)(int16_t)v11 - (uint32_t)(int16_t)*(uint16_t*)(v6 + 2);
        uint32_t v13 = v2 + (v10 & 0x3fff) - 0x2000;
        uint32_t v14 = (uint64_t)(int32_t)v10 * v9 + 1;
        uint32_t v15 = (uint32_t)(int16_t)v13 - (uint32_t)(int16_t)*(uint16_t*)(v6 + 6);
        *(uint16_t*)(v8 + 0x22) = v13;
        uint32_t v16 = v3 + ((v14 + v5) & 0x3fff) - 0x2000;
        uint32_t v17 = (uint32_t)(int16_t)v16 - (uint32_t)(int16_t)*(uint16_t*)(v6 + 0xa);
        *(uint16_t*)(v8 + 0x24) = v16;
        uint32_t v18 = f_ApproximateVectorLength3D(v12, v15, v17, (uint32_t)((uint64_t)(int32_t)v14 * v9)) /* arguments inferred */;
        g_1f800090 = v18 >> 3;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        if (f_ProjectEffectPointToScreenAndDepth(0) /* arguments inferred */ == 0) {
            uint32_t v19 = *(uint32_t*)(unknown_mips_r29_8010c9ac + ((unknown_mips_r16_8010c9ac & 3) << 2) + 0x10);
            uint32_t v20 = *(uint32_t*)unknown_mips_r21_8010c9ac << 1;
            *(uint32_t*)unknown_mips_r21_8010c9ac = v20;
            g_1f800088 = v20;
            sub_8002847c(v19, 0, 0) /* arguments inferred */;
        }
        uint32_t v21 = (unknown_mips_r16_8010c9ac + 1) ^ 0x80000000;
        v22 = (((v21 ^ 0xffffffff) & 0x80000040) | ((v21 ^ 0x80000040 ^ 0xffffffff) & (v21 + 0x7fffffc0))) >> 0x1f;
        if (v22 == 0) break;
        v4 = unknown_mips_r19_8010c9ac;
        v5 = unknown_mips_r17_8010c9ac;
        v6 = unknown_mips_r20_8010c9ac;
        v1 = unknown_mips_r30_8010c9ac;
        v2 = unknown_mips_r23_8010c9ac;
        v3 = unknown_mips_r22_8010c9ac;
        v7 = unknown_mips_r18_8010c9ac;
        v8 = unknown_mips_r29_8010c9ac;
    }
    return v22;
}

/* === 0x8010ca30 f_DrawEndingIllustrationBackground [status=complete, insns=142/142, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t f_DrawEndingIllustrationBackground() {
    extern uint8_t g_1f800135;
    extern uint32_t g_80115898, g_8011589c, g_800bf544, g_800ed8c8;
    extern int32_t g_8011a6cc;
    uint32_t v19;
    int32_t v2;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    g_80115898 = g_80115898 + 0x88;
    uint32_t v1 = g_8011589c + 0x20;
    g_8011589c = v1;
    v2 = (g_8011a6cc >= 0) ? (uint32_t)((int32_t)((uint64_t)g_8011a6cc * 0x180) >> 8) : 0;
    int32_t v3 = rcos(g_80115898) /* arguments inferred */;
    uint64_t v4 = v2;
    uint32_t v5 = (uint64_t)v3 * v4;
    *(uint16_t*)(mips_r29 - 0x30) = (uint32_t)((int32_t)((v5 << 1) + v5) >> 18);
    int32_t v6 = rsin(g_80115898) /* arguments inferred */;
    uint32_t v7 = g_800bf544;
    SetDrawStp(v7, 0) /* arguments inferred */;
    uint32_t v8 = g_1f800135;
    uint32_t v9 = g_800ed8c8;
    uint32_t v10 = ((((v8 ^ 0xffffffff) & 1) | ((v8 ^ 1 ^ 0xffffffff) & (v8 - 1))) >> 0x1f) << 8;
    *(uint32_t*)v7 = (*(uint32_t*)v7 & 0xff000000) | (*(uint32_t*)v9 & 0xffffff);
    uint32_t v11 = *(uint32_t*)v9;
    g_800bf544 = v7 + 0xc;
    *(uint32_t*)v9 = (v11 & 0xff000000) | (v7 & 0xffffff);
    uint32_t v12 = 0;
    do {
        uint32_t v13 = g_800bf544;
        *(uint8_t*)(v13 + 6) = *(uint8_t*)(v13 + 5) = *(uint8_t*)(v13 + 4) = 0x80;
        *(uint16_t*)(v13 + 0xa) = (uint32_t)((int32_t)((uint64_t)v6 * v4) >> 18);
        *(uint8_t*)(v13 + 0xd) = *(uint8_t*)(v13 + 0xc) = 0;
        *(uint16_t*)(v13 + 0xe) = 0;
        *(uint16_t*)(v13 + 8) = v12 + *(uint16_t*)(mips_r29 - 0x30);
        *(uint16_t*)(v13 + 0x10) = 0x40;
        *(uint16_t*)(v13 + 0x12) = 0x100;
        SetSprt(v13) /* arguments inferred */;
        SetSemiTrans(v13, 1) /* arguments inferred */;
        uint32_t v14 = v12 & 0x3ff;
        v12 = v12 + 0x40;
        uint32_t v15 = (v10 >> 4) | ((v14 >> 6) | 0x100);
        uint32_t v16 = g_800ed8c8;
        *(uint32_t*)v13 = (*(uint32_t*)v13 & 0xff000000) | (*(uint32_t*)v16 & 0xffffff);
        uint32_t v17 = *(uint32_t*)v16;
        g_800bf544 = v13 + 0x14;
        *(uint32_t*)v16 = (v17 & 0xff000000) | (v13 & 0xffffff);
        SetDrawMode(v13 + 0x14, 1, 1, v15, /*?*/ 0) /* arguments inferred */;
        AddPrim(g_800ed8c8, v13 + 0x14) /* arguments inferred */;
        uint32_t v18 = v12 & 0xffff;
        v19 = (((v18 ^ 0xffffffff) & 0x140) | ((v18 ^ 0x140 ^ 0xffffffff) & (v18 - 0x140))) >> 0x1f;
        g_800bf544 = v13 + 0x20;
    } while (v19 != 0);
    return v19;
}

/* === 0x8010caec sub_8010caec [status=complete, insns=95/95, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010caec(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_1f800135;
    extern uint32_t g_800ed8c8;
    uint32_t v14;
    uint32_t v1 = *(uint32_t*)(mips_r19 - 0xabc);
    SetDrawStp(v1, 0) /* arguments inferred */;
    uint32_t v2 = g_1f800135;
    uint32_t v3 = g_800ed8c8;
    uint32_t v4 = ((((v2 ^ 0xffffffff) & 1) | ((v2 ^ 1 ^ 0xffffffff) & (v2 - 1))) >> 0x1f) << 8;
    *(uint32_t*)v1 = (*(uint32_t*)v1 & mips_r23) | (*(uint32_t*)v3 & 0xffffff);
    uint32_t v5 = *(uint32_t*)v3;
    *(uint32_t*)(mips_r19 - 0xabc) = v1 + 0xc;
    *(uint32_t*)v3 = (v5 & mips_r23) | (v1 & 0xffffff);
    uint32_t v6 = mips_r17;
    do {
        uint32_t v7 = *(uint32_t*)(mips_r19 - 0xabc);
        *(uint8_t*)(v7 + 6) = mips_r21;
        *(uint8_t*)(v7 + 5) = mips_r21;
        *(uint8_t*)(v7 + 4) = mips_r21;
        uint32_t v8 = *(uint16_t*)(mips_r29 + 0x18);
        *(uint16_t*)(v7 + 0xa) = (uint32_t)((int32_t)mips_lo >> 18);
        *(uint8_t*)(v7 + 0xd) = *(uint8_t*)(v7 + 0xc) = 0;
        *(uint16_t*)(v7 + 0xe) = 0;
        *(uint16_t*)(v7 + 8) = v6 + v8;
        *(uint16_t*)(v7 + 0x10) = 0x40;
        *(uint16_t*)(v7 + 0x12) = 0x100;
        SetSprt(v7) /* arguments inferred */;
        SetSemiTrans(v7, 1) /* arguments inferred */;
        uint32_t v9 = v6 & 0x3ff;
        v6 = v6 + 0x40;
        uint32_t v10 = (v4 >> 4) | ((v9 >> 6) | 0x100);
        uint32_t v11 = g_800ed8c8;
        *(uint32_t*)v7 = (*(uint32_t*)v7 & mips_r23) | (*(uint32_t*)v11 & mips_r18);
        uint32_t v12 = *(uint32_t*)v11;
        *(uint32_t*)(mips_r19 - 0xabc) = v7 + 0x14;
        *(uint32_t*)v11 = (v12 & mips_r23) | (v7 & mips_r18);
        SetDrawMode(v7 + 0x14, 1, 1, v10, /*?*/ 0) /* arguments inferred */;
        AddPrim(g_800ed8c8, v7 + 0x14) /* arguments inferred */;
        uint32_t v13 = v6 & 0xffff;
        v14 = (((v13 ^ 0xffffffff) & 0x140) | ((v13 ^ 0x140 ^ 0xffffffff) & (v13 - 0x140))) >> 0x1f;
        *(uint32_t*)(mips_r19 - 0xabc) = v7 + 0x20;
    } while (v14 != 0);
    return v14;
}

/* === 0x8010cc68 f_UpdateEndingIllustrationPanels [status=complete, insns=193/193, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_UpdateEndingIllustrationPanels(uint32_t mips_r4) {
    extern uint32_t g_8011a6d0, g_8011a6cc, g_8011a6c8, g_8011a6c4, g_800bf544, g_800ed8c8;
    uint32_t v1, v12, v14, v15, v16, v20, v21, v25, v27;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    f_DrawEndingIllustrationBackground(/* unknown arguments */);
    if (mips_r4 != 0) {
        *(uint32_t*)(mips_r29 - 0x34) = 0x3fe8;
        v1 = 0x3fa8;
    } else {
        *(uint32_t*)(mips_r29 - 0x34) = 0x3f68;
        v1 = 0x3f28;
    }
    *(uint32_t*)(mips_r29 - 0x30) = v1;
    if (g_8011a6d0 != 0) {
        uint32_t v2 = g_8011a6cc;
        if ((int32_t)v2 > 0) g_8011a6cc = v2 - 4;
    } else {
        uint32_t v3 = g_8011a6cc + 6;
        g_8011a6cc = v3;
        uint32_t v4 = v3 ^ 0x80000000;
        uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80000100) | ((v4 ^ 0x80000100 ^ 0xffffffff) & (v4 + 0x7fffff00))) >> 0x1f;
        if (v5 == 0) g_8011a6d0 = 1;
    }
    uint32_t v6 = (g_8011a6c8 << 1) - 0x5a;
    uint32_t v7 = v6 ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x80000100) | ((v7 ^ 0x80000100 ^ 0xffffffff) & (v7 + 0x7fffff00))) >> 0x1f;
    g_8011a6c4 = v6;
    if (v8 != 0) {
        if ((int32_t)v6 < 0) g_8011a6c4 = 0;
    } else {
        g_8011a6c4 = 0xff;
    }
    uint32_t v9 = g_8011a6c8 ^ 0x80000000;
    *(uint32_t*)(mips_r29 - 0x38) = ((((v9 ^ 0xffffffff) & 0x800000e6) | ((v9 ^ 0x800000e6 ^ 0xffffffff) & (v9 + 0x7fffff1a))) >> 0x1f) ^ 1;
    g_8011a6c8 = g_8011a6c8 + 1;
    uint32_t v10 = 0;
    do {
        bool v11 = v10 != 0;
        v12 = (v11) ? (uint32_t)((int32_t)(0x100 - g_8011a6c4) >> 1) : (uint32_t)((int32_t)g_8011a6c4 >> 1);
        uint32_t v13 = (v12 << 0x10) | (v12 << 8) | v12;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            uint32_t v17 = g_800bf544;
            *(uint32_t*)(v17 + 4) = v13;
            *(uint32_t*)(v17 + 0x10) = 0x1000080;
            *(uint16_t*)(v17 + 0xa) = 0;
            *(uint8_t*)(v17 + 0xd) = 0;
            if (v10 != 1) {
                *(uint16_t*)(v17 + 0xe) = *(uint16_t*)(mips_r29 - 0x34);
            } else {
                *(uint16_t*)(v17 + 0xe) = *(uint16_t*)(mips_r29 - 0x30);
            }
            bool v18 = mips_r4 != 1;
            if (v18) {
                *(uint8_t*)(v17 + 0xc) = 0;
                *(uint16_t*)(v17 + 8) = v16;
            } else {
                uint16_t v19 = v16 - 0x40;
                if (v14 != 0) {
                    *(uint8_t*)(v17 + 0xc) = 0;
                    *(uint16_t*)(v17 + 8) = v19;
                } else {
                    *(uint8_t*)(v17 + 0xc) = 0x40;
                    *(uint16_t*)(v17 + 0x10) = 0x40;
                    *(uint16_t*)(v17 + 8) = 0;
                }
            }
            SetSprt(v17) /* arguments inferred */;
            if (v11) {
                v20 = 0;
            } else {
                v20 = 1;
            }
            SetSemiTrans(v17, v20) /* arguments inferred */;
            AddPrim(g_800ed8c8 + 0x10, v17) /* arguments inferred */;
            g_800bf544 = v17 + 0x14;
            v21 = (v18) ? v15 + 0x240 : v15 + 0x2c0;
            v15 = v15 + 0x40;
            v16 = v16 + 0x80;
            v14 = v14 + 1;
            uint32_t v22 = g_800bf544;
            uint32_t v23 = (uint32_t)((int32_t)(v21 & 0x3ff) >> 6) | 0xa0;
            *(uint32_t*)(mips_r29 - 0x40) = 0;
            SetDrawMode(v22, 1, 1, v23, /*?*/ 0) /* arguments inferred */;
            AddPrim(g_800ed8c8 + 0x10, v22) /* arguments inferred */;
            uint32_t v24 = v14 ^ 0x80000000;
            v25 = (((v24 ^ 0xffffffff) & 0x80000003) | ((v24 ^ 0x80000003 ^ 0xffffffff) & (v24 + 0x7ffffffd))) >> 0x1f;
            g_800bf544 = v22 + 0xc;
        } while (v25 != 0);
        v10 = v10 + 1;
        uint32_t v26 = v10 ^ 0x80000000;
        v27 = (((v26 ^ 0xffffffff) & 0x80000002) | ((v26 ^ 0x80000002 ^ 0xffffffff) & (v26 + 0x7ffffffe))) >> 0x1f;
    } while (v27 != 0);
    uint32_t v28 = g_800bf544;
    SetDrawStp(v28, 1) /* arguments inferred */;
    uint32_t v29 = g_800ed8c8 + 0x1ffc;
    *(uint32_t*)v28 = (*(uint32_t*)v28 & 0xff000000) | (*(uint32_t*)v29 & 0xffffff);
    uint32_t v30 = *(uint32_t*)v29;
    g_800bf544 = v28 + 0xc;
    *(uint32_t*)v29 = (v30 & 0xff000000) | (v28 & 0xffffff);
    return *(uint32_t*)(mips_r29 - 0x38);
}

/* === 0x8010cf6c sub_8010cf6c [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010cf6c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_800bfa55;
    extern uint16_t g_1f800160, g_1f800162, g_1f800164;
    uint16_t v5, v6, v7;
    uint32_t v8, v9;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v5 = g_1f800160;
        v6 = g_1f800162;
        v7 = g_1f800164;
        *(uint32_t*)(mips_r4 + 0x50) = *(uint32_t*)(mips_r4 + 0x50) - 0xa;
        *(uint16_t*)(mips_r4 + 0x2c) = v5;
        *(uint16_t*)(mips_r4 + 0x2e) = v6;
        *(uint16_t*)(mips_r4 + 0x30) = v7;
        v8 = g_800bfa55;
        v9 = (((v8 ^ 0xffffffff) & 4) | ((v8 ^ 4 ^ 0xffffffff) & (v8 - 4))) >> 0x1f;
        if (v9 != 0) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    if (v4 != 0) {
        if (v1 != 0) return v4;
        *(uint32_t*)(mips_r4 + 0x50) = 0;
        *(uint8_t*)(mips_r4 + 4) = 1;
        v5 = g_1f800160;
        v6 = g_1f800162;
        v7 = g_1f800164;
        *(uint32_t*)(mips_r4 + 0x50) = *(uint32_t*)(mips_r4 + 0x50) - 0xa;
        *(uint16_t*)(mips_r4 + 0x2c) = v5;
        *(uint16_t*)(mips_r4 + 0x2e) = v6;
        *(uint16_t*)(mips_r4 + 0x30) = v7;
        v8 = g_800bfa55;
        v9 = (((v8 ^ 0xffffffff) & 4) | ((v8 ^ 4 ^ 0xffffffff) & (v8 - 4))) >> 0x1f;
        if (v9 == 0) {
            *(uint8_t*)(mips_r4 + 4) = 3;
            v4 = 3;
        } else {
            *(uint8_t*)(mips_r4 + 1) = 1;
            v4 = 1;
        }
        return v4;
    }
    v4 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
    if (v4 == 0) return v4;
    return f_DestroyActor(mips_r4, mips_r5, mips_r4) /* arguments inferred */;
}

/* === 0x8010d030 f_ResetEndingIllustrationState [status=complete, insns=10/10, opaque=0] === */
uint32_t f_ResetEndingIllustrationState() {
    extern uint32_t g_8011a6c4, g_8011a6c8, g_8011a6cc, g_8011a6d0;
    g_8011a6c4 = 0;
    g_8011a6c8 = 0;
    g_8011a6cc = 0xffffff00;
    g_8011a6d0 = 0;
    return 0x80120000;
}

/* === 0x8010d058 sub_8010d058 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010d058(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10) {
    extern uint32_t g_800bf544, g_800ed8c8;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_800bf544;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = *(uint32_t*)(mips_r29 + 0x10);
    SetDrawMode(v1) /* arguments inferred */;
    uint32_t v2 = AddPrim(g_800ed8c8 + (mips_r4 << 2), v1) /* arguments inferred */;
    g_800bf544 = v1 + 0xc;
    return v2;
}

/* === 0x8010d0c0 f_UpdateEndingContinuePrompt [status=partial, insns=20/20, opaque=0] === */
uint32_t f_UpdateEndingContinuePrompt(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 7);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6f88);
    __jump_indirect(v3);
}

/* === 0x8010d23c f_UpdateEndingScriptController [status=complete, insns=137/137, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_UpdateEndingScriptController(uint32_t mips_r4) {
    extern uint8_t g_800bf9eb, g_800bfa56, g_800bfa57, g_800bf871, g_800bf839, g_800bf80f;
    extern uint16_t g_800bf83a;
    extern uint32_t g_800bf854;
    uint32_t v7, v8;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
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
        if (v1 != 0) return 0x800c0000;
        g_800bf9eb = 0;
        g_800bfa56 = 0;
        g_800bfa57 = 0;
        g_800bf854 = 0;
        uint32_t v4 = g_800bf871;
        uint32_t v5 = v4 ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000005) | ((v5 ^ 0x80000005 ^ 0xffffffff) & (v5 + 0x7ffffffb))) >> 0x1f;
        if (v4 == 4) {
            v7 = 0x801159f4;
            f_InitializeActorScript(mips_r4, 0, v7) /* arguments inferred */;
        } else if (v6 == 0) {
            if (v4 == 5) {
                v7 = 0x80115a14;
                f_InitializeActorScript(mips_r4, 0, v7) /* arguments inferred */;
            }
        } else if (v4 == 2) {
            v7 = 0x801158ac;
            f_InitializeActorScript(mips_r4, 0, v7) /* arguments inferred */;
        }
        *(uint8_t*)(mips_r4 + 0x70) = 2;
        v8 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint8_t*)(mips_r4 + 4) = v8;
        return v8;
    }
    uint32_t v9 = g_800bf871;
    uint32_t v10 = v9 ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000005) | ((v10 ^ 0x80000005 ^ 0xffffffff) & (v10 + 0x7ffffffb))) >> 0x1f;
    if (v9 == 4) {
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v12 = *(uint8_t*)(mips_r4 + 0x70);
        if (v12 == 0xff) {
            g_800bf80f = 2;
            g_800bf839 = 3;
            g_800bf83a = 0x1505;
            *(uint8_t*)(mips_r4 + 4) = 3;
        }
    } else if (v11 == 0) {
        if (v9 == 5) {
            f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
            uint32_t v13 = *(uint8_t*)(mips_r4 + 0x70);
            if (v13 == 0xff) *(uint8_t*)(mips_r4 + 4) = 3;
        }
    } else if (v9 == 2) {
        if (*(uint8_t*)(mips_r4 + 5) == 0) {
            f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
            uint32_t v14 = *(uint8_t*)(mips_r4 + 0x70);
            if (v14 == 0xff) {
                g_800bf839 = 3;
                g_800bf83a = 0x1503;
                *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            }
        }
        f_UpdateEndingContinuePrompt(mips_r4) /* arguments inferred */;
    }
    v8 = g_800bf854 + 1;
    g_800bf854 = v8;
    return v8;
}

/* === 0x8010d460 sub_8010d460 [status=complete, insns=5/5, opaque=0] === */
uint32_t sub_8010d460(uint32_t mips_r4) {
    extern uint8_t g_800bf841;
    g_800bf841 = *(uint8_t*)(mips_r4 + 0x72);
    return 1;
}

/* === 0x8010d474 sub_8010d474 [status=complete, insns=7/7, opaque=0] === */
uint32_t sub_8010d474(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 7) = *(uint8_t*)(mips_r4 + 7) + (uint32_t)*(uint8_t*)(mips_r4 + 0x72);
    return 1;
}

/* === 0x8010d490 f_UpdateEndingArea2Script [status=complete, insns=29/29, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_UpdateEndingArea2Script(uint32_t mips_r4) {
    extern uint8_t g_800bf839;
    extern uint16_t g_800bf83a;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (*(uint8_t*)(mips_r4 + 5) == 0) {
        f_RunActorScriptInterpreter(/* unknown arguments */);
        uint32_t v1 = *(uint8_t*)(mips_r4 + 0x70);
        if (v1 == 0xff) {
            g_800bf839 = 3;
            g_800bf83a = 0x1503;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
    }
    return f_UpdateEndingContinuePrompt(mips_r4) /* arguments inferred */;
}

/* === 0x8010d504 f_UpdateEndingArea4Script [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEndingArea4Script(uint32_t mips_r4) {
    extern uint8_t g_800bf80f, g_800bf839;
    extern uint16_t g_800bf83a;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_RunActorScriptInterpreter(/* unknown arguments */);
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x70);
    if (v1 != 0xff) return 0xff;
    g_800bf80f = 2;
    g_800bf839 = 3;
    g_800bf83a = 0x1505;
    *(uint8_t*)(mips_r4 + 4) = 3;
    return 0x1505;
}

/* === 0x8010d558 sub_8010d558 [status=complete, insns=14/14, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010d558(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_RunActorScriptInterpreter(/* unknown arguments */);
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x70);
    if (v1 == 0xff) *(uint8_t*)(mips_r4 + 4) = 3;
    return 3;
}

/* === 0x8010d590 sub_8010d590 [status=partial, insns=142/142, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010d590(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint16_t g_1f8000f2;
    uint32_t v5, v21;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 != 1) {
        uint32_t v2 = v1 ^ 0x80000000;
        uint32_t v3 = v2 ^ 0xffffffff;
        uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
        if (v4 == 0) {
            v5 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
            if (v5 == 0) return v5;
            return f_DestroyActor(mips_r4, 1, mips_r6, mips_r4 + 0x60) /* arguments inferred */;
        }
        if (v1 != 0) return 0x20;
        *(uint8_t*)(mips_r4 + 0xb) = 0x20;
        *(uint32_t*)(mips_r4 + 0x18) = 0x8010c1d8;
        *(uint16_t*)(mips_r4 + 0x80) = 0x46;
        *(uint16_t*)(mips_r4 + 0x82) = 0x8c;
        *(uint8_t*)mips_r4 = 2;
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint8_t*)(mips_r4 + 5) = *(uint8_t*)(mips_r4 + 6) = *(uint8_t*)(mips_r4 + 7) = 0;
        *(uint16_t*)(mips_r4 + 0x40) = 0;
        *(uint16_t*)(mips_r4 + 0x42) = 0x100;
        *(uint8_t*)(mips_r4 + 0x29) = 0;
        *(uint16_t*)(mips_r4 + 0x44) = 0;
    }
    uint32_t v6 = *(uint16_t*)(mips_r4 + 0x40);
    *(uint16_t*)(mips_r4 + 0x40) = v6 + 0x100;
    uint32_t v7 = (uint32_t)(int16_t)(v6 + 0x100) ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x80000600) | ((v7 ^ 0x80000600 ^ 0xffffffff) & (v7 + 0x7ffffa00))) >> 0x1f;
    if (v8 == 0) *(uint16_t*)(mips_r4 + 0x40) = v6 - 0x500;
    uint32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0x42);
    uint32_t v10 = (v9 << 1) + v9;
    uint32_t v11 = v10 << 3;
    if ((int32_t)v11 < 0) v11 = v11 + 0x1f;
    uint32_t v12 = (uint32_t)((int32_t)v11 >> 5);
    *(uint16_t*)(mips_r4 + 0x6c) = v12;
    *(uint16_t*)(mips_r4 + 0x68) = v12;
    uint32_t v13 = (uint32_t)(int16_t)v12 ^ 0x80000000;
    uint32_t v14 = (((v13 ^ 0xffffffff) & 0x80001000) | ((v13 ^ 0x80001000 ^ 0xffffffff) & (v13 + 0x7ffff000))) >> 0x1f;
    if (v14 != 0) {
        *(uint16_t*)(mips_r4 + 0x6c) = *(uint16_t*)(mips_r4 + 0x68) = 0x1000;
    }
    uint32_t v15 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v16 = (((v15 ^ 0xffffffff) & 8) | ((v15 ^ 8 ^ 0xffffffff) & (v15 - 8))) >> 0x1f;
    if (v16 != 0) {
        uint32_t v17 = *(uint32_t*)((v15 << 2) - 0x7fef6f74);
        __jump_indirect(v17);
    }
    *(uint16_t*)(mips_r4 + 0x60) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r4 + 0x64) = *(uint16_t*)(mips_r4 + 0x36);
    uint32_t v18 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v19 = (((v18 ^ 0xffffffff) & 8) | ((v18 ^ 8 ^ 0xffffffff) & (v18 - 8))) >> 0x1f;
    if (v19 == 0) {
        *(uint16_t*)(mips_r4 + 0x70) = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42) << 4;
        uint32_t v20 = *(uint8_t*)(mips_r4 + 3);
        if (v20 == 8) {
            *(uint16_t*)(mips_r4 + 0x84) = 0;
            v21 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x62);
            if ((int32_t)v21 < 0) v21 = 0 - v21;
            *(uint16_t*)(mips_r4 + 0x86) = v21 + 0xc8;
        } else {
            uint16_t v22 = *(uint16_t*)(mips_r4 + 0x32) - (uint32_t)*(uint16_t*)(mips_r4 + 0x62) + 0xc8;
            *(uint16_t*)(mips_r4 + 0x86) = v22;
            *(uint16_t*)(mips_r4 + 0x84) = v22;
        }
        *(uint16_t*)(mips_r4 + 0x80) = 0x64;
        *(uint16_t*)(mips_r4 + 0x82) = 0xc8;
        *(uint16_t*)(mips_r4 + 0x54) = 0;
        uint32_t v23 = g_1f8000f2;
        *(uint16_t*)(mips_r4 + 0x58) = 0;
        uint16_t v24 = 0 - v23;
        *(uint16_t*)(mips_r4 + 0x56) = v24;
        return f_MarkAndQueueActorForRenderByClass(mips_r4, ((v10 << 2) - v9) << 6, v11, mips_r4 + 0x60) /* arguments inferred */;
    }
    uint32_t v25 = *(uint32_t*)((v18 << 2) - 0x7fef6f54);
    __jump_indirect(v25);
}

/* === 0x8010d8f0 sub_8010d8f0 [status=complete, insns=149/149, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8010d8f0(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bf841;
    extern uint16_t g_1f800164, g_1f800160;
    extern uint32_t g_800ecfa0, g_800ecfa4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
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
        v3 = f_InitializeMultiPartActorModel(mips_r4, 0xc, g_800ecfa0, 0x800a4bc8) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecfa4;
        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(((uint32_t)g_800bf871 << 1) - 0x7feea34c);
        uint32_t v4 = *(uint32_t*)(((uint32_t)g_800bf871 << 2) - 0x7feea364);
        f_InitializeActorScript(mips_r4, 0x8011b154, v4) /* arguments inferred */;
        f_SetActorAnimation(mips_r4, 0, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x80) = 0x8c;
        *(uint16_t*)(mips_r4 + 0x82) = 0x118;
        *(uint16_t*)(mips_r4 + 0x84) = 0x88;
        *(uint16_t*)(mips_r4 + 0x86) = 0x110;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        *(uint16_t*)(mips_r4 + 0xb8) = *(uint16_t*)(mips_r4 + 0xba) = *(uint16_t*)(mips_r4 + 0xbc) = 0xc00;
        *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x60) = 0;
        uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint8_t*)(mips_r4 + 4) = v5;
        return 0xc00;
    }
    *(uint8_t*)(mips_r4 + 1) = v1;
    f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    if (g_800bf841 == 0) {
        uint32_t v6 = (uint32_t)*(uint16_t*)(mips_r4 + 0x50) + 0x40;
        *(uint16_t*)(mips_r4 + 0x50) = v6;
        uint32_t v7 = rsin((uint32_t)(int16_t)v6) /* arguments inferred */;
        uint32_t v8 = *(uint32_t*)(mips_r4 + 0x30) + (v7 << 5);
        *(uint32_t*)(mips_r4 + 0x30) = v8;
        f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    }
    uint32_t v9 = g_800bf871;
    uint32_t v10 = v9 ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000005) | ((v10 ^ 0x80000005 ^ 0xffffffff) & (v10 + 0x7ffffffb))) >> 0x1f;
    if (v9 == 4) {
        uint32_t v12 = *(uint8_t*)(mips_r4 + 5);
        if (v12 == v1) {
            uint32_t v13 = *(uint16_t*)(mips_r4 + 0x32) + 0xfffffff8;
            *(uint16_t*)(mips_r4 + 0x32) = v13;
            uint32_t v14 = (uint32_t)(int16_t)v13 ^ 0x80000000;
            uint32_t v15 = (((v14 ^ 0xffffffff) & 0x7ffff7cd) | ((v14 ^ 0x7ffff7cd ^ 0xffffffff) & (v14 - 0x7ffff7cd))) >> 0x1f;
            if (v15 != 0) {
                uint8_t v16 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                *(uint8_t*)(mips_r4 + 5) = v16;
            }
        }
    } else if (v11 == 0) {
        if (v9 == 5) {
            uint32_t v17 = (int16_t)*(uint16_t*)(mips_r4 + 0x36);
            uint32_t v18 = (int16_t)g_1f800160;
            uint32_t v19 = (int16_t)*(uint16_t*)(mips_r4 + 0x2e);
            uint32_t v20 = v17 - (uint32_t)(int16_t)g_1f800164;
            *(uint16_t*)(mips_r4 + 0x56) = ratan2(v20, v18 - v19, v17) /* arguments inferred */ & 0xfff;
        }
    }
    return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x8010db44 sub_8010db44 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_8010db44(uint32_t mips_r4) {
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x72) + mips_r4 + 4;
    *(uint8_t*)v1 = (uint32_t)*(uint8_t*)v1 + 1;
    return 1;
}

/* === 0x8010db68 sub_8010db68 [status=partial, insns=183/183, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8010db68(uint32_t mips_r4) {
    extern uint8_t g_800bf871;
    extern uint32_t g_800ecfec, g_800ecf90;
    uint32_t v11, v12, v13;
    uint64_t v10;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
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
        v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfec, 0x80117868) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(((uint32_t)g_800bf871 << 1) - 0x7fee9fb0);
        uint32_t v4 = *(uint32_t*)(((uint32_t)g_800bf871 << 2) - 0x7fee9fc8);
        f_InitializeActorScript(mips_r4, 0x8011a738, v4) /* arguments inferred */;
        f_SetActorAnimation(mips_r4, 9, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x80) = 0x60;
        *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
        *(uint16_t*)(mips_r4 + 0x84) = 0x80;
        *(uint16_t*)(mips_r4 + 0x86) = 0xf0;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        *(uint8_t*)(mips_r4 + 0x5e) = 0;
        *(uint16_t*)(mips_r4 + 0x60) = 0;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        uint8_t v5 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
        *(uint8_t*)(mips_r4 + 4) = v3;
        *(uint8_t*)(mips_r4 + 0xb) = v5;
        return v3;
    }
    *(uint8_t*)(mips_r4 + 1) = v1;
    f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    if (*(uint8_t*)(mips_r4 + 0x5e) == 0) f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    uint32_t v6 = g_800bf871;
    uint32_t v7 = v6 ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x80000005) | ((v7 ^ 0x80000005 ^ 0xffffffff) & (v7 + 0x7ffffffb))) >> 0x1f;
    if (v6 == 4) {
        uint32_t v9 = *(uint8_t*)(mips_r4 + 5);
        if (v9 != v1) {
            if (v9 == 2) {
                v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x44);
                *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
                *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(mips_r4 + 0x2c) + (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48) * v10;
                v11 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
                v12 = (((v11 ^ 0xffffffff) & 0x7ffffb50) | ((v11 ^ 0x7ffffb50 ^ 0xffffffff) & (v11 - 0x7ffffb50))) >> 0x1f;
                *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
                v13 = *(uint32_t*)(mips_r4 + 0x34) + (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c) * v10;
                *(uint32_t*)(mips_r4 + 0x34) = v13;
                if (v12 == 0) *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            }
        } else {
            uint32_t v14 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
            *(uint16_t*)(mips_r4 + 0x44) = 0xc00;
            int32_t v15 = rcos(v14) /* arguments inferred */;
            uint32_t v16 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
            *(uint16_t*)(mips_r4 + 0x48) = (uint32_t)(v15 >> 4);
            uint32_t v17 = rsin(v16) /* arguments inferred */;
            *(uint16_t*)(mips_r4 + 0x4c) = (uint32_t)((int32_t)(0 - v17) >> 4);
            *(uint16_t*)(mips_r4 + 0x4a) = 0xe000;
            *(uint16_t*)(mips_r4 + 0x50) = 0x100;
            *(uint8_t*)(mips_r4 + 0xb) = *(uint8_t*)(mips_r4 + 0xb) & 0x3f;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x44);
            *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
            *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(mips_r4 + 0x2c) + (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48) * v10;
            v11 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
            v12 = (((v11 ^ 0xffffffff) & 0x7ffffb50) | ((v11 ^ 0x7ffffb50 ^ 0xffffffff) & (v11 - 0x7ffffb50))) >> 0x1f;
            *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
            v13 = *(uint32_t*)(mips_r4 + 0x34) + (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c) * v10;
            *(uint32_t*)(mips_r4 + 0x34) = v13;
            if (v12 == 0) *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    if (v8 != 0 || v6 != 5) {
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    uint32_t v18 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v19 = (((v18 ^ 0xffffffff) & 5) | ((v18 ^ 5 ^ 0xffffffff) & (v18 - 5))) >> 0x1f;
    if (v19 == 0) {
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    uint32_t v20 = *(uint32_t*)((v18 << 2) - 0x7fef6f34);
    __jump_indirect(v20);
}

/* === 0x8010df90 sub_8010df90 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_8010df90(uint32_t mips_r4) {
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x72) + mips_r4 + 4;
    *(uint8_t*)v1 = (uint32_t)*(uint8_t*)v1 + 1;
    return 1;
}

/* === 0x8010dfb4 sub_8010dfb4 [status=complete, insns=4/4, opaque=0] === */
uint32_t sub_8010dfb4(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 0x5e) = 1;
    return 1;
}

/* === 0x8010dfc4 sub_8010dfc4 [status=complete, insns=10/10, opaque=0] === */
uint32_t sub_8010dfc4(uint32_t mips_r4) {
    extern uint8_t g_800bf841;
    if (g_800bf841 == 0) return 0;
    *(uint8_t*)(mips_r4 + 0x5e) = 1;
    return 1;
}

/* === 0x8010dfec sub_8010dfec [status=complete, insns=250/250, opaque=0] === */
// assumes: mips_o32 at 18 calls with inferred arguments
uint32_t sub_8010dfec(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bfa57, g_800bfa56, g_800bf841;
    extern uint16_t g_1f800160, g_1f800164, g_800e7ed6, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8;
    extern uint32_t g_800ecfb0, g_800ecfd8, g_1f80024c, g_1f800248;
    uint32_t v21;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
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
        if (f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfb0, 0x80117338) /* arguments inferred */ != 0) return 0x800c0000;
        uint32_t v4 = g_800bf871;
        if (v4 != 1) {
            f_SetActorPartModel(*(uint32_t*)(mips_r4 + 0xc0), 0x16, 0x10) /* arguments inferred */;
            f_SetActorPartModel(*(uint32_t*)(mips_r4 + 0xc4), 0x16, 0xf) /* arguments inferred */;
        }
        uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint8_t*)(mips_r4 + 4) = v5;
        f_InitializeActorScript(mips_r4, 0x8011af2c, 0x800a3d18) /* arguments inferred */;
        uint32_t v6 = g_800ecfd8;
        *(uint8_t*)(mips_r4 + 0x7b) = 3;
        *(uint16_t*)(mips_r4 + 0x80) = 0x50;
        *(uint16_t*)(mips_r4 + 0x82) = *(uint16_t*)(mips_r4 + 0x84) = 0xa0;
        *(uint16_t*)(mips_r4 + 0x86) = 0x140;
        *(uint32_t*)(mips_r4 + 0x3c) = v6;
        uint8_t v7 = g_800bf871;
        uint32_t v8 = v7 ^ 0x80000000;
        v3 = (((v8 ^ 0xffffffff) & 0x80000003) | ((v8 ^ 0x80000003 ^ 0xffffffff) & (v8 + 0x7ffffffd))) >> 0x1f;
        if (v7 == 2) {
            *(uint16_t*)(mips_r4 + 0x56) = 0x1bc;
            g_800e7ed6 = 0x309;
            uint8_t v9 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
            *(uint8_t*)(mips_r4 + 0xb) = v9;
            f_SetActorAnimation(mips_r4, 3, 0) /* arguments inferred */;
            v3 = f_LoadActorScript(mips_r4, 0x8011605c) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x70) = v7;
            return v3;
        }
        if (v3 != 0) {
            if (v7 != 1) return v3;
            return f_SetActorAnimation(mips_r4, 1, 0) /* arguments inferred */;
        }
        if (v7 != 5) return 5;
        uint8_t v10 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
        *(uint8_t*)(mips_r4 + 0xb) = v10;
        f_SetActorAnimation(mips_r4, 3, 0) /* arguments inferred */;
        uint32_t v11 = (int16_t)g_1f800160;
        uint32_t v12 = (int16_t)g_1f800164;
        *(uint16_t*)(mips_r4 + 0x56) = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v11, v12) /* arguments inferred */;
        g_1f80024c = mips_r4;
        return 0x1f800000;
    }
    uint32_t v13 = g_800bf871;
    uint32_t v14 = v13 ^ 0x80000000;
    uint32_t v15 = (((v14 ^ 0xffffffff) & 0x80000003) | ((v14 ^ 0x80000003 ^ 0xffffffff) & (v14 + 0x7ffffffd))) >> 0x1f;
    if (v13 == 2) {
        if (*(uint8_t*)(mips_r4 + 5) == 0) {
            f_RunActorScriptInterpreter(mips_r4, 0x800bf870) /* arguments inferred */;
            uint32_t v16 = *(uint8_t*)(mips_r4 + 0x70);
            if (v16 == 0xff) {
                uint8_t v17 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                *(uint8_t*)(mips_r4 + 5) = v17;
            }
        }
    } else if (v15 == 0) {
        if (v13 == 5) {
            uint8_t v18 = *(uint8_t*)(mips_r4 + 5);
            if (v18 == 0) {
                uint32_t v19 = g_800bfa56;
                uint32_t v20 = (((v19 ^ 0xffffffff) & 2) | ((v19 ^ 2 ^ 0xffffffff) & (v19 - 2))) >> 0x1f;
                if (v20 == 0) {
                    v21 = 8;
                    f_SetActorAnimation(mips_r4, v21, 4) /* arguments inferred */;
                    *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                }
            } else if (v18 == v1) {
                uint32_t v22 = g_800bfa57;
                uint32_t v23 = (((v22 ^ 0xffffffff) & 3) | ((v22 ^ 3 ^ 0xffffffff) & (v22 - 3))) >> 0x1f;
                if (v23 == 0) {
                    v21 = 0xa;
                    f_SetActorAnimation(mips_r4, v21, 4) /* arguments inferred */;
                    *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                }
            }
            uint32_t v24 = (int16_t)g_1f800160;
            uint32_t v25 = (int16_t)g_1f800164;
            uint32_t v26 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v24, v25) /* arguments inferred */;
            uint32_t v27 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
            *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v26, v27, 0x80) /* arguments inferred */;
        }
    } else if (v13 == v1) {
        g_1f8000c0 = 0xffab;
        g_1f8000c2 = 0xff82;
        g_1f8000c4 = 0x1f;
        ApplyMatrix(g_1f800248 + 0x98, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
        uint32_t v28 = g_1f800248;
        *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v28 + 0x2e) + (uint32_t)g_1f8000a0;
        *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v28 + 0x32) + (uint32_t)g_1f8000a4;
        *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(v28 + 0x36) + (uint32_t)g_1f8000a8;
        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(v28 + 0x56);
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    f_QueueClass2Or9ActorForRender(/* unknown arguments */);
    f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    v3 = g_800bf841;
    if (g_800bf841 != 0) return v3;
    return f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
}

/* === 0x8010e3d4 sub_8010e3d4 [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010e3d4(uint32_t mips_r4) {
    extern uint32_t g_800ecfd8, g_800ecf90;
    uint32_t v2, v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x72) & 0x8000;
    if (v1 != 0) {
        v2 = g_800ecf90;
        v3 = 0x8011a738;
    } else {
        v2 = g_800ecfd8;
        v3 = 0x8011af2c;
    }
    *(uint32_t*)(mips_r4 + 0x7c) = v3;
    *(uint32_t*)(mips_r4 + 0x3c) = v2;
    uint32_t v4 = *(uint16_t*)(mips_r4 + 0x72);
    f_SetActorAnimation(mips_r4, v4 & 0xfff, 0) /* arguments inferred */;
    return 1;
}

/* === 0x8010e438 sub_8010e438 [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010e438(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return f_SetActorAnimation(mips_r4, 1, 0) /* arguments inferred */;
}

/* === 0x8010e45c sub_8010e45c [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010e45c(uint32_t mips_r4) {
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8;
    extern uint32_t g_1f800248;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    g_1f8000c0 = 0xffab;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    g_1f8000c2 = 0xff82;
    g_1f8000c4 = 0x1f;
    ApplyMatrix(g_1f800248 + 0x98, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
    uint32_t v1 = g_1f800248;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v1 + 0x2e) + (uint32_t)g_1f8000a0;
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v1 + 0x32) + (uint32_t)g_1f8000a4;
    *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(v1 + 0x36) + (uint32_t)g_1f8000a8;
    uint16_t v2 = *(uint16_t*)(v1 + 0x56);
    *(uint16_t*)(mips_r4 + 0x56) = v2;
    return v2;
}

/* === 0x8010e51c sub_8010e51c [status=complete, insns=5/5, opaque=0] === */
uint32_t sub_8010e51c(uint32_t mips_r4) {
    extern uint32_t g_800bf850;
    g_800bf850 = (int16_t)*(uint16_t*)(mips_r4 + 0x72);
    return 1;
}

/* === 0x8010e530 sub_8010e530 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010e530(uint32_t mips_r4) {
    extern uint16_t g_800e7ed6;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint16_t*)(mips_r4 + 0x56) = 0x1bc;
    g_800e7ed6 = 0x309;
    uint8_t v1 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    *(uint8_t*)(mips_r4 + 0xb) = v1;
    f_SetActorAnimation(mips_r4, 3, 0) /* arguments inferred */;
    f_LoadActorScript(mips_r4, 0x8011605c) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 2;
    return 2;
}

/* === 0x8010e598 sub_8010e598 [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010e598(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (*(uint8_t*)(mips_r4 + 5) != 0) return v1;
    f_RunActorScriptInterpreter(/* unknown arguments */);
    uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
    if (v2 != 0xff) return 0xff;
    v1 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    *(uint8_t*)(mips_r4 + 5) = v1;
    return v1;
}

/* === 0x8010e5f0 sub_8010e5f0 [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010e5f0(uint32_t mips_r4) {
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_1f80024c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    *(uint8_t*)(mips_r4 + 0xb) = v1;
    f_SetActorAnimation(mips_r4, 3, 0) /* arguments inferred */;
    uint32_t v2 = (int16_t)g_1f800160;
    uint32_t v3 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x56) = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v2, v3) /* arguments inferred */;
    g_1f80024c = mips_r4;
    return 0x1f800000;
}

/* === 0x8010e650 sub_8010e650 [status=complete, insns=51/51, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010e650(uint32_t mips_r4) {
    extern uint8_t g_800bfa57, g_800bfa56;
    extern uint16_t g_1f800160, g_1f800164;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (v1 == 0) {
        uint32_t v2 = g_800bfa56;
        uint32_t v3 = (((v2 ^ 0xffffffff) & 2) | ((v2 ^ 2 ^ 0xffffffff) & (v2 - 2))) >> 0x1f;
        if (v3 == 0) {
            v4 = 8;
            f_SetActorAnimation(mips_r4, v4, 4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
    } else if (v1 == 1) {
        uint32_t v5 = g_800bfa57;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 3) | ((v5 ^ 3 ^ 0xffffffff) & (v5 - 3))) >> 0x1f;
        if (v6 == 0) {
            v4 = 0xa;
            f_SetActorAnimation(mips_r4, v4, 4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
    }
    uint32_t v7 = (int16_t)g_1f800160;
    uint32_t v8 = (int16_t)g_1f800164;
    uint32_t v9 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v7, v8) /* arguments inferred */;
    uint32_t v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
    uint32_t v11 = f_StepWrappedAngleToward((uint32_t)(int16_t)v9, v10, 0x80) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v11;
    return v11;
}

/* === 0x8010e71c f_UpdateEndingCompletionBranchScript [status=complete, insns=103/103, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_UpdateEndingCompletionBranchScript(uint32_t mips_r4) {
    extern uint8_t g_800bf80f, g_800bf839;
    extern uint16_t g_800bf83a;
    extern uint32_t g_800bf858, g_800bf85c;
    uint8_t v10;
    uint32_t v8;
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
        *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        uint32_t v5 = g_800bf858 ^ 0x80000000;
        uint32_t v6 = v5 ^ 0xffffffff;
        uint32_t v7 = ((v6 & 0x80000085) | ((v5 ^ 0x80000085 ^ 0xffffffff) & (v5 + 0x7fffff7b))) >> 0x1f;
        if (v7 == 0) {
            if (g_800bf85c != 4) {
                *(uint8_t*)(mips_r4 + 0x7a) = 4;
                *(uint8_t*)(mips_r4 + 0xbf) = v1;
            } else {
                *(uint8_t*)(mips_r4 + 0x7a) = 5;
                *(uint8_t*)(mips_r4 + 0xbf) = 2;
            }
            v8 = 0x801162dc;
            f_InitializeActorScript(mips_r4, 0x8011ad3c, v8) /* arguments inferred */;
        } else {
            uint32_t v9 = ((v6 & 0x80000064) | ((v5 ^ 0x80000064 ^ 0xffffffff) & (v5 + 0x7fffff9c))) >> 0x1f;
            v10 = (v9 != 0) ? 2 : 3;
            *(uint8_t*)(mips_r4 + 0x7a) = v10;
            f_InitializeActorScript(mips_r4, 0x8011ad3c, 0x801162bc) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0xbf) = 0;
        }
        *(uint8_t*)(mips_r4 + 0x70) = 2;
        return 2;
    }
    if (v3 != 0) {
        if (v1 != 0) return v3;
        *(uint8_t*)(mips_r4 + 5) = 1;
        v8 = 0x80116374;
        f_InitializeActorScript(mips_r4, 0x8011ad3c, v8) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 2;
        return 2;
    }
    if (v1 != 2) return 2;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v11 = *(uint8_t*)(mips_r4 + 0x70);
    if (v11 != 0xff) return 0xff;
    uint8_t v12 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    *(uint8_t*)(mips_r4 + 5) = v12;
    f_StopNonReservedSequencedMusic(/* unknown arguments */);
    g_800bf80f = v1;
    if (*(uint8_t*)(mips_r4 + 0xbf) != 0) {
        g_800bf839 = 3;
        g_800bf83a = 0x1504;
        return 0x1504;
    }
    g_800bf839 = 8;
    return 8;
}

/* === 0x8010e8b8 f_UpdateEndingMysteryActor [status=complete, insns=182/182, opaque=0] === */
// assumes: mips_o32 at 12 calls with inferred arguments
uint32_t f_UpdateEndingMysteryActor(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bf939, g_800bf93a, g_800bf93c, g_800bf93d, g_800bf841;
    extern uint16_t g_800bf8aa, g_1f800160, g_1f800164;
    extern uint32_t g_800ecfb8, g_800ecfe0, g_800bf85c, g_800bf858;
    uint32_t v17, v18, v19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = g_800bf871;
        uint32_t v5 = v4 ^ 0x80000000;
        uint32_t v6 = v5 ^ 0xffffffff;
        uint32_t v7 = ((v6 & 0x80000003) | ((v5 ^ 0x80000003 ^ 0xffffffff) & (v5 + 0x7ffffffd))) >> 0x1f;
        if (v4 == 3) {
            f_UpdateEndingCompletionBranchScript(mips_r4) /* arguments inferred */;
        } else if (v7 == 0) {
            uint32_t v8 = ((v6 & 0x80000006) | ((v5 ^ 0x80000006 ^ 0xffffffff) & (v5 + 0x7ffffffa))) >> 0x1f;
            if (v8 != 0) {
                if (g_800bf841 != 0) {
                    *(uint8_t*)(mips_r4 + 1) = v1;
                    return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
                }
                uint32_t v9 = (int16_t)g_1f800160;
                uint32_t v10 = (int16_t)g_1f800164;
                uint32_t v11 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v9, v10) /* arguments inferred */;
                uint32_t v12 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
                *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v11, v12, 0x80) /* arguments inferred */;
            }
        }
        *(uint8_t*)(mips_r4 + 1) = 1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    if (f_InitializeMultiPartActorModel(mips_r4, 0xd, g_800ecfb8, 0x80117438) /* arguments inferred */ != 0) return 0x50;
    uint32_t v13 = g_800ecfe0;
    *(uint16_t*)(mips_r4 + 0x80) = 0x50;
    *(uint16_t*)(mips_r4 + 0x82) = *(uint16_t*)(mips_r4 + 0x84) = 0xa0;
    *(uint16_t*)(mips_r4 + 0x86) = 0x120;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint32_t*)(mips_r4 + 0x3c) = v13;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v14 = g_800bf871;
    uint32_t v15 = v14 ^ 0x80000000;
    uint32_t v16 = (((v15 ^ 0xffffffff) & 0x80000005) | ((v15 ^ 0x80000005 ^ 0xffffffff) & (v15 + 0x7ffffffb))) >> 0x1f;
    if (v14 == 4) {
        v17 = 0;
        f_StartActorSkeletalAnimation(mips_r4, 0x8011ad3c, v17) /* arguments inferred */;
        v18 = (int16_t)g_1f800160;
        v19 = (int16_t)g_1f800164;
        v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v18, v19) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x56) = v3;
        return v3;
    }
    if (v16 == 0) {
        if (v14 == 5) {
            v17 = 1;
            f_StartActorSkeletalAnimation(mips_r4, 0x8011ad3c, v17) /* arguments inferred */;
            v18 = (int16_t)g_1f800160;
            v19 = (int16_t)g_1f800164;
            v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v18, v19) /* arguments inferred */;
            *(uint16_t*)(mips_r4 + 0x56) = v3;
            return v3;
        }
        return 5;
    }
    if (v14 != 3) return 3;
    uint32_t v20 = g_800bf939;
    if (v20 == 0xff) g_800bf85c = g_800bf85c + 1;
    uint32_t v21 = g_800bf93a;
    if (v21 == 0xff) g_800bf85c = g_800bf85c + 1;
    uint32_t v22 = g_800bf93c;
    if (v22 == 0xff) g_800bf85c = g_800bf85c + 1;
    uint32_t v23 = g_800bf93d;
    if (v23 == 0xff) g_800bf85c = g_800bf85c + 1;
    uint32_t v24 = (uint32_t)(int16_t)g_800bf8aa - g_800bf85c;
    g_800bf858 = v24;
    return f_StartActorSkeletalAnimation(mips_r4, 0x8011ad3c, 0, g_800bf85c) /* arguments inferred */;
}

/* === 0x8010eb90 sub_8010eb90 [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010eb90(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = f_AllocateActor(mips_r4, 0, 3, 0x10) /* arguments inferred */;
    if (v1 == 0) return 0;
    *(uint32_t*)(v1 + 0x1c) = 0x80111744;
    *(uint8_t*)(v1 + 3) = 5;
    *(uint8_t*)(v1 + 0x5e) = (uint32_t)*(uint8_t*)(mips_r4 + 0xbf) - 1;
    return 1;
}

/* === 0x8010ebf0 sub_8010ebf0 [status=complete, insns=16/16, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010ebf0(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0xbf);
    if (v1 != 1) {
        g_800bfa58 = 1;
    } else {
        g_800bfa58 = 0;
    }
    sub_801094b8(0x800e7e80) /* arguments inferred */;
    return 1;
}

/* === 0x8010ec30 sub_8010ec30 [status=partial, insns=187/190, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010ec30(uint32_t mips_r4) {
    extern uint8_t g_800e7e85, g_800e7e86;
    extern uint16_t g_800e7eae, g_800e7eb2, g_800e7eb6, g_1f80017c, g_800e7ed6;
    extern uint32_t g_800e7eb8;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 0x72);
    uint32_t v2 = ((v1 << 1) + v1) << 1;
    uint8_t v3 = *(uint8_t*)(mips_r4 + 0x78);
    if (v3 == 0) {
        g_800e7e85 = 0x21;
        g_800e7e86 = 0;
        *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(v2 - 0x7fee9c14) - (uint32_t)g_800e7eae;
        *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(v2 - 0x7fee9c12) - (uint32_t)g_800e7eb2;
        uint32_t v4 = *(uint16_t*)(v2 - 0x7fee9c10) - (uint32_t)g_800e7eb6;
        uint64_t v5 = (int32_t)(uint32_t)(int16_t)v4;
        uint64_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
        *(uint16_t*)(mips_r4 + 0x4c) = v4;
        uint32_t v7 = SquareRoot0((uint32_t)(v5 * v5) + (uint32_t)(v6 * v6), v2 - 0x7fee9c14) /* arguments inferred */;
        uint32_t v8 = (int16_t)v7;
        uint32_t v9 = (uint32_t)((int32_t)((((int32_t)v8 * 0xffffffff92492493) >> 0x20) + v8) >> 4) - (uint32_t)((int32_t)(v7 << 0x10) >> 31);
        *(uint16_t*)(mips_r4 + 0x64) = v9;
        if ((v9 << 0x10) == 0) *(uint16_t*)(mips_r4 + 0x64) = 1;
        uint32_t v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x64);
        uint16_t v11 = (v10 == 0 ? __unmodeled_mips_quotient(0x1000, v10) : (uint32_t)((int32_t)0x1000 / (int32_t)v10));
        if (v10 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        uint32_t v12 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
        *(uint16_t*)(mips_r4 + 0x44) = 0x1000;
        uint32_t v13 = 0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c);
        *(uint16_t*)(mips_r4 + 0x64) = v11;
        g_800e7ed6 = ratan2(v13, v12) /* arguments inferred */ & 0xfff;
        f_SetTombaAnimation(0x800e7e80, 0xc, 4) /* arguments inferred */;
        uint8_t v14 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v14;
        return 0;
    }
    if (v3 != 1) return 0;
    uint32_t v15 = *(uint16_t*)(mips_r4 + 0x44) - (uint32_t)*(uint16_t*)(mips_r4 + 0x64);
    *(uint16_t*)(mips_r4 + 0x44) = v15;
    if ((int32_t)(v15 << 0x10) <= 0) *(uint16_t*)(mips_r4 + 0x44) = 0;
    uint32_t v16 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48);
    if ((int32_t)v16 < 0) v16 = v16 + 0xfff;
    g_800e7eae = *(uint16_t*)(v2 - 0x7fee9c14) - (uint32_t)((int32_t)v16 >> 12);
    uint32_t v17 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a);
    if ((int32_t)v17 < 0) v17 = v17 + 0xfff;
    g_800e7eb2 = *(uint16_t*)(v2 - 0x7fee9c12) - (uint32_t)((int32_t)v17 >> 12);
    uint32_t v18 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c);
    if ((int32_t)v18 < 0) v18 = v18 + 0xfff;
    g_800e7eb6 = *(uint16_t*)(v2 - 0x7fee9c10) - (uint32_t)((int32_t)v18 >> 12);
    uint32_t v19 = (int16_t)*(uint16_t*)(mips_r4 + 0x44);
    if (v19 == 0) return 1;
    uint32_t v20 = (int16_t)*(uint16_t*)(mips_r4 + 0x68);
    uint32_t v21 = *(uint16_t*)(mips_r4 + 0x68);
    if (v20 == 0) return 0;
    uint32_t v22 = *(uint8_t*)(mips_r4 + 0x6a);
    uint32_t v23 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6a) & 0xff00) >> 8);
    if ((v21 & 0x3f) != 0) {
        uint32_t v24 = g_1f80017c & v20;
        if (v24 != 0) return 0;
    } else {
        if ((v21 & 0x80) == 0) return 0;
        uint8_t v25 = *(uint8_t*)(g_800e7eb8 + 4);
        if (v25 == 0) {
            *(uint16_t*)(mips_r4 + 0x68) = v21 & 0xffbf;
            return 0;
        }
        if ((v21 & 0x40) != 0) return 0;
        *(uint16_t*)(mips_r4 + 0x68) = v21 | 0x40;
    }
    f_PlaySoundEffect(v22, 0, (uint32_t)(int8_t)v23) /* arguments inferred */;
    return 0;
}

/* === 0x8010ef28 sub_8010ef28 [status=partial, insns=199/202, opaque=2] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_8010ef28(uint32_t mips_r4) {
    extern uint8_t g_800e7e80, g_800e7e85, g_800e7e86, g_800e7e89;
    extern uint16_t g_800e7eae, g_800e7eb6, g_800e7ed6;
    uint32_t v4, v5, v6, v10, v11;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 1) {
        uint32_t v2 = (int16_t)*(uint16_t*)(mips_r4 + 0x4a);
        uint32_t v3 = v2 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000e00) | ((v3 ^ 0x80000e00 ^ 0xffffffff) & (v3 + 0x7ffff200))) >> 0x1f;
        if ((int32_t)v2 >= 0) {
            if (g_800e7e89 != 0) {
                v5 = 0x800e7e80;
                v6 = 0;
                do {
                    uint32_t v7 = *(uint32_t*)(v5 + 0xc0);
                    v5 = v5 + 4;
                    f_SetActorPartModel(v7, 0x2f, v6) /* arguments inferred */;
                    v6 = v6 + 1;
                    uint32_t v8 = v6 ^ 0x80000000;
                    uint32_t v9 = g_800e7e89 ^ 0x80000000;
                    v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                } while (v10 != 0);
            }
            f_SetTombaAnimation(0x800e7e80, 0x67, 4) /* arguments inferred */;
            sub_80111f3c(mips_r4, 0) /* arguments inferred */;
            sub_80111f3c(mips_r4, 1) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            v11 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) ^ 0x80000000;
            v4 = (((v11 ^ 0xffffffff) & 0x80000e00) | ((v11 ^ 0x80000e00 ^ 0xffffffff) & (v11 + 0x7ffff200))) >> 0x1f;
        }
        if (v4 == 0) {
            f_SetTombaAnimation(0x800e7e80, 0x19, 4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        }
    } else {
        uint32_t v12 = v1 ^ 0x80000000;
        uint32_t v13 = (((v12 ^ 0xffffffff) & 0x80000002) | ((v12 ^ 0x80000002 ^ 0xffffffff) & (v12 + 0x7ffffffe))) >> 0x1f;
        if (v13 != 0) {
            if (v1 != 0) return 0;
            g_800e7e80 = 0;
            g_800e7e85 = 0x21;
            g_800e7e86 = 0;
            *(uint16_t*)(mips_r4 + 0x48) = 0x1ef4 - (uint32_t)g_800e7eae;
            *(uint16_t*)(mips_r4 + 0x4c) = 0x367a - (uint32_t)g_800e7eb6;
            uint64_t v14 = (int16_t)*(uint16_t*)(mips_r4 + 0x4c);
            uint64_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
            *(uint16_t*)(mips_r4 + 0x4a) = 0xd400;
            uint32_t v16 = SquareRoot0((uint32_t)(v14 * v14) + (uint32_t)(v15 * v15)) /* arguments inferred */;
            uint32_t v17 = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v16 * 0x2aaaaaab) >> 0x20) >> 2) - (uint32_t)((int32_t)(v16 << 0x10) >> 31);
            *(uint16_t*)(mips_r4 + 0x64) = v17;
            if ((v17 << 0x10) == 0) *(uint16_t*)(mips_r4 + 0x64) = 1;
            uint32_t v18 = (int16_t)*(uint16_t*)(mips_r4 + 0x64);
            uint16_t v19 = (v18 == 0 ? __unmodeled_mips_quotient(0x1000, v18) : (uint32_t)((int32_t)0x1000 / (int32_t)v18));
            if (v18 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            uint32_t v20 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
            *(uint16_t*)(mips_r4 + 0x44) = 0x1000;
            uint32_t v21 = 0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c);
            *(uint16_t*)(mips_r4 + 0x64) = v19;
            g_800e7ed6 = ratan2(v21, v20) /* arguments inferred */ & 0xfff;
            f_SetTombaAnimation(0x800e7e80, 0x66, 2) /* arguments inferred */;
            uint8_t v22 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            *(uint8_t*)(mips_r4 + 0x78) = v22;
            return 0;
        }
        if (v1 == 2) {
            v11 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) ^ 0x80000000;
            v4 = (((v11 ^ 0xffffffff) & 0x80000e00) | ((v11 ^ 0x80000e00 ^ 0xffffffff) & (v11 + 0x7ffff200))) >> 0x1f;
            if (v4 == 0) {
                f_SetTombaAnimation(0x800e7e80, 0x19, 4) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            }
        } else if (v1 != 3) {
            return 0;
        }
    }
    uint32_t v23 = *(uint16_t*)(mips_r4 + 0x44) - (uint32_t)*(uint16_t*)(mips_r4 + 0x64);
    *(uint16_t*)(mips_r4 + 0x44) = v23;
    if ((int32_t)(v23 << 0x10) <= 0) *(uint16_t*)(mips_r4 + 0x44) = 0;
    uint32_t v24 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48);
    if ((int32_t)v24 < 0) v24 = v24 + 0xfff;
    g_800e7eae = 0x1ef4 - (uint32_t)((int32_t)v24 >> 12);
    uint32_t v25 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c);
    if ((int32_t)v25 < 0) v25 = v25 + 0xfff;
    g_800e7eb6 = 0x367a - (uint32_t)((int32_t)v25 >> 12);
    *(uint32_t*)0x800e7eb0 = *(uint32_t*)0x800e7eb0 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
    *(uint16_t*)(mips_r4 + 0x4a) = (uint32_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x180;
    uint32_t v26 = (uint32_t)(int16_t)*(uint16_t*)0x800e7eb2 ^ 0x80000000;
    uint32_t v27 = (((v26 ^ 0xffffffff) & 0x7ffffc2e) | ((v26 ^ 0x7ffffc2e ^ 0xffffffff) & (v26 - 0x7ffffc2e))) >> 0x1f;
    if (v27 == 0) *(uint16_t*)0x800e7eb2 = 0xfc2e;
    uint32_t v28 = (int16_t)*(uint16_t*)(mips_r4 + 0x44);
    if (v28 != 0) return 0;
    uint32_t v29 = (int16_t)*(uint16_t*)0x800e7eb2;
    if (v29 == 0xfffffc2e) return 1;
    return 0;
}

/* === 0x8010f110 sub_8010f110 [status=complete, insns=80/80, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010f110(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    *(uint8_t*)(mips_r18 + 0x78) = (uint32_t)*(uint8_t*)(mips_r18 + 0x78) + 1;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r18 + 0x4a) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000e00) | ((v1 ^ 0x80000e00 ^ 0xffffffff) & (v1 + 0x7ffff200))) >> 0x1f;
    if (v2 == 0) {
        f_SetTombaAnimation(mips_r19, 0x19, 4) /* arguments inferred */;
        *(uint8_t*)(mips_r18 + 0x78) = (uint32_t)*(uint8_t*)(mips_r18 + 0x78) + 1;
    }
    uint32_t v3 = *(uint16_t*)(mips_r18 + 0x44) - (uint32_t)*(uint16_t*)(mips_r18 + 0x64);
    *(uint16_t*)(mips_r18 + 0x44) = v3;
    if ((int32_t)(v3 << 0x10) <= 0) *(uint16_t*)(mips_r18 + 0x44) = 0;
    uint32_t v4 = (uint64_t)(int16_t)*(uint16_t*)(mips_r18 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r18 + 0x48);
    if ((int32_t)v4 < 0) v4 = v4 + 0xfff;
    *(uint16_t*)(mips_r19 + 0x2e) = 0x1ef4 - (uint32_t)((int32_t)v4 >> 12);
    uint32_t v5 = (uint64_t)(int16_t)*(uint16_t*)(mips_r18 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r18 + 0x4c);
    if ((int32_t)v5 < 0) v5 = v5 + 0xfff;
    *(uint16_t*)(mips_r19 + 0x36) = 0x367a - (uint32_t)((int32_t)v5 >> 12);
    *(uint32_t*)(mips_r19 + 0x30) = *(uint32_t*)(mips_r19 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r18 + 0x4a) << 8);
    *(uint16_t*)(mips_r18 + 0x4a) = (uint32_t)*(uint16_t*)(mips_r18 + 0x4a) + 0x180;
    uint32_t v6 = (uint32_t)(int16_t)*(uint16_t*)(mips_r19 + 0x32) ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x7ffffc2e) | ((v6 ^ 0x7ffffc2e ^ 0xffffffff) & (v6 - 0x7ffffc2e))) >> 0x1f;
    if (v7 == 0) *(uint16_t*)(mips_r19 + 0x32) = 0xfc2e;
    uint32_t v8 = (int16_t)*(uint16_t*)(mips_r18 + 0x44);
    if (v8 != 0) return 0;
    uint32_t v9 = (int16_t)*(uint16_t*)(mips_r19 + 0x32);
    if (v9 == 0xfffffc2e) return 1;
    return 0;
}

/* === 0x8010f250 sub_8010f250 [status=complete, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010f250(uint32_t mips_r4) {
    extern uint8_t g_800bf841, g_800bfa57, g_800bfa56;
    extern uint16_t g_1f800160, g_1f800164;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_800bf841 != 0) {
        *(uint8_t*)(mips_r4 + 1) = 1;
        return f_QueueClass2Or9ActorForRender(/* unknown arguments */);
    }
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (v1 == 0) {
        if (g_800bfa56 != 0) {
            *(uint8_t*)(mips_r4 + 5) = 1;
            v2 = 1;
            f_SetActorAnimation(mips_r4, v2, 4) /* arguments inferred */;
        }
    } else if (v1 == 1) {
        if (g_800bfa57 != 0) {
            *(uint8_t*)(mips_r4 + 5) = 2;
            v2 = 0;
            f_SetActorAnimation(mips_r4, v2, 4) /* arguments inferred */;
        }
    }
    uint32_t v3 = (int16_t)g_1f800160;
    uint32_t v4 = (int16_t)g_1f800164;
    uint32_t v5 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v3, v4) /* arguments inferred */;
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
    *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v5, v6, 0x80) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 1) = 1;
    f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
    f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x8010f34c sub_8010f34c [status=complete, insns=136/136, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t sub_8010f34c(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bfa55, g_800bf80f, g_800bf839;
    extern uint16_t g_800e7ed6, g_1f800160, g_1f800164, g_800bf83a;
    extern uint32_t g_800ecfa8, g_800ecfe8;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = g_800bf871;
        if (v4 != 4) {
            if (v4 != 5) return 5;
            return sub_8010f250(mips_r4, 0x800bf870) /* arguments inferred */;
        }
        uint32_t v5 = g_800bfa55;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 2) | ((v5 ^ 2 ^ 0xffffffff) & (v5 - 2))) >> 0x1f;
        if (v6 == 0) *(uint8_t*)(mips_r4 + 1) = v1;
        if (*(uint8_t*)(mips_r4 + 5) == 0) {
            f_RunActorScriptInterpreter(mips_r4, 0x800bf870) /* arguments inferred */;
            uint32_t v7 = *(uint8_t*)(mips_r4 + 0x70);
            if (v7 == 0xff) {
                g_800bf80f = 2;
                g_800bf839 = 3;
                g_800bf83a = 0x1505;
                *(uint8_t*)(mips_r4 + 4) = 3;
            }
        }
        v3 = *(uint8_t*)(mips_r4 + 1);
        if (*(uint8_t*)(mips_r4 + 1) == 0) return v3;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0x11, g_800ecfa8, 0x801173b0) /* arguments inferred */;
    if (v3 != 0) return v3;
    uint8_t v8 = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 4) = v8;
    f_InitializeActorScript(mips_r4, 0x8011ac80, 0x800a3d18) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecfe8;
    f_SetActorAnimation(mips_r4, 0, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x60;
    *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
    *(uint16_t*)(mips_r4 + 0x84) = 0xa0;
    *(uint16_t*)(mips_r4 + 0x86) = 0x150;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v9 = g_800bf871;
    if (v9 == 4) {
        g_800e7ed6 = 0x800;
        f_LoadActorScript(mips_r4, 0x801163f8) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 2;
    }
    uint32_t v10 = (int16_t)g_1f800160;
    uint32_t v11 = (int16_t)g_1f800164;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v10, v11) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x8010f56c sub_8010f56c [status=partial, insns=174/174, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t sub_8010f56c(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bf841;
    extern uint16_t g_1f800160, g_1f800164, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_800e7eae, g_1f8000a4, g_800e7eb2, g_1f8000a8, g_1f800162, g_800e7eb6, g_800e7ed6;
    extern uint32_t g_800ecf6c, g_800ecf70, g_1f800248;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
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
        if (f_InitializeMultiPartActorModel(mips_r4, 0x12, g_800ecf6c, 0x800a43e8) /* arguments inferred */ != 0) return 0x8c;
        uint32_t v4 = g_800ecf70;
        *(uint16_t*)(mips_r4 + 0x80) = 0x8c;
        *(uint16_t*)(mips_r4 + 0x82) = 0x118;
        *(uint16_t*)(mips_r4 + 0x84) = 0x88;
        *(uint16_t*)(mips_r4 + 0x86) = 0x110;
        *(uint32_t*)(mips_r4 + 0x3c) = v4;
        *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        uint32_t v5 = g_800bf871;
        if (v5 == 1) {
            *(uint16_t*)(mips_r4 + 0x42) = 0;
            f_StartActorSkeletalAnimation(mips_r4, 0x8001b354, 3) /* arguments inferred */;
            f_SetTombaAnimationIfChanged(0x800e7e80, 0xe4, 0) /* arguments inferred */;
            *(uint16_t*)(mips_r4 + 0x2e) = 0x50;
            *(uint16_t*)(mips_r4 + 0x36) = 0xffb0;
            *(uint16_t*)(mips_r4 + 0x32) = 0;
            g_1f800248 = mips_r4;
            return 0x1f800000;
        }
        if (v5 != 5) return 5;
        f_StartActorSkeletalAnimation(mips_r4, 0x8001b354, 5) /* arguments inferred */;
        uint32_t v6 = (int16_t)g_1f800160;
        uint32_t v7 = (int16_t)g_1f800164;
        v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v6, v7) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x56) = v3;
        uint8_t v8 = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x40;
        *(uint8_t*)(mips_r4 + 0xb) = v8;
        return v3;
    }
    if (g_800bf841 != 0) {
        *(uint8_t*)(mips_r4 + 1) = v1;
        return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
    }
    f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    uint32_t v9 = g_800bf871;
    if (v9 != v1) {
        if (v9 == 5) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            f_QueueClass2Or9ActorForRender(/* unknown arguments */);
        }
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    uint32_t v10 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v11 = (((v10 ^ 0xffffffff) & 6) | ((v10 ^ 6 ^ 0xffffffff) & (v10 - 6))) >> 0x1f;
    if (v11 == 0) {
        g_1f8000c0 = 0xfffb;
        g_1f8000c2 = 0xff92;
        g_1f8000c4 = 0;
        ApplyMatrix(mips_r4 + 0x98, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
        uint16_t v12 = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)g_1f8000a0;
        g_800e7eae = v12;
        uint32_t v13 = *(uint16_t*)(mips_r4 + 0x32);
        g_1f800160 = v12;
        uint16_t v14 = v13 + g_1f8000a4;
        g_800e7eb2 = v14;
        uint32_t v15 = *(uint16_t*)(mips_r4 + 0x36);
        g_1f800162 = v14;
        uint16_t v16 = v15 + g_1f8000a8;
        g_800e7eb6 = v16;
        uint16_t v17 = *(uint16_t*)(mips_r4 + 0x56);
        g_1f800164 = v16;
        g_800e7ed6 = v17;
        *(uint8_t*)(mips_r4 + 1) = 1;
        f_QueueClass2Or9ActorForRender(/* unknown arguments */);
        return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    uint32_t v18 = *(uint32_t*)((v10 << 2) - 0x7fef6f20);
    __jump_indirect(v18);
}

/* === 0x8010f63c sub_8010f63c [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010f63c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_1f800248;
    *(uint16_t*)(mips_r18 + 0x42) = 0;
    f_StartActorSkeletalAnimation(mips_r18, 0x8001b354, 3) /* arguments inferred */;
    f_SetTombaAnimationIfChanged(0x800e7e80, 0xe4, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r18 + 0x2e) = 0x50;
    *(uint16_t*)(mips_r18 + 0x36) = 0xffb0;
    *(uint16_t*)(mips_r18 + 0x32) = 0;
    g_1f800248 = mips_r18;
    return 0x1f800000;
}

/* === 0x8010f654 sub_8010f654 [status=complete, insns=20/20, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010f654(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint32_t g_1f800248;
    *(uint16_t*)(mips_r18 + 0x42) = 0;
    f_SetTombaAnimationIfChanged(0x800e7e80, 0xe4, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r18 + 0x2e) = 0x50;
    *(uint16_t*)(mips_r18 + 0x36) = 0xffb0;
    *(uint16_t*)(mips_r18 + 0x32) = 0;
    g_1f800248 = mips_r18;
    return 0x1f800000;
}

/* === 0x8010f8cc sub_8010f8cc [status=complete, insns=92/92, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010f8cc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_800e7eae, g_1f8000a4, g_1f800160, g_800e7eb2, g_1f8000a8, g_1f800162, g_800e7eb6, g_1f800164, g_800e7ed6;
    uint32_t v1 = (((mips_r4 << 1) + mips_r4) << 1) + mips_r3;
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = (int16_t)*(uint16_t*)(v1 + 4);
    uint16_t v4 = f_CalculateYawFromPositionToPoint(mips_r18 + 0x2c, v2, v3) /* arguments inferred */;
    uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(mips_r18 + 0x42) ^ 0x80000000;
    uint32_t v6 = (((v5 ^ 0xffffffff) & 0x800000dd) | ((v5 ^ 0x800000dd ^ 0xffffffff) & (v5 + 0x7fffff23))) >> 0x1f;
    *(uint16_t*)(mips_r18 + 0x56) = v4;
    if (v6 == 0) *(uint8_t*)(mips_r18 + 5) = (uint32_t)*(uint8_t*)(mips_r18 + 5) + 1;
    uint32_t v7 = (int16_t)*(uint16_t*)(mips_r18 + 0x42);
    if (v7 != 0xffffffff) {
        uint32_t v8 = ((v7 << 1) + v7) << 1;
        *(uint16_t*)(mips_r18 + 0x2e) = *(uint16_t*)(v8 - 0x7fee9268);
        *(uint16_t*)(mips_r18 + 0x32) = *(uint16_t*)(v8 - 0x7fee9266);
        uint16_t v9 = *(uint16_t*)(v8 - 0x7fee9264);
        uint32_t v10 = (uint32_t)*(uint16_t*)(mips_r18 + 0x42) + 1;
        *(uint16_t*)(mips_r18 + 0x42) = v10;
        uint32_t v11 = (uint32_t)(int16_t)v10 ^ 0x80000000;
        uint32_t v12 = (((v11 ^ 0xffffffff) & 0x800000f0) | ((v11 ^ 0x800000f0 ^ 0xffffffff) & (v11 + 0x7fffff10))) >> 0x1f;
        *(uint16_t*)(mips_r18 + 0x36) = v9;
        if (v12 == 0) *(uint16_t*)(mips_r18 + 0x42) = 0xffff;
    }
    g_1f8000c0 = 0xfffb;
    g_1f8000c2 = 0xff92;
    g_1f8000c4 = 0;
    ApplyMatrix(mips_r18 + 0x98, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
    uint16_t v13 = *(uint16_t*)(mips_r18 + 0x2e) + (uint32_t)g_1f8000a0;
    g_800e7eae = v13;
    uint32_t v14 = *(uint16_t*)(mips_r18 + 0x32);
    g_1f800160 = v13;
    uint16_t v15 = v14 + g_1f8000a4;
    g_800e7eb2 = v15;
    uint32_t v16 = g_1f8000a8;
    uint32_t v17 = *(uint16_t*)(mips_r18 + 0x36);
    g_1f800162 = v15;
    uint16_t v18 = v17 + v16;
    g_800e7eb6 = v18;
    uint16_t v19 = *(uint16_t*)(mips_r18 + 0x56);
    g_1f800164 = v18;
    g_800e7ed6 = v19;
    *(uint8_t*)(mips_r18 + 1) = 1;
    f_QueueClass2Or9ActorForRender(mips_r18, (uint32_t)v19, 0x800e7e80, v16) /* arguments inferred */;
    return f_UpdateActorScaledOffsetModelTransforms(mips_r18) /* arguments inferred */;
}

/* === 0x8010fa48 sub_8010fa48 [status=complete, insns=132/132, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t sub_8010fa48(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bfa55, g_800bf841, g_800bfa57;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfd4, g_800ecf90;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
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
        v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfd4, 0x801177f0) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
        uint32_t v4 = g_800bf871;
        v5 = (v4 != 4) ? 2 : 0x11;
        f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, v5) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x80) = 0x80;
        *(uint16_t*)(mips_r4 + 0x82) = 0x100;
        *(uint16_t*)(mips_r4 + 0x84) = 0xe0;
        *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
        uint32_t v6 = (int16_t)g_1f800160;
        uint32_t v7 = (int16_t)g_1f800164;
        *(uint16_t*)(mips_r4 + 0x86) = 0x180;
        v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v6, v7) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x56) = v3;
        return v3;
    }
    uint32_t v8 = g_800bf871;
    if (v8 == 4) {
        v3 = *(uint8_t*)(mips_r4 + 5);
        if (*(uint8_t*)(mips_r4 + 5) != 0) return v3;
        uint32_t v9 = g_800bfa55;
        v3 = (((v9 ^ 0xffffffff) & 2) | ((v9 ^ 2 ^ 0xffffffff) & (v9 - 2))) >> 0x1f;
        if (v3 != 0) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
            f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
            return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
        }
        *(uint8_t*)(mips_r4 + 5) = v1;
        return v3;
    }
    if (g_800bf841 != 0) {
        *(uint8_t*)(mips_r4 + 1) = v1;
        return f_QueueClass2Or9ActorForRender(mips_r4, 0x800bf870) /* arguments inferred */;
    }
    if (*(uint8_t*)(mips_r4 + 5) == 0) {
        uint32_t v10 = g_800bfa57;
        uint32_t v11 = (((v10 ^ 0xffffffff) & 3) | ((v10 ^ 3 ^ 0xffffffff) & (v10 - 3))) >> 0x1f;
        if (v11 == 0) {
            *(uint8_t*)(mips_r4 + 5) = v1;
            f_StartActorSkeletalAnimationBlend(mips_r4, 0x8011a738, 0x11, 4) /* arguments inferred */;
        }
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
    f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    return f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x8010fc58 sub_8010fc58 [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010fc58(uint32_t mips_r4) {
    extern uint8_t g_800bfa55;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfac, g_800ecfe4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (*(uint8_t*)(mips_r4 + 5) != 0) return 0x800c0000;
        uint32_t v4 = g_800bfa55;
        v3 = (((v4 ^ 0xffffffff) & 2) | ((v4 ^ 2 ^ 0xffffffff) & (v4 - 2))) >> 0x1f;
        if (v3 == 0) {
            *(uint8_t*)(mips_r4 + 5) = v1;
            return v3;
        }
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0x11, g_800ecfac, 0x801174a0) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecfe4;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011aeac, 1) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x80;
    *(uint16_t*)(mips_r4 + 0x82) = 0x100;
    *(uint16_t*)(mips_r4 + 0x84) = 0xa0;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v5 = (int16_t)g_1f800160;
    uint32_t v6 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0x130;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v5, v6) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x8010fdb4 sub_8010fdb4 [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010fdb4(uint32_t mips_r4) {
    extern uint8_t g_800bfa55;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfcc, g_800ecf90;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (*(uint8_t*)(mips_r4 + 5) != 0) return 0x800c0000;
        uint32_t v4 = g_800bfa55;
        v3 = (((v4 ^ 0xffffffff) & 2) | ((v4 ^ 2 ^ 0xffffffff) & (v4 - 2))) >> 0x1f;
        if (v3 == 0) {
            *(uint8_t*)(mips_r4 + 5) = v1;
            return v3;
        }
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfcc, 0x80117590) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, 7) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x5a;
    *(uint16_t*)(mips_r4 + 0x82) = 0xb4;
    *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v5 = (int16_t)g_1f800160;
    uint32_t v6 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0xe0;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v5, v6) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x8010ff10 sub_8010ff10 [status=complete, insns=97/97, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8010ff10(uint32_t mips_r4) {
    extern uint8_t g_800bf841;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfc0, g_800ecf90;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (g_800bf841 != 0) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
        }
        uint32_t v4 = (int16_t)g_1f800160;
        uint32_t v5 = (int16_t)g_1f800164;
        uint32_t v6 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v4, v5) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v6, v7, 0x80) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfc0, 0x80117688) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, 3) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x60;
    *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
    *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v8 = (int16_t)g_1f800160;
    uint32_t v9 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0x100;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v8, v9) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x80110094 sub_80110094 [status=complete, insns=97/97, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_80110094(uint32_t mips_r4) {
    extern uint8_t g_800bf841;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfc4, g_800ecf90;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (g_800bf841 != 0) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
        }
        uint32_t v4 = (int16_t)g_1f800160;
        uint32_t v5 = (int16_t)g_1f800164;
        uint32_t v6 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v4, v5) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v6, v7, 0x80) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfc4, 0x80117610) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, 1) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x60;
    *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
    *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v8 = (int16_t)g_1f800160;
    uint32_t v9 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0xe0;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v8, v9) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x80110218 sub_80110218 [status=complete, insns=97/97, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_80110218(uint32_t mips_r4) {
    extern uint8_t g_800bf841;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfc8, g_800ecf90;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (g_800bf841 != 0) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
        }
        uint32_t v4 = (int16_t)g_1f800160;
        uint32_t v5 = (int16_t)g_1f800164;
        uint32_t v6 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v4, v5) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v6, v7, 0x80) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfc8, 0x80117700) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x60;
    *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
    *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v8 = (int16_t)g_1f800160;
    uint32_t v9 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0xd0;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v8, v9) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x8011039c sub_8011039c [status=complete, insns=107/107, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8011039c(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bf841;
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfbc, g_800ecf90;
    uint32_t v9;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (g_800bf841 != 0) {
            *(uint8_t*)(mips_r4 + 1) = v1;
            return f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
        }
        uint32_t v4 = (int16_t)g_1f800160;
        uint32_t v5 = (int16_t)g_1f800164;
        uint32_t v6 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v4, v5) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v6, v7, 0x80) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfbc, 0x80117518) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    uint32_t v8 = g_800bf871;
    v9 = (v8 != 4) ? 5 : 4;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, v9) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x82) = 0x100;
    *(uint16_t*)(mips_r4 + 0x80) = *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v10 = (int16_t)g_1f800160;
    uint32_t v11 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0x144;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v10, v11) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x80110548 sub_80110548 [status=complete, insns=88/88, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t sub_80110548(uint32_t mips_r4) {
    extern uint16_t g_1f800160, g_1f800164;
    extern uint32_t g_800ecfd0, g_800ecf90;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = (int16_t)g_1f800160;
        uint32_t v5 = (int16_t)g_1f800164;
        uint32_t v6 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v4, v5) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        *(uint16_t*)(mips_r4 + 0x56) = f_StepWrappedAngleToward((uint32_t)(int16_t)v6, v7, 0x80) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass2Or9ActorForRender(mips_r4) /* arguments inferred */;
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
    v3 = f_InitializeMultiPartActorModel(mips_r4, 0xf, g_800ecfd0, 0x80117778) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
    f_StartActorSkeletalAnimation(mips_r4, 0x8011a738, 0x10) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x80) = 0x60;
    *(uint16_t*)(mips_r4 + 0x82) = 0xc0;
    *(uint16_t*)(mips_r4 + 0x84) = 0x80;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    uint32_t v8 = (int16_t)g_1f800160;
    uint32_t v9 = (int16_t)g_1f800164;
    *(uint16_t*)(mips_r4 + 0x86) = 0x13a;
    v3 = f_CalculateYawFromPositionToPoint(mips_r4 + 0x2c, v8, v9) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x56) = v3;
    return v3;
}

/* === 0x801106a8 f_PlayEndingStreamedAudioSegment [status=complete, insns=51/51, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_PlayEndingStreamedAudioSegment(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f80021c;
    uint32_t v2, v3, v4, v7, v8, v9;
    uint32_t v1 = (int16_t)mips_r4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 == 1) {
        v2 = 0x8011a5d4;
        v3 = 0x1f;
        v4 = 0x34b;
    } else {
        uint32_t v5 = v1 ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000002) | ((v5 ^ 0x80000002 ^ 0xffffffff) & (v5 + 0x7ffffffe))) >> 0x1f;
        if (v6 == 0) {
            if (v1 == 2) {
                v2 = 0x8011a640;
                v3 = 0x12;
                v4 = 0x43b;
                v7 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
                v8 = g_1f80021c + ((uint32_t)*(uint16_t*)v7 << 5) + (v4 << 5);
                v9 = ((uint32_t)*(uint16_t*)(v7 + 2) + 1) << 5;
                return f_StartStreamedAudioRange(v3, v8, v8 + v9, 0) /* arguments inferred */;
            }
            return 0x80120000;
        }
        if (v1 != 0) return 0x80120000;
        v2 = 0x8011a5bc;
        v3 = 3;
        v4 = 0;
    }
    v7 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
    v8 = g_1f80021c + ((uint32_t)*(uint16_t*)v7 << 5) + (v4 << 5);
    v9 = ((uint32_t)*(uint16_t*)(v7 + 2) + 1) << 5;
    return f_StartStreamedAudioRange(v3, v8, v8 + v9, 0) /* arguments inferred */;
}

/* === 0x80110774 sub_80110774 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80110774() {
    extern uint16_t g_800a4f7e;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = (int16_t)g_800a4f7e;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_OpenSequencedMusicSlot(0xa, 0x801179e0, 0x16, v1) /* arguments inferred */;
    uint32_t v2 = (int16_t)g_800a4f7e;
    f_OpenSequencedMusicSlot(0xb, 0x80118aa8, 0x10, v2) /* arguments inferred */;
    uint32_t v3 = (int16_t)g_800a4f7e;
    return f_OpenSequencedMusicSlot(0xc, 0x80119aa0, 0x10, v3) /* arguments inferred */;
}

/* === 0x801107dc sub_801107dc [status=complete, insns=79/79, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801107dc(uint32_t mips_r4) {
    extern uint16_t g_800ed098;
    uint32_t v3, v4, v5, v11;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint8_t*)(mips_r4 + 8) = 2;
    uint32_t v1 = (uint32_t)(int16_t)g_800ed098 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000002) | ((v1 ^ 0x80000002 ^ 0xffffffff) & (v1 + 0x7ffffffe))) >> 0x1f;
    if (v2 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    *(uint8_t*)(mips_r4 + 9) = 2;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    if (*(uint8_t*)(mips_r4 + 8) != 0) {
        v3 = 0;
        v4 = 0x8011a678;
        v5 = mips_r4;
        do {
            v3 = v3 + 1;
            uint32_t v6 = f_AllocateActorModelPart(/* unknown arguments */);
            uint32_t v7 = v5 + 0xc0;
            *(uint32_t*)v7 = v6;
            *(uint16_t*)(v6 + 6) = *(uint16_t*)v4;
            *(uint16_t*)(*(uint32_t*)v7) = *(uint16_t*)(v4 + 2);
            *(uint16_t*)(*(uint32_t*)v7 + 2) = *(uint16_t*)(v4 + 4);
            *(uint16_t*)(*(uint32_t*)v7 + 4) = *(uint16_t*)(v4 + 6);
            *(uint16_t*)(*(uint32_t*)v7 + 8) = 0;
            *(uint16_t*)(*(uint32_t*)v7 + 0xa) = 0;
            *(uint16_t*)(*(uint32_t*)v7 + 0xc) = 0;
            uint32_t v8 = (int16_t)*(uint16_t*)(v4 + 8);
            v4 = v4 + 0xa;
            f_SetActorPartModel(*(uint32_t*)v7, 0xc, v8) /* arguments inferred */;
            uint32_t v9 = v3 ^ 0x80000000;
            uint32_t v10 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
            v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
            v5 = v5 + 4;
        } while (v11 != 0);
    }
    *(uint16_t*)(mips_r4 + 0x80) = 0x8c;
    *(uint16_t*)(mips_r4 + 0x82) = 0x118;
    *(uint16_t*)(mips_r4 + 0x84) = *(uint16_t*)(mips_r4 + 0x86) = 0x8c;
    *(uint8_t*)(mips_r4 + 0xb) = (*(uint8_t*)(mips_r4 + 0xb) & 0xc0) | 0x80;
    return 0x118;
}

/* === 0x80110918 sub_80110918 [status=complete, insns=75/75, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80110918(uint32_t mips_r4) {
    extern uint16_t g_800ed098;
    extern uint32_t g_1f800248;
    uint32_t v3, v4, v5, v11;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint8_t*)(mips_r4 + 8) = 3;
    uint32_t v1 = (uint32_t)(int16_t)g_800ed098 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000003) | ((v1 ^ 0x80000003 ^ 0xffffffff) & (v1 + 0x7ffffffd))) >> 0x1f;
    if (v2 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return v2;
    }
    *(uint8_t*)(mips_r4 + 9) = 3;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    if (*(uint8_t*)(mips_r4 + 8) != 0) {
        v3 = 0;
        v4 = 0x8011a68c;
        v5 = mips_r4;
        do {
            v3 = v3 + 1;
            uint32_t v6 = f_AllocateActorModelPart(/* unknown arguments */);
            uint32_t v7 = v5 + 0xc0;
            *(uint32_t*)v7 = v6;
            *(uint16_t*)(v6 + 6) = *(uint16_t*)v4;
            *(uint16_t*)(*(uint32_t*)v7) = *(uint16_t*)(v4 + 2);
            *(uint16_t*)(*(uint32_t*)v7 + 2) = *(uint16_t*)(v4 + 4);
            *(uint16_t*)(*(uint32_t*)v7 + 4) = *(uint16_t*)(v4 + 6);
            *(uint16_t*)(*(uint32_t*)v7 + 8) = 0;
            *(uint16_t*)(*(uint32_t*)v7 + 0xa) = 0;
            *(uint16_t*)(*(uint32_t*)v7 + 0xc) = 0;
            uint32_t v8 = (int16_t)*(uint16_t*)(v4 + 8);
            v4 = v4 + 0xa;
            f_SetActorPartModel(*(uint32_t*)v7, 0xc, v8) /* arguments inferred */;
            uint32_t v9 = v3 ^ 0x80000000;
            uint32_t v10 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
            v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
            v5 = v5 + 4;
        } while (v11 != 0);
    }
    *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0xa) = 0x400;
    *(uint8_t*)(mips_r4 + 0x5e) = 0;
    f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
    g_1f800248 = mips_r4;
    return 0x1f800000;
}

/* === 0x80110a44 sub_80110a44 [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80110a44(uint32_t mips_r4) {
    extern uint16_t g_1f80017c, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a8;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4e) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000080) | ((v1 ^ 0x80000080 ^ 0xffffffff) & (v1 + 0x7fffff80))) >> 0x1f;
    if (v2 != 0) return 0x1f800000;
    uint32_t v3 = g_1f80017c & 3;
    if (v3 != 0) return v3;
    g_1f8000c0 = 0xc8;
    g_1f8000c2 = 0xc8;
    g_1f8000c4 = 0xc8;
    ApplyMatrix(*(uint32_t*)(mips_r4 + 0xc0) + 0x18, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x2e) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0x2c) + (uint32_t)g_1f8000a0;
    *(uint16_t*)(mips_r29 - 0x2a) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0x30) + (uint32_t)g_1f8000c2;
    uint16_t v4 = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0x34) + (uint32_t)g_1f8000a8;
    *(uint16_t*)(mips_r29 - 0x26) = v4;
    f_SpawnTransientEffectAtFixedPosition(8, mips_r29 - 0x30, 0xffffffce) /* arguments inferred */;
    g_1f8000c0 = 0xff38;
    g_1f8000c2 = 0xc8;
    g_1f8000c4 = 0xc8;
    ApplyMatrix(*(uint32_t*)(mips_r4 + 0xc0) + 0x18, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x2e) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0x2c) + (uint32_t)g_1f8000a0;
    *(uint16_t*)(mips_r29 - 0x2a) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0x30) + (uint32_t)g_1f8000c2;
    uint16_t v5 = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0x34) + (uint32_t)g_1f8000a8;
    *(uint16_t*)(mips_r29 - 0x26) = v5;
    return f_SpawnTransientEffectAtFixedPosition(8, mips_r29 - 0x30, 0xffffffce) /* arguments inferred */;
}

/* === 0x80110ba0 sub_80110ba0 [status=partial, insns=127/127, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80110ba0(uint32_t mips_r4) {
    extern uint16_t g_800e7ece, g_800e7ed0, g_800e7ed2, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_800e7eae, g_1f8000a4, g_1f8000a8, g_800e7eb6, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800248;
    uint16_t v9;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) {
        uint32_t v3 = *(uint32_t*)(mips_r4 + 0xc4) + 8;
        *(uint16_t*)v3 = *(uint16_t*)v3 + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
        uint32_t v4 = *(uint32_t*)(mips_r4 + 0xc8) + 8;
        *(uint16_t*)v4 = *(uint16_t*)v4 + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
        uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x58) ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000201) | ((v5 ^ 0x80000201 ^ 0xffffffff) & (v5 + 0x7ffffdff))) >> 0x1f;
        if (v6 != 0) {
            uint16_t v7 = g_800e7ed0;
            uint32_t v8 = g_1f800248 + 0x98;
            g_1f8000c0 = g_800e7ece;
            g_1f8000c2 = v7;
            g_1f8000c4 = g_800e7ed2;
            ApplyMatrix(v8, 0x1f8000c0, 0x1f8000a0, (uint32_t)v7) /* arguments inferred */;
            g_800e7eae = *(uint16_t*)(g_1f800248 + 0x2e) + (uint32_t)g_1f8000a0;
            *(uint16_t*)0x800e7eb2 = *(uint16_t*)(g_1f800248 + 0x32) + (uint32_t)g_1f8000a4;
            g_800e7eb6 = *(uint16_t*)(g_1f800248 + 0x36) + (uint32_t)g_1f8000a8;
            v9 = *(uint16_t*)0x800e7eb2;
            g_1f800160 = g_800e7eae;
        } else {
            uint8_t v10 = *(uint8_t*)(mips_r4 + 6);
            if (v10 == 0) {
                *(uint8_t*)(mips_r4 + 6) = 1;
                f_SetTombaAnimationIfChanged(0x800e7e80, 0x40, 0) /* arguments inferred */;
                *(uint16_t*)(mips_r4 + 0x4a) = 0xd000;
                *(uint16_t*)(mips_r4 + 0x50) = 0x200;
            } else if (v10 == 1) {
                *(uint32_t*)0x800e7eb0 = *(uint32_t*)0x800e7eb0 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
                g_800e7eb6 = (uint32_t)g_800e7eb6 + 0xa;
                uint32_t v11 = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
                *(uint16_t*)(mips_r4 + 0x4a) = v11;
                uint32_t v12 = (uint32_t)(int16_t)v11 ^ 0x80000000;
                uint32_t v13 = (((v12 ^ 0xffffffff) & 0x80004001) | ((v12 ^ 0x80004001 ^ 0xffffffff) & (v12 + 0x7fffbfff))) >> 0x1f;
                if (v13 == 0) *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
            }
            g_1f800160 = g_800e7eae;
            v9 = *(uint16_t*)0x800e7eb2;
        }
        g_1f800162 = v9;
        g_1f800164 = g_800e7eb6;
        return 0x1f800000;
    }
    uint32_t v14 = *(uint32_t*)((v1 << 2) - 0x7fef6f08);
    __jump_indirect(v14);
}

/* === 0x80110cb8 sub_80110cb8 [status=complete, insns=130/130, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80110cb8(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800248;
    uint16_t v12;
    *(uint16_t*)(mips_r16 + 0x40) = mips_r2 - 1;
    if ((int32_t)((mips_r2 - 1) << 0x10) < 0) *(uint8_t*)(mips_r16 + 5) = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
    uint32_t v1 = (uint32_t)*(uint16_t*)(mips_r16 + 0x50) + 0x40;
    *(uint16_t*)(mips_r16 + 0x50) = v1;
    uint32_t v2 = rsin((uint32_t)(int16_t)v1) /* arguments inferred */;
    uint32_t v3 = *(uint32_t*)(mips_r16 + 0x30);
    *(uint32_t*)(mips_r16 + 0x30) = v3 + (v2 << 5);
    uint32_t v4 = *(uint32_t*)(mips_r16 + 0xc4) + 8;
    *(uint16_t*)v4 = *(uint16_t*)v4 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v5 = *(uint32_t*)(mips_r16 + 0xc8) + 8;
    *(uint16_t*)v5 = *(uint16_t*)v5 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v6 = (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x58) ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80000201) | ((v6 ^ 0x80000201 ^ 0xffffffff) & (v6 + 0x7ffffdff))) >> 0x1f;
    if (v7 != 0) {
        uint16_t v8 = *(uint16_t*)(mips_r19 + 0x50);
        uint16_t v9 = *(uint16_t*)(mips_r19 + 0x52);
        uint32_t v10 = g_1f800248 + 0x98;
        g_1f8000c0 = *(uint16_t*)(mips_r19 + 0x4e);
        g_1f8000c2 = v8;
        g_1f8000c4 = v9;
        ApplyMatrix(v10, 0x1f8000c0, 0x1f8000a0, (uint32_t)v8) /* arguments inferred */;
        uint32_t v11 = g_1f800248;
        *(uint16_t*)(mips_r19 + 0x2e) = *(uint16_t*)(v11 + 0x2e) + (uint32_t)g_1f8000a0;
        *(uint16_t*)(mips_r19 + 0x32) = *(uint16_t*)(v11 + 0x32) + (uint32_t)g_1f8000a4;
        *(uint16_t*)(mips_r19 + 0x36) = *(uint16_t*)(v11 + 0x36) + (uint32_t)g_1f8000a8;
        v12 = *(uint16_t*)(mips_r19 + 0x32);
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
    } else {
        uint8_t v13 = *(uint8_t*)(mips_r16 + 6);
        if (v13 == 0) {
            *(uint8_t*)(mips_r16 + 6) = 1;
            f_SetTombaAnimationIfChanged(mips_r19, 0x40, 0) /* arguments inferred */;
            *(uint16_t*)(mips_r16 + 0x4a) = 0xd000;
            *(uint16_t*)(mips_r16 + 0x50) = 0x200;
        } else if (v13 == 1) {
            *(uint32_t*)(mips_r19 + 0x30) = *(uint32_t*)(mips_r19 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4a) << 8);
            *(uint16_t*)(mips_r19 + 0x36) = (uint32_t)*(uint16_t*)(mips_r19 + 0x36) + 0xa;
            uint32_t v14 = *(uint16_t*)(mips_r16 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r16 + 0x50);
            *(uint16_t*)(mips_r16 + 0x4a) = v14;
            uint32_t v15 = (uint32_t)(int16_t)v14 ^ 0x80000000;
            uint32_t v16 = (((v15 ^ 0xffffffff) & 0x80004001) | ((v15 ^ 0x80004001 ^ 0xffffffff) & (v15 + 0x7fffbfff))) >> 0x1f;
            if (v16 == 0) *(uint8_t*)(mips_r16 + 6) = (uint32_t)*(uint8_t*)(mips_r16 + 6) + 1;
        }
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
        v12 = *(uint16_t*)(mips_r19 + 0x32);
    }
    g_1f800162 = v12;
    g_1f800164 = *(uint16_t*)(mips_r19 + 0x36);
    return 0x1f800000;
}

/* === 0x80110dd0 sub_80110dd0 [status=complete, insns=130/130, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80110dd0(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint16_t g_1f80017c, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800248;
    uint16_t v12;
    if (mips_r3 == mips_r2) {
        *(uint16_t*)(mips_r16 + 0x40) = 0x64;
        uint8_t v1 = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
        *(uint8_t*)(mips_r16 + 5) = v1;
    }
    uint32_t v2 = g_1f80017c & 1;
    *(uint32_t*)(mips_r16 + 0x2c) = *(uint32_t*)(mips_r16 + 0x2c) - ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x48) << 8);
    uint16_t v3 = *(uint16_t*)(mips_r16 + 0x62) + (((v2 << 2) + v2) << 1);
    *(uint16_t*)(mips_r16 + 0x32) = v3;
    uint32_t v4 = *(uint32_t*)(mips_r16 + 0xc4) + 8;
    *(uint16_t*)v4 = *(uint16_t*)v4 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v5 = *(uint32_t*)(mips_r16 + 0xc8) + 8;
    *(uint16_t*)v5 = *(uint16_t*)v5 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v6 = (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x58) ^ 0x80000000;
    uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80000201) | ((v6 ^ 0x80000201 ^ 0xffffffff) & (v6 + 0x7ffffdff))) >> 0x1f;
    if (v7 != 0) {
        uint16_t v8 = *(uint16_t*)(mips_r19 + 0x50);
        uint16_t v9 = *(uint16_t*)(mips_r19 + 0x52);
        uint32_t v10 = g_1f800248 + 0x98;
        g_1f8000c0 = *(uint16_t*)(mips_r19 + 0x4e);
        g_1f8000c2 = v8;
        g_1f8000c4 = v9;
        ApplyMatrix(v10, 0x1f8000c0, 0x1f8000a0, (uint32_t)v8) /* arguments inferred */;
        uint32_t v11 = g_1f800248;
        *(uint16_t*)(mips_r19 + 0x2e) = *(uint16_t*)(v11 + 0x2e) + (uint32_t)g_1f8000a0;
        *(uint16_t*)(mips_r19 + 0x32) = *(uint16_t*)(v11 + 0x32) + (uint32_t)g_1f8000a4;
        *(uint16_t*)(mips_r19 + 0x36) = *(uint16_t*)(v11 + 0x36) + (uint32_t)g_1f8000a8;
        v12 = *(uint16_t*)(mips_r19 + 0x32);
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
    } else {
        uint8_t v13 = *(uint8_t*)(mips_r16 + 6);
        if (v13 == 0) {
            *(uint8_t*)(mips_r16 + 6) = 1;
            f_SetTombaAnimationIfChanged(mips_r19, 0x40, 0) /* arguments inferred */;
            *(uint16_t*)(mips_r16 + 0x4a) = 0xd000;
            *(uint16_t*)(mips_r16 + 0x50) = 0x200;
        } else if (v13 == 1) {
            *(uint32_t*)(mips_r19 + 0x30) = *(uint32_t*)(mips_r19 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4a) << 8);
            *(uint16_t*)(mips_r19 + 0x36) = (uint32_t)*(uint16_t*)(mips_r19 + 0x36) + 0xa;
            uint32_t v14 = *(uint16_t*)(mips_r16 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r16 + 0x50);
            *(uint16_t*)(mips_r16 + 0x4a) = v14;
            uint32_t v15 = (uint32_t)(int16_t)v14 ^ 0x80000000;
            uint32_t v16 = (((v15 ^ 0xffffffff) & 0x80004001) | ((v15 ^ 0x80004001 ^ 0xffffffff) & (v15 + 0x7fffbfff))) >> 0x1f;
            if (v16 == 0) *(uint8_t*)(mips_r16 + 6) = (uint32_t)*(uint8_t*)(mips_r16 + 6) + 1;
        }
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
        v12 = *(uint16_t*)(mips_r19 + 0x32);
    }
    g_1f800162 = v12;
    g_1f800164 = *(uint16_t*)(mips_r19 + 0x36);
    return 0x1f800000;
}

/* === 0x80110e60 sub_80110e60 [status=complete, insns=141/141, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80110e60(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint8_t g_800bf841;
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800248;
    uint16_t v15;
    *(uint16_t*)(mips_r16 + 0x32) = mips_r3;
    *(uint16_t*)(mips_r16 + 0x58) = (uint32_t)*(uint16_t*)(mips_r16 + 0x58) + 0x80;
    uint16_t v1 = (uint32_t)*(uint16_t*)(mips_r16 + 0x56) + 0x20;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x58) ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000501) | ((v2 ^ 0x80000501 ^ 0xffffffff) & (v2 + 0x7ffffaff))) >> 0x1f;
    *(uint16_t*)(mips_r16 + 0x56) = v1;
    if (v3 == 0) *(uint16_t*)(mips_r16 + 0x58) = 0x500;
    uint32_t v4 = (uint32_t)*(uint16_t*)(mips_r16 + 0x4a) + 0x200;
    *(uint16_t*)(mips_r16 + 0x4a) = v4;
    uint32_t v5 = (uint32_t)(int16_t)v4 ^ 0x80000000;
    uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80001001) | ((v5 ^ 0x80001001 ^ 0xffffffff) & (v5 + 0x7fffefff))) >> 0x1f;
    if (v6 == 0) {
        *(uint8_t*)(mips_r16 + 5) = 0;
        *(uint8_t*)(mips_r16 + 0x5e) = 1;
        g_800bf841 = 1;
    }
    *(uint32_t*)(mips_r16 + 0x30) = *(uint32_t*)(mips_r16 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4a) << 8);
    *(uint16_t*)(mips_r16 + 0x36) = (uint32_t)*(uint16_t*)(mips_r16 + 0x36) - 0xf;
    uint32_t v7 = *(uint32_t*)(mips_r16 + 0xc4) + 8;
    *(uint16_t*)v7 = *(uint16_t*)v7 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v8 = *(uint32_t*)(mips_r16 + 0xc8) + 8;
    *(uint16_t*)v8 = *(uint16_t*)v8 + (uint32_t)*(uint16_t*)(mips_r16 + 0x4e);
    uint32_t v9 = (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x58) ^ 0x80000000;
    uint32_t v10 = (((v9 ^ 0xffffffff) & 0x80000201) | ((v9 ^ 0x80000201 ^ 0xffffffff) & (v9 + 0x7ffffdff))) >> 0x1f;
    if (v10 != 0) {
        uint16_t v11 = *(uint16_t*)(mips_r19 + 0x50);
        uint16_t v12 = *(uint16_t*)(mips_r19 + 0x52);
        uint32_t v13 = g_1f800248 + 0x98;
        g_1f8000c0 = *(uint16_t*)(mips_r19 + 0x4e);
        g_1f8000c2 = v11;
        g_1f8000c4 = v12;
        ApplyMatrix(v13, 0x1f8000c0, 0x1f8000a0, (uint32_t)v11) /* arguments inferred */;
        uint32_t v14 = g_1f800248;
        *(uint16_t*)(mips_r19 + 0x2e) = *(uint16_t*)(v14 + 0x2e) + (uint32_t)g_1f8000a0;
        *(uint16_t*)(mips_r19 + 0x32) = *(uint16_t*)(v14 + 0x32) + (uint32_t)g_1f8000a4;
        *(uint16_t*)(mips_r19 + 0x36) = *(uint16_t*)(v14 + 0x36) + (uint32_t)g_1f8000a8;
        v15 = *(uint16_t*)(mips_r19 + 0x32);
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
    } else {
        uint8_t v16 = *(uint8_t*)(mips_r16 + 6);
        if (v16 == 0) {
            *(uint8_t*)(mips_r16 + 6) = 1;
            f_SetTombaAnimationIfChanged(mips_r19, 0x40, 0) /* arguments inferred */;
            *(uint16_t*)(mips_r16 + 0x4a) = 0xd000;
            *(uint16_t*)(mips_r16 + 0x50) = 0x200;
        } else if (v16 == 1) {
            *(uint32_t*)(mips_r19 + 0x30) = *(uint32_t*)(mips_r19 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4a) << 8);
            *(uint16_t*)(mips_r19 + 0x36) = (uint32_t)*(uint16_t*)(mips_r19 + 0x36) + 0xa;
            uint32_t v17 = *(uint16_t*)(mips_r16 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r16 + 0x50);
            *(uint16_t*)(mips_r16 + 0x4a) = v17;
            uint32_t v18 = (uint32_t)(int16_t)v17 ^ 0x80000000;
            uint32_t v19 = (((v18 ^ 0xffffffff) & 0x80004001) | ((v18 ^ 0x80004001 ^ 0xffffffff) & (v18 + 0x7fffbfff))) >> 0x1f;
            if (v19 == 0) *(uint8_t*)(mips_r16 + 6) = (uint32_t)*(uint8_t*)(mips_r16 + 6) + 1;
        }
        g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
        v15 = *(uint16_t*)(mips_r19 + 0x32);
    }
    g_1f800162 = v15;
    g_1f800164 = *(uint16_t*)(mips_r19 + 0x36);
    return 0x1f800000;
}

/* === 0x80110f28 sub_80110f28 [status=complete, insns=47/47, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80110f28(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20) {
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8, g_1f800160, g_1f800162, g_1f800164;
    extern uint32_t g_1f800248;
    uint16_t v1 = *(uint16_t*)(mips_r19 + 0x50);
    uint16_t v2 = *(uint16_t*)(mips_r19 + 0x52);
    uint32_t v3 = g_1f800248 + 0x98;
    g_1f8000c0 = *(uint16_t*)(mips_r19 + 0x4e);
    g_1f8000c2 = v1;
    g_1f8000c4 = v2;
    ApplyMatrix(v3, 0x1f8000c0, 0x1f8000a0, (uint32_t)v1) /* arguments inferred */;
    uint32_t v4 = g_1f800248;
    *(uint16_t*)(mips_r19 + 0x2e) = *(uint16_t*)(v4 + 0x2e) + (uint32_t)g_1f8000a0;
    *(uint16_t*)(mips_r19 + 0x32) = *(uint16_t*)(v4 + 0x32) + (uint32_t)g_1f8000a4;
    *(uint16_t*)(mips_r19 + 0x36) = *(uint16_t*)(v4 + 0x36) + (uint32_t)g_1f8000a8;
    uint16_t v5 = *(uint16_t*)(mips_r19 + 0x32);
    g_1f800160 = *(uint16_t*)(mips_r19 + 0x2e);
    g_1f800162 = v5;
    g_1f800164 = *(uint16_t*)(mips_r19 + 0x36);
    return 0x1f800000;
}

/* === 0x80111094 sub_80111094 [status=complete, insns=129/129, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_80111094(uint32_t mips_r4) {
    extern uint8_t g_800bf871, g_800bf80f, g_800bf839, g_800bfa55;
    extern uint16_t g_1f80017c, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8;
    uint32_t v8, v10;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = g_800bf871;
    if (v1 == 4) {
        uint32_t v2 = g_800bfa55;
        uint32_t v3 = (((v2 ^ 0xffffffff) & 2) | ((v2 ^ 2 ^ 0xffffffff) & (v2 - 2))) >> 0x1f;
        if (v3 != 0) return 1;
        *(uint8_t*)(mips_r4 + 1) = 1;
        return 1;
    }
    if (v1 != 5) return 5;
    uint8_t v4 = *(uint8_t*)(mips_r4 + 0x5e);
    if (v4 != 0) {
        if (v4 != 1) {
            *(uint8_t*)(mips_r4 + 1) = 1;
        } else {
            uint8_t v5 = *(uint8_t*)(mips_r4 + 5);
            if (v5 == 0) {
                *(uint8_t*)(mips_r4 + 5) = v4;
                *(uint16_t*)(mips_r4 + 0x40) = 0x78;
            } else if (v5 == v4) {
                uint32_t v6 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
                *(uint16_t*)(mips_r4 + 0x40) = v6;
                if ((uint32_t)(int16_t)v6 == 0xffffffff) {
                    *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                    g_800bf80f = 2;
                    g_800bf839 = 8;
                }
            }
            f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 1) = 1;
        }
    } else {
        sub_80110ba0(mips_r4) /* arguments inferred */;
        f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        sub_80110a44(mips_r4) /* arguments inferred */;
        uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
        if (v7 != 0 && (v8 = g_1f80017c & 7) == 0) {
            int32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0x58);
            v10 = (v9 <= 0) ? 0xd : 0xe;
            g_1f8000c0 = 0x64;
            g_1f8000c2 = 0xfefc;
            g_1f8000c4 = 0x1ca;
            ApplyMatrix(*(uint32_t*)(mips_r4 + 0xc0) + 0x18, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
            *(uint16_t*)(mips_r29 - 0x26) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x2c) + (uint32_t)g_1f8000a0;
            *(uint16_t*)(mips_r29 - 0x22) = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x30) + (uint32_t)g_1f8000a4;
            uint16_t v11 = *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x34) + (uint32_t)g_1f8000a8;
            *(uint16_t*)(mips_r29 - 0x1e) = v11;
            f_SpawnTransientEffectAtFixedPosition(v10, mips_r29 - 0x28, 0xffffffce) /* arguments inferred */;
        }
        *(uint8_t*)(mips_r4 + 1) = 1;
    }
    return f_QueueClass4ActorForRender(mips_r4) /* arguments inferred */;
}

/* === 0x80111298 sub_80111298 [status=complete, insns=195/195, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t sub_80111298(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4;
    extern uint32_t g_800ecf58, g_800bf85c;
    uint8_t v11;
    uint16_t v28;
    uint32_t v5, v7, v27, v34;
    int32_t v4;
    uint32_t v1 = g_800bfa58;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    if (v2 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint8_t v3 = *(uint8_t*)(mips_r4 + 5);
    if (v3 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        v4 = 0;
        v5 = 0;
        do {
            *(uint16_t*)(mips_r4 + (uint32_t)(v4 >> 15) + 0x60) = 0;
            v5 = v5 + 1;
            v4 = v5 << 0x10;
            uint32_t v6 = (uint32_t)(v4 >> 16) ^ 0x80000000;
            v7 = (((v6 ^ 0xffffffff) & 0x80000010) | ((v6 ^ 0x80000010 ^ 0xffffffff) & (v6 + 0x7ffffff0))) >> 0x1f;
        } while (v7 != 0);
        *(uint16_t*)(mips_r4 + 0x5a) = 0;
        *(uint16_t*)(mips_r4 + 0x82) = 8;
        *(uint16_t*)(mips_r4 + 0x42) = 0;
        *(uint8_t*)(mips_r4 + 0x5e) = 0;
        uint32_t v8 = (uint32_t)*(uint16_t*)(mips_r4 + 0xe) << 0x10;
        uint32_t v9 = (uint32_t)((int32_t)((uint32_t)((int32_t)v8 >> 16) + (v8 >> 0x1f)) >> 1);
        bool v10 = (uint32_t)*(uint16_t*)(mips_r4 + 0xe) & 1;
        *(uint8_t*)(mips_r4 + 0x5f) = v9;
        v11 = (v10 == 0) ? ((uint32_t)*(uint8_t*)(mips_r4 + 0x5f) << 3) - 4 : (v9 & 0xff) << 3;
        *(uint8_t*)(mips_r4 + 0x5f) = v11;
    } else if (v3 != 1) {
        return 1;
    }
    uint32_t v12 = (uint32_t)*(uint8_t*)(mips_r4 + 0x5e) + 1;
    *(uint8_t*)(mips_r4 + 0x5e) = v12;
    if ((v12 & 1) == 0) *(uint16_t*)(mips_r4 + 0x42) = (uint32_t)*(uint16_t*)(mips_r4 + 0x42) + 1;
    SetRotMatrix(0x1f8000f8) /* arguments inferred */;
    SetTransMatrix(0x1f8000f8) /* arguments inferred */;
    g_1f8000c0 = *(uint16_t*)(mips_r4 + 0x54);
    uint32_t v13 = (int16_t)*(uint16_t*)(mips_r4 + 0x5a);
    uint32_t v14 = rsin(v13) /* arguments inferred */;
    g_1f8000c2 = *(uint16_t*)(mips_r4 + 0x56) + (uint32_t)((int32_t)(((v14 << 1) + v14) << 4) >> 12);
    g_1f8000c4 = *(uint16_t*)(mips_r4 + 0x58);
    uint16_t v15 = ((uint32_t)*(uint16_t*)(mips_r4 + 0x5a) + 0x100) & 0xfff;
    *(uint16_t*)(mips_r4 + 0x5a) = v15;
    uint8_t v16 = sub_8003f7a0(0x1f8000c0, mips_r29 - 0x30) /* arguments inferred */;
    uint32_t v17 = (int16_t)*(uint16_t*)(mips_r29 - 0x2e);
    uint32_t v18 = *(uint8_t*)(mips_r4 + 0x5f);
    *(uint8_t*)(mips_r29 - 0x3f) = v16;
    *(uint8_t*)(mips_r29 - 0x40) = 0;
    *(uint16_t*)(mips_r29 - 0x34) = *(uint16_t*)(mips_r29 - 0x32) = 0;
    int32_t v19 = (int16_t)*(uint16_t*)(mips_r4 + 0xe);
    uint32_t v20 = *(uint16_t*)(mips_r29 - 0x30) - v18;
    uint32_t v21 = g_800ecf58;
    if (v19 <= 0) return v19;
    v19 = 0;
    uint32_t v22 = 0;
    uint32_t v23 = mips_r4 + 0x44;
    do {
        uint32_t v24 = (uint32_t)(v19 >> 16);
        if (v24 != 0) {
            sub_80071cf4(mips_r4, (uint32_t)(int16_t)v20, (uint32_t)(int16_t)v17, v24) /* arguments inferred */;
        } else {
            sub_80071c48(mips_r4, (uint32_t)(int16_t)v20, (uint32_t)(int16_t)v17, v24) /* arguments inferred */;
        }
        *(uint16_t*)(mips_r29 - 0x38) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(mips_r29 - 0x36) = *(uint16_t*)(mips_r4 + 0x32);
        uint8_t v25 = *(uint8_t*)v23;
        uint32_t v26 = g_800bf85c;
        *(uint8_t*)(mips_r29 - 0x47) = 0;
        *(uint8_t*)(mips_r29 - 0x48) = v25;
        if (v26 == 0) {
            v27 = atoi(mips_r29 - 0x48) /* arguments inferred */ + 0x69;
            v28 = 0x7c3e;
        } else {
            uint32_t v29 = (int16_t)*(uint16_t*)(mips_r4 + 0xe);
            uint32_t v30 = (int16_t)v22;
            if (v30 != v29 - 2) {
                if (v30 != v29 - 1) {
                    v27 = atoi(mips_r29 - 0x48) /* arguments inferred */ + 0x69;
                    v28 = 0x7c3e;
                } else {
                    v27 = atoi(mips_r29 - 0x48) /* arguments inferred */ + 0x69;
                    v28 = 0x7c7e;
                }
            } else {
                v28 = 0x7c7e;
                v27 = 0x68;
            }
        }
        *(uint16_t*)(mips_r4 + 0x5c) = v28;
        *(uint16_t*)(mips_r29 - 0x3e) = *(uint16_t*)(mips_r4 + 0x5c);
        uint32_t v31 = *(uint32_t*)((uint32_t)((int32_t)(v27 << 0x10) >> 14) - 0x7ffe8ccc);
        v23 = v23 + 1;
        f_DrawPackedUiQuadFrame(mips_r29 - 0x38, v31, v21, mips_r29 - 0x40) /* arguments inferred */;
        v22 = v22 + 1;
        v19 = v22 << 0x10;
        uint32_t v32 = (uint32_t)(v19 >> 16) ^ 0x80000000;
        uint32_t v33 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0xe) ^ 0x80000000;
        v34 = (((v32 ^ 0xffffffff) & v33) | ((v32 ^ v33 ^ 0xffffffff) & (v32 - v33))) >> 0x1f;
    } while (v34 != 0);
    return v19;
}

/* === 0x801115a4 sub_801115a4 [status=complete, insns=104/104, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801115a4(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    extern uint16_t g_1f8000a0, g_1f8000a8;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = *(uint32_t*)(mips_r4 + 0x10);
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint16_t*)(mips_r4 + 0x36) = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) - 5;
        *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
        v5 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v5;
        *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
        if ((uint32_t)(int16_t)v5 == 0xffffffff) {
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            g_800bfa58 = 3;
        }
    } else {
        if (v4 != 0) {
            if (v1 == 0) {
                *(uint16_t*)(mips_r4 + 0x4a) = 0xd000;
                *(uint16_t*)(mips_r4 + 0x50) = 0x280;
                *(uint16_t*)(mips_r4 + 0x40) = 0x20;
                *(uint16_t*)(mips_r4 + 0x60) = 0x40;
                *(uint8_t*)(mips_r4 + 5) = 1;
                *(uint16_t*)(mips_r4 + 0x62) = 0xfff0;
                *(uint16_t*)(mips_r4 + 0x64) = 0;
                *(uint16_t*)(mips_r4 + 0x36) = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) - 5;
                *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
                v5 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
                *(uint16_t*)(mips_r4 + 0x40) = v5;
                *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
                if ((uint32_t)(int16_t)v5 == 0xffffffff) {
                    *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                    g_800bfa58 = 3;
                }
                *(uint8_t*)(mips_r4 + 1) = 1;
                return 1;
            }
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        if (v1 != 2) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        uint32_t v6 = g_800bfa58;
        uint32_t v7 = (((v6 ^ 0xffffffff) & 4) | ((v6 ^ 4 ^ 0xffffffff) & (v6 - 4))) >> 0x1f;
        if (v7 != 0) {
            ApplyMatrix(v2 + 0x98, mips_r4 + 0x60, 0x1f8000a0) /* arguments inferred */;
            *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(*(uint32_t*)(v2 + 0xdc) + 0x2c) + (uint32_t)g_1f8000a0;
            *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(*(uint32_t*)(v2 + 0xdc) + 0x30);
            *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(*(uint32_t*)(v2 + 0xdc) + 0x34) + (uint32_t)g_1f8000a8;
        } else {
            *(uint8_t*)(mips_r4 + 4) = 3;
            f_DespawnGrabbedItem(mips_r4) /* arguments inferred */;
        }
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x80111744 sub_80111744 [status=partial, insns=52/52, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111744(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint8_t*)(mips_r4 + 3);
        uint32_t v5 = (((v4 ^ 0xffffffff) & 8) | ((v4 ^ 8 ^ 0xffffffff) & (v4 - 8))) >> 0x1f;
        if (v5 == 0) return 0x80110000;
        uint32_t v6 = *(uint32_t*)((v4 << 2) - 0x7fef6ec8);
        __jump_indirect(v6);
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    uint32_t v7 = *(uint8_t*)(mips_r4 + 3);
    v3 = (((v7 ^ 0xffffffff) & 8) | ((v7 ^ 8 ^ 0xffffffff) & (v7 - 8))) >> 0x1f;
    *(uint8_t*)(mips_r4 + 4) = 1;
    if (v3 == 0) return v3;
    uint32_t v8 = *(uint32_t*)((v7 << 2) - 0x7fef6ee8);
    __jump_indirect(v8);
}

/* === 0x80111bf4 sub_80111bf4 [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80111bf4(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_InitializeSinglePartActorModel(mips_r4, 0xc, 5) /* arguments inferred */;
    return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x80111c28 sub_80111c28 [status=complete, insns=3/3, opaque=0] === */
uint32_t sub_80111c28(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x80111c34 sub_80111c34 [status=complete, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80111c34(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (v1 == 0) {
        uint32_t v2 = g_800bfa58;
        uint32_t v3 = (((v2 ^ 0xffffffff) & 2) | ((v2 ^ 2 ^ 0xffffffff) & (v2 - 2))) >> 0x1f;
        if (v3 != 0) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            f_QueueClass2Or9ActorForRender(/* unknown arguments */);
            return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        }
        *(uint8_t*)(mips_r4 + 5) = 1;
    } else {
        if (v1 != 1) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            f_QueueClass2Or9ActorForRender(/* unknown arguments */);
            return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        }
        uint32_t v4 = *(uint32_t*)(mips_r4 + 0xc4) + 8;
        *(uint16_t*)v4 = (uint32_t)*(uint16_t*)v4 - 0x80;
        uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 8) ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x7ffff901) | ((v5 ^ 0x7ffff901 ^ 0xffffffff) & (v5 - 0x7ffff901))) >> 0x1f;
        if (v6 != 0) {
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            g_800bfa58 = 3;
        }
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    f_QueueClass2Or9ActorForRender(/* unknown arguments */);
    return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x80111ccc sub_80111ccc [status=complete, insns=12/12, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80111ccc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    *(uint8_t*)(mips_r3 - 0x5a8) = 3;
    *(uint8_t*)(mips_r16 + 1) = 1;
    f_QueueClass2Or9ActorForRender(mips_r16) /* arguments inferred */;
    return f_UpdateActorUnscaledModelTransforms(mips_r16) /* arguments inferred */;
}

/* === 0x80111cfc sub_80111cfc [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111cfc(uint32_t mips_r4) {
    extern uint16_t g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f8000a0, g_1f8000a4, g_1f8000a8;
    extern uint32_t g_1f800248;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_1f8000c0 = *(uint16_t*)(mips_r4 + 0x4e);
    g_1f8000c2 = *(uint16_t*)(mips_r4 + 0x50);
    uint32_t v1 = g_1f800248 + 0x98;
    g_1f8000c4 = *(uint16_t*)(mips_r4 + 0x52);
    ApplyMatrix(v1, 0x1f8000c0, 0x1f8000a0) /* arguments inferred */;
    uint32_t v2 = g_1f800248;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v2 + 0x2e) + (uint32_t)g_1f8000a0;
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v2 + 0x32) + (uint32_t)g_1f8000a4;
    uint32_t v3 = *(uint16_t*)(v2 + 0x36) + (uint32_t)g_1f8000a8;
    *(uint16_t*)(mips_r4 + 0x36) = v3;
    return v3;
}

/* === 0x80111db0 sub_80111db0 [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80111db0(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_InitializeSinglePartActorModel(mips_r4, 0xc, 6) /* arguments inferred */;
    return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
}

/* === 0x80111de4 sub_80111de4 [status=complete, insns=3/3, opaque=0] === */
uint32_t sub_80111de4(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x80111df0 sub_80111df0 [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111df0(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    extern uint32_t g_800bf85c, g_800bf858;
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (*(uint8_t*)(mips_r4 + 5) == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        if (g_800bf85c == 0) {
            v1 = g_800bf858;
        } else {
            uint32_t v2 = ((((g_800bf858 << 1) + g_800bf858) << 3) + g_800bf858) << 2;
            v1 = v2 + g_800bf85c;
        }
        *(uint16_t*)(mips_r4 + 0xe) = f_FormatIntegerText(v1, mips_r4 + 0x44) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x32);
        *(uint16_t*)(mips_r4 + 0x58) = *(uint16_t*)(mips_r4 + 0x36);
    }
    if (g_800bfa58 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 0;
        return 1;
    }
    *(uint8_t*)(mips_r4 + 4) = 1;
    *(uint8_t*)(mips_r4 + 5) = 0;
    return 1;
}

/* === 0x80111eb0 sub_80111eb0 [status=complete, insns=35/35, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111eb0(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    v1 = (*(uint8_t*)(mips_r4 + 0x5e) != 0) ? 2 : 1;
    f_StartActorTimedFrameSequence(mips_r4, 0x8011a6d4, v1) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x2e) = 0x640;
    *(uint16_t*)(mips_r4 + 0x32) = 0xfca4;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    *(uint16_t*)(mips_r4 + 0x36) = 0x960;
    return 0x960;
}

/* === 0x80111eb8 sub_80111eb8 [status=complete, insns=33/33, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111eb8(uint32_t mips_r4) {
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = mips_r2;
    v1 = (*(uint8_t*)(mips_r4 + 0x5e) != 0) ? 2 : 1;
    f_StartActorTimedFrameSequence(mips_r4, 0x8011a6d4, v1) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x2e) = 0x640;
    *(uint16_t*)(mips_r4 + 0x32) = 0xfca4;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    *(uint16_t*)(mips_r4 + 0x36) = 0x960;
    return 0x960;
}

/* === 0x80111f3c sub_80111f3c [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111f3c(uint32_t mips_r4, uint8_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = f_AllocateActor(0, 0, 3, 0x10) /* arguments inferred */;
    if (v1 != 0) {
        *(uint32_t*)(v1 + 0x1c) = 0x80111744;
        *(uint8_t*)(v1 + 3) = 6;
        *(uint8_t*)(v1 + 0x5e) = mips_r5;
        *(uint32_t*)(v1 + 0x10) = mips_r4;
    }
    return v1;
}

/* === 0x80111fa4 sub_80111fa4 [status=complete, insns=58/58, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111fa4(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    extern uint16_t g_1f800160, g_1f800164, g_1f800162;
    extern uint32_t g_800ecf80;
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    v1 = (g_800bfa58 != 0) ? 4 : 3;
    if (*(uint8_t*)(mips_r4 + 0x5e) != 0) v1 = v1 + 2;
    f_StartActorTimedFrameSequence(mips_r4, 0x8011a6d4, v1) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    uint16_t v2 = g_1f800160;
    uint16_t v3 = g_1f800164;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x60) = v2;
    *(uint16_t*)(mips_r4 + 0x36) = v3;
    *(uint16_t*)(mips_r4 + 0x64) = v3;
    if (*(uint8_t*)(mips_r4 + 0x5e) == 0) {
        *(uint16_t*)(mips_r4 + 0x66) = 0x578;
        uint16_t v4 = g_1f800162;
        *(uint16_t*)(mips_r4 + 0x68) = 0x80;
        *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x62) = v4;
        return 0x80;
    }
    uint32_t v5 = g_1f800162;
    *(uint16_t*)(mips_r4 + 0x66) = 0;
    *(uint16_t*)(mips_r4 + 0x68) = 0x40;
    uint32_t v6 = v5 - 0x96;
    uint16_t v7 = v6;
    *(uint16_t*)(mips_r4 + 0x32) = v7;
    *(uint16_t*)(mips_r4 + 0x62) = v7;
    return v6;
}

/* === 0x80111fac sub_80111fac [status=complete, insns=56/56, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80111fac(uint32_t mips_r4) {
    extern uint8_t g_800bfa58;
    extern uint16_t g_1f800160, g_1f800164, g_1f800162;
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = mips_r2;
    v1 = (g_800bfa58 != 0) ? 4 : 3;
    if (*(uint8_t*)(mips_r4 + 0x5e) != 0) v1 = v1 + 2;
    f_StartActorTimedFrameSequence(mips_r4, 0x8011a6d4, v1) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    uint16_t v2 = g_1f800160;
    uint16_t v3 = g_1f800164;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x60) = v2;
    *(uint16_t*)(mips_r4 + 0x36) = v3;
    *(uint16_t*)(mips_r4 + 0x64) = v3;
    if (*(uint8_t*)(mips_r4 + 0x5e) == 0) {
        *(uint16_t*)(mips_r4 + 0x66) = 0x578;
        uint16_t v4 = g_1f800162;
        *(uint16_t*)(mips_r4 + 0x68) = 0x80;
        *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x62) = v4;
        return 0x80;
    }
    uint32_t v5 = g_1f800162;
    *(uint16_t*)(mips_r4 + 0x66) = 0;
    *(uint16_t*)(mips_r4 + 0x68) = 0x40;
    uint32_t v6 = v5 - 0x96;
    uint16_t v7 = v6;
    *(uint16_t*)(mips_r4 + 0x32) = v7;
    *(uint16_t*)(mips_r4 + 0x62) = v7;
    return v6;
}

/* === 0x8011208c sub_8011208c [status=complete, insns=41/41, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8011208c(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 0x66);
    *(uint8_t*)(mips_r4 + 1) = 1;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x60);
    uint32_t v2 = rsin(v1) /* arguments inferred */;
    uint32_t v3 = (uint32_t)((int32_t)(v2 << 4) >> 12);
    if ((int32_t)v3 < 0) v3 = 0 - v3;
    uint32_t v4 = (int16_t)*(uint16_t*)(mips_r4 + 0x66);
    uint16_t v5 = *(uint16_t*)(mips_r4 + 0x62) - v3;
    *(uint16_t*)(mips_r4 + 0x32) = v5;
    int32_t v6 = rcos(v4) /* arguments inferred */;
    uint16_t v7 = *(uint16_t*)(mips_r4 + 0x64) + (uint32_t)((int32_t)((uint64_t)v6 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x68)) >> 12);
    *(uint16_t*)(mips_r4 + 0x36) = v7;
    uint32_t v8 = rand(/* unknown arguments */);
    *(uint16_t*)(mips_r4 + 0x62) = (uint32_t)*(uint16_t*)(mips_r4 + 0x62) + 4 + (v8 & 3);
    *(uint16_t*)(mips_r4 + 0x66) = (uint32_t)*(uint16_t*)(mips_r4 + 0x66) + 0x30;
    return v8 & 3;
}

/* === 0x801120c4 sub_801120c4 [status=complete, insns=27/27, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801120c4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r16 + 0x66);
    uint16_t v2 = *(uint16_t*)(mips_r16 + 0x62) - (0 - mips_r2);
    *(uint16_t*)(mips_r16 + 0x32) = v2;
    int32_t v3 = rcos(v1) /* arguments inferred */;
    uint16_t v4 = *(uint16_t*)(mips_r16 + 0x64) + (uint32_t)((int32_t)((uint64_t)v3 * (uint64_t)(int16_t)*(uint16_t*)(mips_r16 + 0x68)) >> 12);
    *(uint16_t*)(mips_r16 + 0x36) = v4;
    uint32_t v5 = rand(/* unknown arguments */);
    *(uint16_t*)(mips_r16 + 0x62) = (uint32_t)*(uint16_t*)(mips_r16 + 0x62) + 4 + (v5 & 3);
    *(uint16_t*)(mips_r16 + 0x66) = (uint32_t)*(uint16_t*)(mips_r16 + 0x66) + 0x30;
    return v5 & 3;
}

/* === 0x80112130 sub_80112130 [status=complete, insns=20/20, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80112130(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8011a6d4, 7) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x5c) = 0;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    return 0x10;
}

/* === 0x80112180 sub_80112180 [status=complete, insns=3/3, opaque=0] === */
uint32_t sub_80112180(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x8011218c f_AdvanceEndingScriptedPresentation [status=complete, insns=74/74, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_AdvanceEndingScriptedPresentation(uint32_t mips_r4) {
    extern uint8_t g_800bfa57, g_800bfa56;
    uint8_t v7, v8;
    uint32_t v4, v6;
    int32_t v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v4 = *(uint8_t*)(mips_r4 + 0x7a);
        v5 = ((uint32_t)*(uint16_t*)(mips_r4 + 0x72) | 0x1000) << 0x10;
        v6 = f_SpawnScriptedPresentationActor((uint32_t)(v5 >> 16), v4, 3) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0x10) = v6;
        if (v6 == 0) return 0;
        v7 = (uint32_t)g_800bfa56 + 1;
        g_800bfa56 = v7;
        v8 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v8;
        return 0;
    }
    if (v3 != 0) {
        if (v1 != 0) return 0;
        int32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0x74);
        if (v9 >= 0) *(uint8_t*)(mips_r4 + 0x7a) = *(uint8_t*)(mips_r4 + 0x74);
        *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        v4 = *(uint8_t*)(mips_r4 + 0x7a);
        v5 = ((uint32_t)*(uint16_t*)(mips_r4 + 0x72) | 0x1000) << 0x10;
        v6 = f_SpawnScriptedPresentationActor((uint32_t)(v5 >> 16), v4, 3) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0x10) = v6;
        if (v6 != 0) {
            v7 = (uint32_t)g_800bfa56 + 1;
            g_800bfa56 = v7;
            v8 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            *(uint8_t*)(mips_r4 + 0x78) = v8;
        }
        return 0;
    }
    if (v1 == 2) {
        uint32_t v10 = *(uint32_t*)(mips_r4 + 0x10) + 4;
        uint32_t v11 = *(uint8_t*)v10;
        if (v11 != v1) return 0;
        *(uint8_t*)v10 = 3;
        g_800bfa57 = (uint32_t)g_800bfa57 + 1;
        v8 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v8;
        return 0;
    }
    if (v1 != 3) return 0;
    *(uint32_t*)(mips_r4 + 0x10) = 0;
    return 1;
}

/* === 0x801121ac sub_801121ac [status=complete, insns=66/66, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_801121ac(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_800bfa56, g_800bfa57;
    uint8_t v3;
    if (mips_r2 == 0) {
        if (mips_r3 == 2) {
            uint32_t v1 = *(uint32_t*)(mips_r16 + 0x10) + 4;
            uint32_t v2 = *(uint8_t*)v1;
            if (v2 != mips_r3) return 0;
            *(uint8_t*)v1 = 3;
            g_800bfa57 = (uint32_t)g_800bfa57 + 1;
            v3 = (uint32_t)*(uint8_t*)(mips_r16 + 0x78) + 1;
            *(uint8_t*)(mips_r16 + 0x78) = v3;
            return 0;
        }
        if (mips_r3 != 3) return 0;
        *(uint32_t*)(mips_r16 + 0x10) = 0;
        return 1;
    }
    if (mips_r3 != 0) return 0;
    int32_t v4 = (int16_t)*(uint16_t*)(mips_r16 + 0x74);
    if (v4 >= 0) *(uint8_t*)(mips_r16 + 0x7a) = *(uint8_t*)(mips_r16 + 0x74);
    *(uint8_t*)(mips_r16 + 0x78) = (uint32_t)*(uint8_t*)(mips_r16 + 0x78) + 1;
    uint32_t v5 = *(uint8_t*)(mips_r16 + 0x7a);
    int32_t v6 = ((uint32_t)*(uint16_t*)(mips_r16 + 0x72) | 0x1000) << 0x10;
    uint32_t v7 = f_SpawnScriptedPresentationActor((uint32_t)(v6 >> 16), v5, 3) /* arguments inferred */;
    *(uint32_t*)(mips_r16 + 0x10) = v7;
    if (v7 == 0) return 0;
    uint8_t v8 = (uint32_t)g_800bfa56 + 1;
    g_800bfa56 = v8;
    v3 = (uint32_t)*(uint8_t*)(mips_r16 + 0x78) + 1;
    *(uint8_t*)(mips_r16 + 0x78) = v3;
    return 0;
}

/* === 0x80112220 sub_80112220 [status=complete, insns=20/20, opaque=0] === */
uint32_t sub_80112220(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_800bfa56;
    *(uint32_t*)(mips_r16 + 0x10) = mips_r2;
    if (mips_r2 == 0) return 0;
    uint8_t v1 = (uint32_t)g_800bfa56 + 1;
    g_800bfa56 = v1;
    uint8_t v2 = (uint32_t)*(uint8_t*)(mips_r16 + 0x78) + 1;
    *(uint8_t*)(mips_r16 + 0x78) = v2;
    return 0;
}

/* === 0x801122b4 sub_801122b4 [status=partial, insns=229/235, opaque=4] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_801122b4(uint32_t mips_r4) {
    extern uint8_t g_800e7e85, g_800e7e86;
    extern uint16_t g_800e7eae, g_800e7eb6, g_800e7ed6, g_1f80017c;
    extern uint32_t g_800e7eb8;
    uint32_t v4, v7;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0x6c);
    uint8_t v2 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v3 = *(uint16_t*)(v1 + 0xa);
    if (v2 == 1) {
        v4 = (int16_t)*(uint16_t*)(mips_r4 + 0x66);
        if (f_StepActorYawTowardAngle(0x800e7e80, v4, 0x100) /* arguments inferred */ != 0) *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        if ((uint32_t)(int16_t)v3 == 1) return 0;
    } else {
        uint32_t v5 = v2 ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000002) | ((v5 ^ 0x80000002 ^ 0xffffffff) & (v5 + 0x7ffffffe))) >> 0x1f;
        if (v6 == 0) {
            if (v2 != 2) return 0;
        } else {
            if (v2 != 0) return 0;
            g_800e7e85 = 0x21;
            g_800e7e86 = 0;
            v7 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x64) << 0x10) >> 24);
            if (v7 == 0) v7 = 0xa;
            *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(mips_r4 + 0x74) - (uint32_t)g_800e7eae;
            uint32_t v8 = *(uint16_t*)(mips_r4 + 0x76) - (uint32_t)g_800e7eb6;
            uint64_t v9 = (int32_t)(uint32_t)(int16_t)v8;
            uint64_t v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
            *(uint16_t*)(mips_r4 + 0x4c) = v8;
            uint32_t v11 = SquareRoot0((uint32_t)(v9 * v9) + (uint32_t)(v10 * v10)) /* arguments inferred */;
            uint32_t v12 = (int16_t)v11;
            uint32_t v13 = (int16_t)v7;
            uint32_t v14 = (v13 == 0 || (v12 == 0x80000000 && v13 == 0xffffffff) ? __unmodeled_mips_quotient(v12, v13) : (uint32_t)((int32_t)v12 / (int32_t)v13));
            if (v13 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            if (v13 == 0xffffffff && v12 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            *(uint16_t*)(mips_r4 + 0x64) = v14;
            if ((v14 << 0x10) == 0) *(uint16_t*)(mips_r4 + 0x64) = 1;
            uint32_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x64);
            uint16_t v16 = (v15 == 0 ? __unmodeled_mips_quotient(0x1000, v15) : (uint32_t)((int32_t)0x1000 / (int32_t)v15));
            if (v15 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            *(uint16_t*)(mips_r4 + 0x44) = 0x1000;
            *(uint16_t*)(mips_r4 + 0x64) = v16;
            uint32_t v17 = (int16_t)v3;
            if (v17 == 0xffffffff) {
                uint32_t v18 = (int16_t)*(uint16_t*)(mips_r4 + 0x4c);
                uint32_t v19 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
                g_800e7ed6 = ratan2(0 - v18, v19) /* arguments inferred */ & 0xfff;
            } else if (v17 == 0) {
                *(uint8_t*)(mips_r4 + 0x78) = 2;
                return 0;
            }
            uint32_t v20 = (int16_t)*(uint16_t*)(mips_r4 + 0x4c);
            uint32_t v21 = (int16_t)*(uint16_t*)(mips_r4 + 0x48);
            *(uint16_t*)(mips_r4 + 0x66) = ratan2(0 - v20, v21) /* arguments inferred */ & 0xfff;
            *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            v4 = (int16_t)*(uint16_t*)(mips_r4 + 0x66);
            if (f_StepActorYawTowardAngle(0x800e7e80, v4, 0x100) /* arguments inferred */ != 0) *(uint8_t*)(mips_r4 + 0x78) = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
            if ((uint32_t)(int16_t)v3 == 1) return 0;
        }
    }
    uint32_t v22 = *(uint16_t*)(mips_r4 + 0x72);
    f_SetTombaAnimationIfChanged(0x800e7e80, v22 & 0xfff, 4) /* arguments inferred */;
    uint32_t v23 = *(uint16_t*)(mips_r4 + 0x44) - (uint32_t)*(uint16_t*)(mips_r4 + 0x64);
    *(uint16_t*)(mips_r4 + 0x44) = v23;
    if ((int32_t)(v23 << 0x10) <= 0) *(uint16_t*)(mips_r4 + 0x44) = 0;
    uint32_t v24 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48);
    if ((int32_t)v24 < 0) v24 = v24 + 0xfff;
    g_800e7eae = *(uint16_t*)(v1 + 4) - (uint32_t)((int32_t)v24 >> 12);
    uint32_t v25 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c);
    if ((int32_t)v25 < 0) v25 = v25 + 0xfff;
    g_800e7eb6 = *(uint16_t*)(v1 + 6) - (uint32_t)((int32_t)v25 >> 12);
    uint32_t v26 = (int16_t)*(uint16_t*)(mips_r4 + 0x44);
    if (v26 == 0) {
        uint32_t v27 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x72) & 0x8000;
        if (v27 != 0) return 1;
        f_SetTombaAnimation(0x800e7e80, 2, 4) /* arguments inferred */;
        return 1;
    }
    uint32_t v28 = (int16_t)*(uint16_t*)(mips_r4 + 0x68);
    uint32_t v29 = *(uint16_t*)(mips_r4 + 0x68);
    if (v28 == 0) return 0;
    uint32_t v30 = *(uint8_t*)(mips_r4 + 0x6a);
    uint32_t v31 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6a) & 0xff00) >> 8);
    if ((v29 & 0x3f) != 0) {
        uint32_t v32 = g_1f80017c & v28;
        if (v32 != 0) return 0;
    } else {
        if ((v29 & 0x80) == 0) return 0;
        uint8_t v33 = *(uint8_t*)(g_800e7eb8 + 4);
        if (v33 == 0) {
            *(uint16_t*)(mips_r4 + 0x68) = v29 & 0xffbf;
            return 0;
        }
        if ((v29 & 0x40) != 0) return 0;
        *(uint16_t*)(mips_r4 + 0x68) = v29 | 0x40;
    }
    f_PlaySoundEffect(v30, 0, (uint32_t)(int8_t)v31) /* arguments inferred */;
    return 0;
}

/* === 0x80112660 sub_80112660 [status=partial, insns=35/35, opaque=0] === */
uint32_t sub_80112660() {
    extern uint8_t g_1f80019d;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (g_1f80019d != 0) *(uint16_t*)(g_1f800138 + 0x4e) = 7;
    uint32_t v1 = *(uint16_t*)(g_1f800138 + 0x4e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6e20);
    __jump_indirect(v3);
}

/* === 0x801129d4 f_UploadEndingStrFrameSlice [status=partial, insns=59/67, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_UploadEndingStrFrameSlice() {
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
    uint32_t v1 = *(uint32_t*)(unknown_mips_r6_80112a08 + 0x14);
    uint32_t v2 = unknown_mips_r5_80112a08 - v1;
    uint32_t v3 = (uint32_t)*(uint16_t*)(unknown_mips_r6_80112a08 + 0x2c) + 0x10;
    *(uint16_t*)(unknown_mips_r6_80112a08 + 0x2c) = v3;
    uint32_t v4 = (*(uint32_t*)(unknown_mips_r6_80112a08 + 0x28) << 3) + unknown_mips_r6_80112a08;
    *(uint32_t*)(unknown_mips_r6_80112a08 + 0x14) = v2;
    uint32_t v5 = (uint32_t)(int16_t)v3 ^ 0x80000000;
    uint32_t v6 = ((uint32_t)(int16_t)*(uint16_t*)(v4 + 0x18) + (uint32_t)(int16_t)*(uint16_t*)(v4 + 0x1c)) ^ 0x80000000;
    uint32_t v7 = (((v5 ^ 0xffffffff) & v6) | ((v5 ^ v6 ^ 0xffffffff) & (v5 - v6))) >> 0x1f;
    if (v7 == 0) {
        uint32_t v8 = g_1f800135;
        *(uint32_t*)(unknown_mips_r6_80112a08 + 0x34) = unknown_mips_r5_80112a08;
        *(uint32_t*)(unknown_mips_r6_80112a08 + 0x28) = v8;
        uint32_t v9 = (v8 << 3) + unknown_mips_r6_80112a08;
        *(uint16_t*)(unknown_mips_r6_80112a08 + 0x2c) = *(uint16_t*)(v9 + 0x18);
        *(uint16_t*)(unknown_mips_r6_80112a08 + 0x2e) = *(uint16_t*)(v9 + 0x1a);
    } else {
        uint32_t v10 = (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r6_80112a08 + 0x30) * (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r6_80112a08 + 0x32);
        uint32_t v11 = *(uint32_t*)((v2 << 2) + unknown_mips_r6_80112a08 + 0xc);
        DecDCTout(v11, (uint32_t)((int32_t)(v10 + (v10 >> 0x1f)) >> 1)) /* arguments inferred */;
    }
    uint32_t v12 = *(uint32_t*)((v1 << 2) + 0x1f80000c);
    return LoadImage(unknown_mips_r29_80112a08 + 0x10, v12) /* arguments inferred */;
}

/* === 0x80112ae0 f_InitializeEndingStrDecodeState [status=complete, insns=48/48, opaque=0] === */
uint32_t f_InitializeEndingStrDecodeState(uint32_t mips_r4, uint16_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10) {
    extern uint8_t g_1f800135;
    extern uint32_t g_1f800138;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x69);
    uint32_t v2 = *(uint32_t*)((((v1 << 1) + v1) << 2) - 0x7fee5950);
    uint16_t v3 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r4 + 8) = *(uint32_t*)(mips_r4 + 0x14) = 0;
    *(uint16_t*)(mips_r4 + 0x18) = mips_r5;
    *(uint16_t*)(mips_r4 + 0x1a) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x20) = mips_r7;
    *(uint32_t*)(mips_r4 + 0x34) = 0;
    *(uint16_t*)(mips_r4 + 0x22) = v3;
    uint32_t v4 = g_1f800135;
    *(uint32_t*)mips_r4 = v2;
    *(uint32_t*)(mips_r4 + 4) = v2 + 0x12000;
    *(uint32_t*)(mips_r4 + 0xc) = v2 + 0x24000;
    *(uint32_t*)(mips_r4 + 0x10) = v2 + 0x26000;
    uint32_t v5 = 1 - v4;
    *(uint32_t*)(mips_r4 + 0x28) = v5;
    uint32_t v6 = mips_r4 + (v5 << 3);
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(v6 + 0x18);
    uint16_t v7 = *(uint16_t*)(v6 + 0x1a);
    *(uint16_t*)(mips_r4 + 0x30) = 0x10;
    *(uint16_t*)(mips_r4 + 0x32) = 0xf0;
    *(uint16_t*)(mips_r4 + 0x2e) = v7;
    return 0xf0;
}

/* === 0x80112b50 sub_80112b50 [status=complete, insns=20/20, opaque=0] === */
uint32_t sub_80112b50(uint32_t mips_r4) {
    *(uint32_t*)mips_r4 = mips_r8;
    *(uint32_t*)(mips_r4 + 4) = mips_r9;
    *(uint32_t*)(mips_r4 + 0xc) = mips_r8 + mips_r10;
    *(uint32_t*)(mips_r4 + 0x10) = mips_r8 + mips_r11;
    *(uint32_t*)(mips_r4 + 0x28) = mips_r2 - mips_r3;
    uint32_t v1 = mips_r4 + ((mips_r2 - mips_r3) << 3);
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(v1 + 0x18);
    uint16_t v2 = *(uint16_t*)(v1 + 0x1a);
    *(uint16_t*)(mips_r4 + 0x30) = 0x10;
    *(uint16_t*)(mips_r4 + 0x32) = 0xf0;
    *(uint16_t*)(mips_r4 + 0x2e) = v2;
    return 0xf0;
}

/* === 0x80112ba0 f_StartEndingStrRingStream [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t f_StartEndingStrRingStream(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint8_t*)(g_1f800138 + 0x69);
    uint32_t v2 = *(uint32_t*)((((v1 << 1) + v1) << 2) - 0x7fee5950);
    DecDCTReset(0, v1) /* arguments inferred */;
    DecDCToutCallback(mips_r5) /* arguments inferred */;
    StSetRing(v2 + 0x28000, 0x20) /* arguments inferred */;
    StSetStream(0, 1, 0xffffffff, 0, /*?*/ 0) /* arguments inferred */;
    return sub_80112d98(mips_r4) /* arguments inferred */;
}

/* === 0x80112c40 f_DecodeNextEndingStrFrame [status=complete, insns=39/39, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t f_DecodeNextEndingStrFrame(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = 0x7d0;
    while (true) {
        uint32_t v2 = sub_80112cdc(mips_r4, mips_r5) /* arguments inferred */;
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

/* === 0x80112cdc sub_80112cdc [status=complete, insns=47/47, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80112cdc(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f800138, g_1f800250;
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
            if (v5 == 0) *(uint16_t*)(g_1f800138 + 0x4e) = 7;
            uint32_t v6 = *(uint32_t*)(mips_r29 - 0x14);
            v7 = *(uint32_t*)(mips_r29 - 0x18);
            uint16_t v8 = *(uint16_t*)(v6 + 0x10);
            uint32_t v9 = *(uint32_t*)(v6 + 8);
            *(uint16_t*)(mips_r4 + 0x24) = *(uint16_t*)(mips_r4 + 0x1c) = v8;
            uint16_t v10 = *(uint16_t*)(v6 + 0x12);
            *(uint16_t*)(mips_r4 + 0x26) = *(uint16_t*)(mips_r4 + 0x1e) = v10;
            uint16_t v11 = *(uint16_t*)(v6 + 0x12);
            g_1f800250 = v9;
            *(uint16_t*)(mips_r4 + 0x32) = v11;
            return v7;
        }
        if (v1 == 1) break;
        v1 = v3;
    }
    return 0;
}

/* === 0x80112d98 sub_80112d98 [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80112d98(uint32_t mips_r4) {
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

/* === 0x80112dec sub_80112dec [status=partial, insns=85/116, opaque=31] === */
uint32_t sub_80112dec(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v3;
    if (mips_r6 == 0) return mips_r4;
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r10_80112e28 + 0x24) = unknown_mips_r3_80112e28 >> 0x10;
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r10_80112e48 + 0xc) = unknown_mips_r3_80112e48;
        *(uint32_t*)(unknown_mips_r10_80112e48 + 0x18) = unknown_mips_r12_80112e48;
        if ((int32_t)unknown_mips_r2_80112e48 >= 0) {
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            uint32_t v1 = (((unknown_mips_r3_80112e6c ^ 0xffffffff) & 0xf00000) | ((unknown_mips_r3_80112e6c ^ 0xf00000 ^ 0xffffffff) & (unknown_mips_r3_80112e6c - 0xf00000))) >> 0x1f;
            uint32_t v2 = (((unknown_mips_r12_80112e6c ^ 0xffffffff) & 0xf00000) | ((unknown_mips_r12_80112e6c ^ 0xf00000 ^ 0xffffffff) & (unknown_mips_r12_80112e6c - 0xf00000))) >> 0x1f;
            if (v1 != 0) {
                v3 = ((((unknown_mips_r3_80112e6c << 0x10) ^ 0xffffffff) & 0x1400000) | (((unknown_mips_r3_80112e6c << 0x10) ^ 0x1400000 ^ 0xffffffff) & ((unknown_mips_r3_80112e6c << 0x10) - 0x1400000))) >> 0x1f;
            L_80112ea4:
                uint32_t v4 = ((((unknown_mips_r12_80112e6c << 0x10) ^ 0xffffffff) & 0x1400000) | (((unknown_mips_r12_80112e6c << 0x10) ^ 0x1400000 ^ 0xffffffff) & ((unknown_mips_r12_80112e6c << 0x10) - 0x1400000))) >> 0x1f;
                if (v3 != 0) {
                L_80112ebc:
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r10_80112ebc + 0x10) = unknown_mips_r14_80112ebc & unknown_mips_r11_80112ebc;
                    *(uint32_t*)(unknown_mips_r10_80112ebc + 4) = unknown_mips_r13_80112ebc;
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r10_80112ed0 + 0x1c) = unknown_mips_r25_80112ed0 & unknown_mips_r11_80112ed0;
                    if ((int32_t)unknown_mips_r2_80112ed0 > 0) {
                        if ((unknown_mips_r14_80112ed0 >> 0x18) == 0) {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor state is not lifted", memory);
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                            if (unknown_mips_r12_80112efc != 0) {
                                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                            } else {
                                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                            }
                        }
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        if ((int32_t)unknown_mips_r3_80112f70 < 0 && (int32_t)unknown_mips_r12_80112f78 > 0) {
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                            uint32_t v5 = *(uint32_t*)unknown_mips_r2_80112f84;
                            *(uint32_t*)unknown_mips_r2_80112f84 = unknown_mips_r10_80112f84;
                            *(uint32_t*)unknown_mips_r10_80112f84 = v5 | 0x9000000;
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        }
                    }
                } else {
                    uint32_t v6 = ((((unknown_mips_r15_80112e6c << 0x10) ^ 0xffffffff) & 0x1400000) | (((unknown_mips_r15_80112e6c << 0x10) ^ 0x1400000 ^ 0xffffffff) & ((unknown_mips_r15_80112e6c << 0x10) - 0x1400000))) >> 0x1f;
                    if (v4 != 0) goto L_80112ebc;
                    if (v6 != 0) goto L_80112ebc;
                }
            } else {
                uint32_t v7 = (((unknown_mips_r15_80112e6c ^ 0xffffffff) & 0xf00000) | ((unknown_mips_r15_80112e6c ^ 0xf00000 ^ 0xffffffff) & (unknown_mips_r15_80112e6c - 0xf00000))) >> 0x1f;
                if (v2 != 0 || v7 != 0) {
                    v3 = ((((unknown_mips_r3_80112e6c << 0x10) ^ 0xffffffff) & 0x1400000) | (((unknown_mips_r3_80112e6c << 0x10) ^ 0x1400000 ^ 0xffffffff) & ((unknown_mips_r3_80112e6c << 0x10) - 0x1400000))) >> 0x1f;
                    goto L_80112ea4;
                }
            }
        }
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    } while (unknown_mips_r9_80112fa0 != 0);
    g_800bf544 = unknown_mips_r10_80112fa8;
    return unknown_mips_r8_80112fa8;
}

/* === 0x80112fbc f_DispatchEndingAreaCameraSequence [status=partial, insns=93/128, opaque=35] === */
uint32_t f_DispatchEndingAreaCameraSequence(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    if (mips_r6 == 0) return mips_r4;
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        if ((int32_t)unknown_mips_r2_80113008 >= 0) {
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            if ((int32_t)unknown_mips_r2_80113024 > 0) {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v1 = *(uint32_t*)unknown_mips_r8_8011303c;
                uint32_t v2 = *(uint32_t*)(unknown_mips_r8_8011303c + 4);
                uint32_t v3 = *(uint32_t*)(unknown_mips_r8_8011303c + 0x10);
                uint32_t v4 = *(uint32_t*)(unknown_mips_r8_8011303c + 0xc);
                *(uint32_t*)(unknown_mips_r10_8011303c + 0xc) = *(uint32_t*)(unknown_mips_r8_8011303c + 8);
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x18) = v4;
                *(uint32_t*)(unknown_mips_r10_8011303c + 4) = v1 & unknown_mips_r11_8011303c;
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x10) = (v1 << 4) & unknown_mips_r11_8011303c;
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x1c) = v2 & unknown_mips_r11_8011303c;
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x28) = (v2 << 4) & unknown_mips_r11_8011303c;
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x24) = v3;
                *(uint32_t*)(unknown_mips_r10_8011303c + 0x30) = v3 >> 0x10;
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                if ((int32_t)unknown_mips_r2_801130a8 >= 0) {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    if ((unknown_mips_r14_801130b8 >> 0x18) == 0) {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                    } else {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        if (unknown_mips_r3_801130e8 != 0) {
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        } else {
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        }
                    }
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    if ((int32_t)unknown_mips_r3_80113170 < 0 && (int32_t)unknown_mips_r12_80113178 > 0) {
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        uint32_t v5 = *(uint32_t*)unknown_mips_r2_80113184;
                        *(uint32_t*)unknown_mips_r2_80113184 = unknown_mips_r10_80113184;
                        *(uint32_t*)unknown_mips_r10_80113184 = v5 | 0xc000000;
                        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    }
                }
            }
        }
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    } while (unknown_mips_r9_801131a0 != 0);
    g_800bf544 = unknown_mips_r10_801131a8;
    return unknown_mips_r8_801131a8;
}

/* === 0x80113628 sub_80113628 [status=partial, insns=0/1, opaque=1] === */
void sub_80113628() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x8011370c sub_8011370c [status=partial, insns=0/1, opaque=1] === */
void sub_8011370c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80113acc sub_80113acc [status=partial, insns=0/1, opaque=1] === */
void sub_80113acc() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80113e3c sub_80113e3c [status=partial, insns=0/1, opaque=1] === */
void sub_80113e3c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801140a0 sub_801140a0 [status=partial, insns=0/1, opaque=1] === */
void sub_801140a0() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801140d0 sub_801140d0 [status=partial, insns=0/1, opaque=1] === */
void sub_801140d0() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80114320 sub_80114320 [status=partial, insns=0/1, opaque=1] === */
void sub_80114320() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x8011460c sub_8011460c [status=partial, insns=1/2, opaque=1] === */
void sub_8011460c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801147cc sub_801147cc [status=partial, insns=0/1, opaque=1] === */
void sub_801147cc() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801148d8 sub_801148d8 [status=partial, insns=0/1, opaque=1] === */
void sub_801148d8() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80114c5c sub_80114c5c [status=partial, insns=0/1, opaque=1] === */
void sub_80114c5c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801162e8 sub_801162e8 [status=partial, insns=0/1, opaque=1] === */
void sub_801162e8() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x8011740c sub_8011740c [status=partial, insns=0/1, opaque=1] === */
void sub_8011740c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801178e4 sub_801178e4 [status=partial, insns=0/1, opaque=1] === */
void sub_801178e4() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801182bc sub_801182bc [status=partial, insns=0/1, opaque=1] === */
void sub_801182bc() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

