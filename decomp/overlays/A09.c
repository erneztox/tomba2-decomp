/*
 * Tomba! 2 (USA, SCUS-94454) — A09
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + A09@0x80108f9c)
 * Range: 0x80108f9c..0x8010e609
 * Functions: 65 | Status: {'partial': 12, 'complete': 53}
 * Instructions: 4587/4639 exact (50 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 sub_80109024 [status=partial, insns=4/20, opaque=16] === */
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
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80109078 sub_80109078 [status=complete, insns=85/85, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_80109078(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_1f800137, g_800bf80d, g_800bf841;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    uint32_t v1 = g_1f800137;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (g_1f800137 != 0) return v1;
    v1 = (int8_t)g_800bf80d;
    if (v1 != 0) return v1;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x17e) & 0x8200;
    if (v2 == 0) {
        v1 = f_TestActorCylinderOverlap(mips_r4, mips_r5) /* arguments inferred */;
        if (v1 == 0) return v1;
        *(uint8_t*)(mips_r5 + 0x29) = 1;
        g_1f800137 = 2;
        g_800bf841 = 1;
        return 2;
    }
    v1 = f_TestActorCylinderOverlapWithRadius(mips_r4, mips_r5, 0x20) /* arguments inferred */;
    if (v1 == 0) return v1;
    uint32_t v3 = *(uint8_t*)mips_r4 & 4;
    if (v3 == 0) {
        int32_t v4 = rcos(*(uint32_t*)0x1f80009c + 0x800) /* arguments inferred */;
        uint32_t v5 = (uint64_t)v4 * (uint64_t)(int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + 0x20);
        uint32_t v6 = *(uint32_t*)0x1f80009c + 0x800;
        int32_t v7 = rsin(v6) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r5 + 0x2e) + (uint32_t)((int32_t)v5 >> 12);
        uint16_t v8 = *(uint16_t*)(mips_r5 + 0x36) - (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)(int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + 0x20)) >> 12);
        *(uint16_t*)(mips_r4 + 0x36) = v8;
    }
    uint32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0x140);
    int32_t v10 = ((uint32_t)*(uint16_t*)0x1f80009c + 0x800) << 0x10;
    v1 = f_TestWrappedAngleSide((uint32_t)(v10 >> 16), v9, 1) /* arguments inferred */ + 2;
    *(uint8_t*)(mips_r4 + 0x5f) = v1;
    return v1;
}

/* === 0x801091cc sub_801091cc [status=complete, insns=115/115, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_801091cc(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_1f800137, g_800bf80d, g_1f800182;
    uint32_t v7;
    uint32_t v1 = g_1f800137;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_1f800137 != 0) return v1;
    v1 = (int8_t)g_800bf80d;
    if (v1 != 0) return v1;
    if (f_TestActorCylinderOverlapWithRadius(mips_r4, mips_r5, 0x50) /* arguments inferred */ == 0) return 0x10;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 0x5f);
    if (v2 != 0x10) {
        if ((f_ApplyActiveColliderImpactResponse(mips_r4, mips_r5, 0, 0) /* arguments inferred */ & 0x80) != 0) return 0x1f800000;
    } else {
        uint32_t v3 = *(uint16_t*)(mips_r5 + 0x32) + (*(uint16_t*)(mips_r5 + 0x86) - (uint32_t)*(uint16_t*)(mips_r5 + 0x84));
        uint32_t v4 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x86) + 0x28) ^ 0x80000000;
        uint32_t v5 = ((*(uint16_t*)(mips_r4 + 0x84) + (*(uint16_t*)(mips_r4 + 0x32) - v3 + 0x14)) & 0xffff) ^ 0x80000000;
        uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
        if (v6 != 0) {
            v7 = 0;
        } else {
            uint32_t v8 = (uint32_t)*(uint8_t*)(mips_r4 + 0x46) >> 1;
            uint32_t v9 = v8 ^ 0x80000000;
            uint32_t v10 = v9 ^ 0xffffffff;
            uint32_t v11 = ((v10 & 0x80000002) | ((v9 ^ 0x80000002 ^ 0xffffffff) & (v9 + 0x7ffffffe))) >> 0x1f;
            if ((int32_t)v8 >= 0) {
                uint32_t v12 = ((v10 & 0x80000004) | ((v9 ^ 0x80000004 ^ 0xffffffff) & (v9 + 0x7ffffffc))) >> 0x1f;
                if (v11 == 0) {
                    if (v12 != 0) {
                        *(uint16_t*)(mips_r4 + 0x32) = v3;
                        *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r5 + 0x2e);
                        *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(mips_r5 + 0x36);
                    }
                } else {
                    uint32_t v13 = (int16_t)*(uint16_t*)(mips_r4 + 0x68);
                    int32_t v14 = rcos(v13 + 0x800, mips_r5) /* arguments inferred */;
                    int32_t v15 = (uint64_t)v14 * (uint64_t)(int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + 0x20);
                    uint32_t v16 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x68) + 0x800;
                    int32_t v17 = rsin(v16) /* arguments inferred */;
                    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r5 + 0x2e) + (uint32_t)(v15 >> 12);
                    uint16_t v18 = *(uint16_t*)(mips_r5 + 0x36) - (uint32_t)((int32_t)((uint64_t)v17 * (uint64_t)(int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + 0x20)) >> 12);
                    *(uint16_t*)(mips_r4 + 0x36) = v18;
                    uint16_t v19 = *(uint16_t*)(mips_r5 + 0x32) + (*(uint16_t*)(mips_r5 + 0x86) - (uint32_t)*(uint16_t*)(mips_r5 + 0x84));
                    *(uint16_t*)(mips_r4 + 0x32) = v19;
                }
            }
            v7 = 0x100;
        }
        f_ApplyActiveColliderImpactResponse(mips_r4, mips_r5, 0, v7) /* arguments inferred */;
    }
    g_1f800182 = 0;
    return 0x1f800000;
}

/* === 0x80109398 sub_80109398 [status=complete, insns=136/136, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_80109398(uint32_t mips_r4) {
    extern uint8_t g_1f800150, g_1f800182;
    extern uint32_t g_1f800148;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint32_t v1 = g_1f800148;
    uint32_t v2 = g_1f800150;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    g_1f800182 = g_1f800150;
    if (g_1f800150 == 0) return v2;
    do {
        uint32_t v3 = *(uint32_t*)v1;
        g_1f800182 = (uint32_t)g_1f800182 - 1;
        bool v4 = (uint32_t)*(uint8_t*)v3 & 1;
        v1 = v1 + 4;
        if (v4 != 0) {
            uint32_t v5 = *(uint8_t*)(v3 + 2);
            uint32_t v6 = v5 ^ 0x80000000;
            uint32_t v7 = v6 ^ 0xffffffff;
            uint32_t v8 = ((v7 & 0x80000013) | ((v6 ^ 0x80000013 ^ 0xffffffff) & (v6 + 0x7fffffed))) >> 0x1f;
            if (v5 == 0x12) {
                f_ResolveTombaType12ActorContact(mips_r4, v3) /* arguments inferred */;
            } else if (v8 == 0) {
                uint32_t v9 = ((v7 & 0x80000066) | ((v6 ^ 0x80000066 ^ 0xffffffff) & (v6 + 0x7fffff9a))) >> 0x1f;
                if (v5 == 0x65) {
                    sub_80109078(mips_r4, v3) /* arguments inferred */;
                } else if (v9 == 0) {
                    if (v5 == 0x66) {
                        f_ArmTombaFacingInteraction45(mips_r4, v3) /* arguments inferred */;
                    } else if (v5 == 0x67) {
                        uint64_t v10 = (int32_t)(uint32_t)(int16_t)(*(uint16_t*)(mips_r4 + 0x2e) - (uint32_t)*(uint16_t*)(v3 + 0x2e));
                        uint64_t v11 = (int32_t)(uint32_t)(int16_t)(*(uint16_t*)(mips_r4 + 0x36) - (uint32_t)*(uint16_t*)(v3 + 0x36));
                        uint32_t v12 = SquareRoot0((uint32_t)(v10 * v10) + (uint32_t)(v11 * v11)) /* arguments inferred */;
                        uint32_t v13 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + 0xc8) ^ 0x80000000;
                        uint32_t v14 = (v12 & 0xffff) ^ 0x80000000;
                        uint32_t v15 = (((v13 ^ 0xffffffff) & v14) | ((v13 ^ v14 ^ 0xffffffff) & (v13 - v14))) >> 0x1f;
                        if (v15 == 0) {
                            uint32_t v16 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x86) + 0x140) ^ 0x80000000;
                            uint32_t v17 = ((*(uint16_t*)(mips_r4 + 0x84) + (*(uint16_t*)(mips_r4 + 0x32) - (uint32_t)*(uint16_t*)(v3 + 0x32) + 0x140)) & 0xffff) ^ 0x80000000;
                            uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
                            if (v18 == 0) {
                                *(uint8_t*)(v3 + 0x29) = 1;
                                f_ResolveTombaRadialContactAndSide(mips_r4, v3) /* arguments inferred */;
                            }
                        }
                    }
                } else if (v5 == 0x1f) {
                    sub_80023764(mips_r4, v3) /* arguments inferred */;
                }
            } else {
                uint32_t v19 = ((v7 & 0x8000000c) | ((v6 ^ 0x8000000c ^ 0xffffffff) & (v6 + 0x7ffffff4))) >> 0x1f;
                if (v5 == 0xc) {
                    f_ResolveTombaPlaneTransitionActorContact(mips_r4, v3) /* arguments inferred */;
                } else {
                    uint32_t v20 = ((v7 & 0x80000010) | ((v6 ^ 0x80000010 ^ 0xffffffff) & (v6 + 0x7ffffff0))) >> 0x1f;
                    if (v19 == 0) {
                        uint32_t v21 = ((v7 & 0x8000000e) | ((v6 ^ 0x8000000e ^ 0xffffffff) & (v6 + 0x7ffffff2))) >> 0x1f;
                        if (v20 != 0 && v21 == 0) f_ArmTombaFacingInteraction44(mips_r4, v3) /* arguments inferred */;
                    }
                }
            }
        }
        v2 = g_1f800182;
    } while (g_1f800182 != 0);
    return v2;
}

/* === 0x80109450 sub_80109450 [status=complete, insns=122/122, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_80109450(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    uint32_t v18, v19, v20, v23;
    uint32_t v1 = mips_r3;
    uint32_t v2 = mips_r18;
    while (true) {
        while (true) {
            uint32_t v3 = v1 + 0x182;
            uint8_t v4 = *(uint8_t*)v3;
            if (v4 == 0) return v4;
            uint32_t v5 = *(uint32_t*)v2;
            *(uint8_t*)v3 = (uint32_t)*(uint8_t*)v3 - 1;
            bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
            v2 = v2 + 4;
            if (v6 == 0) {
                v1 = 0x1f800000;
            } else {
                uint32_t v7 = *(uint8_t*)(v5 + 2);
                uint32_t v8 = v7 ^ 0x80000000;
                uint32_t v9 = v8 ^ 0xffffffff;
                uint32_t v10 = ((v9 & 0x80000013) | ((v8 ^ 0x80000013 ^ 0xffffffff) & (v8 + 0x7fffffed))) >> 0x1f;
                if (v7 == 0x12) {
                    f_ResolveTombaType12ActorContact(mips_r17, v5) /* arguments inferred */;
                    v1 = 0x1f800000;
                } else if (v10 == 0) {
                    uint32_t v11 = ((v9 & 0x80000066) | ((v8 ^ 0x80000066 ^ 0xffffffff) & (v8 + 0x7fffff9a))) >> 0x1f;
                    if (v7 == 0x65) {
                        sub_80109078(mips_r17, v5) /* arguments inferred */;
                        v1 = 0x1f800000;
                    } else if (v11 == 0) {
                        if (v7 == 0x66) {
                            f_ArmTombaFacingInteraction45(mips_r17, v5) /* arguments inferred */;
                            v1 = 0x1f800000;
                        } else if (v7 == 0x67) {
                            uint64_t v12 = (int32_t)(uint32_t)(int16_t)(*(uint16_t*)(mips_r17 + 0x2e) - (uint32_t)*(uint16_t*)(v5 + 0x2e));
                            uint64_t v13 = (int32_t)(uint32_t)(int16_t)(*(uint16_t*)(mips_r17 + 0x36) - (uint32_t)*(uint16_t*)(v5 + 0x36));
                            uint32_t v14 = SquareRoot0((uint32_t)(v12 * v12) + (uint32_t)(v13 * v13)) /* arguments inferred */;
                            uint32_t v15 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r17 + 0x80) + 0xc8) ^ 0x80000000;
                            uint32_t v16 = (v14 & 0xffff) ^ 0x80000000;
                            uint32_t v17 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
                            if (v17 != 0 || (v18 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r17 + 0x86) + 0x140) ^ 0x80000000, v19 = ((*(uint16_t*)(mips_r17 + 0x84) + (*(uint16_t*)(mips_r17 + 0x32) - (uint32_t)*(uint16_t*)(v5 + 0x32) + 0x140)) & 0xffff) ^ 0x80000000, v20 = (((v18 ^ 0xffffffff) & v19) | ((v18 ^ v19 ^ 0xffffffff) & (v18 - v19))) >> 0x1f, v20 != 0)) {
                                v1 = 0x1f800000;
                            } else {
                                *(uint8_t*)(v5 + 0x29) = 1;
                                f_ResolveTombaRadialContactAndSide(mips_r17, v5) /* arguments inferred */;
                                v1 = 0x1f800000;
                            }
                        } else {
                            v1 = 0x1f800000;
                        }
                    } else {
                        if (v7 != 0x1f) {
                            v1 = 0x1f800000;
                            break;
                        }
                        sub_80023764(mips_r17, v5) /* arguments inferred */;
                        v1 = 0x1f800000;
                    }
                } else {
                    uint32_t v21 = ((v9 & 0x8000000c) | ((v8 ^ 0x8000000c ^ 0xffffffff) & (v8 + 0x7ffffff4))) >> 0x1f;
                    if (v7 == 0xc) {
                        f_ResolveTombaPlaneTransitionActorContact(mips_r17, v5) /* arguments inferred */;
                        v1 = 0x1f800000;
                    } else {
                        uint32_t v22 = ((v9 & 0x80000010) | ((v8 ^ 0x80000010 ^ 0xffffffff) & (v8 + 0x7ffffff0))) >> 0x1f;
                        if (v21 != 0 || (v23 = ((v9 & 0x8000000e) | ((v8 ^ 0x8000000e ^ 0xffffffff) & (v8 + 0x7ffffff2))) >> 0x1f, v22 == 0) || v23 != 0) {
                            v1 = 0x1f800000;
                        } else {
                            f_ArmTombaFacingInteraction44(mips_r17, v5) /* arguments inferred */;
                            v1 = 0x1f800000;
                        }
                    }
                }
            }
        }
    }
}

/* === 0x801095b8 sub_801095b8 [status=complete, insns=84/84, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_801095b8() {
    extern uint8_t g_1f800182;
    extern uint32_t g_800f2738, g_1f800148;
    uint32_t v4;
    uint32_t v1 = (int16_t)*(uint16_t*)0x1f800150;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (v1 == 0) return v1;
    uint32_t v2 = g_800f2738;
    if (v2 == 0) return 0x800f0000;
    do {
        v1 = *(uint8_t*)v2 & 1;
        if (v1 != 0) {
            uint8_t v3 = *(uint8_t*)(v2 + 0x2b);
            if (v3 != 0) {
                v1 = 0x1f800000;
            } else {
                v4 = g_1f800148;
                v1 = *(uint8_t*)0x1f800150;
                g_1f800182 = *(uint8_t*)0x1f800150;
                if (*(uint8_t*)0x1f800150 != 0) {
                    do {
                        uint32_t v5 = *(uint32_t*)v4;
                        g_1f800182 = (uint32_t)g_1f800182 - 1;
                        bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
                        v4 = v4 + 4;
                        if (v6 != 0) {
                            uint32_t v7 = *(uint8_t*)(v5 + 2);
                            uint32_t v8 = v7 ^ 0x80000000;
                            uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80000020) | ((v8 ^ 0x80000020 ^ 0xffffffff) & (v8 + 0x7fffffe0))) >> 0x1f;
                            if (v7 == 0x1f) {
                                f_ResolveActiveColliderActorContact(v2, v5, 0) /* arguments inferred */;
                            } else if (v9 == 0) {
                                if (v7 == 0x65) {
                                    sub_801091cc(v2, v5) /* arguments inferred */;
                                } else if (v7 == 0x67) {
                                    f_ResolveActiveColliderActorContact(v2, v5, 0) /* arguments inferred */;
                                }
                            } else if (v7 == 0xc) {
                                f_ResolveActiveColliderOffsetActorContact(v2, v5) /* arguments inferred */;
                            } else if (v7 == 0x12) {
                                f_ResolveActiveColliderActorContact(v2, v5, 0) /* arguments inferred */;
                            }
                        }
                        v1 = g_1f800182;
                    } while (g_1f800182 != 0);
                }
            }
        }
        v2 = *(uint32_t*)(v2 + 0x24);
    } while (v2 != 0);
    return v1;
}

