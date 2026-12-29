/*
 * Tomba! 2 (USA, SCUS-94454) — A03
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + A03@0x80108f9c)
 * Range: 0x80108f9c..0x8011c208
 * Functions: 83 | Status: {'partial': 39, 'complete': 44}
 * Instructions: 12499/12683 exact (165 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 f_UpdateTombaTrolleyRaceActor [status=partial, insns=431/431, opaque=0] === */
// assumes: mips_o32 at 27 calls with inferred arguments
uint32_t f_UpdateTombaTrolleyRaceActor(uint32_t mips_r4) {
    extern uint8_t g_800bf80e, g_800bf839, g_800bf80d, g_800bf808, g_800bf907, g_800bf9fb, g_800bf909, g_800bf81e;
    extern uint16_t g_800bf9b6, g_800bf9b8, g_800bf9f6, g_1f800160, g_1f800162, g_1f800164, g_1f80016a, g_1f800168;
    extern uint32_t g_800ecfa4;
    bool v24;
    uint8_t v19;
    uint16_t v17;
    uint32_t v18, v25, v27;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint8_t v4 = *(uint8_t*)(mips_r4 + 5);
        if (v4 != 0 && v4 == v1) *(uint16_t*)(mips_r4 + 0x40) = (uint32_t)*(uint16_t*)(mips_r4 + 0x40) + 1;
        uint32_t v5 = *(uint32_t*)(mips_r4 + 0x10);
        uint32_t v6 = *(uint8_t*)(v5 + 4);
        if (v6 == 1) {
            uint32_t v7 = *(uint8_t*)(v5 + 5);
            uint32_t v8 = (((v7 ^ 0xffffffff) & 6) | ((v7 ^ 6 ^ 0xffffffff) & (v7 - 6))) >> 0x1f;
            if (v8 != 0) {
                *(uint16_t*)(mips_r4 + 0x84) = 0x60;
            } else {
                uint8_t v9 = *(uint8_t*)(mips_r4 + 6);
                uint32_t v10 = v9 ^ 0x80000000;
                uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000002) | ((v10 ^ 0x80000002 ^ 0xffffffff) & (v10 + 0x7ffffffe))) >> 0x1f;
                if (v9 == v6) {
                    uint32_t v12 = 0xb - (uint32_t)(int16_t)*(uint16_t*)(v5 + 0x76);
                    uint32_t v13 = *(uint8_t*)(mips_r4 + 0x46);
                    if (v13 != (v12 & 0xff)) {
                        *(uint8_t*)(mips_r4 + 0x46) = v12;
                        sub_80054790(mips_r4, v12) /* arguments inferred */;
                        f_StartActorSkeletalAnimation(mips_r4, 0x8011c0e8, v12) /* arguments inferred */;
                    }
                    *(uint16_t*)(mips_r4 + 0x84) = 0x60;
                    int32_t v14 = (int16_t)*(uint16_t*)(v5 + 0x4a);
                    if (v14 >= 0) {
                        *(uint16_t*)(mips_r4 + 0x4a) = 0x1400;
                        uint32_t v15 = *(uint8_t*)(mips_r4 + 0x46);
                        uint8_t v16 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                        *(uint8_t*)(mips_r4 + 6) = v16;
                        if (v15 != v9) {
                            *(uint8_t*)(mips_r4 + 0x46) = v9;
                            sub_80054790(mips_r4, 1) /* arguments inferred */;
                            f_StartActorSkeletalAnimationBlend(mips_r4, 0x8011c0e8, 1, 4) /* arguments inferred */;
                        }
                        v17 = *(uint16_t*)(mips_r4 + 0x84) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 24);
                        v18 = *(uint16_t*)(mips_r4 + 0x4a) + 0xffffff25;
                        *(uint16_t*)(mips_r4 + 0x4a) = v18;
                        *(uint16_t*)(mips_r4 + 0x84) = v17;
                        if ((int32_t)(v18 << 0x10) < 0) {
                            v19 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                            *(uint8_t*)(mips_r4 + 6) = v19;
                        }
                    }
                } else if (v11 == 0) {
                    if (v9 == 2) {
                        v17 = *(uint16_t*)(mips_r4 + 0x84) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 24);
                        v18 = *(uint16_t*)(mips_r4 + 0x4a) + 0xffffff25;
                        *(uint16_t*)(mips_r4 + 0x4a) = v18;
                        *(uint16_t*)(mips_r4 + 0x84) = v17;
                        if ((int32_t)(v18 << 0x10) < 0) {
                            v19 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                            *(uint8_t*)(mips_r4 + 6) = v19;
                        }
                    } else if (v9 == 3) {
                        *(uint16_t*)(mips_r4 + 0x84) = *(uint16_t*)(mips_r4 + 0x84) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 24);
                        uint16_t v20 = (uint32_t)*(uint16_t*)(mips_r4 + 0x4a) - 0xdb;
                        uint32_t v21 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x84) ^ 0x80000000;
                        uint32_t v22 = (((v21 ^ 0xffffffff) & 0x80000060) | ((v21 ^ 0x80000060 ^ 0xffffffff) & (v21 + 0x7fffffa0))) >> 0x1f;
                        *(uint16_t*)(mips_r4 + 0x4a) = v20;
                        if (v22 != 0) {
                            uint32_t v23 = *(uint8_t*)(mips_r4 + 0x46);
                            if (v23 != v9) {
                                *(uint8_t*)(mips_r4 + 0x46) = v9;
                                sub_80054790(mips_r4, 3) /* arguments inferred */;
                                f_StartActorSkeletalAnimationBlend(mips_r4, 0x8011c0e8, 3, 4) /* arguments inferred */;
                            }
                            v19 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                            *(uint8_t*)(mips_r4 + 6) = v19;
                        }
                    } else {
                        *(uint16_t*)(mips_r4 + 0x84) = 0x60;
                        v24 = (uint32_t)*(uint8_t*)(v5 + 0x72) & 1;
                        if (v24 != 0 && (v25 = (uint32_t)(int16_t)*(uint16_t*)(*(uint32_t*)(v5 + 0x60) + 6) & 0x8000) == 0) *(uint8_t*)(mips_r4 + 6) = 0;
                    }
                } else if (v9 == 0) {
                    bool v26 = (uint32_t)*(uint8_t*)(v5 + 0x72) & 1;
                    if (v26 == 0 || (v27 = (uint32_t)(int16_t)*(uint16_t*)(*(uint32_t*)(v5 + 0x60) + 6) & 0x8000) != 0) {
                        v19 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                        *(uint8_t*)(mips_r4 + 6) = v19;
                    } else {
                        uint32_t v28 = 0xb - (uint32_t)(int16_t)*(uint16_t*)(v5 + 0x76);
                        uint32_t v29 = *(uint8_t*)(mips_r4 + 0x46);
                        if (v29 != (v28 & 0xff)) {
                            *(uint8_t*)(mips_r4 + 0x46) = v28;
                            sub_80054790(mips_r4, v28) /* arguments inferred */;
                            f_StartActorSkeletalAnimation(mips_r4, 0x8011c0e8, v28) /* arguments inferred */;
                        }
                        *(uint16_t*)(mips_r4 + 0x84) = 0x60;
                    }
                } else {
                    *(uint16_t*)(mips_r4 + 0x84) = 0x60;
                    v24 = (uint32_t)*(uint8_t*)(v5 + 0x72) & 1;
                    if (v24 != 0 && (v25 = (uint32_t)(int16_t)*(uint16_t*)(*(uint32_t*)(v5 + 0x60) + 6) & 0x8000) == 0) *(uint8_t*)(mips_r4 + 6) = 0;
                }
                f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */;
            }
        }
        if (g_800bf839 == 0) {
            uint32_t v30 = (int8_t)g_800bf80d;
            uint32_t v31 = v30 ^ 0x80000000;
            uint32_t v32 = (((v31 ^ 0xffffffff) & 0x80000002) | ((v31 ^ 0x80000002 ^ 0xffffffff) & (v31 + 0x7ffffffe))) >> 0x1f;
            if (v32 != 0) {
                if (v30 == 1) {
                    g_800bf80d = 2;
                    g_800bf808 = 0;
                    *(uint8_t*)(mips_r4 + 4) = 2;
                    *(uint8_t*)(mips_r4 + 5) = 0;
                    *(uint8_t*)(v5 + 4) = 2;
                    *(uint8_t*)(v5 + 5) = 0;
                    *(uint8_t*)(mips_r4 + 0x2b) = 0;
                } else {
                    uint32_t v33 = f_HasTrolleyPassedFinishTrackNode(v5) /* arguments inferred */;
                    if ((v33 << 0x10) == 0) {
                        uint32_t v34 = *(uint8_t*)(mips_r4 + 5);
                        if (v34 == 1) {
                            uint32_t v35 = g_800bf909;
                            if (v35 != 0xff) {
                                uint32_t v36 = (int16_t)*(uint16_t*)(mips_r4 + 0x40);
                                uint32_t v37 = (int16_t)g_800bf9f6;
                                if (v36 == v37) f_QueueResourceMessage(0x35, 0x41) /* arguments inferred */;
                            }
                            g_800bf81e = 1;
                        }
                    } else {
                        g_800bf80e = 1;
                        g_800bf808 = 0;
                        *(uint8_t*)(mips_r4 + 4) = 2;
                        *(uint8_t*)(mips_r4 + 5) = 4;
                        g_800bf9b6 = *(uint16_t*)(mips_r4 + 0x40);
                        f_CollectTrolleySeedsOfStrength(mips_r4) /* arguments inferred */;
                        uint32_t v38 = g_800bf907;
                        if (v38 != 0xff) {
                            uint32_t v39 = (int16_t)g_800bf9b8;
                            if (v39 != 0) {
                                uint32_t v40 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x40) ^ 0x80000000;
                                uint32_t v41 = v39 ^ 0x80000000;
                                uint32_t v42 = (((v40 ^ 0xffffffff) & v41) | ((v40 ^ v41 ^ 0xffffffff) & (v40 - v41))) >> 0x1f;
                                if (v42 != 0) g_800bf9b8 = *(uint16_t*)(mips_r4 + 0x40);
                            } else {
                                g_800bf9b8 = *(uint16_t*)(mips_r4 + 0x40);
                            }
                            uint32_t v43 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x40) ^ 0x80000000;
                            uint32_t v44 = (uint32_t)(int16_t)g_800bf9f6 ^ 0x80000000;
                            uint32_t v45 = (((v43 ^ 0xffffffff) & v44) | ((v43 ^ v44 ^ 0xffffffff) & (v43 - v44))) >> 0x1f;
                            if (v45 != 0) {
                                g_800bf9f6 = 0x834;
                                *(uint32_t*)(mips_r4 + 0x14) = f_SpawnMovementHintActor(0x18, 3, 0x800c0000) /* arguments inferred */;
                                g_800bf9fb = 4;
                            } else {
                                *(uint32_t*)(mips_r4 + 0x14) = f_SpawnMovementHintActor(0x28, 3, 0x800c0000) /* arguments inferred */;
                                g_800bf9fb = 3;
                                sub_8004fb20(/* unknown arguments */);
                            }
                        } else {
                            uint32_t v46 = g_800bf909;
                            if (v46 == v38) {
                                uint32_t v47 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x40) ^ 0x80000000;
                                uint32_t v48 = (uint32_t)(int16_t)g_800bf9b8 ^ 0x80000000;
                                uint32_t v49 = (((v47 ^ 0xffffffff) & v48) | ((v47 ^ v48 ^ 0xffffffff) & (v47 - v48))) >> 0x1f;
                                if (v49 != 0) {
                                    g_800bf9b8 = *(uint16_t*)(mips_r4 + 0x40);
                                    *(uint32_t*)(mips_r4 + 0x14) = f_SpawnMovementHintActor(0x19, 3) /* arguments inferred */;
                                }
                                g_800bf9fb = 3;
                            } else {
                                uint32_t v50 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x40) ^ 0x80000000;
                                uint32_t v51 = (uint32_t)(int16_t)g_800bf9b8 ^ 0x80000000;
                                uint32_t v52 = (((v50 ^ 0xffffffff) & v51) | ((v50 ^ v51 ^ 0xffffffff) & (v50 - v51))) >> 0x1f;
                                if (v52 != 0) g_800bf9b8 = *(uint16_t*)(mips_r4 + 0x40);
                                uint32_t v53 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x40) ^ 0x80000000;
                                uint32_t v54 = (uint32_t)(int16_t)g_800bf9f6 ^ 0x80000000;
                                uint32_t v55 = (((v53 ^ 0xffffffff) & v54) | ((v53 ^ v54 ^ 0xffffffff) & (v53 - v54))) >> 0x1f;
                                if (v55 != 0) {
                                    *(uint32_t*)(mips_r4 + 0x14) = f_SpawnMovementHintActor(0x18, 3) /* arguments inferred */;
                                    g_800bf9fb = 4;
                                } else {
                                    *(uint32_t*)(mips_r4 + 0x14) = f_SpawnMovementHintActor(0x28, 3) /* arguments inferred */;
                                    g_800bf9fb = 3;
                                    sub_8004fb20(/* unknown arguments */);
                                }
                            }
                        }
                    }
                }
            }
        }
        g_1f800160 = *(uint16_t*)(mips_r4 + 0x2e);
        g_1f800162 = *(uint16_t*)(mips_r4 + 0x32);
        g_1f800164 = *(uint16_t*)(mips_r4 + 0x36);
        g_1f80016a = *(uint16_t*)(mips_r4 + 0x58);
        g_1f800168 = *(uint16_t*)(mips_r4 + 0x56);
        return 0x1f800000;
    }
    if (v3 != 0) {
        if (v1 == 0) {
            f_InitializeTombaPlayerActor(mips_r4, 0) /* arguments inferred */;
            *(uint32_t*)(mips_r4 + 0x3c) = g_800ecfa4;
            uint32_t v56 = *(uint8_t*)(mips_r4 + 0x46);
            *(uint8_t*)(mips_r4 + 1) = 1;
            *(uint16_t*)(mips_r4 + 0x56) = 0;
            *(uint16_t*)(mips_r4 + 0x58) = 0;
            if (v56 != 0xb) {
                *(uint8_t*)(mips_r4 + 0x46) = 0xb;
                sub_80054790(mips_r4, 0xb) /* arguments inferred */;
                f_StartActorSkeletalAnimation(mips_r4, 0x8011c0e8, 0xb) /* arguments inferred */;
            }
            *(uint16_t*)(mips_r4 + 0x42) = 0x3c;
            *(uint16_t*)(mips_r4 + 0x40) = 0;
            g_800bf80e = 0;
            *(uint8_t*)(mips_r4 + 6) = *(uint8_t*)(mips_r4 + 0x2b) = 0;
            *(uint32_t*)(mips_r4 + 0x14) = 0;
            f_ConfigureSoundEffectVoicePartitions(0) /* arguments inferred */;
            f_RefreshSoundEffectHandleLifetime_80075d24(0x11ffc) /* arguments inferred */;
        }
        g_1f800160 = *(uint16_t*)(mips_r4 + 0x2e);
        g_1f800162 = *(uint16_t*)(mips_r4 + 0x32);
        g_1f800164 = *(uint16_t*)(mips_r4 + 0x36);
        g_1f80016a = *(uint16_t*)(mips_r4 + 0x58);
        g_1f800168 = *(uint16_t*)(mips_r4 + 0x56);
        return 0x1f800000;
    }
    if (v1 != 2) {
        g_1f800160 = *(uint16_t*)(mips_r4 + 0x2e);
        g_1f800162 = *(uint16_t*)(mips_r4 + 0x32);
        g_1f800164 = *(uint16_t*)(mips_r4 + 0x36);
        g_1f80016a = *(uint16_t*)(mips_r4 + 0x58);
        g_1f800168 = *(uint16_t*)(mips_r4 + 0x56);
        return 0x1f800000;
    }
    uint32_t v57 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v58 = (((v57 ^ 0xffffffff) & 7) | ((v57 ^ 7 ^ 0xffffffff) & (v57 - 7))) >> 0x1f;
    if (v58 == 0) {
        if (g_800bf80e != 0) {
            uint32_t v59 = 0xb - (uint32_t)(int16_t)*(uint16_t*)(*(uint32_t*)(mips_r4 + 0x10) + 0x76);
            uint32_t v60 = *(uint8_t*)(mips_r4 + 0x46);
            if (v60 != (v59 & 0xff)) {
                *(uint8_t*)(mips_r4 + 0x46) = v59;
                sub_80054790(mips_r4, v59) /* arguments inferred */;
                f_StartActorSkeletalAnimation(mips_r4, 0x8011c0e8, v59) /* arguments inferred */;
            }
            f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */;
        }
        g_1f800160 = *(uint16_t*)(mips_r4 + 0x2e);
        g_1f800162 = *(uint16_t*)(mips_r4 + 0x32);
        g_1f800164 = *(uint16_t*)(mips_r4 + 0x36);
        g_1f80016a = *(uint16_t*)(mips_r4 + 0x58);
        g_1f800168 = *(uint16_t*)(mips_r4 + 0x56);
        return 0x1f800000;
    }
    uint32_t v61 = *(uint32_t*)((v57 << 2) - 0x7fef7060);
    __jump_indirect(v61);
}

/* === 0x80109450 sub_80109450 [status=complete, insns=61/61, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80109450(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    extern uint8_t g_800bf9fb;
    extern uint16_t g_800bf9f6, g_1f800160, g_1f800162, g_1f800164, g_1f80016a, g_1f800168;
    if (mips_r3 != 0) {
        uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r17 + 0x40) ^ 0x80000000;
        uint32_t v2 = mips_r3 ^ 0x80000000;
        uint32_t v3 = (((v1 ^ 0xffffffff) & v2) | ((v1 ^ v2 ^ 0xffffffff) & (v1 - v2))) >> 0x1f;
        if (v3 != 0) *(uint16_t*)(mips_r16 + 0x148) = *(uint16_t*)(mips_r17 + 0x40);
    } else {
        *(uint16_t*)(mips_r18 + 2) = *(uint16_t*)(mips_r17 + 0x40);
    }
    uint32_t v4 = (uint32_t)(int16_t)*(uint16_t*)(mips_r17 + 0x40) ^ 0x80000000;
    uint32_t v5 = (uint32_t)(int16_t)g_800bf9f6 ^ 0x80000000;
    uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
    if (v6 != 0) {
        g_800bf9f6 = 0x834;
        *(uint32_t*)(mips_r17 + 0x14) = f_SpawnMovementHintActor(0x18, 3, 0x800c0000) /* arguments inferred */;
        g_800bf9fb = 4;
    } else {
        *(uint32_t*)(mips_r17 + 0x14) = f_SpawnMovementHintActor(0x28, 3, 0x800c0000) /* arguments inferred */;
        g_800bf9fb = 3;
        sub_8004fb20(/* unknown arguments */);
    }
    g_1f800160 = *(uint16_t*)(mips_r17 + 0x2e);
    g_1f800162 = *(uint16_t*)(mips_r17 + 0x32);
    g_1f800164 = *(uint16_t*)(mips_r17 + 0x36);
    g_1f80016a = *(uint16_t*)(mips_r17 + 0x58);
    g_1f800168 = *(uint16_t*)(mips_r17 + 0x56);
    return 0x1f800000;
}

/* === 0x80109870 f_UpdateTrolleyAttachedModelTransforms [status=complete, insns=214/214, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t f_UpdateTrolleyAttachedModelTransforms(uint32_t mips_r4) {
    uint32_t v24, v25;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 0xb8);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r4 + 0xba);
    uint32_t v3 = *(uint32_t*)(mips_r4 + 0x10);
    uint32_t v4 = (int16_t)*(uint16_t*)(mips_r4 + 0xbc);
    *(uint16_t*)(mips_r4 + 0x98) = *(uint16_t*)(v3 + 0x98);
    *(uint16_t*)(mips_r4 + 0x9e) = *(uint16_t*)(v3 + 0x9e);
    *(uint16_t*)(mips_r4 + 0xa4) = *(uint16_t*)(v3 + 0xa4);
    *(uint16_t*)(mips_r4 + 0x9a) = *(uint16_t*)(v3 + 0x9a);
    *(uint16_t*)(mips_r4 + 0xa0) = *(uint16_t*)(v3 + 0xa0);
    *(uint16_t*)(mips_r4 + 0xa6) = *(uint16_t*)(v3 + 0xa6);
    *(uint16_t*)(mips_r4 + 0x9c) = *(uint16_t*)(v3 + 0x9c);
    *(uint16_t*)(mips_r4 + 0xa2) = *(uint16_t*)(v3 + 0xa2);
    *(uint16_t*)(mips_r4 + 0xa8) = *(uint16_t*)(v3 + 0xa8);
    f_SetScaleMatrix(0x1f800000, v1, v2, v4) /* arguments inferred */;
    MulMatrix2(0x1f800000, mips_r4 + 0x98) /* arguments inferred */;
    uint64_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 0x84);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v3 + 0x2e) - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x9a) * v5) >> 12);
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x98);
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v3 + 0x32) - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa0) * v5) >> 12);
    uint32_t v7 = *(uint16_t*)(v3 + 0x36);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)((int32_t)((((v6 << 3) + v6) << 2) + v6) >> 11);
    uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 0x9e);
    *(uint16_t*)(mips_r4 + 0x36) = v7 - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa6) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x84)) >> 12);
    uint32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0xa4);
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x32) + (uint32_t)((int32_t)((((v8 << 3) + v8) << 2) + v8) >> 11);
    uint16_t v10 = *(uint16_t*)(mips_r4 + 0x36) + (uint32_t)((int32_t)((((v9 << 3) + v9) << 2) + v9) >> 11);
    *(uint16_t*)(mips_r4 + 0x36) = v10;
    ApplyMatrix(mips_r4 + 0x98, mips_r4 + 0x88, mips_r4 + 0xac, v9) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0xb0) = *(uint32_t*)(mips_r4 + 0xb0) + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32);
    *(uint32_t*)(mips_r4 + 0xac) = *(uint32_t*)(mips_r4 + 0xac) + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e);
    uint32_t v11 = *(uint32_t*)(mips_r4 + 0xb4) + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36);
    *(uint32_t*)(mips_r4 + 0xb4) = v11;
    if (*(uint8_t*)(mips_r4 + 8) == 0) return v11;
    uint32_t v12 = 0;
    uint32_t v13 = mips_r4;
    do {
        uint32_t v14 = v13 + 0xc0;
        uint32_t v15 = *(uint32_t*)v14;
        uint32_t v16 = (int16_t)*(uint16_t*)(v15 + 0x38);
        uint32_t v17 = (int16_t)*(uint16_t*)(v15 + 0x3a);
        uint32_t v18 = (int16_t)*(uint16_t*)(v15 + 0x3c);
        uint32_t v19 = (int16_t)*(uint16_t*)(v15 + 6);
        f_SetScaleMatrix(0x1f800000, v16, v17, v18) /* arguments inferred */;
        RotMatrix_gte(*(uint32_t*)v14 + 8, 0x1f800020) /* arguments inferred */;
        MulMatrix0(0x1f800020, 0x1f800000, 0x1f800040) /* arguments inferred */;
        if ((int32_t)v19 >= 0) {
            uint32_t v20 = mips_r4 + (v19 << 2) + 0xc0;
            uint32_t v21 = *(uint32_t*)v20 + 0x18;
            MulMatrix0(v21, 0x1f800040, *(uint32_t*)v14 + 0x18) /* arguments inferred */;
            ApplyRotMatrix(*(uint32_t*)v14, *(uint32_t*)v14 + 0x2c) /* arguments inferred */;
            uint32_t v22 = *(uint32_t*)v14 + 0x2c;
            *(uint32_t*)v22 = *(uint32_t*)v22 + *(uint32_t*)(*(uint32_t*)v20 + 0x2c);
            uint32_t v23 = *(uint32_t*)v14 + 0x30;
            *(uint32_t*)v23 = *(uint32_t*)v23 + *(uint32_t*)(*(uint32_t*)v20 + 0x30);
            v24 = *(uint32_t*)v14;
            v25 = *(uint32_t*)(v24 + 0x34) + *(uint32_t*)(*(uint32_t*)v20 + 0x34);
        } else {
            MulMatrix0(mips_r4 + 0x98, 0x1f800040, *(uint32_t*)v14 + 0x18) /* arguments inferred */;
            ApplyRotMatrix(*(uint32_t*)v14, *(uint32_t*)v14 + 0x2c) /* arguments inferred */;
            uint32_t v26 = *(uint32_t*)v14 + 0x2c;
            *(uint32_t*)v26 = *(uint32_t*)v26 + *(uint32_t*)(mips_r4 + 0xac);
            uint32_t v27 = *(uint32_t*)v14 + 0x30;
            *(uint32_t*)v27 = *(uint32_t*)v27 + *(uint32_t*)(mips_r4 + 0xb0);
            v24 = *(uint32_t*)v14;
            uint32_t v28 = *(uint32_t*)(v24 + 0x34);
            v25 = v28 + *(uint32_t*)(mips_r4 + 0xb4);
        }
        *(uint32_t*)(v24 + 0x34) = v25;
        v12 = v12 + 1;
        uint32_t v29 = v12 ^ 0x80000000;
        uint32_t v30 = *(uint8_t*)(mips_r4 + 8) ^ 0x80000000;
        v11 = (((v29 ^ 0xffffffff) & v30) | ((v29 ^ v30 ^ 0xffffffff) & (v29 - v30))) >> 0x1f;
        v13 = v13 + 4;
    } while (v11 != 0);
    return v11;
}

/* === 0x80109bc8 f_CollectTrolleySeedsOfStrength [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_CollectTrolleySeedsOfStrength(uint32_t mips_r4) {
    extern uint8_t g_800bf9f8;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x2b);
    uint32_t v2 = 0;
    uint32_t v3 = 0;
    uint32_t v4 = v1;
    do {
        bool v5 = v4 & 1;
        if (v5 != 0) v2 = v2 + 1;
        v3 = v3 + 1;
        uint32_t v6 = v3 ^ 0x80000000;
        v7 = (((v6 ^ 0xffffffff) & 0x80000007) | ((v6 ^ 0x80000007 ^ 0xffffffff) & (v6 + 0x7ffffff9))) >> 0x1f;
        v4 = __shift_arithmetic_right32(v1, v3 & 0x1f);
    } while (v7 != 0);
    if (v2 == 0) return v4;
    f_AddItemWithoutMessage(0x36, v2) /* arguments inferred */;
    g_800bf9f8 = g_800bf9f8 | *(uint8_t*)(mips_r4 + 0x2b);
    return 0x800bf870;
}

/* === 0x80109c48 f_SetTrolleyActorAnimation [status=complete, insns=38/38, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t f_SetTrolleyActorAnimation(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x46);
    if (v1 == (mips_r5 & 0xff)) return 0;
    *(uint8_t*)(mips_r4 + 0x46) = mips_r5;
    sub_80054790(mips_r4, mips_r5) /* arguments inferred */;
    uint32_t v2 = (int16_t)mips_r6;
    if (v2 != 0) {
        f_StartActorSkeletalAnimationBlend(mips_r4, 0x8011c0e8, mips_r5, v2) /* arguments inferred */;
        return 1;
    }
    f_StartActorSkeletalAnimation(mips_r4, 0x8011c0e8, mips_r5, v2) /* arguments inferred */;
    return 1;
}

/* === 0x80109ce0 f_UpdateAndDrawTrolleyRiderModel [status=complete, insns=80/80, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateAndDrawTrolleyRiderModel() {
    extern uint8_t g_800e7e8d, g_1f800247, g_800e7e98, g_800e7e99, g_800e7e9a, g_800e7e81;
    uint8_t v5, v6;
    uint32_t v2, v8, v9, v10, v11;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = g_800e7e8d;
    if ((v1 & 0xd0) == 0) {
        g_800e7e8d = 0;
    } else {
        g_800e7e8d = v1 | 2;
        if (((v1 | 2) & 0x20) == 0) {
            if (((v1 | 2) & 0x10) == 0) {
                if (((v1 | 2) & 0x80) == 0) {
                    v2 = 0;
                } else {
                    uint32_t v3 = g_1f800247 & 0xf;
                    uint32_t v4 = rsin(v3 << 7) /* arguments inferred */;
                    v2 = (uint32_t)((int32_t)(v4 << 0x10) >> 22) + 0x10;
                }
                v5 = v2 + 0x20;
                g_800e7e98 = v5;
                v6 = 0x20;
            } else {
                uint32_t v7 = g_1f800247;
                if ((v7 & 0x30) != 0 || (v11 = ((((v7 & 3) ^ 0xffffffff) & 2) | (((v7 & 3) ^ 2 ^ 0xffffffff) & ((v7 & 3) - 2))) >> 0x1f) != 0) {
                    v8 = g_800e7e8d;
                    if ((v8 & 0x80) == 0) {
                        if ((v8 & 0x40) == 0) {
                            g_800e7e98 = 0x80;
                            v6 = 0x80;
                        } else {
                            g_800e7e98 = 0x20;
                            v6 = 0x20;
                        }
                    } else {
                        v9 = g_1f800247 & 0xf;
                        v10 = rsin(v9 << 7) /* arguments inferred */;
                        v5 = (uint32_t)((int32_t)(v10 << 0x10) >> 22) + 0x30;
                        g_800e7e98 = v5;
                        v6 = 0x20;
                    }
                } else {
                    g_800e7e98 = 0xd0;
                    v6 = 0xd0;
                }
            }
            uint8_t v12 = v6;
            g_800e7e99 = v12;
            g_800e7e9a = v12;
        }
    }
    f_UpdateTrolleyAttachedModelTransforms(0x800e7e80) /* arguments inferred */;
    uint32_t v13 = g_800e7e81;
    if (g_800e7e81 == 0) return v13;
    return f_DrawActorModelByRenderMode(0x800e7e80) /* arguments inferred */;
}

/* === 0x80109e20 f_SetTrolleyHudSegmentEnabled [status=complete, insns=51/51, opaque=0] === */
uint32_t f_SetTrolleyHudSegmentEnabled(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_80111b16, g_80111b1e;
    uint8_t v9, v10;
    uint32_t v3, v4, v5, v6, v7, v8;
    uint32_t v1 = mips_r4 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000004) | ((v1 ^ 0x80000004 ^ 0xffffffff) & (v1 + 0x7ffffffc))) >> 0x1f;
    if (v2 != 0) {
        if (mips_r5 != 0) {
            v3 = (mips_r4 << 3) + 0xa;
            v4 = v3 - 0x7feee514;
            v5 = *(uint8_t*)v4 | 1;
            *(uint8_t*)v4 = v5;
            return v5;
        }
        v6 = (mips_r4 << 3) + 0xa;
        v7 = v6 - 0x7feee514;
        v8 = *(uint8_t*)v7 & 0xfe;
        *(uint8_t*)v7 = v8;
        return v8;
    }
    if (mips_r4 != 4) {
        if (mips_r5 == 0) {
            v6 = (mips_r4 << 3) + 0x12;
            v7 = v6 - 0x7feee514;
            v8 = *(uint8_t*)v7 & 0xfe;
            *(uint8_t*)v7 = v8;
            return v8;
        }
        v3 = (mips_r4 << 3) + 0x12;
        v4 = v3 - 0x7feee514;
        v5 = *(uint8_t*)v4 | 1;
        *(uint8_t*)v4 = v5;
        return v5;
    }
    if (mips_r5 != 0) {
        v9 = g_80111b16 | 1;
        v10 = g_80111b1e | 1;
    } else {
        uint32_t v11 = g_80111b1e;
        v9 = g_80111b16 & 0xfe;
        v10 = v11 & 0xfe;
    }
    g_80111b16 = v9;
    g_80111b1e = v10;
    return 0x80111aec;
}

/* === 0x80109eec f_DrawTrolleyRaceHud [status=partial, insns=1286/1295, opaque=6] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t f_DrawTrolleyRaceHud() {
    extern uint8_t g_1f800135, g_800bf9f8, g_800e7eab, g_800bf909;
    extern uint16_t g_80111a0e, g_80111a08, g_80111a06, g_80111a0c, g_80111a0a, g_800e7ec0, g_800bf9b8, g_80111a40, g_80111a3a, g_80111a38, g_80111a3e, g_80111a3c, g_80111a4a, g_80111a44, g_80111a42, g_80111a48, g_80111a46, g_80111a54, g_80111a4e, g_80111a4c, g_80111a52, g_80111a50, g_80111a5e, g_80111a58, g_80111a56, g_80111a5c, g_80111a5a, g_80111a7c, g_80111a76, g_80111a74, g_80111a7a, g_80111a78, g_80111a86, g_80111a80, g_80111a7e, g_80111a84, g_80111a82, g_80111a68, g_80111a62, g_80111a60, g_80111a66, g_80111a64, g_80111a72, g_80111a6c, g_80111a6a, g_80111a70, g_80111a6e, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_1f800208, g_800bf544, g_800ed8c8, g_80111b44, g_1f80020c, g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v191;
    uint32_t v4, v19, v31, v39, v52, v53, v190;
    uint32_t v1 = g_1f800208;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint32_t v2 = g_800bf544;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    uint32_t v3 = *(uint8_t*)(v1 + 4);
    if (v3 != 1) {
        v4 = 0;
    } else {
        uint32_t v5 = (int16_t)*(uint16_t*)(v1 + 0x6c);
        uint32_t v6 = (((v5 << 1) + v5) << 2) - v5;
        v4 = (uint32_t)((int32_t)v6 >> 9);
        if ((int32_t)v6 < 0) v4 = (uint32_t)((int32_t)(v6 + 0x1ff) >> 9);
        uint32_t v7 = v5 ^ 0x80000000;
        uint32_t v8 = (((v7 ^ 0xffffffff) & 0x80000780) | ((v7 ^ 0x80000780 ^ 0xffffffff) & (v7 + 0x7ffff880))) >> 0x1f;
        if (v8 != 0) {
            int32_t v9 = rand(v1 + 0x60) /* arguments inferred */;
            v4 = v4 - 2 + (uint32_t)(v9 >> 14);
            if ((int32_t)v4 < 0) v4 = 0;
        }
    }
    uint32_t v10 = 0x80111b40;
    uint32_t v11 = 0;
    uint32_t v12 = 0xf00000;
    while (true) {
        uint8_t v13 = *(uint8_t*)v10;
        uint32_t v14 = (int16_t)v4;
        uint32_t v15 = ((uint32_t)v13 == 0 || (v14 == 0x80000000 && (uint32_t)v13 == 0xffffffff) ? __unmodeled_mips_quotient(v14, (uint32_t)v13) : (uint32_t)((int32_t)v14 / (int32_t)(uint32_t)v13));
        if (v13 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v13 == 0xffffffff && v14 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        *(uint32_t*)(v2 + 4) = 0x64808080;
        *(uint32_t*)(v2 + 8) = (uint32_t)((int32_t)v12 >> 16) | 0xc80000;
        uint32_t v16 = ((v15 << 2) + v15) << 1;
        uint32_t v17 = ((uint32_t)*(uint16_t*)(v16 - 0x7feee656) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v16 - 0x7feee65c) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v16 - 0x7feee65e);
        *(uint32_t*)(v2 + 0xc) = v17;
        *(uint32_t*)(v2 + 0x10) = ((uint32_t)(int16_t)*(uint16_t*)(v16 - 0x7feee658) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v16 - 0x7feee65a);
        uint32_t v18 = g_800ed8c8 + 0xc;
        *(uint32_t*)v2 = *(uint32_t*)v18 | 0x4000000;
        *(uint32_t*)v18 = v2;
        v19 = v2 + 0x14;
        uint8_t v20 = *(uint8_t*)v10;
        v11 = v11 + 1;
        v4 = ((uint32_t)v20 == 0 || (v14 == 0x80000000 && (uint32_t)v20 == 0xffffffff) ? __unmodeled_mips_remainder(v14, (uint32_t)v20) : (uint32_t)((int32_t)v14 % (int32_t)(uint32_t)v20));
        if (v20 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v20 == 0xffffffff && v14 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        v12 = v12 + 0x100000;
        uint32_t v21 = v11 ^ 0x80000000;
        uint32_t v22 = (((v21 ^ 0xffffffff) & 0x80000003) | ((v21 ^ 0x80000003 ^ 0xffffffff) & (v21 + 0x7ffffffd))) >> 0x1f;
        v10 = v10 + 1;
        if (v22 == 0) break;
        v2 = v19;
    }
    *(uint32_t*)(v2 + 0x18) = 0x64808080;
    *(uint32_t*)(v2 + 0x1c) = 0xc80120;
    *(uint32_t*)(v2 + 0x20) = ((uint32_t)g_80111a0e << 0x10) | ((uint32_t)(int16_t)g_80111a08 << 8) | (uint32_t)(int16_t)g_80111a06;
    *(uint32_t*)(v2 + 0x24) = ((uint32_t)(int16_t)g_80111a0c << 0x10) | (uint32_t)(int16_t)g_80111a0a;
    uint32_t v23 = g_800ed8c8 + 0xc;
    *(uint32_t*)v19 = *(uint32_t*)v23 | 0x4000000;
    *(uint32_t*)v23 = v19;
    uint32_t v24 = v2 + 0x28;
    SetDrawMode(v24, 0, 0, 0xe, /*?*/ 0) /* arguments inferred */;
    uint32_t v25 = g_800ed8c8 + 0xc;
    *(uint32_t*)v24 = *(uint32_t*)v25 | 0x2000000;
    *(uint32_t*)v25 = v24;
    uint32_t v26 = g_800bf9f8;
    uint32_t v27 = v2 + 0x34;
    if (g_1f800135 != 0) v26 = v26 | g_800e7eab;
    uint32_t v28 = 0x100000;
    uint32_t v29 = 0;
    while (true) {
        bool v30 = __shift_arithmetic_right32(v26, v29 & 0x1f) & 1;
        v31 = (v30 != 0) ? 0x64800000 : 0x66800000;
        int32_t v32 = g_80111b44;
        *(uint32_t*)(v27 + 4) = v31 | 0x8080;
        *(uint32_t*)(v27 + 8) = (uint32_t)((int32_t)v28 >> 16) | 0xc80000;
        uint32_t v33 = (uint32_t)(v32 >> 2);
        uint32_t v34 = ((v33 << 2) + v33) << 1;
        uint32_t v35 = ((uint32_t)*(uint16_t*)(v34 - 0x7feee69c) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee6a2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee6a4);
        *(uint32_t*)(v27 + 0xc) = v35;
        *(uint32_t*)(v27 + 0x10) = ((uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee69e) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee6a0);
        uint32_t v36 = g_800ed8c8 + 0xc;
        *(uint32_t*)v27 = *(uint32_t*)v36 | 0x4000000;
        *(uint32_t*)v36 = v27;
        v28 = v28 + 0x100000;
        v29 = v29 + 1;
        uint32_t v37 = v29 ^ 0x80000000;
        uint32_t v38 = (((v37 ^ 0xffffffff) & 0x80000005) | ((v37 ^ 0x80000005 ^ 0xffffffff) & (v37 + 0x7ffffffb))) >> 0x1f;
        v39 = v27 + 0x14;
        if (v38 == 0) break;
        v27 = v39;
    }
    uint32_t v40 = g_80111b44 + 1;
    g_80111b44 = v40;
    uint32_t v41 = v40 ^ 0x80000000;
    uint32_t v42 = (((v41 ^ 0xffffffff) & 0x80000058) | ((v41 ^ 0x80000058 ^ 0xffffffff) & (v41 + 0x7fffffa8))) >> 0x1f;
    if (v42 == 0) g_80111b44 = 0x48;
    SetDrawMode(v39, 0, 0, 0x6e, /*?*/ 0) /* arguments inferred */;
    uint32_t v43 = g_800ed8c8 + 0xc;
    *(uint32_t*)v39 = *(uint32_t*)v43 | 0x2000000;
    *(uint32_t*)v43 = v39;
    uint32_t v44 = g_1f80020c & 7;
    uint32_t v45 = v27 + 0x20;
    if (v44 != 0) {
        uint32_t v46 = (v44 - 1) ^ 0x80000000;
        uint32_t v47 = (((v46 ^ 0xffffffff) & 0x80000003) | ((v46 ^ 0x80000003 ^ 0xffffffff) & (v46 + 0x7ffffffd))) >> 0x1f;
        if (v47 != 0) {
            uint32_t v48 = (((v44 - 1) << 2) + (v44 - 1)) << 1;
            uint32_t v49 = (int16_t)*(uint16_t*)(v48 - 0x7feee6a0);
            *(uint32_t*)(v27 + 0x24) = 0x66808080;
            uint32_t v50 = 0x140 - v49;
            *(uint32_t*)(v27 + 0x28) = (uint32_t)((int32_t)((v50 + (v50 >> 0x1f)) << 0xf) >> 16) | 0x380000;
            uint32_t v51 = ((uint32_t)*(uint16_t*)(v48 - 0x7feee69c) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee6a2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee6a4);
            *(uint32_t*)(v27 + 0x2c) = v51;
            v52 = (int16_t)*(uint16_t*)(v48 - 0x7feee6a0);
            v53 = (uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee69e) << 0x10;
        } else {
            *(uint32_t*)(v27 + 0x24) = 0x66808080;
            uint32_t v54 = (((v44 - 1) << 2) + (v44 - 1)) << 1;
            *(uint32_t*)(v27 + 0x28) = 0x380020;
            uint32_t v55 = ((uint32_t)*(uint16_t*)(v54 - 0x7feee69c) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v54 - 0x7feee6a2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v54 - 0x7feee6a4);
            *(uint32_t*)(v27 + 0x2c) = v55;
            uint32_t v56 = (int16_t)*(uint16_t*)(v54 - 0x7feee69e);
            v52 = (int16_t)*(uint16_t*)(v54 - 0x7feee6a0);
            v53 = v56 << 0x10;
        }
        *(uint32_t*)(v27 + 0x30) = v53 | v52;
        uint32_t v57 = g_800ed8c8 + 0xc;
        *(uint32_t*)v45 = *(uint32_t*)v57 | 0x4000000;
        *(uint32_t*)v57 = v45;
        v45 = v27 + 0x34;
    }
    g_800bf544 = v45;
    SetDrawMode(v45, 0, 0, 0x2e, /*?*/ 0) /* arguments inferred */;
    uint32_t v58 = g_800ed8c8 + 0xc;
    *(uint32_t*)v45 = *(uint32_t*)v58 | 0x2000000;
    *(uint32_t*)v58 = v45;
    uint32_t v59 = v45 + 0xc;
    g_800bf544 = v59;
    *(uint16_t*)(mips_r29 - 0x30) = g_800bf9b8;
    uint32_t v60 = g_800e7ec0;
    *(uint32_t*)(v45 + 0x10) = 0x64808080;
    *(uint32_t*)(v45 + 0x14) = 0x200010;
    *(uint32_t*)(v45 + 0x18) = ((uint32_t)g_80111a40 << 0x10) | ((uint32_t)(int16_t)g_80111a3a << 8) | (uint32_t)(int16_t)g_80111a38;
    *(uint32_t*)(v45 + 0x1c) = ((uint32_t)(int16_t)g_80111a3e << 0x10) | (uint32_t)(int16_t)g_80111a3c;
    uint32_t v61 = g_800ed8c8 + 0xc;
    *(uint32_t*)v59 = *(uint32_t*)v61 | 0x4000000;
    *(uint32_t*)v61 = v59;
    uint32_t v62 = v45 + 0x20;
    *(uint32_t*)(v45 + 0x24) = 0x64808080;
    *(uint32_t*)(v45 + 0x28) = 0x200018;
    *(uint32_t*)(v45 + 0x2c) = ((uint32_t)g_80111a4a << 0x10) | ((uint32_t)(int16_t)g_80111a44 << 8) | (uint32_t)(int16_t)g_80111a42;
    *(uint32_t*)(v45 + 0x30) = ((uint32_t)(int16_t)g_80111a48 << 0x10) | (uint32_t)(int16_t)g_80111a46;
    uint32_t v63 = g_800ed8c8 + 0xc;
    *(uint32_t*)v62 = *(uint32_t*)v63 | 0x4000000;
    *(uint32_t*)v63 = v62;
    uint32_t v64 = v45 + 0x34;
    *(uint32_t*)(v45 + 0x38) = 0x64808080;
    *(uint32_t*)(v45 + 0x3c) = 0x200020;
    *(uint32_t*)(v45 + 0x40) = ((uint32_t)g_80111a54 << 0x10) | ((uint32_t)(int16_t)g_80111a4e << 8) | (uint32_t)(int16_t)g_80111a4c;
    *(uint32_t*)(v45 + 0x44) = ((uint32_t)(int16_t)g_80111a52 << 0x10) | (uint32_t)(int16_t)g_80111a50;
    uint32_t v65 = g_800ed8c8 + 0xc;
    *(uint32_t*)v64 = *(uint32_t*)v65 | 0x4000000;
    *(uint32_t*)v65 = v64;
    uint32_t v66 = v45 + 0x48;
    *(uint32_t*)(v45 + 0x4c) = 0x64808080;
    *(uint32_t*)(v45 + 0x50) = 0x200028;
    *(uint32_t*)(v45 + 0x54) = ((uint32_t)g_80111a5e << 0x10) | ((uint32_t)(int16_t)g_80111a58 << 8) | (uint32_t)(int16_t)g_80111a56;
    *(uint32_t*)(v45 + 0x58) = ((uint32_t)(int16_t)g_80111a5c << 0x10) | (uint32_t)(int16_t)g_80111a5a;
    uint32_t v67 = g_800ed8c8 + 0xc;
    *(uint32_t*)v66 = *(uint32_t*)v67 | 0x4000000;
    *(uint32_t*)v67 = v66;
    uint32_t v68 = v45 + 0x5c;
    int32_t v69 = v60 << 0x10;
    uint32_t v70 = (uint32_t)(v69 >> 16);
    uint32_t v71 = (uint32_t)(v69 >> 31);
    int32_t v72 = ((uint32_t)((int32_t)((((int32_t)v70 * 0xffffffff91a2b3c5) >> 0x20) + v70) >> 10) - v71) << 0x10;
    uint32_t v73 = (uint32_t)(v72 >> 16);
    *(uint32_t*)(v45 + 0x60) = 0x64808080;
    *(uint32_t*)(v45 + 0x64) = 0x200038;
    uint32_t v74 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v73 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v72 >> 31);
    uint32_t v75 = (int16_t)(v73 - (((v74 << 2) + v74) << 1));
    uint32_t v76 = ((v75 << 2) + v75) << 1;
    uint32_t v77 = ((uint32_t)*(uint16_t*)(v76 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee578);
    *(uint32_t*)(v45 + 0x68) = v77;
    *(uint32_t*)(v45 + 0x6c) = ((uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee574);
    uint32_t v78 = g_800ed8c8 + 0xc;
    *(uint32_t*)v68 = *(uint32_t*)v78 | 0x4000000;
    *(uint32_t*)v78 = v68;
    uint32_t v79 = v45 + 0x70;
    *(uint32_t*)(v45 + 0x74) = 0x64808080;
    *(uint32_t*)(v45 + 0x78) = 0x200040;
    *(uint32_t*)(v45 + 0x7c) = ((uint32_t)g_80111a7c << 0x10) | ((uint32_t)(int16_t)g_80111a76 << 8) | (uint32_t)(int16_t)g_80111a74;
    *(uint32_t*)(v45 + 0x80) = ((uint32_t)(int16_t)g_80111a7a << 0x10) | (uint32_t)(int16_t)g_80111a78;
    uint32_t v80 = g_800ed8c8 + 0xc;
    *(uint32_t*)v79 = *(uint32_t*)v80 | 0x4000000;
    *(uint32_t*)v80 = v79;
    uint32_t v81 = v45 + 0x84;
    uint32_t v82 = (uint32_t)((int32_t)((((int32_t)v70 * 0xffffffff88888889) >> 0x20) + v70) >> 4) - v71;
    uint32_t v83 = (int16_t)v82;
    uint32_t v84 = (uint32_t)((int32_t)((((int32_t)v83 * 0xffffffff88888889) >> 0x20) + v83) >> 5) - (uint32_t)((int32_t)(v82 << 0x10) >> 31);
    int32_t v85 = (v83 - (((v84 << 4) - v84) << 2)) << 0x10;
    uint32_t v86 = (uint32_t)(v85 >> 16);
    uint32_t v87 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v86 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v85 >> 31);
    uint32_t v88 = (int16_t)v87;
    *(uint32_t*)(v45 + 0x88) = 0x64808080;
    *(uint32_t*)(v45 + 0x8c) = 0x200048;
    uint32_t v89 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v88 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v87 << 0x10) >> 31);
    uint32_t v90 = (int16_t)(v88 - (((v89 << 2) + v89) << 1));
    uint32_t v91 = ((v90 << 2) + v90) << 1;
    uint32_t v92 = ((uint32_t)*(uint16_t*)(v91 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v91 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v91 - 0x7feee578);
    *(uint32_t*)(v45 + 0x90) = v92;
    *(uint32_t*)(v45 + 0x94) = ((uint32_t)(int16_t)*(uint16_t*)(v91 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v91 - 0x7feee574);
    uint32_t v93 = g_800ed8c8 + 0xc;
    *(uint32_t*)v81 = *(uint32_t*)v93 | 0x4000000;
    *(uint32_t*)v93 = v81;
    uint32_t v94 = v45 + 0x98;
    uint32_t v95 = (int16_t)(v86 - (((v87 << 2) + v87) << 1));
    uint32_t v96 = ((v95 << 2) + v95) << 1;
    *(uint32_t*)(v45 + 0x9c) = 0x64808080;
    *(uint32_t*)(v45 + 0xa0) = 0x200050;
    uint32_t v97 = ((uint32_t)*(uint16_t*)(v96 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v96 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v96 - 0x7feee578);
    *(uint32_t*)(v45 + 0xa4) = v97;
    *(uint32_t*)(v45 + 0xa8) = ((uint32_t)(int16_t)*(uint16_t*)(v96 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v96 - 0x7feee574);
    uint32_t v98 = g_800ed8c8 + 0xc;
    *(uint32_t*)v94 = *(uint32_t*)v98 | 0x4000000;
    *(uint32_t*)v98 = v94;
    uint32_t v99 = v45 + 0xac;
    *(uint32_t*)(v45 + 0xb0) = 0x64808080;
    *(uint32_t*)(v45 + 0xb4) = 0x200058;
    *(uint32_t*)(v45 + 0xb8) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
    *(uint32_t*)(v45 + 0xbc) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
    uint32_t v100 = g_800ed8c8 + 0xc;
    *(uint32_t*)v99 = *(uint32_t*)v100 | 0x4000000;
    *(uint32_t*)v100 = v99;
    uint32_t v101 = v45 + 0xc0;
    uint32_t v102 = (int16_t)(v70 - (((v82 << 4) - v82) << 1));
    uint32_t v103 = ((((v102 << 1) + v102) << 3) + v102) << 2;
    int32_t v104 = ((uint32_t)((int32_t)((((int32_t)v103 * 0xffffffff88888889) >> 0x20) + v103) >> 4) - (uint32_t)((int32_t)v103 >> 31)) << 0x10;
    uint32_t v105 = (uint32_t)(v104 >> 16);
    uint32_t v106 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v105 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v104 >> 31);
    uint32_t v107 = (int16_t)v106;
    *(uint32_t*)(v45 + 0xc4) = 0x64808080;
    *(uint32_t*)(v45 + 0xc8) = 0x200060;
    uint32_t v108 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v107 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v106 << 0x10) >> 31);
    uint32_t v109 = (int16_t)(v107 - (((v108 << 2) + v108) << 1));
    uint32_t v110 = ((v109 << 2) + v109) << 1;
    uint32_t v111 = ((uint32_t)*(uint16_t*)(v110 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v110 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v110 - 0x7feee578);
    *(uint32_t*)(v45 + 0xcc) = v111;
    *(uint32_t*)(v45 + 0xd0) = ((uint32_t)(int16_t)*(uint16_t*)(v110 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v110 - 0x7feee574);
    uint32_t v112 = g_800ed8c8 + 0xc;
    *(uint32_t*)v101 = *(uint32_t*)v112 | 0x4000000;
    *(uint32_t*)v112 = v101;
    uint32_t v113 = v45 + 0xd4;
    uint32_t v114 = (int16_t)(v105 - (((v106 << 2) + v106) << 1));
    uint32_t v115 = ((v114 << 2) + v114) << 1;
    *(uint32_t*)(v45 + 0xd8) = 0x64808080;
    *(uint32_t*)(v45 + 0xdc) = 0x200068;
    uint32_t v116 = ((uint32_t)*(uint16_t*)(v115 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v115 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v115 - 0x7feee578);
    *(uint32_t*)(v45 + 0xe0) = v116;
    *(uint32_t*)(v45 + 0xe4) = ((uint32_t)(int16_t)*(uint16_t*)(v115 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v115 - 0x7feee574);
    uint32_t v117 = g_800ed8c8 + 0xc;
    *(uint32_t*)v113 = *(uint32_t*)v117 | 0x4000000;
    *(uint32_t*)v117 = v113;
    int32_t v118 = (uint32_t)*(uint16_t*)(mips_r29 - 0x30) << 0x10;
    uint32_t v119 = (uint32_t)(v118 >> 16);
    uint32_t v120 = v45 + 0xe8;
    if (v119 != 0) {
        *(uint32_t*)(v45 + 0xec) = 0x64808080;
        *(uint32_t*)(v45 + 0xf0) = 0x2000d0;
        *(uint32_t*)(v45 + 0xf4) = ((uint32_t)g_80111a68 << 0x10) | ((uint32_t)(int16_t)g_80111a62 << 8) | (uint32_t)(int16_t)g_80111a60;
        *(uint32_t*)(v45 + 0xf8) = ((uint32_t)(int16_t)g_80111a66 << 0x10) | (uint32_t)(int16_t)g_80111a64;
        uint32_t v121 = g_800ed8c8 + 0xc;
        *(uint32_t*)v120 = *(uint32_t*)v121 | 0x4000000;
        *(uint32_t*)v121 = v120;
        uint32_t v122 = v45 + 0xfc;
        *(uint32_t*)(v45 + 0x100) = 0x64808080;
        *(uint32_t*)(v45 + 0x104) = 0x2000d8;
        *(uint32_t*)(v45 + 0x108) = ((uint32_t)g_80111a5e << 0x10) | ((uint32_t)(int16_t)g_80111a58 << 8) | (uint32_t)(int16_t)g_80111a56;
        *(uint32_t*)(v45 + 0x10c) = ((uint32_t)(int16_t)g_80111a5c << 0x10) | (uint32_t)(int16_t)g_80111a5a;
        uint32_t v123 = g_800ed8c8 + 0xc;
        *(uint32_t*)v122 = *(uint32_t*)v123 | 0x4000000;
        *(uint32_t*)v123 = v122;
        uint32_t v124 = v45 + 0x110;
        *(uint32_t*)(v45 + 0x114) = 0x64808080;
        *(uint32_t*)(v45 + 0x118) = 0x2000e0;
        *(uint32_t*)(v45 + 0x11c) = ((uint32_t)g_80111a72 << 0x10) | ((uint32_t)(int16_t)g_80111a6c << 8) | (uint32_t)(int16_t)g_80111a6a;
        *(uint32_t*)(v45 + 0x120) = ((uint32_t)(int16_t)g_80111a70 << 0x10) | (uint32_t)(int16_t)g_80111a6e;
        uint32_t v125 = g_800ed8c8 + 0xc;
        *(uint32_t*)v124 = *(uint32_t*)v125 | 0x4000000;
        *(uint32_t*)v125 = v124;
        uint32_t v126 = v45 + 0x124;
        *(uint32_t*)(v45 + 0x128) = 0x64808080;
        *(uint32_t*)(v45 + 0x12c) = 0x2000e8;
        *(uint32_t*)(v45 + 0x130) = ((uint32_t)g_80111a40 << 0x10) | ((uint32_t)(int16_t)g_80111a3a << 8) | (uint32_t)(int16_t)g_80111a38;
        *(uint32_t*)(v45 + 0x134) = ((uint32_t)(int16_t)g_80111a3e << 0x10) | (uint32_t)(int16_t)g_80111a3c;
        uint32_t v127 = g_800ed8c8 + 0xc;
        *(uint32_t*)v126 = *(uint32_t*)v127 | 0x4000000;
        *(uint32_t*)v127 = v126;
        uint32_t v128 = v45 + 0x138;
        uint32_t v129 = (uint32_t)(v118 >> 31);
        int32_t v130 = ((uint32_t)((int32_t)((((int32_t)v119 * 0xffffffff91a2b3c5) >> 0x20) + v119) >> 10) - v129) << 0x10;
        uint32_t v131 = (uint32_t)(v130 >> 16);
        *(uint32_t*)(v45 + 0x13c) = 0x64808080;
        *(uint32_t*)(v45 + 0x140) = 0x2000f8;
        uint32_t v132 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v131 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v130 >> 31);
        uint32_t v133 = (int16_t)(v131 - (((v132 << 2) + v132) << 1));
        uint32_t v134 = ((v133 << 2) + v133) << 1;
        uint32_t v135 = ((uint32_t)*(uint16_t*)(v134 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v134 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v134 - 0x7feee578);
        *(uint32_t*)(v45 + 0x144) = v135;
        *(uint32_t*)(v45 + 0x148) = ((uint32_t)(int16_t)*(uint16_t*)(v134 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v134 - 0x7feee574);
        uint32_t v136 = g_800ed8c8 + 0xc;
        *(uint32_t*)v128 = *(uint32_t*)v136 | 0x4000000;
        *(uint32_t*)v136 = v128;
        uint32_t v137 = v45 + 0x14c;
        *(uint32_t*)(v45 + 0x150) = 0x64808080;
        *(uint32_t*)(v45 + 0x154) = 0x200100;
        *(uint32_t*)(v45 + 0x158) = ((uint32_t)g_80111a7c << 0x10) | ((uint32_t)(int16_t)g_80111a76 << 8) | (uint32_t)(int16_t)g_80111a74;
        *(uint32_t*)(v45 + 0x15c) = ((uint32_t)(int16_t)g_80111a7a << 0x10) | (uint32_t)(int16_t)g_80111a78;
        uint32_t v138 = g_800ed8c8 + 0xc;
        *(uint32_t*)v137 = *(uint32_t*)v138 | 0x4000000;
        *(uint32_t*)v138 = v137;
        uint32_t v139 = v45 + 0x160;
        int32_t v140 = ((uint32_t)((int32_t)((((int32_t)v119 * 0xffffffff88888889) >> 0x20) + v119) >> 4) - v129) << 0x10;
        uint32_t v141 = (uint32_t)(v140 >> 16);
        uint32_t v142 = (uint32_t)((int32_t)((((int32_t)v141 * 0xffffffff88888889) >> 0x20) + v141) >> 5) - (uint32_t)(v140 >> 31);
        int32_t v143 = (v141 - (((v142 << 4) - v142) << 2)) << 0x10;
        uint32_t v144 = (uint32_t)(v143 >> 16);
        uint32_t v145 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v144 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v143 >> 31);
        uint32_t v146 = (int16_t)v145;
        *(uint32_t*)(v45 + 0x164) = 0x64808080;
        *(uint32_t*)(v45 + 0x168) = 0x200108;
        uint32_t v147 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v146 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v145 << 0x10) >> 31);
        uint32_t v148 = (int16_t)(v146 - (((v147 << 2) + v147) << 1));
        uint32_t v149 = ((v148 << 2) + v148) << 1;
        uint32_t v150 = ((uint32_t)*(uint16_t*)(v149 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v149 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v149 - 0x7feee578);
        *(uint32_t*)(v45 + 0x16c) = v150;
        *(uint32_t*)(v45 + 0x170) = ((uint32_t)(int16_t)*(uint16_t*)(v149 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v149 - 0x7feee574);
        uint32_t v151 = g_800ed8c8 + 0xc;
        *(uint32_t*)v139 = *(uint32_t*)v151 | 0x4000000;
        *(uint32_t*)v151 = v139;
        uint32_t v152 = v45 + 0x174;
        uint32_t v153 = (int16_t)(v144 - (((v145 << 2) + v145) << 1));
        uint32_t v154 = ((v153 << 2) + v153) << 1;
        *(uint32_t*)(v45 + 0x178) = 0x64808080;
        *(uint32_t*)(v45 + 0x17c) = 0x200110;
        uint32_t v155 = ((uint32_t)*(uint16_t*)(v154 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v154 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v154 - 0x7feee578);
        *(uint32_t*)(v45 + 0x180) = v155;
        *(uint32_t*)(v45 + 0x184) = ((uint32_t)(int16_t)*(uint16_t*)(v154 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v154 - 0x7feee574);
        uint32_t v156 = g_800ed8c8 + 0xc;
        *(uint32_t*)v152 = *(uint32_t*)v156 | 0x4000000;
        *(uint32_t*)v156 = v152;
        uint32_t v157 = v45 + 0x188;
        *(uint32_t*)(v45 + 0x18c) = 0x64808080;
        *(uint32_t*)(v45 + 0x190) = 0x200118;
        *(uint32_t*)(v45 + 0x194) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
        *(uint32_t*)(v45 + 0x198) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
        uint32_t v158 = g_800ed8c8 + 0xc;
        *(uint32_t*)v157 = *(uint32_t*)v158 | 0x4000000;
        *(uint32_t*)v158 = v157;
        uint32_t v159 = v45 + 0x19c;
        int32_t v160 = (uint32_t)*(uint16_t*)(mips_r29 - 0x30) << 0x10;
        uint32_t v161 = (uint32_t)(v160 >> 16);
        uint32_t v162 = (uint32_t)((int32_t)((((int32_t)v161 * 0xffffffff88888889) >> 0x20) + v161) >> 4) - (uint32_t)(v160 >> 31);
        uint32_t v163 = (int16_t)(v161 - (((v162 << 4) - v162) << 1));
        uint32_t v164 = ((((v163 << 1) + v163) << 3) + v163) << 2;
        int32_t v165 = ((uint32_t)((int32_t)((((int32_t)v164 * 0xffffffff88888889) >> 0x20) + v164) >> 4) - (uint32_t)((int32_t)v164 >> 31)) << 0x10;
        uint32_t v166 = (uint32_t)(v165 >> 16);
        uint32_t v167 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v166 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v165 >> 31);
        uint32_t v168 = (int16_t)v167;
        *(uint32_t*)(v45 + 0x1a0) = 0x64808080;
        *(uint32_t*)(v45 + 0x1a4) = 0x200120;
        uint32_t v169 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v168 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v167 << 0x10) >> 31);
        uint32_t v170 = (int16_t)(v168 - (((v169 << 2) + v169) << 1));
        uint32_t v171 = ((v170 << 2) + v170) << 1;
        uint32_t v172 = ((uint32_t)*(uint16_t*)(v171 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v171 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v171 - 0x7feee578);
        *(uint32_t*)(v45 + 0x1a8) = v172;
        *(uint32_t*)(v45 + 0x1ac) = ((uint32_t)(int16_t)*(uint16_t*)(v171 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v171 - 0x7feee574);
        uint32_t v173 = g_800ed8c8 + 0xc;
        *(uint32_t*)v159 = *(uint32_t*)v173 | 0x4000000;
        *(uint32_t*)v173 = v159;
        uint32_t v174 = v45 + 0x1b0;
        uint32_t v175 = (int16_t)(v166 - (((v167 << 2) + v167) << 1));
        uint32_t v176 = ((v175 << 2) + v175) << 1;
        *(uint32_t*)(v45 + 0x1b4) = 0x64808080;
        *(uint32_t*)(v45 + 0x1b8) = 0x200128;
        uint32_t v177 = ((uint32_t)*(uint16_t*)(v176 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v176 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v176 - 0x7feee578);
        *(uint32_t*)(v45 + 0x1bc) = v177;
        *(uint32_t*)(v45 + 0x1c0) = ((uint32_t)(int16_t)*(uint16_t*)(v176 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v176 - 0x7feee574);
        uint32_t v178 = g_800ed8c8 + 0xc;
        *(uint32_t*)v174 = *(uint32_t*)v178 | 0x4000000;
        *(uint32_t*)v178 = v174;
        v120 = v45 + 0x1c4;
    }
    g_800bf544 = v120;
    SetDrawMode(v120, 0, 0, 0x1f, /*?*/ 0) /* arguments inferred */;
    uint32_t v179 = g_800ed8c8 + 0xc;
    *(uint32_t*)v120 = *(uint32_t*)v179 | 0x2000000;
    *(uint32_t*)v179 = v120;
    g_800bf544 = v120 + 0xc;
    uint32_t v180 = g_800bf909;
    if (v180 == 0xff) return 0xff;
    uint32_t v181 = (int16_t)g_800e7ec0;
    uint32_t v182 = (int16_t)g_800bf9f6;
    uint32_t v183 = v181 + (v181 << 4);
    uint32_t v184 = (v182 == 0 || (v183 == 0x80000000 && v182 == 0xffffffff) ? __unmodeled_mips_quotient(v183, v182) : (uint32_t)((int32_t)v183 / (int32_t)v182));
    if (v182 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v182 == 0xffffffff && v183 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v185 = 8 - (uint32_t)((int32_t)v184 >> 1);
    bool v186 = (v184 ^ 1) & 1;
    if ((int32_t)v185 >= 0) {
        uint32_t v187 = v185 ^ 0x80000000;
        uint32_t v188 = (((v187 ^ 0xffffffff) & 0x80000009) | ((v187 ^ 0x80000009 ^ 0xffffffff) & (v187 + 0x7ffffff7))) >> 0x1f;
        if (v188 == 0) {
            v185 = 8;
            v186 = 0;
        }
    } else {
        v185 = 0;
        v186 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v189 = 7;
    while ((int32_t)v189 >= 0) {
        if ((int32_t)v185 <= 0) {
            if (v185 != 0) {
                f_SetTrolleyHudSegmentEnabled(v189, 0) /* arguments inferred */;
                v189 = v189 - 1;
            } else {
                v190 = (v186 != 0 && (v191 = (uint32_t)g_1f80017c & 1) != 0);
                v185 = v185 - 1;
                f_SetTrolleyHudSegmentEnabled(v189, v190) /* arguments inferred */;
                v189 = v189 - 1;
            }
        } else {
            v190 = 1;
            v185 = v185 - 1;
            f_SetTrolleyHudSegmentEnabled(v189, v190) /* arguments inferred */;
            v189 = v189 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010a3dc sub_8010a3dc [status=partial, insns=976/979, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010a3dc() {
    extern uint8_t g_800bf909;
    extern uint16_t g_800e7ec0, g_800bf9b8, g_80111a40, g_80111a3a, g_80111a38, g_80111a3e, g_80111a3c, g_80111a4a, g_80111a44, g_80111a42, g_80111a48, g_80111a46, g_80111a54, g_80111a4e, g_80111a4c, g_80111a52, g_80111a50, g_80111a5e, g_80111a58, g_80111a56, g_80111a5c, g_80111a5a, g_80111a7c, g_80111a76, g_80111a74, g_80111a7a, g_80111a78, g_80111a86, g_80111a80, g_80111a7e, g_80111a84, g_80111a82, g_80111a68, g_80111a62, g_80111a60, g_80111a66, g_80111a64, g_80111a72, g_80111a6c, g_80111a6a, g_80111a70, g_80111a6e, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_800ed8c8, g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v114;
    uint32_t v53, v113;
    uint32_t v1 = g_800ed8c8 + 0xc;
    *(uint32_t*)mips_r16 = *(uint32_t*)v1 | 0x2000000;
    *(uint32_t*)v1 = mips_r16;
    uint32_t v2 = g_800e7ec0;
    uint16_t v3 = g_800bf9b8;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0xc;
    *(uint16_t*)(mips_r29 + 0x18) = v3;
    *(uint32_t*)(mips_r16 + 0x10) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x14) = 0x200010;
    *(uint32_t*)(mips_r16 + 0x18) = ((uint32_t)g_80111a40 << 0x10) | ((uint32_t)(int16_t)g_80111a3a << 8) | (uint32_t)(int16_t)g_80111a38;
    *(uint32_t*)(mips_r16 + 0x1c) = ((uint32_t)(int16_t)g_80111a3e << 0x10) | (uint32_t)(int16_t)g_80111a3c;
    uint32_t v4 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0xc) = *(uint32_t*)v4 | 0x4000000;
    *(uint32_t*)v4 = mips_r16 + 0xc;
    *(uint32_t*)(mips_r16 + 0x24) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x28) = 0x200018;
    *(uint32_t*)(mips_r16 + 0x2c) = ((uint32_t)g_80111a4a << 0x10) | ((uint32_t)(int16_t)g_80111a44 << 8) | (uint32_t)(int16_t)g_80111a42;
    *(uint32_t*)(mips_r16 + 0x30) = ((uint32_t)(int16_t)g_80111a48 << 0x10) | (uint32_t)(int16_t)g_80111a46;
    uint32_t v5 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x20) = *(uint32_t*)v5 | 0x4000000;
    *(uint32_t*)v5 = mips_r16 + 0x20;
    *(uint32_t*)(mips_r16 + 0x38) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x3c) = 0x200020;
    *(uint32_t*)(mips_r16 + 0x40) = ((uint32_t)g_80111a54 << 0x10) | ((uint32_t)(int16_t)g_80111a4e << 8) | (uint32_t)(int16_t)g_80111a4c;
    *(uint32_t*)(mips_r16 + 0x44) = ((uint32_t)(int16_t)g_80111a52 << 0x10) | (uint32_t)(int16_t)g_80111a50;
    uint32_t v6 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x34) = *(uint32_t*)v6 | 0x4000000;
    *(uint32_t*)v6 = mips_r16 + 0x34;
    *(uint32_t*)(mips_r16 + 0x4c) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x50) = 0x200028;
    *(uint32_t*)(mips_r16 + 0x54) = ((uint32_t)g_80111a5e << 0x10) | ((uint32_t)(int16_t)g_80111a58 << 8) | (uint32_t)(int16_t)g_80111a56;
    *(uint32_t*)(mips_r16 + 0x58) = ((uint32_t)(int16_t)g_80111a5c << 0x10) | (uint32_t)(int16_t)g_80111a5a;
    uint32_t v7 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x48) = *(uint32_t*)v7 | 0x4000000;
    *(uint32_t*)v7 = mips_r16 + 0x48;
    int32_t v8 = v2 << 0x10;
    uint32_t v9 = (uint32_t)(v8 >> 16);
    uint32_t v10 = (uint32_t)(v8 >> 31);
    int32_t v11 = ((uint32_t)((int32_t)((((int32_t)v9 * 0xffffffff91a2b3c5) >> 0x20) + v9) >> 10) - v10) << 0x10;
    uint32_t v12 = (uint32_t)(v11 >> 16);
    *(uint32_t*)(mips_r16 + 0x60) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x64) = 0x200038;
    uint32_t v13 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v12 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v11 >> 31);
    uint32_t v14 = (int16_t)(v12 - (((v13 << 2) + v13) << 1));
    uint32_t v15 = ((v14 << 2) + v14) << 1;
    uint32_t v16 = ((uint32_t)*(uint16_t*)(v15 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x68) = v16;
    *(uint32_t*)(mips_r16 + 0x6c) = ((uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee574);
    uint32_t v17 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x5c) = *(uint32_t*)v17 | 0x4000000;
    *(uint32_t*)v17 = mips_r16 + 0x5c;
    *(uint32_t*)(mips_r16 + 0x74) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x78) = 0x200040;
    *(uint32_t*)(mips_r16 + 0x7c) = ((uint32_t)g_80111a7c << 0x10) | ((uint32_t)(int16_t)g_80111a76 << 8) | (uint32_t)(int16_t)g_80111a74;
    *(uint32_t*)(mips_r16 + 0x80) = ((uint32_t)(int16_t)g_80111a7a << 0x10) | (uint32_t)(int16_t)g_80111a78;
    uint32_t v18 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x70) = *(uint32_t*)v18 | 0x4000000;
    *(uint32_t*)v18 = mips_r16 + 0x70;
    uint32_t v19 = (uint32_t)((int32_t)((((int32_t)v9 * 0xffffffff88888889) >> 0x20) + v9) >> 4) - v10;
    uint32_t v20 = (int16_t)v19;
    uint32_t v21 = (uint32_t)((int32_t)((((int32_t)v20 * 0xffffffff88888889) >> 0x20) + v20) >> 5) - (uint32_t)((int32_t)(v19 << 0x10) >> 31);
    int32_t v22 = (v20 - (((v21 << 4) - v21) << 2)) << 0x10;
    uint32_t v23 = (uint32_t)(v22 >> 16);
    uint32_t v24 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v23 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v22 >> 31);
    uint32_t v25 = (int16_t)v24;
    *(uint32_t*)(mips_r16 + 0x88) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x8c) = 0x200048;
    uint32_t v26 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v25 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v24 << 0x10) >> 31);
    uint32_t v27 = (int16_t)(v25 - (((v26 << 2) + v26) << 1));
    uint32_t v28 = ((v27 << 2) + v27) << 1;
    uint32_t v29 = ((uint32_t)*(uint16_t*)(v28 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v28 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v28 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x90) = v29;
    *(uint32_t*)(mips_r16 + 0x94) = ((uint32_t)(int16_t)*(uint16_t*)(v28 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v28 - 0x7feee574);
    uint32_t v30 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x84) = *(uint32_t*)v30 | 0x4000000;
    *(uint32_t*)v30 = mips_r16 + 0x84;
    uint32_t v31 = (int16_t)(v23 - (((v24 << 2) + v24) << 1));
    uint32_t v32 = ((v31 << 2) + v31) << 1;
    *(uint32_t*)(mips_r16 + 0x9c) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0xa0) = 0x200050;
    uint32_t v33 = ((uint32_t)*(uint16_t*)(v32 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0xa4) = v33;
    *(uint32_t*)(mips_r16 + 0xa8) = ((uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee574);
    uint32_t v34 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0x98) = *(uint32_t*)v34 | 0x4000000;
    *(uint32_t*)v34 = mips_r16 + 0x98;
    *(uint32_t*)(mips_r16 + 0xb0) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0xb4) = 0x200058;
    *(uint32_t*)(mips_r16 + 0xb8) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
    *(uint32_t*)(mips_r16 + 0xbc) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
    uint32_t v35 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0xac) = *(uint32_t*)v35 | 0x4000000;
    *(uint32_t*)v35 = mips_r16 + 0xac;
    uint32_t v36 = (int16_t)(v9 - (((v19 << 4) - v19) << 1));
    uint32_t v37 = ((((v36 << 1) + v36) << 3) + v36) << 2;
    int32_t v38 = ((uint32_t)((int32_t)((((int32_t)v37 * 0xffffffff88888889) >> 0x20) + v37) >> 4) - (uint32_t)((int32_t)v37 >> 31)) << 0x10;
    uint32_t v39 = (uint32_t)(v38 >> 16);
    uint32_t v40 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v39 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v38 >> 31);
    uint32_t v41 = (int16_t)v40;
    *(uint32_t*)(mips_r16 + 0xc4) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0xc8) = 0x200060;
    uint32_t v42 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v41 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v40 << 0x10) >> 31);
    uint32_t v43 = (int16_t)(v41 - (((v42 << 2) + v42) << 1));
    uint32_t v44 = ((v43 << 2) + v43) << 1;
    uint32_t v45 = ((uint32_t)*(uint16_t*)(v44 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v44 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v44 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0xcc) = v45;
    *(uint32_t*)(mips_r16 + 0xd0) = ((uint32_t)(int16_t)*(uint16_t*)(v44 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v44 - 0x7feee574);
    uint32_t v46 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0xc0) = *(uint32_t*)v46 | 0x4000000;
    *(uint32_t*)v46 = mips_r16 + 0xc0;
    uint32_t v47 = (int16_t)(v39 - (((v40 << 2) + v40) << 1));
    uint32_t v48 = ((v47 << 2) + v47) << 1;
    *(uint32_t*)(mips_r16 + 0xd8) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0xdc) = 0x200068;
    uint32_t v49 = ((uint32_t)*(uint16_t*)(v48 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0xe0) = v49;
    *(uint32_t*)(mips_r16 + 0xe4) = ((uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v48 - 0x7feee574);
    uint32_t v50 = g_800ed8c8 + 0xc;
    *(uint32_t*)(mips_r16 + 0xd4) = *(uint32_t*)v50 | 0x4000000;
    *(uint32_t*)v50 = mips_r16 + 0xd4;
    int32_t v51 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
    uint32_t v52 = (uint32_t)(v51 >> 16);
    if (v52 == 0) {
        v53 = mips_r16 + 0xe8;
    } else {
        *(uint32_t*)(mips_r16 + 0xec) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xf0) = 0x2000d0;
        *(uint32_t*)(mips_r16 + 0xf4) = ((uint32_t)g_80111a68 << 0x10) | ((uint32_t)(int16_t)g_80111a62 << 8) | (uint32_t)(int16_t)g_80111a60;
        *(uint32_t*)(mips_r16 + 0xf8) = ((uint32_t)(int16_t)g_80111a66 << 0x10) | (uint32_t)(int16_t)g_80111a64;
        uint32_t v54 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0xe8) = *(uint32_t*)v54 | 0x4000000;
        *(uint32_t*)v54 = mips_r16 + 0xe8;
        *(uint32_t*)(mips_r16 + 0x100) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x104) = 0x2000d8;
        *(uint32_t*)(mips_r16 + 0x108) = ((uint32_t)g_80111a5e << 0x10) | ((uint32_t)(int16_t)g_80111a58 << 8) | (uint32_t)(int16_t)g_80111a56;
        *(uint32_t*)(mips_r16 + 0x10c) = ((uint32_t)(int16_t)g_80111a5c << 0x10) | (uint32_t)(int16_t)g_80111a5a;
        uint32_t v55 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0xfc) = *(uint32_t*)v55 | 0x4000000;
        *(uint32_t*)v55 = mips_r16 + 0xfc;
        *(uint32_t*)(mips_r16 + 0x114) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x118) = 0x2000e0;
        *(uint32_t*)(mips_r16 + 0x11c) = ((uint32_t)g_80111a72 << 0x10) | ((uint32_t)(int16_t)g_80111a6c << 8) | (uint32_t)(int16_t)g_80111a6a;
        *(uint32_t*)(mips_r16 + 0x120) = ((uint32_t)(int16_t)g_80111a70 << 0x10) | (uint32_t)(int16_t)g_80111a6e;
        uint32_t v56 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x110) = *(uint32_t*)v56 | 0x4000000;
        *(uint32_t*)v56 = mips_r16 + 0x110;
        *(uint32_t*)(mips_r16 + 0x128) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x12c) = 0x2000e8;
        *(uint32_t*)(mips_r16 + 0x130) = ((uint32_t)g_80111a40 << 0x10) | ((uint32_t)(int16_t)g_80111a3a << 8) | (uint32_t)(int16_t)g_80111a38;
        *(uint32_t*)(mips_r16 + 0x134) = ((uint32_t)(int16_t)g_80111a3e << 0x10) | (uint32_t)(int16_t)g_80111a3c;
        uint32_t v57 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x124) = *(uint32_t*)v57 | 0x4000000;
        *(uint32_t*)v57 = mips_r16 + 0x124;
        uint32_t v58 = (uint32_t)(v51 >> 31);
        int32_t v59 = ((uint32_t)((int32_t)((((int32_t)v52 * 0xffffffff91a2b3c5) >> 0x20) + v52) >> 10) - v58) << 0x10;
        uint32_t v60 = (uint32_t)(v59 >> 16);
        *(uint32_t*)(mips_r16 + 0x13c) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x140) = 0x2000f8;
        uint32_t v61 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v60 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v59 >> 31);
        uint32_t v62 = (int16_t)(v60 - (((v61 << 2) + v61) << 1));
        uint32_t v63 = ((v62 << 2) + v62) << 1;
        uint32_t v64 = ((uint32_t)*(uint16_t*)(v63 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v63 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v63 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0x144) = v64;
        *(uint32_t*)(mips_r16 + 0x148) = ((uint32_t)(int16_t)*(uint16_t*)(v63 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v63 - 0x7feee574);
        uint32_t v65 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x138) = *(uint32_t*)v65 | 0x4000000;
        *(uint32_t*)v65 = mips_r16 + 0x138;
        *(uint32_t*)(mips_r16 + 0x150) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x154) = 0x200100;
        *(uint32_t*)(mips_r16 + 0x158) = ((uint32_t)g_80111a7c << 0x10) | ((uint32_t)(int16_t)g_80111a76 << 8) | (uint32_t)(int16_t)g_80111a74;
        *(uint32_t*)(mips_r16 + 0x15c) = ((uint32_t)(int16_t)g_80111a7a << 0x10) | (uint32_t)(int16_t)g_80111a78;
        uint32_t v66 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x14c) = *(uint32_t*)v66 | 0x4000000;
        *(uint32_t*)v66 = mips_r16 + 0x14c;
        int32_t v67 = ((uint32_t)((int32_t)((((int32_t)v52 * 0xffffffff88888889) >> 0x20) + v52) >> 4) - v58) << 0x10;
        uint32_t v68 = (uint32_t)(v67 >> 16);
        uint32_t v69 = (uint32_t)((int32_t)((((int32_t)v68 * 0xffffffff88888889) >> 0x20) + v68) >> 5) - (uint32_t)(v67 >> 31);
        int32_t v70 = (v68 - (((v69 << 4) - v69) << 2)) << 0x10;
        uint32_t v71 = (uint32_t)(v70 >> 16);
        uint32_t v72 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v71 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v70 >> 31);
        uint32_t v73 = (int16_t)v72;
        *(uint32_t*)(mips_r16 + 0x164) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x168) = 0x200108;
        uint32_t v74 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v73 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v72 << 0x10) >> 31);
        uint32_t v75 = (int16_t)(v73 - (((v74 << 2) + v74) << 1));
        uint32_t v76 = ((v75 << 2) + v75) << 1;
        uint32_t v77 = ((uint32_t)*(uint16_t*)(v76 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0x16c) = v77;
        *(uint32_t*)(mips_r16 + 0x170) = ((uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v76 - 0x7feee574);
        uint32_t v78 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x160) = *(uint32_t*)v78 | 0x4000000;
        *(uint32_t*)v78 = mips_r16 + 0x160;
        uint32_t v79 = (int16_t)(v71 - (((v72 << 2) + v72) << 1));
        uint32_t v80 = ((v79 << 2) + v79) << 1;
        *(uint32_t*)(mips_r16 + 0x178) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x17c) = 0x200110;
        uint32_t v81 = ((uint32_t)*(uint16_t*)(v80 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v80 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v80 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0x180) = v81;
        *(uint32_t*)(mips_r16 + 0x184) = ((uint32_t)(int16_t)*(uint16_t*)(v80 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v80 - 0x7feee574);
        uint32_t v82 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x174) = *(uint32_t*)v82 | 0x4000000;
        *(uint32_t*)v82 = mips_r16 + 0x174;
        *(uint32_t*)(mips_r16 + 0x18c) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x190) = 0x200118;
        *(uint32_t*)(mips_r16 + 0x194) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
        *(uint32_t*)(mips_r16 + 0x198) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
        uint32_t v83 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x188) = *(uint32_t*)v83 | 0x4000000;
        *(uint32_t*)v83 = mips_r16 + 0x188;
        int32_t v84 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
        uint32_t v85 = (uint32_t)(v84 >> 16);
        uint32_t v86 = (uint32_t)((int32_t)((((int32_t)v85 * 0xffffffff88888889) >> 0x20) + v85) >> 4) - (uint32_t)(v84 >> 31);
        uint32_t v87 = (int16_t)(v85 - (((v86 << 4) - v86) << 1));
        uint32_t v88 = ((((v87 << 1) + v87) << 3) + v87) << 2;
        int32_t v89 = ((uint32_t)((int32_t)((((int32_t)v88 * 0xffffffff88888889) >> 0x20) + v88) >> 4) - (uint32_t)((int32_t)v88 >> 31)) << 0x10;
        uint32_t v90 = (uint32_t)(v89 >> 16);
        uint32_t v91 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v90 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v89 >> 31);
        uint32_t v92 = (int16_t)v91;
        *(uint32_t*)(mips_r16 + 0x1a0) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x1a4) = 0x200120;
        uint32_t v93 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v92 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v91 << 0x10) >> 31);
        uint32_t v94 = (int16_t)(v92 - (((v93 << 2) + v93) << 1));
        uint32_t v95 = ((v94 << 2) + v94) << 1;
        uint32_t v96 = ((uint32_t)*(uint16_t*)(v95 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v95 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v95 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0x1a8) = v96;
        *(uint32_t*)(mips_r16 + 0x1ac) = ((uint32_t)(int16_t)*(uint16_t*)(v95 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v95 - 0x7feee574);
        uint32_t v97 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x19c) = *(uint32_t*)v97 | 0x4000000;
        *(uint32_t*)v97 = mips_r16 + 0x19c;
        uint32_t v98 = (int16_t)(v90 - (((v91 << 2) + v91) << 1));
        uint32_t v99 = ((v98 << 2) + v98) << 1;
        *(uint32_t*)(mips_r16 + 0x1b4) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0x1b8) = 0x200128;
        uint32_t v100 = ((uint32_t)*(uint16_t*)(v99 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v99 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v99 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0x1bc) = v100;
        *(uint32_t*)(mips_r16 + 0x1c0) = ((uint32_t)(int16_t)*(uint16_t*)(v99 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v99 - 0x7feee574);
        uint32_t v101 = g_800ed8c8 + 0xc;
        *(uint32_t*)(mips_r16 + 0x1b0) = *(uint32_t*)v101 | 0x4000000;
        *(uint32_t*)v101 = mips_r16 + 0x1b0;
        v53 = mips_r16 + 0x1c4;
    }
    *(uint32_t*)(mips_r21 - 0xabc) = v53;
    SetDrawMode(v53, 0, 0, 0x1f, /*?*/ 0) /* arguments inferred */;
    uint32_t v102 = g_800ed8c8 + 0xc;
    *(uint32_t*)v53 = *(uint32_t*)v102 | 0x2000000;
    *(uint32_t*)v102 = v53;
    *(uint32_t*)(mips_r21 - 0xabc) = v53 + 0xc;
    uint32_t v103 = g_800bf909;
    if (v103 == 0xff) return 0xff;
    uint32_t v104 = (int16_t)g_800e7ec0;
    uint32_t v105 = (int16_t)g_800bf9f6;
    uint32_t v106 = v104 + (v104 << 4);
    uint32_t v107 = (v105 == 0 || (v106 == 0x80000000 && v105 == 0xffffffff) ? __unmodeled_mips_quotient(v106, v105) : (uint32_t)((int32_t)v106 / (int32_t)v105));
    if (v105 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v105 == 0xffffffff && v106 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v108 = 8 - (uint32_t)((int32_t)v107 >> 1);
    bool v109 = (v107 ^ 1) & 1;
    if ((int32_t)v108 >= 0) {
        uint32_t v110 = v108 ^ 0x80000000;
        uint32_t v111 = (((v110 ^ 0xffffffff) & 0x80000009) | ((v110 ^ 0x80000009 ^ 0xffffffff) & (v110 + 0x7ffffff7))) >> 0x1f;
        if (v111 == 0) {
            v108 = 8;
            v109 = 0;
        }
    } else {
        v108 = 0;
        v109 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v112 = 7;
    while ((int32_t)v112 >= 0) {
        if ((int32_t)v108 <= 0) {
            if (v108 != 0) {
                f_SetTrolleyHudSegmentEnabled(v112, 0) /* arguments inferred */;
                v112 = v112 - 1;
            } else {
                v113 = (v109 != 0 && (v114 = (uint32_t)g_1f80017c & 1) != 0);
                v108 = v108 - 1;
                f_SetTrolleyHudSegmentEnabled(v112, v113) /* arguments inferred */;
                v112 = v112 - 1;
            }
        } else {
            v113 = 1;
            v108 = v108 - 1;
            f_SetTrolleyHudSegmentEnabled(v112, v113) /* arguments inferred */;
            v112 = v112 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010aa20 sub_8010aa20 [status=partial, insns=575/578, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010aa20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_800bf909;
    extern uint16_t g_80111a60, g_80111a6a, g_80111a86, g_80111a80, g_80111a7e, g_80111a84, g_80111a82, g_800e7ec0, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v70;
    uint32_t v7, v69;
    uint32_t v1 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)mips_r16 = *(uint32_t*)v1 | mips_r10;
    *(uint32_t*)v1 = mips_r16;
    uint32_t v2 = (int16_t)mips_r6;
    uint32_t v3 = (((v2 << 2) + v2) << 1) + mips_r19;
    *(uint32_t*)(mips_r16 + 0x18) = mips_r11;
    *(uint32_t*)(mips_r16 + 0x1c) = 0x200068;
    *(uint32_t*)(mips_r16 + 0x20) = ((uint32_t)*(uint16_t*)(v3 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v3 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)v3;
    *(uint32_t*)(mips_r16 + 0x24) = ((uint32_t)(int16_t)*(uint16_t*)(v3 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v3 + 4);
    uint32_t v4 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x14) = *(uint32_t*)v4 | mips_r10;
    *(uint32_t*)v4 = mips_r16 + 0x14;
    int32_t v5 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
    uint32_t v6 = (uint32_t)(v5 >> 16);
    if (v6 == 0) {
        v7 = mips_r16 + 0x28;
    } else {
        *(uint32_t*)(mips_r16 + 0x2c) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x30) = 0x2000d0;
        *(uint32_t*)(mips_r16 + 0x34) = ((uint32_t)*(uint16_t*)(mips_r12 + 0x30) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x2a) << 8) | (uint32_t)(int16_t)g_80111a60;
        *(uint32_t*)(mips_r16 + 0x38) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x2e) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x2c);
        uint32_t v8 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x28) = *(uint32_t*)v8 | mips_r10;
        *(uint32_t*)v8 = mips_r16 + 0x28;
        *(uint32_t*)(mips_r16 + 0x40) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x44) = 0x2000d8;
        uint32_t v9 = ((uint32_t)*(uint16_t*)(mips_r13 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r13 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(mips_r23 + 0x1a56);
        *(uint32_t*)(mips_r16 + 0x48) = v9;
        *(uint32_t*)(mips_r16 + 0x4c) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r13 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r13 + 4);
        uint32_t v10 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x3c) = *(uint32_t*)v10 | mips_r10;
        *(uint32_t*)v10 = mips_r16 + 0x3c;
        *(uint32_t*)(mips_r16 + 0x54) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x58) = 0x2000e0;
        *(uint32_t*)(mips_r16 + 0x5c) = ((uint32_t)*(uint16_t*)(mips_r12 + 0x3a) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x34) << 8) | (uint32_t)(int16_t)g_80111a6a;
        *(uint32_t*)(mips_r16 + 0x60) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x38) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 0x36);
        uint32_t v11 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x50) = *(uint32_t*)v11 | mips_r10;
        *(uint32_t*)v11 = mips_r16 + 0x50;
        *(uint32_t*)(mips_r16 + 0x68) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x6c) = 0x2000e8;
        uint32_t v12 = ((uint32_t)*(uint16_t*)(mips_r12 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(mips_r24 + 0x1a38);
        *(uint32_t*)(mips_r16 + 0x70) = v12;
        *(uint32_t*)(mips_r16 + 0x74) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r12 + 4);
        uint32_t v13 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x64) = *(uint32_t*)v13 | mips_r10;
        *(uint32_t*)v13 = mips_r16 + 0x64;
        uint32_t v14 = (uint32_t)(v5 >> 31);
        int32_t v15 = ((uint32_t)((int32_t)((((int32_t)v6 * (uint64_t)(int32_t)mips_r25) >> 0x20) + v6) >> 10) - v14) << 0x10;
        uint32_t v16 = (uint32_t)(v15 >> 16);
        *(uint32_t*)(mips_r16 + 0x7c) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x80) = 0x2000f8;
        uint32_t v17 = (uint32_t)((int32_t)(((int32_t)v16 * (uint64_t)(int32_t)mips_r14) >> 0x20) >> 2) - (uint32_t)(v15 >> 31);
        uint32_t v18 = (int16_t)(v16 - (((v17 << 2) + v17) << 1));
        uint32_t v19 = (((v18 << 2) + v18) << 1) + mips_r19;
        *(uint32_t*)(mips_r16 + 0x84) = ((uint32_t)*(uint16_t*)(v19 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v19 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)v19;
        *(uint32_t*)(mips_r16 + 0x88) = ((uint32_t)(int16_t)*(uint16_t*)(v19 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v19 + 4);
        uint32_t v20 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x78) = *(uint32_t*)v20 | mips_r10;
        *(uint32_t*)v20 = mips_r16 + 0x78;
        *(uint32_t*)(mips_r16 + 0x90) = mips_r11;
        *(uint32_t*)(mips_r16 + 0x94) = 0x200100;
        uint32_t v21 = ((uint32_t)*(uint16_t*)(mips_r15 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r15 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)(mips_r30 + 0x1a74);
        *(uint32_t*)(mips_r16 + 0x98) = v21;
        *(uint32_t*)(mips_r16 + 0x9c) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r15 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r15 + 4);
        uint32_t v22 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0x8c) = *(uint32_t*)v22 | mips_r10;
        *(uint32_t*)v22 = mips_r16 + 0x8c;
        int32_t v23 = ((uint32_t)((int32_t)((((int32_t)v6 * (uint64_t)(int32_t)mips_r18) >> 0x20) + v6) >> 4) - v14) << 0x10;
        uint32_t v24 = (uint32_t)(v23 >> 16);
        uint32_t v25 = (uint32_t)((int32_t)((((int32_t)v24 * (uint64_t)(int32_t)mips_r18) >> 0x20) + v24) >> 5) - (uint32_t)(v23 >> 31);
        int32_t v26 = (v24 - (((v25 << 4) - v25) << 2)) << 0x10;
        uint32_t v27 = (uint32_t)(v26 >> 16);
        uint32_t v28 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v27 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v26 >> 31);
        uint32_t v29 = (int16_t)v28;
        *(uint32_t*)(mips_r16 + 0xa4) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xa8) = 0x200108;
        uint32_t v30 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v29 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v28 << 0x10) >> 31);
        uint32_t v31 = (int16_t)(v29 - (((v30 << 2) + v30) << 1));
        uint32_t v32 = ((v31 << 2) + v31) << 1;
        uint32_t v33 = ((uint32_t)*(uint16_t*)(v32 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0xac) = v33;
        *(uint32_t*)(mips_r16 + 0xb0) = ((uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v32 - 0x7feee574);
        uint32_t v34 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0xa0) = *(uint32_t*)v34 | 0x4000000;
        *(uint32_t*)v34 = mips_r16 + 0xa0;
        uint32_t v35 = (int16_t)(v27 - (((v28 << 2) + v28) << 1));
        uint32_t v36 = ((v35 << 2) + v35) << 1;
        *(uint32_t*)(mips_r16 + 0xb8) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xbc) = 0x200110;
        uint32_t v37 = ((uint32_t)*(uint16_t*)(v36 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v36 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v36 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0xc0) = v37;
        *(uint32_t*)(mips_r16 + 0xc4) = ((uint32_t)(int16_t)*(uint16_t*)(v36 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v36 - 0x7feee574);
        uint32_t v38 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0xb4) = *(uint32_t*)v38 | 0x4000000;
        *(uint32_t*)v38 = mips_r16 + 0xb4;
        *(uint32_t*)(mips_r16 + 0xcc) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xd0) = 0x200118;
        *(uint32_t*)(mips_r16 + 0xd4) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
        *(uint32_t*)(mips_r16 + 0xd8) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
        uint32_t v39 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0xc8) = *(uint32_t*)v39 | 0x4000000;
        *(uint32_t*)v39 = mips_r16 + 0xc8;
        int32_t v40 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
        uint32_t v41 = (uint32_t)(v40 >> 16);
        uint32_t v42 = (uint32_t)((int32_t)((((int32_t)v41 * 0xffffffff88888889) >> 0x20) + v41) >> 4) - (uint32_t)(v40 >> 31);
        uint32_t v43 = (int16_t)(v41 - (((v42 << 4) - v42) << 1));
        uint32_t v44 = ((((v43 << 1) + v43) << 3) + v43) << 2;
        int32_t v45 = ((uint32_t)((int32_t)((((int32_t)v44 * 0xffffffff88888889) >> 0x20) + v44) >> 4) - (uint32_t)((int32_t)v44 >> 31)) << 0x10;
        uint32_t v46 = (uint32_t)(v45 >> 16);
        uint32_t v47 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v46 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v45 >> 31);
        uint32_t v48 = (int16_t)v47;
        *(uint32_t*)(mips_r16 + 0xe0) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xe4) = 0x200120;
        uint32_t v49 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v48 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v47 << 0x10) >> 31);
        uint32_t v50 = (int16_t)(v48 - (((v49 << 2) + v49) << 1));
        uint32_t v51 = ((v50 << 2) + v50) << 1;
        uint32_t v52 = ((uint32_t)*(uint16_t*)(v51 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v51 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v51 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0xe8) = v52;
        *(uint32_t*)(mips_r16 + 0xec) = ((uint32_t)(int16_t)*(uint16_t*)(v51 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v51 - 0x7feee574);
        uint32_t v53 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0xdc) = *(uint32_t*)v53 | 0x4000000;
        *(uint32_t*)v53 = mips_r16 + 0xdc;
        uint32_t v54 = (int16_t)(v46 - (((v47 << 2) + v47) << 1));
        uint32_t v55 = ((v54 << 2) + v54) << 1;
        *(uint32_t*)(mips_r16 + 0xf4) = 0x64808080;
        *(uint32_t*)(mips_r16 + 0xf8) = 0x200128;
        uint32_t v56 = ((uint32_t)*(uint16_t*)(v55 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v55 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v55 - 0x7feee578);
        *(uint32_t*)(mips_r16 + 0xfc) = v56;
        *(uint32_t*)(mips_r16 + 0x100) = ((uint32_t)(int16_t)*(uint16_t*)(v55 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v55 - 0x7feee574);
        uint32_t v57 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
        *(uint32_t*)(mips_r16 + 0xf0) = *(uint32_t*)v57 | 0x4000000;
        *(uint32_t*)v57 = mips_r16 + 0xf0;
        v7 = mips_r16 + 0x104;
    }
    *(uint32_t*)(mips_r21 - 0xabc) = v7;
    SetDrawMode(v7, 0, 0, 0x1f, /*?*/ 0) /* arguments inferred */;
    uint32_t v58 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)v7 = *(uint32_t*)v58 | mips_r20;
    *(uint32_t*)v58 = v7;
    *(uint32_t*)(mips_r21 - 0xabc) = v7 + 0xc;
    uint32_t v59 = g_800bf909;
    if (v59 == 0xff) return 0xff;
    uint32_t v60 = (int16_t)g_800e7ec0;
    uint32_t v61 = (int16_t)g_800bf9f6;
    uint32_t v62 = v60 + (v60 << 4);
    uint32_t v63 = (v61 == 0 || (v62 == 0x80000000 && v61 == 0xffffffff) ? __unmodeled_mips_quotient(v62, v61) : (uint32_t)((int32_t)v62 / (int32_t)v61));
    if (v61 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v61 == 0xffffffff && v62 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v64 = 8 - (uint32_t)((int32_t)v63 >> 1);
    bool v65 = (v63 ^ 1) & 1;
    if ((int32_t)v64 >= 0) {
        uint32_t v66 = v64 ^ 0x80000000;
        uint32_t v67 = (((v66 ^ 0xffffffff) & 0x80000009) | ((v66 ^ 0x80000009 ^ 0xffffffff) & (v66 + 0x7ffffff7))) >> 0x1f;
        if (v67 == 0) {
            v64 = 8;
            v65 = 0;
        }
    } else {
        v64 = 0;
        v65 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v68 = 7;
    while ((int32_t)v68 >= 0) {
        if ((int32_t)v64 <= 0) {
            if (v64 != 0) {
                f_SetTrolleyHudSegmentEnabled(v68, 0) /* arguments inferred */;
                v68 = v68 - 1;
            } else {
                v69 = (v65 != 0 && (v70 = (uint32_t)g_1f80017c & 1) != 0);
                v64 = v64 - 1;
                f_SetTrolleyHudSegmentEnabled(v68, v69) /* arguments inferred */;
                v68 = v68 - 1;
            }
        } else {
            v69 = 1;
            v64 = v64 - 1;
            f_SetTrolleyHudSegmentEnabled(v68, v69) /* arguments inferred */;
            v68 = v68 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010ad68 sub_8010ad68 [status=partial, insns=365/368, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010ad68(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_800bf909;
    extern uint16_t g_80111a86, g_80111a80, g_80111a7e, g_80111a84, g_80111a82, g_800e7ec0, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v49;
    uint32_t v48;
    *(uint32_t*)(mips_r16 + 0x10) = (mips_r2 << 0x10) | mips_r3;
    uint32_t v1 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)mips_r16 = *(uint32_t*)v1 | mips_r10;
    *(uint32_t*)v1 = mips_r16;
    int32_t v2 = ((uint32_t)((int32_t)((((int32_t)mips_r7 * (uint64_t)(int32_t)mips_r18) >> 0x20) + mips_r7) >> 4) - mips_r6) << 0x10;
    uint32_t v3 = (uint32_t)(v2 >> 16);
    uint32_t v4 = (uint32_t)((int32_t)((((int32_t)v3 * (uint64_t)(int32_t)mips_r18) >> 0x20) + v3) >> 5) - (uint32_t)(v2 >> 31);
    int32_t v5 = (v3 - (((v4 << 4) - v4) << 2)) << 0x10;
    uint32_t v6 = (uint32_t)(v5 >> 16);
    uint32_t v7 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v6 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v5 >> 31);
    uint32_t v8 = (int16_t)v7;
    *(uint32_t*)(mips_r16 + 0x18) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x1c) = 0x200108;
    uint32_t v9 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v8 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v7 << 0x10) >> 31);
    uint32_t v10 = (int16_t)(v8 - (((v9 << 2) + v9) << 1));
    uint32_t v11 = ((v10 << 2) + v10) << 1;
    uint32_t v12 = ((uint32_t)*(uint16_t*)(v11 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v11 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v11 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x20) = v12;
    *(uint32_t*)(mips_r16 + 0x24) = ((uint32_t)(int16_t)*(uint16_t*)(v11 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v11 - 0x7feee574);
    uint32_t v13 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x14) = *(uint32_t*)v13 | 0x4000000;
    *(uint32_t*)v13 = mips_r16 + 0x14;
    uint32_t v14 = (int16_t)(v6 - (((v7 << 2) + v7) << 1));
    uint32_t v15 = ((v14 << 2) + v14) << 1;
    *(uint32_t*)(mips_r16 + 0x2c) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x30) = 0x200110;
    uint32_t v16 = ((uint32_t)*(uint16_t*)(v15 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x34) = v16;
    *(uint32_t*)(mips_r16 + 0x38) = ((uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v15 - 0x7feee574);
    uint32_t v17 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x28) = *(uint32_t*)v17 | 0x4000000;
    *(uint32_t*)v17 = mips_r16 + 0x28;
    *(uint32_t*)(mips_r16 + 0x40) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x44) = 0x200118;
    *(uint32_t*)(mips_r16 + 0x48) = ((uint32_t)g_80111a86 << 0x10) | ((uint32_t)(int16_t)g_80111a80 << 8) | (uint32_t)(int16_t)g_80111a7e;
    *(uint32_t*)(mips_r16 + 0x4c) = ((uint32_t)(int16_t)g_80111a84 << 0x10) | (uint32_t)(int16_t)g_80111a82;
    uint32_t v18 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x3c) = *(uint32_t*)v18 | 0x4000000;
    *(uint32_t*)v18 = mips_r16 + 0x3c;
    int32_t v19 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
    uint32_t v20 = (uint32_t)(v19 >> 16);
    uint32_t v21 = (uint32_t)((int32_t)((((int32_t)v20 * 0xffffffff88888889) >> 0x20) + v20) >> 4) - (uint32_t)(v19 >> 31);
    uint32_t v22 = (int16_t)(v20 - (((v21 << 4) - v21) << 1));
    uint32_t v23 = ((((v22 << 1) + v22) << 3) + v22) << 2;
    int32_t v24 = ((uint32_t)((int32_t)((((int32_t)v23 * 0xffffffff88888889) >> 0x20) + v23) >> 4) - (uint32_t)((int32_t)v23 >> 31)) << 0x10;
    uint32_t v25 = (uint32_t)(v24 >> 16);
    uint32_t v26 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v25 * 0x66666667) >> 0x20) >> 2) - (uint32_t)(v24 >> 31);
    uint32_t v27 = (int16_t)v26;
    *(uint32_t*)(mips_r16 + 0x54) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x58) = 0x200120;
    uint32_t v28 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v27 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)(v26 << 0x10) >> 31);
    uint32_t v29 = (int16_t)(v27 - (((v28 << 2) + v28) << 1));
    uint32_t v30 = ((v29 << 2) + v29) << 1;
    uint32_t v31 = ((uint32_t)*(uint16_t*)(v30 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v30 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v30 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x5c) = v31;
    *(uint32_t*)(mips_r16 + 0x60) = ((uint32_t)(int16_t)*(uint16_t*)(v30 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v30 - 0x7feee574);
    uint32_t v32 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x50) = *(uint32_t*)v32 | 0x4000000;
    *(uint32_t*)v32 = mips_r16 + 0x50;
    uint32_t v33 = (int16_t)(v25 - (((v26 << 2) + v26) << 1));
    uint32_t v34 = ((v33 << 2) + v33) << 1;
    *(uint32_t*)(mips_r16 + 0x68) = 0x64808080;
    *(uint32_t*)(mips_r16 + 0x6c) = 0x200128;
    uint32_t v35 = ((uint32_t)*(uint16_t*)(v34 - 0x7feee570) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee576) << 8) | (uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee578);
    *(uint32_t*)(mips_r16 + 0x70) = v35;
    *(uint32_t*)(mips_r16 + 0x74) = ((uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee572) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v34 - 0x7feee574);
    uint32_t v36 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x64) = *(uint32_t*)v36 | 0x4000000;
    *(uint32_t*)v36 = mips_r16 + 0x64;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0x78;
    SetDrawMode(mips_r16 + 0x78, 0, 0, 0x1f, /*?*/ 0) /* arguments inferred */;
    uint32_t v37 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x78) = *(uint32_t*)v37 | mips_r20;
    *(uint32_t*)v37 = mips_r16 + 0x78;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0x84;
    uint32_t v38 = g_800bf909;
    if (v38 == 0xff) return 0xff;
    uint32_t v39 = (int16_t)g_800e7ec0;
    uint32_t v40 = (int16_t)g_800bf9f6;
    uint32_t v41 = v39 + (v39 << 4);
    uint32_t v42 = (v40 == 0 || (v41 == 0x80000000 && v40 == 0xffffffff) ? __unmodeled_mips_quotient(v41, v40) : (uint32_t)((int32_t)v41 / (int32_t)v40));
    if (v40 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v40 == 0xffffffff && v41 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v43 = 8 - (uint32_t)((int32_t)v42 >> 1);
    bool v44 = (v42 ^ 1) & 1;
    if ((int32_t)v43 >= 0) {
        uint32_t v45 = v43 ^ 0x80000000;
        uint32_t v46 = (((v45 ^ 0xffffffff) & 0x80000009) | ((v45 ^ 0x80000009 ^ 0xffffffff) & (v45 + 0x7ffffff7))) >> 0x1f;
        if (v46 == 0) {
            v43 = 8;
            v44 = 0;
        }
    } else {
        v43 = 0;
        v44 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v47 = 7;
    while ((int32_t)v47 >= 0) {
        if ((int32_t)v43 <= 0) {
            if (v43 != 0) {
                f_SetTrolleyHudSegmentEnabled(v47, 0) /* arguments inferred */;
                v47 = v47 - 1;
            } else {
                v48 = (v44 != 0 && (v49 = (uint32_t)g_1f80017c & 1) != 0);
                v43 = v43 - 1;
                f_SetTrolleyHudSegmentEnabled(v47, v48) /* arguments inferred */;
                v47 = v47 - 1;
            }
        } else {
            v48 = 1;
            v43 = v43 - 1;
            f_SetTrolleyHudSegmentEnabled(v47, v48) /* arguments inferred */;
            v47 = v47 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010aecc sub_8010aecc [status=partial, insns=276/279, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint8_t g_800bf909;
    extern uint16_t g_80111a7e, g_800e7ec0, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v33;
    uint32_t v32;
    uint32_t v1 = (int16_t)mips_r6;
    uint32_t v2 = (((v1 << 2) + v1) << 1) + mips_r10;
    *(uint32_t*)(mips_r16 + 4) = mips_r11;
    *(uint32_t*)(mips_r16 + 8) = mips_r2 | 0x110;
    *(uint32_t*)(mips_r16 + 0xc) = ((uint32_t)*(uint16_t*)(v2 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v2 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)v2;
    *(uint32_t*)(mips_r16 + 0x10) = ((uint32_t)(int16_t)*(uint16_t*)(v2 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v2 + 4);
    uint32_t v3 = *(uint32_t*)(mips_r9 - 0x2738) + 0xc;
    *(uint32_t*)mips_r16 = *(uint32_t*)v3 | mips_r8;
    *(uint32_t*)v3 = mips_r16;
    *(uint32_t*)(mips_r16 + 0x18) = mips_r11;
    *(uint32_t*)(mips_r16 + 0x1c) = 0x200118;
    *(uint32_t*)(mips_r16 + 0x20) = ((uint32_t)*(uint16_t*)(mips_r10 - 2) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(mips_r10 - 8) << 8) | (uint32_t)(int16_t)g_80111a7e;
    *(uint32_t*)(mips_r16 + 0x24) = ((uint32_t)(int16_t)*(uint16_t*)(mips_r10 - 4) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(mips_r10 - 6);
    uint32_t v4 = *(uint32_t*)(mips_r9 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x14) = *(uint32_t*)v4 | mips_r8;
    *(uint32_t*)v4 = mips_r16 + 0x14;
    int32_t v5 = (uint32_t)*(uint16_t*)(mips_r29 + 0x18) << 0x10;
    uint32_t v6 = (uint32_t)(v5 >> 16);
    uint32_t v7 = (uint32_t)((int32_t)((((int32_t)v6 * 0xffffffff88888889) >> 0x20) + v6) >> 4) - (uint32_t)(v5 >> 31);
    uint32_t v8 = (int16_t)(v6 - (((v7 << 4) - v7) << 1));
    uint32_t v9 = ((((v8 << 1) + v8) << 3) + v8) << 2;
    int32_t v10 = ((uint32_t)((int32_t)((((int32_t)v9 * 0xffffffff88888889) >> 0x20) + v9) >> 4) - (uint32_t)((int32_t)v9 >> 31)) << 0x10;
    uint32_t v11 = (uint32_t)(v10 >> 16);
    uint32_t v12 = (uint32_t)((int32_t)(((int32_t)v11 * (uint64_t)(int32_t)mips_r12) >> 0x20) >> 2) - (uint32_t)(v10 >> 31);
    uint32_t v13 = (int16_t)v12;
    *(uint32_t*)(mips_r16 + 0x2c) = mips_r11;
    *(uint32_t*)(mips_r16 + 0x30) = 0x200120;
    uint32_t v14 = (uint32_t)((int32_t)(((int32_t)v13 * (uint64_t)(int32_t)mips_r12) >> 0x20) >> 2) - (uint32_t)((int32_t)(v12 << 0x10) >> 31);
    uint32_t v15 = (int16_t)(v13 - (((v14 << 2) + v14) << 1));
    uint32_t v16 = (((v15 << 2) + v15) << 1) + mips_r10;
    *(uint32_t*)(mips_r16 + 0x34) = ((uint32_t)*(uint16_t*)(v16 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v16 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)v16;
    *(uint32_t*)(mips_r16 + 0x38) = ((uint32_t)(int16_t)*(uint16_t*)(v16 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v16 + 4);
    uint32_t v17 = *(uint32_t*)(mips_r9 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x28) = *(uint32_t*)v17 | mips_r8;
    *(uint32_t*)v17 = mips_r16 + 0x28;
    uint32_t v18 = (int16_t)(v11 - (((v12 << 2) + v12) << 1));
    uint32_t v19 = (((v18 << 2) + v18) << 1) + mips_r10;
    *(uint32_t*)(mips_r16 + 0x40) = mips_r11;
    *(uint32_t*)(mips_r16 + 0x44) = 0x200128;
    *(uint32_t*)(mips_r16 + 0x48) = ((uint32_t)*(uint16_t*)(v19 + 8) << 0x10) | ((uint32_t)(int16_t)*(uint16_t*)(v19 + 2) << 8) | (uint32_t)(int16_t)*(uint16_t*)v19;
    *(uint32_t*)(mips_r16 + 0x4c) = ((uint32_t)(int16_t)*(uint16_t*)(v19 + 6) << 0x10) | (uint32_t)(int16_t)*(uint16_t*)(v19 + 4);
    uint32_t v20 = *(uint32_t*)(mips_r9 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x3c) = *(uint32_t*)v20 | mips_r8;
    *(uint32_t*)v20 = mips_r16 + 0x3c;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0x50;
    SetDrawMode(mips_r16 + 0x50, 0, 0, 0x1f, /*?*/ 0) /* arguments inferred */;
    uint32_t v21 = *(uint32_t*)(mips_r17 - 0x2738) + 0xc;
    *(uint32_t*)(mips_r16 + 0x50) = *(uint32_t*)v21 | mips_r20;
    *(uint32_t*)v21 = mips_r16 + 0x50;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0x5c;
    uint32_t v22 = g_800bf909;
    if (v22 == 0xff) return 0xff;
    uint32_t v23 = (int16_t)g_800e7ec0;
    uint32_t v24 = (int16_t)g_800bf9f6;
    uint32_t v25 = v23 + (v23 << 4);
    uint32_t v26 = (v24 == 0 || (v25 == 0x80000000 && v24 == 0xffffffff) ? __unmodeled_mips_quotient(v25, v24) : (uint32_t)((int32_t)v25 / (int32_t)v24));
    if (v24 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v24 == 0xffffffff && v25 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v27 = 8 - (uint32_t)((int32_t)v26 >> 1);
    bool v28 = (v26 ^ 1) & 1;
    if ((int32_t)v27 >= 0) {
        uint32_t v29 = v27 ^ 0x80000000;
        uint32_t v30 = (((v29 ^ 0xffffffff) & 0x80000009) | ((v29 ^ 0x80000009 ^ 0xffffffff) & (v29 + 0x7ffffff7))) >> 0x1f;
        if (v30 == 0) {
            v27 = 8;
            v28 = 0;
        }
    } else {
        v27 = 0;
        v28 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v31 = 7;
    while ((int32_t)v31 >= 0) {
        if ((int32_t)v27 <= 0) {
            if (v27 != 0) {
                f_SetTrolleyHudSegmentEnabled(v31, 0) /* arguments inferred */;
                v31 = v31 - 1;
            } else {
                v32 = (v28 != 0 && (v33 = (uint32_t)g_1f80017c & 1) != 0);
                v27 = v27 - 1;
                f_SetTrolleyHudSegmentEnabled(v31, v32) /* arguments inferred */;
                v31 = v31 - 1;
            }
        } else {
            v32 = 1;
            v27 = v27 - 1;
            f_SetTrolleyHudSegmentEnabled(v31, v32) /* arguments inferred */;
            v31 = v31 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010b194 sub_8010b194 [status=partial, insns=98/101, opaque=2] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010b194() {
    extern uint8_t g_800bf909;
    extern uint16_t g_800e7ec0, g_800bf9f6, g_1f80008c, g_1f80008e, g_1f80017c;
    extern uint32_t g_1f800080, g_1f800084, g_1f800088, g_1f800090, g_80111aec;
    bool v12;
    uint32_t v11;
    *(uint32_t*)mips_r16 = *(uint32_t*)(mips_r3 + 0xc) | mips_r20;
    *(uint32_t*)(mips_r3 + 0xc) = mips_r16;
    *(uint32_t*)(mips_r21 - 0xabc) = mips_r16 + 0xc;
    uint32_t v1 = g_800bf909;
    if (v1 == 0xff) return 0xff;
    uint32_t v2 = (int16_t)g_800e7ec0;
    uint32_t v3 = (int16_t)g_800bf9f6;
    uint32_t v4 = v2 + (v2 << 4);
    uint32_t v5 = (v3 == 0 || (v4 == 0x80000000 && v3 == 0xffffffff) ? __unmodeled_mips_quotient(v4, v3) : (uint32_t)((int32_t)v4 / (int32_t)v3));
    if (v3 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v3 == 0xffffffff && v4 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v6 = 8 - (uint32_t)((int32_t)v5 >> 1);
    bool v7 = (v5 ^ 1) & 1;
    if ((int32_t)v6 >= 0) {
        uint32_t v8 = v6 ^ 0x80000000;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80000009) | ((v8 ^ 0x80000009 ^ 0xffffffff) & (v8 + 0x7ffffff7))) >> 0x1f;
        if (v9 == 0) {
            v6 = 8;
            v7 = 0;
        }
    } else {
        v6 = 0;
        v7 = 0;
    }
    g_1f800080 = 3;
    g_1f800084 = 0x10000;
    g_1f800088 = 0x10000;
    g_1f80008c = 0x1c;
    g_1f80008e = 0xc0;
    g_1f800090 = 0;
    uint32_t v10 = 7;
    while ((int32_t)v10 >= 0) {
        if ((int32_t)v6 <= 0) {
            if (v6 != 0) {
                f_SetTrolleyHudSegmentEnabled(v10, 0) /* arguments inferred */;
                v10 = v10 - 1;
            } else {
                v11 = (v7 != 0 && (v12 = (uint32_t)g_1f80017c & 1) != 0);
                v6 = v6 - 1;
                f_SetTrolleyHudSegmentEnabled(v10, v11) /* arguments inferred */;
                v10 = v10 - 1;
            }
        } else {
            v11 = 1;
            v6 = v6 - 1;
            f_SetTrolleyHudSegmentEnabled(v10, v11) /* arguments inferred */;
            v10 = v10 - 1;
        }
    }
    return f_DrawProjectedSpriteDefinitionStream(0x80111af0, g_80111aec) /* arguments inferred */;
}

/* === 0x8010b328 f_DrawTrolleyRaceOverlayFrame [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_DrawTrolleyRaceOverlayFrame() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_8004fd30(/* unknown arguments */);
    sub_80025d98(/* unknown arguments */);
    f_DrawTrolleyRaceHud(/* unknown arguments */);
    f_UpdateAndDrawTrolleyRiderModel(/* unknown arguments */);
    f_DrawClass4ActorRenderQueue(/* unknown arguments */);
    f_DrawVisibleTrolleyMeshCells(0x800f2418) /* arguments inferred */;
    return f_DrawPresentationActorList(/* unknown arguments */);
}

/* === 0x8010b37c f_UpdatePlayerTrolleyActor [status=partial, insns=134/134, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t f_UpdatePlayerTrolleyActor(uint32_t mips_r4) {
    extern uint8_t g_1f800137, g_800bf80d, g_800bf80f;
    extern uint32_t g_8011bae8, g_800e7e90;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 != 1) {
        uint32_t v2 = v1 ^ 0x80000000;
        v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
        if (v3 == 0) {
            if (v1 != 2) {
                if (v1 == 3) {
                    return f_DestroyActor(mips_r4) /* arguments inferred */;
                }
                return 3;
            }
            v3 = *(uint8_t*)(mips_r4 + 5);
            if (*(uint8_t*)(mips_r4 + 5) != 0) {
                if (v3 != 1) return v3;
            } else {
                uint32_t v4 = f_AllocateActor(0, 3, 4, 0x26) /* arguments inferred */;
                *(uint32_t*)(v4 + 0x1c) = 0x8010e590;
                *(uint32_t*)(v4 + 0x10) = 0x800e7e80;
                g_800e7e90 = v4;
                *(uint16_t*)(v4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e);
                *(uint16_t*)(v4 + 0x32) = *(uint16_t*)(mips_r4 + 0x32);
                *(uint16_t*)(v4 + 0x36) = *(uint16_t*)(mips_r4 + 0x36);
                *(uint8_t*)(v4 + 3) = *(uint8_t*)(mips_r4 + 7);
                uint32_t v5 = *(uint32_t*)(mips_r4 + 0x9c);
                uint32_t v6 = *(uint32_t*)(mips_r4 + 0xa0);
                uint32_t v7 = *(uint32_t*)(mips_r4 + 0xa4);
                *(uint32_t*)(v4 + 0x98) = *(uint32_t*)(mips_r4 + 0x98);
                *(uint32_t*)(v4 + 0x9c) = v5;
                *(uint32_t*)(v4 + 0xa0) = v6;
                *(uint32_t*)(v4 + 0xa4) = v7;
                uint32_t v8 = *(uint32_t*)(mips_r4 + 0xac);
                uint32_t v9 = *(uint32_t*)(mips_r4 + 0xb0);
                uint32_t v10 = *(uint32_t*)(mips_r4 + 0xb4);
                *(uint32_t*)(v4 + 0xa8) = *(uint32_t*)(mips_r4 + 0xa8);
                *(uint32_t*)(v4 + 0xac) = v8;
                *(uint32_t*)(v4 + 0xb0) = v9;
                *(uint32_t*)(v4 + 0xb4) = v10;
                *(uint8_t*)(mips_r4 + 1) = 1;
                f_QueueClass4ActorForRender(mips_r4) /* arguments inferred */;
                f_UpdateActorUnscaledPartTransforms(mips_r4) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            }
            f_UpdateTrolleyMovementAndCamera(mips_r4) /* arguments inferred */;
            uint32_t v11 = g_1f800137;
            if (v11 != 2) {
                v3 = 0x800c0000;
            } else {
                uint32_t v12 = (int8_t)g_800bf80d;
                if (v12 == v11) *(uint8_t*)(mips_r4 + 4) = 3;
                v3 = 3;
            }
            return v3;
        }
        if (v1 != 0) return v3;
        f_InitializeTrolleyModelAndTrackState(mips_r4) /* arguments inferred */;
        f_SpawnUncollectedTrolleySeeds(/* unknown arguments */);
        g_8011bae8 = 0xfffffe70;
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint8_t*)(mips_r4 + 5) = 0;
    }
    f_UpdateTrolleyMovementAndCamera(mips_r4) /* arguments inferred */;
    uint32_t v13 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v14 = (((v13 ^ 0xffffffff) & 8) | ((v13 ^ 8 ^ 0xffffffff) & (v13 - 8))) >> 0x1f;
    if (v14 == 0) {
        uint32_t v15 = g_1f800137;
        if (v15 != 2) return 0x800c0000;
        if (g_800bf80f != 0) return 3;
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint32_t v16 = *(uint32_t*)((v13 << 2) - 0x7fef7044);
    __jump_indirect(v16);
}

/* === 0x8010b408 sub_8010b408 [status=partial, insns=29/29, opaque=0] === */
uint32_t sub_8010b408(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint8_t g_1f800137, g_800bf80f;
    uint32_t v1 = *(uint8_t*)(mips_r17 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 == 0) {
        uint32_t v3 = g_1f800137;
        if (v3 != 2) return 0x800c0000;
        if (g_800bf80f != 0) return 3;
        *(uint8_t*)(mips_r17 + 4) = 3;
        return 3;
    }
    uint32_t v4 = *(uint32_t*)((v1 << 2) - 0x7fef7044);
    __jump_indirect(v4);
}

/* === 0x8010b4f4 sub_8010b4f4 [status=complete, insns=35/35, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    extern uint8_t g_1f800137, g_800bf80f;
    *(uint32_t*)(mips_r4 + 0x20c) = *(uint32_t*)(mips_r4 + 0x20c) | mips_r3;
    uint32_t v1 = *(uint8_t*)((uint32_t)*(uint8_t*)(mips_r17 + 5) - 0x7fee44b5);
    f_PlaySoundEffect(v1, 0, 0xf) /* arguments inferred */;
    uint8_t v2 = (uint32_t)*(uint8_t*)(mips_r17 + 5) + 1;
    *(uint8_t*)(mips_r17 + 5) = v2;
    uint32_t v3 = g_1f800137;
    if (v3 != 2) return 0x800c0000;
    if (g_800bf80f != 0) return 3;
    *(uint8_t*)(mips_r17 + 4) = 3;
    return 3;
}

/* === 0x8010b738 f_SpawnUncollectedTrolleySeeds [status=complete, insns=118/118, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SpawnUncollectedTrolleySeeds() {
    extern uint8_t g_800bf9f8;
    uint32_t v19;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = 0;
    uint32_t v2 = 0x8011ba48;
    do {
        uint32_t v3 = *(uint32_t*)(v2 + 4);
        uint32_t v4 = ((v3 << 1) + v3) << 4;
        bool v5 = __shift_arithmetic_right32((uint32_t)g_800bf9f8, v1 & 0x1f) & 1;
        if (v5 != 0) {
            *(uint32_t*)v2 = 0;
        } else {
            uint16_t v6 = *(uint16_t*)(v4 - 0x7feee4b8);
            *(uint16_t*)(mips_r29 - 0x1e) = v6;
            uint16_t v7 = *(uint16_t*)(v4 - 0x7feee4b6);
            *(uint16_t*)(mips_r29 - 0x1a) = v7;
            uint16_t v8 = *(uint16_t*)(v4 - 0x7feee4b4);
            *(uint16_t*)(mips_r29 - 0x16) = v8;
            uint32_t v9 = v2 + 0x10;
            uint32_t v10 = v6 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee4a8) * (uint64_t)(int32_t)*(uint32_t*)v9) >> 12);
            *(uint16_t*)(mips_r29 - 0x1e) = v10;
            uint32_t v11 = v7 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee4a2) * (uint64_t)(int32_t)*(uint32_t*)v9) >> 12);
            *(uint16_t*)(mips_r29 - 0x1a) = v11;
            uint32_t v12 = v8 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee49c) * (uint64_t)(int32_t)*(uint32_t*)v9) >> 12);
            *(uint16_t*)(mips_r29 - 0x16) = v12;
            uint32_t v13 = v2 + 0x14;
            uint32_t v14 = v10 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee4a6) * (uint64_t)(int32_t)*(uint32_t*)v13) >> 12);
            *(uint16_t*)(mips_r29 - 0x1e) = v14;
            uint32_t v15 = v11 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee4a0) * (uint64_t)(int32_t)*(uint32_t*)v13) >> 12);
            *(uint16_t*)(mips_r29 - 0x1a) = v15;
            uint32_t v16 = v12 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee49a) * (uint64_t)(int32_t)*(uint32_t*)v13) >> 12);
            *(uint16_t*)(mips_r29 - 0x16) = v16;
            uint32_t v17 = v2 + 0x18;
            *(uint16_t*)(mips_r29 - 0x1e) = v14 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee4a4) * (uint64_t)(int32_t)*(uint32_t*)v17) >> 12);
            *(uint16_t*)(mips_r29 - 0x1a) = v15 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee49e) * (uint64_t)(int32_t)*(uint32_t*)v17) >> 12);
            *(uint16_t*)(mips_r29 - 0x16) = v16 + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v4 - 0x7feee498) * (uint64_t)(int32_t)*(uint32_t*)v17) >> 12);
            *(uint32_t*)v2 = f_SpawnTransientEffectAtFixedPosition(0x401, mips_r29 - 0x20, 0, v4 - 0x7feee4b8) /* arguments inferred */;
            *(uint32_t*)(v2 + 0x1c) = 0;
        }
        v1 = v1 + 1;
        uint32_t v18 = v1 ^ 0x80000000;
        v19 = (((v18 ^ 0xffffffff) & 0x80000005) | ((v18 ^ 0x80000005 ^ 0xffffffff) & (v18 + 0x7ffffffb))) >> 0x1f;
        v2 = v2 + 0x20;
    } while (v19 != 0);
    return v19;
}

/* === 0x8010b910 f_CollectNearbyTrolleySeeds [status=complete, insns=170/170, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_CollectNearbyTrolleySeeds() {
    extern uint8_t g_800e7eab;
    extern uint16_t g_800e7ffe;
    extern uint32_t g_1f800208, g_800e7f44, g_8011bb50, g_8011bb5c, g_8011bb54, g_8011bb58;
    uint32_t v11, v12, v22, v30;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = g_1f800208;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    f_UpdateTrolleyAttachedModelTransforms(0x800e7e80) /* arguments inferred */;
    uint16_t v2 = *(uint16_t*)(g_800e7f44 + 0x2c);
    uint32_t v3 = *(uint32_t*)(v1 + 0x60);
    *(uint16_t*)(mips_r29 - 0x28) = v2;
    uint16_t v4 = *(uint16_t*)(g_800e7f44 + 0x30);
    *(uint16_t*)(mips_r29 - 0x26) = v4;
    uint16_t v5 = *(uint16_t*)(g_800e7f44 + 0x34);
    *(uint16_t*)(mips_r29 - 0x24) = v5;
    *(uint16_t*)(mips_r29 - 0x28) = v2 - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v3 + 0x14) * (uint64_t)(int16_t)*(uint16_t*)(v1 + 0x6a)) >> 12);
    *(uint16_t*)(mips_r29 - 0x26) = v4 - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v3 + 0x1a) * (uint64_t)(int16_t)*(uint16_t*)(v1 + 0x6a)) >> 12);
    uint16_t v6 = v5 - (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v3 + 0x20) * (uint64_t)(int16_t)*(uint16_t*)(v1 + 0x6a)) >> 12);
    *(uint16_t*)(mips_r29 - 0x24) = v6;
    if (g_8011bb50 != v3) g_8011bb5c = 0;
    uint32_t v7 = (uint32_t)(int16_t)g_800e7ffe & 0x8200;
    if (v7 == 0) {
        uint32_t v8 = g_8011bb5c + 1;
        g_8011bb5c = v8;
        uint32_t v9 = v8 ^ 0x80000000;
        uint32_t v10 = (((v9 ^ 0xffffffff) & 0x80000003) | ((v9 ^ 0x80000003 ^ 0xffffffff) & (v9 + 0x7ffffffd))) >> 0x1f;
        if (v10 != 0) {
            v11 = 0x8011ba48;
            v12 = 0;
            do {
                uint32_t v13 = *(uint32_t*)(v11 + 4);
                uint32_t v14 = *(uint32_t*)v11;
                if (v14 != 0) {
                    if ((((v13 << 1) + v13) << 4) - 0x7feee4b8 != v3) {
                        *(uint32_t*)(v11 + 0x1c) = 0;
                    } else {
                        uint64_t v15 = (int32_t)((int16_t)*(uint16_t*)(v14 + 0x2c) - (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x28));
                        uint32_t v16 = v15 * v15;
                        uint64_t v17 = (int32_t)((int16_t)*(uint16_t*)(v14 + 0x2e) - (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x26));
                        uint32_t v18 = v17 * v17;
                        uint64_t v19 = (int32_t)((int16_t)*(uint16_t*)(v14 + 0x30) - (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x24));
                        uint32_t v20 = f_IntegerSquareRootRounded(v16 + v18 + (uint32_t)(v19 * v19), v18, v16) /* arguments inferred */;
                        bool v21 = (uint32_t)*(uint8_t*)(v1 + 0x72) & 1;
                        v22 = v20 & 0xffff;
                        if (v21 == 0) v22 = (uint32_t)((int32_t)v22 >> 2);
                        uint32_t v23 = v22 ^ 0x80000000;
                        uint32_t v24 = (((v23 ^ 0xffffffff) & 0x80000096) | ((v23 ^ 0x80000096 ^ 0xffffffff) & (v23 + 0x7fffff6a))) >> 0x1f;
                        if (v24 == 0) {
                            *(uint32_t*)(v11 + 0x1c) = 0;
                        } else {
                            uint32_t v25 = v11 + 0x1c;
                            if (*(uint32_t*)v25 == 0) {
                                uint32_t v26 = f_SpawnTransientEffect(0x1f, 0) /* arguments inferred */;
                                if (v26 != 0) {
                                    *(uint16_t*)(v26 + 0x2c) = *(uint16_t*)(*(uint32_t*)v11 + 0x2c);
                                    *(uint16_t*)(v26 + 0x2e) = *(uint16_t*)(*(uint32_t*)v11 + 0x2e);
                                    *(uint16_t*)(v26 + 0x30) = *(uint16_t*)(*(uint32_t*)v11 + 0x30);
                                }
                                uint32_t v27 = *(uint32_t*)v11;
                                *(uint32_t*)v25 = 1;
                                *(uint8_t*)(v27 + 4) = 2;
                                f_QueueItemMessage(0x36, 2) /* arguments inferred */;
                                uint8_t v28 = (uint32_t)g_800e7eab | __shift_left32(1, v12 & 0x1f);
                                g_800e7eab = v28;
                            }
                        }
                    }
                }
                v12 = v12 + 1;
                uint32_t v29 = v12 ^ 0x80000000;
                v30 = (((v29 ^ 0xffffffff) & 0x80000005) | ((v29 ^ 0x80000005 ^ 0xffffffff) & (v29 + 0x7ffffffb))) >> 0x1f;
                v11 = v11 + 0x20;
            } while (v30 != 0);
        }
    }
    g_8011bb50 = *(uint32_t*)(v1 + 0x60);
    g_8011bb54 = (int16_t)*(uint16_t*)(v1 + 0x6e);
    g_8011bb58 = (int16_t)*(uint16_t*)(v1 + 0x76);
    return 0x80120000;
}

/* === 0x8010bbb8 f_ApplyTrolleyBankingTransformAdjustment [status=complete, insns=141/141, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_ApplyTrolleyBankingTransformAdjustment(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint16_t g_8011bb00, g_8011bafe;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = (int16_t)g_8011bb00;
    uint32_t v2 = (int16_t)g_8011bafe;
    if ((int32_t)v1 < 0) v1 = 0 - v1;
    uint32_t v3 = v1 + 0x1d;
    if ((int32_t)v2 < 0) v2 = 0 - v2;
    uint32_t v4 = v2 + 0x17;
    if ((int32_t)mips_r6 < 0) v3 = 0 - v3;
    int32_t v5 = rcos(mips_r6) /* arguments inferred */;
    int32_t v6 = (uint64_t)(int32_t)v3 * (uint64_t)v5 + (uint64_t)(int32_t)v4 * (uint64_t)(int32_t)rsin(mips_r6) /* arguments inferred */;
    int32_t v7 = rsin(mips_r6) /* arguments inferred */;
    int32_t v8 = rcos(mips_r6) /* arguments inferred */;
    uint64_t v9 = (int32_t)((uint32_t)(v6 >> 12) - v3);
    uint64_t v10 = (int32_t)((uint32_t)((int32_t)((uint64_t)(int32_t)(0 - v3) * (uint64_t)v7 + (uint64_t)(int32_t)v4 * (uint64_t)v8) >> 12) - v4);
    *(uint32_t*)(mips_r5 + 0x14) = *(uint32_t*)(mips_r5 + 0x14) + (uint32_t)((int32_t)(v9 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 4)) >> 12);
    *(uint32_t*)(mips_r5 + 0x18) = *(uint32_t*)(mips_r5 + 0x18) + (uint32_t)((int32_t)(v9 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 0xa)) >> 12);
    *(uint32_t*)(mips_r5 + 0x1c) = *(uint32_t*)(mips_r5 + 0x1c) + (uint32_t)((int32_t)(v9 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 0x10)) >> 12);
    *(uint32_t*)(mips_r5 + 0x14) = *(uint32_t*)(mips_r5 + 0x14) + (uint32_t)((int32_t)(v10 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 2)) >> 12);
    uint16_t v11 = *(uint16_t*)(mips_r5 + 2);
    *(uint32_t*)(mips_r5 + 0x18) = *(uint32_t*)(mips_r5 + 0x18) + (uint32_t)((int32_t)(v10 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 8)) >> 12);
    *(uint32_t*)(mips_r5 + 0x1c) = *(uint32_t*)(mips_r5 + 0x1c) + (uint32_t)((int32_t)(v10 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 0xe)) >> 12);
    uint32_t v12 = (int16_t)g_8011bafe;
    uint32_t v13 = (int16_t)*(uint16_t*)(mips_r4 + 0x8a);
    if ((int32_t)v12 < 0) v12 = 0 - v12;
    uint64_t v14 = (int32_t)(0 - (v12 + 0x17) - v13);
    *(uint32_t*)(mips_r5 + 0x14) = *(uint32_t*)(mips_r5 + 0x14) + (uint32_t)((int32_t)(v14 * (uint64_t)(int16_t)v11) >> 12);
    *(uint32_t*)(mips_r5 + 0x18) = *(uint32_t*)(mips_r5 + 0x18) + (uint32_t)((int32_t)(v14 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 8)) >> 12);
    uint32_t v15 = *(uint32_t*)(mips_r5 + 0x1c) + (uint32_t)((int32_t)(v14 * (uint64_t)(int16_t)*(uint16_t*)(mips_r5 + 0xe)) >> 12);
    *(uint32_t*)(mips_r5 + 0x1c) = v15;
    return v15;
}

/* === 0x8010bdec f_InitializeTrolleyModelAndTrackState [status=complete, insns=157/157, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t f_InitializeTrolleyModelAndTrackState(uint32_t mips_r4) {
    extern uint8_t g_800bf908, g_800bf907;
    extern uint32_t g_800ecfa0, g_1f800208, g_1f80020c, g_8011c0d8, g_8011c0dc;
    uint32_t v9, v10, v11, v13, v16, v17, v20, v21, v22, v24;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint8_t*)(mips_r4 + 8) = *(uint8_t*)(mips_r4 + 9) = 5;
    uint32_t v1 = g_800ecfa0;
    *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xb) = 0;
    uint32_t v2 = 0x8011baec;
    uint32_t v3 = mips_r4;
    uint32_t v4 = 0x8011baf8;
    do {
        uint32_t v5 = f_AllocateActorModelPart(/* unknown arguments */);
        uint32_t v6 = v3 + 0xc0;
        *(uint32_t*)v6 = v5;
        *(uint16_t*)(v5 + 6) = *(uint16_t*)v2;
        *(uint16_t*)(*(uint32_t*)v6) = *(uint16_t*)(v4 - 0xa);
        *(uint16_t*)(*(uint32_t*)v6 + 2) = *(uint16_t*)(v4 - 8);
        *(uint16_t*)(*(uint32_t*)v6 + 4) = *(uint16_t*)(v4 - 6);
        *(uint16_t*)(*(uint32_t*)v6 + 8) = *(uint16_t*)(v4 - 4);
        *(uint16_t*)(*(uint32_t*)v6 + 0xa) = *(uint16_t*)(v4 - 2);
        uint32_t v7 = *(uint32_t*)v6;
        uint16_t v8 = *(uint16_t*)v4;
        *(uint16_t*)(v7 + 0xc) = v8;
        if (v3 != mips_r4) {
            v9 = *(uint32_t*)(v1 + 8);
            v10 = *(uint32_t*)v6;
            v11 = v1 + v9;
        } else {
            uint32_t v12 = g_800bf908;
            if (v12 != 0xff || (v13 = g_800bf907) != v12) {
                v9 = *(uint32_t*)(v1 + 4);
                v10 = *(uint32_t*)v6;
                v11 = v1 + v9;
            } else {
                v10 = *(uint32_t*)(mips_r4 + 0xc0);
                v11 = v1 + *(uint32_t*)(v1 + 0x10);
            }
        }
        *(uint32_t*)(v10 + 0x40) = v11;
        v4 = v4 + 0xe;
        v3 = v3 + 4;
        uint32_t v14 = v3 ^ 0x80000000;
        uint32_t v15 = (mips_r4 + 0x14) ^ 0x80000000;
        v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
        v2 = v2 + 0xe;
    } while (v16 != 0);
    *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x58) = *(uint16_t*)(mips_r4 + 0x8a) = 0;
    *(uint32_t*)(mips_r4 + 0x60) = 0x80111b48;
    *(uint16_t*)(mips_r4 + 0x6c) = 0x8d0;
    *(uint8_t*)(mips_r4 + 0x72) = 1;
    *(uint16_t*)(mips_r4 + 0x64) = *(uint16_t*)(mips_r4 + 0x66) = *(uint16_t*)(mips_r4 + 0x68) = *(uint16_t*)(mips_r4 + 0x6a) = *(uint16_t*)(mips_r4 + 0x76) = 0;
    *(uint16_t*)(mips_r4 + 0x4a) = 0;
    if (*(uint32_t*)(mips_r4 + 0x1c) != 0x8010b37c) {
        v17 = 0x8010b37c;
    } else {
        g_1f800208 = mips_r4;
        g_1f80020c = 0;
        uint32_t v18 = f_SpawnTransientEffect(0x402, 0xffffffc4) /* arguments inferred */;
        if (v18 != 0) {
            *(uint32_t*)(v18 + 0x50) = 2;
            *(uint32_t*)(v18 + 0x54) = 0xffffff60;
            *(uint32_t*)(v18 + 0x10) = mips_r4;
        }
        uint32_t v19 = f_SpawnTransientEffect(0x402, 0xffffffc4) /* arguments inferred */;
        if (v19 != 0) {
            *(uint32_t*)(v19 + 0x50) = 4;
            *(uint32_t*)(v19 + 0x54) = 0xa0;
            *(uint32_t*)(v19 + 0x10) = mips_r4;
        }
        v20 = 0x8011bcdc;
        v21 = 0;
        v22 = 0x8011bcd8;
        do {
            *(uint32_t*)v22 = 0;
            *(uint32_t*)v20 = 0;
            v20 = v20 + 8;
            v21 = v21 + 1;
            uint32_t v23 = v21 ^ 0x80000000;
            v24 = (((v23 ^ 0xffffffff) & 0x80000080) | ((v23 ^ 0x80000080 ^ 0xffffffff) & (v23 + 0x7fffff80))) >> 0x1f;
            v22 = v22 + 8;
        } while (v24 != 0);
        g_8011c0d8 = 0;
        g_8011c0dc = 0;
        v17 = 0x80120000;
    }
    *(uint16_t*)(mips_r4 + 0x42) = *(uint16_t*)(mips_r4 + 0x78) = *(uint16_t*)(mips_r4 + 0x7a) = 0;
    *(uint8_t*)(mips_r4 + 0x73) = 0;
    return v17;
}

/* === 0x8010be30 sub_8010be30 [status=complete, insns=140/140, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010be30(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30) {
    extern uint32_t g_800ecfa0, g_1f800208, g_1f80020c, g_8011c0d8, g_8011c0dc;
    uint32_t v9, v10, v11, v13, v16, v17, v20, v21, v22, v24;
    *(uint32_t*)(mips_r29 + 0x14) = mips_r17;
    *(uint8_t*)(mips_r20 + 8) = mips_r2;
    *(uint8_t*)(mips_r20 + 9) = mips_r2;
    uint32_t v1 = g_800ecfa0;
    *(uint8_t*)(mips_r20 + 0xd) = *(uint8_t*)(mips_r20 + 0xb) = 0;
    uint32_t v2 = mips_r19 + 0xc;
    uint32_t v3 = mips_r19;
    uint32_t v4 = mips_r16;
    do {
        uint32_t v5 = f_AllocateActorModelPart(/* unknown arguments */);
        uint32_t v6 = v4 + 0xc0;
        *(uint32_t*)v6 = v5;
        *(uint16_t*)(v5 + 6) = *(uint16_t*)v3;
        *(uint16_t*)(*(uint32_t*)v6) = *(uint16_t*)(v2 - 0xa);
        *(uint16_t*)(*(uint32_t*)v6 + 2) = *(uint16_t*)(v2 - 8);
        *(uint16_t*)(*(uint32_t*)v6 + 4) = *(uint16_t*)(v2 - 6);
        *(uint16_t*)(*(uint32_t*)v6 + 8) = *(uint16_t*)(v2 - 4);
        *(uint16_t*)(*(uint32_t*)v6 + 0xa) = *(uint16_t*)(v2 - 2);
        uint32_t v7 = *(uint32_t*)v6;
        uint16_t v8 = *(uint16_t*)v2;
        *(uint16_t*)(v7 + 0xc) = v8;
        if (v4 != mips_r20) {
            v9 = *(uint32_t*)(v1 + 8);
            v10 = *(uint32_t*)v6;
            v11 = v1 + v9;
        } else {
            uint32_t v12 = *(uint8_t*)(mips_r23 + 0x98);
            if (v12 != 0xff || (v13 = *(uint8_t*)(mips_r23 + 0x97)) != v12) {
                v9 = *(uint32_t*)(v1 + 4);
                v10 = *(uint32_t*)v6;
                v11 = v1 + v9;
            } else {
                v10 = *(uint32_t*)(mips_r20 + 0xc0);
                v11 = v1 + *(uint32_t*)(v1 + 0x10);
            }
        }
        *(uint32_t*)(v10 + 0x40) = v11;
        v2 = v2 + 0xe;
        v4 = v4 + 4;
        uint32_t v14 = v4 ^ 0x80000000;
        uint32_t v15 = (mips_r20 + 0x14) ^ 0x80000000;
        v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
        v3 = v3 + 0xe;
    } while (v16 != 0);
    *(uint16_t*)(mips_r20 + 0x54) = *(uint16_t*)(mips_r20 + 0x56) = *(uint16_t*)(mips_r20 + 0x58) = *(uint16_t*)(mips_r20 + 0x8a) = 0;
    *(uint32_t*)mips_r22 = 0x80111b48;
    *(uint16_t*)(mips_r22 + 0xc) = 0x8d0;
    *(uint8_t*)(mips_r22 + 0x12) = 1;
    *(uint16_t*)(mips_r22 + 4) = *(uint16_t*)(mips_r22 + 6) = *(uint16_t*)(mips_r22 + 8) = *(uint16_t*)(mips_r22 + 0xa) = *(uint16_t*)(mips_r22 + 0x16) = 0;
    *(uint16_t*)(mips_r20 + 0x4a) = 0;
    if (*(uint32_t*)(mips_r20 + 0x1c) != 0x8010b37c) {
        v17 = 0x8010b37c;
    } else {
        g_1f800208 = mips_r20;
        g_1f80020c = 0;
        uint32_t v18 = f_SpawnTransientEffect(0x402, 0xffffffc4) /* arguments inferred */;
        if (v18 != 0) {
            *(uint32_t*)(v18 + 0x50) = 2;
            *(uint32_t*)(v18 + 0x54) = 0xffffff60;
            *(uint32_t*)(v18 + 0x10) = mips_r20;
        }
        uint32_t v19 = f_SpawnTransientEffect(0x402, 0xffffffc4) /* arguments inferred */;
        if (v19 != 0) {
            *(uint32_t*)(v19 + 0x50) = 4;
            *(uint32_t*)(v19 + 0x54) = 0xa0;
            *(uint32_t*)(v19 + 0x10) = mips_r20;
        }
        v20 = 0x8011bcdc;
        v21 = 0;
        v22 = 0x8011bcd8;
        do {
            *(uint32_t*)v22 = 0;
            *(uint32_t*)v20 = 0;
            v20 = v20 + 8;
            v21 = v21 + 1;
            uint32_t v23 = v21 ^ 0x80000000;
            v24 = (((v23 ^ 0xffffffff) & 0x80000080) | ((v23 ^ 0x80000080 ^ 0xffffffff) & (v23 + 0x7fffff80))) >> 0x1f;
            v22 = v22 + 8;
        } while (v24 != 0);
        g_8011c0d8 = 0;
        g_8011c0dc = 0;
        v17 = 0x80120000;
    }
    *(uint16_t*)(mips_r20 + 0x42) = 0;
    *(uint16_t*)(mips_r22 + 0x18) = *(uint16_t*)(mips_r22 + 0x1a) = 0;
    *(uint8_t*)(mips_r22 + 0x13) = 0;
    return v17;
}

/* === 0x8010c060 f_SampleAirborneTrolleyTrack [status=partial, insns=192/195, opaque=2] === */
uint32_t f_SampleAirborneTrolleyTrack(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    uint16_t v19, v21, v23, v25, v27, v29, v32, v34;
    uint32_t v1, v2, v5, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v20, v22, v24, v26, v28, v30, v31, v33;
    int32_t v9;
    int32_t v11;
    int32_t v13;
    if (mips_r4 != 0) {
        v1 = mips_r4;
        v2 = mips_r5;
    } else {
        v2 = mips_r5;
        v1 = 0x80111b48;
    }
L_8010c074:
    while ((int32_t)v2 < 0) {
        while (true) {
            uint32_t v3 = v1 - 0x30;
            uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80111b48) | ((v3 ^ 0x80111b48 ^ 0xffffffff) & (v1 + 0x7feee488))) >> 0x1f;
            if (v4 != 0) break;
            v2 = v2 + (uint32_t)(int16_t)*(uint16_t*)(v1 - 0xa);
            if ((int32_t)v2 >= 0) {
                v5 = v1;
                v1 = v3;
                v6 = *(uint32_t*)(v5 + 0x24);
                v7 = v2 << 0x10;
                if (v6 != 0) {
                    v8 = (int16_t)*(uint16_t*)(v1 + 0x26);
                    v9 = (v8 == 0 || (v7 == 0x80000000 && v8 == 0xffffffff) ? __unmodeled_mips_quotient(v7, v8) : (uint32_t)((int32_t)v7 / (int32_t)v8));
                    if (v8 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
                    if (v8 != 0xffffffff) {
                        v10 = v1 + 2;
                        v11 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v10) * (uint64_t)v9;
                        v12 = v1 + 4;
                        v13 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v12;
                        v14 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v9) >> 16);
                        *(uint16_t*)mips_r6 = v14;
                        *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v14;
                        v15 = *(uint16_t*)v10 + (uint32_t)(v11 >> 16);
                        *(uint16_t*)(mips_r6 + 2) = v15;
                        *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v15;
                        v16 = *(uint16_t*)v12 + (uint32_t)((int32_t)((uint64_t)v13 * (uint64_t)v9) >> 16);
                        *(uint16_t*)(mips_r6 + 4) = v16;
                        *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v16;
                        *(uint16_t*)(mips_r6 + 6) = v2;
                        v17 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
                        v18 = v1 + 0x10;
                        if (v17 == 0) {
                            v19 = *(uint16_t*)v18 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x10) - (uint32_t)(int16_t)*(uint16_t*)v18) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 4) = v19;
                            v20 = v1 + 0x16;
                            v21 = *(uint16_t*)v20 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x16) - (uint32_t)(int16_t)*(uint16_t*)v20) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 0xa) = v21;
                            v22 = v1 + 0x1c;
                            v23 = *(uint16_t*)v22 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1c) - (uint32_t)(int16_t)*(uint16_t*)v22) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 0x10) = v23;
                            v24 = v1 + 0x12;
                            v25 = *(uint16_t*)v24 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x12) - (uint32_t)(int16_t)*(uint16_t*)v24) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 2) = v25;
                            v26 = v1 + 0x18;
                            v27 = *(uint16_t*)v26 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x18) - (uint32_t)(int16_t)*(uint16_t*)v26) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 8) = v27;
                            v28 = v1 + 0x1e;
                            v29 = *(uint16_t*)v28 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1e) - (uint32_t)(int16_t)*(uint16_t*)v28) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 0xe) = v29;
                            v30 = v1 + 0x14;
                            *(uint16_t*)mips_r7 = *(uint16_t*)v30 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x14) - (uint32_t)(int16_t)*(uint16_t*)v30) * (uint64_t)v9) >> 16);
                            v31 = v1 + 0x1a;
                            v32 = *(uint16_t*)v31 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1a) - (uint32_t)(int16_t)*(uint16_t*)v31) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 6) = v32;
                            v33 = v1 + 0x20;
                            v34 = *(uint16_t*)v33 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x20) - (uint32_t)(int16_t)*(uint16_t*)v33) * (uint64_t)v9) >> 16);
                            *(uint16_t*)(mips_r7 + 0xc) = v34;
                        }
                        return v1;
                    }
                    if (v7 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
                    v10 = v1 + 2;
                    v11 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v10) * (uint64_t)v9;
                    v12 = v1 + 4;
                    v13 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v12;
                    v14 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v9) >> 16);
                    *(uint16_t*)mips_r6 = v14;
                    *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v14;
                    v15 = *(uint16_t*)v10 + (uint32_t)(v11 >> 16);
                    *(uint16_t*)(mips_r6 + 2) = v15;
                    *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v15;
                    v16 = *(uint16_t*)v12 + (uint32_t)((int32_t)((uint64_t)v13 * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r6 + 4) = v16;
                    *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v16;
                    *(uint16_t*)(mips_r6 + 6) = v2;
                    v17 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
                L_8010c1f0:
                    v18 = v1 + 0x10;
                    if (v17 != 0) return v1;
                    v19 = *(uint16_t*)v18 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x10) - (uint32_t)(int16_t)*(uint16_t*)v18) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 4) = v19;
                    v20 = v1 + 0x16;
                    v21 = *(uint16_t*)v20 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x16) - (uint32_t)(int16_t)*(uint16_t*)v20) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 0xa) = v21;
                    v22 = v1 + 0x1c;
                    v23 = *(uint16_t*)v22 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1c) - (uint32_t)(int16_t)*(uint16_t*)v22) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 0x10) = v23;
                    v24 = v1 + 0x12;
                    v25 = *(uint16_t*)v24 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x12) - (uint32_t)(int16_t)*(uint16_t*)v24) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 2) = v25;
                    v26 = v1 + 0x18;
                    v27 = *(uint16_t*)v26 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x18) - (uint32_t)(int16_t)*(uint16_t*)v26) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 8) = v27;
                    v28 = v1 + 0x1e;
                    v29 = *(uint16_t*)v28 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1e) - (uint32_t)(int16_t)*(uint16_t*)v28) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 0xe) = v29;
                    v30 = v1 + 0x14;
                    *(uint16_t*)mips_r7 = *(uint16_t*)v30 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x14) - (uint32_t)(int16_t)*(uint16_t*)v30) * (uint64_t)v9) >> 16);
                    v31 = v1 + 0x1a;
                    v32 = *(uint16_t*)v31 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1a) - (uint32_t)(int16_t)*(uint16_t*)v31) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 6) = v32;
                    v33 = v1 + 0x20;
                    v34 = *(uint16_t*)v33 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x20) - (uint32_t)(int16_t)*(uint16_t*)v33) * (uint64_t)v9) >> 16);
                    *(uint16_t*)(mips_r7 + 0xc) = v34;
                    return v1;
                }
                v1 = 0x80111b48;
                goto L_8010c074;
            }
            v1 = v3;
        }
        while (true) {
            uint32_t v35 = *(uint32_t*)(v1 + 0x24);
            if (v35 == 0) break;
            v1 = v1 + 0x30;
        }
    }
    while (true) {
        v5 = v1 + 0x30;
        uint32_t v36 = *(uint32_t*)(v1 + 0x54);
        if (v36 == 0) break;
        uint32_t v37 = (int16_t)*(uint16_t*)(v1 + 0x26);
        uint32_t v38 = v2 ^ 0x80000000;
        uint32_t v39 = v37 ^ 0x80000000;
        uint32_t v40 = (((v38 ^ 0xffffffff) & v39) | ((v38 ^ v39 ^ 0xffffffff) & (v38 - v39))) >> 0x1f;
        if (v40 != 0) {
            v6 = *(uint32_t*)(v5 + 0x24);
            v7 = v2 << 0x10;
            if (v6 == 0) break;
            v8 = (int16_t)*(uint16_t*)(v1 + 0x26);
            v9 = (v8 == 0 || (v7 == 0x80000000 && v8 == 0xffffffff) ? __unmodeled_mips_quotient(v7, v8) : (uint32_t)((int32_t)v7 / (int32_t)v8));
            if (v8 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            if (v8 != 0xffffffff) {
                v10 = v1 + 2;
                v12 = v1 + 4;
                v14 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v9) >> 16);
                v11 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v10) * (uint64_t)v9;
                v13 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v12;
                *(uint16_t*)mips_r6 = v14;
                *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v14;
                v15 = *(uint16_t*)v10 + (uint32_t)(v11 >> 16);
                *(uint16_t*)(mips_r6 + 2) = v15;
                *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v15;
                v16 = *(uint16_t*)v12 + (uint32_t)((int32_t)((uint64_t)v13 * (uint64_t)v9) >> 16);
                *(uint16_t*)(mips_r6 + 4) = v16;
                *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v16;
                *(uint16_t*)(mips_r6 + 6) = v2;
                v17 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
                goto L_8010c1f0;
            }
            if (v7 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            v10 = v1 + 2;
            v11 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v10) * (uint64_t)v9;
            v12 = v1 + 4;
            v13 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v12;
            v14 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v9) >> 16);
            *(uint16_t*)mips_r6 = v14;
            *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v14;
            v15 = *(uint16_t*)v10 + (uint32_t)(v11 >> 16);
            *(uint16_t*)(mips_r6 + 2) = v15;
            *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v15;
            v16 = *(uint16_t*)v12 + (uint32_t)((int32_t)((uint64_t)v13 * (uint64_t)v9) >> 16);
            *(uint16_t*)(mips_r6 + 4) = v16;
            *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v16;
            *(uint16_t*)(mips_r6 + 6) = v2;
            v17 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
            goto L_8010c1f0;
        }
        v2 = v2 - v37;
        v1 = v5;
    }
    v1 = 0x80111b48;
    goto L_8010c074;
}

/* === 0x8010c36c f_SampleGroundedTrolleyTrack [status=partial, insns=192/195, opaque=2] === */
uint32_t f_SampleGroundedTrolleyTrack(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    uint16_t v25, v27, v29, v31, v33, v35, v38, v40;
    uint32_t v1, v2, v5, v6, v16, v17, v18, v21, v22, v23, v24, v26, v28, v30, v32, v34, v36, v37, v39;
    int32_t v19;
    int32_t v20;
    if (mips_r4 != 0) {
        v1 = mips_r4;
        v2 = mips_r5;
    } else {
        v2 = mips_r5;
        v1 = 0x80111b48;
    }
L_8010c380:
    while ((int32_t)v2 < 0) {
        while (true) {
            uint32_t v3 = v1 - 0x30;
            uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80111b48) | ((v3 ^ 0x80111b48 ^ 0xffffffff) & (v1 + 0x7feee488))) >> 0x1f;
            if (v4 != 0) break;
            v2 = v2 + (uint32_t)(int16_t)*(uint16_t*)(v1 - 6);
            if ((int32_t)v2 >= 0) {
                v5 = v1;
                v1 = v3;
                v6 = *(uint32_t*)(v5 + 0x28);
                goto L_8010c414;
            }
            v1 = v3;
        }
        while (true) {
            uint32_t v7 = *(uint32_t*)(v1 + 0x28);
            if (v7 == 0) break;
            v1 = v1 + 0x30;
        }
    }
    while (true) {
        v5 = v1 + 0x30;
        uint32_t v8 = *(uint32_t*)(v1 + 0x54);
        if (v8 == 0) break;
        uint32_t v9 = (int16_t)*(uint16_t*)(v1 + 0x2a);
        uint32_t v10 = v2 ^ 0x80000000;
        uint32_t v11 = v9 ^ 0x80000000;
        uint32_t v12 = (((v10 ^ 0xffffffff) & v11) | ((v10 ^ v11 ^ 0xffffffff) & (v10 - v11))) >> 0x1f;
        if (v12 != 0) break;
        v2 = v2 - v9;
        v1 = v5;
    }
    v6 = *(uint32_t*)(v5 + 0x28);
    goto L_8010c414;
L_8010c414:
    uint32_t v13 = v2 << 0x10;
    if (v6 != 0) {
        uint32_t v14 = (int16_t)*(uint16_t*)(v1 + 0x2a);
        int32_t v15 = (v14 == 0 || (v13 == 0x80000000 && v14 == 0xffffffff) ? __unmodeled_mips_quotient(v13, v14) : (uint32_t)((int32_t)v13 / (int32_t)v14));
        if (v14 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (v14 != 0xffffffff) {
            v16 = v1 + 2;
            v17 = v1 + 4;
            v18 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v15) >> 16);
            v19 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v16) * (uint64_t)v15;
            v20 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v17;
            *(uint16_t*)mips_r6 = v18;
            *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v18;
            v21 = *(uint16_t*)v16 + (uint32_t)(v19 >> 16);
            *(uint16_t*)(mips_r6 + 2) = v21;
            *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v21;
            v22 = *(uint16_t*)v17 + (uint32_t)((int32_t)((uint64_t)v20 * (uint64_t)v15) >> 16);
            *(uint16_t*)(mips_r6 + 4) = v22;
            *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v22;
            *(uint16_t*)(mips_r6 + 6) = v2;
            v23 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
            v24 = v1 + 0x10;
            if (v23 == 0) {
                v25 = *(uint16_t*)v24 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x10) - (uint32_t)(int16_t)*(uint16_t*)v24) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 4) = v25;
                v26 = v1 + 0x16;
                v27 = *(uint16_t*)v26 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x16) - (uint32_t)(int16_t)*(uint16_t*)v26) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 0xa) = v27;
                v28 = v1 + 0x1c;
                v29 = *(uint16_t*)v28 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1c) - (uint32_t)(int16_t)*(uint16_t*)v28) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 0x10) = v29;
                v30 = v1 + 0x12;
                v31 = *(uint16_t*)v30 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x12) - (uint32_t)(int16_t)*(uint16_t*)v30) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 2) = v31;
                v32 = v1 + 0x18;
                v33 = *(uint16_t*)v32 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x18) - (uint32_t)(int16_t)*(uint16_t*)v32) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 8) = v33;
                v34 = v1 + 0x1e;
                v35 = *(uint16_t*)v34 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1e) - (uint32_t)(int16_t)*(uint16_t*)v34) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 0xe) = v35;
                v36 = v1 + 0x14;
                *(uint16_t*)mips_r7 = *(uint16_t*)v36 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x14) - (uint32_t)(int16_t)*(uint16_t*)v36) * (uint64_t)v15) >> 16);
                v37 = v1 + 0x1a;
                v38 = *(uint16_t*)v37 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1a) - (uint32_t)(int16_t)*(uint16_t*)v37) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 6) = v38;
                v39 = v1 + 0x20;
                v40 = *(uint16_t*)v39 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x20) - (uint32_t)(int16_t)*(uint16_t*)v39) * (uint64_t)v15) >> 16);
                *(uint16_t*)(mips_r7 + 0xc) = v40;
            }
            return v1;
        }
        if (v13 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        v16 = v1 + 2;
        v19 = (uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 2) - (uint32_t)(int16_t)*(uint16_t*)v16) * (uint64_t)v15;
        v17 = v1 + 4;
        v20 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 4) - (uint32_t)(int16_t)*(uint16_t*)v17;
        v18 = *(uint16_t*)v1 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)v5 - (uint32_t)(int16_t)*(uint16_t*)v1) * (uint64_t)v15) >> 16);
        *(uint16_t*)mips_r6 = v18;
        *(uint32_t*)(mips_r7 + 0x14) = (int16_t)v18;
        v21 = *(uint16_t*)v16 + (uint32_t)(v19 >> 16);
        *(uint16_t*)(mips_r6 + 2) = v21;
        *(uint32_t*)(mips_r7 + 0x18) = (int16_t)v21;
        v22 = *(uint16_t*)v17 + (uint32_t)((int32_t)((uint64_t)v20 * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r6 + 4) = v22;
        *(uint32_t*)(mips_r7 + 0x1c) = (int16_t)v22;
        *(uint16_t*)(mips_r6 + 6) = v2;
        v23 = (uint32_t)(int16_t)*(uint16_t*)(v5 + 6) & 0x8000;
        v24 = v1 + 0x10;
        if (v23 != 0) return v1;
        v25 = *(uint16_t*)v24 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x10) - (uint32_t)(int16_t)*(uint16_t*)v24) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 4) = v25;
        v26 = v1 + 0x16;
        v27 = *(uint16_t*)v26 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x16) - (uint32_t)(int16_t)*(uint16_t*)v26) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 0xa) = v27;
        v28 = v1 + 0x1c;
        v29 = *(uint16_t*)v28 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1c) - (uint32_t)(int16_t)*(uint16_t*)v28) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 0x10) = v29;
        v30 = v1 + 0x12;
        v31 = *(uint16_t*)v30 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x12) - (uint32_t)(int16_t)*(uint16_t*)v30) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 2) = v31;
        v32 = v1 + 0x18;
        v33 = *(uint16_t*)v32 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x18) - (uint32_t)(int16_t)*(uint16_t*)v32) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 8) = v33;
        v34 = v1 + 0x1e;
        v35 = *(uint16_t*)v34 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1e) - (uint32_t)(int16_t)*(uint16_t*)v34) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 0xe) = v35;
        v36 = v1 + 0x14;
        *(uint16_t*)mips_r7 = *(uint16_t*)v36 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x14) - (uint32_t)(int16_t)*(uint16_t*)v36) * (uint64_t)v15) >> 16);
        v37 = v1 + 0x1a;
        v38 = *(uint16_t*)v37 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x1a) - (uint32_t)(int16_t)*(uint16_t*)v37) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 6) = v38;
        v39 = v1 + 0x20;
        v40 = *(uint16_t*)v39 + (uint32_t)((int32_t)((uint64_t)(int32_t)((int16_t)*(uint16_t*)(v5 + 0x20) - (uint32_t)(int16_t)*(uint16_t*)v39) * (uint64_t)v15) >> 16);
        *(uint16_t*)(mips_r7 + 0xc) = v40;
        return v1;
    }
    v1 = 0x80111b48;
    goto L_8010c380;
}

/* === 0x8010c678 f_SpawnTrolleyWheelSpark [status=complete, insns=180/180, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_SpawnTrolleyWheelSpark(uint32_t mips_r4, int32_t mips_r5) {
    int32_t v24;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0x60);
    uint32_t v2 = f_SpawnTransientEffect(0x400, 0xffffffd8) /* arguments inferred */;
    if (v2 == 0) return 1;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 4);
    if (v3 != 1) return 1;
    uint32_t v4 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa8) * (uint64_t)mips_r5;
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 0x98);
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x9e);
    uint32_t v7 = (uint32_t)((int32_t)(0 - (((((v5 << 3) - v5) << 3) - v5) << 1)) >> 12);
    uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 0xa4);
    uint32_t v9 = (uint32_t)((int32_t)(0 - (((((v6 << 3) - v6) << 3) - v6) << 1)) >> 12);
    uint32_t v10 = (int16_t)*(uint16_t*)(mips_r4 + 0x9a);
    uint32_t v11 = (uint32_t)((int32_t)(0 - (((((v8 << 3) - v8) << 3) - v8) << 1)) >> 12);
    uint32_t v12 = (int16_t)*(uint16_t*)(mips_r4 + 0xa0);
    uint32_t v13 = (uint32_t)((int32_t)((v10 << 1) + v10) >> 6);
    uint32_t v14 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x9c) * (uint64_t)mips_r5) >> 12) + v7 + v13;
    uint32_t v15 = (uint32_t)((int32_t)((v12 << 1) + v12) >> 6);
    uint32_t v16 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa2) * (uint64_t)mips_r5) >> 12) + v9 + v15;
    uint32_t v17 = (int16_t)*(uint16_t*)(mips_r4 + 0xa6);
    uint32_t v18 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36) + (uint32_t)((int32_t)v4 >> 12) + v11;
    *(uint16_t*)(v2 + 0x2c) = v14;
    *(uint16_t*)(v2 + 0x2e) = v16;
    uint32_t v19 = v18 + (uint32_t)((int32_t)((v17 << 1) + v17) >> 6);
    *(uint16_t*)(v2 + 0x30) = v19;
    int32_t v20 = rand(v14, v16, v19, v4) /* arguments inferred */;
    int32_t v21 = rand(/* unknown arguments */);
    int32_t v22 = rand(/* unknown arguments */);
    if (mips_r5 >= 0) {
        int32_t v23 = rand(/* unknown arguments */);
        v24 = (uint32_t)(v23 >> 8) - 0x40;
    } else {
        int32_t v25 = rand(/* unknown arguments */);
        v24 = 0x40 - (uint32_t)(v25 >> 8);
    }
    *(uint16_t*)(v2 + 0x34) = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x14) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v20 >> 8) + 0x300)) >> 12);
    *(uint16_t*)(v2 + 0x36) = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x1a) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v20 >> 8) + 0x300)) >> 12);
    uint16_t v26 = *(uint16_t*)(v2 + 0x36) - (uint32_t)((int32_t)((((((uint32_t)((int32_t)((uint64_t)v21 * (uint64_t)v22) >> 16) + 0x3e00) << 1) + ((uint32_t)((int32_t)((uint64_t)v21 * (uint64_t)v22) >> 16) + 0x3e00)) << 2) + ((uint32_t)((int32_t)((uint64_t)v21 * (uint64_t)v22) >> 16) + 0x3e00)) >> 12);
    int32_t v27 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x20) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v20 >> 8) + 0x300);
    *(uint16_t*)(v2 + 0x36) = v26;
    *(uint16_t*)(v2 + 0x38) = (uint32_t)(v27 >> 12);
    uint64_t v28 = v24;
    uint16_t v29 = *(uint16_t*)(v2 + 0x34) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x10) << 0x10) >> 19) * v28) >> 12);
    *(uint16_t*)(v2 + 0x34) = v29;
    uint16_t v30 = *(uint16_t*)(v2 + 0x36) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x16) << 0x10) >> 19) * v28) >> 12);
    *(uint16_t*)(v2 + 0x36) = v30;
    uint32_t v31 = *(uint16_t*)(v2 + 0x38) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(v1 + 0x1c) << 0x10) >> 19) * v28) >> 12);
    *(uint16_t*)(v2 + 0x38) = v31;
    return v31;
}

/* === 0x8010c780 sub_8010c780 [status=complete, insns=114/114, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8010c780(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    int32_t v11;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r17 + 2);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r17 + 8);
    uint32_t v3 = mips_r4 + (uint32_t)((int32_t)((v1 << 1) + v1) >> 6);
    uint32_t v4 = mips_r5 + (uint32_t)((int32_t)((v2 << 1) + v2) >> 6);
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r17 + 0xe);
    *(uint16_t*)(mips_r8 + 0x2c) = v3;
    *(uint16_t*)(mips_r8 + 0x2e) = v4;
    uint32_t v6 = mips_r6 + (uint32_t)((int32_t)(0 - (mips_r2 << 1)) >> 12) + (uint32_t)((int32_t)((v5 << 1) + v5) >> 6);
    *(uint16_t*)(mips_r8 + 0x30) = v6;
    int32_t v7 = rand(v3, v4, v6) /* arguments inferred */;
    int32_t v8 = rand(/* unknown arguments */);
    int32_t v9 = rand(/* unknown arguments */);
    if ((int32_t)mips_r20 >= 0) {
        int32_t v10 = rand(/* unknown arguments */);
        v11 = (uint32_t)(v10 >> 8) - 0x40;
    } else {
        int32_t v12 = rand(/* unknown arguments */);
        v11 = 0x40 - (uint32_t)(v12 >> 8);
    }
    *(uint16_t*)(mips_r8 + 0x34) = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 4) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v7 >> 8) + 0x300)) >> 12);
    *(uint16_t*)(mips_r8 + 0x36) = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 0xa) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v7 >> 8) + 0x300)) >> 12);
    uint16_t v13 = *(uint16_t*)(mips_r8 + 0x36) - (uint32_t)((int32_t)((((((uint32_t)((int32_t)((uint64_t)v8 * (uint64_t)v9) >> 16) + 0x3e00) << 1) + ((uint32_t)((int32_t)((uint64_t)v8 * (uint64_t)v9) >> 16) + 0x3e00)) << 2) + ((uint32_t)((int32_t)((uint64_t)v8 * (uint64_t)v9) >> 16) + 0x3e00)) >> 12);
    int32_t v14 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 0x10) << 0x10) >> 20) * (uint64_t)(int32_t)((uint32_t)(v7 >> 8) + 0x300);
    *(uint16_t*)(mips_r8 + 0x36) = v13;
    *(uint16_t*)(mips_r8 + 0x38) = (uint32_t)(v14 >> 12);
    uint64_t v15 = v11;
    *(uint16_t*)(mips_r8 + 0x34) = *(uint16_t*)(mips_r8 + 0x34) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)mips_r19 << 0x10) >> 19) * v15) >> 12);
    uint16_t v16 = *(uint16_t*)(mips_r8 + 0x36) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 6) << 0x10) >> 19) * v15) >> 12);
    *(uint16_t*)(mips_r8 + 0x36) = v16;
    uint32_t v17 = *(uint16_t*)(mips_r8 + 0x38) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 0xc) << 0x10) >> 19) * v15) >> 12);
    *(uint16_t*)(mips_r8 + 0x38) = v17;
    return v17;
}

/* === 0x8010c89c sub_8010c89c [status=complete, insns=43/43, opaque=0] === */
uint32_t sub_8010c89c(int32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    *(uint16_t*)(mips_r17 + 0xa) = mips_r3 - mips_r2;
    *(uint16_t*)(mips_r17 + 0xc) = (uint32_t)((int32_t)mips_lo >> 12);
    uint16_t v1 = *(uint16_t*)(mips_r17 + 8) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)mips_r19 << 0x10) >> 19) * (uint64_t)mips_r4) >> 12);
    *(uint16_t*)(mips_r17 + 8) = v1;
    uint16_t v2 = *(uint16_t*)(mips_r17 + 0xa) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 6) << 0x10) >> 19) * (uint64_t)mips_r4) >> 12);
    *(uint16_t*)(mips_r17 + 0xa) = v2;
    uint32_t v3 = *(uint16_t*)(mips_r17 + 0xc) + (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r19 + 0xc) << 0x10) >> 19) * (uint64_t)mips_r4) >> 12);
    *(uint16_t*)(mips_r17 + 0xc) = v3;
    return v3;
}

/* === 0x8010c948 f_UpdateTrolleyRaceCamera [status=partial, insns=384/393, opaque=6] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateTrolleyRaceCamera(uint32_t mips_r4) {
    extern uint16_t g_800e8042, g_800e8046, g_800e804a, g_8011bae8, g_1f8000d2, g_1f8000d6, g_1f8000da;
    extern uint32_t g_8011c0d8;
    uint16_t v20, v48;
    uint32_t v17, v18, v19, v30, v59, v60, v61, v62, v64;
    int32_t v47;
    int32_t v63;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
    uint32_t v2 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
    bool v3 = (uint32_t)*(uint8_t*)(mips_r4 + 0x72) & 1;
    uint32_t v4 = v1 + v2;
    if (v3 == 0) {
        f_SampleGroundedTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), v4 + 0x3e8, mips_r29 - 0x58, mips_r29 - 0x50) /* arguments inferred */;
        uint32_t v5 = g_800e8042 + (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x58) - (uint32_t)(int16_t)g_800e8042) >> 2);
        uint32_t v6 = (int16_t)*(uint16_t*)(mips_r29 - 0x54);
        g_800e8042 = v5;
        uint32_t v7 = g_800e804a + (uint32_t)((int32_t)(v6 - (uint32_t)(int16_t)g_800e804a) >> 2);
        uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 0x32);
        g_800e804a = v7;
        uint32_t v9 = g_800e8046 + (uint32_t)((int32_t)(v8 + *(uint32_t*)0x8011c0dc - (uint32_t)(int16_t)g_800e8046) >> 2);
        g_800e8046 = v9;
        uint32_t v10 = g_8011c0d8 << 3;
        uint32_t v11 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 20);
        uint16_t v12 = *(uint16_t*)(v10 - 0x7fee4328);
        g_1f8000d2 = v12;
        uint32_t v13 = g_8011bae8;
        uint32_t v14 = *(uint16_t*)(v10 - 0x7fee4326);
        *(uint32_t*)(mips_r29 - 0x30) = (v11 << 1) + v11;
        uint32_t v15 = v14 + v13;
        g_1f8000d6 = v15;
        uint16_t v16 = *(uint16_t*)(v10 - 0x7fee4324);
        g_1f8000d2 = v12 + (uint32_t)((int32_t)((uint32_t)(int16_t)v5 - (uint32_t)(int16_t)v12) >> 3);
        g_1f8000d6 = v15 + (uint32_t)((int32_t)((uint32_t)(int16_t)v9 - (uint32_t)(int16_t)v15) >> 3);
        g_1f8000da = v16;
        g_1f8000da = v16 + (uint32_t)((int32_t)((uint32_t)(int16_t)v7 - (uint32_t)(int16_t)v16) >> 3);
        v17 = g_8011c0d8;
        v18 = *(uint32_t*)0x8011c0dc;
        *(uint16_t*)((v17 << 3) - 0x7fee4328) = *(uint16_t*)(mips_r4 + 0x2e);
        v19 = *(uint32_t*)(mips_r29 - 0x30) - v18;
        *(uint16_t*)((v17 << 3) - 0x7fee4326) = *(uint16_t*)(mips_r4 + 0x32);
        v20 = *(uint16_t*)(mips_r4 + 0x36);
        *(uint16_t*)((v17 << 3) - 0x7fee4324) = v20;
        g_8011c0d8 = (v17 + 1) & 7;
        *(uint32_t*)0x8011c0dc = v18 + (uint32_t)((int32_t)(v19 + (v19 >> 0x1f)) >> 1);
        return v20;
    }
    f_SampleAirborneTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), v4 + (v2 + 0x3e8), mips_r29 - 0x58, mips_r29 - 0x50) /* arguments inferred */;
    g_800e8042 = *(uint16_t*)(mips_r29 - 0x58);
    uint16_t v21 = *(uint16_t*)(mips_r29 - 0x54);
    g_800e8046 = *(uint16_t*)(mips_r29 - 0x56) + (uint32_t)*(uint16_t*)0x8011c0dc;
    g_800e804a = v21;
    int32_t v22 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x98) * 0xffffff38;
    int32_t v23 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa4) * 0xffffff38;
    *(uint32_t*)(mips_r29 - 0x30) = 0 - v2;
    uint32_t v24 = (int16_t)*(uint16_t*)(mips_r4 + 0x32);
    uint32_t v25 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)(v22 >> 12);
    uint32_t v26 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36) + (uint32_t)(v23 >> 12);
    uint32_t v27 = *(uint32_t*)(mips_r4 + 0x60);
    uint32_t v28 = v27 ^ 0xffffffff;
    uint32_t v29 = ((v28 & 0x80114f98) | ((v27 ^ 0x80114f98 ^ 0xffffffff) & (v27 + 0x7feeb068))) >> 0x1f;
    if (v29 != 0) {
        v30 = ((v28 & 0x80117548) | ((v27 ^ 0x80117548 ^ 0xffffffff) & (v27 + 0x7fee8ab8))) >> 0x1f;
    L_8010ca54:
        if (v30 != 0) {
        L_8010cab8:
            uint32_t v31 = (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x9e) * 0xffffff38;
            uint32_t v32 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x58) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e);
            uint32_t v33 = (uint64_t)(int32_t)v32 * (uint64_t)(int32_t)v32;
            uint32_t v34 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x56) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32);
            uint32_t v35 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x54) - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36);
            uint32_t v36 = v24 + (uint32_t)((int32_t)v31 >> 9);
            uint32_t v37 = f_IntegerSquareRootRounded(v33 + (uint32_t)((uint64_t)(int32_t)v34 * (uint64_t)(int32_t)v34) + (uint32_t)((uint64_t)(int32_t)v35 * (uint64_t)(int32_t)v35), v33, v31) /* arguments inferred */;
            uint32_t v38 = 0 - (((((v32 << 5) - v32) << 2) + v32) << 3);
            uint32_t v39 = ((v37 & 0xffff) == 0 || (v38 == 0x80000000 && (v37 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v38, v37 & 0xffff) : (uint32_t)((int32_t)v38 / (int32_t)(v37 & 0xffff)));
            bool v40 = (v37 & 0xffff) != 0;
            if (!v40) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            bool v41 = (v37 & 0xffff) != 0xffffffff;
            if (!v41 && v38 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            uint32_t v42 = 0 - (((((v34 << 5) - v34) << 2) + v34) << 3);
            uint32_t v43 = ((v37 & 0xffff) == 0 || (v42 == 0x80000000 && (v37 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v42, v37 & 0xffff) : (uint32_t)((int32_t)v42 / (int32_t)(v37 & 0xffff)));
            if (!v40) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            if (!v41 && v42 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            uint32_t v44 = 0 - (((((v35 << 5) - v35) << 2) + v35) << 3);
            uint32_t v45 = ((v37 & 0xffff) == 0 || (v44 == 0x80000000 && (v37 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v44, v37 & 0xffff) : (uint32_t)((int32_t)v44 / (int32_t)(v37 & 0xffff)));
            if (!v40) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            if (!v41 && v44 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            v25 = (uint32_t)((int32_t)(v25 + (v39 + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e))) >> 1);
            v24 = (uint32_t)((int32_t)(v36 + (v43 + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32))) >> 1);
            v26 = (uint32_t)((int32_t)(v26 + (v45 + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36))) >> 1);
        } else {
            uint32_t v46 = ((v27 & 0x7fee86f7) | ((v27 ^ 0x80117908 ^ 0xffffffff) & (0x80117908 - v27))) >> 0x1f;
            if (v46 != 0) goto L_8010cab8;
            g_800e8042 = g_800e8042 + (uint32_t)((int32_t)(v25 - (uint32_t)(int16_t)g_800e8042) >> 2);
            v47 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) - (uint32_t)(int16_t)g_800e8046;
            g_800e804a = g_800e804a + (uint32_t)((int32_t)(v26 - (uint32_t)(int16_t)g_800e804a) >> 2);
            v48 = g_800e8046 + (uint32_t)(v47 >> 1);
            g_800e8046 = v48;
        }
    } else {
        uint32_t v49 = ((v27 & 0x7feeaa97) | ((v27 ^ 0x80115568 ^ 0xffffffff) & (0x80115568 - v27))) >> 0x1f;
        if (v49 != 0) {
            v30 = ((v28 & 0x80117548) | ((v27 ^ 0x80117548 ^ 0xffffffff) & (v27 + 0x7fee8ab8))) >> 0x1f;
            goto L_8010ca54;
        }
        g_800e8042 = g_800e8042 + (uint32_t)((int32_t)(v25 - (uint32_t)(int16_t)g_800e8042) >> 2);
        v47 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x32) - (uint32_t)(int16_t)g_800e8046;
        g_800e804a = g_800e804a + (uint32_t)((int32_t)(v26 - (uint32_t)(int16_t)g_800e804a) >> 2);
        v48 = g_800e8046 + (uint32_t)(v47 >> 1);
        g_800e8046 = v48;
    }
    f_SampleAirborneTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), v4 - 0x5dc, mips_r29 - 0x80, mips_r29 - 0x78) /* arguments inferred */;
    uint32_t v50 = g_8011c0d8 << 3;
    g_1f8000d2 = *(uint16_t*)(v50 - 0x7fee4328);
    g_1f8000d6 = *(uint16_t*)(v50 - 0x7fee4326) + (uint32_t)g_8011bae8;
    g_1f8000da = *(uint16_t*)(v50 - 0x7fee4324);
    uint32_t v51 = *(uint32_t*)(mips_r4 + 0x60);
    uint32_t v52 = ((v51 + 0x7feee4b8) << 2) + (v51 + 0x7feee4b8);
    uint32_t v53 = v52 + (v52 << 4);
    uint32_t v54 = v53 + (v53 << 8);
    uint32_t v55 = (uint32_t)((int32_t)(0 - (v54 + (v54 << 0x10))) >> 4);
    uint32_t v56 = ((((v55 - 0xfd) ^ 0xffffffff) & 0xb) | (((v55 - 0xfd) ^ 0xb ^ 0xffffffff) & (v55 - 0x108))) >> 0x1f;
    if (v56 != 0) v24 = v24 - 0xc8;
    uint32_t v57 = v51 ^ 0xffffffff;
    uint32_t v58 = ((v57 & 0x80114f98) | ((v51 ^ 0x80114f98 ^ 0xffffffff) & (v51 + 0x7feeb068))) >> 0x1f;
    if (v58 != 0 || (v64 = ((v51 & 0x7feeaa97) | ((v51 ^ 0x80115568 ^ 0xffffffff) & (0x80115568 - v51))) >> 0x1f) != 0) {
        v59 = ((v57 & 0x80117548) | ((v51 ^ 0x80117548 ^ 0xffffffff) & (v51 + 0x7fee8ab8))) >> 0x1f;
        if (v59 != 0 || (v62 = ((v51 & 0x7fee86f7) | ((v51 ^ 0x80117908 ^ 0xffffffff) & (0x80117908 - v51))) >> 0x1f) != 0) {
            g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v25 - (uint32_t)(int16_t)g_1f8000d2) >> 3);
            g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v24 - (uint32_t)(int16_t)g_1f8000d6) >> 3);
            v60 = g_1f8000da;
            v61 = (uint32_t)((int32_t)(v26 - (uint32_t)(int16_t)g_1f8000da) >> 3);
        } else {
            g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v25 - (uint32_t)(int16_t)g_1f8000d2) >> 4);
            v63 = v26 - (uint32_t)(int16_t)g_1f8000da;
            g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v24 - (uint32_t)(int16_t)g_1f8000d6) >> 4);
            v60 = g_1f8000da;
            v61 = (uint32_t)(v63 >> 4);
        }
    } else {
        g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v25 - (uint32_t)(int16_t)g_1f8000d2) >> 4);
        v63 = v26 - (uint32_t)(int16_t)g_1f8000da;
        g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v24 - (uint32_t)(int16_t)g_1f8000d6) >> 4);
        v60 = g_1f8000da;
        v61 = (uint32_t)(v63 >> 4);
    }
    uint16_t v65 = v60 + v61;
    g_1f8000da = v65;
    v17 = g_8011c0d8;
    v18 = *(uint32_t*)0x8011c0dc;
    *(uint16_t*)((v17 << 3) - 0x7fee4328) = *(uint16_t*)(mips_r4 + 0x2e);
    v19 = *(uint32_t*)(mips_r29 - 0x30) - v18;
    *(uint16_t*)((v17 << 3) - 0x7fee4326) = *(uint16_t*)(mips_r4 + 0x32);
    v20 = *(uint16_t*)(mips_r4 + 0x36);
    *(uint16_t*)((v17 << 3) - 0x7fee4324) = v20;
    g_8011c0d8 = (v17 + 1) & 7;
    *(uint32_t*)0x8011c0dc = v18 + (uint32_t)((int32_t)(v19 + (v19 >> 0x1f)) >> 1);
    return v20;
}

/* === 0x8010caec sub_8010caec [status=partial, insns=203/212, opaque=6] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010caec(uint32_t mips_r4, uint32_t mips_r5, int32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    extern uint16_t g_8011bae8, g_1f8000d2, g_1f8000d6, g_1f8000da;
    extern uint32_t g_8011c0d8, g_8011c0dc;
    uint32_t v23, v24, v25, v26, v28;
    int32_t v27;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 + 0x3c) - (uint32_t)(int16_t)*(uint16_t*)(mips_r21 + 0x36);
    uint32_t v2 = f_IntegerSquareRootRounded(mips_r5 + (uint32_t)((uint64_t)(int32_t)mips_r17 * (uint64_t)(int32_t)mips_r17) + (uint32_t)((uint64_t)(int32_t)v1 * (uint64_t)(int32_t)v1)) /* arguments inferred */;
    uint32_t v3 = 0 - (((((mips_r16 << 5) - mips_r16) << 2) + mips_r16) << 3);
    uint32_t v4 = ((v2 & 0xffff) == 0 || (v3 == 0x80000000 && (v2 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v3, v2 & 0xffff) : (uint32_t)((int32_t)v3 / (int32_t)(v2 & 0xffff)));
    bool v5 = (v2 & 0xffff) != 0;
    if (!v5) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    bool v6 = (v2 & 0xffff) != 0xffffffff;
    if (!v6 && v3 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v7 = 0 - (((((mips_r17 << 5) - mips_r17) << 2) + mips_r17) << 3);
    uint32_t v8 = ((v2 & 0xffff) == 0 || (v7 == 0x80000000 && (v2 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v7, v2 & 0xffff) : (uint32_t)((int32_t)v7 / (int32_t)(v2 & 0xffff)));
    if (!v5) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (!v6 && v7 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v9 = 0 - (((((v1 << 5) - v1) << 2) + v1) << 3);
    uint32_t v10 = ((v2 & 0xffff) == 0 || (v9 == 0x80000000 && (v2 & 0xffff) == 0xffffffff) ? __unmodeled_mips_quotient(v9, v2 & 0xffff) : (uint32_t)((int32_t)v9 / (int32_t)(v2 & 0xffff)));
    if (!v5) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (!v6 && v9 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v11 = (uint32_t)((int32_t)(mips_r20 + (v4 + (uint32_t)(int16_t)*(uint16_t*)(mips_r21 + 0x2e))) >> 1);
    uint32_t v12 = (uint32_t)((int32_t)(mips_r19 + (uint32_t)(mips_r6 >> 9) + (v8 + (uint32_t)(int16_t)*(uint16_t*)(mips_r21 + 0x32))) >> 1);
    uint32_t v13 = (uint32_t)((int32_t)(mips_r22 + (v10 + (uint32_t)(int16_t)*(uint16_t*)(mips_r21 + 0x36))) >> 1);
    f_SampleAirborneTrolleyTrack(*(uint32_t*)mips_r23, mips_r30 - 0x5dc, mips_r29 + 0x10, mips_r29 + 0x18) /* arguments inferred */;
    uint32_t v14 = g_8011c0d8 << 3;
    g_1f8000d2 = *(uint16_t*)(v14 - 0x7fee4328);
    g_1f8000d6 = *(uint16_t*)(v14 - 0x7fee4326) + (uint32_t)g_8011bae8;
    g_1f8000da = *(uint16_t*)(v14 - 0x7fee4324);
    uint32_t v15 = *(uint32_t*)mips_r23;
    uint32_t v16 = ((v15 + 0x7feee4b8) << 2) + (v15 + 0x7feee4b8);
    uint32_t v17 = v16 + (v16 << 4);
    uint32_t v18 = v17 + (v17 << 8);
    uint32_t v19 = (uint32_t)((int32_t)(0 - (v18 + (v18 << 0x10))) >> 4);
    uint32_t v20 = ((((v19 - 0xfd) ^ 0xffffffff) & 0xb) | (((v19 - 0xfd) ^ 0xb ^ 0xffffffff) & (v19 - 0x108))) >> 0x1f;
    if (v20 != 0) v12 = v12 - 0xc8;
    uint32_t v21 = v15 ^ 0xffffffff;
    uint32_t v22 = ((v21 & 0x80114f98) | ((v15 ^ 0x80114f98 ^ 0xffffffff) & (v15 + 0x7feeb068))) >> 0x1f;
    if (v22 != 0 || (v28 = ((v15 & 0x7feeaa97) | ((v15 ^ 0x80115568 ^ 0xffffffff) & (0x80115568 - v15))) >> 0x1f) != 0) {
        v23 = ((v21 & 0x80117548) | ((v15 ^ 0x80117548 ^ 0xffffffff) & (v15 + 0x7fee8ab8))) >> 0x1f;
        if (v23 != 0 || (v26 = ((v15 & 0x7fee86f7) | ((v15 ^ 0x80117908 ^ 0xffffffff) & (0x80117908 - v15))) >> 0x1f) != 0) {
            g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v11 - (uint32_t)(int16_t)g_1f8000d2) >> 3);
            g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v12 - (uint32_t)(int16_t)g_1f8000d6) >> 3);
            v24 = g_1f8000da;
            v25 = (uint32_t)((int32_t)(v13 - (uint32_t)(int16_t)g_1f8000da) >> 3);
        } else {
            g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v11 - (uint32_t)(int16_t)g_1f8000d2) >> 4);
            v27 = v13 - (uint32_t)(int16_t)g_1f8000da;
            g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v12 - (uint32_t)(int16_t)g_1f8000d6) >> 4);
            v24 = g_1f8000da;
            v25 = (uint32_t)(v27 >> 4);
        }
    } else {
        g_1f8000d2 = g_1f8000d2 + (uint32_t)((int32_t)(v11 - (uint32_t)(int16_t)g_1f8000d2) >> 4);
        v27 = v13 - (uint32_t)(int16_t)g_1f8000da;
        g_1f8000d6 = g_1f8000d6 + (uint32_t)((int32_t)(v12 - (uint32_t)(int16_t)g_1f8000d6) >> 4);
        v24 = g_1f8000da;
        v25 = (uint32_t)(v27 >> 4);
    }
    uint16_t v29 = v24 + v25;
    g_1f8000da = v29;
    uint32_t v30 = g_8011c0d8;
    uint32_t v31 = g_8011c0dc;
    *(uint16_t*)((v30 << 3) - 0x7fee4328) = *(uint16_t*)(mips_r21 + 0x2e);
    uint32_t v32 = *(uint32_t*)(mips_r29 + 0x60) - v31;
    *(uint16_t*)((v30 << 3) - 0x7fee4326) = *(uint16_t*)(mips_r21 + 0x32);
    uint16_t v33 = *(uint16_t*)(mips_r21 + 0x36);
    *(uint16_t*)((v30 << 3) - 0x7fee4324) = v33;
    g_8011c0d8 = (v30 + 1) & 7;
    g_8011c0dc = v31 + (uint32_t)((int32_t)(v32 + (v32 >> 0x1f)) >> 1);
    return v33;
}

/* === 0x8010cf6c f_UpdateTrolleySteeringInput [status=complete, insns=162/162, opaque=0] === */
uint32_t f_UpdateTrolleySteeringInput(uint32_t mips_r4) {
    extern uint8_t g_800ecf53, g_800ecf52;
    extern uint16_t g_800ecf48, g_800e7e68, g_800ecf54, g_1f800170, g_1f800172, g_1f800174;
    uint16_t v17;
    uint32_t v6, v7, v32;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 != 1) return 1;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v3 = ((((v2 - 5) ^ 0xffffffff) & 2) | (((v2 - 5) ^ 2 ^ 0xffffffff) & (v2 - 7))) >> 0x1f;
    if (v3 == 0) return v3;
    uint32_t v4 = g_800ecf53;
    uint32_t v5 = g_800ecf52;
    if ((v4 | v5) == 0) {
        v6 = g_800e7e68;
    L_8010d0a4:
        if ((v6 & 0x80) != 0) {
            v7 = 2;
        } else if ((v6 & 0x20) != 0) {
            v7 = 3;
        } else {
            uint32_t v8 = g_800ecf54;
            if ((v8 & 0x80) != 0) {
                v7 = 2;
            } else if ((v8 & 0x20) == 0) {
                v7 = 1;
            } else {
                v7 = 3;
            }
        }
        uint32_t v9 = v7 & 0xff;
        uint32_t v10 = v9 ^ 0x80000000;
        uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000002) | ((v10 ^ 0x80000002 ^ 0xffffffff) & (v10 + 0x7ffffffe))) >> 0x1f;
        if (v9 == 1) {
            uint32_t v12 = *(uint8_t*)(mips_r4 + 0x73);
            if (v12 == v9) {
                int32_t v13 = (int16_t)*(uint16_t*)(mips_r4 + 0x42);
                uint32_t v14 = *(uint16_t*)(mips_r4 + 0x42);
                if (v13 <= 0) {
                    *(uint16_t*)(mips_r4 + 0x42) = 0;
                    int32_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x76);
                    uint32_t v16 = *(uint16_t*)(mips_r4 + 0x76);
                    if (v15 <= 0) {
                        v17 = v16 + 1;
                        if (v15 < 0) *(uint16_t*)(mips_r4 + 0x76) = v17;
                    } else {
                        v17 = v16 - 1;
                        *(uint16_t*)(mips_r4 + 0x76) = v17;
                    }
                } else {
                    *(uint16_t*)(mips_r4 + 0x42) = v14 - 1;
                }
            } else {
                *(uint16_t*)(mips_r4 + 0x42) = 3;
            }
            *(uint8_t*)(mips_r4 + 0x73) = v7;
        } else if (v11 != 0) {
            *(uint8_t*)(mips_r4 + 0x73) = v7;
        } else if (v9 == 2) {
            uint32_t v18 = *(uint16_t*)(mips_r4 + 0x76);
            uint32_t v19 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x76) ^ 0x80000000;
            uint32_t v20 = (((v19 ^ 0xffffffff) & 0x7ffffffa) | ((v19 ^ 0x7ffffffa ^ 0xffffffff) & (v19 - 0x7ffffffa))) >> 0x1f;
            if (v20 == 0) *(uint16_t*)(mips_r4 + 0x76) = v18 - 1;
            *(uint8_t*)(mips_r4 + 0x73) = v7;
        } else if (v9 == 3) {
            uint32_t v21 = *(uint16_t*)(mips_r4 + 0x76);
            uint32_t v22 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x76) ^ 0x80000000;
            uint32_t v23 = (((v22 ^ 0xffffffff) & 0x80000007) | ((v22 ^ 0x80000007 ^ 0xffffffff) & (v22 + 0x7ffffff9))) >> 0x1f;
            if (v23 != 0) *(uint16_t*)(mips_r4 + 0x76) = v21 + 1;
            *(uint8_t*)(mips_r4 + 0x73) = v7;
        } else {
            *(uint8_t*)(mips_r4 + 0x73) = v7;
        }
    } else {
        uint32_t v24 = g_800ecf48;
        if (v24 != 7) {
            v6 = g_800e7e68;
            goto L_8010d0a4;
        }
        uint32_t v25 = (int8_t)v5;
        uint64_t v26 = (int32_t)(((uint32_t)(int8_t)v4 + ((v4 << 0x18) >> 0x1f)) >> 1);
        uint32_t v27 = *(uint16_t*)(mips_r4 + 0x76);
        int32_t v28 = (int16_t)v25;
        uint32_t v29 = (uint64_t)(int32_t)v25 * (uint64_t)(int32_t)v25 + v26 * v26;
        if (v28 != 0) {
            if (v28 >= 0) {
                uint32_t v30 = (uint32_t)(int16_t)v29 ^ 0x80000000;
                uint32_t v31 = (((v30 ^ 0xffffffff) & 0x80002711) | ((v30 ^ 0x80002711 ^ 0xffffffff) & (v30 + 0x7fffd8ef))) >> 0x1f;
                v32 = (v31 != 0) ? v27 + 1 : v27 + 2;
                uint32_t v33 = (uint32_t)(int16_t)v32 ^ 0x80000000;
                uint32_t v34 = (((v33 ^ 0xffffffff) & 0x80000008) | ((v33 ^ 0x80000008 ^ 0xffffffff) & (v33 + 0x7ffffff8))) >> 0x1f;
                if (v34 == 0) v32 = 7;
            } else {
                uint32_t v35 = (uint32_t)(int16_t)v29 ^ 0x80000000;
                uint32_t v36 = (((v35 ^ 0xffffffff) & 0x80002711) | ((v35 ^ 0x80002711 ^ 0xffffffff) & (v35 + 0x7fffd8ef))) >> 0x1f;
                v32 = (v36 != 0) ? v27 - 1 : v27 - 2;
                uint32_t v37 = (uint32_t)(int16_t)v32 ^ 0x80000000;
                uint32_t v38 = (((v37 ^ 0xffffffff) & 0x7ffffff9) | ((v37 ^ 0x7ffffff9 ^ 0xffffffff) & (v37 - 0x7ffffff9))) >> 0x1f;
                if (v38 != 0) v32 = 0xfffffff9;
            }
        } else {
            v32 = 0;
        }
        *(uint16_t*)(mips_r4 + 0x76) = v32;
        *(uint8_t*)(mips_r4 + 0x73) = 1;
    }
    uint32_t v39 = *(uint8_t*)(mips_r4 + 0x72);
    if ((v39 & 1) == 0) return 0x1f800000;
    uint32_t v40 = g_800ecf54 & (g_1f800174 | (g_1f800170 | g_1f800172));
    v3 = v39 | 8;
    if (v40 == 0) return v3;
    *(uint8_t*)(mips_r4 + 0x72) = v3;
    return v3;
}

/* === 0x8010d1f4 f_UpdateUpgradedTrolleyPhysics [status=complete, insns=485/485, opaque=0] === */
// assumes: mips_o32 at 20 calls with inferred arguments
uint32_t f_UpdateUpgradedTrolleyPhysics(uint32_t mips_r4) {
    extern uint16_t g_8011bafe;
    uint8_t v70;
    uint16_t v56;
    uint32_t v9, v10, v44, v51, v71, v86, v87, v88, v89, v90, v91;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    bool v1 = (uint32_t)*(uint8_t*)(mips_r4 + 0x72) & 1;
    if (v1 == 0) {
        uint32_t v2 = *(uint16_t*)(mips_r4 + 0x6a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
        *(uint16_t*)(mips_r4 + 0x6a) = v2;
        uint32_t v3 = f_SampleGroundedTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), (uint32_t)(int16_t)v2, mips_r29 - 0x28, mips_r29 - 0x48) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0x60) = v3;
        *(uint16_t*)(mips_r4 + 0xa8) = *(uint16_t*)(mips_r4 + 0xa0) = *(uint16_t*)(mips_r4 + 0x98) = 0x1000;
        *(uint16_t*)(mips_r4 + 0xa6) = *(uint16_t*)(mips_r4 + 0xa4) = *(uint16_t*)(mips_r4 + 0xa2) = *(uint16_t*)(mips_r4 + 0x9e) = *(uint16_t*)(mips_r4 + 0x9c) = *(uint16_t*)(mips_r4 + 0x9a) = 0;
        uint32_t v4 = (int16_t)*(uint16_t*)(v3 + 0xa);
        RotMatrixY(v4 - 0x400, mips_r4 + 0x98) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0xac) = (int16_t)*(uint16_t*)(mips_r29 - 0x28);
        *(uint32_t*)(mips_r4 + 0xb4) = (int16_t)*(uint16_t*)(mips_r29 - 0x24);
        *(uint16_t*)(mips_r4 + 0x6a) = *(uint16_t*)(mips_r29 - 0x22);
        uint32_t v5 = *(uint8_t*)(mips_r4 + 4);
        uint16_t v6 = (uint32_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x47;
        *(uint32_t*)(mips_r4 + 0xb0) = *(uint32_t*)(mips_r4 + 0xb0) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 20);
        *(uint16_t*)(mips_r4 + 0x4a) = v6;
        if (v5 != 1) return 1;
        uint32_t v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x26) ^ 0x80000000;
        uint32_t v8 = *(uint32_t*)(mips_r4 + 0xb0) ^ 0x80000000;
        v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
        if (v9 == 0) return v9;
        f_StartControllerVibration(0, 0, 0x90, 1) /* arguments inferred */;
        f_PlaySoundEffect(0x83, 0, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x70) = *(uint16_t*)(mips_r4 + 0x4a) = 0;
        *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) | 1;
        v10 = (int16_t)g_8011bafe;
        uint32_t v11 = (int16_t)*(uint16_t*)(mips_r4 + 0x8a);
        uint16_t v12 = *(uint16_t*)(mips_r4 + 0x9a);
        if ((int32_t)v10 < 0) v10 = 0 - v10;
        uint64_t v13 = (int32_t)(0 - (v10 + 0x17) - v11);
        *(uint32_t*)(mips_r4 + 0xac) = *(uint32_t*)(mips_r4 + 0xac) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)v12) >> 12);
        *(uint32_t*)(mips_r4 + 0xb0) = *(uint32_t*)(mips_r4 + 0xb0) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa0)) >> 12);
        v9 = *(uint32_t*)(mips_r4 + 0xb4) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa6)) >> 12);
        *(uint32_t*)(mips_r4 + 0xb4) = v9;
        return v9;
    }
    uint32_t v14 = *(uint32_t*)(mips_r4 + 0x9c);
    uint32_t v15 = *(uint32_t*)(mips_r4 + 0xa0);
    uint32_t v16 = *(uint32_t*)(mips_r4 + 0xa4);
    *(uint32_t*)(mips_r29 - 0x88) = *(uint32_t*)(mips_r4 + 0x98);
    *(uint32_t*)(mips_r29 - 0x84) = v14;
    *(uint32_t*)(mips_r29 - 0x80) = v15;
    *(uint32_t*)(mips_r29 - 0x7c) = v16;
    uint32_t v17 = *(uint32_t*)(mips_r4 + 0xac);
    uint32_t v18 = *(uint32_t*)(mips_r4 + 0xb0);
    uint32_t v19 = *(uint32_t*)(mips_r4 + 0xb4);
    *(uint32_t*)(mips_r29 - 0x78) = *(uint32_t*)(mips_r4 + 0xa8);
    *(uint32_t*)(mips_r29 - 0x74) = v17;
    *(uint32_t*)(mips_r29 - 0x70) = v18;
    *(uint32_t*)(mips_r29 - 0x6c) = v19;
    uint32_t v20 = *(uint32_t*)(mips_r29 - 0x70);
    uint32_t v21 = *(uint16_t*)(mips_r4 + 0x6a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
    *(uint16_t*)(mips_r4 + 0x6a) = v21;
    *(uint32_t*)(mips_r4 + 0x60) = f_SampleAirborneTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), (uint32_t)(int16_t)v21, mips_r4 + 0x64, mips_r29 - 0x88) /* arguments inferred */;
    uint32_t v22 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    uint32_t v23 = v22 ^ 0x80000000;
    uint32_t v24 = v23 ^ 0xffffffff;
    uint32_t v25 = ((v24 & 0x800002ab) | ((v23 ^ 0x800002ab ^ 0xffffffff) & (v23 + 0x7ffffd55))) >> 0x1f;
    uint32_t v26 = ((v24 & 0x7ffffd56) | ((v23 ^ 0x7ffffd56 ^ 0xffffffff) & (v23 - 0x7ffffd56))) >> 0x1f;
    if (v25 == 0 || v26 != 0) {
    } else {
        int32_t v27 = v22 << 0xa;
        uint32_t v28 = rsin((uint32_t)((int32_t)(((uint64_t)v27 * 0x300c0301) >> 0x20) >> 7) - (uint32_t)(v27 >> 31)) /* arguments inferred */;
        uint32_t v29 = (v28 << 2) + v28;
        v22 = (uint32_t)((int32_t)((((v29 + (v29 << 4)) << 2) + v28) << 1) >> 12);
    }
    f_SetIdentityMatrix(mips_r29 - 0x68) /* arguments inferred */;
    RotMatrixX(v22, mips_r29 - 0x68) /* arguments inferred */;
    MulMatrix(mips_r29 - 0x88, mips_r29 - 0x68) /* arguments inferred */;
    f_ApplyTrolleyBankingTransformAdjustment(mips_r4, mips_r29 - 0x88, v22) /* arguments inferred */;
    uint32_t v30 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6e) ^ 0x80000000;
    uint32_t v31 = (((v30 ^ 0xffffffff) & 0x80001001) | ((v30 ^ 0x80001001 ^ 0xffffffff) & (v30 + 0x7fffefff))) >> 0x1f;
    if (v31 == 0) *(uint16_t*)(mips_r4 + 0x6e) = 0x1000;
    uint32_t v32 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6e) ^ 0x80000000;
    uint32_t v33 = (((v32 ^ 0xffffffff) & 0x7ffff000) | ((v32 ^ 0x7ffff000 ^ 0xffffffff) & (v32 - 0x7ffff000))) >> 0x1f;
    if (v33 != 0) *(uint16_t*)(mips_r4 + 0x6e) = 0xf000;
    uint32_t v34 = (int16_t)*(uint16_t*)(mips_r29 - 0x7c);
    uint32_t v35 = (int16_t)*(uint16_t*)(mips_r29 - 0x88);
    uint32_t v36 = *(uint16_t*)(mips_r4 + 0x6e);
    uint32_t v37 = ratan2(v34, v35) /* arguments inferred */;
    uint32_t v38 = v37 - *(uint16_t*)(mips_r4 + 0x74);
    int32_t v39 = v38 << 0x10;
    uint32_t v40 = (uint32_t)(v39 >> 16) ^ 0x80000000;
    uint32_t v41 = v40 ^ 0xffffffff;
    uint32_t v42 = ((v41 & 0x7ffff800) | ((v40 ^ 0x7ffff800 ^ 0xffffffff) & (v40 - 0x7ffff800))) >> 0x1f;
    if (v42 == 0) {
        uint32_t v43 = ((v41 & 0x80000801) | ((v40 ^ 0x80000801 ^ 0xffffffff) & (v40 + 0x7ffff7ff))) >> 0x1f;
        if (v43 == 0) {
            v44 = v38 - 0x1000;
            v39 = v44 << 0x10;
        }
    } else {
        v44 = v38 + 0x1000;
        v39 = v44 << 0x10;
    }
    *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x6e) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 0x10) >> 20);
    uint32_t v45 = (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) * (uint64_t)(int32_t)(uint32_t)(v39 >> 16)) >> 6);
    uint32_t v46 = ((v45 << 2) + v45) << 1;
    if ((int32_t)v46 < 0) v46 = v46 + 3;
    uint32_t v47 = (int16_t)*(uint16_t*)(mips_r4 + 0x76);
    *(uint16_t*)(mips_r4 + 0x74) = v37;
    uint32_t v48 = *(uint16_t*)(mips_r4 + 0x70) + (uint32_t)((int32_t)v46 >> 7);
    *(uint16_t*)(mips_r4 + 0x70) = v48;
    int32_t v49 = (v36 ^ *(uint16_t*)(mips_r4 + 0x6e)) << 0x10;
    *(uint16_t*)(mips_r4 + 0x70) = v48 + (((v47 << 1) + v47) << 2);
    if (v49 < 0) {
        uint32_t v50 = (int16_t)*(uint16_t*)(mips_r4 + 0x70);
        v51 = (uint32_t)((int32_t)((v50 << 1) + v50) >> 3);
        *(uint16_t*)(mips_r4 + 0x70) = v51;
        uint32_t v52 = *(uint8_t*)(mips_r4 + 4);
        if (v52 == 1) {
            if ((int32_t)v51 < 0) v51 = 0 - v51;
            uint32_t v53 = v51 ^ 0x80000000;
            uint32_t v54 = (((v53 ^ 0xffffffff) & 0x800000c9) | ((v53 ^ 0x800000c9 ^ 0xffffffff) & (v53 + 0x7fffff37))) >> 0x1f;
            if (v54 == 0) f_StartControllerVibration(0, 0, 0x90, 1) /* arguments inferred */;
        }
    }
    int32_t v55 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    if (v55 <= 0) {
        v56 = (uint32_t)*(uint16_t*)(mips_r4 + 0x70) + 0x38;
    } else {
        uint32_t v57 = *(uint16_t*)(mips_r4 + 0x70);
        v56 = v57 - 0x38;
    }
    *(uint16_t*)(mips_r4 + 0x70) = v56;
    int32_t v58 = (int16_t)*(uint16_t*)(mips_r4 + 0x70);
    uint32_t v59 = *(uint16_t*)(mips_r4 + 0x70);
    if (v58 <= 0) {
        *(uint16_t*)(mips_r4 + 0x70) = v59 + 3;
        if ((int32_t)((v59 + 3) << 0x10) > 0) *(uint16_t*)(mips_r4 + 0x70) = 0;
    } else {
        *(uint16_t*)(mips_r4 + 0x70) = v59 - 3;
        if ((int32_t)((v59 - 3) << 0x10) < 0) *(uint16_t*)(mips_r4 + 0x70) = 0;
    }
    uint32_t v60 = *(uint16_t*)(mips_r4 + 0x70);
    int32_t v61 = (v60 ^ *(uint16_t*)(mips_r4 + 0x6e)) << 0x10;
    if (v61 >= 0) *(uint16_t*)(mips_r4 + 0x70) = v60 - (uint32_t)((int32_t)(v60 << 0x10) >> 18);
    int32_t v62 = (uint32_t)*(uint16_t*)(mips_r29 - 0x82) << 0x10;
    uint32_t v63 = rsin((uint32_t)(v62 >> 18)) /* arguments inferred */;
    uint32_t v64 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    if ((int32_t)v64 < 0) v64 = 0 - v64;
    uint32_t v65 = v64 - 0x71;
    uint32_t v66 = *(uint16_t*)(mips_r4 + 0x6c) + (uint32_t)((int32_t)((((v63 << 2) + v63) << 3) + v63) >> 12);
    *(uint16_t*)(mips_r4 + 0x6c) = v66;
    if ((int32_t)v65 > 0) {
        int32_t v67 = v65 + (((v65 << 1) + v65) << 3);
        int32_t v68 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
        uint16_t v69 = v66 - ((uint32_t)((int32_t)(((uint64_t)v67 * 0x3996b877) >> 0x20) >> 7) - (uint32_t)(v67 >> 31));
        *(uint16_t*)(mips_r4 + 0x6c) = v69;
        if (v68 >= 0) {
            v70 = *(uint8_t*)(mips_r4 + 0x72) | 2;
            v71 = 0xffffff60;
        } else {
            uint32_t v72 = *(uint8_t*)(mips_r4 + 0x72);
            v70 = v72 | 4;
            v71 = 0xa0;
        }
        *(uint8_t*)(mips_r4 + 0x72) = v70;
        f_SpawnTrolleyWheelSpark(mips_r4, v71) /* arguments inferred */;
        uint32_t v73 = *(uint8_t*)(mips_r4 + 4);
        if (v73 == 1) {
            uint32_t v74 = *(uint16_t*)(mips_r4 + 0x7a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
            uint32_t v75 = (uint32_t)(int16_t)v74 ^ 0x80000000;
            uint32_t v76 = (((v75 ^ 0xffffffff) & 0x800004e3) | ((v75 ^ 0x800004e3 ^ 0xffffffff) & (v75 + 0x7ffffb1d))) >> 0x1f;
            *(uint16_t*)(mips_r4 + 0x7a) = v74;
            if (v76 == 0) {
                *(uint16_t*)(mips_r4 + 0x7a) = v74 - 0x4e2;
                f_PlaySoundEffect(0x82, 0, 0xffffffbf) /* arguments inferred */;
            }
        }
    }
    uint32_t v77 = *(uint8_t*)(mips_r4 + 0x72) & 8;
    if (v77 != 0) {
        f_SpawnTrolleyWheelSpark(mips_r4, 0xa0) /* arguments inferred */;
        f_SpawnTrolleyWheelSpark(mips_r4, 0xffffff60) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) | 6;
        uint32_t v78 = *(uint16_t*)(mips_r4 + 0x40) & 3;
        if (v78 == 0) f_PlaySoundEffect(0x82, 0, 0xffffffbf) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x6c) = (uint32_t)*(uint16_t*)(mips_r4 + 0x6c) - 0x20;
    }
    uint32_t v79 = *(uint8_t*)(mips_r4 + 4);
    if (v79 == 1) {
        uint32_t v80 = *(uint16_t*)(mips_r4 + 0x78) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
        uint32_t v81 = (uint32_t)(int16_t)v80 ^ 0x80000000;
        uint32_t v82 = (((v81 ^ 0xffffffff) & 0x800008cb) | ((v81 ^ 0x800008cb ^ 0xffffffff) & (v81 + 0x7ffff735))) >> 0x1f;
        *(uint16_t*)(mips_r4 + 0x78) = v80;
        if (v82 == 0) {
            *(uint16_t*)(mips_r4 + 0x78) = v80 - 0x8ca;
            f_PlaySoundEffect(0x80, 0, 0xffffffec) /* arguments inferred */;
        }
    }
    uint32_t v83 = (v20 + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x8d) ^ 0x80000000;
    uint32_t v84 = *(uint32_t*)(mips_r29 - 0x70) ^ 0x80000000;
    uint32_t v85 = (((v83 ^ 0xffffffff) & v84) | ((v83 ^ v84 ^ 0xffffffff) & (v83 - v84))) >> 0x1f;
    if (v85 == 0) {
        v9 = *(uint16_t*)(mips_r29 - 0x70) - v20;
        *(uint16_t*)(mips_r4 + 0x4a) = v9;
        v86 = *(uint32_t*)(mips_r29 - 0x84);
        v87 = *(uint32_t*)(mips_r29 - 0x80);
        v88 = *(uint32_t*)(mips_r29 - 0x7c);
        *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
        *(uint32_t*)(mips_r4 + 0x9c) = v86;
        *(uint32_t*)(mips_r4 + 0xa0) = v87;
        *(uint32_t*)(mips_r4 + 0xa4) = v88;
        v89 = *(uint32_t*)(mips_r29 - 0x74);
        v90 = *(uint32_t*)(mips_r29 - 0x70);
        v91 = *(uint32_t*)(mips_r29 - 0x6c);
        *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
        *(uint32_t*)(mips_r4 + 0xac) = v89;
        *(uint32_t*)(mips_r4 + 0xb0) = v90;
        *(uint32_t*)(mips_r4 + 0xb4) = v91;
        return v9;
    }
    int32_t v92 = (int16_t)*(uint16_t*)(mips_r29 - 0x82);
    if (v92 >= 0) {
        v9 = *(uint16_t*)(mips_r29 - 0x70) - v20;
        *(uint16_t*)(mips_r4 + 0x4a) = v9;
        v86 = *(uint32_t*)(mips_r29 - 0x84);
        v87 = *(uint32_t*)(mips_r29 - 0x80);
        v88 = *(uint32_t*)(mips_r29 - 0x7c);
        *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
        *(uint32_t*)(mips_r4 + 0x9c) = v86;
        *(uint32_t*)(mips_r4 + 0xa0) = v87;
        *(uint32_t*)(mips_r4 + 0xa4) = v88;
        v89 = *(uint32_t*)(mips_r29 - 0x74);
        v90 = *(uint32_t*)(mips_r29 - 0x70);
        v91 = *(uint32_t*)(mips_r29 - 0x6c);
        *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
        *(uint32_t*)(mips_r4 + 0xac) = v89;
        *(uint32_t*)(mips_r4 + 0xb0) = v90;
        *(uint32_t*)(mips_r4 + 0xb4) = v91;
        return v9;
    }
    *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x70) = 0;
    *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) & 0xfe;
    uint16_t v93 = *(uint16_t*)(mips_r29 - 0x70) - v20;
    *(uint16_t*)(mips_r4 + 0x4a) = v93;
    v9 = f_ApplyTrolleyBankingTransformAdjustment(mips_r4, mips_r29 - 0x88, 0) /* arguments inferred */;
    uint32_t v94 = *(uint32_t*)(mips_r29 - 0x84);
    uint32_t v95 = *(uint32_t*)(mips_r29 - 0x80);
    uint32_t v96 = *(uint32_t*)(mips_r29 - 0x7c);
    *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
    *(uint32_t*)(mips_r4 + 0x9c) = v94;
    *(uint32_t*)(mips_r4 + 0xa0) = v95;
    *(uint32_t*)(mips_r4 + 0xa4) = v96;
    uint32_t v97 = *(uint32_t*)(mips_r29 - 0x74);
    uint32_t v98 = *(uint32_t*)(mips_r29 - 0x70);
    uint32_t v99 = *(uint32_t*)(mips_r29 - 0x6c);
    *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
    *(uint32_t*)(mips_r4 + 0xac) = v97;
    *(uint32_t*)(mips_r4 + 0xb0) = v98;
    *(uint32_t*)(mips_r4 + 0xb4) = v99;
    return v9;
}

/* === 0x8010d988 f_UpdateStandardTrolleyPhysics [status=complete, insns=502/502, opaque=0] === */
// assumes: mips_o32 at 24 calls with inferred arguments
uint32_t f_UpdateStandardTrolleyPhysics(uint32_t mips_r4) {
    extern uint16_t g_8011bafe;
    uint8_t v70;
    uint16_t v54;
    uint32_t v9, v10, v44, v49, v62, v63, v71, v86, v87, v88, v89, v90, v91;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    bool v1 = (uint32_t)*(uint8_t*)(mips_r4 + 0x72) & 1;
    if (v1 == 0) {
        uint32_t v2 = *(uint16_t*)(mips_r4 + 0x6a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
        *(uint16_t*)(mips_r4 + 0x6a) = v2;
        uint32_t v3 = f_SampleGroundedTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), (uint32_t)(int16_t)v2, mips_r29 - 0x28, mips_r29 - 0x48) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0x60) = v3;
        *(uint16_t*)(mips_r4 + 0xa8) = *(uint16_t*)(mips_r4 + 0xa0) = *(uint16_t*)(mips_r4 + 0x98) = 0x1000;
        *(uint16_t*)(mips_r4 + 0xa6) = *(uint16_t*)(mips_r4 + 0xa4) = *(uint16_t*)(mips_r4 + 0xa2) = *(uint16_t*)(mips_r4 + 0x9e) = *(uint16_t*)(mips_r4 + 0x9c) = *(uint16_t*)(mips_r4 + 0x9a) = 0;
        uint32_t v4 = (int16_t)*(uint16_t*)(v3 + 0xa);
        RotMatrixY(v4 - 0x400, mips_r4 + 0x98) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0xac) = (int16_t)*(uint16_t*)(mips_r29 - 0x28);
        *(uint32_t*)(mips_r4 + 0xb4) = (int16_t)*(uint16_t*)(mips_r29 - 0x24);
        *(uint16_t*)(mips_r4 + 0x6a) = *(uint16_t*)(mips_r29 - 0x22);
        uint32_t v5 = *(uint8_t*)(mips_r4 + 4);
        uint16_t v6 = (uint32_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x47;
        *(uint32_t*)(mips_r4 + 0xb0) = *(uint32_t*)(mips_r4 + 0xb0) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x4a) << 0x10) >> 20);
        *(uint16_t*)(mips_r4 + 0x4a) = v6;
        if (v5 != 1) return 1;
        uint32_t v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x26) ^ 0x80000000;
        uint32_t v8 = *(uint32_t*)(mips_r4 + 0xb0) ^ 0x80000000;
        v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
        if (v9 == 0) return v9;
        f_StartControllerVibration(0, 0, 0x90, 1) /* arguments inferred */;
        f_PlaySoundEffect(0x83, 0, 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x70) = *(uint16_t*)(mips_r4 + 0x4a) = 0;
        *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) | 1;
        v10 = (int16_t)g_8011bafe;
        uint32_t v11 = (int16_t)*(uint16_t*)(mips_r4 + 0x8a);
        uint16_t v12 = *(uint16_t*)(mips_r4 + 0x9a);
        if ((int32_t)v10 < 0) v10 = 0 - v10;
        uint64_t v13 = (int32_t)(0 - (v10 + 0x17) - v11);
        *(uint32_t*)(mips_r4 + 0xac) = *(uint32_t*)(mips_r4 + 0xac) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)v12) >> 12);
        *(uint32_t*)(mips_r4 + 0xb0) = *(uint32_t*)(mips_r4 + 0xb0) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa0)) >> 12);
        v9 = *(uint32_t*)(mips_r4 + 0xb4) + (uint32_t)((int32_t)(v13 * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0xa6)) >> 12);
        *(uint32_t*)(mips_r4 + 0xb4) = v9;
        return v9;
    }
    uint32_t v14 = *(uint32_t*)(mips_r4 + 0x9c);
    uint32_t v15 = *(uint32_t*)(mips_r4 + 0xa0);
    uint32_t v16 = *(uint32_t*)(mips_r4 + 0xa4);
    *(uint32_t*)(mips_r29 - 0x88) = *(uint32_t*)(mips_r4 + 0x98);
    *(uint32_t*)(mips_r29 - 0x84) = v14;
    *(uint32_t*)(mips_r29 - 0x80) = v15;
    *(uint32_t*)(mips_r29 - 0x7c) = v16;
    uint32_t v17 = *(uint32_t*)(mips_r4 + 0xac);
    uint32_t v18 = *(uint32_t*)(mips_r4 + 0xb0);
    uint32_t v19 = *(uint32_t*)(mips_r4 + 0xb4);
    *(uint32_t*)(mips_r29 - 0x78) = *(uint32_t*)(mips_r4 + 0xa8);
    *(uint32_t*)(mips_r29 - 0x74) = v17;
    *(uint32_t*)(mips_r29 - 0x70) = v18;
    *(uint32_t*)(mips_r29 - 0x6c) = v19;
    uint32_t v20 = *(uint32_t*)(mips_r29 - 0x70);
    uint32_t v21 = *(uint16_t*)(mips_r4 + 0x6a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
    *(uint16_t*)(mips_r4 + 0x6a) = v21;
    *(uint32_t*)(mips_r4 + 0x60) = f_SampleAirborneTrolleyTrack(*(uint32_t*)(mips_r4 + 0x60), (uint32_t)(int16_t)v21, mips_r4 + 0x64, mips_r29 - 0x88) /* arguments inferred */;
    uint32_t v22 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    uint32_t v23 = v22 ^ 0x80000000;
    uint32_t v24 = v23 ^ 0xffffffff;
    uint32_t v25 = ((v24 & 0x800002ab) | ((v23 ^ 0x800002ab ^ 0xffffffff) & (v23 + 0x7ffffd55))) >> 0x1f;
    uint32_t v26 = ((v24 & 0x7ffffd56) | ((v23 ^ 0x7ffffd56 ^ 0xffffffff) & (v23 - 0x7ffffd56))) >> 0x1f;
    if (v25 == 0 || v26 != 0) {
    } else {
        int32_t v27 = v22 << 0xa;
        uint32_t v28 = rsin((uint32_t)((int32_t)(((uint64_t)v27 * 0x300c0301) >> 0x20) >> 7) - (uint32_t)(v27 >> 31)) /* arguments inferred */;
        uint32_t v29 = (v28 << 2) + v28;
        v22 = (uint32_t)((int32_t)((((v29 + (v29 << 4)) << 2) + v28) << 1) >> 12);
    }
    f_SetIdentityMatrix(mips_r29 - 0x68) /* arguments inferred */;
    RotMatrixX(v22, mips_r29 - 0x68) /* arguments inferred */;
    MulMatrix(mips_r29 - 0x88, mips_r29 - 0x68) /* arguments inferred */;
    f_ApplyTrolleyBankingTransformAdjustment(mips_r4, mips_r29 - 0x88, v22) /* arguments inferred */;
    uint32_t v30 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6e) ^ 0x80000000;
    uint32_t v31 = (((v30 ^ 0xffffffff) & 0x80001001) | ((v30 ^ 0x80001001 ^ 0xffffffff) & (v30 + 0x7fffefff))) >> 0x1f;
    if (v31 == 0) *(uint16_t*)(mips_r4 + 0x6e) = 0x1000;
    uint32_t v32 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6e) ^ 0x80000000;
    uint32_t v33 = (((v32 ^ 0xffffffff) & 0x7ffff000) | ((v32 ^ 0x7ffff000 ^ 0xffffffff) & (v32 - 0x7ffff000))) >> 0x1f;
    if (v33 != 0) *(uint16_t*)(mips_r4 + 0x6e) = 0xf000;
    uint32_t v34 = (int16_t)*(uint16_t*)(mips_r29 - 0x7c);
    uint32_t v35 = (int16_t)*(uint16_t*)(mips_r29 - 0x88);
    uint32_t v36 = *(uint16_t*)(mips_r4 + 0x6e);
    uint32_t v37 = ratan2(v34, v35) /* arguments inferred */;
    uint32_t v38 = v37 - *(uint16_t*)(mips_r4 + 0x74);
    int32_t v39 = v38 << 0x10;
    uint32_t v40 = (uint32_t)(v39 >> 16) ^ 0x80000000;
    uint32_t v41 = v40 ^ 0xffffffff;
    uint32_t v42 = ((v41 & 0x7ffff800) | ((v40 ^ 0x7ffff800 ^ 0xffffffff) & (v40 - 0x7ffff800))) >> 0x1f;
    if (v42 == 0) {
        uint32_t v43 = ((v41 & 0x80000801) | ((v40 ^ 0x80000801 ^ 0xffffffff) & (v40 + 0x7ffff7ff))) >> 0x1f;
        if (v43 == 0) {
            v44 = v38 - 0x1000;
            v39 = v44 << 0x10;
        }
    } else {
        v44 = v38 + 0x1000;
        v39 = v44 << 0x10;
    }
    *(uint16_t*)(mips_r4 + 0x74) = v37;
    *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x6e) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 0x10) >> 20);
    uint32_t v45 = (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) * (uint64_t)(int32_t)(uint32_t)(v39 >> 16)) >> 6);
    uint32_t v46 = (int16_t)*(uint16_t*)(mips_r4 + 0x76);
    uint32_t v47 = *(uint16_t*)(mips_r4 + 0x70) + (uint32_t)((int32_t)((v45 << 1) + v45) >> 5);
    *(uint16_t*)(mips_r4 + 0x70) = v47;
    int32_t v48 = (v36 ^ *(uint16_t*)(mips_r4 + 0x6e)) << 0x10;
    *(uint16_t*)(mips_r4 + 0x70) = v47 + (((v46 << 3) - v46) << 1);
    if (v48 < 0) {
        v49 = (uint32_t)((int32_t)(uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x70) >> 1);
        *(uint16_t*)(mips_r4 + 0x70) = v49;
        uint32_t v50 = *(uint8_t*)(mips_r4 + 4);
        if (v50 == 1) {
            if ((int32_t)v49 < 0) v49 = 0 - v49;
            uint32_t v51 = v49 ^ 0x80000000;
            uint32_t v52 = (((v51 ^ 0xffffffff) & 0x800000c9) | ((v51 ^ 0x800000c9 ^ 0xffffffff) & (v51 + 0x7fffff37))) >> 0x1f;
            if (v52 == 0) f_StartControllerVibration(0, 0, 0x90, 1) /* arguments inferred */;
        }
    }
    int32_t v53 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    if (v53 <= 0) {
        v54 = (uint32_t)*(uint16_t*)(mips_r4 + 0x70) + 0x44;
    } else {
        uint32_t v55 = *(uint16_t*)(mips_r4 + 0x70);
        v54 = v55 - 0x44;
    }
    *(uint16_t*)(mips_r4 + 0x70) = v54;
    int32_t v56 = (int16_t)*(uint16_t*)(mips_r4 + 0x70);
    uint32_t v57 = *(uint16_t*)(mips_r4 + 0x70);
    if (v56 <= 0) {
        *(uint16_t*)(mips_r4 + 0x70) = v57 + 3;
        if ((int32_t)((v57 + 3) << 0x10) > 0) *(uint16_t*)(mips_r4 + 0x70) = 0;
    } else {
        *(uint16_t*)(mips_r4 + 0x70) = v57 - 3;
        if ((int32_t)((v57 - 3) << 0x10) < 0) *(uint16_t*)(mips_r4 + 0x70) = 0;
    }
    uint32_t v58 = *(uint16_t*)(mips_r4 + 0x70);
    int32_t v59 = (v58 ^ *(uint16_t*)(mips_r4 + 0x6e)) << 0x10;
    if (v59 >= 0) {
        uint32_t v60 = (int16_t)v58;
        *(uint16_t*)(mips_r4 + 0x70) = v58 - (uint32_t)((int32_t)((v60 << 1) + v60) >> 3);
    }
    int32_t v61 = (uint32_t)*(uint16_t*)(mips_r29 - 0x82) << 0x10;
    if (v61 >= 0) {
        v62 = rsin((uint32_t)(v61 >> 18)) /* arguments inferred */;
        v63 = ((((v62 << 1) + v62) << 2) + v62) << 2;
    } else {
        v62 = rsin((uint32_t)(v61 >> 18)) /* arguments inferred */;
        uint32_t v64 = (v62 << 2) + v62;
        v63 = v64 << 3;
    }
    *(uint16_t*)(mips_r4 + 0x6c) = *(uint16_t*)(mips_r4 + 0x6c) + (uint32_t)((int32_t)(v63 + v62) >> 12);
    uint32_t v65 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
    if ((int32_t)v65 < 0) v65 = 0 - v65;
    uint32_t v66 = v65 - 0x71;
    if ((int32_t)v66 > 0) {
        int32_t v67 = ((v66 << 2) + v66) << 3;
        int32_t v68 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
        uint16_t v69 = *(uint16_t*)(mips_r4 + 0x6c) - ((uint32_t)((int32_t)(((uint64_t)v67 * 0x3996b877) >> 0x20) >> 7) - (uint32_t)(v67 >> 31));
        *(uint16_t*)(mips_r4 + 0x6c) = v69;
        if (v68 >= 0) {
            v70 = *(uint8_t*)(mips_r4 + 0x72) | 2;
            v71 = 0xffffff60;
        } else {
            uint32_t v72 = *(uint8_t*)(mips_r4 + 0x72);
            v70 = v72 | 4;
            v71 = 0xa0;
        }
        *(uint8_t*)(mips_r4 + 0x72) = v70;
        f_SpawnTrolleyWheelSpark(mips_r4, v71) /* arguments inferred */;
        f_SpawnTrolleyWheelSpark(mips_r4, v71) /* arguments inferred */;
        uint32_t v73 = *(uint8_t*)(mips_r4 + 4);
        if (v73 == 1) {
            uint32_t v74 = *(uint16_t*)(mips_r4 + 0x7a) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
            uint32_t v75 = (uint32_t)(int16_t)v74 ^ 0x80000000;
            uint32_t v76 = (((v75 ^ 0xffffffff) & 0x800004e3) | ((v75 ^ 0x800004e3 ^ 0xffffffff) & (v75 + 0x7ffffb1d))) >> 0x1f;
            *(uint16_t*)(mips_r4 + 0x7a) = v74;
            if (v76 == 0) {
                *(uint16_t*)(mips_r4 + 0x7a) = v74 - 0x4e2;
                f_PlaySoundEffect(0x82, 0, 0xffffffbf) /* arguments inferred */;
            }
        }
    }
    uint32_t v77 = *(uint8_t*)(mips_r4 + 0x72) & 8;
    if (v77 != 0) {
        f_SpawnTrolleyWheelSpark(mips_r4, 0xa0) /* arguments inferred */;
        f_SpawnTrolleyWheelSpark(mips_r4, 0xffffff60) /* arguments inferred */;
        f_SpawnTrolleyWheelSpark(mips_r4, 0xa0) /* arguments inferred */;
        f_SpawnTrolleyWheelSpark(mips_r4, 0xffffff60) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) | 6;
        uint32_t v78 = *(uint16_t*)(mips_r4 + 0x40) & 3;
        if (v78 == 0) f_PlaySoundEffect(0x82, 0, 0xffffffbf) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x6c) = (uint32_t)*(uint16_t*)(mips_r4 + 0x6c) - 0x30;
    }
    uint32_t v79 = *(uint8_t*)(mips_r4 + 4);
    if (v79 == 1) {
        uint32_t v80 = *(uint16_t*)(mips_r4 + 0x78) + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 20);
        uint32_t v81 = (uint32_t)(int16_t)v80 ^ 0x80000000;
        uint32_t v82 = (((v81 ^ 0xffffffff) & 0x800008cb) | ((v81 ^ 0x800008cb ^ 0xffffffff) & (v81 + 0x7ffff735))) >> 0x1f;
        *(uint16_t*)(mips_r4 + 0x78) = v80;
        if (v82 == 0) {
            *(uint16_t*)(mips_r4 + 0x78) = v80 - 0x8ca;
            f_PlaySoundEffect(0x80, 0, 0xffffffec) /* arguments inferred */;
        }
    }
    uint32_t v83 = (v20 + (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) + 0x8d) ^ 0x80000000;
    uint32_t v84 = *(uint32_t*)(mips_r29 - 0x70) ^ 0x80000000;
    uint32_t v85 = (((v83 ^ 0xffffffff) & v84) | ((v83 ^ v84 ^ 0xffffffff) & (v83 - v84))) >> 0x1f;
    if (v85 == 0) {
        v9 = *(uint16_t*)(mips_r29 - 0x70) - v20;
        *(uint16_t*)(mips_r4 + 0x4a) = v9;
        v86 = *(uint32_t*)(mips_r29 - 0x84);
        v87 = *(uint32_t*)(mips_r29 - 0x80);
        v88 = *(uint32_t*)(mips_r29 - 0x7c);
        *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
        *(uint32_t*)(mips_r4 + 0x9c) = v86;
        *(uint32_t*)(mips_r4 + 0xa0) = v87;
        *(uint32_t*)(mips_r4 + 0xa4) = v88;
        v89 = *(uint32_t*)(mips_r29 - 0x74);
        v90 = *(uint32_t*)(mips_r29 - 0x70);
        v91 = *(uint32_t*)(mips_r29 - 0x6c);
        *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
        *(uint32_t*)(mips_r4 + 0xac) = v89;
        *(uint32_t*)(mips_r4 + 0xb0) = v90;
        *(uint32_t*)(mips_r4 + 0xb4) = v91;
        return v9;
    }
    int32_t v92 = (int16_t)*(uint16_t*)(mips_r29 - 0x82);
    if (v92 >= 0) {
        v9 = *(uint16_t*)(mips_r29 - 0x70) - v20;
        *(uint16_t*)(mips_r4 + 0x4a) = v9;
        v86 = *(uint32_t*)(mips_r29 - 0x84);
        v87 = *(uint32_t*)(mips_r29 - 0x80);
        v88 = *(uint32_t*)(mips_r29 - 0x7c);
        *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
        *(uint32_t*)(mips_r4 + 0x9c) = v86;
        *(uint32_t*)(mips_r4 + 0xa0) = v87;
        *(uint32_t*)(mips_r4 + 0xa4) = v88;
        v89 = *(uint32_t*)(mips_r29 - 0x74);
        v90 = *(uint32_t*)(mips_r29 - 0x70);
        v91 = *(uint32_t*)(mips_r29 - 0x6c);
        *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
        *(uint32_t*)(mips_r4 + 0xac) = v89;
        *(uint32_t*)(mips_r4 + 0xb0) = v90;
        *(uint32_t*)(mips_r4 + 0xb4) = v91;
        return v9;
    }
    *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x70) = 0;
    *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) & 0xfe;
    uint16_t v93 = *(uint16_t*)(mips_r29 - 0x70) - v20;
    *(uint16_t*)(mips_r4 + 0x4a) = v93;
    v9 = f_ApplyTrolleyBankingTransformAdjustment(mips_r4, mips_r29 - 0x88, 0) /* arguments inferred */;
    uint32_t v94 = *(uint32_t*)(mips_r29 - 0x84);
    uint32_t v95 = *(uint32_t*)(mips_r29 - 0x80);
    uint32_t v96 = *(uint32_t*)(mips_r29 - 0x7c);
    *(uint32_t*)(mips_r4 + 0x98) = *(uint32_t*)(mips_r29 - 0x88);
    *(uint32_t*)(mips_r4 + 0x9c) = v94;
    *(uint32_t*)(mips_r4 + 0xa0) = v95;
    *(uint32_t*)(mips_r4 + 0xa4) = v96;
    uint32_t v97 = *(uint32_t*)(mips_r29 - 0x74);
    uint32_t v98 = *(uint32_t*)(mips_r29 - 0x70);
    uint32_t v99 = *(uint32_t*)(mips_r29 - 0x6c);
    *(uint32_t*)(mips_r4 + 0xa8) = *(uint32_t*)(mips_r29 - 0x78);
    *(uint32_t*)(mips_r4 + 0xac) = v97;
    *(uint32_t*)(mips_r4 + 0xb0) = v98;
    *(uint32_t*)(mips_r4 + 0xb4) = v99;
    return v9;
}

/* === 0x8010e160 f_UpdateTrolleyMovementAndCamera [status=complete, insns=181/181, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_UpdateTrolleyMovementAndCamera(uint32_t mips_r4) {
    extern uint8_t g_800bf908, g_800bf907, g_800bf80d;
    uint16_t v5, v10;
    uint32_t v7, v8, v9, v11, v12;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) & 0xf1;
    *(uint16_t*)(mips_r4 + 0x40) = (uint32_t)*(uint16_t*)(mips_r4 + 0x40) + 1;
    uint32_t v1 = ((*(uint32_t*)(mips_r4 + 0x60) & 0x7feee457) | ((*(uint32_t*)(mips_r4 + 0x60) ^ 0x80111ba8 ^ 0xffffffff) & (0x80111ba8 - *(uint32_t*)(mips_r4 + 0x60)))) >> 0x1f;
    if (v1 == 0) {
        *(uint16_t*)(mips_r4 + 0x6c) = 0x8d0;
        *(uint16_t*)(mips_r4 + 0x6e) = *(uint16_t*)(mips_r4 + 0x70) = *(uint16_t*)(mips_r4 + 0x76) = 0;
        *(uint8_t*)(mips_r4 + 0x72) = *(uint8_t*)(mips_r4 + 0x72) | 1;
    }
    uint32_t v2 = *(uint8_t*)(mips_r4 + 4);
    if (v2 != 1) {
        *(uint16_t*)(mips_r4 + 0x6e) = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) << 0x10) >> 17);
        *(uint16_t*)(mips_r4 + 0x70) = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 0x10) >> 17);
        int32_t v3 = (int16_t)*(uint16_t*)(mips_r4 + 0x76);
        *(uint16_t*)(mips_r4 + 0x6c) = *(uint16_t*)(mips_r4 + 0x6c) + (uint32_t)((int32_t)(0x3c0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c)) >> 6);
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x76);
        if (v3 >= 0) {
            v5 = v4 - 1;
            if (v3 > 0) *(uint16_t*)(mips_r4 + 0x76) = v5;
        } else {
            v5 = v4 + 1;
            *(uint16_t*)(mips_r4 + 0x76) = v5;
        }
    } else {
        f_UpdateTrolleySteeringInput(mips_r4) /* arguments inferred */;
    }
    uint32_t v6 = g_800bf908;
    if (v6 != 0xff || (v12 = g_800bf907) != v6) {
        f_UpdateUpgradedTrolleyPhysics(mips_r4) /* arguments inferred */;
        v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) ^ 0x80000000;
        v8 = v7 ^ 0xffffffff;
        v9 = ((v8 & 0x800008d0) | ((v7 ^ 0x800008d0 ^ 0xffffffff) & (v7 + 0x7ffff730))) >> 0x1f;
        if (v9 != 0) {
            v10 = 0x8d0;
            *(uint16_t*)(mips_r4 + 0x6c) = v10;
        } else {
            v11 = ((v8 & 0x80001a81) | ((v7 ^ 0x80001a81 ^ 0xffffffff) & (v7 + 0x7fffe57f))) >> 0x1f;
            if (v11 == 0) {
                v10 = 0x1a80;
                *(uint16_t*)(mips_r4 + 0x6c) = v10;
            }
        }
    } else {
        f_UpdateStandardTrolleyPhysics(mips_r4) /* arguments inferred */;
        uint32_t v13 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) ^ 0x80000000;
        uint32_t v14 = v13 ^ 0xffffffff;
        uint32_t v15 = ((v14 & 0x800008d0) | ((v13 ^ 0x800008d0 ^ 0xffffffff) & (v13 + 0x7ffff730))) >> 0x1f;
        if (v15 != 0) {
            v10 = 0x8d0;
            *(uint16_t*)(mips_r4 + 0x6c) = v10;
        } else {
            uint32_t v16 = ((v14 & 0x80003511) | ((v13 ^ 0x80003511 ^ 0xffffffff) & (v13 + 0x7fffcaef))) >> 0x1f;
            if (v16 == 0) {
                v10 = 0x3510;
                *(uint16_t*)(mips_r4 + 0x6c) = v10;
            }
        }
    }
    uint32_t v17 = (int8_t)g_800bf80d;
    if (v17 == 0) {
        uint32_t v18 = ((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) + 0x2aa) & 0xffff;
        uint32_t v19 = (((v18 ^ 0xffffffff) & 0x555) | ((v18 ^ 0x555 ^ 0xffffffff) & (v18 - 0x555))) >> 0x1f;
        if (v19 != 0) {
            bool v20 = (uint32_t)*(uint8_t*)(mips_r4 + 0x72) & 1;
            if (v20 != 0) {
                uint32_t v21 = *(uint32_t*)(mips_r4 + 0x60);
                uint32_t v22 = (uint32_t)(int16_t)*(uint16_t*)(v21 + 6) & 0x8000;
                if (v22 != 0) {
                    uint32_t v23 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                    uint32_t v24 = (uint32_t)(int16_t)*(uint16_t*)(f_SampleAirborneTrolleyTrack(v21, v23 - 0x3e8, mips_r29 - 0x18, mips_r29 - 0x38) /* arguments inferred */ + 6) & 0x8000;
                    if (v24 != 0) {
                        *(uint8_t*)(mips_r4 + 7) = 1;
                        g_800bf80d = 1;
                    }
                }
            }
        } else {
            *(uint8_t*)(mips_r4 + 7) = 0;
            g_800bf80d = 1;
        }
    }
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0xac);
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0xb0);
    *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(mips_r4 + 0xb4);
    uint32_t v25 = *(uint32_t*)(mips_r4 + 0xc4) + 0xc;
    uint32_t v26 = (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 0x10) >> 18);
    *(uint16_t*)v25 = *(uint16_t*)v25 + v26;
    uint32_t v27 = *(uint32_t*)(mips_r4 + 0xc8) + 0xc;
    *(uint16_t*)v27 = *(uint16_t*)v27 + v26;
    uint32_t v28 = *(uint32_t*)(mips_r4 + 0xcc) + 0xc;
    *(uint16_t*)v28 = *(uint16_t*)v28 + v26;
    uint32_t v29 = *(uint32_t*)(mips_r4 + 0xd0) + 0xc;
    *(uint16_t*)v29 = *(uint16_t*)v29 + v26;
    uint8_t v30 = *(uint8_t*)(mips_r4 + 4);
    if (v30 == 1) {
        *(uint8_t*)(mips_r4 + 1) = v30;
        f_QueueClass4ActorForRender(mips_r4) /* arguments inferred */;
    }
    f_UpdateActorUnscaledPartTransforms(mips_r4) /* arguments inferred */;
    return f_UpdateTrolleyRaceCamera(mips_r4) /* arguments inferred */;
}

/* === 0x8010e434 f_UpdateTrolleyCourseProgressActor [status=complete, insns=87/87, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateTrolleyCourseProgressActor(uint32_t mips_r4) {
    extern uint8_t g_800bf80d;
    extern uint32_t g_8011bb60, g_1f80020c;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 == 2) {
                f_UpdateTrolleyMovementAndCamera(mips_r4, 1) /* arguments inferred */;
                uint32_t v4 = g_1f80020c & 0xfffffff8;
                uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36) ^ 0x80000000;
                uint32_t v6 = (((v5 ^ 0xffffffff) & 0x80000a72) | ((v5 ^ 0x80000a72 ^ 0xffffffff) & (v5 + 0x7ffff58e))) >> 0x1f;
                g_1f80020c = v4;
                if (v6 == 0) {
                    v3 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
                    *(uint8_t*)(mips_r4 + 6) = v3;
                    return v3;
                }
                v3 = v4 | 4;
                g_1f80020c = v3;
                return v3;
            }
            if (v1 != 3) return 3;
            f_UpdateTrolleyMovementAndCamera(mips_r4, 1) /* arguments inferred */;
            v3 = (int8_t)g_800bf80d;
            if (v3 == 0) return v3;
            *(uint8_t*)(mips_r4 + 4) = 2;
            return v3;
        }
        if (v1 != 0) return v3;
        *(uint8_t*)(mips_r4 + 6) = 1;
        g_8011bb60 = f_SpawnMovementHintActor(0x17, 3) /* arguments inferred */;
    }
    f_UpdateTrolleyMovementAndCamera(mips_r4) /* arguments inferred */;
    uint32_t v7 = g_1f80020c & 0xfffffff8;
    uint32_t v8 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36) ^ 0x80000000;
    uint32_t v9 = v8 ^ 0xffffffff;
    uint32_t v10 = ((v9 & 0x7ffffa46) | ((v8 ^ 0x7ffffa46 ^ 0xffffffff) & (v8 - 0x7ffffa46))) >> 0x1f;
    g_1f80020c = v7;
    if (v10 == 0) {
        *(uint8_t*)(g_8011bb60 + 4) = 2;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
        *(uint8_t*)(mips_r4 + 6) = v3;
        return v3;
    }
    uint32_t v11 = ((v9 & 0x7fffe7d7) | ((v8 ^ 0x7fffe7d7 ^ 0xffffffff) & (v8 - 0x7fffe7d7))) >> 0x1f;
    uint32_t v12 = ((v9 & 0x7fffd6a0) | ((v8 ^ 0x7fffd6a0 ^ 0xffffffff) & (v8 - 0x7fffd6a0))) >> 0x1f;
    if (v11 == 0) {
        v3 = v7 | 3;
        g_1f80020c = v3;
        return v3;
    }
    uint32_t v13 = ((v9 & 0x7fffc638) | ((v8 ^ 0x7fffc638 ^ 0xffffffff) & (v8 - 0x7fffc638))) >> 0x1f;
    if (v12 != 0) {
        v3 = v7 | 1;
        if (v13 != 0) return v3;
        g_1f80020c = v3;
        return v3;
    }
    v3 = v7 | 2;
    g_1f80020c = v3;
    return v3;
}

/* === 0x8010e590 f_UpdateDetachedTrolleyActor [status=complete, insns=164/164, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_UpdateDetachedTrolleyActor(uint32_t mips_r4) {
    extern uint8_t g_1f800137, g_800bf80d;
    extern uint32_t g_1f80020c, g_800e7e90;
    uint16_t v10, v14;
    uint32_t v3, v13, v18, v19, v20, v21, v22, v23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 != 1) {
        uint32_t v2 = v1 ^ 0x80000000;
        v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
        if (v3 == 0) {
            if (v1 == 2) return 3;
            if (v1 == 3) {
                return f_DestroyActor(mips_r4) /* arguments inferred */;
            }
            return 3;
        }
        if (v1 != 0) return v3;
        f_PlaySoundEffect(0x8c, 0, 0x14) /* arguments inferred */;
        uint32_t v4 = g_1f80020c | 7;
        g_1f80020c = v4;
        f_InitializeTrolleyModelAndTrackState(mips_r4) /* arguments inferred */;
        uint8_t v5 = *(uint8_t*)(mips_r4 + 3);
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint8_t*)(mips_r4 + 5) = 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        if (v5 == 0) {
            int32_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x6e);
            if (v6 >= 0) {
                uint32_t v7 = (int16_t)*(uint16_t*)(mips_r4 + 0x9c);
                uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 0xa2);
                *(uint16_t*)(mips_r4 + 0x4e) = (uint32_t)((int32_t)(0 - (((v7 << 4) - v7) << 1)) >> 12);
                uint32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0xa8);
                *(uint16_t*)(mips_r4 + 0x50) = (uint32_t)((int32_t)(0 - (((v8 << 4) - v8) << 1)) >> 12);
                v10 = (uint32_t)((int32_t)(0 - (((v9 << 4) - v9) << 1)) >> 12);
            } else {
                uint32_t v11 = (int16_t)*(uint16_t*)(mips_r4 + 0x9c);
                uint32_t v12 = (int16_t)*(uint16_t*)(mips_r4 + 0xa2);
                *(uint16_t*)(mips_r4 + 0x4e) = (uint32_t)((int32_t)((v11 << 4) - v11) >> 11);
                v13 = (int16_t)*(uint16_t*)(mips_r4 + 0xa8);
                v14 = (uint32_t)((int32_t)((v12 << 4) - v12) >> 11);
                *(uint16_t*)(mips_r4 + 0x50) = v14;
                v10 = (uint32_t)((int32_t)((v13 << 4) - v13) >> 11);
            }
            *(uint16_t*)(mips_r4 + 0x52) = v10;
            g_800e7e90 = mips_r4;
        } else if (v5 == 1) {
            uint32_t v15 = (int16_t)*(uint16_t*)(mips_r4 + 0x9a);
            uint32_t v16 = (int16_t)*(uint16_t*)(mips_r4 + 0xa0);
            *(uint16_t*)(mips_r4 + 0x4e) = (uint32_t)((int32_t)((v15 << 4) - v15) >> 11);
            v13 = (int16_t)*(uint16_t*)(mips_r4 + 0xa6);
            v14 = (uint32_t)((int32_t)((v16 << 4) - v16) >> 11);
            *(uint16_t*)(mips_r4 + 0x50) = v14;
            v10 = (uint32_t)((int32_t)((v13 << 4) - v13) >> 11);
            *(uint16_t*)(mips_r4 + 0x52) = v10;
            g_800e7e90 = mips_r4;
        } else {
            g_800e7e90 = mips_r4;
        }
    }
    uint8_t v17 = *(uint8_t*)(mips_r4 + 5);
    if (v17 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        v18 = *(uint16_t*)(mips_r4 + 0x4e);
        v19 = *(uint16_t*)(mips_r4 + 0x50);
        v20 = *(uint16_t*)(mips_r4 + 0x52);
        *(uint16_t*)(mips_r4 + 0x4e) = v18 + (uint32_t)((int32_t)(v18 << 0x10) >> 21);
        v21 = v20 + (uint32_t)((int32_t)(v20 << 0x10) >> 21);
        *(uint16_t*)(mips_r4 + 0x50) = v19 + (uint32_t)((int32_t)(v19 << 0x10) >> 21);
        *(uint16_t*)(mips_r4 + 0x52) = v21;
        *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
        *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(mips_r4 + 0x36) + v21;
        *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x32) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
        v22 = (int16_t)*(uint16_t*)(mips_r4 + 0x32);
        v23 = (int16_t)*(uint16_t*)(mips_r4 + 0x36);
        *(uint8_t*)(mips_r4 + 1) = 1;
        *(uint32_t*)(mips_r4 + 0xac) = (int16_t)*(uint16_t*)(mips_r4 + 0x2e);
        *(uint32_t*)(mips_r4 + 0xb0) = v22;
        *(uint32_t*)(mips_r4 + 0xb4) = v23;
        f_QueueClass4ActorForRender(mips_r4, v22, v23) /* arguments inferred */;
        f_UpdateActorUnscaledPartTransforms(mips_r4) /* arguments inferred */;
    } else if (v17 == 1) {
        v18 = *(uint16_t*)(mips_r4 + 0x4e);
        v19 = *(uint16_t*)(mips_r4 + 0x50);
        v20 = *(uint16_t*)(mips_r4 + 0x52);
        *(uint16_t*)(mips_r4 + 0x4e) = v18 + (uint32_t)((int32_t)(v18 << 0x10) >> 21);
        v21 = v20 + (uint32_t)((int32_t)(v20 << 0x10) >> 21);
        *(uint16_t*)(mips_r4 + 0x50) = v19 + (uint32_t)((int32_t)(v19 << 0x10) >> 21);
        *(uint16_t*)(mips_r4 + 0x52) = v21;
        *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
        *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(mips_r4 + 0x36) + v21;
        *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(mips_r4 + 0x32) + (uint32_t)*(uint16_t*)(mips_r4 + 0x50);
        v22 = (int16_t)*(uint16_t*)(mips_r4 + 0x32);
        v23 = (int16_t)*(uint16_t*)(mips_r4 + 0x36);
        *(uint8_t*)(mips_r4 + 1) = 1;
        *(uint32_t*)(mips_r4 + 0xac) = (int16_t)*(uint16_t*)(mips_r4 + 0x2e);
        *(uint32_t*)(mips_r4 + 0xb0) = v22;
        *(uint32_t*)(mips_r4 + 0xb4) = v23;
        f_QueueClass4ActorForRender(mips_r4, v22, v23) /* arguments inferred */;
        f_UpdateActorUnscaledPartTransforms(mips_r4) /* arguments inferred */;
    }
    uint32_t v24 = g_1f800137;
    if (v24 != 2) return 0x800c0000;
    uint32_t v25 = (int8_t)g_800bf80d;
    if (v25 != v24) return 3;
    *(uint8_t*)(mips_r4 + 4) = 3;
    return 3;
}

/* === 0x8010e820 f_HasTrolleyPassedFinishTrackNode [status=complete, insns=5/5, opaque=0] === */
uint32_t f_HasTrolleyPassedFinishTrackNode(uint32_t mips_r4) {
    return ((*(uint32_t*)(mips_r4 + 0x60) & 0x7fee48b7) | ((*(uint32_t*)(mips_r4 + 0x60) ^ 0x8011b748 ^ 0xffffffff) & (0x8011b748 - *(uint32_t*)(mips_r4 + 0x60)))) >> 0x1f;
}

/* === 0x8010e834 f_DetectTrolleyFinishRegion [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_DetectTrolleyFinishRegion(uint32_t mips_r4) {
    extern uint8_t g_800bf80d;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = (int8_t)g_800bf80d;
    if (v1 != 0) return v1;
    uint32_t v2 = ((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) + 0x2aa) & 0xffff;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x555) | ((v2 ^ 0x555 ^ 0xffffffff) & (v2 - 0x555))) >> 0x1f;
    if (v3 == 0) {
        *(uint8_t*)(mips_r4 + 7) = 0;
    } else {
        v1 = *(uint8_t*)(mips_r4 + 0x72) & 1;
        if (v1 == 0) return v1;
        uint32_t v4 = *(uint32_t*)(mips_r4 + 0x60);
        v1 = (uint32_t)(int16_t)*(uint16_t*)(v4 + 6) & 0x8000;
        if (v1 == 0) return v1;
        uint32_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
        uint32_t v6 = (uint32_t)(int16_t)*(uint16_t*)(f_SampleAirborneTrolleyTrack(v4, v5 - 0x3e8, mips_r29 - 0x18, mips_r29 - 0x38) /* arguments inferred */ + 6) & 0x8000;
        if (v6 == 0) return 1;
        *(uint8_t*)(mips_r4 + 7) = 1;
    }
    g_800bf80d = 1;
    return 1;
}

/* === 0x8010e8f4 sub_8010e8f4 [status=complete, insns=14/14, opaque=0] === */
uint32_t sub_8010e8f4(uint32_t mips_r4) {
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) ^ 0x80000000;
    uint32_t v2 = v1 ^ 0xffffffff;
    uint32_t v3 = ((v2 & 0x800008d0) | ((v1 ^ 0x800008d0 ^ 0xffffffff) & (v1 + 0x7ffff730))) >> 0x1f;
    uint32_t v4 = ((v2 & 0x80001a81) | ((v1 ^ 0x80001a81 ^ 0xffffffff) & (v1 + 0x7fffe57f))) >> 0x1f;
    if (v3 != 0) {
        *(uint16_t*)(mips_r4 + 0x6c) = 0x8d0;
        return 0x8d0;
    }
    if (v4 == 0) *(uint16_t*)(mips_r4 + 0x6c) = 0x1a80;
    return 0x1a80;
}

/* === 0x8010e92c sub_8010e92c [status=complete, insns=14/14, opaque=0] === */
uint32_t sub_8010e92c(uint32_t mips_r4) {
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x6c) ^ 0x80000000;
    uint32_t v2 = v1 ^ 0xffffffff;
    uint32_t v3 = ((v2 & 0x800008d0) | ((v1 ^ 0x800008d0 ^ 0xffffffff) & (v1 + 0x7ffff730))) >> 0x1f;
    uint32_t v4 = ((v2 & 0x80003511) | ((v1 ^ 0x80003511 ^ 0xffffffff) & (v1 + 0x7fffcaef))) >> 0x1f;
    if (v3 != 0) {
        *(uint16_t*)(mips_r4 + 0x6c) = 0x8d0;
        return 0x8d0;
    }
    if (v4 == 0) *(uint16_t*)(mips_r4 + 0x6c) = 0x3510;
    return 0x3510;
}

/* === 0x8010e964 f_BuildVisibleTrolleyMeshCellList [status=complete, insns=180/180, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 3 stores overwritten before any read not shown
uint32_t f_BuildVisibleTrolleyMeshCellList(uint32_t mips_r4) {
    extern uint16_t g_1f8000f2, g_1f8000da, g_1f8000d2, g_1f8000f0;
    extern uint32_t g_800a3f94;
    extern int32_t g_800a3f90;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    g_800a3f90 = 0x3e80;
    g_800a3f94 = 0x1c7;
    uint32_t v1 = (0 - (uint32_t)(int16_t)g_1f8000f2 - 0x1c7) & 0xfff;
    uint32_t v2 = (int16_t)g_1f8000d2;
    *(uint32_t*)(mips_r29 - 0x2c) = (int16_t)g_1f8000da;
    *(uint32_t*)(mips_r29 - 0x30) = v2;
    int32_t v3 = rsin(v1) /* arguments inferred */;
    uint32_t v4 = *(uint32_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v3 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x28) = v4;
    int32_t v5 = rcos(v1) /* arguments inferred */;
    uint32_t v6 = (g_800a3f94 - (uint32_t)(int16_t)g_1f8000f2) & 0xfff;
    uint32_t v7 = *(uint32_t*)(mips_r29 - 0x2c) + (uint32_t)((int32_t)((uint64_t)v5 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x24) = v7;
    int32_t v8 = rsin(v6) /* arguments inferred */;
    uint32_t v9 = *(uint32_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v8 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x20) = v9;
    int32_t v10 = rcos(v6) /* arguments inferred */;
    uint32_t v11 = (int16_t)g_1f8000f0;
    uint32_t v12 = *(uint32_t*)(mips_r29 - 0x2c) + (uint32_t)((int32_t)((uint64_t)v10 * (uint64_t)g_800a3f90) >> 12);
    *(uint32_t*)(mips_r29 - 0x1c) = v12;
    uint32_t v13 = rsin(v11) /* arguments inferred */;
    uint32_t v14 = (int16_t)g_1f8000f2;
    if ((int32_t)v13 < 0) v13 = 0 - v13;
    int32_t v15 = rsin(0 - v14) /* arguments inferred */;
    uint64_t v16 = (int32_t)v13;
    uint32_t v17 = 0 - (uint32_t)(int16_t)g_1f8000f2;
    int32_t v18 = rcos(v17) /* arguments inferred */;
    uint64_t v19 = g_800a3f90;
    uint32_t v20 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v15 * v16) >> 12) * v19;
    uint32_t v21 = (uint32_t)((int32_t)((v20 << 2) + v20) >> 16);
    uint32_t v22 = *(uint32_t*)(mips_r29 - 0x30) - v21;
    int32_t v23 = v22 + 0x8000;
    uint32_t v24 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v18 * v16) >> 12) * v19;
    *(uint32_t*)(mips_r29 - 0x30) = v22;
    *(uint32_t*)(mips_r29 - 0x30) = v23;
    uint32_t v25 = *(uint32_t*)(mips_r29 - 0x28) - v21;
    uint32_t v26 = *(uint32_t*)(mips_r29 - 0x20) - v21;
    int32_t v27 = v26 + 0x8000;
    *(uint32_t*)(mips_r29 - 0x20) = v26;
    int32_t v28 = v25 + 0x8000;
    *(uint32_t*)(mips_r29 - 0x28) = v28;
    *(uint32_t*)(mips_r29 - 0x20) = v27;
    uint32_t v29 = (uint32_t)((int32_t)((v24 << 2) + v24) >> 16);
    uint32_t v30 = *(uint32_t*)(mips_r29 - 0x24) - v29;
    uint32_t v31 = *(uint32_t*)(mips_r29 - 0x1c) - v29;
    int32_t v32 = v30 + 0x8000;
    int32_t v33 = v31 + 0x8000;
    *(uint32_t*)(mips_r29 - 0x24) = v32;
    *(uint32_t*)(mips_r29 - 0x1c) = v33;
    uint32_t v34 = *(uint32_t*)(mips_r29 - 0x2c) - v29;
    int32_t v35 = v34 + 0x8000;
    *(uint32_t*)(mips_r29 - 0x2c) = v34;
    *(uint32_t*)(mips_r29 - 0x2c) = v35;
    if (v23 < 0) v23 = v22 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x30) = (uint32_t)(v23 >> 10);
    if (v35 < 0) v35 = v34 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x2c) = (uint32_t)(v35 >> 10);
    if (v28 < 0) v28 = v25 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x28) = (uint32_t)(v28 >> 10);
    if (v32 < 0) v32 = v30 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x24) = (uint32_t)(v32 >> 10);
    if (v27 < 0) v27 = v26 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x20) = (uint32_t)(v27 >> 10);
    if (v33 < 0) v33 = v31 + 0x83ff;
    *(uint32_t*)(mips_r29 - 0x1c) = (uint32_t)(v33 >> 10);
    *(uint8_t*)(mips_r4 + 6) = 0;
    return f_CollectTrolleyMeshCellsInTriangle(mips_r4, mips_r29 - 0x30, mips_r29 - 0x28, mips_r29 - 0x20) /* arguments inferred */;
}

/* === 0x8010ec34 f_CollectTrolleyMeshCellsInTriangle [status=partial, insns=327/336, opaque=6] === */
uint32_t f_CollectTrolleyMeshCellsInTriangle(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ecf78;
    uint32_t v33, v34, v35, v43, v49, v50, v59, v60, v61, v69, v74, v75, v84, v85, v86, v97, v98, v107, v108, v109, v117, v122, v123, v132, v133, v134;
    *(uint32_t*)(mips_r29 - 4) = mips_r17;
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
        if (v48 != 0) {
            do {
                v49 = (uint32_t)((int32_t)v39 >> 16);
                v50 = (uint32_t)((int32_t)v35 >> 16);
                if ((int32_t)v2 >= 0) {
                    uint16_t v51 = *(uint16_t*)(mips_r4 + 0xa);
                    uint32_t v52 = v2 ^ 0x80000000;
                    uint32_t v53 = (uint32_t)(int16_t)v51 ^ 0x80000000;
                    uint32_t v54 = (((v52 ^ 0xffffffff) & v53) | ((v52 ^ v53 ^ 0xffffffff) & (v52 - v53))) >> 0x1f;
                    if (v54 != 0) {
                        uint32_t v55 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                        uint32_t v56 = v49 ^ 0x80000000;
                        uint32_t v57 = v55 ^ 0x80000000;
                        uint32_t v58 = (((v56 ^ 0xffffffff) & v57) | ((v56 ^ v57 ^ 0xffffffff) & (v56 - v57))) >> 0x1f;
                        if (v58 == 0) v49 = v55 - 1;
                        v59 = (uint64_t)(int32_t)v50 * (uint64_t)(int16_t)v51;
                        if ((int32_t)v50 < 0) {
                            v50 = 0;
                            v59 = 0;
                        }
                        v60 = g_800ecf78 + 4;
                        v61 = v59 + v2;
                        while (true) {
                            v60 = v60 + (v61 << 1);
                            uint32_t v62 = v49 ^ 0x80000000;
                            uint32_t v63 = v50 ^ 0x80000000;
                            uint32_t v64 = (((v62 ^ 0xffffffff) & v63) | ((v62 ^ v63 ^ 0xffffffff) & (v62 - v63))) >> 0x1f;
                            if (v64 != 0) break;
                            uint32_t v65 = (int16_t)*(uint16_t*)v60;
                            if (v65 != 0xffffffff) {
                                uint32_t v66 = *(uint8_t*)(mips_r4 + 6);
                                uint32_t v67 = (((v66 ^ 0xffffffff) & 0xfe) | ((v66 ^ 0xfe ^ 0xffffffff) & (v66 - 0xfe))) >> 0x1f;
                                if (v67 != 0) {
                                    *(uint8_t*)(mips_r4 + 6) = v66 + 1;
                                    *(uint16_t*)(mips_r4 + (v66 << 1) + 0x10) = *(uint16_t*)v60;
                                }
                            }
                            v61 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                            v50 = v50 + 1;
                        }
                    }
                }
                v39 = v39 + v34;
                v2 = v2 + 1;
                uint32_t v68 = v2 ^ 0x80000000;
                v69 = (((v68 ^ 0xffffffff) & v47) | ((v68 ^ v47 ^ 0xffffffff) & (v68 - v47))) >> 0x1f;
                v35 = v35 + v45;
            } while (v69 != 0);
        }
        uint32_t v70 = v6 ^ 0x80000000;
        uint32_t v71 = v70 ^ 0xffffffff;
        uint32_t v72 = v2 ^ 0x80000000;
        uint32_t v73 = ((v71 & v72) | ((v70 ^ v72 ^ 0xffffffff) & (v70 - v72))) >> 0x1f;
        if (v73 != 0) return 0x800f0000;
        do {
            v74 = (uint32_t)((int32_t)v39 >> 16);
            v75 = (uint32_t)((int32_t)v35 >> 16);
            if ((int32_t)v2 >= 0) {
                uint16_t v76 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v77 = v2 ^ 0x80000000;
                uint32_t v78 = (uint32_t)(int16_t)v76 ^ 0x80000000;
                uint32_t v79 = (((v77 ^ 0xffffffff) & v78) | ((v77 ^ v78 ^ 0xffffffff) & (v77 - v78))) >> 0x1f;
                if (v79 != 0) {
                    uint32_t v80 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v81 = v74 ^ 0x80000000;
                    uint32_t v82 = v80 ^ 0x80000000;
                    uint32_t v83 = (((v81 ^ 0xffffffff) & v82) | ((v81 ^ v82 ^ 0xffffffff) & (v81 - v82))) >> 0x1f;
                    if (v83 == 0) v74 = v80 - 1;
                    v84 = (uint64_t)(int32_t)v75 * (uint64_t)(int16_t)v76;
                    if ((int32_t)v75 < 0) {
                        v75 = 0;
                        v84 = 0;
                    }
                    v85 = g_800ecf78 + 4;
                    v86 = v84 + v2;
                    while (true) {
                        v85 = v85 + (v86 << 1);
                        uint32_t v87 = v74 ^ 0x80000000;
                        uint32_t v88 = v75 ^ 0x80000000;
                        uint32_t v89 = (((v87 ^ 0xffffffff) & v88) | ((v87 ^ v88 ^ 0xffffffff) & (v87 - v88))) >> 0x1f;
                        if (v89 != 0) break;
                        uint32_t v90 = (int16_t)*(uint16_t*)v85;
                        if (v90 != 0xffffffff) {
                            uint32_t v91 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v92 = (((v91 ^ 0xffffffff) & 0xfe) | ((v91 ^ 0xfe ^ 0xffffffff) & (v91 - 0xfe))) >> 0x1f;
                            if (v92 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v91 + 1;
                                *(uint16_t*)(mips_r4 + (v91 << 1) + 0x10) = *(uint16_t*)v85;
                            }
                        }
                        v86 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v75 = v75 + 1;
                    }
                }
            }
            v35 = v35 + v45;
            v2 = v2 + 1;
            uint32_t v93 = v2 ^ 0x80000000;
            v9 = ((v71 & v93) | ((v70 ^ v93 ^ 0xffffffff) & (v70 - v93))) >> 0x1f;
            v39 = v39 + v43;
        } while (v9 == 0);
        return v9;
    }
    uint32_t v94 = v2 ^ 0x80000000;
    uint32_t v95 = v4 ^ 0x80000000;
    uint32_t v96 = (((v94 ^ 0xffffffff) & v95) | ((v94 ^ v95 ^ 0xffffffff) & (v94 - v95))) >> 0x1f;
    if (v96 != 0) {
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
                    v108 = g_800ecf78 + 4;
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
            uint32_t v116 = v2 ^ 0x80000000;
            v117 = (((v116 ^ 0xffffffff) & v95) | ((v116 ^ v95 ^ 0xffffffff) & (v116 - v95))) >> 0x1f;
            v39 = v39 + v45;
        } while (v117 != 0);
    }
    uint32_t v118 = v6 ^ 0x80000000;
    uint32_t v119 = v118 ^ 0xffffffff;
    uint32_t v120 = v2 ^ 0x80000000;
    uint32_t v121 = ((v119 & v120) | ((v118 ^ v120 ^ 0xffffffff) & (v118 - v120))) >> 0x1f;
    if (v121 != 0) return 0x800f0000;
    do {
        v122 = (uint32_t)((int32_t)v39 >> 16);
        v123 = (uint32_t)((int32_t)v35 >> 16);
        if ((int32_t)v2 >= 0) {
            uint16_t v124 = *(uint16_t*)(mips_r4 + 0xa);
            uint32_t v125 = v2 ^ 0x80000000;
            uint32_t v126 = (uint32_t)(int16_t)v124 ^ 0x80000000;
            uint32_t v127 = (((v125 ^ 0xffffffff) & v126) | ((v125 ^ v126 ^ 0xffffffff) & (v125 - v126))) >> 0x1f;
            if (v127 != 0) {
                uint32_t v128 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                uint32_t v129 = v122 ^ 0x80000000;
                uint32_t v130 = v128 ^ 0x80000000;
                uint32_t v131 = (((v129 ^ 0xffffffff) & v130) | ((v129 ^ v130 ^ 0xffffffff) & (v129 - v130))) >> 0x1f;
                if (v131 == 0) v122 = v128 - 1;
                v132 = (uint64_t)(int32_t)v123 * (uint64_t)(int16_t)v124;
                if ((int32_t)v123 < 0) {
                    v123 = 0;
                    v132 = 0;
                }
                v133 = g_800ecf78 + 4;
                v134 = v132 + v2;
                while (true) {
                    v133 = v133 + (v134 << 1);
                    uint32_t v135 = v122 ^ 0x80000000;
                    uint32_t v136 = v123 ^ 0x80000000;
                    uint32_t v137 = (((v135 ^ 0xffffffff) & v136) | ((v135 ^ v136 ^ 0xffffffff) & (v135 - v136))) >> 0x1f;
                    if (v137 != 0) break;
                    uint32_t v138 = (int16_t)*(uint16_t*)v133;
                    if (v138 != 0xffffffff) {
                        uint32_t v139 = *(uint8_t*)(mips_r4 + 6);
                        uint32_t v140 = (((v139 ^ 0xffffffff) & 0xfe) | ((v139 ^ 0xfe ^ 0xffffffff) & (v139 - 0xfe))) >> 0x1f;
                        if (v140 != 0) {
                            *(uint8_t*)(mips_r4 + 6) = v139 + 1;
                            *(uint16_t*)(mips_r4 + (v139 << 1) + 0x10) = *(uint16_t*)v133;
                        }
                    }
                    v134 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                    v123 = v123 + 1;
                }
            }
        }
        v35 = v35 + v43;
        v2 = v2 + 1;
        uint32_t v141 = v2 ^ 0x80000000;
        v9 = ((v119 & v141) | ((v118 ^ v141 ^ 0xffffffff) & (v118 - v141))) >> 0x1f;
        v39 = v39 + v45;
    } while (v9 == 0);
    return v9;
}

/* === 0x8010f110 sub_8010f110 [status=complete, insns=55/55, opaque=0] === */
uint32_t sub_8010f110(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    uint16_t v18;
    uint32_t v11, v25, v26;
    uint32_t v1 = mips_r3;
    uint32_t v2 = mips_r7;
    uint32_t v3 = mips_r8;
    uint32_t v4 = mips_r10;
    uint32_t v5 = mips_r11;
    uint32_t v6 = mips_r9;
    uint32_t v7 = mips_r5;
    while (true) {
        uint32_t v8 = v1 & 0xff;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0xfe) | ((v8 ^ 0xfe ^ 0xffffffff) & (v8 - 0xfe))) >> 0x1f;
        uint8_t v10 = v1 + 1;
        if (v9 != 0) {
            *(uint8_t*)(mips_r4 + 6) = v10;
            *(uint16_t*)(mips_r4 + (v8 << 1) + 0x10) = *(uint16_t*)v2;
        }
        do {
            v11 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
            v3 = v3 + 1;
            while (true) {
                v2 = v2 + (v11 << 1);
                uint32_t v12 = v4 ^ 0x80000000;
                uint32_t v13 = v3 ^ 0x80000000;
                uint32_t v14 = (((v12 ^ 0xffffffff) & v13) | ((v12 ^ v13 ^ 0xffffffff) & (v12 - v13))) >> 0x1f;
                if (v14 == 0) break;
                while (true) {
                    v5 = v5 + mips_r14;
                    v6 = v6 + 1;
                    uint32_t v15 = mips_r13 ^ 0x80000000;
                    uint32_t v16 = v6 ^ 0x80000000;
                    uint32_t v17 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
                    v7 = v7 + mips_r25;
                    if (v17 != 0) return v17;
                    v4 = (uint32_t)((int32_t)v7 >> 16);
                    v3 = (uint32_t)((int32_t)v5 >> 16);
                    if ((int32_t)v6 >= 0) {
                        v18 = *(uint16_t*)(mips_r4 + 0xa);
                        uint32_t v19 = (uint32_t)(int16_t)v18 ^ 0x80000000;
                        uint32_t v20 = (((v16 ^ 0xffffffff) & v19) | ((v16 ^ v19 ^ 0xffffffff) & (v16 - v19))) >> 0x1f;
                        if (v20 != 0) break;
                    }
                }
                uint32_t v21 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                uint32_t v22 = v4 ^ 0x80000000;
                uint32_t v23 = v21 ^ 0x80000000;
                uint32_t v24 = (((v22 ^ 0xffffffff) & v23) | ((v22 ^ v23 ^ 0xffffffff) & (v22 - v23))) >> 0x1f;
                if (v24 == 0) v4 = v21 - 1;
                v25 = (uint64_t)(int32_t)v3 * (uint64_t)(int16_t)v18;
                if ((int32_t)v3 < 0) {
                    v3 = 0;
                    v25 = 0;
                }
                v2 = *(uint32_t*)(mips_r15 + 0x20) + 4;
                v11 = v25 + v6;
            }
            v26 = (int16_t)*(uint16_t*)v2;
        } while (v26 == mips_r12);
        v1 = *(uint8_t*)(mips_r4 + 6);
    }
}

/* === 0x8010f174 sub_8010f174 [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_8010f174(uint32_t mips_r4) {
    extern uint32_t g_800ecf78;
    uint32_t v1 = g_800ecf78;
    *(uint32_t*)(mips_r4 + 0xc) = v1;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    *(uint8_t*)(mips_r4 + 7) = 0;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    return v2;
}

/* === 0x8010f1a0 f_DrawSubdividedTrolleyTexturedQuad [status=complete, insns=498/498, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments; 4 stores of stack arguments shown only as the arguments of their calls
uint32_t f_DrawSubdividedTrolleyTexturedQuad(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    extern uint32_t g_8011c0e4, g_800ed8c8;
    uint32_t v26, v27;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    uint32_t v2 = *(uint32_t*)(mips_r29 + 0x14);
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    uint32_t v3 = *(uint32_t*)(mips_r29 + 0x18);
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    if (mips_r6 != 0) {
        *(uint16_t*)(mips_r29 - 0x90) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)mips_r7 + (uint32_t)(int16_t)*(uint16_t*)v1) >> 1);
        *(uint16_t*)(mips_r29 - 0x8e) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r7 + 2) + (uint32_t)(int16_t)*(uint16_t*)(v1 + 2)) >> 1);
        *(uint16_t*)(mips_r29 - 0x8c) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r7 + 4) + (uint32_t)(int16_t)*(uint16_t*)(v1 + 4)) >> 1);
        *(uint8_t*)(mips_r29 - 0x8a) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 6) + (uint32_t)*(uint8_t*)(v1 + 6)) >> 1);
        *(uint8_t*)(mips_r29 - 0x89) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 7) + (uint32_t)*(uint8_t*)(v1 + 7)) >> 1);
        *(uint8_t*)(mips_r29 - 0x88) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 8) + (uint32_t)*(uint8_t*)(v1 + 8)) >> 1);
        *(uint8_t*)(mips_r29 - 0x87) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 9) + (uint32_t)*(uint8_t*)(v1 + 9)) >> 1);
        *(uint8_t*)(mips_r29 - 0x86) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 0xa) + (uint32_t)*(uint8_t*)(v1 + 0xa)) >> 1);
        uint32_t v4 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v2 + (uint32_t)(int16_t)*(uint16_t*)v3) >> 1);
        *(uint16_t*)(mips_r29 - 0x80) = v4;
        uint32_t v5 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(v2 + 2) + (uint32_t)(int16_t)*(uint16_t*)(v3 + 2)) >> 1);
        *(uint16_t*)(mips_r29 - 0x7e) = v5;
        uint32_t v6 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(v2 + 4) + (uint32_t)(int16_t)*(uint16_t*)(v3 + 4)) >> 1);
        *(uint16_t*)(mips_r29 - 0x7c) = v6;
        *(uint8_t*)(mips_r29 - 0x7a) = (uint32_t)((int32_t)(*(uint8_t*)(v2 + 6) + (uint32_t)*(uint8_t*)(v3 + 6)) >> 1);
        *(uint8_t*)(mips_r29 - 0x79) = (uint32_t)((int32_t)(*(uint8_t*)(v2 + 7) + (uint32_t)*(uint8_t*)(v3 + 7)) >> 1);
        *(uint8_t*)(mips_r29 - 0x78) = (uint32_t)((int32_t)(*(uint8_t*)(v2 + 8) + (uint32_t)*(uint8_t*)(v3 + 8)) >> 1);
        *(uint8_t*)(mips_r29 - 0x77) = (uint32_t)((int32_t)(*(uint8_t*)(v2 + 9) + (uint32_t)*(uint8_t*)(v3 + 9)) >> 1);
        *(uint8_t*)(mips_r29 - 0x76) = (uint32_t)((int32_t)(*(uint8_t*)(v2 + 0xa) + (uint32_t)*(uint8_t*)(v3 + 0xa)) >> 1);
        uint32_t v7 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)mips_r7 + (uint32_t)(int16_t)*(uint16_t*)v2) >> 1);
        *(uint16_t*)(mips_r29 - 0x70) = v7;
        uint32_t v8 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r7 + 2) + (uint32_t)(int16_t)*(uint16_t*)(v2 + 2)) >> 1);
        *(uint16_t*)(mips_r29 - 0x6e) = v8;
        uint32_t v9 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(mips_r7 + 4) + (uint32_t)(int16_t)*(uint16_t*)(v2 + 4)) >> 1);
        *(uint16_t*)(mips_r29 - 0x6c) = v9;
        *(uint8_t*)(mips_r29 - 0x6a) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 6) + (uint32_t)*(uint8_t*)(v2 + 6)) >> 1);
        *(uint8_t*)(mips_r29 - 0x69) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 7) + (uint32_t)*(uint8_t*)(v2 + 7)) >> 1);
        *(uint8_t*)(mips_r29 - 0x68) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 8) + (uint32_t)*(uint8_t*)(v2 + 8)) >> 1);
        *(uint8_t*)(mips_r29 - 0x67) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 9) + (uint32_t)*(uint8_t*)(v2 + 9)) >> 1);
        *(uint8_t*)(mips_r29 - 0x66) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r7 + 0xa) + (uint32_t)*(uint8_t*)(v2 + 0xa)) >> 1);
        *(uint16_t*)(mips_r29 - 0x60) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v1 + (uint32_t)(int16_t)*(uint16_t*)v3) >> 1);
        *(uint16_t*)(mips_r29 - 0x5e) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(v1 + 2) + (uint32_t)(int16_t)*(uint16_t*)(v3 + 2)) >> 1);
        *(uint16_t*)(mips_r29 - 0x5c) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)(v1 + 4) + (uint32_t)(int16_t)*(uint16_t*)(v3 + 4)) >> 1);
        *(uint8_t*)(mips_r29 - 0x5a) = (uint32_t)((int32_t)(*(uint8_t*)(v1 + 6) + (uint32_t)*(uint8_t*)(v3 + 6)) >> 1);
        *(uint8_t*)(mips_r29 - 0x59) = (uint32_t)((int32_t)(*(uint8_t*)(v1 + 7) + (uint32_t)*(uint8_t*)(v3 + 7)) >> 1);
        *(uint8_t*)(mips_r29 - 0x58) = (uint32_t)((int32_t)(*(uint8_t*)(v1 + 8) + (uint32_t)*(uint8_t*)(v3 + 8)) >> 1);
        *(uint8_t*)(mips_r29 - 0x57) = (uint32_t)((int32_t)(*(uint8_t*)(v1 + 9) + (uint32_t)*(uint8_t*)(v3 + 9)) >> 1);
        uint32_t v10 = *(uint8_t*)(v1 + 0xa);
        uint32_t v11 = *(uint8_t*)(v3 + 0xa);
        *(uint16_t*)(mips_r29 - 0x4e) = (uint32_t)((int32_t)(v5 + v8) >> 1);
        *(uint16_t*)(mips_r29 - 0x50) = (uint32_t)((int32_t)(v4 + v7) >> 1);
        *(uint16_t*)(mips_r29 - 0x4c) = (uint32_t)((int32_t)(v6 + v9) >> 1);
        *(uint8_t*)(mips_r29 - 0x4a) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r29 - 0x7a) + (uint32_t)*(uint8_t*)(mips_r29 - 0x6a)) >> 1);
        *(uint8_t*)(mips_r29 - 0x49) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r29 - 0x79) + (uint32_t)*(uint8_t*)(mips_r29 - 0x69)) >> 1);
        *(uint8_t*)(mips_r29 - 0x56) = (uint32_t)((int32_t)(v10 + v11) >> 1);
        *(uint8_t*)(mips_r29 - 0x48) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r29 - 0x78) + (uint32_t)*(uint8_t*)(mips_r29 - 0x68)) >> 1);
        *(uint8_t*)(mips_r29 - 0x47) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r29 - 0x77) + (uint32_t)*(uint8_t*)(mips_r29 - 0x67)) >> 1);
        *(uint8_t*)(mips_r29 - 0x46) = (uint32_t)((int32_t)(*(uint8_t*)(mips_r29 - 0x76) + (uint32_t)*(uint8_t*)(mips_r29 - 0x66)) >> 1);
        *(uint32_t*)(mips_r29 - 0xa8) = mips_r29 - 0x90;
        *(uint32_t*)(mips_r29 - 0xa4) = mips_r29 - 0x70;
        uint32_t v12 = f_DrawSubdividedTrolleyTexturedQuad(mips_r4, mips_r5, mips_r6 - 1, mips_r7, /*?*/ mips_r29 - 0x90, /*?*/ mips_r29 - 0x70, /*?*/ mips_r29 - 0x50) /* arguments inferred */;
        *(uint32_t*)(mips_r29 - 0xa8) = v1;
        *(uint32_t*)(mips_r29 - 0xa4) = mips_r29 - 0x50;
        uint32_t v13 = f_DrawSubdividedTrolleyTexturedQuad(mips_r4, v12, mips_r6 - 1, mips_r29 - 0x90, /*?*/ v1, /*?*/ mips_r29 - 0x50, /*?*/ mips_r29 - 0x60) /* arguments inferred */;
        *(uint32_t*)(mips_r29 - 0xa8) = mips_r29 - 0x50;
        *(uint32_t*)(mips_r29 - 0xa4) = v2;
        uint32_t v14 = f_DrawSubdividedTrolleyTexturedQuad(mips_r4, v13, mips_r6 - 1, mips_r29 - 0x70, /*?*/ mips_r29 - 0x50, /*?*/ v2, /*?*/ mips_r29 - 0x80) /* arguments inferred */;
        *(uint32_t*)(mips_r29 - 0xa8) = mips_r29 - 0x60;
        *(uint32_t*)(mips_r29 - 0xa4) = mips_r29 - 0x80;
        return f_DrawSubdividedTrolleyTexturedQuad(mips_r4, v14, mips_r6 - 1, mips_r29 - 0x50, /*?*/ mips_r29 - 0x60, /*?*/ mips_r29 - 0x80, /*?*/ v3) /* arguments inferred */;
    }
    *(uint32_t*)(mips_r29 - 0xa8) = mips_r5 + 8;
    *(uint32_t*)(mips_r29 - 0xa4) = mips_r5 + 0x14;
    *(uint32_t*)(mips_r29 - 0xa0) = mips_r5 + 0x20;
    *(uint32_t*)(mips_r29 - 0x9c) = mips_r5 + 0x2c;
    *(uint32_t*)(mips_r29 - 0x98) = mips_r29 - 0x40;
    *(uint32_t*)(mips_r29 - 0x94) = mips_r29 - 0x3c;
    uint32_t v15 = g_8011c0e4 + 1;
    g_8011c0e4 = v15;
    RotTransPers4(mips_r7, v1, v2, v3) /* arguments inferred */;
    uint32_t v16 = *(uint16_t*)(mips_r5 + 8);
    uint32_t v17 = (((v16 ^ 0xffffffff) & 0x140) | ((v16 ^ 0x140 ^ 0xffffffff) & (v16 - 0x140))) >> 0x1f;
    if (v17 == 0) {
        uint32_t v18 = *(uint16_t*)(mips_r5 + 0x14);
        uint32_t v19 = (((v18 ^ 0xffffffff) & 0x140) | ((v18 ^ 0x140 ^ 0xffffffff) & (v18 - 0x140))) >> 0x1f;
        if (v19 == 0) {
            uint32_t v20 = *(uint16_t*)(mips_r5 + 0x20);
            uint32_t v21 = (((v20 ^ 0xffffffff) & 0x140) | ((v20 ^ 0x140 ^ 0xffffffff) & (v20 - 0x140))) >> 0x1f;
            if (v21 == 0) {
                uint32_t v22 = *(uint16_t*)(mips_r5 + 0x2c);
                uint32_t v23 = (((v22 ^ 0xffffffff) & 0x140) | ((v22 ^ 0x140 ^ 0xffffffff) & (v22 - 0x140))) >> 0x1f;
                if (v23 == 0) return mips_r5;
            }
        }
    }
    uint32_t v24 = *(uint16_t*)(mips_r5 + 0xa);
    uint32_t v25 = (((v24 ^ 0xffffffff) & 0xf0) | ((v24 ^ 0xf0 ^ 0xffffffff) & (v24 - 0xf0))) >> 0x1f;
    if (v25 != 0) {
        v26 = mips_r29 - 0x34;
        v27 = mips_r29 - 0x30;
    } else {
        uint32_t v28 = *(uint16_t*)(mips_r5 + 0x16);
        uint32_t v29 = (((v28 ^ 0xffffffff) & 0xf0) | ((v28 ^ 0xf0 ^ 0xffffffff) & (v28 - 0xf0))) >> 0x1f;
        if (v29 != 0) {
            v26 = mips_r29 - 0x34;
            v27 = mips_r29 - 0x30;
        } else {
            uint32_t v30 = *(uint16_t*)(mips_r5 + 0x22);
            uint32_t v31 = (((v30 ^ 0xffffffff) & 0xf0) | ((v30 ^ 0xf0 ^ 0xffffffff) & (v30 - 0xf0))) >> 0x1f;
            if (v31 != 0) {
                v26 = mips_r29 - 0x34;
                v27 = mips_r29 - 0x30;
            } else {
                uint32_t v32 = *(uint16_t*)(mips_r5 + 0x2e);
                uint32_t v33 = (((v32 ^ 0xffffffff) & 0xf0) | ((v32 ^ 0xf0 ^ 0xffffffff) & (v32 - 0xf0))) >> 0x1f;
                if (v33 == 0) return mips_r5;
                v26 = mips_r29 - 0x34;
                v27 = mips_r29 - 0x30;
            }
        }
    }
    ReadSZfifo4(mips_r29 - 0x38, v26, v27, mips_r29 - 0x2c) /* arguments inferred */;
    uint32_t v34 = *(uint32_t*)(mips_r29 - 0x34);
    uint32_t v35 = v34 ^ 0x80000000;
    uint32_t v36 = *(uint32_t*)(mips_r29 - 0x38) ^ 0x80000000;
    uint32_t v37 = (((v35 ^ 0xffffffff) & v36) | ((v35 ^ v36 ^ 0xffffffff) & (v35 - v36))) >> 0x1f;
    if (v37 != 0) v34 = *(uint32_t*)(mips_r29 - 0x38);
    uint32_t v38 = *(uint32_t*)(mips_r29 - 0x2c);
    uint32_t v39 = v38 ^ 0x80000000;
    uint32_t v40 = v39 ^ 0xffffffff;
    uint32_t v41 = *(uint32_t*)(mips_r29 - 0x30) ^ 0x80000000;
    uint32_t v42 = ((v40 & v41) | ((v39 ^ v41 ^ 0xffffffff) & (v39 - v41))) >> 0x1f;
    uint32_t v43 = v34 ^ 0x80000000;
    uint32_t v44 = ((v40 & v43) | ((v39 ^ v43 ^ 0xffffffff) & (v39 - v43))) >> 0x1f;
    if (v42 != 0) {
        v44 = (((v41 ^ 0xffffffff) & v43) | ((v41 ^ v43 ^ 0xffffffff) & (v41 - v43))) >> 0x1f;
        v38 = *(uint32_t*)(mips_r29 - 0x30);
    }
    if (v44 != 0) v38 = v34;
    uint32_t v45 = (uint32_t)((int32_t)v38 >> 2);
    uint32_t v46 = (uint32_t)((int32_t)(v45 - 0xe9) >> 10);
    uint32_t v47 = __shift_arithmetic_right32(v45, v46 & 0x1f) + (v46 << 9);
    uint32_t v48 = v47 - 4;
    uint32_t v49 = (((v48 ^ 0xffffffff) & 0x7fc) | ((v48 ^ 0x7fc ^ 0xffffffff) & (v47 - 0x800))) >> 0x1f;
    if (v49 == 0) v47 = 0xffffffff;
    uint32_t v50 = v47 ^ 0x80000000;
    uint32_t v51 = v50 ^ 0xffffffff;
    uint32_t v52 = ((v51 & 0x80000006) | ((v50 ^ 0x80000006 ^ 0xffffffff) & (v50 + 0x7ffffffa))) >> 0x1f;
    if ((int32_t)*(uint32_t*)(mips_r29 - 0x3c) < 0 || v52 != 0) return mips_r5;
    uint32_t v53 = ((v51 & 0x800007d0) | ((v50 ^ 0x800007d0 ^ 0xffffffff) & (v50 + 0x7ffff830))) >> 0x1f;
    if (v53 == 0) return mips_r5;
    uint32_t v54 = g_800ed8c8;
    uint32_t v55 = ((v51 & 0x80000005) | ((v50 ^ 0x80000005 ^ 0xffffffff) & (v50 + 0x7ffffffb))) >> 0x1f;
    if (v55 != 0) v47 = 5;
    *(uint16_t*)(mips_r5 + 0xe) = *(uint16_t*)(mips_r4 + 0xa);
    uint16_t v56 = *(uint16_t*)(mips_r4 + 0xe);
    *(uint8_t*)(mips_r5 + 7) = 0x3c;
    *(uint16_t*)(mips_r5 + 0x1a) = v56;
    *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r7 + 8);
    *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r7 + 9);
    *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r7 + 0xa);
    *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r7 + 6);
    *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r7 + 7);
    *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(v1 + 8);
    *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(v1 + 9);
    *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(v1 + 0xa);
    *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(v1 + 6);
    *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(v1 + 7);
    *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(v2 + 8);
    *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(v2 + 9);
    *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(v2 + 0xa);
    *(uint8_t*)(mips_r5 + 0x24) = *(uint8_t*)(v2 + 6);
    *(uint8_t*)(mips_r5 + 0x25) = *(uint8_t*)(v2 + 7);
    *(uint8_t*)(mips_r5 + 0x28) = *(uint8_t*)(v3 + 8);
    *(uint8_t*)(mips_r5 + 0x29) = *(uint8_t*)(v3 + 9);
    *(uint8_t*)(mips_r5 + 0x2a) = *(uint8_t*)(v3 + 0xa);
    *(uint8_t*)(mips_r5 + 0x30) = *(uint8_t*)(v3 + 6);
    *(uint8_t*)(mips_r5 + 0x31) = *(uint8_t*)(v3 + 7);
    uint32_t v57 = *(uint32_t*)(mips_r29 - 0x38) ^ 0x80000000;
    uint32_t v58 = (((v57 ^ 0xffffffff) & 0x80000514) | ((v57 ^ 0x80000514 ^ 0xffffffff) & (v57 + 0x7ffffaec))) >> 0x1f;
    if (v58 != 0) {
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r5 + 4) = 0;
    }
    uint32_t v59 = *(uint32_t*)(mips_r29 - 0x34) ^ 0x80000000;
    uint32_t v60 = (((v59 ^ 0xffffffff) & 0x80000514) | ((v59 ^ 0x80000514 ^ 0xffffffff) & (v59 + 0x7ffffaec))) >> 0x1f;
    if (v60 != 0) {
        *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r5 + 0x10) = 0;
    }
    uint32_t v61 = *(uint32_t*)(mips_r29 - 0x30) ^ 0x80000000;
    uint32_t v62 = (((v61 ^ 0xffffffff) & 0x80000514) | ((v61 ^ 0x80000514 ^ 0xffffffff) & (v61 + 0x7ffffaec))) >> 0x1f;
    if (v62 != 0) {
        *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r5 + 0x1c) = 0;
    }
    uint32_t v63 = *(uint32_t*)(mips_r29 - 0x2c) ^ 0x80000000;
    uint32_t v64 = (((v63 ^ 0xffffffff) & 0x80000514) | ((v63 ^ 0x80000514 ^ 0xffffffff) & (v63 + 0x7ffffaec))) >> 0x1f;
    uint32_t v65 = v47 << 2;
    if (v64 != 0) {
        *(uint8_t*)(mips_r5 + 0x2a) = *(uint8_t*)(mips_r5 + 0x29) = *(uint8_t*)(mips_r5 + 0x28) = 0;
    }
    uint32_t v66 = v54 + v65;
    *(uint32_t*)mips_r5 = *(uint32_t*)v66 | 0xc000000;
    *(uint32_t*)v66 = mips_r5;
    return mips_r5 + 0x34;
}

/* === 0x8010f63c sub_8010f63c [status=complete, insns=203/203, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010f63c() {
    extern uint32_t g_800ed8c8;
    uint32_t v10, v11;
    uint32_t v1 = (((mips_r2 ^ 0xffffffff) & 0x140) | ((mips_r2 ^ 0x140 ^ 0xffffffff) & (mips_r2 - 0x140))) >> 0x1f;
    if (v1 == 0) {
        uint32_t v2 = *(uint16_t*)(mips_r16 + 0x14);
        uint32_t v3 = (((v2 ^ 0xffffffff) & 0x140) | ((v2 ^ 0x140 ^ 0xffffffff) & (v2 - 0x140))) >> 0x1f;
        if (v3 == 0) {
            uint32_t v4 = *(uint16_t*)(mips_r16 + 0x20);
            uint32_t v5 = (((v4 ^ 0xffffffff) & 0x140) | ((v4 ^ 0x140 ^ 0xffffffff) & (v4 - 0x140))) >> 0x1f;
            if (v5 == 0) {
                uint32_t v6 = *(uint16_t*)(mips_r16 + 0x2c);
                uint32_t v7 = (((v6 ^ 0xffffffff) & 0x140) | ((v6 ^ 0x140 ^ 0xffffffff) & (v6 - 0x140))) >> 0x1f;
                if (v7 == 0) return mips_r16;
            }
        }
    }
    uint32_t v8 = *(uint16_t*)(mips_r16 + 0xa);
    uint32_t v9 = (((v8 ^ 0xffffffff) & 0xf0) | ((v8 ^ 0xf0 ^ 0xffffffff) & (v8 - 0xf0))) >> 0x1f;
    if (v9 != 0) {
        v10 = mips_r29 + 0x84;
        v11 = mips_r29 + 0x88;
    } else {
        uint32_t v12 = *(uint16_t*)(mips_r16 + 0x16);
        uint32_t v13 = (((v12 ^ 0xffffffff) & 0xf0) | ((v12 ^ 0xf0 ^ 0xffffffff) & (v12 - 0xf0))) >> 0x1f;
        if (v13 != 0) {
            v10 = mips_r29 + 0x84;
            v11 = mips_r29 + 0x88;
        } else {
            uint32_t v14 = *(uint16_t*)(mips_r16 + 0x22);
            uint32_t v15 = (((v14 ^ 0xffffffff) & 0xf0) | ((v14 ^ 0xf0 ^ 0xffffffff) & (v14 - 0xf0))) >> 0x1f;
            if (v15 != 0) {
                v10 = mips_r29 + 0x84;
                v11 = mips_r29 + 0x88;
            } else {
                uint32_t v16 = *(uint16_t*)(mips_r16 + 0x2e);
                uint32_t v17 = (((v16 ^ 0xffffffff) & 0xf0) | ((v16 ^ 0xf0 ^ 0xffffffff) & (v16 - 0xf0))) >> 0x1f;
                if (v17 == 0) return mips_r16;
                v10 = mips_r29 + 0x84;
                v11 = mips_r29 + 0x88;
            }
        }
    }
    ReadSZfifo4(mips_r29 + 0x80, v10, v11, mips_r29 + 0x8c) /* arguments inferred */;
    uint32_t v18 = *(uint32_t*)(mips_r29 + 0x84);
    uint32_t v19 = v18 ^ 0x80000000;
    uint32_t v20 = *(uint32_t*)(mips_r29 + 0x80) ^ 0x80000000;
    uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
    if (v21 != 0) v18 = *(uint32_t*)(mips_r29 + 0x80);
    uint32_t v22 = *(uint32_t*)(mips_r29 + 0x8c);
    uint32_t v23 = v22 ^ 0x80000000;
    uint32_t v24 = v23 ^ 0xffffffff;
    uint32_t v25 = *(uint32_t*)(mips_r29 + 0x88) ^ 0x80000000;
    uint32_t v26 = ((v24 & v25) | ((v23 ^ v25 ^ 0xffffffff) & (v23 - v25))) >> 0x1f;
    uint32_t v27 = v18 ^ 0x80000000;
    uint32_t v28 = ((v24 & v27) | ((v23 ^ v27 ^ 0xffffffff) & (v23 - v27))) >> 0x1f;
    if (v26 != 0) {
        v28 = (((v25 ^ 0xffffffff) & v27) | ((v25 ^ v27 ^ 0xffffffff) & (v25 - v27))) >> 0x1f;
        v22 = *(uint32_t*)(mips_r29 + 0x88);
    }
    if (v28 != 0) v22 = v18;
    uint32_t v29 = (uint32_t)((int32_t)v22 >> 2);
    uint32_t v30 = (uint32_t)((int32_t)(v29 - 0xe9) >> 10);
    uint32_t v31 = __shift_arithmetic_right32(v29, v30 & 0x1f) + (v30 << 9);
    uint32_t v32 = v31 - 4;
    uint32_t v33 = (((v32 ^ 0xffffffff) & 0x7fc) | ((v32 ^ 0x7fc ^ 0xffffffff) & (v31 - 0x800))) >> 0x1f;
    if (v33 == 0) v31 = 0xffffffff;
    uint32_t v34 = v31 ^ 0x80000000;
    uint32_t v35 = v34 ^ 0xffffffff;
    uint32_t v36 = ((v35 & 0x80000006) | ((v34 ^ 0x80000006 ^ 0xffffffff) & (v34 + 0x7ffffffa))) >> 0x1f;
    if ((int32_t)*(uint32_t*)(mips_r29 + 0x7c) < 0 || v36 != 0) return mips_r16;
    uint32_t v37 = ((v35 & 0x800007d0) | ((v34 ^ 0x800007d0 ^ 0xffffffff) & (v34 + 0x7ffff830))) >> 0x1f;
    if (v37 == 0) return mips_r16;
    uint32_t v38 = g_800ed8c8;
    uint32_t v39 = ((v35 & 0x80000005) | ((v34 ^ 0x80000005 ^ 0xffffffff) & (v34 + 0x7ffffffb))) >> 0x1f;
    if (v39 != 0) v31 = 5;
    *(uint16_t*)(mips_r16 + 0xe) = *(uint16_t*)(mips_r23 + 0xa);
    uint16_t v40 = *(uint16_t*)(mips_r23 + 0xe);
    *(uint8_t*)(mips_r16 + 7) = 0x3c;
    *(uint16_t*)(mips_r16 + 0x1a) = v40;
    *(uint8_t*)(mips_r16 + 4) = *(uint8_t*)(mips_r17 + 8);
    *(uint8_t*)(mips_r16 + 5) = *(uint8_t*)(mips_r17 + 9);
    *(uint8_t*)(mips_r16 + 6) = *(uint8_t*)(mips_r17 + 0xa);
    *(uint8_t*)(mips_r16 + 0xc) = *(uint8_t*)(mips_r17 + 6);
    *(uint8_t*)(mips_r16 + 0xd) = *(uint8_t*)(mips_r17 + 7);
    *(uint8_t*)(mips_r16 + 0x10) = *(uint8_t*)(mips_r18 + 8);
    *(uint8_t*)(mips_r16 + 0x11) = *(uint8_t*)(mips_r18 + 9);
    *(uint8_t*)(mips_r16 + 0x12) = *(uint8_t*)(mips_r18 + 0xa);
    *(uint8_t*)(mips_r16 + 0x18) = *(uint8_t*)(mips_r18 + 6);
    *(uint8_t*)(mips_r16 + 0x19) = *(uint8_t*)(mips_r18 + 7);
    *(uint8_t*)(mips_r16 + 0x1c) = *(uint8_t*)(mips_r21 + 8);
    *(uint8_t*)(mips_r16 + 0x1d) = *(uint8_t*)(mips_r21 + 9);
    *(uint8_t*)(mips_r16 + 0x1e) = *(uint8_t*)(mips_r21 + 0xa);
    *(uint8_t*)(mips_r16 + 0x24) = *(uint8_t*)(mips_r21 + 6);
    *(uint8_t*)(mips_r16 + 0x25) = *(uint8_t*)(mips_r21 + 7);
    *(uint8_t*)(mips_r16 + 0x28) = *(uint8_t*)(mips_r22 + 8);
    *(uint8_t*)(mips_r16 + 0x29) = *(uint8_t*)(mips_r22 + 9);
    *(uint8_t*)(mips_r16 + 0x2a) = *(uint8_t*)(mips_r22 + 0xa);
    *(uint8_t*)(mips_r16 + 0x30) = *(uint8_t*)(mips_r22 + 6);
    *(uint8_t*)(mips_r16 + 0x31) = *(uint8_t*)(mips_r22 + 7);
    uint32_t v41 = *(uint32_t*)(mips_r29 + 0x80) ^ 0x80000000;
    uint32_t v42 = (((v41 ^ 0xffffffff) & 0x80000514) | ((v41 ^ 0x80000514 ^ 0xffffffff) & (v41 + 0x7ffffaec))) >> 0x1f;
    if (v42 != 0) {
        *(uint8_t*)(mips_r16 + 6) = *(uint8_t*)(mips_r16 + 5) = *(uint8_t*)(mips_r16 + 4) = 0;
    }
    uint32_t v43 = *(uint32_t*)(mips_r29 + 0x84) ^ 0x80000000;
    uint32_t v44 = (((v43 ^ 0xffffffff) & 0x80000514) | ((v43 ^ 0x80000514 ^ 0xffffffff) & (v43 + 0x7ffffaec))) >> 0x1f;
    if (v44 != 0) {
        *(uint8_t*)(mips_r16 + 0x12) = *(uint8_t*)(mips_r16 + 0x11) = *(uint8_t*)(mips_r16 + 0x10) = 0;
    }
    uint32_t v45 = *(uint32_t*)(mips_r29 + 0x88) ^ 0x80000000;
    uint32_t v46 = (((v45 ^ 0xffffffff) & 0x80000514) | ((v45 ^ 0x80000514 ^ 0xffffffff) & (v45 + 0x7ffffaec))) >> 0x1f;
    if (v46 != 0) {
        *(uint8_t*)(mips_r16 + 0x1e) = *(uint8_t*)(mips_r16 + 0x1d) = *(uint8_t*)(mips_r16 + 0x1c) = 0;
    }
    uint32_t v47 = *(uint32_t*)(mips_r29 + 0x8c) ^ 0x80000000;
    uint32_t v48 = (((v47 ^ 0xffffffff) & 0x80000514) | ((v47 ^ 0x80000514 ^ 0xffffffff) & (v47 + 0x7ffffaec))) >> 0x1f;
    uint32_t v49 = v31 << 2;
    if (v48 != 0) {
        *(uint8_t*)(mips_r16 + 0x2a) = *(uint8_t*)(mips_r16 + 0x29) = *(uint8_t*)(mips_r16 + 0x28) = 0;
    }
    uint32_t v50 = v38 + v49;
    *(uint32_t*)mips_r16 = *(uint32_t*)v50 | 0xc000000;
    *(uint32_t*)v50 = mips_r16;
    return mips_r16 + 0x34;
}

/* === 0x8010f654 sub_8010f654 [status=complete, insns=197/197, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010f654() {
    extern uint32_t g_800ed8c8;
    uint32_t v7, v8;
    if (mips_r2 == 0) {
        uint32_t v1 = *(uint16_t*)(mips_r16 + 0x20);
        uint32_t v2 = (((v1 ^ 0xffffffff) & 0x140) | ((v1 ^ 0x140 ^ 0xffffffff) & (v1 - 0x140))) >> 0x1f;
        if (v2 == 0) {
            uint32_t v3 = *(uint16_t*)(mips_r16 + 0x2c);
            uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
            if (v4 == 0) return mips_r16;
        }
    }
    uint32_t v5 = *(uint16_t*)(mips_r16 + 0xa);
    uint32_t v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
    if (v6 != 0) {
        v7 = mips_r29 + 0x84;
        v8 = mips_r29 + 0x88;
    } else {
        uint32_t v9 = *(uint16_t*)(mips_r16 + 0x16);
        uint32_t v10 = (((v9 ^ 0xffffffff) & 0xf0) | ((v9 ^ 0xf0 ^ 0xffffffff) & (v9 - 0xf0))) >> 0x1f;
        if (v10 != 0) {
            v7 = mips_r29 + 0x84;
            v8 = mips_r29 + 0x88;
        } else {
            uint32_t v11 = *(uint16_t*)(mips_r16 + 0x22);
            uint32_t v12 = (((v11 ^ 0xffffffff) & 0xf0) | ((v11 ^ 0xf0 ^ 0xffffffff) & (v11 - 0xf0))) >> 0x1f;
            if (v12 != 0) {
                v7 = mips_r29 + 0x84;
                v8 = mips_r29 + 0x88;
            } else {
                uint32_t v13 = *(uint16_t*)(mips_r16 + 0x2e);
                uint32_t v14 = (((v13 ^ 0xffffffff) & 0xf0) | ((v13 ^ 0xf0 ^ 0xffffffff) & (v13 - 0xf0))) >> 0x1f;
                if (v14 == 0) return mips_r16;
                v7 = mips_r29 + 0x84;
                v8 = mips_r29 + 0x88;
            }
        }
    }
    ReadSZfifo4(mips_r29 + 0x80, v7, v8, mips_r29 + 0x8c) /* arguments inferred */;
    uint32_t v15 = *(uint32_t*)(mips_r29 + 0x84);
    uint32_t v16 = v15 ^ 0x80000000;
    uint32_t v17 = *(uint32_t*)(mips_r29 + 0x80) ^ 0x80000000;
    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
    if (v18 != 0) v15 = *(uint32_t*)(mips_r29 + 0x80);
    uint32_t v19 = *(uint32_t*)(mips_r29 + 0x8c);
    uint32_t v20 = v19 ^ 0x80000000;
    uint32_t v21 = v20 ^ 0xffffffff;
    uint32_t v22 = *(uint32_t*)(mips_r29 + 0x88) ^ 0x80000000;
    uint32_t v23 = ((v21 & v22) | ((v20 ^ v22 ^ 0xffffffff) & (v20 - v22))) >> 0x1f;
    uint32_t v24 = v15 ^ 0x80000000;
    uint32_t v25 = ((v21 & v24) | ((v20 ^ v24 ^ 0xffffffff) & (v20 - v24))) >> 0x1f;
    if (v23 != 0) {
        v25 = (((v22 ^ 0xffffffff) & v24) | ((v22 ^ v24 ^ 0xffffffff) & (v22 - v24))) >> 0x1f;
        v19 = *(uint32_t*)(mips_r29 + 0x88);
    }
    if (v25 != 0) v19 = v15;
    uint32_t v26 = (uint32_t)((int32_t)v19 >> 2);
    uint32_t v27 = (uint32_t)((int32_t)(v26 - 0xe9) >> 10);
    uint32_t v28 = __shift_arithmetic_right32(v26, v27 & 0x1f) + (v27 << 9);
    uint32_t v29 = v28 - 4;
    uint32_t v30 = (((v29 ^ 0xffffffff) & 0x7fc) | ((v29 ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
    if (v30 == 0) v28 = 0xffffffff;
    uint32_t v31 = v28 ^ 0x80000000;
    uint32_t v32 = v31 ^ 0xffffffff;
    uint32_t v33 = ((v32 & 0x80000006) | ((v31 ^ 0x80000006 ^ 0xffffffff) & (v31 + 0x7ffffffa))) >> 0x1f;
    if ((int32_t)*(uint32_t*)(mips_r29 + 0x7c) < 0 || v33 != 0) return mips_r16;
    uint32_t v34 = ((v32 & 0x800007d0) | ((v31 ^ 0x800007d0 ^ 0xffffffff) & (v31 + 0x7ffff830))) >> 0x1f;
    if (v34 == 0) return mips_r16;
    uint32_t v35 = g_800ed8c8;
    uint32_t v36 = ((v32 & 0x80000005) | ((v31 ^ 0x80000005 ^ 0xffffffff) & (v31 + 0x7ffffffb))) >> 0x1f;
    if (v36 != 0) v28 = 5;
    *(uint16_t*)(mips_r16 + 0xe) = *(uint16_t*)(mips_r23 + 0xa);
    uint16_t v37 = *(uint16_t*)(mips_r23 + 0xe);
    *(uint8_t*)(mips_r16 + 7) = 0x3c;
    *(uint16_t*)(mips_r16 + 0x1a) = v37;
    *(uint8_t*)(mips_r16 + 4) = *(uint8_t*)(mips_r17 + 8);
    *(uint8_t*)(mips_r16 + 5) = *(uint8_t*)(mips_r17 + 9);
    *(uint8_t*)(mips_r16 + 6) = *(uint8_t*)(mips_r17 + 0xa);
    *(uint8_t*)(mips_r16 + 0xc) = *(uint8_t*)(mips_r17 + 6);
    *(uint8_t*)(mips_r16 + 0xd) = *(uint8_t*)(mips_r17 + 7);
    *(uint8_t*)(mips_r16 + 0x10) = *(uint8_t*)(mips_r18 + 8);
    *(uint8_t*)(mips_r16 + 0x11) = *(uint8_t*)(mips_r18 + 9);
    *(uint8_t*)(mips_r16 + 0x12) = *(uint8_t*)(mips_r18 + 0xa);
    *(uint8_t*)(mips_r16 + 0x18) = *(uint8_t*)(mips_r18 + 6);
    *(uint8_t*)(mips_r16 + 0x19) = *(uint8_t*)(mips_r18 + 7);
    *(uint8_t*)(mips_r16 + 0x1c) = *(uint8_t*)(mips_r21 + 8);
    *(uint8_t*)(mips_r16 + 0x1d) = *(uint8_t*)(mips_r21 + 9);
    *(uint8_t*)(mips_r16 + 0x1e) = *(uint8_t*)(mips_r21 + 0xa);
    *(uint8_t*)(mips_r16 + 0x24) = *(uint8_t*)(mips_r21 + 6);
    *(uint8_t*)(mips_r16 + 0x25) = *(uint8_t*)(mips_r21 + 7);
    *(uint8_t*)(mips_r16 + 0x28) = *(uint8_t*)(mips_r22 + 8);
    *(uint8_t*)(mips_r16 + 0x29) = *(uint8_t*)(mips_r22 + 9);
    *(uint8_t*)(mips_r16 + 0x2a) = *(uint8_t*)(mips_r22 + 0xa);
    *(uint8_t*)(mips_r16 + 0x30) = *(uint8_t*)(mips_r22 + 6);
    *(uint8_t*)(mips_r16 + 0x31) = *(uint8_t*)(mips_r22 + 7);
    uint32_t v38 = *(uint32_t*)(mips_r29 + 0x80) ^ 0x80000000;
    uint32_t v39 = (((v38 ^ 0xffffffff) & 0x80000514) | ((v38 ^ 0x80000514 ^ 0xffffffff) & (v38 + 0x7ffffaec))) >> 0x1f;
    if (v39 != 0) {
        *(uint8_t*)(mips_r16 + 6) = *(uint8_t*)(mips_r16 + 5) = *(uint8_t*)(mips_r16 + 4) = 0;
    }
    uint32_t v40 = *(uint32_t*)(mips_r29 + 0x84) ^ 0x80000000;
    uint32_t v41 = (((v40 ^ 0xffffffff) & 0x80000514) | ((v40 ^ 0x80000514 ^ 0xffffffff) & (v40 + 0x7ffffaec))) >> 0x1f;
    if (v41 != 0) {
        *(uint8_t*)(mips_r16 + 0x12) = *(uint8_t*)(mips_r16 + 0x11) = *(uint8_t*)(mips_r16 + 0x10) = 0;
    }
    uint32_t v42 = *(uint32_t*)(mips_r29 + 0x88) ^ 0x80000000;
    uint32_t v43 = (((v42 ^ 0xffffffff) & 0x80000514) | ((v42 ^ 0x80000514 ^ 0xffffffff) & (v42 + 0x7ffffaec))) >> 0x1f;
    if (v43 != 0) {
        *(uint8_t*)(mips_r16 + 0x1e) = *(uint8_t*)(mips_r16 + 0x1d) = *(uint8_t*)(mips_r16 + 0x1c) = 0;
    }
    uint32_t v44 = *(uint32_t*)(mips_r29 + 0x8c) ^ 0x80000000;
    uint32_t v45 = (((v44 ^ 0xffffffff) & 0x80000514) | ((v44 ^ 0x80000514 ^ 0xffffffff) & (v44 + 0x7ffffaec))) >> 0x1f;
    uint32_t v46 = v28 << 2;
    if (v45 != 0) {
        *(uint8_t*)(mips_r16 + 0x2a) = *(uint8_t*)(mips_r16 + 0x29) = *(uint8_t*)(mips_r16 + 0x28) = 0;
    }
    uint32_t v47 = v35 + v46;
    *(uint32_t*)mips_r16 = *(uint32_t*)v47 | 0xc000000;
    *(uint32_t*)v47 = mips_r16;
    return mips_r16 + 0x34;
}

/* === 0x8010f8cc sub_8010f8cc [status=complete, insns=39/39, opaque=0] === */
uint32_t sub_8010f8cc(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint8_t*)(mips_r16 + 0x12) = *(uint8_t*)(mips_r16 + 0x11) = *(uint8_t*)(mips_r16 + 0x10) = 0;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x88) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000514) | ((v1 ^ 0x80000514 ^ 0xffffffff) & (v1 + 0x7ffffaec))) >> 0x1f;
    if (v2 != 0) {
        *(uint8_t*)(mips_r16 + 0x1e) = *(uint8_t*)(mips_r16 + 0x1d) = *(uint8_t*)(mips_r16 + 0x1c) = 0;
    }
    uint32_t v3 = *(uint32_t*)(mips_r29 + 0x8c) ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000514) | ((v3 ^ 0x80000514 ^ 0xffffffff) & (v3 + 0x7ffffaec))) >> 0x1f;
    if (v4 != 0) {
        *(uint8_t*)(mips_r16 + 0x2a) = *(uint8_t*)(mips_r16 + 0x29) = *(uint8_t*)(mips_r16 + 0x28) = 0;
    }
    uint32_t v5 = mips_r5 + (mips_r4 << 2);
    *(uint32_t*)mips_r16 = *(uint32_t*)v5 | 0xc000000;
    *(uint32_t*)v5 = mips_r16;
    return mips_r16 + 0x34;
}

/* === 0x8010f968 f_SubdivideProjectedTrolleyQuad [status=partial, insns=443/459, opaque=16] === */
uint32_t f_SubdivideProjectedTrolleyQuad(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ed8c8, g_8011c0e0;
    uint32_t v2, v3, v4, v5;
    *(uint32_t*)(mips_r29 - 0x60) = *(uint32_t*)(mips_r5 + 8);
    *(uint32_t*)(mips_r29 - 0x5c) = *(uint32_t*)(mips_r5 + 0x14);
    *(uint32_t*)(mips_r29 - 0x58) = *(uint32_t*)(mips_r5 + 0x20);
    *(uint32_t*)(mips_r29 - 0x54) = *(uint32_t*)(mips_r5 + 0x2c);
    *(uint16_t*)(mips_r29 - 0x78) = *(uint16_t*)(mips_r5 + 0xc);
    *(uint16_t*)(mips_r29 - 0x76) = *(uint16_t*)(mips_r5 + 0x18);
    *(uint16_t*)(mips_r29 - 0x74) = *(uint16_t*)(mips_r5 + 0x24);
    *(uint16_t*)(mips_r29 - 0x72) = *(uint16_t*)(mips_r5 + 0x30);
    uint32_t v1 = g_800ed8c8;
    if (mips_r7 == 0) {
        v2 = mips_r5;
        v3 = mips_r29 - 0x78;
        v4 = mips_r4;
        v5 = mips_r6;
    } else {
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        v2 = unknown_mips_r8_8010fa98;
        v3 = unknown_mips_r29_8010fa98;
        v4 = unknown_mips_r10_8010fa98;
        v1 = unknown_mips_r11_8010fa98;
        v5 = unknown_mips_r9_8010fa98;
    }
    uint32_t v6 = v2 + 4;
    uint32_t v7 = v3 + 0x28;
    *(uint32_t*)v7 = *(uint32_t*)v6;
    uint32_t v8 = v2 + 0x10;
    uint32_t v9 = v3 + 0x2c;
    *(uint32_t*)v9 = *(uint32_t*)v8;
    uint32_t v10 = v2 + 0x1c;
    uint32_t v11 = v3 + 0x30;
    *(uint32_t*)v11 = *(uint32_t*)v10;
    uint32_t v12 = v2 + 0x28;
    uint32_t v13 = v3 + 0x34;
    *(uint32_t*)v13 = *(uint32_t*)v12;
    uint32_t v14 = v2 + 8;
    uint32_t v15 = v2 + 0x14;
    uint32_t v16 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v14 + (uint32_t)(int16_t)*(uint16_t*)v15) >> 1);
    uint32_t v17 = v3 + 0x38;
    *(uint16_t*)v17 = v16;
    uint32_t v18 = v2 + 0x20;
    uint32_t v19 = v2 + 0x2c;
    uint32_t v20 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v18 + (uint32_t)(int16_t)*(uint16_t*)v19) >> 1);
    uint32_t v21 = v3 + 0x40;
    *(uint16_t*)v21 = v20;
    uint32_t v22 = v3 + 0x48;
    *(uint16_t*)v22 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v14 + (uint32_t)(int16_t)*(uint16_t*)v18) >> 1);
    uint32_t v23 = v3 + 0x58;
    uint32_t v24 = (int16_t)*(uint16_t*)v15;
    uint32_t v25 = (int16_t)*(uint16_t*)v19;
    *(uint16_t*)v23 = (uint32_t)((int32_t)(v16 + v20) >> 1);
    uint32_t v26 = v3 + 0x50;
    *(uint16_t*)v26 = (uint32_t)((int32_t)(v24 + v25) >> 1);
    uint32_t v27 = v2 + 0xa;
    uint32_t v28 = v2 + 0x16;
    uint32_t v29 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v27 + (uint32_t)(int16_t)*(uint16_t*)v28) >> 1);
    *(uint16_t*)(v3 + 0x3a) = v29;
    uint32_t v30 = v2 + 0x22;
    uint32_t v31 = v2 + 0x2e;
    uint32_t v32 = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v30 + (uint32_t)(int16_t)*(uint16_t*)v31) >> 1);
    *(uint16_t*)(v3 + 0x42) = v32;
    *(uint16_t*)(v3 + 0x4a) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v27 + (uint32_t)(int16_t)*(uint16_t*)v30) >> 1);
    *(uint16_t*)(v3 + 0x52) = (uint32_t)((int32_t)((uint32_t)(int16_t)*(uint16_t*)v28 + (uint32_t)(int16_t)*(uint16_t*)v31) >> 1);
    *(uint16_t*)(v3 + 0x5a) = (uint32_t)((int32_t)(v29 + v32) >> 1);
    uint32_t v33 = v2 + 0xc;
    uint32_t v34 = v2 + 0x18;
    uint32_t v35 = v3 + 8;
    *(uint8_t*)v35 = (uint32_t)((int32_t)(*(uint8_t*)v33 + (uint32_t)*(uint8_t*)v34) >> 1);
    uint32_t v36 = v2 + 0x24;
    uint32_t v37 = v2 + 0x30;
    uint32_t v38 = v3 + 0xa;
    *(uint8_t*)v38 = (uint32_t)((int32_t)(*(uint8_t*)v36 + (uint32_t)*(uint8_t*)v37) >> 1);
    uint32_t v39 = v3 + 0xc;
    *(uint8_t*)v39 = (uint32_t)((int32_t)(*(uint8_t*)v33 + (uint32_t)*(uint8_t*)v36) >> 1);
    uint32_t v40 = v3 + 0x10;
    uint32_t v41 = *(uint8_t*)v34;
    uint32_t v42 = *(uint8_t*)v37;
    *(uint8_t*)v40 = (uint32_t)((int32_t)(*(uint8_t*)v35 + (uint32_t)*(uint8_t*)v38) >> 1);
    uint32_t v43 = v3 + 0xe;
    *(uint8_t*)v43 = (uint32_t)((int32_t)(v41 + v42) >> 1);
    uint32_t v44 = v2 + 0xd;
    uint32_t v45 = v2 + 0x19;
    uint32_t v46 = v3 + 9;
    *(uint8_t*)v46 = (uint32_t)((int32_t)(*(uint8_t*)v44 + (uint32_t)*(uint8_t*)v45) >> 1);
    uint32_t v47 = v2 + 0x25;
    uint32_t v48 = v2 + 0x31;
    uint32_t v49 = v3 + 0xb;
    *(uint8_t*)v49 = (uint32_t)((int32_t)(*(uint8_t*)v47 + (uint32_t)*(uint8_t*)v48) >> 1);
    *(uint8_t*)(v3 + 0xd) = (uint32_t)((int32_t)(*(uint8_t*)v44 + (uint32_t)*(uint8_t*)v47) >> 1);
    uint32_t v50 = *(uint8_t*)v45;
    uint32_t v51 = *(uint8_t*)v48;
    *(uint8_t*)(v3 + 0x11) = (uint32_t)((int32_t)(*(uint8_t*)v46 + (uint32_t)*(uint8_t*)v49) >> 1);
    *(uint8_t*)(v3 + 0xf) = (uint32_t)((int32_t)(v50 + v51) >> 1);
    uint32_t v52 = ((*(uint32_t*)v6 & 0xfefefe) + (*(uint32_t*)v8 & 0xfefefe)) >> 1;
    uint32_t v53 = v3 + 0x60;
    *(uint32_t*)v53 = v52;
    uint32_t v54 = ((*(uint32_t*)v10 & 0xfefefe) + (*(uint32_t*)v12 & 0xfefefe)) >> 1;
    uint32_t v55 = v3 + 0x64;
    *(uint32_t*)v55 = v54;
    uint32_t v56 = v3 + 0x68;
    *(uint32_t*)v56 = ((*(uint32_t*)v6 & 0xfefefe) + (*(uint32_t*)v10 & 0xfefefe)) >> 1;
    uint32_t v57 = v3 + 0x70;
    uint32_t v58 = *(uint32_t*)v8;
    uint32_t v59 = *(uint32_t*)v12;
    uint32_t v60 = g_8011c0e0;
    *(uint32_t*)v57 = ((v52 & 0xfefefe) + (v54 & 0xfefefe)) >> 1;
    uint32_t v61 = v3 + 0x6c;
    *(uint32_t*)v61 = ((v58 & 0xfefefe) + (v59 & 0xfefefe)) >> 1;
    uint32_t v62 = *(uint32_t*)(v5 + 4);
    g_8011c0e0 = v60 + 1;
    uint32_t v63 = *(uint32_t*)v5;
    uint32_t v64 = v62 ^ 0x80000000;
    uint32_t v65 = v63 ^ 0x80000000;
    uint32_t v66 = (((v64 ^ 0xffffffff) & v65) | ((v64 ^ v65 ^ 0xffffffff) & (v64 - v65))) >> 0x1f;
    if (v66 != 0) v62 = v63;
    uint32_t v67 = *(uint32_t*)(v5 + 0xc);
    uint32_t v68 = *(uint32_t*)(v5 + 8);
    uint32_t v69 = v67 ^ 0x80000000;
    uint32_t v70 = v69 ^ 0xffffffff;
    uint32_t v71 = v68 ^ 0x80000000;
    uint32_t v72 = ((v70 & v71) | ((v69 ^ v71 ^ 0xffffffff) & (v69 - v71))) >> 0x1f;
    uint32_t v73 = v62 ^ 0x80000000;
    uint32_t v74 = ((v70 & v73) | ((v69 ^ v73 ^ 0xffffffff) & (v69 - v73))) >> 0x1f;
    if (v72 != 0) {
        v74 = (((v71 ^ 0xffffffff) & v73) | ((v71 ^ v73 ^ 0xffffffff) & (v71 - v73))) >> 0x1f;
        v67 = v68;
    }
    uint32_t v75 = (uint32_t)((int32_t)v67 >> 2);
    if (v74 != 0) v75 = (uint32_t)((int32_t)v62 >> 2);
    uint32_t v76 = (uint32_t)((int32_t)(v75 - 0xe9) >> 10);
    uint32_t v77 = __shift_arithmetic_right32(v75, v76 & 0x1f) + (v76 << 9);
    uint32_t v78 = v77 - 4;
    uint32_t v79 = (((v78 ^ 0xffffffff) & 0x7fc) | ((v78 ^ 0x7fc ^ 0xffffffff) & (v77 - 0x800))) >> 0x1f;
    uint32_t v80 = v77 - 6;
    if (v79 == 0) {
        v80 = 0xfffffff9;
        v77 = 0xffffffff;
    }
    uint32_t v81 = (((v80 ^ 0xffffffff) & 0x7ca) | ((v80 ^ 0x7ca ^ 0xffffffff) & (v80 - 0x7ca))) >> 0x1f;
    if (v81 == 0) return v2;
    *(uint32_t*)v14 = *(uint32_t*)(v3 + 0x18);
    *(uint32_t*)v15 = *(uint32_t*)v17;
    *(uint32_t*)v18 = *(uint32_t*)v22;
    *(uint32_t*)v19 = *(uint32_t*)v23;
    *(uint16_t*)v33 = *(uint16_t*)v3;
    *(uint16_t*)v34 = *(uint16_t*)v35;
    *(uint16_t*)v36 = *(uint16_t*)v39;
    *(uint16_t*)v37 = *(uint16_t*)v40;
    *(uint32_t*)v6 = *(uint32_t*)v7;
    *(uint32_t*)v8 = *(uint32_t*)v53;
    *(uint32_t*)v10 = *(uint32_t*)v56;
    *(uint32_t*)v12 = *(uint32_t*)v57;
    uint32_t v82 = v4 + 0xa;
    *(uint16_t*)(v2 + 0xe) = *(uint16_t*)v82;
    uint32_t v83 = v4 + 0xe;
    uint16_t v84 = *(uint16_t*)v83;
    *(uint8_t*)(v2 + 7) = 0x3c;
    *(uint16_t*)(v2 + 0x1a) = v84;
    uint32_t v85 = v1 + (v77 << 2);
    *(uint32_t*)v2 = *(uint32_t*)v85 | 0xc000000;
    *(uint32_t*)v85 = v2;
    uint32_t v86 = v2 + 0x34;
    *(uint32_t*)(v2 + 0x3c) = *(uint32_t*)(v3 + 0x1c);
    *(uint32_t*)(v2 + 0x48) = *(uint32_t*)v17;
    *(uint32_t*)(v2 + 0x54) = *(uint32_t*)v26;
    *(uint32_t*)(v2 + 0x60) = *(uint32_t*)v23;
    *(uint16_t*)(v2 + 0x40) = *(uint16_t*)(v3 + 2);
    *(uint16_t*)(v2 + 0x4c) = *(uint16_t*)v35;
    *(uint16_t*)(v2 + 0x58) = *(uint16_t*)v43;
    *(uint16_t*)(v2 + 0x64) = *(uint16_t*)v40;
    *(uint32_t*)(v2 + 0x38) = *(uint32_t*)v9;
    *(uint32_t*)(v2 + 0x44) = *(uint32_t*)v53;
    *(uint32_t*)(v2 + 0x50) = *(uint32_t*)v61;
    *(uint32_t*)(v2 + 0x5c) = *(uint32_t*)v57;
    *(uint16_t*)(v2 + 0x42) = *(uint16_t*)v82;
    uint16_t v87 = *(uint16_t*)v83;
    *(uint8_t*)(v2 + 0x3b) = 0x3c;
    *(uint16_t*)(v2 + 0x4e) = v87;
    *(uint32_t*)v86 = *(uint32_t*)v85 | 0xc000000;
    *(uint32_t*)v85 = v86;
    uint32_t v88 = v2 + 0x68;
    *(uint32_t*)(v2 + 0x70) = *(uint32_t*)(v3 + 0x24);
    *(uint32_t*)(v2 + 0x7c) = *(uint32_t*)v21;
    *(uint32_t*)(v2 + 0x88) = *(uint32_t*)v26;
    *(uint32_t*)(v2 + 0x94) = *(uint32_t*)v23;
    *(uint16_t*)(v2 + 0x74) = *(uint16_t*)(v3 + 6);
    *(uint16_t*)(v2 + 0x80) = *(uint16_t*)v38;
    *(uint16_t*)(v2 + 0x8c) = *(uint16_t*)v43;
    *(uint16_t*)(v2 + 0x98) = *(uint16_t*)v40;
    *(uint32_t*)(v2 + 0x6c) = *(uint32_t*)v13;
    *(uint32_t*)(v2 + 0x78) = *(uint32_t*)v55;
    *(uint32_t*)(v2 + 0x84) = *(uint32_t*)v61;
    *(uint32_t*)(v2 + 0x90) = *(uint32_t*)v57;
    *(uint16_t*)(v2 + 0x76) = *(uint16_t*)v82;
    uint16_t v89 = *(uint16_t*)v83;
    *(uint8_t*)(v2 + 0x6f) = 0x3c;
    *(uint16_t*)(v2 + 0x82) = v89;
    *(uint32_t*)v88 = *(uint32_t*)v85 | 0xc000000;
    *(uint32_t*)v85 = v88;
    uint32_t v90 = v2 + 0x9c;
    *(uint32_t*)(v2 + 0xa4) = *(uint32_t*)(v3 + 0x20);
    *(uint32_t*)(v2 + 0xb0) = *(uint32_t*)v21;
    *(uint32_t*)(v2 + 0xbc) = *(uint32_t*)v22;
    *(uint32_t*)(v2 + 0xc8) = *(uint32_t*)v23;
    *(uint16_t*)(v2 + 0xa8) = *(uint16_t*)(v3 + 4);
    *(uint16_t*)(v2 + 0xb4) = *(uint16_t*)v38;
    *(uint16_t*)(v2 + 0xc0) = *(uint16_t*)v39;
    *(uint16_t*)(v2 + 0xcc) = *(uint16_t*)v40;
    *(uint32_t*)(v2 + 0xa0) = *(uint32_t*)v11;
    *(uint32_t*)(v2 + 0xac) = *(uint32_t*)v55;
    *(uint32_t*)(v2 + 0xb8) = *(uint32_t*)v56;
    *(uint32_t*)(v2 + 0xc4) = *(uint32_t*)v57;
    *(uint16_t*)(v2 + 0xaa) = *(uint16_t*)v82;
    uint16_t v91 = *(uint16_t*)v83;
    *(uint8_t*)(v2 + 0xa3) = 0x3c;
    *(uint16_t*)(v2 + 0xb6) = v91;
    *(uint32_t*)v90 = *(uint32_t*)v85 | 0xc000000;
    *(uint32_t*)v85 = v90;
    return v2 + 0xd0;
}

/* === 0x80110094 f_DrawTrolleyMeshTriangles [status=partial, insns=112/127, opaque=15] === */
uint32_t f_DrawTrolleyMeshTriangles(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18;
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
        *(uint32_t*)(unknown_mips_r7_801100e4 - 0x20) = *(uint32_t*)unknown_mips_r11_801100e4;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r7_801100f4 - 0x18) = *(uint32_t*)(unknown_mips_r10_801100f4 - 0x1a);
        *(uint32_t*)(unknown_mips_r7_801100f4 - 0xc) = *(uint32_t*)(unknown_mips_r10_801100f4 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r13_80110114 = unknown_mips_r12_80110114;
        if ((int32_t)*(uint32_t*)unknown_mips_r13_80110114 < 0) {
            v1 = unknown_mips_r9_80110114;
        } else {
            *(uint32_t*)(unknown_mips_r7_80110114 - 0x14) = unknown_mips_r4_80110114 & unknown_mips_r14_80110114;
            if (((unknown_mips_r4_80110114 >> 0x18) & 1) != 0) {
            L_8011015c:
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r7_80110164 - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r7_80110164 - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_801101b0:
                    if (v6 != 0 || (v11 = *(uint16_t*)(unknown_mips_r7_80110164 - 0xe), v12 = (((v11 ^ 0xffffffff) & 0xf0) | ((v11 ^ 0xf0 ^ 0xffffffff) & (v11 - 0xf0))) >> 0x1f, v12 != 0) || (v13 = *(uint16_t*)(unknown_mips_r7_80110164 - 2), v14 = (((v13 ^ 0xffffffff) & 0xf0) | ((v13 ^ 0xf0 ^ 0xffffffff) & (v13 - 0xf0))) >> 0x1f, v14 != 0)) {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        v7 = (uint32_t)((int32_t)(*(uint32_t*)unknown_mips_r8_801101e4 - 0xe9) >> 10);
                        v8 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r8_801101e4, v7 & 0x1f) + (v7 << 9);
                        *(uint32_t*)unknown_mips_r8_801101e4 = v8;
                        v9 = ((((v8 - 4) ^ 0xffffffff) & 0x7fc) | (((v8 - 4) ^ 0x7fc ^ 0xffffffff) & (v8 - 0x800))) >> 0x1f;
                        if (v9 == 0) *(uint32_t*)unknown_mips_r8_801101e4 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r8_801101e4 < 0) {
                            v1 = unknown_mips_r9_801101e4;
                        } else {
                            *(uint32_t*)(unknown_mips_r7_801101e4 - 8) = (unknown_mips_r4_801101e4 << 4) & unknown_mips_r14_801101e4;
                            *(uint16_t*)unknown_mips_r7_801101e4 = *(uint16_t*)unknown_mips_r10_801101e4;
                            v10 = unknown_mips_r5_801101e4 + (*(uint32_t*)unknown_mips_r8_801101e4 << 2);
                            *(uint32_t*)unknown_mips_r9_801101e4 = *(uint32_t*)v10 | 0x9000000;
                            *(uint32_t*)v10 = unknown_mips_r9_801101e4;
                            v1 = unknown_mips_r9_801101e4 + 0x28;
                        }
                    } else {
                        v1 = unknown_mips_r9_80110164;
                    }
                } else {
                    uint32_t v15 = *(uint16_t*)(unknown_mips_r7_80110164 - 0x10);
                    uint32_t v16 = (((v15 ^ 0xffffffff) & 0x140) | ((v15 ^ 0x140 ^ 0xffffffff) & (v15 - 0x140))) >> 0x1f;
                    if (v16 != 0 || (v17 = *(uint16_t*)(unknown_mips_r7_80110164 - 4), v18 = (((v17 ^ 0xffffffff) & 0x140) | ((v17 ^ 0x140 ^ 0xffffffff) & (v17 - 0x140))) >> 0x1f, v18 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r7_80110164 - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_801101b0;
                    }
                    v1 = unknown_mips_r9_80110164;
                }
            } else {
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if ((int32_t)*(uint32_t*)unknown_mips_r13_80110148 > 0) goto L_8011015c;
                v1 = unknown_mips_r9_80110148;
            }
        }
        v2 = unknown_mips_r11_80110114 + 0x24;
    } while (unknown_mips_r6_80110114 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x80110290 f_DrawTrolleyMeshQuads [status=partial, insns=409/465, opaque=56] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_DrawTrolleyMeshQuads(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v11, v14, v19, v21, v37, v54, v55, v56, v57;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    uint32_t v1 = g_800bf544;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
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
        *(uint32_t*)(unknown_mips_r5_80110314 + 4) = *(uint32_t*)unknown_mips_r18_80110314 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r5_8011032c + 0x10) = (unknown_mips_r3_8011032c << 4) & unknown_mips_r21_8011032c;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r23_80110340 = unknown_mips_r12_80110340;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        *(uint32_t*)(unknown_mips_r5_80110358 + 0x1c) = unknown_mips_r3_80110358 & unknown_mips_r21_80110358;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r5_80110370 + 0x28) = (unknown_mips_r3_80110370 << 4) & unknown_mips_r21_80110370;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r5_80110380 + 0xc) = *(uint32_t*)(unknown_mips_r16_80110380 + 2);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r23_80110390 = unknown_mips_r12_80110390;
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        uint32_t v3 = *(uint16_t*)(unknown_mips_r5_801103a0 + 8);
        uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
        if (v4 != 0) {
            v5 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0xa);
            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
        L_80110400:
            if (v6 != 0) {
            L_80110444:
                *(uint32_t*)(unknown_mips_r5_801103a0 + 0x18) = *(uint32_t*)(unknown_mips_r16_801103a0 + 6);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v7 = *(uint32_t*)(unknown_mips_r16_80110468 + 0xa);
                *(uint32_t*)(unknown_mips_r5_80110468 + 0x24) = v7;
                *(uint32_t*)(unknown_mips_r5_80110468 + 0x30) = v7 >> 0x10;
                uint32_t v8 = *(uint32_t*)(unknown_mips_r29_80110468 + 0x20) ^ 0x80000000;
                uint32_t v9 = *(uint32_t*)(unknown_mips_r29_80110468 + 0x28);
                uint32_t v10 = v9 ^ 0x80000000;
                v11 = *(uint32_t*)(unknown_mips_r29_80110468 + 0x24);
                uint32_t v12 = v11 ^ 0x80000000;
                uint32_t v13 = (((v12 ^ 0xffffffff) & v8) | ((v12 ^ v8 ^ 0xffffffff) & (v12 - v8))) >> 0x1f;
                if (v13 != 0) v11 = *(uint32_t*)(unknown_mips_r29_80110468 + 0x20);
                v14 = *(uint32_t*)(unknown_mips_r29_80110468 + 0x2c);
                uint32_t v15 = v14 ^ 0x80000000;
                uint32_t v16 = v15 ^ 0xffffffff;
                uint32_t v17 = ((v16 & v10) | ((v15 ^ v10 ^ 0xffffffff) & (v15 - v10))) >> 0x1f;
                uint32_t v18 = v11 ^ 0x80000000;
                v19 = ((v16 & v18) | ((v15 ^ v18 ^ 0xffffffff) & (v15 - v18))) >> 0x1f;
                if (v17 != 0) {
                    v19 = (((v10 ^ 0xffffffff) & v18) | ((v10 ^ v18 ^ 0xffffffff) & (v10 - v18))) >> 0x1f;
                    v14 = v9;
                }
                uint32_t v20 = v14 ^ 0x80000000;
                v21 = (((v20 ^ 0xffffffff) & 0x80000384) | ((v20 ^ 0x80000384 ^ 0xffffffff) & (v20 + 0x7ffffc7c))) >> 0x1f;
                if (v19 != 0) {
                    v21 = (((v18 ^ 0xffffffff) & 0x80000384) | ((v18 ^ 0x80000384 ^ 0xffffffff) & (v18 + 0x7ffffc7c))) >> 0x1f;
                    v14 = v11;
                }
                if (v21 != 0) {
                    v1 = unknown_mips_r5_80110468;
                } else {
                    uint32_t v22 = v14 ^ 0x80000000;
                    uint32_t v23 = v22 ^ 0xffffffff;
                    uint32_t v24 = ((v23 & 0x80000dac) | ((v22 ^ 0x80000dac ^ 0xffffffff) & (v22 + 0x7ffff254))) >> 0x1f;
                    if ((unknown_mips_r8_80110468 & 1) == 0) {
                        if (v24 == 0) {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            uint32_t v25 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r17_80110828 >> 10);
                            uint32_t v26 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r17_80110828, v25 & 0x1f) + (v25 << 9);
                            *(uint32_t*)unknown_mips_r17_80110828 = v26;
                            uint32_t v27 = ((((v26 - 4) ^ 0xffffffff) & 0x7fc) | (((v26 - 4) ^ 0x7fc ^ 0xffffffff) & (v26 - 0x800))) >> 0x1f;
                            if (v27 == 0) *(uint32_t*)unknown_mips_r17_80110828 = 0xffffffff;
                            uint32_t v28 = *(uint32_t*)unknown_mips_r17_80110828;
                            uint32_t v29 = v28 ^ 0x80000000;
                            uint32_t v30 = v29 ^ 0xffffffff;
                            uint32_t v31 = ((v30 & 0x80000800) | ((v29 ^ 0x80000800 ^ 0xffffffff) & (v29 + 0x7ffff800))) >> 0x1f;
                            uint32_t v32 = ((v30 & 0x80000005) | ((v29 ^ 0x80000005 ^ 0xffffffff) & (v29 + 0x7ffffffb))) >> 0x1f;
                            if (v31 == 0 || v32 != 0) {
                                v1 = unknown_mips_r5_80110828;
                            } else {
                                *(uint32_t*)unknown_mips_r17_80110828 = v28 + 0x5a;
                                uint32_t v33 = (v28 + 0x5a) ^ 0x80000000;
                                uint32_t v34 = (((v33 ^ 0xffffffff) & 0x80000800) | ((v33 ^ 0x80000800 ^ 0xffffffff) & (v33 + 0x7ffff800))) >> 0x1f;
                                if (v34 == 0) *(uint32_t*)unknown_mips_r17_80110828 = 0x7ff;
                                uint32_t v35 = *(uint32_t*)unknown_mips_r17_80110828 ^ 0x80000000;
                                uint32_t v36 = (((v35 ^ 0xffffffff) & 0x80000601) | ((v35 ^ 0x80000601 ^ 0xffffffff) & (v35 + 0x7ffff9ff))) >> 0x1f;
                                if (v36 == 0) {
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                }
                                v37 = unknown_mips_r22_801106ec + (*(uint32_t*)unknown_mips_r17_801106ec << 2);
                                *(uint32_t*)unknown_mips_r5_801106ec = *(uint32_t*)v37 | 0xc000000;
                                *(uint32_t*)v37 = unknown_mips_r5_801106ec;
                                v1 = unknown_mips_r5_801106ec + 0x34;
                            }
                        } else {
                            v1 = f_SubdivideProjectedTrolleyQuad(/* unknown arguments */);
                        }
                    } else if (v24 == 0) {
                        uint32_t v38 = ((v23 & 0x8000157c) | ((v22 ^ 0x8000157c ^ 0xffffffff) & (v22 + 0x7fffea84))) >> 0x1f;
                        if (v38 == 0) {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            uint32_t v39 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r17_801106ec >> 10);
                            uint32_t v40 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r17_801106ec, v39 & 0x1f) + (v39 << 9);
                            *(uint32_t*)unknown_mips_r17_801106ec = v40;
                            uint32_t v41 = ((((v40 - 4) ^ 0xffffffff) & 0x7fc) | (((v40 - 4) ^ 0x7fc ^ 0xffffffff) & (v40 - 0x800))) >> 0x1f;
                            if (v41 == 0) *(uint32_t*)unknown_mips_r17_801106ec = 0xffffffff;
                            uint32_t v42 = *(uint32_t*)unknown_mips_r17_801106ec ^ 0x80000000;
                            uint32_t v43 = v42 ^ 0xffffffff;
                            uint32_t v44 = ((v43 & 0x80000800) | ((v42 ^ 0x80000800 ^ 0xffffffff) & (v42 + 0x7ffff800))) >> 0x1f;
                            uint32_t v45 = ((v43 & 0x80000601) | ((v42 ^ 0x80000601 ^ 0xffffffff) & (v42 + 0x7ffff9ff))) >> 0x1f;
                            if (v44 == 0) {
                                v1 = unknown_mips_r5_801106ec;
                            } else {
                                if (v45 == 0) {
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor state is not lifted", memory);
                                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                }
                                v37 = unknown_mips_r22_801106ec + (*(uint32_t*)unknown_mips_r17_801106ec << 2);
                                *(uint32_t*)unknown_mips_r5_801106ec = *(uint32_t*)v37 | 0xc000000;
                                *(uint32_t*)v37 = unknown_mips_r5_801106ec;
                                v1 = unknown_mips_r5_801106ec + 0x34;
                            }
                        } else {
                            v1 = f_SubdivideProjectedTrolleyQuad(/* unknown arguments */);
                        }
                    } else {
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x30) = *(uint16_t*)(unknown_mips_r16_80110468 + 0xe);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x32) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x10);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x34) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x12);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x36) = *(uint8_t*)(unknown_mips_r16_80110468 + 2);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x37) = *(uint8_t*)(unknown_mips_r16_80110468 + 3);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x38) = *(uint8_t*)unknown_mips_r18_80110468 & 0xf0;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x39) = *(uint8_t*)(unknown_mips_r16_80110468 - 5) & 0xf0;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x3a) = *(uint8_t*)(unknown_mips_r16_80110468 - 4) & 0xf0;
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x40) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x16);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x42) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x18);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x44) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x14);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x46) = *(uint8_t*)(unknown_mips_r16_80110468 + 6);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x47) = *(uint8_t*)(unknown_mips_r16_80110468 + 7);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x48) = (uint32_t)*(uint8_t*)unknown_mips_r18_80110468 << 4;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x49) = (uint32_t)*(uint8_t*)(unknown_mips_r16_80110468 - 5) << 4;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x4a) = (uint32_t)*(uint8_t*)(unknown_mips_r16_80110468 - 4) << 4;
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x50) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x1a);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x52) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x1c);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x54) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x1e);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x56) = *(uint8_t*)(unknown_mips_r16_80110468 + 0xa);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x57) = *(uint8_t*)(unknown_mips_r16_80110468 + 0xb);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x58) = *(uint8_t*)(unknown_mips_r16_80110468 - 2) & 0xf0;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x59) = *(uint8_t*)(unknown_mips_r16_80110468 - 1) & 0xf0;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x5a) = *(uint8_t*)unknown_mips_r16_80110468 & 0xf0;
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x60) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x22);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x62) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x24);
                        *(uint16_t*)(unknown_mips_r29_80110468 + 0x64) = *(uint16_t*)(unknown_mips_r16_80110468 + 0x20);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x66) = *(uint8_t*)(unknown_mips_r16_80110468 + 0xc);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x67) = *(uint8_t*)(unknown_mips_r16_80110468 + 0xd);
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x68) = (uint32_t)*(uint8_t*)(unknown_mips_r16_80110468 - 2) << 4;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x69) = (uint32_t)*(uint8_t*)(unknown_mips_r16_80110468 - 1) << 4;
                        *(uint8_t*)(unknown_mips_r29_80110468 + 0x6a) = (uint32_t)*(uint8_t*)unknown_mips_r16_80110468 << 4;
                        *(uint32_t*)(unknown_mips_r29_80110468 + 0x10) = unknown_mips_r29_80110468 + 0x40;
                        *(uint32_t*)(unknown_mips_r29_80110468 + 0x14) = unknown_mips_r29_80110468 + 0x50;
                        *(uint32_t*)(unknown_mips_r29_80110468 + 0x18) = unknown_mips_r29_80110468 + 0x60;
                        v1 = f_DrawSubdividedTrolleyTexturedQuad(/* unknown arguments */);
                    }
                }
            } else {
                uint32_t v46 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x16);
                uint32_t v47 = (((v46 ^ 0xffffffff) & 0xf0) | ((v46 ^ 0xf0 ^ 0xffffffff) & (v46 - 0xf0))) >> 0x1f;
                if (v47 != 0) goto L_80110444;
                uint32_t v48 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x22);
                uint32_t v49 = (((v48 ^ 0xffffffff) & 0xf0) | ((v48 ^ 0xf0 ^ 0xffffffff) & (v48 - 0xf0))) >> 0x1f;
                if (v49 != 0) goto L_80110444;
                uint32_t v50 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x2e);
                uint32_t v51 = (((v50 ^ 0xffffffff) & 0xf0) | ((v50 ^ 0xf0 ^ 0xffffffff) & (v50 - 0xf0))) >> 0x1f;
                if (v51 != 0) goto L_80110444;
                v1 = unknown_mips_r5_801103a0;
            }
        } else {
            uint32_t v52 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x14);
            uint32_t v53 = (((v52 ^ 0xffffffff) & 0x140) | ((v52 ^ 0x140 ^ 0xffffffff) & (v52 - 0x140))) >> 0x1f;
            if (v53 != 0 || (v54 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x20), v55 = (((v54 ^ 0xffffffff) & 0x140) | ((v54 ^ 0x140 ^ 0xffffffff) & (v54 - 0x140))) >> 0x1f, v55 != 0) || (v56 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0x2c), v57 = (((v56 ^ 0xffffffff) & 0x140) | ((v56 ^ 0x140 ^ 0xffffffff) & (v56 - 0x140))) >> 0x1f, v57 != 0)) {
                v5 = *(uint16_t*)(unknown_mips_r5_801103a0 + 0xa);
                v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                goto L_80110400;
            }
            v1 = unknown_mips_r5_801103a0;
        }
        v2 = unknown_mips_r18_801103a0 + 0x2c;
    } while (unknown_mips_r19_801103a0 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x801109d4 f_DrawVisibleTrolleyMeshCells [status=partial, insns=64/75, opaque=11] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_DrawVisibleTrolleyMeshCells(uint32_t mips_r4) {
    extern uint32_t g_8011c0e4, g_8011c0e0;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (*(uint8_t*)(mips_r4 + 6) == 0) return 0x80120000;
    g_8011c0e4 = 0;
    g_8011c0e0 = 0;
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
    uint32_t v1 = (((unknown_mips_r17_80110a90 ^ 0xffffffff) & unknown_mips_r19_80110a90) | ((unknown_mips_r17_80110a90 ^ unknown_mips_r19_80110a90 ^ 0xffffffff) & (unknown_mips_r17_80110a90 - unknown_mips_r19_80110a90))) >> 0x1f;
    if (v1 == 0) return v1;
    uint32_t v2 = unknown_mips_r17_80110a90;
    do {
        uint32_t v3 = *(uint16_t*)v2;
        v2 = v2 + 2;
        uint32_t v4 = unknown_mips_r20_80110a90 + (v3 << 2) + 4;
        f_DrawTrolleyMeshQuads(f_DrawTrolleyMeshTriangles(v4) /* arguments inferred */) /* arguments inferred */;
        v1 = (((v2 ^ 0xffffffff) & unknown_mips_r19_80110a90) | ((v2 ^ unknown_mips_r19_80110a90 ^ 0xffffffff) & (v2 - unknown_mips_r19_80110a90))) >> 0x1f;
    } while (v1 != 0);
    return v1;
}

/* === 0x80110b00 f_DrawTrolleyScreenTrail [status=complete, insns=280/280, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t f_DrawTrolleyScreenTrail(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_1f800135;
    extern uint32_t g_800bf544, g_800ed8c8;
    uint16_t v42;
    uint32_t v8, v16, v28;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    uint32_t v1 = g_800bf544;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint32_t v2 = 0x80108fdc;
    uint32_t v3 = mips_r29 - 0x80;
    while (true) {
        uint32_t v4 = *(uint32_t*)(v2 + 4);
        uint32_t v5 = *(uint32_t*)(v2 + 8);
        uint32_t v6 = *(uint32_t*)(v2 + 0xc);
        *(uint32_t*)v3 = *(uint32_t*)v2;
        *(uint32_t*)(v3 + 4) = v4;
        *(uint32_t*)(v3 + 8) = v5;
        *(uint32_t*)(v3 + 0xc) = v6;
        uint32_t v7 = v2 + 0x10;
        v3 = v3 + 0x10;
        if (v2 == 0x8010900c) break;
        v2 = v7;
    }
    v8 = (g_1f800135 != 0) ? 0x800e7e68 : 0x800d3e68;
    uint32_t v9 = (v8 & 0xffffff) - 0x1218;
    uint32_t v10 = (((g_800bf544 ^ 0xffffffff) & v9) | ((g_800bf544 ^ v9 ^ 0xffffffff) & (g_800bf544 - v9))) >> 0x1f;
    if (v10 == 0) return v10;
    *(uint32_t*)(mips_r29 - 0x40) = 0;
    uint16_t v11 = *(uint16_t*)mips_r5;
    uint32_t v12 = (int16_t)v11;
    uint16_t v13 = *(uint16_t*)(mips_r5 + 2);
    uint32_t v14 = (int16_t)v13;
    uint32_t v15 = v1 + 0x24;
    *(uint16_t*)(v1 + 0x3c) = v11;
    *(uint16_t*)(v1 + 0x18) = v11;
    *(uint16_t*)(v1 + 0x3e) = v13;
    *(uint16_t*)(v1 + 0x1a) = v13;
    v16 = (v12 == 0 && v14 == 0);
    uint32_t v17 = v1 + 0x6c;
    *(uint32_t*)(mips_r29 - 0x3c) = 1;
    *(uint32_t*)(mips_r29 - 0x38) = mips_r5 + 4;
    *(uint32_t*)(mips_r29 - 0x34) = v15;
    uint32_t v18 = 0;
    uint32_t v19 = 0x8000000;
    uint32_t v20 = mips_r29 - 0x7c;
    uint32_t v21 = mips_r6;
    uint32_t v22 = mips_r7;
    while (true) {
        uint32_t v23 = v16 << 1;
        uint32_t v24 = *(uint32_t*)(mips_r29 - 0x38);
        uint16_t v25 = *(uint16_t*)v24;
        uint16_t v26 = *(uint16_t*)(v24 + 2);
        v16 = v23 & 3;
        if ((uint32_t)(int16_t)v25 == 0 && (uint32_t)(int16_t)v26 == 0) v16 = v16 | 1;
        uint32_t v27 = (uint32_t)(int16_t)v26 - v14;
        if ((uint32_t)(int16_t)v25 != v12) {
            v28 = (uint32_t)(int16_t)v25 - v12;
        } else {
            v28 = (uint32_t)(int16_t)v25 - v12;
            if ((uint32_t)(int16_t)v26 == v14) {
                v16 = v16 | 1;
                v28 = (uint32_t)(int16_t)v25 - v12;
            }
        }
        *(uint32_t*)(mips_r29 - 0x30) = v20;
        *(uint32_t*)(mips_r29 - 0x2c) = v19;
        uint32_t v29 = ratan2(v27, v28, v21, v22) /* arguments inferred */;
        uint32_t v30 = rcos(v29 + 0x400) /* arguments inferred */;
        uint32_t v31 = (uint32_t)((int32_t)((v30 << 1) + 0x800) >> 12);
        uint32_t v32 = rsin(v29 + 0x400) /* arguments inferred */;
        uint32_t v33 = (uint32_t)((int32_t)((v32 << 1) + 0x800) >> 12);
        v22 = v18 << 2;
        v21 = v33 << 2;
        uint32_t v34 = *(uint32_t*)(mips_r29 - 0x40);
        uint32_t v35 = *(uint32_t*)(mips_r29 - 0x30);
        v19 = *(uint32_t*)(mips_r29 - 0x2c);
        if (v16 == 0) {
            *(uint32_t*)(v17 - 0x3c) = 0;
            *(uint32_t*)(v17 - 0x44) = 0;
            *(uint32_t*)(v17 - 0x60) = 0;
            *(uint32_t*)(v17 - 0x68) = 0;
            uint32_t v36 = *(uint32_t*)(v35 - 4);
            *(uint32_t*)(v17 - 0x34) = v36;
            *(uint32_t*)(v17 - 0x58) = v36;
            uint32_t v37 = *(uint32_t*)v35;
            *(uint32_t*)(v17 + 0xc) = 0;
            *(uint32_t*)(v17 + 4) = 0;
            *(uint32_t*)(v17 - 0x18) = 0;
            *(uint32_t*)(v17 - 0x20) = 0;
            *(uint32_t*)(v17 - 0x2c) = v37;
            *(uint32_t*)(v17 - 0x50) = v37;
            uint32_t v38 = (*(uint32_t*)(v35 - 4) >> 1) & 0xff7f7f7f;
            *(uint32_t*)(v17 + 0x14) = v38;
            *(uint32_t*)(v17 - 0x10) = v38;
            uint32_t v39 = (*(uint32_t*)v35 >> 1) & 0xff7f7f7f;
            *(uint32_t*)(v17 + 0x1c) = v39;
            *(uint32_t*)(v17 - 8) = v39;
            uint16_t v40 = v12 - v31;
            if (*(uint32_t*)(mips_r29 - 0x3c) != 1) {
                *(uint16_t*)(v17 - 0x64) = v12 - v18;
                uint32_t v41 = *(uint32_t*)(mips_r29 - 0x40);
                *(uint16_t*)(v17 - 0x62) = v14 - v41;
                *(uint16_t*)(v17 - 0x40) = v12 + v18;
                *(uint16_t*)(v17 - 0x3e) = v14 + v41;
                *(uint16_t*)(v17 - 0x1c) = v12 - v22;
                *(uint16_t*)(v17 - 0x1a) = v14 - (v34 << 2);
                *(uint16_t*)(v17 + 8) = v12 + v22;
                v42 = v14 + (v34 << 2);
            } else {
                *(uint16_t*)(v17 - 0x64) = v40;
                *(uint16_t*)(v17 - 0x62) = v14 - v33;
                *(uint16_t*)(v17 - 0x40) = v12 + v31;
                *(uint16_t*)(v17 - 0x3e) = v14 + v33;
                *(uint16_t*)(v17 - 0x1c) = v12 - (v31 << 2);
                *(uint16_t*)(v17 - 0x1a) = v14 - v21;
                *(uint16_t*)(v17 + 8) = v12 + (v31 << 2);
                v42 = v14 + v21;
            }
            *(uint16_t*)(v17 + 0xa) = v42;
            *(uint16_t*)(v17 - 0x5c) = (uint32_t)(int16_t)v25 - v31;
            *(uint16_t*)(v17 - 0x5a) = (uint32_t)(int16_t)v26 - v33;
            *(uint16_t*)(v17 - 0x38) = (uint32_t)(int16_t)v25 + v31;
            *(uint16_t*)(v17 - 0x36) = (uint32_t)(int16_t)v26 + v33;
            *(uint16_t*)(v17 - 0x14) = (uint32_t)(int16_t)v25 - (v31 << 2);
            *(uint16_t*)(v17 - 0x12) = (uint32_t)(int16_t)v26 - v21;
            *(uint16_t*)(v17 + 0x10) = (uint32_t)(int16_t)v25 + (v31 << 2);
            *(uint16_t*)(v17 + 0x12) = (uint32_t)(int16_t)v26 + v21;
            uint16_t v43 = v12;
            *(uint16_t*)(v17 - 0x30) = v43;
            *(uint16_t*)(v17 - 0x54) = v43;
            uint16_t v44 = v14;
            *(uint16_t*)(v17 - 0x2e) = v44;
            *(uint16_t*)(v17 - 0x52) = v44;
            *(uint16_t*)(v17 - 0x28) = v25;
            *(uint16_t*)(v17 - 0x4c) = v25;
            *(uint16_t*)(v17 - 0x26) = v26;
            *(uint16_t*)(v17 - 0x4a) = v26;
            *(uint16_t*)(v17 + 0x18) = v43;
            *(uint16_t*)(v17 - 0xc) = v43;
            *(uint16_t*)(v17 + 0x1a) = v44;
            *(uint16_t*)(v17 - 0xa) = v44;
            *(uint16_t*)(v17 + 0x20) = v25;
            *(uint16_t*)(v17 - 4) = v25;
            *(uint16_t*)(v17 + 0x22) = v26;
            *(uint16_t*)(v17 - 2) = v26;
            *(uint8_t*)(v17 - 0x65) = 0x3a;
            *(uint8_t*)(v17 - 0x41) = 0x3a;
            *(uint8_t*)(v17 - 0x1d) = 0x3a;
            *(uint8_t*)(v17 + 7) = 0x3a;
            uint32_t v45 = g_800ed8c8 + 0x10;
            *(uint32_t*)v1 = *(uint32_t*)v45 | v19;
            *(uint32_t*)v45 = v1;
            uint32_t v46 = g_800ed8c8 + 0x10;
            *(uint32_t*)(v17 - 0x48) = *(uint32_t*)v46 | v19;
            uint32_t v47 = *(uint32_t*)(mips_r29 - 0x34);
            *(uint32_t*)v46 = v47;
            uint32_t v48 = v1 + 0x48;
            *(uint32_t*)(v17 - 0x24) = v47 | v19;
            *(uint32_t*)v46 = v48;
            *(uint32_t*)v17 = v48 | v19;
            *(uint32_t*)v46 = v17;
            v17 = v17 + 0x90;
            v1 = v1 + 0x90;
            *(uint32_t*)(mips_r29 - 0x34) = v47 + 0x90;
        }
        v20 = v35 + 4;
        *(uint32_t*)(mips_r29 - 0x40) = v33;
        uint32_t v49 = *(uint32_t*)(mips_r29 - 0x3c) + 1;
        uint32_t v50 = v49 ^ 0x80000000;
        uint32_t v51 = (((v50 ^ 0xffffffff) & 0x8000000b) | ((v50 ^ 0x8000000b ^ 0xffffffff) & (v50 + 0x7ffffff5))) >> 0x1f;
        *(uint32_t*)(mips_r29 - 0x38) = *(uint32_t*)(mips_r29 - 0x38) + 4;
        *(uint32_t*)(mips_r29 - 0x3c) = v49;
        if (v51 == 0) break;
        v18 = v31;
        v14 = (int16_t)v26;
        v12 = (int16_t)v25;
    }
    SetDrawMode(v1, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
    uint32_t v52 = g_800ed8c8 + 0x10;
    *(uint32_t*)v1 = *(uint32_t*)v52 | 0x2000000;
    *(uint32_t*)v52 = v1;
    g_800bf544 = v1 + 0xc;
    return 0x800c0000;
}

/* === 0x80110cb8 sub_80110cb8 [status=complete, insns=211/211, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_80110cb8(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ed8c8, g_800bf544;
    uint16_t v24;
    uint32_t v34, v39, v43;
    uint32_t v1 = mips_r17;
    uint32_t v2 = mips_r9;
    uint32_t v3 = mips_r18;
    uint32_t v4 = mips_r16;
    uint32_t v5 = mips_r19;
    uint32_t v6 = mips_r5;
    uint32_t v7 = mips_r4;
    uint32_t v8 = mips_r6;
    uint32_t v9 = mips_r30;
    uint32_t v10 = mips_r7;
    uint32_t v11 = mips_r8;
    uint32_t v12 = mips_r20;
    uint32_t v13 = mips_r21;
    uint32_t v14 = mips_r10;
    uint32_t v15 = mips_r22;
    uint32_t v16 = mips_r23;
    while (true) {
        *(uint32_t*)(v1 - 0x60) = 0;
        *(uint32_t*)(v1 - 0x68) = 0;
        uint32_t v17 = v2 - 4;
        uint32_t v18 = *(uint32_t*)v17;
        *(uint32_t*)(v1 - 0x34) = v18;
        *(uint32_t*)(v1 - 0x58) = v18;
        uint32_t v19 = *(uint32_t*)v2;
        *(uint32_t*)(v1 + 0xc) = 0;
        *(uint32_t*)(v1 + 4) = 0;
        *(uint32_t*)(v1 - 0x18) = 0;
        *(uint32_t*)(v1 - 0x20) = 0;
        *(uint32_t*)(v1 - 0x2c) = v19;
        *(uint32_t*)(v1 - 0x50) = v19;
        uint32_t v20 = (*(uint32_t*)v17 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v1 + 0x14) = v20;
        *(uint32_t*)(v1 - 0x10) = v20;
        uint32_t v21 = (*(uint32_t*)v2 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v1 + 0x1c) = v21;
        *(uint32_t*)(v1 - 8) = v21;
        uint16_t v22 = v3 - v4;
        if (*(uint32_t*)(mips_r29 + 0x5c) != 1) {
            *(uint16_t*)(v1 - 0x64) = v3 - v9;
            uint32_t v23 = *(uint32_t*)(mips_r29 + 0x58);
            *(uint16_t*)(v1 - 0x62) = v5 - v23;
            *(uint16_t*)(v1 - 0x40) = v3 + v9;
            *(uint16_t*)(v1 - 0x3e) = v5 + v23;
            *(uint16_t*)(v1 - 0x1c) = v3 - v10;
            *(uint16_t*)(v1 - 0x1a) = v5 - v11;
            *(uint16_t*)(v1 + 8) = v3 + v10;
            v24 = v5 + v11;
        } else {
            *(uint16_t*)(v1 - 0x64) = v22;
            *(uint16_t*)(v1 - 0x62) = v5 - v6;
            *(uint16_t*)(v1 - 0x40) = v3 + v4;
            *(uint16_t*)(v1 - 0x3e) = v5 + v6;
            *(uint16_t*)(v1 - 0x1c) = v3 - v7;
            *(uint16_t*)(v1 - 0x1a) = v5 - v8;
            *(uint16_t*)(v1 + 8) = v3 + v7;
            v24 = v5 + v8;
        }
        *(uint16_t*)(v1 + 0xa) = v24;
        *(uint16_t*)(v1 - 0x5c) = v12 - v4;
        *(uint16_t*)(v1 - 0x5a) = v13 - v6;
        *(uint16_t*)(v1 - 0x38) = v12 + v4;
        *(uint16_t*)(v1 - 0x36) = v13 + v6;
        *(uint16_t*)(v1 - 0x14) = v12 - v7;
        *(uint16_t*)(v1 - 0x12) = v13 - v8;
        *(uint16_t*)(v1 + 0x10) = v12 + v7;
        *(uint16_t*)(v1 + 0x12) = v13 + v8;
        uint16_t v25 = v3;
        *(uint16_t*)(v1 - 0x30) = v25;
        *(uint16_t*)(v1 - 0x54) = v25;
        uint16_t v26 = v5;
        *(uint16_t*)(v1 - 0x2e) = v26;
        *(uint16_t*)(v1 - 0x52) = v26;
        uint16_t v27 = v12;
        *(uint16_t*)(v1 - 0x28) = v27;
        *(uint16_t*)(v1 - 0x4c) = v27;
        uint16_t v28 = v13;
        *(uint16_t*)(v1 - 0x26) = v28;
        *(uint16_t*)(v1 - 0x4a) = v28;
        *(uint16_t*)(v1 + 0x18) = v25;
        *(uint16_t*)(v1 - 0xc) = v25;
        *(uint16_t*)(v1 + 0x1a) = v26;
        *(uint16_t*)(v1 - 0xa) = v26;
        *(uint16_t*)(v1 + 0x20) = v27;
        *(uint16_t*)(v1 - 4) = v27;
        *(uint16_t*)(v1 + 0x22) = v28;
        *(uint16_t*)(v1 - 2) = v28;
        *(uint8_t*)(v1 - 0x65) = 0x3a;
        *(uint8_t*)(v1 - 0x41) = 0x3a;
        *(uint8_t*)(v1 - 0x1d) = 0x3a;
        *(uint8_t*)(v1 + 7) = 0x3a;
        uint32_t v29 = g_800ed8c8 + 0x10;
        *(uint32_t*)v15 = *(uint32_t*)v29 | v14;
        *(uint32_t*)v29 = v15;
        uint32_t v30 = g_800ed8c8 + 0x10;
        *(uint32_t*)(v1 - 0x48) = *(uint32_t*)v30 | v14;
        uint32_t v31 = *(uint32_t*)(mips_r29 + 0x64);
        *(uint32_t*)v30 = v31;
        uint32_t v32 = v15 + 0x48;
        *(uint32_t*)(v1 - 0x24) = v31 | v14;
        *(uint32_t*)v30 = v32;
        *(uint32_t*)v1 = v32 | v14;
        *(uint32_t*)v30 = v1;
        uint32_t v33 = v1 + 0x90;
        v34 = v15 + 0x90;
        *(uint32_t*)(mips_r29 + 0x64) = v31 + 0x90;
        v9 = v4;
        v3 = v12;
        v5 = v13;
        while (true) {
            uint32_t v35 = v2 + 4;
            *(uint32_t*)(mips_r29 + 0x58) = v6;
            uint32_t v36 = *(uint32_t*)(mips_r29 + 0x5c) + 1;
            uint32_t v37 = v36 ^ 0x80000000;
            uint32_t v38 = (((v37 ^ 0xffffffff) & 0x8000000b) | ((v37 ^ 0x8000000b ^ 0xffffffff) & (v37 + 0x7ffffff5))) >> 0x1f;
            *(uint32_t*)(mips_r29 + 0x60) = *(uint32_t*)(mips_r29 + 0x60) + 4;
            *(uint32_t*)(mips_r29 + 0x5c) = v36;
            if (v38 == 0) {
                SetDrawMode(v34, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
                v39 = g_800ed8c8 + 0x10;
                *(uint32_t*)v34 = *(uint32_t*)v39 | 0x2000000;
                *(uint32_t*)v39 = v34;
                g_800bf544 = v15 + 0x9c;
                return 0x800c0000;
            }
            uint32_t v40 = v16 << 1;
            uint32_t v41 = *(uint32_t*)(mips_r29 + 0x60);
            v12 = (int16_t)*(uint16_t*)v41;
            v13 = (int16_t)*(uint16_t*)(v41 + 2);
            v16 = v40 & 3;
            if (v12 == 0 && v13 == 0) v16 = v16 | 1;
            uint32_t v42 = v13 - v5;
            if (v12 != v3) {
                v43 = v12 - v3;
            } else {
                v43 = v12 - v3;
                if (v13 == v5) {
                    v16 = v16 | 1;
                    v43 = v12 - v3;
                }
            }
            *(uint32_t*)(mips_r29 + 0x68) = v35;
            *(uint32_t*)(mips_r29 + 0x6c) = v14;
            uint32_t v44 = ratan2(v42, v43, v8, v10) /* arguments inferred */;
            uint32_t v45 = rcos(v44 + 0x400) /* arguments inferred */;
            v4 = (uint32_t)((int32_t)((v45 << 1) + 0x800) >> 12);
            uint32_t v46 = rsin(v44 + 0x400) /* arguments inferred */;
            v6 = (uint32_t)((int32_t)((v46 << 1) + 0x800) >> 12);
            v10 = v9 << 2;
            v7 = v4 << 2;
            v8 = v6 << 2;
            v2 = *(uint32_t*)(mips_r29 + 0x68);
            v14 = *(uint32_t*)(mips_r29 + 0x6c);
            v11 = *(uint32_t*)(mips_r29 + 0x58) << 2;
            if (v16 == 0) break;
            v9 = v4;
            v3 = v12;
            v5 = v13;
        }
        *(uint32_t*)(v1 + 0x54) = 0;
        *(uint32_t*)(v1 + 0x4c) = 0;
        v1 = v33;
        v15 = v34;
    }
    SetDrawMode(v34, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
    v39 = g_800ed8c8 + 0x10;
    *(uint32_t*)v34 = *(uint32_t*)v39 | 0x2000000;
    *(uint32_t*)v39 = v34;
    g_800bf544 = v15 + 0x9c;
    return 0x800c0000;
}

/* === 0x80110dd0 sub_80110dd0 [status=complete, insns=211/211, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_80110dd0(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ed8c8, g_800bf544;
    uint16_t v47;
    uint32_t v25, v26, v31, v35, v39;
    uint16_t v1 = mips_r2;
    uint32_t v2 = mips_r17;
    uint32_t v3 = mips_r20;
    uint32_t v4 = mips_r4;
    uint32_t v5 = mips_r21;
    uint32_t v6 = mips_r6;
    uint32_t v7 = mips_r18;
    uint32_t v8 = mips_r19;
    uint32_t v9 = mips_r10;
    uint32_t v10 = mips_r22;
    uint32_t v11 = mips_r16;
    uint32_t v12 = mips_r9;
    uint32_t v13 = mips_r5;
    uint32_t v14 = mips_r7;
    uint32_t v15 = mips_r23;
    while (true) {
        *(uint16_t*)(v2 - 0x36) = v1;
        *(uint16_t*)(v2 - 0x14) = v3 - v4;
        *(uint16_t*)(v2 - 0x12) = v5 - v6;
        *(uint16_t*)(v2 + 0x10) = v3 + v4;
        *(uint16_t*)(v2 + 0x12) = v5 + v6;
        uint16_t v16 = v7;
        *(uint16_t*)(v2 - 0x30) = v16;
        *(uint16_t*)(v2 - 0x54) = v16;
        uint16_t v17 = v8;
        *(uint16_t*)(v2 - 0x2e) = v17;
        *(uint16_t*)(v2 - 0x52) = v17;
        uint16_t v18 = v3;
        *(uint16_t*)(v2 - 0x28) = v18;
        *(uint16_t*)(v2 - 0x4c) = v18;
        uint16_t v19 = v5;
        *(uint16_t*)(v2 - 0x26) = v19;
        *(uint16_t*)(v2 - 0x4a) = v19;
        *(uint16_t*)(v2 + 0x18) = v16;
        *(uint16_t*)(v2 - 0xc) = v16;
        *(uint16_t*)(v2 + 0x1a) = v17;
        *(uint16_t*)(v2 - 0xa) = v17;
        *(uint16_t*)(v2 + 0x20) = v18;
        *(uint16_t*)(v2 - 4) = v18;
        *(uint16_t*)(v2 + 0x22) = v19;
        *(uint16_t*)(v2 - 2) = v19;
        *(uint8_t*)(v2 - 0x65) = 0x3a;
        *(uint8_t*)(v2 - 0x41) = 0x3a;
        *(uint8_t*)(v2 - 0x1d) = 0x3a;
        *(uint8_t*)(v2 + 7) = 0x3a;
        uint32_t v20 = g_800ed8c8 + 0x10;
        *(uint32_t*)v10 = *(uint32_t*)v20 | v9;
        *(uint32_t*)v20 = v10;
        uint32_t v21 = g_800ed8c8 + 0x10;
        *(uint32_t*)(v2 - 0x48) = *(uint32_t*)v21 | v9;
        uint32_t v22 = *(uint32_t*)(mips_r29 + 0x64);
        *(uint32_t*)v21 = v22;
        uint32_t v23 = v10 + 0x48;
        *(uint32_t*)(v2 - 0x24) = v22 | v9;
        *(uint32_t*)v21 = v23;
        *(uint32_t*)v2 = v23 | v9;
        *(uint32_t*)v21 = v2;
        uint32_t v24 = v2 + 0x90;
        v25 = v10 + 0x90;
        *(uint32_t*)(mips_r29 + 0x64) = v22 + 0x90;
        v7 = v3;
        v8 = v5;
        v26 = v11;
        while (true) {
            uint32_t v27 = v12 + 4;
            *(uint32_t*)(mips_r29 + 0x58) = v13;
            uint32_t v28 = *(uint32_t*)(mips_r29 + 0x5c) + 1;
            uint32_t v29 = v28 ^ 0x80000000;
            uint32_t v30 = (((v29 ^ 0xffffffff) & 0x8000000b) | ((v29 ^ 0x8000000b ^ 0xffffffff) & (v29 + 0x7ffffff5))) >> 0x1f;
            *(uint32_t*)(mips_r29 + 0x60) = *(uint32_t*)(mips_r29 + 0x60) + 4;
            *(uint32_t*)(mips_r29 + 0x5c) = v28;
            if (v30 == 0) {
                SetDrawMode(v25, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
                v31 = g_800ed8c8 + 0x10;
                *(uint32_t*)v25 = *(uint32_t*)v31 | 0x2000000;
                *(uint32_t*)v31 = v25;
                g_800bf544 = v10 + 0x9c;
                return 0x800c0000;
            }
            uint32_t v32 = v15 << 1;
            uint32_t v33 = *(uint32_t*)(mips_r29 + 0x60);
            v3 = (int16_t)*(uint16_t*)v33;
            v5 = (int16_t)*(uint16_t*)(v33 + 2);
            v15 = v32 & 3;
            if (v3 == 0 && v5 == 0) v15 = v15 | 1;
            uint32_t v34 = v5 - v8;
            if (v3 != v7) {
                v35 = v3 - v7;
            } else {
                v35 = v3 - v7;
                if (v5 == v8) {
                    v15 = v15 | 1;
                    v35 = v3 - v7;
                }
            }
            *(uint32_t*)(mips_r29 + 0x68) = v27;
            *(uint32_t*)(mips_r29 + 0x6c) = v9;
            uint32_t v36 = ratan2(v34, v35, v6, v14) /* arguments inferred */;
            uint32_t v37 = rcos(v36 + 0x400) /* arguments inferred */;
            v11 = (uint32_t)((int32_t)((v37 << 1) + 0x800) >> 12);
            uint32_t v38 = rsin(v36 + 0x400) /* arguments inferred */;
            v13 = (uint32_t)((int32_t)((v38 << 1) + 0x800) >> 12);
            v14 = v26 << 2;
            v4 = v11 << 2;
            v6 = v13 << 2;
            v39 = *(uint32_t*)(mips_r29 + 0x58);
            v12 = *(uint32_t*)(mips_r29 + 0x68);
            v9 = *(uint32_t*)(mips_r29 + 0x6c);
            if (v15 == 0) break;
            v7 = v3;
            v8 = v5;
            v26 = v11;
        }
        *(uint32_t*)(v2 + 0x54) = 0;
        *(uint32_t*)(v2 + 0x4c) = 0;
        *(uint32_t*)(v2 + 0x30) = 0;
        *(uint32_t*)(v2 + 0x28) = 0;
        uint32_t v40 = v12 - 4;
        uint32_t v41 = *(uint32_t*)v40;
        *(uint32_t*)(v2 + 0x5c) = v41;
        *(uint32_t*)(v2 + 0x38) = v41;
        uint32_t v42 = *(uint32_t*)v12;
        *(uint32_t*)(v2 + 0x9c) = 0;
        *(uint32_t*)(v2 + 0x94) = 0;
        *(uint32_t*)(v2 + 0x78) = 0;
        *(uint32_t*)(v2 + 0x70) = 0;
        *(uint32_t*)(v2 + 0x64) = v42;
        *(uint32_t*)(v2 + 0x40) = v42;
        uint32_t v43 = (*(uint32_t*)v40 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v2 + 0xa4) = v43;
        *(uint32_t*)(v2 + 0x80) = v43;
        uint32_t v44 = (*(uint32_t*)v12 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v2 + 0xac) = v44;
        *(uint32_t*)(v2 + 0x88) = v44;
        uint16_t v45 = v7 - v11;
        if (*(uint32_t*)(mips_r29 + 0x5c) != 1) {
            *(uint16_t*)(v2 + 0x2c) = v7 - v26;
            uint32_t v46 = *(uint32_t*)(mips_r29 + 0x58);
            *(uint16_t*)(v2 + 0x2e) = v8 - v46;
            *(uint16_t*)(v2 + 0x50) = v7 + v26;
            *(uint16_t*)(v2 + 0x52) = v8 + v46;
            *(uint16_t*)(v2 + 0x74) = v7 - v14;
            *(uint16_t*)(v2 + 0x76) = v8 - (v39 << 2);
            *(uint16_t*)(v2 + 0x98) = v7 + v14;
            v47 = v8 + (v39 << 2);
        } else {
            *(uint16_t*)(v2 + 0x2c) = v45;
            *(uint16_t*)(v2 + 0x2e) = v8 - v13;
            *(uint16_t*)(v2 + 0x50) = v7 + v11;
            *(uint16_t*)(v2 + 0x52) = v8 + v13;
            *(uint16_t*)(v2 + 0x74) = v7 - v4;
            *(uint16_t*)(v2 + 0x76) = v8 - v6;
            *(uint16_t*)(v2 + 0x98) = v7 + v4;
            v47 = v8 + v6;
        }
        *(uint16_t*)(v2 + 0x9a) = v47;
        *(uint16_t*)(v2 + 0x34) = v3 - v11;
        *(uint16_t*)(v2 + 0x36) = v5 - v13;
        *(uint16_t*)(v2 + 0x58) = v3 + v11;
        v1 = v5 + v13;
        v2 = v24;
        v10 = v25;
    }
    SetDrawMode(v25, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
    v31 = g_800ed8c8 + 0x10;
    *(uint32_t*)v25 = *(uint32_t*)v31 | 0x2000000;
    *(uint32_t*)v31 = v25;
    g_800bf544 = v10 + 0x9c;
    return 0x800c0000;
}

/* === 0x80110e60 sub_80110e60 [status=complete, insns=211/211, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_80110e60(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ed8c8, g_800bf544;
    uint16_t v30, v31, v46;
    uint32_t v19, v20, v21, v22, v27, v33, v37, v38;
    uint32_t v1 = mips_r2;
    uint32_t v2 = mips_r22;
    uint32_t v3 = mips_r3;
    uint32_t v4 = mips_r13;
    uint32_t v5 = mips_r10;
    uint32_t v6 = mips_r17;
    uint32_t v7 = mips_r16;
    uint32_t v8 = mips_r20;
    uint32_t v9 = mips_r21;
    uint32_t v10 = mips_r9;
    uint32_t v11 = mips_r5;
    uint32_t v12 = mips_r6;
    uint32_t v13 = mips_r7;
    uint32_t v14 = mips_r23;
    while (true) {
        *(uint32_t*)v2 = v1;
        *(uint32_t*)(v3 + 0x10) = v2;
        uint32_t v15 = *(uint32_t*)(v4 - 0x2738) + 0x10;
        *(uint32_t*)(v6 - 0x48) = *(uint32_t*)v15 | v5;
        uint32_t v16 = *(uint32_t*)(mips_r29 + 0x64);
        *(uint32_t*)v15 = v16;
        uint32_t v17 = v2 + 0x48;
        *(uint32_t*)(v6 - 0x24) = v16 | v5;
        *(uint32_t*)v15 = v17;
        *(uint32_t*)v6 = v17 | v5;
        *(uint32_t*)v15 = v6;
        uint32_t v18 = v6 + 0x90;
        v19 = v2 + 0x90;
        *(uint32_t*)(mips_r29 + 0x64) = v16 + 0x90;
        v20 = v7;
        v21 = v8;
        v22 = v9;
        while (true) {
            uint32_t v23 = v10 + 4;
            *(uint32_t*)(mips_r29 + 0x58) = v11;
            uint32_t v24 = *(uint32_t*)(mips_r29 + 0x5c) + 1;
            uint32_t v25 = v24 ^ 0x80000000;
            uint32_t v26 = (((v25 ^ 0xffffffff) & 0x8000000b) | ((v25 ^ 0x8000000b ^ 0xffffffff) & (v25 + 0x7ffffff5))) >> 0x1f;
            *(uint32_t*)(mips_r29 + 0x60) = *(uint32_t*)(mips_r29 + 0x60) + 4;
            *(uint32_t*)(mips_r29 + 0x5c) = v24;
            if (v26 == 0) {
                SetDrawMode(v19, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
                v27 = g_800ed8c8 + 0x10;
                *(uint32_t*)v19 = *(uint32_t*)v27 | 0x2000000;
                *(uint32_t*)v27 = v19;
                g_800bf544 = v2 + 0x9c;
                return 0x800c0000;
            }
            uint32_t v28 = v14 << 1;
            uint32_t v29 = *(uint32_t*)(mips_r29 + 0x60);
            v30 = *(uint16_t*)v29;
            v8 = (int16_t)v30;
            v31 = *(uint16_t*)(v29 + 2);
            v9 = (int16_t)v31;
            v14 = v28 & 3;
            if (v8 == 0 && v9 == 0) v14 = v14 | 1;
            uint32_t v32 = v9 - v22;
            if (v8 != v21) {
                v33 = v8 - v21;
            } else {
                v33 = v8 - v21;
                if (v9 == v22) {
                    v14 = v14 | 1;
                    v33 = v8 - v21;
                }
            }
            *(uint32_t*)(mips_r29 + 0x68) = v23;
            *(uint32_t*)(mips_r29 + 0x6c) = v5;
            uint32_t v34 = ratan2(v32, v33, v12, v13) /* arguments inferred */;
            uint32_t v35 = rcos(v34 + 0x400) /* arguments inferred */;
            v7 = (uint32_t)((int32_t)((v35 << 1) + 0x800) >> 12);
            uint32_t v36 = rsin(v34 + 0x400) /* arguments inferred */;
            v11 = (uint32_t)((int32_t)((v36 << 1) + 0x800) >> 12);
            v13 = v20 << 2;
            v37 = v7 << 2;
            v12 = v11 << 2;
            v38 = *(uint32_t*)(mips_r29 + 0x58);
            v10 = *(uint32_t*)(mips_r29 + 0x68);
            v5 = *(uint32_t*)(mips_r29 + 0x6c);
            if (v14 == 0) break;
            v20 = v7;
            v21 = v8;
            v22 = v9;
        }
        *(uint32_t*)(v6 + 0x54) = 0;
        *(uint32_t*)(v6 + 0x4c) = 0;
        *(uint32_t*)(v6 + 0x30) = 0;
        *(uint32_t*)(v6 + 0x28) = 0;
        uint32_t v39 = v10 - 4;
        uint32_t v40 = *(uint32_t*)v39;
        *(uint32_t*)(v6 + 0x5c) = v40;
        *(uint32_t*)(v6 + 0x38) = v40;
        uint32_t v41 = *(uint32_t*)v10;
        *(uint32_t*)(v6 + 0x9c) = 0;
        *(uint32_t*)(v6 + 0x94) = 0;
        *(uint32_t*)(v6 + 0x78) = 0;
        *(uint32_t*)(v6 + 0x70) = 0;
        *(uint32_t*)(v6 + 0x64) = v41;
        *(uint32_t*)(v6 + 0x40) = v41;
        uint32_t v42 = (*(uint32_t*)v39 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v6 + 0xa4) = v42;
        *(uint32_t*)(v6 + 0x80) = v42;
        uint32_t v43 = (*(uint32_t*)v10 >> 1) & 0xff7f7f7f;
        *(uint32_t*)(v6 + 0xac) = v43;
        *(uint32_t*)(v6 + 0x88) = v43;
        uint16_t v44 = v21 - v7;
        if (*(uint32_t*)(mips_r29 + 0x5c) != 1) {
            *(uint16_t*)(v6 + 0x2c) = v21 - v20;
            uint32_t v45 = *(uint32_t*)(mips_r29 + 0x58);
            *(uint16_t*)(v6 + 0x2e) = v22 - v45;
            *(uint16_t*)(v6 + 0x50) = v21 + v20;
            *(uint16_t*)(v6 + 0x52) = v22 + v45;
            *(uint16_t*)(v6 + 0x74) = v21 - v13;
            *(uint16_t*)(v6 + 0x76) = v22 - (v38 << 2);
            *(uint16_t*)(v6 + 0x98) = v21 + v13;
            v46 = v22 + (v38 << 2);
        } else {
            *(uint16_t*)(v6 + 0x2c) = v44;
            *(uint16_t*)(v6 + 0x2e) = v22 - v11;
            *(uint16_t*)(v6 + 0x50) = v21 + v7;
            *(uint16_t*)(v6 + 0x52) = v22 + v11;
            *(uint16_t*)(v6 + 0x74) = v21 - v37;
            *(uint16_t*)(v6 + 0x76) = v22 - v12;
            *(uint16_t*)(v6 + 0x98) = v21 + v37;
            v46 = v22 + v12;
        }
        *(uint16_t*)(v6 + 0x9a) = v46;
        *(uint16_t*)(v6 + 0x34) = v8 - v7;
        *(uint16_t*)(v6 + 0x36) = v9 - v11;
        *(uint16_t*)(v6 + 0x58) = v8 + v7;
        *(uint16_t*)(v6 + 0x5a) = v9 + v11;
        *(uint16_t*)(v6 + 0x7c) = v8 - v37;
        *(uint16_t*)(v6 + 0x7e) = v9 - v12;
        *(uint16_t*)(v6 + 0xa0) = v8 + v37;
        *(uint16_t*)(v6 + 0xa2) = v9 + v12;
        uint16_t v47 = v21;
        *(uint16_t*)(v6 + 0x60) = v47;
        *(uint16_t*)(v6 + 0x3c) = v47;
        uint16_t v48 = v22;
        *(uint16_t*)(v6 + 0x62) = v48;
        *(uint16_t*)(v6 + 0x3e) = v48;
        *(uint16_t*)(v6 + 0x68) = v30;
        *(uint16_t*)(v6 + 0x44) = v30;
        *(uint16_t*)(v6 + 0x6a) = v31;
        *(uint16_t*)(v6 + 0x46) = v31;
        *(uint16_t*)(v6 + 0xa8) = v47;
        *(uint16_t*)(v6 + 0x84) = v47;
        *(uint16_t*)(v6 + 0xaa) = v48;
        *(uint16_t*)(v6 + 0x86) = v48;
        *(uint16_t*)(v6 + 0xb0) = v30;
        *(uint16_t*)(v6 + 0x8c) = v30;
        *(uint16_t*)(v6 + 0xb2) = v31;
        *(uint16_t*)(v6 + 0x8e) = v31;
        *(uint8_t*)(v6 + 0x2b) = 0x3a;
        *(uint8_t*)(v6 + 0x4f) = 0x3a;
        *(uint8_t*)(v6 + 0x73) = 0x3a;
        *(uint8_t*)(v6 + 0x97) = 0x3a;
        v3 = g_800ed8c8;
        v1 = *(uint32_t*)(v3 + 0x10) | v5;
        v2 = v19;
        v4 = 0x800f0000;
        v6 = v18;
    }
    SetDrawMode(v19, 0, 1, 0x35, /*?*/ 0) /* arguments inferred */;
    v27 = g_800ed8c8 + 0x10;
    *(uint32_t*)v19 = *(uint32_t*)v27 | 0x2000000;
    *(uint32_t*)v27 = v19;
    g_800bf544 = v2 + 0x9c;
    return 0x800c0000;
}

/* === 0x80110f28 sub_80110f28 [status=complete, insns=14/14, opaque=0] === */
uint32_t sub_80110f28() {
    extern uint32_t g_800bf544;
    g_800bf544 = mips_r22;
    return 0x800c0000;
}

/* === 0x80110f60 f_UpdateTrolleyTrailActor [status=partial, insns=120/126, opaque=6] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_UpdateTrolleyTrailActor(uint32_t mips_r4) {
    uint32_t v5, v14, v15, v17;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    if (v1 != 1) {
        uint32_t v2 = v1 ^ 0x80000000;
        uint32_t v3 = v2 ^ 0xffffffff;
        uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
        v5 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
        if (v4 == 0) {
            if (v5 == 0) return v5;
            return f_DestroyActor(mips_r4) /* arguments inferred */;
        }
        if (v1 != 0) return 0x10;
        *(uint8_t*)(mips_r4 + 4) = 1;
        *(uint8_t*)(mips_r4 + 5) = 0x10;
    }
    uint32_t v6 = 0xf;
    while ((int32_t)v6 > 0) {
        uint32_t v7 = v6 << 2;
        v6 = v6 - 1;
        uint32_t v8 = mips_r4 + 0x2c + (v6 << 2);
        uint32_t v9 = mips_r4 + 0x2c + v7;
        *(uint16_t*)(v9 + 0x10) = *(uint16_t*)(v8 + 0x10);
        *(uint16_t*)(v9 + 0x12) = *(uint16_t*)(v8 + 0x12);
    }
    f_SetEffectProjectionTransform(6, v6) /* arguments inferred */;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    __opaque("MIPS coprocessor state is not lifted", memory);
    *(uint32_t*)unknown_mips_r19_80111018 = unknown_mips_r12_80111018;
    if ((int32_t)*(uint32_t*)unknown_mips_r19_80111018 < 0) {
        *(uint32_t*)(unknown_mips_r16_80111018 + 0x10) = 0;
    } else {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        uint32_t v10 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r18_80111034 >> 12);
        uint32_t v11 = __shift_arithmetic_right32((uint32_t)((int32_t)*(uint32_t*)unknown_mips_r18_80111034 >> 2), v10 & 0x1f) + (v10 << 9);
        *(uint32_t*)unknown_mips_r18_80111034 = v11;
        uint32_t v12 = ((((v11 - 4) ^ 0xffffffff) & 0x7fc) | (((v11 - 4) ^ 0x7fc ^ 0xffffffff) & (v11 - 0x800))) >> 0x1f;
        if (v12 == 0) *(uint32_t*)unknown_mips_r18_80111034 = 0xffffffff;
        if ((int32_t)*(uint32_t*)unknown_mips_r18_80111034 > 0) {
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        } else {
            *(uint32_t*)(unknown_mips_r16_80111018 + 0x10) = 0;
        }
    }
    *(uint16_t*)(unknown_mips_r17_80111018 + 0x2c) = *(uint16_t*)(unknown_mips_r17_80111018 + 0x2c) + (uint32_t)*(uint16_t*)(unknown_mips_r16_80111018 + 8);
    *(uint16_t*)(unknown_mips_r17_80111018 + 0x2e) = *(uint16_t*)(unknown_mips_r17_80111018 + 0x2e) + (uint32_t)*(uint16_t*)(unknown_mips_r16_80111018 + 0xa);
    *(uint16_t*)(unknown_mips_r17_80111018 + 0x30) = *(uint16_t*)(unknown_mips_r17_80111018 + 0x30) + (uint32_t)*(uint16_t*)(unknown_mips_r16_80111018 + 0xc);
    *(uint16_t*)(unknown_mips_r16_80111018 + 0xa) = (uint32_t)*(uint16_t*)(unknown_mips_r16_80111018 + 0xa) + 2;
    uint32_t v13 = *(uint8_t*)(unknown_mips_r17_80111018 + 5);
    if (v13 == 0x10) {
        v14 = unknown_mips_r16_80111018 + 4;
        v15 = 1;
        do {
            v15 = v15 + 1;
            *(uint32_t*)(v14 + 0x10) = *(uint32_t*)(unknown_mips_r16_80111018 + 0x10);
            uint32_t v16 = v15 ^ 0x80000000;
            v17 = (((v16 ^ 0xffffffff) & 0x80000010) | ((v16 ^ 0x80000010 ^ 0xffffffff) & (v16 + 0x7ffffff0))) >> 0x1f;
            v14 = v14 + 4;
        } while (v17 != 0);
    }
    uint32_t v18 = *(uint8_t*)(unknown_mips_r17_80111018 + 5) + 0xffffffff;
    *(uint8_t*)(unknown_mips_r17_80111018 + 5) = v18;
    if ((v18 & 0xff) != 0) {
        *(uint8_t*)(unknown_mips_r17_80111018 + 1) = 1;
        return 1;
    }
    *(uint8_t*)(unknown_mips_r17_80111018 + 4) = 2;
    return 2;
}

/* === 0x80111158 f_UpdateTrolleyAttachedEffectActor [status=complete, insns=151/151, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateTrolleyAttachedEffectActor(uint32_t mips_r4) {
    extern uint16_t g_8011bc28, g_8011bc2a;
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0x10);
    uint8_t v2 = *(uint8_t*)(mips_r4 + 4);
    if (v2 != 1) {
        uint32_t v3 = v2 ^ 0x80000000;
        uint32_t v4 = v3 ^ 0xffffffff;
        uint32_t v5 = ((v4 & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v5 == 0) {
            v6 = ((v4 & 0x80000004) | ((v3 ^ 0x80000004 ^ 0xffffffff) & (v3 + 0x7ffffffc))) >> 0x1f;
            if (v6 == 0) return v6;
            return f_DestroyActor(mips_r4, mips_r4, v1, v1 + 0x60) /* arguments inferred */;
        }
        if (v2 != 0) return 0x80120000;
        *(uint8_t*)(mips_r4 + 4) = 1;
        uint16_t v7 = g_8011bc28;
        uint16_t v8 = g_8011bc2a;
        *(uint32_t*)(mips_r4 + 0x38) = 0;
        *(uint16_t*)(mips_r4 + 0x44) = v7;
        *(uint16_t*)(mips_r4 + 0x46) = v8;
    }
    uint32_t v9 = *(uint8_t*)(v1 + 4);
    uint32_t v10 = (((v9 ^ 0xffffffff) & 2) | ((v9 ^ 2 ^ 0xffffffff) & (v9 - 2))) >> 0x1f;
    if (v10 == 0) {
        *(uint8_t*)(mips_r4 + 4) = 2;
        return 2;
    }
    *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x38);
    if (*(uint32_t*)(mips_r4 + 0x38) == 0) {
        *(uint32_t*)(mips_r4 + 0x38) = *(uint32_t*)(mips_r4 + 0x34) = 0x8011bc2c;
    }
    v6 = *(uint8_t*)(v1 + 0x72) & *(uint32_t*)(mips_r4 + 0x50);
    if (v6 == 0) return v6;
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(v1 + 0x2e);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v1 + 0x32);
    *(uint16_t*)(mips_r4 + 0x30) = *(uint16_t*)(v1 + 0x36);
    uint64_t v11 = (int32_t)*(uint32_t*)(mips_r4 + 0x54);
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(mips_r4 + 0x2c) + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v1 + 0x9c) * v11) >> 12);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v1 + 0xa2) * v11) >> 12);
    *(uint16_t*)(mips_r4 + 0x30) = *(uint16_t*)(mips_r4 + 0x30) + (uint32_t)((int32_t)((uint64_t)(int16_t)*(uint16_t*)(v1 + 0xa8) * v11) >> 12);
    uint32_t v12 = (int16_t)*(uint16_t*)(v1 + 0x98);
    uint16_t v13 = *(uint16_t*)(mips_r4 + 0x2c) + (uint32_t)((int32_t)(0 - (((((v12 << 3) - v12) << 3) - v12) << 1)) >> 12);
    *(uint16_t*)(mips_r4 + 0x2c) = v13;
    uint32_t v14 = (int16_t)*(uint16_t*)(v1 + 0x9e);
    uint16_t v15 = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)((int32_t)(0 - (((((v14 << 3) - v14) << 3) - v14) << 1)) >> 12);
    *(uint16_t*)(mips_r4 + 0x2e) = v15;
    uint32_t v16 = (int16_t)*(uint16_t*)(v1 + 0xa4);
    uint16_t v17 = *(uint16_t*)(mips_r4 + 0x30) + (uint32_t)((int32_t)(0 - (((((v16 << 3) - v16) << 3) - v16) << 1)) >> 12);
    *(uint16_t*)(mips_r4 + 0x30) = v17;
    uint32_t v18 = (int16_t)*(uint16_t*)(v1 + 0x9a);
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(mips_r4 + 0x2c) + (uint32_t)((int32_t)((v18 << 1) + v18) >> 6);
    uint32_t v19 = (int16_t)*(uint16_t*)(v1 + 0xa0);
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)((int32_t)((v19 << 1) + v19) >> 6);
    uint32_t v20 = (int16_t)*(uint16_t*)(v1 + 0xa6);
    *(uint16_t*)(mips_r4 + 0x30) = *(uint16_t*)(mips_r4 + 0x30) + (uint32_t)((int32_t)((v20 << 1) + v20) >> 6);
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x801113b4 f_DrawTrolleyTrailActor [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_DrawTrolleyTrailActor(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return f_DrawTrolleyScreenTrail(4, mips_r4 + 0x3c, 0x10) /* arguments inferred */;
}

/* === 0x801113dc f_UpdateTrolleyCourseOverlayActor [status=complete, insns=42/42, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateTrolleyCourseOverlayActor(uint32_t mips_r4) {
    extern uint16_t g_8011bb64, g_8011bb66;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x38);
        if (*(uint32_t*)(mips_r4 + 0x38) == 0) {
            *(uint32_t*)(mips_r4 + 0x38) = *(uint32_t*)(mips_r4 + 0x34) = 0x8011bb68;
        }
        *(uint8_t*)(mips_r4 + 1) = 1;
        return 1;
    }
    if (v4 != 0) {
        if (v1 == 0) {
            *(uint8_t*)(mips_r4 + 4) = 1;
            uint16_t v5 = g_8011bb64;
            uint16_t v6 = g_8011bb66;
            *(uint32_t*)(mips_r4 + 0x38) = 0;
            *(uint16_t*)(mips_r4 + 0x32) = 0;
            *(uint16_t*)(mips_r4 + 0x44) = v5;
            *(uint16_t*)(mips_r4 + 0x46) = v6;
            *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x38);
            if (*(uint32_t*)(mips_r4 + 0x38) == 0) {
                *(uint32_t*)(mips_r4 + 0x38) = *(uint32_t*)(mips_r4 + 0x34) = 0x8011bb68;
            }
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        return 0x80120000;
    }
    uint32_t v7 = ((v3 & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
    if (v7 == 0) return v7;
    return f_DestroyActor(mips_r4, 1) /* arguments inferred */;
}

/* === 0x80111484 f_UpdateTrolleyFinishMenu [status=complete, insns=129/129, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_UpdateTrolleyFinishMenu() {
    extern uint8_t g_800bf808;
    extern uint16_t g_800e7e68;
    extern uint32_t g_800a2964, g_800a2968, g_800a296c;
    uint32_t v13, v27;
    uint32_t v1 = g_800e7e68;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if ((v1 & 0x4000) != 0) {
        uint32_t v2 = g_800bf808;
        return v2 + 1;
    }
    if ((v1 & 0x1000) != 0) return 1;
    if ((v1 & 0x40) == 0) {
        if ((v1 & 0x10) != 0) {
            uint8_t v3 = g_800bf808;
            if (v3 != 0) {
                g_800bf808 = (uint32_t)v3 - 1;
                f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            }
        }
    } else {
        uint32_t v4 = g_800bf808;
        uint32_t v5 = (((v4 ^ 0xffffffff) & 2) | ((v4 ^ 2 ^ 0xffffffff) & (v4 - 2))) >> 0x1f;
        if (v5 != 0) {
            g_800bf808 = v4 + 1;
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        }
    }
    *(uint32_t*)(mips_r29 - 0x40) = 0x50;
    *(uint32_t*)(mips_r29 - 0x3c) = 0x64;
    uint32_t v6 = g_800a2968;
    uint32_t v7 = g_800a296c;
    uint32_t v8 = g_800a2964;
    *(uint32_t*)(mips_r29 - 0x38) = 0x78;
    *(uint32_t*)(mips_r29 - 0x50) = v8;
    *(uint32_t*)(mips_r29 - 0x4c) = v6;
    *(uint32_t*)(mips_r29 - 0x48) = v7;
    f_CalculateCenteredTextPositions(mips_r29 - 0x50, 3, mips_r29 - 0x30, v6) /* arguments inferred */;
    uint32_t v9 = *(uint32_t*)(mips_r29 - 0x30) ^ 0x80000000;
    uint32_t v10 = v9 ^ 0xffffffff;
    uint32_t v11 = *(uint32_t*)(mips_r29 - 0x2c) ^ 0x80000000;
    uint32_t v12 = ((v10 & v11) | ((v9 ^ v11 ^ 0xffffffff) & (v9 - v11))) >> 0x1f;
    if (v12 == 0) {
        v13 = *(uint32_t*)(mips_r29 - 0x28);
        uint32_t v14 = v13 ^ 0x80000000;
        uint32_t v15 = (((v11 ^ 0xffffffff) & v14) | ((v11 ^ v14 ^ 0xffffffff) & (v11 - v14))) >> 0x1f;
        if (v15 != 0) v13 = *(uint32_t*)(mips_r29 - 0x2c);
    } else {
        v13 = *(uint32_t*)(mips_r29 - 0x28);
        uint32_t v16 = v13 ^ 0x80000000;
        uint32_t v17 = ((v10 & v16) | ((v9 ^ v16 ^ 0xffffffff) & (v9 - v16))) >> 0x1f;
        if (v17 != 0) v13 = *(uint32_t*)(mips_r29 - 0x30);
    }
    int32_t v18 = v13 << 0x10;
    uint32_t v19 = 0;
    do {
        uint32_t v20 = v19 << 2;
        uint32_t v21 = (int16_t)*(uint16_t*)(mips_r29 - 0x40 + v20);
        uint32_t v22 = g_800bf808;
        *(uint32_t*)(mips_r29 - 0x58) = 0;
        uint32_t v23 = *(uint32_t*)(mips_r29 - 0x68 + v20 + 0x18);
        uint32_t v24 = v22 ^ v19;
        uint32_t v25 = (((v24 ^ 0xffffffff) & 1) | ((v24 ^ 1 ^ 0xffffffff) & (v24 - 1))) >> 0x1f;
        f_DrawTallMenuText((uint32_t)(v18 >> 16), v21, v25 << 1, v23, /*?*/ 0) /* arguments inferred */;
        v19 = v19 + 1;
        uint32_t v26 = v19 ^ 0x80000000;
        v27 = (((v26 ^ 0xffffffff) & 0x80000003) | ((v26 ^ 0x80000003 ^ 0xffffffff) & (v26 + 0x7ffffffd))) >> 0x1f;
    } while (v27 != 0);
    uint32_t v28 = v13 - 0x10;
    uint32_t v29 = *(uint32_t*)(mips_r29 - 0x40 + ((uint32_t)g_800bf808 << 2));
    f_DrawMenuSelectionCursor(v28, v29 + 4, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x20) = v13 - 0x20;
    *(uint16_t*)(mips_r29 - 0x1c) = ((0xa0 - v13) << 1) + 0x30;
    *(uint16_t*)(mips_r29 - 0x1a) = 0x40;
    uint16_t v30 = (uint32_t)*(uint16_t*)(mips_r29 - 0x40) - 4;
    *(uint16_t*)(mips_r29 - 0x1e) = v30;
    sub_8005019c(mips_r29 - 0x20, 0, 1, 1) /* arguments inferred */;
    return 0;
}

/* === 0x80111688 f_UpdateTrolleyRetryMenu [status=complete, insns=117/117, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_UpdateTrolleyRetryMenu() {
    extern uint8_t g_800bf808;
    extern uint16_t g_800e7e68;
    extern uint32_t g_800a2958, g_800a295c, g_800a2960;
    uint8_t v4;
    uint32_t v5, v20;
    uint32_t v1 = g_800e7e68;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if ((v1 & 0x4000) != 0) {
        uint32_t v2 = g_800bf808;
        return v2 + 1;
    }
    if ((v1 & 0x40) == 0) {
        if ((v1 & 0x10) != 0) {
            uint8_t v3 = g_800bf808;
            v4 = (uint32_t)v3 - 1;
            if (v3 != 0) {
                g_800bf808 = v4;
                f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            }
        }
        v5 = mips_r29 - 0x50;
    } else {
        uint8_t v6 = g_800bf808;
        if (v6 != 0) {
            v5 = mips_r29 - 0x50;
        } else {
            v4 = (uint32_t)v6 + 1;
            g_800bf808 = v4;
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            v5 = mips_r29 - 0x50;
        }
    }
    *(uint32_t*)(mips_r29 - 0x50) = g_800a2958;
    f_CalculateCenteredTextPositions(v5, 1, mips_r29 - 0x30) /* arguments inferred */;
    uint32_t v7 = (int16_t)*(uint16_t*)(mips_r29 - 0x30);
    *(uint32_t*)(mips_r29 - 0x58) = 0;
    f_DrawTallMenuText(v7, 0x70, 0, *(uint32_t*)(mips_r29 - 0x50), /*?*/ 0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x1e) = 0x6c;
    *(uint32_t*)(mips_r29 - 0x40) = 0x84;
    *(uint32_t*)(mips_r29 - 0x3c) = 0x98;
    *(uint16_t*)(mips_r29 - 0x20) = (uint32_t)*(uint16_t*)(mips_r29 - 0x30) - 0x10;
    uint32_t v8 = g_800a2960;
    uint32_t v9 = g_800a295c;
    *(uint16_t*)(mips_r29 - 0x1c) = ((0xa0 - *(uint32_t*)(mips_r29 - 0x30)) << 1) + 0x20;
    *(uint32_t*)(mips_r29 - 0x50) = v9;
    *(uint32_t*)(mips_r29 - 0x4c) = v8;
    uint32_t v10 = f_CalculateCenteredTextPositions(mips_r29 - 0x50, 2, mips_r29 - 0x30, v8) /* arguments inferred */;
    uint32_t v11 = 0;
    uint32_t v12 = 0;
    do {
        uint32_t v13 = mips_r29 - 0x68 + v11;
        uint32_t v14 = (int16_t)*(uint16_t*)(v13 + 0x38);
        uint32_t v15 = (int16_t)*(uint16_t*)(mips_r29 - 0x40 + v11);
        uint32_t v16 = g_800bf808;
        *(uint32_t*)(mips_r29 - 0x58) = 0;
        uint32_t v17 = v16 ^ v12;
        uint32_t v18 = (((v17 ^ 0xffffffff) & 1) | ((v17 ^ 1 ^ 0xffffffff) & (v17 - 1))) >> 0x1f;
        f_DrawTallMenuText(v14, v15, v18 << 1, *(uint32_t*)(v13 + 0x18), /*?*/ 0) /* arguments inferred */;
        v12 = v12 + 1;
        uint32_t v19 = v12 ^ 0x80000000;
        v20 = (((v19 ^ 0xffffffff) & 0x80000002) | ((v19 ^ 0x80000002 ^ 0xffffffff) & (v19 + 0x7ffffffe))) >> 0x1f;
        v11 = v12 << 2;
    } while (v20 != 0);
    uint32_t v21 = *(uint32_t*)(mips_r29 - 0x40 + ((uint32_t)g_800bf808 << 2));
    f_DrawMenuSelectionCursor(v10, v21 + 4, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x1a) = 0x40;
    sub_8005019c(mips_r29 - 0x20, 0, 1, 1) /* arguments inferred */;
    return 0;
}

/* === 0x8011185c f_RunTrolleyFinishMenuWorker [status=complete, insns=64/64, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_RunTrolleyFinishMenuWorker() {
    extern uint8_t g_1f800137, g_800bf80f, g_800bf80d, g_800bf839, g_800bf9fb, g_1f800136, g_800bf808;
    extern uint16_t g_800bf83a;
    extern uint32_t g_1f800138;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = g_1f800138;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint16_t v2 = *(uint16_t*)(v1 + 0x50);
    if (v2 == 0) {
        *(uint16_t*)(v1 + 0x50) = 1;
        g_1f800136 = 1;
        g_800bf808 = 0;
        return 0x800c0000;
    }
    if (v2 != 1) return 1;
    uint32_t v3 = f_UpdateTrolleyFinishMenu(v1) /* arguments inferred */;
    if (v3 == 0) return v3;
    if (v3 == 2) {
        uint8_t v4 = v3;
        g_1f800137 = v4;
        g_800bf80f = v4;
        g_800bf80d = 3;
        g_800bf839 = 0;
    } else if (v3 == 3) {
        g_800bf80f = 2;
        g_800bf80d = 0;
        uint8_t v5 = v3;
        g_800bf839 = v5;
        g_800bf83a = 0x104;
        g_800bf9fb = v5;
        uint32_t v6 = g_1f800138 + 0x50;
        uint32_t v7 = *(uint16_t*)v6;
        g_1f800137 = 2;
        *(uint16_t*)v6 = v7 + 1;
    }
    *(uint8_t*)(g_1f800138 + 0x6b) = 0;
    g_1f800136 = 0;
    *(uint16_t*)(g_1f800138 + 0x50) = 0;
    return 0x1f800000;
}

/* === 0x80111ccc sub_80111ccc [status=partial, insns=0/1, opaque=1] === */
void sub_80111ccc() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801120c4 sub_801120c4 [status=partial, insns=1/2, opaque=1] === */
void sub_801120c4() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801121ac sub_801121ac [status=partial, insns=0/1, opaque=1] === */
void sub_801121ac() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80112220 sub_80112220 [status=partial, insns=0/1, opaque=1] === */
void sub_80112220() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x80112b50 sub_80112b50 [status=partial, insns=0/1, opaque=1] === */
void sub_80112b50() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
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

/* === 0x80114320 sub_80114320 [status=partial, insns=0/2, opaque=2] === */
void sub_80114320() {
    __opaque("MIPS-I delay slot does not have a normal continuation", memory);
    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
}

/* === 0x8011460c sub_8011460c [status=partial, insns=0/1, opaque=1] === */
void sub_8011460c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801147cc sub_801147cc [status=partial, insns=1/2, opaque=1] === */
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

/* === 0x801162e8 sub_801162e8 [status=partial, insns=0/2, opaque=2] === */
void sub_801162e8() {
    __opaque("MIPS-I delay slot does not have a normal continuation", memory);
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x8011740c sub_8011740c [status=partial, insns=0/1, opaque=1] === */
void sub_8011740c() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x801178e4 sub_801178e4 [status=partial, insns=1/2, opaque=1] === */
void sub_801178e4() {
    __unknown_continuation(); /* opaque memory: unrecognized MIPS-I instruction */
}

/* === 0x8011b79c sub_8011b79c [status=partial, insns=0/2, opaque=2] === */
void sub_8011b79c() {
    __opaque("MIPS-I delay slot does not have a normal continuation", memory);
    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
}