/* === 0x80109708 sub_80109708 [status=partial, insns=34/34, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80109708() {
    extern uint8_t g_800e7e80;
    extern uint32_t g_800e7fd8;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    f_PrepareTombaCollisionFrame(0x800e7e80) /* arguments inferred */;
    uint32_t v1 = g_800e7e80;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) {
        uint32_t v3 = (((g_800e7fd8 ^ 0xffffffff) & 2) | ((g_800e7fd8 ^ 2 ^ 0xffffffff) & (g_800e7fd8 - 2))) >> 0x1f;
        if (v3 != 0) sub_80109398(0x800e7e80) /* arguments inferred */;
        return sub_801095b8(/* unknown arguments */);
    }
    uint32_t v4 = *(uint32_t*)((v1 << 2) - 0x7fef7060);
    __jump_indirect(v4);
}

/* === 0x80109790 sub_80109790 [status=complete, insns=14/14, opaque=0] === */
uint32_t sub_80109790() {
    extern uint8_t g_1f800152, g_1f800182;
    extern uint32_t g_1f800080;
    uint32_t v1 = g_1f800152;
    while (true) {
        g_1f800182 = v1;
        uint32_t v2 = v1 & 0xff;
        if (v2 == 0) return g_1f800080;
        v1 = g_1f800182 + 0xffffffff;
    }
}

/* === 0x801097c8 f_UpdateEvilPigDoorTombaTransitionSequence [status=partial, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEvilPigDoorTombaTransitionSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (*(uint8_t*)(mips_r4 + 1) != 0) f_AdvanceActorSkeletalAnimation(/* unknown arguments */);
    uint32_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xa) | ((v1 ^ 0xa ^ 0xffffffff) & (v1 - 0xa))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7040);
    __jump_indirect(v3);
}

/* === 0x80109ca0 f_InitializeEvilPigDoorTombaState [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_InitializeEvilPigDoorTombaState(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_SpawnTombaMovementHintController(/* unknown arguments */);
    *(uint8_t*)(mips_r4 + 1) = 1;
    f_UpdateTombaMovementOrientation(mips_r4) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x142) = 0;
    *(uint16_t*)(mips_r4 + 0x58) = 0;
    f_ResetTombaControlState(mips_r4) /* arguments inferred */;
    f_ApplyTombaFacingYaw(mips_r4) /* arguments inferred */;
    f_SetTombaAnimationIfChanged(mips_r4, 2, 0) /* arguments inferred */;
    return f_SpawnLinkedActorShadow(mips_r4) /* arguments inferred */;
}

/* === 0x80109d04 f_UpdateEvilPigDoorAreaCameraBounds [status=complete, insns=60/60, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_UpdateEvilPigDoorAreaCameraBounds(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa;
    extern uint16_t g_800e7eae, g_800e7eb2, g_800e7eb6;
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint8_t*)(mips_r4 + 0x72) = 0;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x64) & 0x7f;
    *(uint8_t*)(mips_r4 + 0x64) = v1;
    uint32_t v2 = g_800e7eaa;
    if (v2 != 2) {
        uint32_t v3 = (uint32_t)(int16_t)g_800e7eae ^ 0x80000000;
        uint32_t v4 = v3 ^ 0xffffffff;
        uint32_t v5 = ((v4 & 0x800008fc) | ((v3 ^ 0x800008fc ^ 0xffffffff) & (v3 + 0x7ffff704))) >> 0x1f;
        if (v5 != 0) {
            *(uint8_t*)(mips_r4 + 0x72) = 3;
            return 3;
        }
        v6 = ((v4 & 0x800010cd) | ((v3 ^ 0x800010cd ^ 0xffffffff) & (v3 + 0x7fffef33))) >> 0x1f;
        if (v6 != 0) return v6;
        *(uint8_t*)(mips_r4 + 0x72) = 2;
        return v6;
    }
    *(uint8_t*)(mips_r4 + 0x64) = v1 | 0x80;
    uint32_t v7 = (uint32_t)(int16_t)g_800e7eb2 ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x7ffffc68) | ((v7 ^ 0x7ffffc68 ^ 0xffffffff) & (v7 - 0x7ffffc68))) >> 0x1f;
    if (v8 == 0) {
        *(uint16_t*)(mips_r4 + 0xe) = 0xfc68;
    } else {
        *(uint16_t*)(mips_r4 + 0xe) = g_800e7eb2;
    }
    *(uint16_t*)(mips_r4 + 0xa) = g_800e7eae;
    *(uint16_t*)(mips_r4 + 0x12) = g_800e7eb6;
    f_ApproachCameraPositionAndRebuildView(mips_r4, mips_r4 + 8) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x16) = 0x781;
    *(uint16_t*)(mips_r29 - 0x12) = 0xfb00;
    *(uint16_t*)(mips_r29 - 0xe) = 0x699;
    if (f_ApproachFixedPosition3D(0x1f8000d0, mips_r29 - 0x18, 0xe0) /* arguments inferred */ == 0) return 3;
    *(uint8_t*)(mips_r4 + 0x66) = 3;
    return 3;
}

/* === 0x80109df4 f_EnterEvilPigDoorWeaponlessInterior [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_EnterEvilPigDoorWeaponlessInterior() {
    extern uint8_t g_800bf816, g_800e7e85, g_800e7e86, g_800e7feb;
    extern uint16_t g_800e7fc0, g_1f800210;
    extern uint32_t g_1f800184;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_ResetTombaControlState(0x800e7e80) /* arguments inferred */;
    g_800bf816 = 1;
    g_1f800184 = 0;
    g_800e7e85 = 0x24;
    g_800e7e86 = 0;
    g_800e7feb = 8;
    g_1f800210 = g_800e7fc0;
    return 0x1f800000;
}

/* === 0x80109e54 f_LeaveEvilPigDoorWeaponlessInterior [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_LeaveEvilPigDoorWeaponlessInterior() {
    extern uint8_t g_800bf816, g_800e806c, g_800e7e85, g_800e7e87, g_800e7e86, g_800e7feb;
    extern uint32_t g_1f800184;
    g_800bf816 = 0;
    g_800e806c = 0;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    g_1f800184 = 0;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_800e7e85 = 0x24;
    g_800e7e87 = 0;
    g_800e7e86 = 0;
    uint32_t v1 = f_ResetTombaControlState(0x800e7e80) /* arguments inferred */;
    g_800e7feb = 0;
    return v1;
}

/* === 0x80109eac f_SpawnEvilPigDoorActorsFromPlacementTable [status=complete, insns=109/109, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SpawnEvilPigDoorActorsFromPlacementTable(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_800bfa3d;
    extern uint16_t g_800bf810, g_800bf812, g_800bf814;
    uint8_t v13;
    uint32_t v5, v9, v10, v11, v12, v14, v19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint16_t*)(mips_r4 + 8) = 0;
    uint32_t v1 = *(uint32_t*)((mips_r5 << 2) - 0x7fef1fbc);
    uint32_t v2 = *(uint8_t*)v1;
    if (v2 == 0xff) return 0x800c0000;
    uint32_t v3 = v1 + 0xc;
    while (true) {
        bool v4 = mips_r5 == 0;
        if (v4) {
            v5 = *(uint8_t*)(v3 - 2);
        L_80109f34:
            uint32_t v6 = v5 ^ 0x80000000;
            uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80000002) | ((v6 ^ 0x80000002 ^ 0xffffffff) & (v6 + 0x7ffffffe))) >> 0x1f;
            if (v5 == 1) {
                g_800bf810 = *(uint16_t*)(v3 - 8);
                g_800bf812 = *(uint16_t*)(v3 - 6);
                uint16_t v8 = *(uint16_t*)(v3 - 4);
                g_800bf814 = v8;
                v9 = *(uint8_t*)v1;
                v10 = *(uint8_t*)(v3 - 0xb);
                v11 = *(uint8_t*)(v3 - 0xa);
                v12 = f_AllocateActor(mips_r4, v9, v10, v11) /* arguments inferred */;
                if (v12 != 0) {
                    *(uint32_t*)(v12 + 0x2c) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 8) << 0x10;
                    *(uint32_t*)(v12 + 0x30) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 6) << 0x10;
                    *(uint32_t*)(v12 + 0x34) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 4) << 0x10;
                    v13 = *(uint8_t*)(v3 - 9);
                    *(uint16_t*)(v12 + 0x54) = *(uint16_t*)(v12 + 0x56) = *(uint16_t*)(v12 + 0x58) = 0;
                    *(uint8_t*)(v12 + 3) = v13;
                    v14 = *(uint32_t*)v3;
                    *(uint32_t*)(v12 + 0x1c) = v14;
                    if (!v4) {
                        *(uint32_t*)(mips_r4 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) << 2) + 0xc) = v12;
                        *(uint16_t*)(mips_r4 + 8) = (uint32_t)*(uint16_t*)(mips_r4 + 8) + 1;
                    }
                }
            } else if (v7 != 0) {
                v9 = *(uint8_t*)v1;
                v10 = *(uint8_t*)(v3 - 0xb);
                v11 = *(uint8_t*)(v3 - 0xa);
                v12 = f_AllocateActor(mips_r4, v9, v10, v11) /* arguments inferred */;
                if (v12 != 0) {
                    *(uint32_t*)(v12 + 0x2c) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 8) << 0x10;
                    *(uint32_t*)(v12 + 0x30) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 6) << 0x10;
                    *(uint32_t*)(v12 + 0x34) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 4) << 0x10;
                    v13 = *(uint8_t*)(v3 - 9);
                    *(uint16_t*)(v12 + 0x54) = *(uint16_t*)(v12 + 0x56) = *(uint16_t*)(v12 + 0x58) = 0;
                    *(uint8_t*)(v12 + 3) = v13;
                    v14 = *(uint32_t*)v3;
                    *(uint32_t*)(v12 + 0x1c) = v14;
                    if (!v4) {
                        *(uint32_t*)(mips_r4 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) << 2) + 0xc) = v12;
                        *(uint16_t*)(mips_r4 + 8) = (uint32_t)*(uint16_t*)(mips_r4 + 8) + 1;
                    }
                }
            } else if (v5 == 2) {
                bool v15 = __shift_arithmetic_right32((uint32_t)g_800bfa3d, (uint32_t)*(uint8_t*)(v3 - 9) & 0x1f) & 1;
                if (v15 == 0) {
                    v9 = *(uint8_t*)v1;
                    v10 = *(uint8_t*)(v3 - 0xb);
                    v11 = *(uint8_t*)(v3 - 0xa);
                    v12 = f_AllocateActor(mips_r4, v9, v10, v11) /* arguments inferred */;
                    if (v12 != 0) {
                        *(uint32_t*)(v12 + 0x2c) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 8) << 0x10;
                        *(uint32_t*)(v12 + 0x30) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 6) << 0x10;
                        *(uint32_t*)(v12 + 0x34) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 4) << 0x10;
                        v13 = *(uint8_t*)(v3 - 9);
                        *(uint16_t*)(v12 + 0x54) = *(uint16_t*)(v12 + 0x56) = *(uint16_t*)(v12 + 0x58) = 0;
                        *(uint8_t*)(v12 + 3) = v13;
                        v14 = *(uint32_t*)v3;
                        *(uint32_t*)(v12 + 0x1c) = v14;
                        if (!v4) {
                            *(uint32_t*)(mips_r4 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) << 2) + 0xc) = v12;
                            *(uint16_t*)(mips_r4 + 8) = (uint32_t)*(uint16_t*)(mips_r4 + 8) + 1;
                        }
                    }
                }
            } else {
                v9 = *(uint8_t*)v1;
                v10 = *(uint8_t*)(v3 - 0xb);
                v11 = *(uint8_t*)(v3 - 0xa);
                v12 = f_AllocateActor(mips_r4, v9, v10, v11) /* arguments inferred */;
                if (v12 != 0) {
                    *(uint32_t*)(v12 + 0x2c) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 8) << 0x10;
                    *(uint32_t*)(v12 + 0x30) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 6) << 0x10;
                    *(uint32_t*)(v12 + 0x34) = (uint32_t)(int16_t)*(uint16_t*)(v3 - 4) << 0x10;
                    v13 = *(uint8_t*)(v3 - 9);
                    *(uint16_t*)(v12 + 0x54) = *(uint16_t*)(v12 + 0x56) = *(uint16_t*)(v12 + 0x58) = 0;
                    *(uint8_t*)(v12 + 3) = v13;
                    v14 = *(uint32_t*)v3;
                    *(uint32_t*)(v12 + 0x1c) = v14;
                    if (!v4) {
                        *(uint32_t*)(mips_r4 + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) << 2) + 0xc) = v12;
                        *(uint16_t*)(mips_r4 + 8) = (uint32_t)*(uint16_t*)(mips_r4 + 8) + 1;
                    }
                }
            }
        } else {
            uint32_t v16 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 8) ^ 0x80000000;
            uint32_t v17 = (((v16 ^ 0xffffffff) & 0x8000000f) | ((v16 ^ 0x8000000f ^ 0xffffffff) & (v16 + 0x7ffffff1))) >> 0x1f;
            if (v17 != 0) {
                v5 = *(uint8_t*)(v3 - 2);
                goto L_80109f34;
            }
        }
        v1 = v1 + 0x10;
        uint32_t v18 = *(uint8_t*)v1;
        v3 = v3 + 0x10;
        if (v18 == 0xff) {
            v19 = 0xff;
            break;
        }
    }
    return v19;
}

/* === 0x8010a060 f_UpdateEvilPigDoorAnimatedTextures [status=complete, insns=74/74, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEvilPigDoorAnimatedTextures(uint32_t mips_r4) {
    uint32_t v1, v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (mips_r4 == 0) {
        v1 = 8;
        v2 = 0x8010e604;
        while ((int32_t)v1 >= 0) {
            *(uint8_t*)v2 = 0;
            v1 = v1 - 1;
            v2 = v2 - 1;
        }
        return v2;
    }
    uint32_t v3 = 0x8010e0e6;
    uint32_t v4 = 0;
    uint32_t v5 = 0x8010e0dc;
    do {
        uint32_t v6 = v4 - 0x7fef1a04;
        uint32_t v7 = *(uint8_t*)v6 + 0xffffffff;
        *(uint8_t*)v6 = v7;
        if ((int32_t)(v7 << 0x18) <= 0) {
            uint32_t v8 = *(uint32_t*)v5;
            uint32_t v9 = *(uint8_t*)v8;
            if (v9 == 0xff) *(uint32_t*)v5 = v8 - *(uint8_t*)(v8 + 1);
            uint32_t v10 = *(uint32_t*)v5;
            uint32_t v11 = *(uint32_t*)(v3 - 6);
            uint32_t v12 = (uint32_t)*(uint8_t*)v10 << 5;
            *(uint8_t*)v6 = *(uint8_t*)(v10 + 1);
            uint32_t v13 = v11 + v12;
            *(uint16_t*)(mips_r29 - 0x20) = *(uint16_t*)(v3 - 2);
            uint16_t v14 = *(uint16_t*)v3;
            *(uint16_t*)(mips_r29 - 0x1c) = 0x10;
            *(uint16_t*)(mips_r29 - 0x1a) = 1;
            *(uint16_t*)(mips_r29 - 0x1e) = v14;
            LoadImage(mips_r29 - 0x20, v13, v11, v6) /* arguments inferred */;
            *(uint32_t*)v5 = *(uint32_t*)v5 + 2;
        }
        v4 = v4 + 1;
        v3 = v3 + 0xc;
        uint32_t v15 = v4 ^ 0x80000000;
        v2 = (((v15 ^ 0xffffffff) & 0x80000009) | ((v15 ^ 0x80000009 ^ 0xffffffff) & (v15 + 0x7ffffff7))) >> 0x1f;
        v5 = v5 + 0xc;
    } while (v2 != 0);
    return v2;
}

/* === 0x8010a188 f_UpdateEvilPigDoorSceneController [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_UpdateEvilPigDoorSceneController(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        return f_UpdateEvilPigDoorAnimatedTextures(1, 1) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_SetCommonAudioMixTarget(mips_r4, 1) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    *(uint8_t*)(mips_r4 + 4) = 1;
    f_SpawnEvilPigDoorActorsFromPlacementTable(mips_r4, 0) /* arguments inferred */;
    f_UpdateEvilPigDoorAnimatedTextures(0) /* arguments inferred */;
    f_ConfigureSoundEffectVoicePartitions(0) /* arguments inferred */;
    return f_RefreshSoundEffectHandleLifetime_80075d24(0x1fff) /* arguments inferred */;
}

/* === 0x8010a228 f_UpdateEvilPigDoorMultipartPropActor [status=complete, insns=113/113, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateEvilPigDoorMultipartPropActor(uint32_t mips_r4) {
    extern uint16_t g_800ed098;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint8_t*)(mips_r4 + 1) = v1;
        return f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
    }
    if (v4 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v4;
    *(uint8_t*)(mips_r4 + 8) = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1ea4);
    uint32_t v5 = (uint32_t)(int16_t)g_800ed098 ^ 0x80000000;
    uint32_t v6 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
    uint32_t v7 = (((v5 ^ 0xffffffff) & v6) | ((v5 ^ v6 ^ 0xffffffff) & (v5 - v6))) >> 0x1f;
    if (v7 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    *(uint8_t*)(mips_r4 + 9) = *(uint8_t*)(mips_r4 + 8);
    *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xb) = 0;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    uint32_t v8 = *(uint32_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 2) - 0x7fef1ea8);
    uint32_t v9 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
    v4 = ((v3 & v9) | ((v2 ^ v9 ^ 0xffffffff) & (v2 - v9))) >> 0x1f;
    if (v4 == 0) return v4;
    uint32_t v10 = 0;
    uint32_t v11 = mips_r4;
    do {
        v10 = v10 + 1;
        uint32_t v12 = f_AllocateActorModelPart(/* unknown arguments */);
        uint32_t v13 = v11 + 0xc0;
        *(uint32_t*)v13 = v12;
        *(uint16_t*)(v12 + 6) = *(uint16_t*)v8;
        *(uint16_t*)(*(uint32_t*)v13) = *(uint16_t*)(v8 + 2);
        *(uint16_t*)(*(uint32_t*)v13 + 2) = *(uint16_t*)(v8 + 4);
        *(uint16_t*)(*(uint32_t*)v13 + 4) = *(uint16_t*)(v8 + 6);
        *(uint16_t*)(*(uint32_t*)v13 + 8) = *(uint16_t*)(v8 + 8);
        *(uint16_t*)(*(uint32_t*)v13 + 0xa) = *(uint16_t*)(v8 + 0xa);
        *(uint16_t*)(*(uint32_t*)v13 + 0xc) = *(uint16_t*)(v8 + 0xc);
        uint32_t v14 = (int16_t)*(uint16_t*)(v8 + 0xe);
        v8 = v8 + 0x10;
        f_SetActorPartModel(*(uint32_t*)v13, 0xc, v14) /* arguments inferred */;
        uint32_t v15 = v10 ^ 0x80000000;
        uint32_t v16 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
        v4 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
        v11 = v11 + 4;
    } while (v4 != 0);
    return v4;
}

/* === 0x8010a3dc sub_8010a3dc [status=complete, insns=4/4, opaque=0] === */
void sub_8010a3dc() {
}

/* === 0x8010a3ec f_UpdateEvilPigInteriorEntranceDoorSequence [status=partial, insns=21/21, opaque=0] === */
uint32_t f_UpdateEvilPigInteriorEntranceDoorSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7004);
    __jump_indirect(v3);
}

/* === 0x8010a5d8 f_UpdateEvilPigInteriorEntranceDoorActor [status=complete, insns=146/146, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_UpdateEvilPigInteriorEntranceDoorActor(uint32_t mips_r4) {
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (*(uint8_t*)(mips_r4 + 3) == 0) f_UpdateEvilPigInteriorEntranceDoorSequence(mips_r4) /* arguments inferred */;
        v3 = f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
        if (v3 != 0) v3 = f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x29) = 0;
        return v3;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    uint32_t v4 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1ea0);
    v3 = f_InitializeSinglePartActorModel(mips_r4, 0xc, v4) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint8_t*)(mips_r4 + 0xbf) = 1;
    *(uint16_t*)(mips_r4 + 0x50) = 0;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint16_t*)(mips_r4 + 0x5a) = *(uint16_t*)(mips_r4 + 0x56);
    *(uint8_t*)(mips_r4 + 0x28) = *(uint8_t*)(mips_r4 + 0x28) | 0x80;
    uint8_t v5 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1e9f);
    if (v5 == 0) {
        v6 = 0x80110000;
    } else {
        uint32_t v7 = *(uint8_t*)(mips_r4 + 3);
        *(uint8_t*)(mips_r4 + 0x2a) = v5;
        uint32_t v8 = *(uint8_t*)(mips_r4 + 3);
        *(uint16_t*)(mips_r4 + 0x60) = *(uint16_t*)((((v7 << 1) + v7) << 2) - 0x7fef1e9c) - (uint32_t)*(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v9 = ((v8 << 1) + v8) << 2;
        *(uint16_t*)(mips_r4 + 0x62) = *(uint16_t*)(v9 - 0x7fef1e9a);
        *(uint16_t*)(mips_r4 + 0x64) = *(uint16_t*)(v9 - 0x7fef1e98) - (uint32_t)*(uint16_t*)(mips_r4 + 0x36);
        *(uint8_t*)(mips_r4 + 0x5f) = *(uint8_t*)(v9 - 0x7fef1e96);
        uint16_t v10 = *(uint16_t*)(v9 - 0x7fef1e94);
        *(uint16_t*)(mips_r4 + 0x82) = v10;
        uint32_t v11 = (uint32_t)v10 << 0x10;
        *(uint16_t*)(mips_r4 + 0x80) = (uint32_t)((int32_t)((uint32_t)((int32_t)v11 >> 16) + (v11 >> 0x1f)) >> 1);
        uint16_t v12 = *(uint16_t*)(v9 - 0x7fef1e92);
        *(uint8_t*)mips_r4 = 1;
        *(uint16_t*)(mips_r4 + 0x86) = v12;
        uint32_t v13 = (uint32_t)v12 << 0x10;
        *(uint16_t*)(mips_r4 + 0x84) = (uint32_t)((int32_t)((uint32_t)((int32_t)v13 >> 16) + (v13 >> 0x1f)) >> 1);
        v6 = 0x8010e164;
    }
    v3 = *(uint8_t*)(mips_r4 + 3);
    *(uint8_t*)(mips_r4 + 0x29) = 0;
    if (*(uint8_t*)(mips_r4 + 3) != 0) return v3;
    *(uint8_t*)(mips_r4 + 0x46) = 0;
    *(uint8_t*)(mips_r4 + 0xbf) = 1;
    *(uint16_t*)(mips_r4 + 0x50) = 0xfc00;
    f_ApplyInteriorEntranceDoorMirroredYaw(mips_r4, v6) /* arguments inferred */;
    *(uint8_t*)mips_r4 = 2;
    return 2;
}

/* === 0x8010a820 f_InitializeEvilPigGateModel [status=complete, insns=118/118, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_InitializeEvilPigGateModel(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_800ed098, g_1f8001a0, g_1f8001a2;
    uint32_t v3, v4, v5, v11;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint8_t*)(mips_r4 + 8) = 3;
    uint32_t v1 = (uint32_t)(int16_t)g_800ed098 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000003) | ((v1 ^ 0x80000003 ^ 0xffffffff) & (v1 + 0x7ffffffd))) >> 0x1f;
    if (v2 != 0) return 1;
    *(uint8_t*)(mips_r4 + 9) = 3;
    *(uint8_t*)(mips_r4 + 0xd) = 4;
    *(uint16_t*)(mips_r4 + 0x80) = 0x80;
    *(uint16_t*)(mips_r4 + 0x82) = 0x100;
    *(uint16_t*)(mips_r4 + 0x84) = 0xdc;
    *(uint16_t*)(mips_r4 + 0x86) = 0x1c2;
    *(uint8_t*)(mips_r4 + 0xb) = 0;
    *(uint16_t*)(mips_r4 + 0xb8) = *(uint16_t*)(mips_r4 + 0xba) = 0x1000;
    *(uint16_t*)(mips_r4 + 0xbc) = 0x1000;
    if (*(uint8_t*)(mips_r4 + 8) != 0) {
        v3 = 0;
        v4 = mips_r5;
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
            *(uint16_t*)(*(uint32_t*)v7 + 0x38) = 0x1000;
            *(uint16_t*)(*(uint32_t*)v7 + 0x3a) = 0x1000;
            *(uint16_t*)(*(uint32_t*)v7 + 0x3c) = 0x1000;
            uint32_t v8 = (int16_t)*(uint16_t*)(v4 + 8);
            v4 = v4 + 0xa;
            f_SetActorPartModel(*(uint32_t*)v7, 0xc, v8) /* arguments inferred */;
            uint32_t v9 = v3 ^ 0x80000000;
            uint32_t v10 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
            v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
            v5 = v5 + 4;
        } while (v11 != 0);
    }
    *(uint8_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x3f) = 0x20;
    *(uint8_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0x3f) = 0xf0;
    *(uint8_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0x3f) = 0xf0;
    *(uint8_t*)(mips_r4 + 0x29) = 0;
    *(uint8_t*)(mips_r4 + 0x2b) = 0;
    f_ResolveActorAreaPlanePosition(mips_r4) /* arguments inferred */;
    f_ResolveActorTerrainSurfaceOrientation(mips_r4) /* arguments inferred */;
    uint16_t v12 = g_1f8001a0;
    uint16_t v13 = g_1f8001a2;
    *(uint16_t*)(mips_r4 + 0x60) = v12;
    *(uint16_t*)(mips_r4 + 0x62) = v13;
    *(uint16_t*)(mips_r4 + 0x56) = v12;
    *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0xa) = *(uint16_t*)(mips_r4 + 0x7c);
    return 0;
}

/* === 0x8010a9f8 f_ConfigureEvilPigGateForCurrentArea [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_ConfigureEvilPigGateForCurrentArea(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_800bf883, g_800bfa19, g_800bf871, g_800bfa17;
    bool v4;
    uint32_t v2, v3, v5, v6, v16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = g_800bf883;
    if (v1 == 0) {
        v2 = mips_r7;
        v3 = mips_r6;
        v4 = 0;
    } else {
        v3 = (int16_t)*(uint16_t*)(mips_r4 + 0x7e);
        v5 = 0x800bf870;
        v6 = 0;
        while (true) {
            uint32_t v7 = *(uint8_t*)(v5 + 0x14) & 0x7f;
            uint32_t v8 = v6 + 1;
            if (v7 == v3) {
                v4 = 1;
                v2 = 0x800bf870;
                break;
            }
            uint32_t v9 = v8 ^ 0x80000000;
            uint32_t v10 = v1 ^ 0x80000000;
            uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
            v5 = v6 - 0x7ff4078f;
            if (v11 == 0) {
                v2 = 0x800bf870;
                v4 = 0;
                break;
            }
            v6 = v8;
        }
    }
    if (v4 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    bool v12 = __shift_arithmetic_right32((uint32_t)g_800bfa19, (uint32_t)*(uint8_t*)(mips_r4 + 3) & 0x1f) & 1;
    if (v12 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint32_t v13 = f_InitializeEvilPigGateModel(mips_r4, mips_r5, v3, v2) /* arguments inferred */;
    if (v13 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint32_t v14 = g_800bf871;
    uint32_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x7a);
    if (v14 == v15) {
        *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0xa) = 0x800;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0xa) = 0x800;
        *(uint8_t*)(mips_r4 + 4) = 1;
        v16 = 2;
    } else {
        bool v17 = __shift_arithmetic_right32((uint32_t)g_800bfa17, (uint32_t)*(uint8_t*)(mips_r4 + 3) & 0x1f) & 1;
        if (v17 == 0) {
            v16 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            *(uint8_t*)(mips_r4 + 5) = v16;
            return v16;
        }
        *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 0xa) = 0x800;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc8) + 0xa) = 0x800;
        *(uint8_t*)mips_r4 = *(uint8_t*)(mips_r4 + 4) = 1;
        v16 = 1;
    }
    *(uint8_t*)(mips_r4 + 5) = 0;
    *(uint8_t*)(mips_r4 + 0x5e) = v16;
    return v16;
}

/* === 0x8010aa20 sub_8010aa20 [status=complete, insns=77/77, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010aa20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_800bfa19, g_800bf871, g_800bfa17;
    bool v5;
    uint32_t v13;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r16 + 0x7e);
    uint32_t v2 = 0;
    uint32_t v3 = mips_r2;
    while (true) {
        uint32_t v4 = *(uint8_t*)(v3 + 0x14) & 0x7f;
        v2 = v2 + 1;
        if (v4 == v1) {
            v5 = 1;
            break;
        }
        uint32_t v6 = v2 ^ 0x80000000;
        uint32_t v7 = mips_r4 ^ 0x80000000;
        uint32_t v8 = (((v6 ^ 0xffffffff) & v7) | ((v6 ^ v7 ^ 0xffffffff) & (v6 - v7))) >> 0x1f;
        v3 = v2 + mips_r2;
        if (v8 == 0) {
            v5 = 0;
            break;
        }
    }
    if (v5 == 0) {
        *(uint8_t*)(mips_r16 + 4) = 3;
        return 3;
    }
    bool v9 = __shift_arithmetic_right32((uint32_t)g_800bfa19, (uint32_t)*(uint8_t*)(mips_r16 + 3) & 0x1f) & 1;
    if (v9 != 0) {
        *(uint8_t*)(mips_r16 + 4) = 3;
        return 3;
    }
    uint32_t v10 = f_InitializeEvilPigGateModel(mips_r16, mips_r5, v1, mips_r2) /* arguments inferred */;
    if (v10 != 0) {
        *(uint8_t*)(mips_r16 + 4) = 3;
        return 3;
    }
    uint32_t v11 = g_800bf871;
    uint32_t v12 = (int16_t)*(uint16_t*)(mips_r16 + 0x7a);
    if (v11 == v12) {
        *(uint16_t*)(*(uint32_t*)(mips_r16 + 0xc4) + 0xa) = 0x800;
        *(uint16_t*)(*(uint32_t*)(mips_r16 + 0xc8) + 0xa) = 0x800;
        *(uint8_t*)(mips_r16 + 4) = 1;
        v13 = 2;
    } else {
        bool v14 = __shift_arithmetic_right32((uint32_t)g_800bfa17, (uint32_t)*(uint8_t*)(mips_r16 + 3) & 0x1f) & 1;
        if (v14 == 0) {
            v13 = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
            *(uint8_t*)(mips_r16 + 5) = v13;
            return v13;
        }
        *(uint16_t*)(*(uint32_t*)(mips_r16 + 0xc4) + 0xa) = 0x800;
        *(uint16_t*)(*(uint32_t*)(mips_r16 + 0xc8) + 0xa) = 0x800;
        *(uint8_t*)mips_r16 = *(uint8_t*)(mips_r16 + 4) = 1;
        v13 = 1;
    }
    *(uint8_t*)(mips_r16 + 5) = 0;
    *(uint8_t*)(mips_r16 + 0x5e) = v13;
    return v13;
}

/* === 0x8010ab54 f_UpdateEvilPigGateOpeningSequence [status=partial, insns=20/20, opaque=0] === */
uint32_t f_UpdateEvilPigGateOpeningSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fe8);
    __jump_indirect(v3);
}

/* === 0x8010ad68 sub_8010ad68 [status=complete, insns=13/13, opaque=0] === */
uint32_t sub_8010ad68(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    uint32_t v1 = __shift_left32(1, (uint32_t)*(uint8_t*)(mips_r16 + 3) & 0x1f);
    *(uint8_t*)(mips_r4 + 0x1a7) = *(uint8_t*)(mips_r4 + 0x1a7) | v1;
    *(uint8_t*)(mips_r16 + 0x5e) = *(uint8_t*)mips_r16 = 1;
    *(uint8_t*)(mips_r16 + 5) = 0;
    return v1;
}

/* === 0x8010ad9c f_UpdateEvilPigGateWarpSequence [status=complete, insns=134/134, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateEvilPigGateWarpSequence(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint8_t g_1f800236, g_800bf839;
    extern uint16_t g_800bf83a, g_800e7eb2, g_800e7ec8, g_800e7ecc, g_800e7f38, g_800e7f3a, g_800e7f3c;
    uint32_t v18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (v1 == 1) {
        uint32_t v2 = (int16_t)g_800e7eb2;
        uint32_t v3 = g_800e7eb2;
        uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
        uint32_t v5 = v2 ^ 0x80000000;
        uint32_t v6 = v4 ^ v5 ^ 0xffffffff;
        uint32_t v7 = (((v4 ^ 0xffffffff) & v5) | (v6 & (v4 - v5))) >> 0x1f;
        if (v7 == 0) {
            uint32_t v8 = (((v5 ^ 0xffffffff) & v4) | (v6 & (v5 - v4))) >> 0x1f;
            if (v8 != 0) {
                g_800e7eb2 = v3 + 0x14;
                uint32_t v9 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
                uint32_t v10 = (uint32_t)(int16_t)(v3 + 0x14) ^ 0x80000000;
                uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                if (v11 != 0) g_800e7eb2 = *(uint16_t*)(mips_r4 + 0x32);
            }
        } else {
            g_800e7eb2 = v3 - 0x14;
            uint32_t v12 = (uint32_t)(int16_t)(v3 - 0x14) ^ 0x80000000;
            uint32_t v13 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
            uint32_t v14 = (((v12 ^ 0xffffffff) & v13) | ((v12 ^ v13 ^ 0xffffffff) & (v12 - v13))) >> 0x1f;
            if (v14 != 0) g_800e7eb2 = *(uint16_t*)(mips_r4 + 0x32);
        }
        *(uint32_t*)0x800e7eac = *(uint32_t*)0x800e7eac + (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)g_800e7ec8;
        uint32_t v15 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x44) * (uint64_t)(int16_t)g_800e7ecc;
        uint32_t v16 = *(uint32_t*)0x800e7eb4 + v15;
        *(uint32_t*)0x800e7eb4 = v16;
        f_ResolveActorAreaPlanePosition(0x800e7e80, v2, mips_r6, v15) /* arguments inferred */;
        f_ResolveActorTerrainSurfaceOrientation(0x800e7e80) /* arguments inferred */;
        g_800e7f38 = (uint32_t)g_800e7f38 - 0x80;
        g_800e7f3a = (uint32_t)g_800e7f3a - 0x80;
        uint32_t v17 = g_800e7f38;
        v18 = g_800e7f3c + 0xffffff80;
        uint32_t v19 = (((v17 ^ 0xffffffff) & 0x101) | ((v17 ^ 0x101 ^ 0xffffffff) & (v17 - 0x101))) >> 0x1f;
        g_800e7f3c = v18;
        if (v19 == 0) return v18;
        v18 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        *(uint8_t*)(mips_r4 + 5) = v18;
        return v18;
    }
    uint32_t v20 = v1 ^ 0x80000000;
    v18 = (((v20 ^ 0xffffffff) & 0x80000002) | ((v20 ^ 0x80000002 ^ 0xffffffff) & (v20 + 0x7ffffffe))) >> 0x1f;
    if (v18 == 0) {
        if (v1 == 2) {
            *(uint8_t*)(mips_r4 + 5) = 3;
            g_1f800236 = 7;
            g_800bf839 = 1;
            v18 = (uint32_t)*(uint8_t*)(mips_r4 + 0xbf) << 4;
            g_800bf83a = v18;
            return v18;
        }
        return 3;
    }
    if (v1 != 0) return v18;
    v18 = *(uint8_t*)(mips_r4 + 0x29);
    if (*(uint8_t*)(mips_r4 + 0x29) == 0) return v18;
    *(uint8_t*)(mips_r4 + 5) = 1;
    uint32_t v21 = 0 - (uint32_t)(int16_t)(*(uint16_t*)(mips_r4 + 0x36) - (uint32_t)*(uint16_t*)0x800e7eb6);
    int32_t v22 = (*(uint16_t*)(mips_r4 + 0x2e) - (uint32_t)*(uint16_t*)0x800e7eae) << 0x10;
    uint32_t v23 = ratan2(v21, (uint32_t)(v22 >> 16)) /* arguments inferred */;
    uint32_t v24 = (int16_t)*(uint16_t*)(mips_r4 + 0x60);
    uint32_t v25 = f_TestWrappedAngleSide((uint32_t)(int16_t)v23, v24, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x46) = v25;
    if ((v25 & 0xff) != 0) {
        *(uint16_t*)(mips_r4 + 0x44) = 0xf800;
        return 0xfffff800;
    }
    *(uint16_t*)(mips_r4 + 0x44) = 0x800;
    return 0x800;
}

/* === 0x8010aecc sub_8010aecc [status=complete, insns=47/47, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = mips_r3 ^ 0x80000000;
    uint32_t v2 = mips_r2 ^ 0x80000000;
    uint32_t v3 = (((v1 ^ 0xffffffff) & v2) | ((v1 ^ v2 ^ 0xffffffff) & (v1 - v2))) >> 0x1f;
    if (v3 != 0) *(uint16_t*)(mips_r16 + 0x32) = *(uint16_t*)(mips_r17 + 0x32);
    *(uint32_t*)(mips_r16 + 0x2c) = *(uint32_t*)(mips_r16 + 0x2c) + (uint64_t)(int16_t)*(uint16_t*)(mips_r17 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r16 + 0x48);
    uint32_t v4 = (uint64_t)(int16_t)*(uint16_t*)(mips_r17 + 0x44) * (uint64_t)(int16_t)*(uint16_t*)(mips_r16 + 0x4c);
    uint32_t v5 = *(uint32_t*)(mips_r16 + 0x34) + v4;
    *(uint32_t*)(mips_r16 + 0x34) = v5;
    f_ResolveActorAreaPlanePosition(mips_r16, mips_r5, mips_r6, v4) /* arguments inferred */;
    f_ResolveActorTerrainSurfaceOrientation(mips_r16) /* arguments inferred */;
    *(uint16_t*)(mips_r16 + 0xb8) = (uint32_t)*(uint16_t*)(mips_r16 + 0xb8) - 0x80;
    *(uint16_t*)(mips_r16 + 0xba) = (uint32_t)*(uint16_t*)(mips_r16 + 0xba) - 0x80;
    uint32_t v6 = *(uint16_t*)(mips_r16 + 0xb8);
    uint32_t v7 = *(uint16_t*)(mips_r16 + 0xbc) + 0xffffff80;
    uint32_t v8 = (((v6 ^ 0xffffffff) & 0x101) | ((v6 ^ 0x101 ^ 0xffffffff) & (v6 - 0x101))) >> 0x1f;
    *(uint16_t*)(mips_r16 + 0xbc) = v7;
    if (v8 == 0) return v7;
    v7 = (uint32_t)*(uint8_t*)(mips_r17 + 5) + 1;
    *(uint8_t*)(mips_r17 + 5) = v7;
    return v7;
}

/* === 0x8010afb4 f_UpdateEvilPigGateDestructionSequence [status=partial, insns=23/23, opaque=0] === */
uint32_t f_UpdateEvilPigGateDestructionSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return v2;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fd0);
    __jump_indirect(v3);
}

/* === 0x8010b194 sub_8010b194 [status=complete, insns=103/103, opaque=0] === */
// assumes: mips_o32 at 13 calls with inferred arguments
uint32_t sub_8010b194(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28) {
    f_PlaySoundEffect(mips_r4, 0, 0) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(mips_r17 + 0xc0) + 0x40);
    f_SpawnEffectTemplateInstances(v1, mips_r17 + 0x2c, 0x600, 0x18) /* arguments inferred */;
    f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 + 0x12) = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xc4) + 0x2c);
    *(uint16_t*)(mips_r29 + 0x12) = (uint32_t)*(uint16_t*)(*(uint32_t*)(mips_r17 + 0xc4) + 0x30) + 0x80;
    uint16_t v2 = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xc4) + 0x34);
    *(uint16_t*)(mips_r29 + 0x12) = v2;
    uint32_t v3 = f_SpawnTransientEffectAtFixedPosition(0x24, mips_r29 + 0x10, 0xffffffce) /* arguments inferred */;
    *(uint8_t*)(v3 + 0x28) = *(uint8_t*)(v3 + 0x28) | 0x80;
    uint32_t v4 = *(uint32_t*)(*(uint32_t*)(mips_r17 + 0xc4) + 0x40);
    f_SpawnEffectTemplateInstances(v4, mips_r17 + 0x2c, 0x800, 8) /* arguments inferred */;
    f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
    uint32_t v5 = *(uint32_t*)(*(uint32_t*)(mips_r17 + 0xc4) + 0x40);
    f_SpawnEffectTemplateInstances(v5, mips_r17 + 0x2c, 0x600, 0x18) /* arguments inferred */;
    f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 + 0x12) = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xc8) + 0x2c);
    *(uint16_t*)(mips_r29 + 0x12) = (uint32_t)*(uint16_t*)(*(uint32_t*)(mips_r17 + 0xc8) + 0x30) + 0x80;
    uint16_t v6 = *(uint16_t*)(*(uint32_t*)(mips_r17 + 0xcc) + 0x34);
    *(uint16_t*)(mips_r29 + 0x12) = v6;
    uint32_t v7 = f_SpawnTransientEffectAtFixedPosition(0x24, mips_r29 + 0x10, 0xffffffce) /* arguments inferred */;
    *(uint8_t*)(v7 + 0x28) = *(uint8_t*)(v7 + 0x28) | 0x80;
    uint32_t v8 = *(uint32_t*)(*(uint32_t*)(mips_r17 + 0xc8) + 0x40);
    f_SpawnEffectTemplateInstances(v8, mips_r17 + 0x2c, 0x800, 8) /* arguments inferred */;
    f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
    uint32_t v9 = *(uint32_t*)(*(uint32_t*)(mips_r17 + 0xc8) + 0x40);
    f_SpawnEffectTemplateInstances(v9, mips_r17 + 0x2c, 0x600, 0x18) /* arguments inferred */;
    return f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
}

/* === 0x8010b328 sub_8010b328 [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b328(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28) {
    uint32_t v1 = *(uint32_t*)(mips_r17 + 0xc0);
    *(uint16_t*)(v1 + 2) = ((mips_r2 << 1) + mips_r2) << 1;
    uint32_t v2 = (rand(/* unknown arguments */) & 3) - 2;
    uint32_t v3 = *(uint32_t*)(mips_r17 + 0xc0);
    *(uint16_t*)v3 = ((v2 << 1) + v2) << 1;
    return v3;
}

/* === 0x8010b3a8 f_UpdateEvilPigGateAnimatedTexture [status=complete, insns=72/72, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateEvilPigGateAnimatedTexture(uint32_t mips_r4) {
    extern uint8_t g_8010e608;
    extern uint16_t g_8010e268, g_8010e26a;
    extern uint32_t g_8010e260, g_8010e264;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (mips_r4 == 0) {
        g_8010e608 = 0;
        return 0x8010e608;
    }
    uint32_t v1 = g_8010e608 + 0xffffffff;
    g_8010e608 = v1;
    if ((int32_t)(v1 << 0x18) > 0) return 0xff;
    uint32_t v2 = *(uint8_t*)(g_8010e260);
    if (v2 == 0xff) g_8010e260 = g_8010e260 - *(uint8_t*)(g_8010e260 + 1);
    uint32_t v3 = g_8010e264;
    uint32_t v4 = (uint32_t)*(uint8_t*)(g_8010e260) << 5;
    g_8010e608 = *(uint8_t*)(g_8010e260 + 1);
    uint32_t v5 = v3 + v4;
    *(uint16_t*)(mips_r29 - 0x20) = g_8010e268;
    uint16_t v6 = g_8010e26a;
    *(uint16_t*)(mips_r29 - 0x1c) = 0x10;
    *(uint16_t*)(mips_r29 - 0x1a) = 1;
    *(uint16_t*)(mips_r29 - 0x1e) = v6;
    LoadImage(mips_r29 - 0x20, v5, v3, 0x8010e608) /* arguments inferred */;
    uint32_t v7 = g_8010e260 + 2;
    g_8010e260 = v7;
    return v7;
}

/* === 0x8010b408 sub_8010b408 [status=complete, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b408(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28) {
    uint32_t v7;
    uint32_t v1 = mips_r2;
    uint32_t v2 = mips_r7;
    uint32_t v3 = mips_r16;
    uint32_t v4 = mips_r18;
    uint32_t v5 = mips_r17;
    while (true) {
        uint32_t v6 = v1 - 1;
        *(uint8_t*)v2 = v6;
        if ((int32_t)(v6 << 0x18) > 0) {
            v7 = 0xff;
        } else {
            uint32_t v8 = *(uint32_t*)v3;
            uint32_t v9 = *(uint8_t*)v8;
            if (v9 == 0xff) *(uint32_t*)v3 = v8 - *(uint8_t*)(v8 + 1);
            uint32_t v10 = *(uint32_t*)v3;
            uint32_t v11 = *(uint32_t*)(v4 - 6);
            uint32_t v12 = (uint32_t)*(uint8_t*)v10 << 5;
            *(uint8_t*)v2 = *(uint8_t*)(v10 + 1);
            uint32_t v13 = v11 + v12;
            *(uint16_t*)(mips_r29 + 0x10) = *(uint16_t*)(v4 - 2);
            uint16_t v14 = *(uint16_t*)v4;
            *(uint16_t*)(mips_r29 + 0x14) = 0x10;
            *(uint16_t*)(mips_r29 + 0x16) = 1;
            *(uint16_t*)(mips_r29 + 0x12) = v14;
            LoadImage(mips_r29 + 0x10, v13, v11, v2) /* arguments inferred */;
            v7 = *(uint32_t*)v3 + 2;
            *(uint32_t*)v3 = v7;
        }
        v5 = v5 + 1;
        v4 = v4 + 0xc;
        v3 = v3 + 0xc;
        if ((int32_t)v5 > 0) return v7;
        v2 = v5 + mips_r19;
        v1 = *(uint8_t*)v2;
    }
}

/* === 0x8010b4c8 f_RunEvilPigGateUnlockIntroduction [status=complete, insns=103/103, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_RunEvilPigGateUnlockIntroduction(uint32_t mips_r4) {
    extern uint8_t g_800bf80f, g_1f800137, g_800bf873, g_800bf9db, g_800bf80e, g_800e7e84, g_800e7e85, g_800e7e86, g_800e7e87;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 == 1) {
        uint8_t v2 = *(uint8_t*)(mips_r4 + 7);
        if (v2 == 0) {
            g_800bf80e = 0;
            g_800e7e84 = 4;
            g_800e7e85 = 0x3b;
            g_800e7e86 = 0;
            g_800e7e87 = 0;
            f_ResetTombaControlState(0x800e7e80) /* arguments inferred */;
            f_SetTombaAnimationIfChanged(0x800e7e80, 2, 5) /* arguments inferred */;
            uint8_t v3 = (uint32_t)*(uint8_t*)(mips_r4 + 7) + 1;
            *(uint8_t*)(mips_r4 + 7) = v3;
            return 0;
        }
        if (v2 != 1 || g_800bf80e == 0) return 0;
        *(uint8_t*)(mips_r4 + 6) = 2;
        *(uint8_t*)(mips_r4 + 7) = 0;
        return 0;
    }
    uint32_t v4 = v1 ^ 0x80000000;
    uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80000002) | ((v4 ^ 0x80000002 ^ 0xffffffff) & (v4 + 0x7ffffffe))) >> 0x1f;
    if (v5 != 0) {
        if (v1 != 0 || g_800bf80f != 0) return 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        *(uint8_t*)(mips_r4 + 7) = 0;
        g_1f800137 = 2;
        return 0;
    }
    if (v1 == 2) {
        *(uint8_t*)(mips_r4 + 6) = 3;
        f_BeginScriptedInteractionAudio(1, 4) /* arguments inferred */;
        f_InitializeActorScript(mips_r4, 0, 0x8010e28c) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        return 0;
    }
    if (v1 != 3) return 0;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v6 = *(uint8_t*)(mips_r4 + 0x70);
    if (v6 != 0xff) return 0;
    g_800bf873 = 1;
    f_EndScriptedInteractionAudio(/* unknown arguments */);
    *(uint8_t*)(mips_r4 + 6) = 0;
    uint8_t v7 = g_800bf9db | 0x1e;
    g_800bf9db = v7;
    return 1;
}

/* === 0x8010b4f4 sub_8010b4f4 [status=complete, insns=58/58, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint8_t g_800bf80f, g_1f800137, g_800bf873, g_800bf9db;
    uint32_t v1 = mips_r3 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000002) | ((v1 ^ 0x80000002 ^ 0xffffffff) & (v1 + 0x7ffffffe))) >> 0x1f;
    if (v2 != 0) {
        if (mips_r3 != 0 || g_800bf80f != 0) return 0;
        *(uint8_t*)(mips_r17 + 6) = mips_r18;
        *(uint8_t*)(mips_r17 + 7) = 0;
        g_1f800137 = 2;
        return 0;
    }
    if (mips_r3 == 2) {
        *(uint8_t*)(mips_r17 + 6) = 3;
        f_BeginScriptedInteractionAudio(1, 4) /* arguments inferred */;
        f_InitializeActorScript(mips_r17, 0, 0x8010e28c) /* arguments inferred */;
        *(uint8_t*)(mips_r17 + 0x70) = mips_r18;
        return 0;
    }
    if (mips_r3 != 3) return 0;
    f_RunActorScriptInterpreter(mips_r17) /* arguments inferred */;
    uint32_t v3 = *(uint8_t*)(mips_r17 + 0x70);
    if (v3 != 0xff) return 0;
    g_800bf873 = mips_r18;
    f_EndScriptedInteractionAudio(/* unknown arguments */);
    *(uint8_t*)(mips_r17 + 6) = 0;
    uint8_t v4 = g_800bf9db | 0x1e;
    g_800bf9db = v4;
    return 1;
}

/* === 0x8010b664 f_UpdateEvilPigGateActor [status=partial, insns=22/22, opaque=0] === */
uint32_t f_UpdateEvilPigGateActor(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fb8);
    __jump_indirect(v3);
}

/* === 0x8010b8b4 f_SetupEvilPigStatueCameraCallback [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SetupEvilPigStatueCameraCallback(uint32_t mips_r4) {
    extern uint8_t g_800e806e;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074, g_800e8042, g_800e8046, g_800e804a;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 0x78) = 1;
        f_SetCameraMode(1) /* arguments inferred */;
        g_800e8076 = 0x80;
        uint32_t v2 = (int16_t)g_801003f8;
        g_800e8078 = 0x400;
        g_800e8074 = (v2 << 2) + v2;
        g_800e8042 = *(uint16_t*)(mips_r4 + 0x2e);
        g_800e8046 = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) + 0x140;
        uint16_t v3 = (uint32_t)*(uint16_t*)(mips_r4 + 0x36) - 0x190;
        g_800e804a = v3;
        return 0;
    }
    if (v1 != 1) return 0;
    uint32_t v4 = g_800e806e;
    if (v4 == 3) return 1;
    return 0;
}

/* === 0x8010b974 f_FocusEvilPigStatueCameraOnTombaNear [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_FocusEvilPigStatueCameraOnTombaNear() {
    extern uint8_t g_800e806c;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_800e806c = 2;
    g_800e8076 = 0x80;
    uint32_t v1 = (int16_t)g_801003f8;
    g_800e8078 = 0x400;
    g_800e8074 = (v1 << 2) + v1;
    f_SetCameraFocusPosition(0x800e7eac) /* arguments inferred */;
    return 1;
}

/* === 0x8010b9cc f_FocusEvilPigStatueCameraOnTombaFar [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_FocusEvilPigStatueCameraOnTombaFar() {
    extern uint8_t g_800e806c;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_800e806c = 1;
    g_800e8076 = 0x80;
    uint32_t v1 = (int16_t)g_801003f8;
    g_800e8078 = 0x400;
    g_800e8074 = (v1 << 3) - v1;
    f_SetCameraFocusPosition(0x800e7eac) /* arguments inferred */;
    return 1;
}

/* === 0x8010ba24 f_RunRemainingEvilPigStatueRiseCallback [status=complete, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_RunRemainingEvilPigStatueRiseCallback(uint32_t mips_r4) {
    extern uint32_t g_800bf860, g_800bf864;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = g_800bf860;
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v5 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v5;
        if ((uint32_t)(int16_t)v5 != 0xffffffff) {
            uint16_t v6 = (uint32_t)*(uint16_t*)(v2 + 0x30) + 0x10;
            *(uint16_t*)(v2 + 0x30) = v6;
            return 0;
        }
        uint8_t v7 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v7;
        g_800bf864 = f_SpawnTransientEffectAtFixedPosition(0xa00, mips_r4 + 0x2c, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x40) = 0x1e;
        return 0;
    }
    if (v4 == 0) {
        if (v1 != 2) return 0;
        uint32_t v8 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v8;
        if ((uint32_t)(int16_t)v8 == 0xffffffff) return 1;
        return 0;
    }
    if (v1 != 0) return 0;
    *(uint8_t*)(mips_r4 + 0x78) = 1;
    *(uint16_t*)(mips_r4 + 0x40) = 0xa;
    return 0;
}

/* === 0x8010bb20 f_RunRemainingEvilPigStatueBurstCallback [status=complete, insns=55/55, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_RunRemainingEvilPigStatueBurstCallback(uint32_t mips_r4) {
    extern uint8_t g_800e807e;
    extern uint32_t g_800bf864;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 != 0) {
        if (v1 != 1) return 0;
        uint32_t v2 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v2;
        if ((uint32_t)(int16_t)v2 != 0xffffffff) return 0;
        g_800e807e = 0;
        *(uint8_t*)(g_800bf864 + 4) = 3;
        return 1;
    }
    *(uint8_t*)(mips_r4 + 0x78) = 1;
    g_800e807e = 1;
    *(uint8_t*)(g_800bf864 + 4) = 3;
    g_800bf864 = f_SpawnTransientEffectAtFixedPosition(0xa01, mips_r4 + 0x2c, 0) /* arguments inferred */;
    f_PlaySoundEffect(0x37, 0xffffffec, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x40) = 0x5a;
    return 0;
}

/* === 0x8010bbfc f_RunRemainingEvilPigStatueLiftCallback [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_RunRemainingEvilPigStatueLiftCallback(uint32_t mips_r4) {
    extern uint32_t g_800bf860;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    uint32_t v2 = g_800bf860;
    if (v1 != 0) {
        if (v1 != 1) return 0;
        uint32_t v3 = *(uint8_t*)(v2 + 4);
        if (v3 == 3) return 1;
    } else {
        uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36) ^ 0x80000000;
        uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(v2 + 0x30) ^ 0x80000000;
        uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
        if (v6 != 0) {
            *(uint8_t*)(mips_r4 + 0x78) = 1;
            *(uint8_t*)(v2 + 4) = 2;
            f_PlaySoundEffect(0x37, 0x16, 0) /* arguments inferred */;
        }
    }
    *(uint16_t*)(v2 + 0x30) = (uint32_t)*(uint16_t*)(v2 + 0x30) + 0x20;
    return 0;
}

/* === 0x8010bc9c f_CloseRemainingEvilPigStatueDoorParts [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_CloseRemainingEvilPigStatueDoorParts(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0xc4) + 0xa;
    uint32_t v2 = (int16_t)*(uint16_t*)v1;
    uint32_t v3 = *(uint16_t*)v1;
    if (v2 != 0) {
        *(uint16_t*)v1 = v3 - 0x40;
        uint32_t v4 = *(uint32_t*)(mips_r4 + 0xc8) + 0xa;
        uint16_t v5 = (uint32_t)*(uint16_t*)v4 + 0x40;
        *(uint16_t*)v4 = v5;
        return 0;
    }
    f_PlaySoundEffect(0x18, 0xfffffff4, 0) /* arguments inferred */;
    return 1;
}

/* === 0x8010bd00 f_StartOrWaitForIndexedEvilPigPlateEvent [status=complete, insns=72/72, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_StartOrWaitForIndexedEvilPigPlateEvent(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint8_t*)(mips_r4 + 0x2b);
        if (v4 != 3) {
            uint8_t v5 = *(uint8_t*)((uint32_t)(int16_t)*(uint16_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1c68) - 0x7ff4074c);
            if (v5 == 0) return 0;
            return 1;
        }
        *(uint8_t*)(mips_r4 + 6) = 2;
        uint32_t v6 = (int16_t)*(uint16_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1c68);
        f_StartEvent(v6, mips_r4, 1) /* arguments inferred */;
        return 0;
    }
    if (v3 == 0) {
        if (v1 != 2) return 0;
        if (f_IsEventPresentationComplete(mips_r4, mips_r4, 1) /* arguments inferred */ != 0) return 1;
        return 0;
    }
    if (v1 != 0) return 0;
    uint8_t v7 = *(uint8_t*)((uint32_t)(int16_t)*(uint16_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1c68) - 0x7ff4074c);
    if (v7 != 0) return 1;
    *(uint8_t*)(mips_r4 + 6) = 1;
    return 0;
}

/* === 0x8010be20 f_UpdateEvilFlamePigPlateDestructionPresentation [status=complete, insns=127/127, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_UpdateEvilFlamePigPlateDestructionPresentation(uint32_t mips_r4) {
    extern uint8_t g_800bfa40;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074, g_800e8042, g_800e8046, g_800e804a;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 7);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v4;
        v5 = (int16_t)v4;
        if (v5 != 0xffffffff) return v5;
        *(uint16_t*)(mips_r4 + 0x40) = 0x3c;
        *(uint8_t*)(mips_r4 + 7) = (uint32_t)*(uint8_t*)(mips_r4 + 7) + 1;
        *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v6 = (uint32_t)*(uint16_t*)(mips_r4 + 0x84) << 0x10;
        *(uint16_t*)(mips_r29 - 0x12) = *(uint16_t*)(mips_r4 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v6 >> 16) + (v6 >> 0x1f)) >> 1);
        *(uint16_t*)(mips_r29 - 0xe) = *(uint16_t*)(mips_r4 + 0x36);
        f_SpawnTransientEffectAtFixedPosition(0x37, mips_r29 - 0x18, 0xffffffe0) /* arguments inferred */;
        uint32_t v7 = *(uint32_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x40);
        f_SpawnEffectTemplateInstances(v7, mips_r29 - 0x18, 0x300, 8) /* arguments inferred */;
        f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
        uint32_t v8 = *(uint32_t*)(*(uint32_t*)(mips_r4 + 0xc0) + 0x40);
        f_SpawnEffectTemplateInstances(v8, mips_r4 + 0x2c, 0x300, 8) /* arguments inferred */;
        f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
        uint32_t v9 = *(uint32_t*)(mips_r4 + 0x10);
        if (v9 == 0) return 3;
        *(uint8_t*)(v9 + 4) = 3;
        return 3;
    }
    if (v3 == 0) {
        if (v1 != 2) return 2;
        uint32_t v10 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v10;
        v5 = (int16_t)v10;
        if (v5 == 0xffffffff) {
            *(uint8_t*)(mips_r4 + 4) = 3;
            g_800bfa40 = 3;
            v5 = 0x800c0000;
        }
        *(uint8_t*)(mips_r4 + 1) = 0;
        return v5;
    }
    if (v1 != 0) return 0x800c0000;
    uint32_t v11 = g_800bfa40;
    if (v11 != 2) return 2;
    *(uint8_t*)(mips_r4 + 7) = 1;
    *(uint16_t*)(mips_r4 + 0x40) = 8;
    f_SetCameraMode(2, 1) /* arguments inferred */;
    g_800e8076 = 0xc0;
    g_800e8078 = 0x300;
    g_800e8074 = (uint32_t)(int16_t)g_801003f8 << 2;
    g_800e8042 = *(uint16_t*)(mips_r4 + 0x2e);
    uint32_t v12 = (uint32_t)*(uint16_t*)(mips_r4 + 0x84) << 0x10;
    g_800e8046 = *(uint16_t*)(mips_r4 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v12 >> 16) + (v12 >> 0x1f)) >> 1);
    g_800e804a = *(uint16_t*)(mips_r4 + 0x36);
    return f_PlaySoundEffect(0x2d, 0xffffffef, 0x14, 0x800e8008) /* arguments inferred */;
}

/* === 0x8010be30 sub_8010be30 [status=complete, insns=123/123, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010be30(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    extern uint8_t g_800bfa40;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074, g_800e8042, g_800e8046, g_800e804a;
    uint32_t v5;
    uint8_t v1 = *(uint8_t*)(mips_r16 + 7);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint16_t*)(mips_r16 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r16 + 0x40) = v4;
        v5 = (int16_t)v4;
        if (v5 != 0xffffffff) return v5;
        *(uint16_t*)(mips_r16 + 0x40) = 0x3c;
        *(uint8_t*)(mips_r16 + 7) = (uint32_t)*(uint8_t*)(mips_r16 + 7) + 1;
        *(uint16_t*)(mips_r29 + 0x12) = *(uint16_t*)(mips_r16 + 0x2e);
        uint32_t v6 = (uint32_t)*(uint16_t*)(mips_r16 + 0x84) << 0x10;
        *(uint16_t*)(mips_r29 + 0x16) = *(uint16_t*)(mips_r16 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v6 >> 16) + (v6 >> 0x1f)) >> 1);
        *(uint16_t*)(mips_r29 + 0x1a) = *(uint16_t*)(mips_r16 + 0x36);
        f_SpawnTransientEffectAtFixedPosition(0x37, mips_r29 + 0x10, 0xffffffe0) /* arguments inferred */;
        uint32_t v7 = *(uint32_t*)(*(uint32_t*)(mips_r16 + 0xc0) + 0x40);
        f_SpawnEffectTemplateInstances(v7, mips_r29 + 0x10, 0x300, 8) /* arguments inferred */;
        f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
        uint32_t v8 = *(uint32_t*)(*(uint32_t*)(mips_r16 + 0xc0) + 0x40);
        f_SpawnEffectTemplateInstances(v8, mips_r16 + 0x2c, 0x300, 8) /* arguments inferred */;
        f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
        uint32_t v9 = *(uint32_t*)(mips_r16 + 0x10);
        if (v9 == 0) return 3;
        *(uint8_t*)(v9 + 4) = 3;
        return 3;
    }
    if (v3 == 0) {
        if (v1 != 2) return 2;
        uint32_t v10 = *(uint16_t*)(mips_r16 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r16 + 0x40) = v10;
        v5 = (int16_t)v10;
        if (v5 == 0xffffffff) {
            *(uint8_t*)(mips_r16 + 4) = 3;
            g_800bfa40 = 3;
            v5 = 0x800c0000;
        }
        *(uint8_t*)(mips_r16 + 1) = 0;
        return v5;
    }
    if (v1 != 0) return 0x800c0000;
    uint32_t v11 = g_800bfa40;
    if (v11 != 2) return 2;
    *(uint8_t*)(mips_r16 + 7) = 1;
    *(uint16_t*)(mips_r16 + 0x40) = 8;
    f_SetCameraMode(2, 1) /* arguments inferred */;
    g_800e8076 = 0xc0;
    g_800e8078 = 0x300;
    g_800e8074 = (uint32_t)(int16_t)g_801003f8 << 2;
    g_800e8042 = *(uint16_t*)(mips_r16 + 0x2e);
    uint32_t v12 = (uint32_t)*(uint16_t*)(mips_r16 + 0x84) << 0x10;
    g_800e8046 = *(uint16_t*)(mips_r16 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v12 >> 16) + (v12 >> 0x1f)) >> 1);
    g_800e804a = *(uint16_t*)(mips_r16 + 0x36);
    return f_PlaySoundEffect(0x2d, 0xffffffef, 0x14, 0x800e8008) /* arguments inferred */;
}

/* === 0x8010c01c f_UpdateRemainingEvilPigStatueArrivalSequence [status=complete, insns=177/177, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_UpdateRemainingEvilPigStatueArrivalSequence(uint32_t mips_r4) {
    extern uint8_t g_800bfa41, g_800e807e;
    extern uint16_t g_800e8042, g_800e8046, g_800e804a;
    uint16_t v15;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 != 2) return 0;
            uint32_t v4 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
            *(uint16_t*)(mips_r4 + 0x40) = v4;
            if ((uint32_t)(int16_t)v4 != 0xffffffff) return 0;
            g_800e807e = 0;
            return 1;
        }
        if (v1 != 0) return 0;
        *(uint8_t*)(mips_r4 + 1) = 0;
        uint32_t v5 = g_800bfa41;
        uint32_t v6 = (int16_t)*(uint16_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1c5c);
        if (v5 != v6) return 0;
        *(uint8_t*)(mips_r4 + 0x1a) = *(uint8_t*)(mips_r4 + 0x19) = *(uint8_t*)(mips_r4 + 0x18) = 0xff;
        *(uint16_t*)(mips_r4 + 0x4a) = 0;
        *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
        *(uint16_t*)(mips_r4 + 0x60) = *(uint16_t*)(mips_r4 + 0x32);
        *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xd) | 2;
        *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 0x258;
        g_800e8042 = *(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v7 = (uint32_t)*(uint16_t*)(mips_r4 + 0x84) << 0x10;
        g_800e8046 = *(uint16_t*)(mips_r4 + 0x60) - (uint32_t)((int32_t)((uint32_t)((int32_t)v7 >> 16) + (v7 >> 0x1f)) >> 1);
        g_800e804a = *(uint16_t*)(mips_r4 + 0x36);
        return 0;
    }
    uint32_t v8 = *(uint16_t*)(mips_r4 + 0x4a);
    uint32_t v9 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) ^ 0x80000000;
    uint32_t v10 = (((v9 ^ 0xffffffff) & 0x80003000) | ((v9 ^ 0x80003000 ^ 0xffffffff) & (v9 + 0x7fffd000))) >> 0x1f;
    if (v10 != 0) *(uint16_t*)(mips_r4 + 0x4a) = v8 + 0x200;
    *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
    uint32_t v11 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) ^ 0x80000000;
    uint32_t v12 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x60) ^ 0x80000000;
    uint32_t v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
    if (v13 != 0) return 0;
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x60);
    uint32_t v14 = f_SpawnTransientEffectAtShortPosition(0xa02, 0, 0) /* arguments inferred */;
    if (v14 != 0) {
        *(uint8_t*)(v14 + 3) = (uint32_t)*(uint8_t*)(mips_r4 + 3) + 1;
        *(uint16_t*)(v14 + 0x2c) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(v14 + 0x2e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 0x96;
        *(uint16_t*)(v14 + 0x30) = *(uint16_t*)(mips_r4 + 0x36);
        if (*(uint8_t*)(mips_r4 + 3) != 0) {
            *(uint16_t*)(v14 + 0x50) = 0xd00;
            *(uint16_t*)(v14 + 0x52) = 0xfb17;
            v15 = 0xced;
        } else {
            *(uint16_t*)(v14 + 0x50) = 0x780;
            *(uint16_t*)(v14 + 0x52) = 0xfcc8;
            v15 = 0x900;
        }
        *(uint16_t*)(v14 + 0x54) = v15;
        *(uint32_t*)(mips_r4 + 0x10) = v14;
    }
    *(uint16_t*)(mips_r4 + 0x40) = 8;
    *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    g_800e807e = 4;
    *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xd) & 0xfd;
    *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r29 - 0x12) = *(uint16_t*)(mips_r4 + 0x32);
    *(uint16_t*)(mips_r29 - 0xe) = *(uint16_t*)(mips_r4 + 0x36);
    f_SpawnTransientEffectAtFixedPosition(0, mips_r29 - 0x18, 0xffffffc0) /* arguments inferred */;
    uint16_t v16 = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) + 0x40;
    *(uint16_t*)(mips_r29 - 0x16) = v16;
    f_SpawnTransientEffectAtFixedPosition(0, mips_r29 - 0x18, 0xffffffc0) /* arguments inferred */;
    uint16_t v17 = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) - 0x40;
    *(uint16_t*)(mips_r29 - 0x16) = v17;
    f_SpawnTransientEffectAtFixedPosition(0, mips_r29 - 0x18, 0xffffffc0) /* arguments inferred */;
    f_PlaySoundEffect(0x32, 0xfffffff2, 0) /* arguments inferred */;
    return 0;
}

/* === 0x8010c2e0 f_UpdateEvilPigStatueActor [status=complete, insns=170/170, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t f_UpdateEvilPigStatueActor(uint32_t mips_r4) {
    extern uint8_t g_800bfa3d, g_800bfa41;
    uint32_t v8, v14;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint8_t*)(mips_r4 + 1) = v1;
        f_QueueClass4ActorForRender(mips_r4) /* arguments inferred */;
        uint8_t v4 = *(uint8_t*)(mips_r4 + 5);
        uint32_t v5 = v4 ^ 0x80000000;
        uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000002) | ((v5 ^ 0x80000002 ^ 0xffffffff) & (v5 + 0x7ffffffe))) >> 0x1f;
        if (v4 == v1) {
            if (f_StartOrWaitForIndexedEvilPigPlateEvent(mips_r4) /* arguments inferred */ != 0) {
                *(uint8_t*)(mips_r4 + 6) = 0;
                *(uint8_t*)mips_r4 = 2;
                *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            }
            if (*(uint8_t*)(mips_r4 + 3) == 0) f_UpdateEvilFlamePigPlateDestructionPresentation(mips_r4) /* arguments inferred */;
        } else if (v6 == 0) {
            if (v4 == 2 && *(uint8_t*)(mips_r4 + 3) == 0) f_UpdateEvilFlamePigPlateDestructionPresentation(mips_r4) /* arguments inferred */;
        } else if (v4 == 0) {
            if (f_UpdateRemainingEvilPigStatueArrivalSequence(mips_r4) /* arguments inferred */ != 0) {
                *(uint8_t*)(mips_r4 + 6) = 0;
                uint8_t v7 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                *(uint8_t*)(mips_r4 + 5) = v7;
            }
        }
        v8 = f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x2b) = 0;
        *(uint8_t*)(mips_r4 + 0x29) = 0;
        return v8;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return 0x800c0000;
    uint32_t v9 = *(uint8_t*)(mips_r4 + 3);
    bool v10 = __shift_arithmetic_right32((uint32_t)g_800bfa3d, v9 & 0x1f) & 1;
    if (v10 != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint32_t v11 = (int16_t)*(uint16_t*)((v9 << 1) - 0x7fef1c74);
    if (f_InitializeSinglePartActorModel(mips_r4, 0xc, v11) /* arguments inferred */ != 0) return 0x118;
    *(uint16_t*)(mips_r4 + 0x80) = 0x118;
    *(uint16_t*)(mips_r4 + 0x82) = 0x230;
    *(uint8_t*)mips_r4 = 1;
    *(uint16_t*)(mips_r4 + 0x84) = *(uint16_t*)(mips_r4 + 0x86) = 0x172;
    *(uint8_t*)(mips_r4 + 0x2b) = *(uint8_t*)(mips_r4 + 0x29) = 0;
    *(uint16_t*)(mips_r4 + 0x60) = 0;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    v8 = g_800bfa41;
    if (g_800bfa41 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 0;
        return v8;
    }
    uint8_t v12 = *(uint8_t*)((uint32_t)(int16_t)*(uint16_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef1c68) - 0x7ff4074c);
    if (v12 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
    } else {
        *(uint8_t*)(mips_r4 + 5) = 2;
        *(uint8_t*)mips_r4 = 2;
    }
    v8 = f_SpawnTransientEffectAtShortPosition(0xa02, 0, 0) /* arguments inferred */;
    if (v8 == 0) return v8;
    *(uint8_t*)(v8 + 3) = (uint32_t)*(uint8_t*)(mips_r4 + 3) + 1;
    *(uint16_t*)(v8 + 0x2c) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(v8 + 0x2e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x32) - 0x96;
    *(uint16_t*)(v8 + 0x30) = *(uint16_t*)(mips_r4 + 0x36);
    uint32_t v13 = v8 + 0x50;
    if (*(uint8_t*)(mips_r4 + 3) != 0) {
        *(uint16_t*)v13 = 0xd00;
        *(uint16_t*)(v8 + 0x52) = 0xfb17;
        v14 = 0xced;
    } else {
        *(uint16_t*)v13 = 0x780;
        *(uint16_t*)(v8 + 0x52) = 0xfcc8;
        v14 = 0x900;
    }
    *(uint16_t*)(v8 + 0x54) = v14;
    *(uint32_t*)(mips_r4 + 0x10) = v8;
    return v14;
}

/* === 0x8010c588 f_FadeInEvilFlamePigPlateActor [status=complete, insns=76/76, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t f_FadeInEvilFlamePigPlateActor(uint32_t mips_r4) {
    extern uint8_t g_800bfa41;
    extern uint16_t g_800e8078, g_800e8042, g_800e8046, g_800e804a;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 == 0) {
        uint32_t v2 = g_800bfa41;
        if (v2 != 6) return 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        *(uint8_t*)(mips_r4 + 0x18) = *(uint8_t*)(mips_r4 + 0x19) = *(uint8_t*)(mips_r4 + 0x1a) = 0xff;
        *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xd) | 2;
        g_800e8078 = 0x500;
        g_800e8042 = *(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v3 = (uint32_t)*(uint16_t*)(mips_r4 + 0x84) << 0x10;
        g_800e8046 = *(uint16_t*)(mips_r4 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v3 >> 16) + (v3 >> 0x1f)) >> 1);
        g_800e804a = *(uint16_t*)(mips_r4 + 0x36);
        f_PlaySoundEffect(0x38, 0x12, 0) /* arguments inferred */;
        return 0;
    }
    if (v1 != 1) return 0;
    *(uint8_t*)(mips_r4 + 1) = v1;
    f_QueueClass4ActorForRender(mips_r4) /* arguments inferred */;
    f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x18) = (uint32_t)*(uint8_t*)(mips_r4 + 0x18) - 8;
    *(uint8_t*)(mips_r4 + 0x19) = (uint32_t)*(uint8_t*)(mips_r4 + 0x19) - 8;
    int32_t v4 = (int8_t)*(uint8_t*)(mips_r4 + 0x18);
    uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 0x1a) - 8;
    *(uint8_t*)(mips_r4 + 0x1a) = v5;
    if (v4 < 0) return 0;
    uint8_t v6 = *(uint8_t*)(mips_r4 + 0xd) & 0xfd;
    *(uint8_t*)(mips_r4 + 0xd) = v6;
    return 1;
}

/* === 0x8010c6b8 f_UpdateEvilFlamePigPlateActor [status=partial, insns=24/24, opaque=0] === */
uint32_t f_UpdateEvilFlamePigPlateActor(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6fa4);
    __jump_indirect(v3);
}

/* === 0x8010c780 sub_8010c780 [status=complete, insns=13/13, opaque=0] === */
void sub_8010c780(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c) {
    if (mips_r2 == 0) return;
    *(uint8_t*)(mips_r16 + 4) = mips_r17;
    *(uint8_t*)(mips_r16 + 5) = *(uint8_t*)(mips_r16 + 6) = 0;
    *(uint8_t*)mips_r16 = mips_r17;
}

/* === 0x8010c89c sub_8010c89c [status=complete, insns=10/10, opaque=0] === */
void sub_8010c89c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c) {
    *(uint8_t*)(mips_r16 + 0x2b) = 0;
    *(uint8_t*)(mips_r16 + 0x29) = 0;
}

/* === 0x8010caec sub_8010caec [status=complete, insns=3/3, opaque=0] === */
void sub_8010caec() {
}

/* === 0x8010caf8 f_SetupEvilFlamePigPlateCameraCallback [status=complete, insns=46/46, opaque=0] === */
uint32_t f_SetupEvilFlamePigPlateCameraCallback(uint32_t mips_r4) {
    extern uint8_t g_800e806e, g_800e806c;
    extern uint16_t g_800e8076, g_801003f8, g_800e8078, g_800e8074, g_800e8042, g_800e8046, g_800e804a;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 0x78) = 1;
        g_800e806c = 1;
        g_800e8076 = 0xc0;
        g_800e8078 = 0x680;
        g_800e8074 = (uint32_t)(int16_t)g_801003f8 << 2;
        g_800e8042 = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) - 0xc8;
        uint32_t v2 = (uint32_t)*(uint16_t*)(mips_r4 + 0x84) << 0x10;
        g_800e8046 = *(uint16_t*)(mips_r4 + 0x32) - (uint32_t)((int32_t)((uint32_t)((int32_t)v2 >> 16) + (v2 >> 0x1f)) >> 1);
        g_800e804a = *(uint16_t*)(mips_r4 + 0x36);
        return 0;
    }
    if (v1 != 1) return 0;
    uint32_t v3 = g_800e806e;
    if (v3 == 3) return 1;
    return 0;
}

/* === 0x8010cbb0 f_RunEvilFlamePigPlateInteractionScript [status=complete, insns=74/74, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_RunEvilFlamePigPlateInteractionScript(uint32_t mips_r4) {
    extern uint8_t g_800bf809, g_800bf8e6, g_800bfa40;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint8_t*)(mips_r4 + 6) = 2;
        f_InitializeActorScript(mips_r4, 0, 0x8010e3b0) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = v1;
        return 0;
    }
    if (v3 == 0) {
        if (v1 != 2) return 0;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v4 = *(uint8_t*)(mips_r4 + 0x70);
        if (v4 != 0xff) return 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        f_EndScriptedInteractionAudio(/* unknown arguments */);
        return 1;
    }
    if (v1 != 0 || g_800bf809 != 0 || *(uint8_t*)(mips_r4 + 0x29) == 0) return 0;
    if (g_800bf8e6 == 0) f_StartEvent(0x32) /* arguments inferred */;
    if (g_800bfa40 != 0) return 0;
    uint8_t v5 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    *(uint8_t*)(mips_r4 + 6) = v5;
    f_BeginScriptedInteractionAudio(1, 4) /* arguments inferred */;
    g_800bfa40 = 1;
    return 0;
}

/* === 0x8010ccd8 f_RunEvilFlamePigPlateCleanupScript [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t f_RunEvilFlamePigPlateCleanupScript(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 6) = 1;
        f_InitializeActorScript(mips_r4, 0, 0x8010e3fc) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        return 0;
    }
    if (v1 != 1) return 0;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
    if (v2 != 0xff) return 0;
    *(uint8_t*)(mips_r4 + 4) = 3;
    f_EndScriptedInteractionAudio(/* unknown arguments */);
    return 1;
}

/* === 0x8010cd68 sub_8010cd68 [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010cd68(uint32_t mips_r4) {
    uint32_t v2, v4, v5, v6, v8;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 == 1) {
        v2 = *(uint32_t*)(mips_r4 + 0x50);
        *(uint32_t*)(mips_r4 + 0x50) = v2 - 1;
        if (v2 == 0) *(uint8_t*)(mips_r4 + 4) = 2;
    } else {
        uint32_t v3 = v1 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v4 == 0) {
            if (v1 != 2) {
                if (v1 == 3) {
                    return f_DestroyActor(mips_r4) /* arguments inferred */;
                }
                return 3;
            }
        } else {
            if (v1 != 0) return v4;
            *(uint8_t*)(mips_r4 + 4) = 1;
            v5 = 0;
            v6 = mips_r4 + 0x50;
            do {
                v5 = v5 + 1;
                *(uint16_t*)v6 = (rand(/* unknown arguments */) & 0xfff) + 0x320;
                uint32_t v7 = v5 ^ 0x80000000;
                v8 = (((v7 ^ 0xffffffff) & 0x8000001c) | ((v7 ^ 0x8000001c ^ 0xffffffff) & (v7 + 0x7fffffe4))) >> 0x1f;
                v6 = v6 + 2;
            } while (v8 != 0);
            *(uint16_t*)(mips_r4 + 0x4e) = 0x4000;
            *(uint32_t*)(mips_r4 + 0x50) = 0x3c;
            v2 = *(uint32_t*)(mips_r4 + 0x50);
            *(uint32_t*)(mips_r4 + 0x50) = v2 - 1;
            if (v2 == 0) *(uint8_t*)(mips_r4 + 4) = 2;
        }
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    uint32_t v9 = 0;
    uint32_t v10 = mips_r4 + 0x50;
    do {
        uint32_t v11 = *(uint16_t*)v10 + 0xffffff9a;
        *(uint16_t*)v10 = v11;
        if ((int32_t)(v11 << 0x10) < 0) {
            uint32_t v12 = *(uint8_t*)(mips_r4 + 4);
            if (v12 != 1) {
                *(uint16_t*)v10 = 0;
            } else {
                *(uint16_t*)v10 = (rand(/* unknown arguments */) & 0xfff) + 0x320;
            }
        }
        v9 = v9 + 1;
        uint32_t v13 = v9 ^ 0x80000000;
        v4 = (((v13 ^ 0xffffffff) & 0x8000001c) | ((v13 ^ 0x8000001c ^ 0xffffffff) & (v13 + 0x7fffffe4))) >> 0x1f;
        v10 = v10 + 2;
    } while (v4 != 0);
    return v4;
}

/* === 0x8010cec4 sub_8010cec4 [status=partial, insns=118/123, opaque=5] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010cec4() {
    extern uint32_t g_1f800084, g_1f800090, g_1f800088;
    uint32_t v16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    uint32_t v1 = unknown_mips_r16_8010cf14;
    do {
        uint32_t v2 = (unknown_mips_r20_8010cf14 << 2) + unknown_mips_r20_8010cf14 + 1;
        uint32_t v3 = *(uint16_t*)v1;
        int32_t v4 = rcos(/* unknown arguments */);
        int32_t v5 = rcos(v2) /* arguments inferred */;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x10) = (uint32_t)((int32_t)((uint64_t)v5 * (uint64_t)v4) >> 12);
        int32_t v6 = rsin(v2) /* arguments inferred */;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x14) = (uint32_t)((int32_t)((uint64_t)v6 * (uint64_t)v4) >> 12);
        uint32_t v7 = rsin(/* unknown arguments */);
        uint64_t v8 = (int32_t)(uint32_t)(int16_t)v3;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x12) = v7;
        uint32_t v9 = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)(int16_t)v7 * v8) >> 12);
        uint32_t v10 = (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r29_8010cf14 + 0x10) * v8) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x12) = v9;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x10) = v10;
        uint32_t v11 = (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r29_8010cf14 + 0x14) * v8) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x14) = v11;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x10) = v10 + *(uint16_t*)(unknown_mips_r21_8010cf14 + 0x2c);
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x12) = v9 + *(uint16_t*)(unknown_mips_r21_8010cf14 + 0x2e);
        uint16_t v12 = v11 + *(uint16_t*)(unknown_mips_r21_8010cf14 + 0x30);
        uint32_t v13 = (uint32_t)((int32_t)(v3 << 0x10) >> 19) ^ 0x80000000;
        uint32_t v14 = (((v13 ^ 0xffffffff) & 0x80000100) | ((v13 ^ 0x80000100 ^ 0xffffffff) & (v13 + 0x7fffff00))) >> 0x1f;
        *(uint16_t*)(unknown_mips_r29_8010cf14 + 0x14) = v12;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        if (f_ProjectEffectPointToScreenAndDepth(0xfffffff6) /* arguments inferred */ == 0) {
            g_1f800090 = unknown_mips_r19_8010d02c << 4;
            g_1f800088 = g_1f800084;
            f_DrawProjectedSpriteDefinitionStream(/* unknown arguments */);
        }
        uint32_t v15 = (unknown_mips_r23_8010d02c + 1) ^ 0x80000000;
        v16 = (((v15 ^ 0xffffffff) & 0x8000001c) | ((v15 ^ 0x8000001c ^ 0xffffffff) & (v15 + 0x7fffffe4))) >> 0x1f;
        v1 = unknown_mips_r22_8010d02c + 2;
    } while (v16 != 0);
    return v16;
}

/* === 0x8010d0b0 sub_8010d0b0 [status=partial, insns=143/151, opaque=7] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_8010d0b0() {
    extern uint32_t g_1f800084, g_1f800088, g_1f800090;
    uint32_t v5, v24;
    int32_t v2;
    int32_t v3;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    uint32_t v1 = 0;
    do {
        v2 = rcos(v1) /* arguments inferred */;
        v3 = rsin(v1) /* arguments inferred */;
        uint32_t v4 = (uint32_t)(v3 >> 8);
        if ((int32_t)v4 > 0) {
            v5 = (v4 == 0 ? __unmodeled_mips_quotient(0x1000, v4) : (uint32_t)((int32_t)0x1000 / (int32_t)v4));
            if (v4 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        } else {
            v5 = 0x1000;
        }
        uint32_t v6 = v5 ^ 0x80000000;
        uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80001000) | ((v6 ^ 0x80001000 ^ 0xffffffff) & (v6 + 0x7ffff000))) >> 0x1f;
        if (v7 != 0) {
            while (true) {
                int32_t v8 = rcos(/* unknown arguments */);
                int32_t v9 = rsin(/* unknown arguments */);
                int32_t v10 = (uint32_t)*(uint16_t*)(unknown_mips_r19_8010d0f4 + 0x4e) << 0x10;
                uint32_t v11 = (uint32_t)(v10 >> 16);
                uint64_t v12 = (int32_t)(uint32_t)((int32_t)((uint64_t)v3 * (uint64_t)(int32_t)v11) >> 12);
                uint32_t v13 = (uint32_t)((int32_t)((uint64_t)v2 * (uint64_t)(int32_t)v11) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x12) = v13;
                uint32_t v14 = (uint32_t)((int32_t)((uint64_t)v8 * v12) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x10) = v14;
                uint32_t v15 = (uint32_t)((int32_t)((uint64_t)v9 * v12) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x14) = v15;
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x10) = v14 + *(uint16_t*)(unknown_mips_r19_8010d0f4 + 0x2c);
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x12) = v13 + *(uint16_t*)(unknown_mips_r19_8010d0f4 + 0x2e);
                uint16_t v16 = v15 + *(uint16_t*)(unknown_mips_r19_8010d0f4 + 0x30);
                uint32_t v17 = v11 ^ 0x80000000;
                uint32_t v18 = (((v17 ^ 0xffffffff) & 0x800001f4) | ((v17 ^ 0x800001f4 ^ 0xffffffff) & (v17 + 0x7ffffe0c))) >> 0x1f;
                *(uint16_t*)(unknown_mips_r29_8010d0f4 + 0x14) = v16;
                if (v18 == 0) {
                    uint32_t v19 = ((v11 - 0x1f4) << 4) ^ 0x80000000;
                    uint32_t v20 = (((v19 ^ 0xffffffff) & 0x80001001) | ((v19 ^ 0x80001001 ^ 0xffffffff) & (v19 + 0x7fffefff))) >> 0x1f;
                }
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if (f_ProjectEffectPointToScreenAndDepth(0) /* arguments inferred */ == 0) {
                    g_1f800088 = g_1f800084;
                    g_1f800090 = unknown_mips_r16_8010d26c + (rand(/* unknown arguments */) & 0x3ff);
                    f_DrawProjectedSpriteDefinitionStream(/* unknown arguments */);
                }
                uint32_t v21 = (unknown_mips_r17_8010d26c + unknown_mips_r18_8010d26c + unknown_mips_r18_8010d26c) ^ 0x80000000;
                uint32_t v22 = (((v21 ^ 0xffffffff) & 0x80001000) | ((v21 ^ 0x80001000 ^ 0xffffffff) & (v21 + 0x7ffff000))) >> 0x1f;
                if (v22 == 0) {
                    v1 = unknown_mips_r20_8010d26c;
                    break;
                }
                v2 = unknown_mips_r22_8010d26c;
                v3 = unknown_mips_r21_8010d26c;
            }
        }
        v1 = v1 + 0x100;
        uint32_t v23 = v1 ^ 0x80000000;
        v24 = (((v23 ^ 0xffffffff) & 0x80000800) | ((v23 ^ 0x80000800 ^ 0xffffffff) & (v23 + 0x7ffff800))) >> 0x1f;
    } while (v24 != 0);
    return v24;
}

/* === 0x8010d30c sub_8010d30c [status=partial, insns=174/179, opaque=5] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010d30c() {
    extern uint16_t g_1f80017c;
    extern uint32_t g_1f800084, g_1f800088, g_8009dc8c, g_1f800090;
    uint32_t v20, v26;
    int32_t v22;
    int32_t v23;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    *(uint32_t*)(unknown_mips_r29_8010d354 + 0x18) = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r20_8010d354 + 0x50) - (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r20_8010d354 + 0x2c);
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r16_8010d354 + 4) - (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r20_8010d354 + 0x30);
    *(uint32_t*)(unknown_mips_r29_8010d354 + 0x1c) = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r16_8010d354 + 2) - (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r20_8010d354 + 0x2e);
    *(uint32_t*)(unknown_mips_r29_8010d354 + 0x20) = v1;
    uint32_t v2 = 0;
    uint32_t v3 = 0;
    do {
        uint32_t v4 = g_1f80017c;
        uint32_t v5 = (v3 - (v4 << 4) + ((uint32_t)*(uint8_t*)(unknown_mips_r20_8010d354 + 3) << 8)) & 0xfff;
        uint32_t v6 = (v2 + (v4 << 7)) & 0xfff;
        int32_t v7 = rsin(v5, v6) /* arguments inferred */;
        int32_t v8 = rcos(v5) /* arguments inferred */;
        uint32_t v9 = (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)v8) >> 12);
        int32_t v10 = rsin(v5) /* arguments inferred */;
        uint32_t v11 = (g_1f80017c + v3) << 6;
        uint32_t v12 = (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)v10) >> 12);
        int32_t v13 = rcos(v11) /* arguments inferred */;
        uint64_t v14 = (int32_t)v3;
        uint32_t v15 = *(uint16_t*)(unknown_mips_r20_8010d354 + 0x2c) + (uint32_t)((int32_t)((uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r29_8010d354 + 0x18) * v14) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x10) = v15;
        uint32_t v16 = *(uint16_t*)(unknown_mips_r20_8010d354 + 0x2e) + (uint32_t)((int32_t)((uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r29_8010d354 + 0x1c) * v14) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x12) = v16;
        uint32_t v17 = *(uint16_t*)(unknown_mips_r20_8010d354 + 0x30);
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x10) = v15 + (uint32_t)((int32_t)((v9 << 2) + v9) >> 10);
        uint32_t v18 = (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)v13) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x12) = v16 + (uint32_t)((int32_t)((v18 << 2) + v18) >> 10);
        uint32_t v19 = v17 + (uint32_t)((int32_t)((uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r29_8010d354 + 0x20) * v14) >> 12);
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x14) = v19;
        *(uint16_t*)(unknown_mips_r29_8010d354 + 0x14) = v19 + (uint32_t)((int32_t)((v12 << 2) + v12) >> 10);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        if (f_ProjectEffectPointToScreenAndDepth(0xfffffff6) /* arguments inferred */ == 0 && (v20 = (((unknown_mips_r19_8010d4d8 ^ 0xffffffff) & *(uint32_t*)(unknown_mips_r20_8010d4d8 + 0x58)) | ((unknown_mips_r19_8010d4d8 ^ *(uint32_t*)(unknown_mips_r20_8010d4d8 + 0x58) ^ 0xffffffff) & (unknown_mips_r19_8010d4d8 - *(uint32_t*)(unknown_mips_r20_8010d4d8 + 0x58)))) >> 0x1f) != 0) {
            uint32_t v21 = ((((unknown_mips_r21_8010d4d8 - 0x781) ^ 0xffffffff) & 0xff) | (((unknown_mips_r21_8010d4d8 - 0x781) ^ 0xff ^ 0xffffffff) & (unknown_mips_r21_8010d4d8 - 0x880))) >> 0x1f;
            if (v21 == 0) {
                v22 = g_1f800084;
                v23 = (unknown_mips_r22_8010d4d8 & 0xff) + 0x180;
            } else {
                v22 = g_1f800084;
                v23 = (unknown_mips_r22_8010d4d8 & 0x1ff) + 0x300;
            }
            uint32_t v24 = (uint32_t)((int32_t)((uint64_t)v22 * (uint64_t)v23) >> 10);
            g_1f800088 = v24;
            g_1f800084 = v24;
            g_1f800090 = 0;
            f_DrawProjectedSpriteDefinitionStream((unknown_mips_r30_8010d4d8 << 3) - 0x7ff62370, g_8009dc8c) /* arguments inferred */;
        }
        v2 = unknown_mips_r23_8010d4d8 + 0x1766c;
        v3 = unknown_mips_r19_8010d4d8 + 0x7c;
        uint32_t v25 = v3 ^ 0x80000000;
        v26 = (((v25 ^ 0xffffffff) & 0x80001000) | ((v25 ^ 0x80001000 ^ 0xffffffff) & (v25 + 0x7ffff000))) >> 0x1f;
    } while (v26 != 0);
    return v26;
}

/* === 0x8010d5d8 sub_8010d5d8 [status=complete, insns=127/127, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8010d5d8(uint32_t mips_r4) {
    extern uint16_t g_1f80017c;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 != 2) {
                if (v1 == 3) {
                    return f_DestroyActor(mips_r4) /* arguments inferred */;
                }
                return 3;
            }
            v4 = *(uint8_t*)(mips_r4 + 5);
            if (*(uint8_t*)(mips_r4 + 5) == 0) {
                *(uint8_t*)(mips_r4 + 5) = 1;
            } else if (v4 != 1) {
                return v4;
            }
            int32_t v5 = *(uint32_t*)(mips_r4 + 0x50) - 0x10;
            *(uint32_t*)(mips_r4 + 0x50) = v5;
            if (v5 < 0) *(uint32_t*)(mips_r4 + 0x50) = 0;
            uint32_t v6 = *(uint32_t*)(mips_r4 + 0x54) - 0x10;
            uint32_t v7 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
            *(uint8_t*)(mips_r4 + 6) = v7;
            uint32_t v8 = ((((v7 & 0xff) ^ 0xffffffff) & 0x11) | (((v7 & 0xff) ^ 0x11 ^ 0xffffffff) & ((v7 & 0xff) - 0x11))) >> 0x1f;
            *(uint32_t*)(mips_r4 + 0x54) = v6;
            if (v8 == 0) *(uint8_t*)(mips_r4 + 4) = 3;
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        if (v1 != 0) return 0x100;
        *(uint32_t*)(mips_r4 + 0x50) = *(uint32_t*)(mips_r4 + 0x54) = 0x100;
        *(uint8_t*)(mips_r4 + 1) = *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x4c) = 0;
        *(uint16_t*)(mips_r4 + 0x4e) = 0x78;
    }
    uint16_t v9 = g_1f80017c;
    uint32_t v10 = ((uint64_t)v9 * 0x6c16c16d) >> 0x20;
    uint32_t v11 = (v10 + ((v9 - v10) >> 1)) >> 5;
    uint32_t v12 = (v11 << 1) + v11;
    uint32_t v13 = (v9 - ((v12 << 4) - v12)) & 0xffff;
    if (v13 == 0) {
        int32_t v14 = rand(v11, v13) /* arguments inferred */;
        uint32_t v15 = (int8_t)*(uint8_t*)(((uint32_t)(v14 >> 9) & 6) - 0x7fef6f90);
        f_PlaySoundEffect(0x38, v15, 0) /* arguments inferred */;
    }
    *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x38);
    if (*(uint32_t*)(mips_r4 + 0x38) == 0) *(uint32_t*)(mips_r4 + 0x34) = 0x8010e548;
    uint32_t v16 = g_1f80017c;
    int32_t v17 = rcos(v16 >> 7) /* arguments inferred */;
    uint32_t v18 = (uint32_t)g_1f80017c >> 4;
    uint16_t v19 = *(uint16_t*)(mips_r4 + 0x48) + (uint32_t)(v17 >> 5);
    *(uint16_t*)(mips_r4 + 0x48) = v19;
    int32_t v20 = rcos(v18) /* arguments inferred */;
    uint32_t v21 = (uint32_t)g_1f80017c << 1;
    uint16_t v22 = *(uint16_t*)(mips_r4 + 0x4a) + (uint32_t)(v20 >> 7);
    *(uint16_t*)(mips_r4 + 0x4a) = v22;
    int32_t v23 = rcos(v21) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 1) = 1;
    v4 = (uint32_t)(v23 >> 6);
    uint16_t v24 = *(uint16_t*)(mips_r4 + 0x4c) + v4;
    *(uint16_t*)(mips_r4 + 0x4c) = v24;
    return v4;
}

/* === 0x8010d7d4 f_DrawEvilPigPortalCrossQuads [status=complete, insns=79/79, opaque=0] === */
uint32_t f_DrawEvilPigPortalCrossQuads(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_800ed8c8;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r29 + 0x14);
    if ((int32_t)v2 <= 0) return mips_r4;
    uint32_t v3 = ((*(uint32_t*)(mips_r29 + 0x14) | 0x2e00) << 0x10) | ((v2 << 8) | v2);
    uint16_t v4 = ((*(uint32_t*)(mips_r29 + 0x18) + 0x1f0) << 6) | 0x17;
    *(uint8_t*)(mips_r4 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc) = 0xb9;
    *(uint8_t*)(mips_r4 + 0x24) = *(uint8_t*)(mips_r4 + 0x14) = 0xe7;
    *(uint8_t*)(mips_r4 + 0x15) = *(uint8_t*)(mips_r4 + 0xd) = 0x51;
    *(uint8_t*)(mips_r4 + 0x25) = *(uint8_t*)(mips_r4 + 0x1d) = 0x67;
    *(uint32_t*)(mips_r4 + 4) = v3;
    uint32_t v5 = g_800ed8c8;
    *(uint16_t*)(mips_r4 + 0x16) = 0x35;
    uint16_t v6 = v4;
    *(uint16_t*)(mips_r4 + 0xe) = v6;
    *(uint16_t*)(mips_r4 + 0x18) = mips_r5 - mips_r7;
    *(uint16_t*)(mips_r4 + 8) = mips_r5 - mips_r7;
    *(uint16_t*)(mips_r4 + 0x20) = mips_r5 + mips_r7;
    *(uint16_t*)(mips_r4 + 0x10) = mips_r5 + mips_r7;
    uint16_t v7 = mips_r6 - v1;
    *(uint16_t*)(mips_r4 + 0x12) = *(uint16_t*)(mips_r4 + 0xa) = v7;
    *(uint16_t*)(mips_r4 + 0x22) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x1a) = mips_r6;
    uint32_t v8 = v5 + 0x10;
    *(uint32_t*)mips_r4 = *(uint32_t*)v8 | 0x9000000;
    *(uint32_t*)v8 = mips_r4;
    *(uint8_t*)(mips_r4 + 0x44) = *(uint8_t*)(mips_r4 + 0x34) = 0xb9;
    *(uint8_t*)(mips_r4 + 0x4c) = *(uint8_t*)(mips_r4 + 0x3c) = 0xe7;
    *(uint8_t*)(mips_r4 + 0x3d) = *(uint8_t*)(mips_r4 + 0x35) = 0x67;
    *(uint8_t*)(mips_r4 + 0x4d) = *(uint8_t*)(mips_r4 + 0x45) = 0x51;
    *(uint32_t*)(mips_r4 + 0x2c) = v3;
    *(uint16_t*)(mips_r4 + 0x3e) = 0x35;
    *(uint16_t*)(mips_r4 + 0x36) = v6;
    uint32_t v9 = g_800ed8c8;
    *(uint16_t*)(mips_r4 + 0x40) = mips_r5 - mips_r7;
    *(uint16_t*)(mips_r4 + 0x30) = mips_r5 - mips_r7;
    *(uint16_t*)(mips_r4 + 0x48) = mips_r5 + mips_r7;
    *(uint16_t*)(mips_r4 + 0x38) = mips_r5 + mips_r7;
    *(uint16_t*)(mips_r4 + 0x3a) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x32) = mips_r6;
    uint16_t v10 = mips_r6 + v1;
    *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(mips_r4 + 0x42) = v10;
    uint32_t v11 = v9 + 0x10;
    *(uint32_t*)(mips_r4 + 0x28) = *(uint32_t*)v11 | 0x9000000;
    *(uint32_t*)v11 = mips_r4 + 0x28;
    return mips_r4 + 0x50;
}

/* === 0x8010d910 sub_8010d910 [status=partial, insns=309/327, opaque=17] === */
// assumes: mips_o32 at 19 calls with inferred arguments
uint32_t sub_8010d910(uint32_t mips_r4) {
    extern uint16_t g_1f80017c;
    extern uint32_t g_800bf544, g_1f800088, g_8010e530, g_1f800090;
    extern int32_t g_1f800084;
    uint32_t v3, v42;
    int32_t v39;
    int32_t v40;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint16_t*)(mips_r29 - 0x48) = *(uint16_t*)(mips_r4 + 0x2c);
    *(uint16_t*)(mips_r29 - 0x46) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r29 - 0x44) = *(uint16_t*)(mips_r4 + 0x30);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    *(uint32_t*)unknown_mips_r2_8010d988 = unknown_mips_r12_8010d988;
    uint32_t v1 = unknown_mips_r29_8010d988 + 0x28;
    if ((int32_t)*(uint32_t*)(unknown_mips_r29_8010d988 + 0x38) < 0) return v1;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    uint32_t v2 = (int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x28);
    v3 = ((int32_t)v2 >= 0) ? unknown_mips_r20_8010d9a4 : v2;
    uint32_t v4 = (int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x2a);
    uint32_t v5 = v2 ^ 0x80000000;
    uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000140) | ((v5 ^ 0x80000140 ^ 0xffffffff) & (v5 + 0x7ffffec0))) >> 0x1f;
    if ((int32_t)v4 < 0) v3 = v3 + v4;
    uint32_t v7 = v4 ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x800000f0) | ((v7 ^ 0x800000f0 ^ 0xffffffff) & (v7 + 0x7fffff10))) >> 0x1f;
    if (v6 == 0) v3 = v3 + 0x140 - v2;
    uint32_t v9 = v3 ^ 0x80000000;
    uint32_t v10 = (((v9 ^ 0xffffffff) & 0x7fffffce) | ((v9 ^ 0x7fffffce ^ 0xffffffff) & (v9 - 0x7fffffce))) >> 0x1f;
    if (v8 == 0) {
        v3 = v3 + 0xf0 - v4;
        uint32_t v11 = v3 ^ 0x80000000;
        v10 = (((v11 ^ 0xffffffff) & 0x7fffffce) | ((v11 ^ 0x7fffffce ^ 0xffffffff) & (v11 - 0x7fffffce))) >> 0x1f;
    }
    if (v10 != 0) return 0xa0;
    uint32_t v12 = 0xa0 - v2;
    uint32_t v13 = 0x78 - v4;
    uint32_t v14 = *(uint8_t*)(unknown_mips_r22_8010d9a4 + 4);
    if (v14 == 1) {
        uint32_t v15 = g_800bf544;
        uint32_t v16 = v3 + (rand(/* unknown arguments */) & 0x1f);
        uint32_t v17 = (int16_t)(v16 + 0x30);
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x10) = 0xc;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x14) = v17;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x18) = 6;
        uint32_t v18 = (int16_t)((uint32_t)((int32_t)((v12 << 3) - v12) >> 3) + (int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x28));
        int32_t v19 = ((uint32_t)((int32_t)((v13 << 3) - v13) >> 3) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x2a)) << 0x10;
        uint32_t v20 = f_DrawEvilPigPortalCrossQuads(v15, v18, (uint32_t)(v19 >> 16), 0xc) /* arguments inferred */;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x14) = v17;
        int32_t v21 = (v12 << 1) + v12;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x10) = 0x20;
        int32_t v22 = (v13 << 1) + v13;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x18) = 6;
        uint32_t v23 = (int16_t)((uint32_t)(v21 >> 3) + (int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x28));
        int32_t v24 = ((uint32_t)(v22 >> 3) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x2a)) << 0x10;
        uint32_t v25 = f_DrawEvilPigPortalCrossQuads(v20, v23, (uint32_t)(v24 >> 16), 0x20) /* arguments inferred */;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x10) = 0x30;
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x14) = (int16_t)(v16 + 0x28);
        *(uint32_t*)(unknown_mips_r29_8010d9a4 + 0x18) = 7;
        uint32_t v26 = (int16_t)((uint32_t)(v21 >> 1) + (int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x28));
        int32_t v27 = ((uint32_t)(v22 >> 1) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r29_8010d9a4 + 0x2a)) << 0x10;
        g_800bf544 = f_DrawEvilPigPortalCrossQuads(v25, v26, (uint32_t)(v27 >> 16), 0x30) /* arguments inferred */;
    }
    v1 = *(uint32_t*)(unknown_mips_r22_8010d9a4 + 0x34);
    if (v1 == 0) return v1;
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    uint32_t v28 = (int16_t)*(uint16_t*)(unknown_mips_r22_8010db84 + 0x32);
    if (f_ProjectEffectPointToScreenAndDepth(v28) /* arguments inferred */ != 0) {
        return f_ResolveEffectEightByteStreamPayload(/* unknown arguments */);
    }
    uint64_t v29 = (int32_t)*(uint32_t*)(unknown_mips_r17_8010db84 + 0x84);
    uint32_t v30 = v29 * (uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r22_8010db84 + 0x50);
    *(uint32_t*)(unknown_mips_r18_8010db84 + 0x88) = (uint32_t)(v29 * (uint64_t)(int32_t)*(uint32_t*)(unknown_mips_r22_8010db84 + 0x54)) >> 8;
    uint32_t v31 = v30 >> 8;
    *(uint32_t*)(unknown_mips_r17_8010db84 + 0x84) = v31;
    uint32_t v32 = rand(/* unknown arguments */);
    uint32_t v33 = ((0x100 - *(uint32_t*)(unknown_mips_r22_8010db84 + 0x50)) << 4) + (v32 & 0x3ff);
    *(uint32_t*)(unknown_mips_r30_8010db84 + 0x90) = v33;
    *(uint32_t*)(unknown_mips_r22_8010db84 + 0x38) = sub_800328bc(/* unknown arguments */);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    uint32_t v34 = 0x1000;
    uint32_t v35 = 0;
    while (true) {
        uint32_t v36 = g_1f80017c;
        uint32_t v37 = rcos(v36 << 6) /* arguments inferred */;
        uint32_t v38 = (uint32_t)((int32_t)(v37 << 7) >> 12) + v35;
        v39 = rcos(v38) /* arguments inferred */;
        v40 = rsin(v38) /* arguments inferred */;
        uint32_t v41 = (uint32_t)(v40 >> 9);
        if ((int32_t)v41 <= 0) {
            v42 = 0x1000;
        } else {
            v42 = (v41 == 0 || (v34 == 0x80000000 && v41 == 0xffffffff) ? __unmodeled_mips_quotient(v34, v41) : (uint32_t)((int32_t)v34 / (int32_t)v41));
            if (v41 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            if (v41 == 0xffffffff && v34 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        }
        uint32_t v43 = v42 ^ 0x80000000;
        uint32_t v44 = (((v43 ^ 0xffffffff) & 0x80001000) | ((v43 ^ 0x80001000 ^ 0xffffffff) & (v43 + 0x7ffff000))) >> 0x1f;
        if (v44 != 0) {
            while (true) {
                int32_t v45 = rcos(/* unknown arguments */);
                int32_t v46 = rsin(/* unknown arguments */);
                uint64_t v47 = (int16_t)*(uint16_t*)(unknown_mips_r18_8010dc28 + 0x4e);
                uint64_t v48 = (int32_t)(uint32_t)((int32_t)((uint64_t)v40 * v47) >> 12);
                uint32_t v49 = (uint32_t)((int32_t)((uint64_t)v39 * v47) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x32) = v49;
                uint32_t v50 = (uint32_t)((int32_t)((uint64_t)v45 * v48) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x30) = v50;
                uint32_t v51 = (uint32_t)((int32_t)((uint64_t)v46 * v48) >> 12);
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x34) = v51;
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x30) = v50 + *(uint16_t*)(unknown_mips_r18_8010dc28 + 0x2c);
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x32) = v49 + *(uint16_t*)(unknown_mips_r18_8010dc28 + 0x2e);
                *(uint16_t*)(unknown_mips_r29_8010dc28 + 0x34) = v51 + *(uint16_t*)(unknown_mips_r18_8010dc28 + 0x30);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if (f_ProjectEffectPointToScreenAndDepth(0) /* arguments inferred */ == 0) {
                    uint32_t v52 = (uint32_t)(g_1f800084 >> 2);
                    g_1f800084 = v52;
                    g_1f800088 = v52;
                    g_1f800090 = unknown_mips_r16_8010dd80 + (rand(/* unknown arguments */) & 0x7ff);
                    f_DrawProjectedSpriteDefinitionStream(0x8010e534, g_8010e530) /* arguments inferred */;
                }
                uint32_t v53 = (unknown_mips_r17_8010dd80 + unknown_mips_r19_8010dd80 + unknown_mips_r19_8010dd80) ^ 0x80000000;
                uint32_t v54 = (((v53 ^ 0xffffffff) & 0x80001000) | ((v53 ^ 0x80001000 ^ 0xffffffff) & (v53 + 0x7ffff000))) >> 0x1f;
                if (v54 == 0) {
                    v34 = unknown_mips_r23_8010dd80;
                    v35 = unknown_mips_r20_8010dd80;
                    break;
                }
                v39 = unknown_mips_r22_8010dd80;
                v40 = unknown_mips_r21_8010dd80;
            }
        }
        v35 = v35 + 0x100;
        uint32_t v55 = v35 ^ 0x80000000;
        uint32_t v56 = (((v55 ^ 0xffffffff) & 0x80000800) | ((v55 ^ 0x80000800 ^ 0xffffffff) & (v55 + 0x7ffff800))) >> 0x1f;
        if (v56 == 0) {
            v1 = 0x1f800000;
            break;
        }
    }
    return v1;
}

/* === 0x8010de2c sub_8010de2c [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010de2c(uint32_t mips_r4) {
    uint16_t v9;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v4 == 0) {
            v4 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
            if (v4 == 0) return v4;
            return f_DestroyActor(mips_r4, 1) /* arguments inferred */;
        }
        if (v1 != 0) return v4;
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint16_t*)(mips_r4 + 0x4e) = 0;
    }
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 0x4e);
    uint32_t v6 = *(uint16_t*)(mips_r4 + 0x4e);
    *(uint8_t*)(mips_r4 + 1) = 1;
    uint32_t v7 = v5 ^ 0x80000000;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x800001d6) | ((v7 ^ 0x800001d6 ^ 0xffffffff) & (v7 + 0x7ffffe2a))) >> 0x1f;
    v9 = (v8 == 0) ? v6 + 6 : v6 + (uint32_t)((int32_t)(0x1f4 - v5) >> 2);
    *(uint16_t*)(mips_r4 + 0x4e) = v9;
    uint32_t v10 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4e) ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x800003e8) | ((v10 ^ 0x800003e8 ^ 0xffffffff) & (v10 + 0x7ffffc18))) >> 0x1f;
    if (v11 != 0) return 2;
    *(uint8_t*)(mips_r4 + 4) = 2;
    return 2;
}

/* === 0x8010dee0 sub_8010dee0 [status=complete, insns=34/34, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010dee0(uint32_t mips_r4) {
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint8_t*)(mips_r4 + 1) = 1;
        v4 = (0x1000 - *(uint32_t*)(mips_r4 + 0x58)) >> 3;
        v5 = *(uint32_t*)(mips_r4 + 0x58) + v4;
        *(uint32_t*)(mips_r4 + 0x58) = v5;
        return v4;
    }
    if (v4 != 0) {
        if (v1 != 0) return v4;
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint32_t*)(mips_r4 + 0x58) = 0;
        *(uint8_t*)(mips_r4 + 1) = 1;
        v4 = (0x1000 - *(uint32_t*)(mips_r4 + 0x58)) >> 3;
        v5 = *(uint32_t*)(mips_r4 + 0x58) + v4;
        *(uint32_t*)(mips_r4 + 0x58) = v5;
        return v4;
    }
    v4 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
    if (v4 == 0) return v4;
    return f_DestroyActor(mips_r4, 1) /* arguments inferred */;
}

/* === 0x8010df68 f_PlayEvilPigDoorStreamedAudioSegment [status=complete, insns=39/39, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_PlayEvilPigDoorStreamedAudioSegment(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f80021c;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint32_t v1 = (int16_t)mips_r4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 == 0) {
        v2 = 0x8010e5a8;
        v3 = 3;
        v4 = 0;
        v5 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
        v6 = g_1f80021c + ((uint32_t)*(uint16_t*)v5 << 5) + (v4 << 5);
        v7 = ((uint32_t)*(uint16_t*)(v5 + 2) + 1) << 5;
        return f_StartStreamedAudioRange(v3, v6, v6 + v7, 0) /* arguments inferred */;
    }
    if (v1 == 1) {
        v2 = 0x8010e5c0;
        v3 = 0xb;
        v4 = 0x3d3;
        v5 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
        v6 = g_1f80021c + ((uint32_t)*(uint16_t*)v5 << 5) + (v4 << 5);
        v7 = ((uint32_t)*(uint16_t*)(v5 + 2) + 1) << 5;
        return f_StartStreamedAudioRange(v3, v6, v6 + v7, 0) /* arguments inferred */;
    }
    return 0x80110000;
}

