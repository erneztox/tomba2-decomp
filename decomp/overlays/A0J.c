/*
 * Tomba! 2 (USA, SCUS-94454) — A0J
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + A0J@0x80108f9c)
 * Range: 0x80108f9c..0x8010da18
 * Functions: 67 | Status: {'partial': 16, 'complete': 51}
 * Instructions: 5150/5373 exact (217 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 sub_80109024 [status=partial, insns=94/133, opaque=39] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109024() {
    extern uint8_t g_ffffc104, g_1f800137, g_800bf840;
    extern uint16_t g_1f80018e, g_1f80018c, g_1f80008c;
    uint32_t v7, v11;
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
    uint32_t v1 = (int8_t)g_ffffc104;
    *(uint32_t*)(unknown_mips_r29_801090bc - 0xc) = unknown_mips_r17_801090bc;
    *(uint32_t*)(unknown_mips_r29_801090bc - 4) = unknown_mips_r31_801090bc;
    *(uint32_t*)(unknown_mips_r29_801090bc - 8) = unknown_mips_r18_801090bc;
    *(uint32_t*)(unknown_mips_r29_801090bc - 0x10) = v1;
    uint32_t v2 = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r4_801090bc + 0x17e) & 0x8200;
    if (v2 != 0) return v2;
    if (f_TestActorCylinderOverlapWithRadius(/* unknown arguments */) == 0) return 1;
    *(uint8_t*)(unknown_mips_r5_801090bc + 0x2b) = 1;
    if (g_1f800137 == 0) {
        uint32_t v3 = 0 - (uint32_t)(int16_t)(*(uint16_t*)(unknown_mips_r5_801090bc + 0x36) - (uint32_t)*(uint16_t*)(unknown_mips_r4_801090bc + 0x36));
        uint32_t v4 = *(uint16_t*)(unknown_mips_r4_801090bc + 0x140) + 0xfffffc00;
        int32_t v5 = (*(uint16_t*)(unknown_mips_r5_801090bc + 0x2e) - (uint32_t)*(uint16_t*)(unknown_mips_r4_801090bc + 0x2e)) << 0x10;
        uint32_t v6 = ratan2(v3, (uint32_t)(v5 >> 16)) /* arguments inferred */;
        v7 = (int16_t)((v6 << 4) - (v4 << 4));
        if ((int32_t)v7 < 0) v7 = 0 - v7;
        uint32_t v8 = v7 ^ 0x80000000;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80001000) | ((v8 ^ 0x80001000 ^ 0xffffffff) & (v8 + 0x7ffff000))) >> 0x1f;
        if (v9 == 0) {
            uint32_t v10 = (uint32_t)*(uint16_t*)(unknown_mips_r4_801090bc + 0x140) + 0x400;
            v11 = (int16_t)((v6 << 4) - (v10 << 4));
            if ((int32_t)v11 < 0) v11 = 0 - v11;
            uint32_t v12 = v11 ^ 0x80000000;
            uint32_t v13 = (((v12 ^ 0xffffffff) & 0x80001000) | ((v12 ^ 0x80001000 ^ 0xffffffff) & (v12 + 0x7ffff000))) >> 0x1f;
            if (v13 != 0) {
                g_1f80018c = v10;
                g_1f80018e = 0x4200;
                g_800bf840 = 0x43;
            }
        } else {
            g_1f80018e = 0x4100;
            uint32_t v14 = *(uint16_t*)(unknown_mips_r4_801090bc + 0x140);
            g_800bf840 = 0x42;
            uint16_t v15 = v14 - 0x400;
            g_1f80018c = v15;
        }
    }
    uint32_t v16 = ((uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r4_801090bc + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r5_801090bc + 0x80) + 0x50) ^ 0x80000000;
    uint32_t v17 = g_1f80008c ^ 0x80000000;
    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
    if (v18 != 0) return 2;
    *(uint8_t*)(unknown_mips_r5_801090bc + 0x2b) = 2;
    return 2;
}

/* === 0x801090c4 sub_801090c4 [status=complete, insns=93/93, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801090c4(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_1f800137, g_800bf840;
    extern uint16_t g_1f80018e, g_1f80018c, g_1f80008c;
    uint32_t v7, v11;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x17e) & 0x8200;
    if (v1 != 0) return v1;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 0x80);
    if (f_TestActorCylinderOverlapWithRadius(mips_r4, mips_r5, v2 << 2) /* arguments inferred */ == 0) return 1;
    *(uint8_t*)(mips_r5 + 0x2b) = 1;
    if (g_1f800137 == 0) {
        uint32_t v3 = 0 - (uint32_t)(int16_t)(*(uint16_t*)(mips_r5 + 0x36) - (uint32_t)*(uint16_t*)(mips_r4 + 0x36));
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x140) + 0xfffffc00;
        int32_t v5 = (*(uint16_t*)(mips_r5 + 0x2e) - (uint32_t)*(uint16_t*)(mips_r4 + 0x2e)) << 0x10;
        uint32_t v6 = ratan2(v3, (uint32_t)(v5 >> 16)) /* arguments inferred */;
        v7 = (int16_t)((v6 << 4) - (v4 << 4));
        if ((int32_t)v7 < 0) v7 = 0 - v7;
        uint32_t v8 = v7 ^ 0x80000000;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80001000) | ((v8 ^ 0x80001000 ^ 0xffffffff) & (v8 + 0x7ffff000))) >> 0x1f;
        if (v9 == 0) {
            uint32_t v10 = (uint32_t)*(uint16_t*)(mips_r4 + 0x140) + 0x400;
            v11 = (int16_t)((v6 << 4) - (v10 << 4));
            if ((int32_t)v11 < 0) v11 = 0 - v11;
            uint32_t v12 = v11 ^ 0x80000000;
            uint32_t v13 = (((v12 ^ 0xffffffff) & 0x80001000) | ((v12 ^ 0x80001000 ^ 0xffffffff) & (v12 + 0x7ffff000))) >> 0x1f;
            if (v13 != 0) {
                g_1f80018c = v10;
                g_1f80018e = 0x4200;
                g_800bf840 = 0x43;
            }
        } else {
            g_1f80018e = 0x4100;
            uint32_t v14 = *(uint16_t*)(mips_r4 + 0x140);
            g_800bf840 = 0x42;
            uint16_t v15 = v14 - 0x400;
            g_1f80018c = v15;
        }
    }
    uint32_t v16 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x80) + 0x50) ^ 0x80000000;
    uint32_t v17 = g_1f80008c ^ 0x80000000;
    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
    if (v18 != 0) return 2;
    *(uint8_t*)(mips_r5 + 0x2b) = 2;
    return 2;
}

/* === 0x80109238 sub_80109238 [status=complete, insns=137/137, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109238() {
    extern uint8_t g_1f80015c, g_1f800183, g_1f800150, g_1f800182, g_1f800144;
    extern uint32_t g_1f800154, g_1f80013c;
    uint32_t v3, v9, v11, v14, v15, v20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    uint32_t v1 = g_1f800154;
    uint32_t v2 = g_1f80015c;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    g_1f800183 = g_1f80015c;
    if (g_1f80015c == 0) return v2;
    do {
        v3 = *(uint32_t*)v1;
        g_1f800183 = (uint32_t)g_1f800183 - 1;
        uint32_t v4 = *(uint8_t*)v3 & 2;
        v1 = v1 + 4;
        if (v4 == 0) {
            uint8_t v5 = *(uint8_t*)(v3 + 2);
            uint32_t v6 = v5 ^ 0x80000000;
            uint32_t v7 = (((v6 ^ 0xffffffff) & 0x80000002) | ((v6 ^ 0x80000002 ^ 0xffffffff) & (v6 + 0x7ffffffe))) >> 0x1f;
            if (v5 == 1) {
                uint32_t v8 = *(uint8_t*)(v3 + 3);
                if (v8 == v5) {
                    v9 = g_1f800150;
                    g_1f800182 = g_1f800150;
                    while (true) {
                        uint32_t v10 = v9 & 0xff;
                        if (v10 == 0) break;
                        v9 = g_1f800182 + 0xffffffff;
                        g_1f800182 = v9;
                    }
                    v11 = g_1f80013c;
                    g_1f800182 = g_1f800144;
                    if (g_1f800144 != 0) {
                        do {
                            uint32_t v12 = *(uint32_t*)v11;
                            g_1f800182 = (uint32_t)g_1f800182 - 1;
                            bool v13 = (uint32_t)*(uint8_t*)v12 & 1;
                            v11 = v11 + 4;
                            if (v13 != 0 && (v14 = *(uint8_t*)(v12 + 2)) == 8) f_SnapActorOntoCylinderTop(v3, v12) /* arguments inferred */;
                        } while (g_1f800182 != 0);
                    }
                }
            } else if (v7 == 0) {
                if (v5 == 4) {
                    v15 = g_1f800150;
                    g_1f800182 = g_1f800150;
                    goto L_801093ac;
                }
            } else if (v5 == 0) {
                v15 = g_1f800150;
                g_1f800182 = g_1f800150;
                goto L_801093ac;
            }
        }
        v2 = g_1f800183;
    L_80109434:
    } while (g_1f800183 != 0);
    return v2;
    while (true) {
    L_801093ac:
        uint32_t v16 = v15 & 0xff;
        if (v16 == 0) break;
        v15 = g_1f800182 + 0xffffffff;
        g_1f800182 = v15;
    }
    uint32_t v17 = g_1f80013c;
    g_1f800182 = g_1f800144;
    if (g_1f800144 != 0) {
        do {
            uint32_t v18 = *(uint32_t*)v17;
            g_1f800182 = (uint32_t)g_1f800182 - 1;
            bool v19 = (uint32_t)*(uint8_t*)v18 & 1;
            v17 = v17 + 4;
            if (v19 != 0 && (v20 = *(uint8_t*)(v18 + 2)) == 8) f_SnapActorOntoCylinderTop(v3, v18) /* arguments inferred */;
        } while (g_1f800182 != 0);
    }
    v2 = g_1f800183;
    goto L_80109434;
}

/* === 0x80109450 sub_80109450 [status=complete, insns=3/3, opaque=0] === */
void sub_80109450() {
}

/* === 0x8010945c sub_8010945c [status=complete, insns=81/81, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010945c() {
    extern uint8_t g_1f800144, g_1f800183, g_1f800182;
    extern uint32_t g_1f80013c, g_1f800148;
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    uint32_t v1 = g_1f80013c;
    uint8_t v2 = g_1f800144;
    uint32_t v3 = (int16_t)*(uint16_t*)0x1f800150;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    g_1f800183 = v2;
    if (v3 == 0) return v3;
    if (v2 == 0) return v2;
    do {
        uint32_t v4 = *(uint32_t*)v1;
        g_1f800183 = (uint32_t)g_1f800183 - 1;
        uint32_t v5 = *(uint8_t*)v4;
        v1 = v1 + 4;
        if (v5 != 2 && (v5 & 8) == 0) {
            v6 = g_1f800148;
            g_1f800182 = *(uint8_t*)0x1f800150;
            if (*(uint8_t*)0x1f800150 != 0) {
                do {
                    uint32_t v7 = *(uint32_t*)v6;
                    g_1f800182 = (uint32_t)g_1f800182 - 1;
                    bool v8 = (uint32_t)*(uint8_t*)v7 & 1;
                    v6 = v6 + 4;
                    if (v8 != 0) {
                        uint32_t v9 = *(uint8_t*)(v7 + 2);
                        if (v9 == 0xc || v9 == 0x1f) sub_8002421c(v4, v7) /* arguments inferred */;
                    }
                } while (g_1f800182 != 0);
            }
        }
        v3 = g_1f800183;
    } while (g_1f800183 != 0);
    return v3;
}

/* === 0x801095a0 sub_801095a0 [status=complete, insns=69/69, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_801095a0() {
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
                            if (v7 == 0xc) {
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

/* === 0x801096b4 f_DispatchGoldenTowerTombaContacts [status=partial, insns=194/194, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t f_DispatchGoldenTowerTombaContacts() {
    extern uint8_t g_800e7e80, g_1f800182, g_1f800150, g_800bf816, g_800e7fc5;
    extern uint16_t g_800bf812, g_800e7ee2, g_800e7eb2;
    extern uint32_t g_1f80013c, g_800e7fd8, g_1f800148, g_800f2738;
    uint8_t v19;
    uint32_t v10, v16, v17, v20, v23;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    f_PrepareTombaCollisionFrame(0x800e7e80) /* arguments inferred */;
    uint32_t v1 = g_800e7e80;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 8) | ((v1 ^ 8 ^ 0xffffffff) & (v1 - 8))) >> 0x1f;
    if (v2 != 0) {
        uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef7060);
        __jump_indirect(v3);
    }
    f_ResolveTombaClass5ActorContacts(0x800e7e80) /* arguments inferred */;
    uint32_t v4 = g_1f80013c;
    g_1f800182 = *(uint8_t*)0x1f800144;
    if (*(uint8_t*)0x1f800144 != 0) {
        do {
            uint32_t v5 = *(uint32_t*)v4;
            g_1f800182 = (uint32_t)g_1f800182 - 1;
            bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
            v4 = v4 + 4;
            if (v6 != 0) {
                uint32_t v7 = *(uint8_t*)(v5 + 0xc);
                if (v7 != 9) {
                    uint32_t v8 = *(uint8_t*)(v5 + 2);
                    if (v8 == 8) f_ResolveTombaType8ActorContact(0x800e7e80, v5) /* arguments inferred */;
                } else {
                    sub_801090c4(0x800e7e80, v5) /* arguments inferred */;
                }
            }
        } while (g_1f800182 != 0);
    }
    uint32_t v9 = (((g_800e7fd8 ^ 0xffffffff) & 2) | ((g_800e7fd8 ^ 2 ^ 0xffffffff) & (g_800e7fd8 - 2))) >> 0x1f;
    if (v9 != 0) {
        v10 = g_1f800148;
        g_1f800182 = g_1f800150;
        if (g_1f800150 != 0) {
            do {
                uint32_t v11 = *(uint32_t*)v10;
                g_1f800182 = (uint32_t)g_1f800182 - 1;
                bool v12 = (uint32_t)*(uint8_t*)v11 & 1;
                v10 = v10 + 4;
                if (v12 != 0) {
                    uint32_t v13 = *(uint8_t*)(v11 + 2);
                    uint32_t v14 = ((((v13 - 0xc) ^ 0xffffffff) & 0x14) | (((v13 - 0xc) ^ 0x14 ^ 0xffffffff) & (v13 - 0x20))) >> 0x1f;
                    if (v14 != 0) {
                        uint32_t v15 = *(uint32_t*)(((v13 - 0xc) << 2) - 0x7fef6ff0);
                        __jump_indirect(v15);
                    }
                }
            } while (g_1f800182 != 0);
            f_ResolveFlag40ActorClass5Contacts(/* unknown arguments */);
            v16 = (int16_t)*(uint16_t*)0x1f800144;
            goto L_8010997c;
        }
    }
    f_ResolveFlag40ActorClass5Contacts(/* unknown arguments */);
    v16 = (int16_t)*(uint16_t*)0x1f800144;
L_8010997c:
    if (v16 != 0) {
        v17 = g_800f2738;
        while (v17 != 0) {
            bool v18 = (uint32_t)*(uint8_t*)v17 & 1;
            if (v18 != 0 && (v19 = *(uint8_t*)(v17 + 0x2b)) == 0) {
                v20 = g_1f80013c;
                g_1f800182 = *(uint8_t*)0x1f800144;
                if (*(uint8_t*)0x1f800144 != 0) {
                    do {
                        uint32_t v21 = *(uint32_t*)v20;
                        g_1f800182 = (uint32_t)g_1f800182 - 1;
                        bool v22 = (uint32_t)*(uint8_t*)v21 & 1;
                        v20 = v20 + 4;
                        if (v22 != 0 && (v23 = *(uint8_t*)(v21 + 2)) == 8) f_ResolveActiveColliderConfiguredActorContact(v17, v21, 0x100) /* arguments inferred */;
                    } while (g_1f800182 != 0);
                }
            }
            v17 = *(uint32_t*)(v17 + 0x24);
        }
    }
    sub_801095a0(/* unknown arguments */);
    sub_80109238(/* unknown arguments */);
    sub_8010945c(/* unknown arguments */);
    int32_t v24 = g_800bf816;
    if (g_800bf816 == 0) return v24;
    uint32_t v25 = g_800bf812;
    bool v26 = (uint32_t)g_800e7fc5 & 1;
    v24 = v25 << 0x10;
    if (v26 != 0) return v24;
    uint32_t v27 = (uint32_t)(int16_t)g_800e7eb2 ^ 0x80000000;
    uint32_t v28 = ((uint32_t)(v24 >> 16) - (uint32_t)(int16_t)g_800e7ee2) ^ 0x80000000;
    uint32_t v29 = (((v27 ^ 0xffffffff) & v28) | ((v27 ^ v28 ^ 0xffffffff) & (v27 - v28))) >> 0x1f;
    uint32_t v30 = g_800e7ee2;
    v24 = v25 - v30;
    if (v29 != 0) return v24;
    g_800e7eb2 = v24;
    return f_ApplyTombaSupportedContactState(0x800e7e80, v25) /* arguments inferred */;
}

/* === 0x80109ad4 sub_80109ad4 [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109ad4(uint32_t mips_r4) {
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

/* === 0x80109b34 sub_80109b34 [status=complete, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109b34(uint32_t mips_r4) {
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

/* === 0x80109ba4 sub_80109ba4 [status=complete, insns=54/54, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109ba4(uint32_t mips_r4) {
    extern uint8_t g_1f800150, g_1f800182, g_1f800144;
    extern uint32_t g_1f80013c;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    uint32_t v1 = g_1f800150;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    while (true) {
        g_1f800182 = v1;
        uint32_t v2 = v1 & 0xff;
        if (v2 == 0) break;
        v1 = g_1f800182 + 0xffffffff;
    }
    uint32_t v3 = g_1f80013c;
    uint32_t v4 = g_1f800144;
    g_1f800182 = g_1f800144;
    if (g_1f800144 == 0) return v4;
    do {
        uint32_t v5 = *(uint32_t*)v3;
        g_1f800182 = (uint32_t)g_1f800182 - 1;
        bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
        v3 = v3 + 4;
        if (v6 != 0 && (v7 = *(uint8_t*)(v5 + 2)) == 8) f_SnapActorOntoCylinderTop(mips_r4, v5) /* arguments inferred */;
        v4 = g_1f800182;
    } while (g_1f800182 != 0);
    return v4;
}

/* === 0x80109c7c sub_80109c7c [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109c7c(uint32_t mips_r4) {
    extern uint8_t g_1f800144, g_1f800182;
    extern uint32_t g_1f80013c;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_1f80013c;
    uint32_t v2 = g_1f800144;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    g_1f800182 = g_1f800144;
    if (g_1f800144 == 0) return v2;
    do {
        uint32_t v3 = *(uint32_t*)v1;
        g_1f800182 = (uint32_t)g_1f800182 - 1;
        bool v4 = (uint32_t)*(uint8_t*)v3 & 1;
        v1 = v1 + 4;
        if (v4 != 0) {
            uint32_t v5 = *(uint8_t*)(v3 + 0xc);
            if (v5 != 9) {
                uint32_t v6 = *(uint8_t*)(v3 + 2);
                if (v6 == 8) f_ResolveTombaType8ActorContact(mips_r4, v3) /* arguments inferred */;
            } else {
                sub_801090c4(mips_r4, v3) /* arguments inferred */;
            }
        }
        v2 = g_1f800182;
    } while (g_1f800182 != 0);
    return v2;
}

/* === 0x80109d40 sub_80109d40 [status=partial, insns=50/50, opaque=0] === */
uint32_t sub_80109d40() {
    extern uint8_t g_1f800150, g_1f800182;
    extern uint32_t g_1f800148;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = g_1f800148;
    uint32_t v2 = g_1f800150;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    g_1f800182 = g_1f800150;
    if (g_1f800150 == 0) return v2;
    while (true) {
        uint32_t v3 = *(uint32_t*)v1;
        g_1f800182 = (uint32_t)g_1f800182 - 1;
        bool v4 = (uint32_t)*(uint8_t*)v3 & 1;
        v1 = v1 + 4;
        if (v4 != 0) {
            v5 = *(uint8_t*)(v3 + 2);
            uint32_t v6 = ((((v5 - 0xc) ^ 0xffffffff) & 0x14) | (((v5 - 0xc) ^ 0x14 ^ 0xffffffff) & (v5 - 0x20))) >> 0x1f;
            if (v6 != 0) break;
        }
        v2 = g_1f800182;
        if (g_1f800182 == 0) return v2;
    }
    uint32_t v7 = *(uint32_t*)(((v5 - 0xc) << 2) - 0x7fef6fa0);
    __jump_indirect(v7);
}

/* === 0x80109e40 sub_80109e40 [status=complete, insns=64/64, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109e40() {
    extern uint8_t g_1f800182;
    extern uint32_t g_800f2738, g_1f80013c;
    uint32_t v4, v7;
    uint32_t v1 = (int16_t)*(uint16_t*)0x1f800144;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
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
                v4 = g_1f80013c;
                v1 = *(uint8_t*)0x1f800144;
                g_1f800182 = *(uint8_t*)0x1f800144;
                if (*(uint8_t*)0x1f800144 != 0) {
                    do {
                        uint32_t v5 = *(uint32_t*)v4;
                        g_1f800182 = (uint32_t)g_1f800182 - 1;
                        bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
                        v4 = v4 + 4;
                        if (v6 != 0 && (v7 = *(uint8_t*)(v5 + 2)) == 8) f_ResolveActiveColliderConfiguredActorContact(v2, v5, 0x100) /* arguments inferred */;
                        v1 = g_1f800182;
                    } while (g_1f800182 != 0);
                }
            }
        }
        v2 = *(uint32_t*)(v2 + 0x24);
    } while (v2 != 0);
    return v1;
}

/* === 0x80109e48 sub_80109e48 [status=complete, insns=62/62, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void sub_80109e48() {
    extern uint8_t g_1f800144, g_1f800182;
    extern uint32_t g_800f2738, g_1f80013c;
    uint8_t v3;
    uint32_t v4, v7;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (mips_r2 == 0) return;
    uint32_t v1 = g_800f2738;
    while (v1 != 0) {
        uint32_t v2 = *(uint8_t*)v1 & 1;
        if (v2 != 0 && (v3 = *(uint8_t*)(v1 + 0x2b)) == 0) {
            v4 = g_1f80013c;
            g_1f800182 = g_1f800144;
            if (g_1f800144 != 0) {
                do {
                    uint32_t v5 = *(uint32_t*)v4;
                    g_1f800182 = (uint32_t)g_1f800182 - 1;
                    bool v6 = (uint32_t)*(uint8_t*)v5 & 1;
                    v4 = v4 + 4;
                    if (v6 != 0 && (v7 = *(uint8_t*)(v5 + 2)) == 8) f_ResolveActiveColliderConfiguredActorContact(v1, v5, 0x100) /* arguments inferred */;
                } while (g_1f800182 != 0);
            }
        }
        v1 = *(uint32_t*)(v1 + 0x24);
    }
}

/* === 0x80109f40 sub_80109f40 [status=complete, insns=4/4, opaque=0] === */
uint32_t sub_80109f40() {
    extern uint32_t g_1f800080;
    return g_1f800080;
}

/* === 0x80109f50 f_InitializeGoldenTowerTombaState [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_InitializeGoldenTowerTombaState(uint32_t mips_r4) {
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

/* === 0x80109fb4 f_UpdateGoldenTowerAreaCamera [status=complete, insns=66/66, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t f_UpdateGoldenTowerAreaCamera(uint32_t mips_r4) {
    extern uint8_t g_1f800137, g_800e7eaa;
    extern uint16_t g_1f8000ee, g_1f8000d2, g_1f8000d6, g_1f8000da, g_800e7eae, g_800e7eb2, g_800e7eb6;
    uint32_t v2, v3, v4, v5;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    if (v1 == 0) {
        *(uint16_t*)(mips_r4 + 0x56) = 0;
        g_1f8000ee = 0xf542;
        *(uint8_t*)(mips_r4 + 2) = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
        g_1f8000d2 = 0xf05;
        g_1f8000d6 = 0xf8f4;
        g_1f8000da = 0x128c;
        v2 = g_1f800137;
        if (v2 == 1) {
            v3 = 1;
        } else {
            v4 = *(uint8_t*)(mips_r4 + 0x64) & 0x7f;
            *(uint8_t*)(mips_r4 + 0x64) = v4;
            v5 = g_800e7eaa;
            v3 = v4 | 0x80;
            if (v5 == 9) {
                *(uint8_t*)(mips_r4 + 0x64) = v3;
                *(uint16_t*)(mips_r4 + 0xa) = g_800e7eae;
                *(uint16_t*)(mips_r4 + 0xe) = g_800e7eb2;
                *(uint16_t*)(mips_r4 + 0x12) = g_800e7eb6;
                f_ApproachCameraPositionAndRebuildView(mips_r4, 0x800e7eac, v4) /* arguments inferred */;
                *(uint16_t*)(mips_r29 - 0x16) = 0xf05;
                *(uint16_t*)(mips_r29 - 0x12) = 0xf8f4;
                *(uint16_t*)(mips_r29 - 0xe) = 0x128c;
                v3 = f_ApproachFixedPosition3D(0x1f8000d0, mips_r29 - 0x18, 0xe0) /* arguments inferred */;
            }
        }
        return v3;
    }
    if (v1 == 1) {
        v2 = g_1f800137;
        if (v2 == 1) {
            v3 = 1;
        } else {
            v4 = *(uint8_t*)(mips_r4 + 0x64) & 0x7f;
            *(uint8_t*)(mips_r4 + 0x64) = v4;
            v5 = g_800e7eaa;
            v3 = v4 | 0x80;
            if (v5 == 9) {
                *(uint8_t*)(mips_r4 + 0x64) = v3;
                *(uint16_t*)(mips_r4 + 0xa) = g_800e7eae;
                *(uint16_t*)(mips_r4 + 0xe) = g_800e7eb2;
                *(uint16_t*)(mips_r4 + 0x12) = g_800e7eb6;
                f_ApproachCameraPositionAndRebuildView(mips_r4, 0x800e7eac, v4) /* arguments inferred */;
                *(uint16_t*)(mips_r29 - 0x16) = 0xf05;
                *(uint16_t*)(mips_r29 - 0x12) = 0xf8f4;
                *(uint16_t*)(mips_r29 - 0xe) = 0x128c;
                v3 = f_ApproachFixedPosition3D(0x1f8000d0, mips_r29 - 0x18, 0xe0) /* arguments inferred */;
            }
        }
        return v3;
    }
    return 0x1f800000;
}

/* === 0x8010a0bc f_EnterGoldenTowerWeaponlessInterior [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_EnterGoldenTowerWeaponlessInterior() {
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

/* === 0x8010a11c f_LeaveGoldenTowerWeaponlessInterior [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_LeaveGoldenTowerWeaponlessInterior() {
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

/* === 0x8010a174 f_SpawnGoldenTowerActorsFromPlacementTable [status=complete, insns=94/94, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SpawnGoldenTowerActorsFromPlacementTable(uint32_t mips_r4, uint32_t mips_r5) {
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
    uint32_t v1 = *(uint32_t*)((mips_r5 << 2) - 0x7fef2afc);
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

/* === 0x8010a2ec f_UpdateGoldenTowerSceneController [status=complete, insns=48/48, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t f_UpdateGoldenTowerSceneController(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (f_UpdateInteriorSceneHandoff(mips_r4) /* arguments inferred */ != 0) {
            uint32_t v4 = *(uint8_t*)(mips_r4 + 3);
            f_SpawnGoldenTowerActorsFromPlacementTable(mips_r4, v4) /* arguments inferred */;
        }
        return f_PruneRetiredInteriorSceneChildren(mips_r4) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 == 2) return 3;
        if (v1 == 3) {
            return f_SetCommonAudioMixTarget(mips_r4) /* arguments inferred */;
        }
        return 3;
    }
    if (v1 != 0) return v3;
    *(uint8_t*)(mips_r4 + 4) = 1;
    f_SpawnGoldenTowerActorsFromPlacementTable(mips_r4, 0) /* arguments inferred */;
    f_ConfigureSoundEffectVoicePartitions(0) /* arguments inferred */;
    return f_RefreshSoundEffectHandleLifetime_80075d24(0x1fff) /* arguments inferred */;
}

/* === 0x8010a3ac sub_8010a3ac [status=partial, insns=167/188, opaque=21] === */
uint32_t sub_8010a3ac(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v12, v14, v15, v16, v18, v33, v34, v37, v38;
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
        *(uint32_t*)(unknown_mips_r8_8010a400 - 0x20) = *(uint32_t*)unknown_mips_r13_8010a400;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010a410 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010a410 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010a410 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010a410 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010a430 = unknown_mips_r12_8010a430;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a430 < 0) {
            v1 = unknown_mips_r10_8010a430;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010a44c - 0x14) = unknown_mips_r3_8010a44c & unknown_mips_r15_8010a44c;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a458 <= 0) {
                v1 = unknown_mips_r10_8010a458;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_8010a4c0:
                    if (v6 != 0) {
                        *(uint32_t*)(unknown_mips_r8_8010a474 - 8) = (unknown_mips_r3_8010a474 << 4) & unknown_mips_r15_8010a474;
                    L_8010a508:
                        if ((unknown_mips_r3_8010a474 >> 0x18) == 1) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)unknown_mips_r29_8010a530;
                            v8 = *(uint32_t*)(unknown_mips_r29_8010a530 + 4);
                            uint32_t v9 = v8 ^ 0x80000000;
                            uint32_t v10 = v7 ^ 0x80000000;
                            uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                            if (v11 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_8010a530 + 8);
                                uint32_t v13 = v12 ^ 0x80000000;
                                v14 = (((v13 ^ 0xffffffff) & v9) | ((v13 ^ v9 ^ 0xffffffff) & (v13 - v9))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_8010a530 + 8);
                                uint32_t v17 = v16 ^ 0x80000000;
                                v18 = (((v17 ^ 0xffffffff) & v10) | ((v17 ^ v10 ^ 0xffffffff) & (v17 - v10))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010a584 = v15;
                        } else if ((unknown_mips_r3_8010a474 >> 0x18) == 2) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0xc);
                            v8 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x10);
                            uint32_t v19 = v7 ^ 0x80000000;
                            uint32_t v20 = v19 ^ 0xffffffff;
                            uint32_t v21 = v8 ^ 0x80000000;
                            uint32_t v22 = ((v20 & v21) | ((v19 ^ v21 ^ 0xffffffff) & (v19 - v21))) >> 0x1f;
                            if (v22 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x14);
                                uint32_t v23 = v12 ^ 0x80000000;
                                v14 = (((v21 ^ 0xffffffff) & v23) | ((v21 ^ v23 ^ 0xffffffff) & (v21 - v23))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x14);
                                uint32_t v24 = v16 ^ 0x80000000;
                                v18 = ((v20 & v24) | ((v19 ^ v24 ^ 0xffffffff) & (v19 - v24))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010a584 = v15;
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        }
                        uint32_t v25 = *(uint32_t*)unknown_mips_r9_8010a5d4;
                        uint32_t v26 = ((((v25 + 0x1df) ^ 0xffffffff) & 0x1b7) | (((v25 + 0x1df) ^ 0x1b7 ^ 0xffffffff) & (v25 + 0x28))) >> 0x1f;
                        *(uint32_t*)unknown_mips_r9_8010a5d4 = v25 + 0x50;
                        if (v26 != 0) *(uint32_t*)unknown_mips_r9_8010a5d4 = 0x28;
                        uint32_t v27 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010a5d4 >> 10);
                        uint32_t v28 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010a5d4, v27 & 0x1f) + (v27 << 9);
                        *(uint32_t*)unknown_mips_r9_8010a5d4 = v28;
                        uint32_t v29 = ((((v28 - 4) ^ 0xffffffff) & 0x7fc) | (((v28 - 4) ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
                        if (v29 == 0) *(uint32_t*)unknown_mips_r9_8010a5d4 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010a5d4 < 0) {
                            v1 = unknown_mips_r10_8010a5d4;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010a5d4 = *(uint16_t*)unknown_mips_r11_8010a5d4;
                            uint32_t v30 = unknown_mips_r5_8010a5d4 + (*(uint32_t*)unknown_mips_r9_8010a5d4 << 2);
                            *(uint32_t*)unknown_mips_r10_8010a5d4 = *(uint32_t*)v30 | 0x9000000;
                            *(uint32_t*)v30 = unknown_mips_r10_8010a5d4;
                            v1 = unknown_mips_r10_8010a5d4 + 0x28;
                        }
                    } else {
                        uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0xe);
                        uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                        if (v32 != 0 || (v33 = *(uint16_t*)(unknown_mips_r8_8010a474 - 2), v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f, v34 != 0)) {
                            *(uint32_t*)(unknown_mips_r8_8010a474 - 8) = (unknown_mips_r3_8010a474 << 4) & unknown_mips_r15_8010a474;
                            goto L_8010a508;
                        }
                        v1 = unknown_mips_r10_8010a474;
                    }
                } else {
                    uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x10);
                    uint32_t v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f;
                    if (v36 != 0 || (v37 = *(uint16_t*)(unknown_mips_r8_8010a474 - 4), v38 = (((v37 ^ 0xffffffff) & 0x140) | ((v37 ^ 0x140 ^ 0xffffffff) & (v37 - 0x140))) >> 0x1f, v38 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_8010a4c0;
                    }
                    v1 = unknown_mips_r10_8010a474;
                }
            }
        }
        v2 = unknown_mips_r13_8010a430 + 0x24;
    } while (unknown_mips_r6_8010a430 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010a3dc sub_8010a3dc [status=partial, insns=155/176, opaque=21] === */
uint32_t sub_8010a3dc() {
    extern uint32_t g_800bf544;
    uint32_t v1, v4, v5, v6, v7, v11, v13, v14, v15, v17, v32, v33, v36, v37;
    do {
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010a400 - 0x20) = *(uint32_t*)unknown_mips_r13_8010a400;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010a410 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010a410 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010a410 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010a410 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010a430 = unknown_mips_r12_8010a430;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a430 < 0) {
            v1 = unknown_mips_r10_8010a430;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010a44c - 0x14) = unknown_mips_r3_8010a44c & unknown_mips_r15_8010a44c;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a458 <= 0) {
                v1 = unknown_mips_r10_8010a458;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v2 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1c);
                uint32_t v3 = (((v2 ^ 0xffffffff) & 0x140) | ((v2 ^ 0x140 ^ 0xffffffff) & (v2 - 0x140))) >> 0x1f;
                if (v3 != 0) {
                    v4 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1a);
                    v5 = (((v4 ^ 0xffffffff) & 0xf0) | ((v4 ^ 0xf0 ^ 0xffffffff) & (v4 - 0xf0))) >> 0x1f;
                L_8010a4c0:
                    if (v5 != 0) {
                        *(uint32_t*)(unknown_mips_r8_8010a474 - 8) = (unknown_mips_r3_8010a474 << 4) & unknown_mips_r15_8010a474;
                    L_8010a508:
                        if ((unknown_mips_r3_8010a474 >> 0x18) == 1) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v6 = *(uint32_t*)unknown_mips_r29_8010a530;
                            v7 = *(uint32_t*)(unknown_mips_r29_8010a530 + 4);
                            uint32_t v8 = v7 ^ 0x80000000;
                            uint32_t v9 = v6 ^ 0x80000000;
                            uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                            if (v10 == 0) {
                                v11 = *(uint32_t*)(unknown_mips_r29_8010a530 + 8);
                                uint32_t v12 = v11 ^ 0x80000000;
                                v13 = (((v12 ^ 0xffffffff) & v8) | ((v12 ^ v8 ^ 0xffffffff) & (v12 - v8))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)v11 >> 2);
                                if (v13 != 0) {
                                    v6 = v7;
                                    v14 = (uint32_t)((int32_t)v6 >> 2);
                                }
                            } else {
                                v15 = *(uint32_t*)(unknown_mips_r29_8010a530 + 8);
                                uint32_t v16 = v15 ^ 0x80000000;
                                v17 = (((v16 ^ 0xffffffff) & v9) | ((v16 ^ v9 ^ 0xffffffff) & (v16 - v9))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)v15 >> 2);
                                if (v17 != 0) v14 = (uint32_t)((int32_t)v6 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010a584 = v14;
                        } else if ((unknown_mips_r3_8010a474 >> 0x18) == 2) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v6 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0xc);
                            v7 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x10);
                            uint32_t v18 = v6 ^ 0x80000000;
                            uint32_t v19 = v18 ^ 0xffffffff;
                            uint32_t v20 = v7 ^ 0x80000000;
                            uint32_t v21 = ((v19 & v20) | ((v18 ^ v20 ^ 0xffffffff) & (v18 - v20))) >> 0x1f;
                            if (v21 == 0) {
                                v11 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x14);
                                uint32_t v22 = v11 ^ 0x80000000;
                                v13 = (((v20 ^ 0xffffffff) & v22) | ((v20 ^ v22 ^ 0xffffffff) & (v20 - v22))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)v11 >> 2);
                                if (v13 != 0) {
                                    v6 = v7;
                                    v14 = (uint32_t)((int32_t)v6 >> 2);
                                }
                            } else {
                                v15 = *(uint32_t*)(unknown_mips_r29_8010a584 + 0x14);
                                uint32_t v23 = v15 ^ 0x80000000;
                                v17 = ((v19 & v23) | ((v18 ^ v23 ^ 0xffffffff) & (v18 - v23))) >> 0x1f;
                                v14 = (uint32_t)((int32_t)v15 >> 2);
                                if (v17 != 0) v14 = (uint32_t)((int32_t)v6 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010a584 = v14;
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        }
                        uint32_t v24 = *(uint32_t*)unknown_mips_r9_8010a5d4;
                        uint32_t v25 = ((((v24 + 0x1df) ^ 0xffffffff) & 0x1b7) | (((v24 + 0x1df) ^ 0x1b7 ^ 0xffffffff) & (v24 + 0x28))) >> 0x1f;
                        *(uint32_t*)unknown_mips_r9_8010a5d4 = v24 + 0x50;
                        if (v25 != 0) *(uint32_t*)unknown_mips_r9_8010a5d4 = 0x28;
                        uint32_t v26 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010a5d4 >> 10);
                        uint32_t v27 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010a5d4, v26 & 0x1f) + (v26 << 9);
                        *(uint32_t*)unknown_mips_r9_8010a5d4 = v27;
                        uint32_t v28 = ((((v27 - 4) ^ 0xffffffff) & 0x7fc) | (((v27 - 4) ^ 0x7fc ^ 0xffffffff) & (v27 - 0x800))) >> 0x1f;
                        if (v28 == 0) *(uint32_t*)unknown_mips_r9_8010a5d4 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010a5d4 < 0) {
                            v1 = unknown_mips_r10_8010a5d4;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010a5d4 = *(uint16_t*)unknown_mips_r11_8010a5d4;
                            uint32_t v29 = unknown_mips_r5_8010a5d4 + (*(uint32_t*)unknown_mips_r9_8010a5d4 << 2);
                            *(uint32_t*)unknown_mips_r10_8010a5d4 = *(uint32_t*)v29 | 0x9000000;
                            *(uint32_t*)v29 = unknown_mips_r10_8010a5d4;
                            v1 = unknown_mips_r10_8010a5d4 + 0x28;
                        }
                    } else {
                        uint32_t v30 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0xe);
                        uint32_t v31 = (((v30 ^ 0xffffffff) & 0xf0) | ((v30 ^ 0xf0 ^ 0xffffffff) & (v30 - 0xf0))) >> 0x1f;
                        if (v31 != 0 || (v32 = *(uint16_t*)(unknown_mips_r8_8010a474 - 2), v33 = (((v32 ^ 0xffffffff) & 0xf0) | ((v32 ^ 0xf0 ^ 0xffffffff) & (v32 - 0xf0))) >> 0x1f, v33 != 0)) {
                            *(uint32_t*)(unknown_mips_r8_8010a474 - 8) = (unknown_mips_r3_8010a474 << 4) & unknown_mips_r15_8010a474;
                            goto L_8010a508;
                        }
                        v1 = unknown_mips_r10_8010a474;
                    }
                } else {
                    uint32_t v34 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x10);
                    uint32_t v35 = (((v34 ^ 0xffffffff) & 0x140) | ((v34 ^ 0x140 ^ 0xffffffff) & (v34 - 0x140))) >> 0x1f;
                    if (v35 != 0 || (v36 = *(uint16_t*)(unknown_mips_r8_8010a474 - 4), v37 = (((v36 ^ 0xffffffff) & 0x140) | ((v36 ^ 0x140 ^ 0xffffffff) & (v36 - 0x140))) >> 0x1f, v37 != 0)) {
                        v4 = *(uint16_t*)(unknown_mips_r8_8010a474 - 0x1a);
                        v5 = (((v4 ^ 0xffffffff) & 0xf0) | ((v4 ^ 0xf0 ^ 0xffffffff) & (v4 - 0xf0))) >> 0x1f;
                        goto L_8010a4c0;
                    }
                    v1 = unknown_mips_r10_8010a474;
                }
            }
        }
    } while (unknown_mips_r6_8010a430 != 0);
    g_800bf544 = v1;
    return unknown_mips_r13_8010a430 + 0x24;
}

/* === 0x8010a69c sub_8010a69c [status=partial, insns=197/225, opaque=28] === */
uint32_t sub_8010a69c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v11, v17, v18, v36, v37, v38, v39, v42, v43, v44, v45;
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
        *(uint32_t*)(unknown_mips_r8_8010a6f4 - 0x2c) = *(uint32_t*)unknown_mips_r13_8010a6f4 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010a70c - 0x20) = (unknown_mips_r3_8010a70c << 4) & unknown_mips_r15_8010a70c;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010a720 = unknown_mips_r12_8010a720;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a720 < 0) {
            v1 = unknown_mips_r10_8010a720;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010a73c - 0x24) = *(uint32_t*)(unknown_mips_r11_8010a73c - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a74c <= 0) {
                v1 = unknown_mips_r10_8010a74c;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010a778 - 0x14) = unknown_mips_r3_8010a778 & unknown_mips_r15_8010a778;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010a784 - 8) = (unknown_mips_r3_8010a784 << 4) & unknown_mips_r15_8010a784;
                *(uint32_t*)(unknown_mips_r8_8010a784 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010a784 - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010a7a0 = unknown_mips_r12_8010a7a0;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010a7a0 < 0) {
                    v1 = unknown_mips_r10_8010a7a0;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_8010a81c:
                        if (v6 != 0) {
                        L_8010a868:
                            if ((unknown_mips_r3_8010a7bc >> 0x18) == 1) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_8010a898 + 4);
                                uint32_t v8 = v7 ^ 0x80000000;
                                uint32_t v9 = *(uint32_t*)unknown_mips_r29_8010a898 ^ 0x80000000;
                                uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                                if (v10 != 0) v7 = *(uint32_t*)unknown_mips_r29_8010a898;
                                v11 = *(uint32_t*)(unknown_mips_r29_8010a898 + 0xc);
                                uint32_t v12 = v11 ^ 0x80000000;
                                uint32_t v13 = v12 ^ 0xffffffff;
                                uint32_t v14 = *(uint32_t*)(unknown_mips_r29_8010a898 + 8) ^ 0x80000000;
                                uint32_t v15 = ((v13 & v14) | ((v12 ^ v14 ^ 0xffffffff) & (v12 - v14))) >> 0x1f;
                                uint32_t v16 = v7 ^ 0x80000000;
                                v17 = ((v13 & v16) | ((v12 ^ v16 ^ 0xffffffff) & (v12 - v16))) >> 0x1f;
                                if (v15 != 0) {
                                    v17 = (((v14 ^ 0xffffffff) & v16) | ((v14 ^ v16 ^ 0xffffffff) & (v14 - v16))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_8010a898 + 8);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010a8f4 = v18;
                            } else if ((unknown_mips_r3_8010a7bc >> 0x18) == 2) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x14);
                                uint32_t v19 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x10) ^ 0x80000000;
                                uint32_t v20 = v7 ^ 0x80000000;
                                uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                                if (v21 != 0) v7 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x10);
                                v11 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x1c);
                                uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x18) ^ 0x80000000;
                                uint32_t v23 = v11 ^ 0x80000000;
                                uint32_t v24 = (((v22 ^ 0xffffffff) & v23) | ((v22 ^ v23 ^ 0xffffffff) & (v22 - v23))) >> 0x1f;
                                uint32_t v25 = v7 ^ 0x80000000;
                                uint32_t v26 = v25 ^ 0xffffffff;
                                v17 = ((v26 & v23) | ((v25 ^ v23 ^ 0xffffffff) & (v25 - v23))) >> 0x1f;
                                if (v24 != 0) {
                                    v17 = ((v26 & v22) | ((v25 ^ v22 ^ 0xffffffff) & (v25 - v22))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_8010a8f4 + 0x18);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010a8f4 = v18;
                            } else {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            }
                            uint32_t v27 = *(uint32_t*)unknown_mips_r9_8010a950;
                            uint32_t v28 = ((((v27 + 0x1df) ^ 0xffffffff) & 0x1b7) | (((v27 + 0x1df) ^ 0x1b7 ^ 0xffffffff) & (v27 + 0x28))) >> 0x1f;
                            *(uint32_t*)unknown_mips_r9_8010a950 = v27 + 0x50;
                            if (v28 != 0) *(uint32_t*)unknown_mips_r9_8010a950 = 0x28;
                            uint32_t v29 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010a950 >> 10);
                            uint32_t v30 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010a950, v29 & 0x1f) + (v29 << 9);
                            *(uint32_t*)unknown_mips_r9_8010a950 = v30;
                            uint32_t v31 = ((((v30 - 4) ^ 0xffffffff) & 0x7fc) | (((v30 - 4) ^ 0x7fc ^ 0xffffffff) & (v30 - 0x800))) >> 0x1f;
                            if (v31 == 0) *(uint32_t*)unknown_mips_r9_8010a950 = 0xffffffff;
                            if ((int32_t)*(uint32_t*)unknown_mips_r9_8010a950 < 0) {
                                v1 = unknown_mips_r10_8010a950;
                            } else {
                                uint32_t v32 = *(uint32_t*)unknown_mips_r11_8010a950;
                                *(uint32_t*)(unknown_mips_r8_8010a950 - 0xc) = v32;
                                *(uint32_t*)unknown_mips_r8_8010a950 = v32 >> 0x10;
                                uint32_t v33 = unknown_mips_r5_8010a950 + (*(uint32_t*)unknown_mips_r9_8010a950 << 2);
                                *(uint32_t*)unknown_mips_r10_8010a950 = *(uint32_t*)v33 | 0xc000000;
                                *(uint32_t*)v33 = unknown_mips_r10_8010a950;
                                v1 = unknown_mips_r10_8010a950 + 0x34;
                            }
                        } else {
                            uint32_t v34 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x1a);
                            uint32_t v35 = (((v34 ^ 0xffffffff) & 0xf0) | ((v34 ^ 0xf0 ^ 0xffffffff) & (v34 - 0xf0))) >> 0x1f;
                            if (v35 != 0 || (v36 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0xe), v37 = (((v36 ^ 0xffffffff) & 0xf0) | ((v36 ^ 0xf0 ^ 0xffffffff) & (v36 - 0xf0))) >> 0x1f, v37 != 0) || (v38 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 2), v39 = (((v38 ^ 0xffffffff) & 0xf0) | ((v38 ^ 0xf0 ^ 0xffffffff) & (v38 - 0xf0))) >> 0x1f, v39 != 0)) goto L_8010a868;
                            v1 = unknown_mips_r10_8010a7bc;
                        }
                    } else {
                        uint32_t v40 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x1c);
                        uint32_t v41 = (((v40 ^ 0xffffffff) & 0x140) | ((v40 ^ 0x140 ^ 0xffffffff) & (v40 - 0x140))) >> 0x1f;
                        if (v41 != 0 || (v42 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x10), v43 = (((v42 ^ 0xffffffff) & 0x140) | ((v42 ^ 0x140 ^ 0xffffffff) & (v42 - 0x140))) >> 0x1f, v43 != 0) || (v44 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 4), v45 = (((v44 ^ 0xffffffff) & 0x140) | ((v44 ^ 0x140 ^ 0xffffffff) & (v44 - 0x140))) >> 0x1f, v45 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_8010a7bc - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_8010a81c;
                        }
                        v1 = unknown_mips_r10_8010a7bc;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_8010a720 + 0x2c;
    } while (unknown_mips_r6_8010a720 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010aa20 sub_8010aa20 [status=partial, insns=56/64, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010aa20(uint32_t mips_r4) {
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
    v1 = (((unknown_mips_r17_8010aab0 ^ 0xffffffff) & unknown_mips_r19_8010aab0) | ((unknown_mips_r17_8010aab0 ^ unknown_mips_r19_8010aab0 ^ 0xffffffff) & (unknown_mips_r17_8010aab0 - unknown_mips_r19_8010aab0))) >> 0x1f;
    if (v1 == 0) return v1;
    uint32_t v2 = unknown_mips_r17_8010aab0;
    do {
        uint32_t v3 = *(uint16_t*)v2;
        v2 = v2 + 2;
        uint32_t v4 = unknown_mips_r20_8010aab0 + (v3 << 2) + 4;
        sub_8010a69c(sub_8010a3ac(v4) /* arguments inferred */) /* arguments inferred */;
        v1 = (((v2 ^ 0xffffffff) & unknown_mips_r19_8010aab0) | ((v2 ^ unknown_mips_r19_8010aab0 ^ 0xffffffff) & (v2 - unknown_mips_r19_8010aab0))) >> 0x1f;
    } while (v1 != 0);
    return v1;
}

/* === 0x8010ab20 sub_8010ab20 [status=partial, insns=151/169, opaque=18] === */
uint32_t sub_8010ab20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v13, v15, v16, v17, v19, v31, v32, v35, v36;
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
        *(uint32_t*)(unknown_mips_r8_8010ab74 - 0x20) = *(uint32_t*)unknown_mips_r13_8010ab74;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010ab84 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010ab84 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010ab84 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010ab84 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010aba4 = unknown_mips_r12_8010aba4;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010aba4 < 0) {
            v1 = unknown_mips_r10_8010aba4;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010abc0 - 0x14) = unknown_mips_r3_8010abc0 & unknown_mips_r15_8010abc0;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010abcc <= 0) {
                v1 = unknown_mips_r10_8010abcc;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_8010ac34:
                    if (v6 != 0) {
                    L_8010ac6c:
                        *(uint32_t*)(unknown_mips_r8_8010abe8 - 8) = (unknown_mips_r3_8010abe8 << 4) & unknown_mips_r15_8010abe8;
                        if ((unknown_mips_r3_8010abe8 >> 0x18) == 0) {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        } else {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            if (unknown_mips_r3_8010ac84 != 1) {
                                v7 = *(uint32_t*)unknown_mips_r29_8010ac84;
                                v8 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 4);
                                uint32_t v9 = v7 ^ 0x80000000;
                                uint32_t v10 = v9 ^ 0xffffffff;
                                uint32_t v11 = v8 ^ 0x80000000;
                                uint32_t v12 = ((v10 & v11) | ((v9 ^ v11 ^ 0xffffffff) & (v9 - v11))) >> 0x1f;
                                if (v12 == 0) {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                    uint32_t v14 = v13 ^ 0x80000000;
                                    v15 = (((v11 ^ 0xffffffff) & v14) | ((v11 ^ v14 ^ 0xffffffff) & (v11 - v14))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v13 >> 2);
                                    if (v15 != 0) {
                                        v7 = v8;
                                        v16 = (uint32_t)((int32_t)v7 >> 2);
                                    }
                                } else {
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                    uint32_t v18 = v17 ^ 0x80000000;
                                    v19 = ((v10 & v18) | ((v9 ^ v18 ^ 0xffffffff) & (v9 - v18))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v17 >> 2);
                                    if (v19 != 0) v16 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v7 = *(uint32_t*)unknown_mips_r29_8010ac84;
                                v8 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 4);
                                uint32_t v20 = v8 ^ 0x80000000;
                                uint32_t v21 = v7 ^ 0x80000000;
                                uint32_t v22 = (((v20 ^ 0xffffffff) & v21) | ((v20 ^ v21 ^ 0xffffffff) & (v20 - v21))) >> 0x1f;
                                if (v22 == 0) {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                    uint32_t v23 = v13 ^ 0x80000000;
                                    v15 = (((v23 ^ 0xffffffff) & v20) | ((v23 ^ v20 ^ 0xffffffff) & (v23 - v20))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v13 >> 2);
                                    if (v15 != 0) {
                                        v7 = v8;
                                        v16 = (uint32_t)((int32_t)v7 >> 2);
                                    }
                                } else {
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                    uint32_t v24 = v17 ^ 0x80000000;
                                    v19 = (((v24 ^ 0xffffffff) & v21) | ((v24 ^ v21 ^ 0xffffffff) & (v24 - v21))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v17 >> 2);
                                    if (v19 != 0) v16 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            }
                            *(uint32_t*)unknown_mips_r9_8010ac84 = v16;
                        }
                        uint32_t v25 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010ac84 >> 10);
                        uint32_t v26 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010ac84, v25 & 0x1f) + (v25 << 9);
                        *(uint32_t*)unknown_mips_r9_8010ac84 = v26;
                        uint32_t v27 = ((((v26 - 4) ^ 0xffffffff) & 0x7fc) | (((v26 - 4) ^ 0x7fc ^ 0xffffffff) & (v26 - 0x800))) >> 0x1f;
                        if (v27 == 0) *(uint32_t*)unknown_mips_r9_8010ac84 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010ac84 < 0) {
                            v1 = unknown_mips_r10_8010ac84;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010ac84 = *(uint16_t*)unknown_mips_r11_8010ac84;
                            uint32_t v28 = unknown_mips_r5_8010ac84 + (*(uint32_t*)unknown_mips_r9_8010ac84 << 2);
                            *(uint32_t*)unknown_mips_r10_8010ac84 = *(uint32_t*)v28 | 0x9000000;
                            *(uint32_t*)v28 = unknown_mips_r10_8010ac84;
                            v1 = unknown_mips_r10_8010ac84 + 0x28;
                        }
                    } else {
                        uint32_t v29 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0xe);
                        uint32_t v30 = (((v29 ^ 0xffffffff) & 0xf0) | ((v29 ^ 0xf0 ^ 0xffffffff) & (v29 - 0xf0))) >> 0x1f;
                        if (v30 != 0 || (v31 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 2), v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f, v32 != 0)) goto L_8010ac6c;
                        v1 = unknown_mips_r10_8010abe8;
                    }
                } else {
                    uint32_t v33 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x10);
                    uint32_t v34 = (((v33 ^ 0xffffffff) & 0x140) | ((v33 ^ 0x140 ^ 0xffffffff) & (v33 - 0x140))) >> 0x1f;
                    if (v34 != 0 || (v35 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 4), v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f, v36 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_8010ac34;
                    }
                    v1 = unknown_mips_r10_8010abe8;
                }
            }
        }
        v2 = unknown_mips_r13_8010aba4 + 0x24;
    } while (unknown_mips_r6_8010aba4 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010ad68 sub_8010ad68 [status=partial, insns=137/155, opaque=18] === */
uint32_t sub_8010ad68(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v10, v24, v25, v30, v32, v33, v34, v36;
    uint16_t v1 = mips_r2;
    uint32_t v2 = mips_r8;
    uint32_t v3 = mips_r9;
    uint32_t v4 = mips_r5;
    uint32_t v5 = mips_r4;
    uint32_t v6 = mips_r10;
    uint32_t v7 = mips_r13;
    uint32_t v8 = mips_r6;
    while (true) {
        *(uint16_t*)v2 = v1;
        uint32_t v9 = v4 + (*(uint32_t*)v3 << 2);
        *(uint32_t*)v6 = *(uint32_t*)v9 | v5;
        *(uint32_t*)v9 = v6;
        v10 = v6 + 0x28;
        while (true) {
            uint32_t v11 = v7 + 0x24;
            if (v8 == 0) {
                g_800bf544 = v10;
                return v11;
            }
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ab74 - 0x20) = *(uint32_t*)unknown_mips_r13_8010ab74;
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ab84 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010ab84 - 0x1a);
            *(uint32_t*)(unknown_mips_r8_8010ab84 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010ab84 - 0x16);
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)unknown_mips_r14_8010aba4 = unknown_mips_r12_8010aba4;
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010aba4 < 0) {
                v10 = unknown_mips_r10_8010aba4;
                v7 = unknown_mips_r13_8010aba4;
                v8 = unknown_mips_r6_8010aba4;
            } else {
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010abc0 - 0x14) = unknown_mips_r3_8010abc0 & unknown_mips_r15_8010abc0;
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010abcc <= 0) {
                    v10 = unknown_mips_r10_8010abcc;
                    v7 = unknown_mips_r13_8010abcc;
                    v8 = unknown_mips_r6_8010abcc;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v12 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x1c);
                    uint32_t v13 = (((v12 ^ 0xffffffff) & 0x140) | ((v12 ^ 0x140 ^ 0xffffffff) & (v12 - 0x140))) >> 0x1f;
                    if (v13 == 0) {
                        uint32_t v14 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x10);
                        uint32_t v15 = (((v14 ^ 0xffffffff) & 0x140) | ((v14 ^ 0x140 ^ 0xffffffff) & (v14 - 0x140))) >> 0x1f;
                        if (v15 == 0) {
                            uint32_t v16 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 4);
                            uint32_t v17 = (((v16 ^ 0xffffffff) & 0x140) | ((v16 ^ 0x140 ^ 0xffffffff) & (v16 - 0x140))) >> 0x1f;
                            if (v17 == 0) {
                                v10 = unknown_mips_r10_8010abe8;
                                v7 = unknown_mips_r13_8010abe8;
                                v8 = unknown_mips_r6_8010abe8;
                                continue;
                            }
                        }
                    }
                    uint32_t v18 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0x1a);
                    uint32_t v19 = (((v18 ^ 0xffffffff) & 0xf0) | ((v18 ^ 0xf0 ^ 0xffffffff) & (v18 - 0xf0))) >> 0x1f;
                    if (v19 == 0) {
                        uint32_t v20 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 0xe);
                        uint32_t v21 = (((v20 ^ 0xffffffff) & 0xf0) | ((v20 ^ 0xf0 ^ 0xffffffff) & (v20 - 0xf0))) >> 0x1f;
                        if (v21 == 0) {
                            uint32_t v22 = *(uint16_t*)(unknown_mips_r8_8010abe8 - 2);
                            uint32_t v23 = (((v22 ^ 0xffffffff) & 0xf0) | ((v22 ^ 0xf0 ^ 0xffffffff) & (v22 - 0xf0))) >> 0x1f;
                            if (v23 == 0) {
                                v10 = unknown_mips_r10_8010abe8;
                                v7 = unknown_mips_r13_8010abe8;
                                v8 = unknown_mips_r6_8010abe8;
                                continue;
                            }
                        }
                    }
                    *(uint32_t*)(unknown_mips_r8_8010abe8 - 8) = (unknown_mips_r3_8010abe8 << 4) & unknown_mips_r15_8010abe8;
                    if ((unknown_mips_r3_8010abe8 >> 0x18) == 0) {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    } else {
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        if (unknown_mips_r3_8010ac84 != 1) {
                            v24 = *(uint32_t*)unknown_mips_r29_8010ac84;
                            v25 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 4);
                            uint32_t v26 = v24 ^ 0x80000000;
                            uint32_t v27 = v26 ^ 0xffffffff;
                            uint32_t v28 = v25 ^ 0x80000000;
                            uint32_t v29 = ((v27 & v28) | ((v26 ^ v28 ^ 0xffffffff) & (v26 - v28))) >> 0x1f;
                            if (v29 == 0) {
                                v30 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                uint32_t v31 = v30 ^ 0x80000000;
                                v32 = (((v28 ^ 0xffffffff) & v31) | ((v28 ^ v31 ^ 0xffffffff) & (v28 - v31))) >> 0x1f;
                                v33 = (uint32_t)((int32_t)v30 >> 2);
                                if (v32 != 0) {
                                    v24 = v25;
                                    v33 = (uint32_t)((int32_t)v24 >> 2);
                                }
                            } else {
                                v34 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                uint32_t v35 = v34 ^ 0x80000000;
                                v36 = ((v27 & v35) | ((v26 ^ v35 ^ 0xffffffff) & (v26 - v35))) >> 0x1f;
                                v33 = (uint32_t)((int32_t)v34 >> 2);
                                if (v36 != 0) v33 = (uint32_t)((int32_t)v24 >> 2);
                            }
                        } else {
                            v24 = *(uint32_t*)unknown_mips_r29_8010ac84;
                            v25 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 4);
                            uint32_t v37 = v25 ^ 0x80000000;
                            uint32_t v38 = v24 ^ 0x80000000;
                            uint32_t v39 = (((v37 ^ 0xffffffff) & v38) | ((v37 ^ v38 ^ 0xffffffff) & (v37 - v38))) >> 0x1f;
                            if (v39 == 0) {
                                v30 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                uint32_t v40 = v30 ^ 0x80000000;
                                v32 = (((v40 ^ 0xffffffff) & v37) | ((v40 ^ v37 ^ 0xffffffff) & (v40 - v37))) >> 0x1f;
                                v33 = (uint32_t)((int32_t)v30 >> 2);
                                if (v32 != 0) {
                                    v24 = v25;
                                    v33 = (uint32_t)((int32_t)v24 >> 2);
                                }
                            } else {
                                v34 = *(uint32_t*)(unknown_mips_r29_8010ac84 + 8);
                                uint32_t v41 = v34 ^ 0x80000000;
                                v36 = (((v41 ^ 0xffffffff) & v38) | ((v41 ^ v38 ^ 0xffffffff) & (v41 - v38))) >> 0x1f;
                                v33 = (uint32_t)((int32_t)v34 >> 2);
                                if (v36 != 0) v33 = (uint32_t)((int32_t)v24 >> 2);
                            }
                        }
                        *(uint32_t*)unknown_mips_r9_8010ac84 = v33;
                    }
                    uint32_t v42 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010ac84 >> 10);
                    uint32_t v43 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010ac84, v42 & 0x1f) + (v42 << 9);
                    *(uint32_t*)unknown_mips_r9_8010ac84 = v43;
                    uint32_t v44 = ((((v43 - 4) ^ 0xffffffff) & 0x7fc) | (((v43 - 4) ^ 0x7fc ^ 0xffffffff) & (v43 - 0x800))) >> 0x1f;
                    if (v44 == 0) *(uint32_t*)unknown_mips_r9_8010ac84 = 0xffffffff;
                    if ((int32_t)*(uint32_t*)unknown_mips_r9_8010ac84 >= 0) break;
                    v10 = unknown_mips_r10_8010ac84;
                    v7 = unknown_mips_r13_8010ac84;
                    v8 = unknown_mips_r6_8010ac84;
                }
            }
        }
        v1 = *(uint16_t*)unknown_mips_r11_8010ac84;
        v2 = unknown_mips_r8_8010ac84;
        v3 = unknown_mips_r9_8010ac84;
        v4 = unknown_mips_r5_8010ac84;
        v5 = 0x9000000;
        v6 = unknown_mips_r10_8010ac84;
        v7 = unknown_mips_r13_8010ac84;
        v8 = unknown_mips_r6_8010ac84;
    }
}

/* === 0x8010adc4 sub_8010adc4 [status=partial, insns=181/205, opaque=24] === */
uint32_t sub_8010adc4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v13, v17, v23, v32, v35, v36, v37, v38, v41, v42, v43, v44;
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
        *(uint32_t*)(unknown_mips_r8_8010ae1c - 0x2c) = *(uint32_t*)unknown_mips_r13_8010ae1c & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010ae34 - 0x20) = (unknown_mips_r3_8010ae34 << 4) & unknown_mips_r15_8010ae34;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010ae48 = unknown_mips_r12_8010ae48;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae48 < 0) {
            v1 = unknown_mips_r10_8010ae48;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ae64 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010ae64 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae74 <= 0) {
                v1 = unknown_mips_r10_8010ae74;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010aea0 - 0x14) = unknown_mips_r3_8010aea0 & unknown_mips_r15_8010aea0;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010aeac - 8) = (unknown_mips_r3_8010aeac << 4) & unknown_mips_r15_8010aeac;
                *(uint32_t*)(unknown_mips_r8_8010aeac - 0x18) = *(uint32_t*)(unknown_mips_r11_8010aeac - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010aec8 = unknown_mips_r12_8010aec8;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010aec8 < 0) {
                    v1 = unknown_mips_r10_8010aec8;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_8010af44:
                        if (v6 != 0) {
                        L_8010af90:
                            *(uint32_t*)(unknown_mips_r8_8010aee4 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010aee4 - 4);
                            if ((unknown_mips_r3_8010aee4 >> 0x18) == 0) {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                uint32_t v7 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010b058 >> 10);
                                uint32_t v8 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010b058, v7 & 0x1f) + (v7 << 9);
                                *(uint32_t*)unknown_mips_r9_8010b058 = v8;
                                uint32_t v9 = ((((v8 - 4) ^ 0xffffffff) & 0x7fc) | (((v8 - 4) ^ 0x7fc ^ 0xffffffff) & (v8 - 0x800))) >> 0x1f;
                                if (v9 == 0) *(uint32_t*)unknown_mips_r9_8010b058 = 0xffffffff;
                                uint32_t v10 = *(uint32_t*)unknown_mips_r9_8010b058;
                                if ((int32_t)v10 < 0) {
                                    v1 = unknown_mips_r10_8010b058;
                                } else {
                                    uint32_t v11 = unknown_mips_r5_8010b058 + (v10 << 2);
                                    *(uint32_t*)unknown_mips_r10_8010b058 = *(uint32_t*)v11 | 0xc000000;
                                    *(uint32_t*)v11 = unknown_mips_r10_8010b058;
                                    uint32_t v12 = *(uint32_t*)unknown_mips_r11_8010b058;
                                    *(uint32_t*)(unknown_mips_r8_8010b058 - 0xc) = v12;
                                    *(uint32_t*)unknown_mips_r8_8010b058 = v12 >> 0x10;
                                    v1 = unknown_mips_r10_8010b058 + 0x34;
                                }
                            } else {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                if (unknown_mips_r3_8010afb0 != 1) {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 4);
                                    uint32_t v14 = *(uint32_t*)unknown_mips_r29_8010afb0 ^ 0x80000000;
                                    uint32_t v15 = v13 ^ 0x80000000;
                                    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
                                    if (v16 != 0) v13 = *(uint32_t*)unknown_mips_r29_8010afb0;
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 0xc);
                                    uint32_t v18 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8) ^ 0x80000000;
                                    uint32_t v19 = v17 ^ 0x80000000;
                                    uint32_t v20 = (((v18 ^ 0xffffffff) & v19) | ((v18 ^ v19 ^ 0xffffffff) & (v18 - v19))) >> 0x1f;
                                    uint32_t v21 = v13 ^ 0x80000000;
                                    uint32_t v22 = v21 ^ 0xffffffff;
                                    v23 = ((v22 & v19) | ((v21 ^ v19 ^ 0xffffffff) & (v21 - v19))) >> 0x1f;
                                    if (v20 != 0) {
                                        v23 = ((v22 & v18) | ((v21 ^ v18 ^ 0xffffffff) & (v21 - v18))) >> 0x1f;
                                        v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8);
                                    }
                                } else {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 4);
                                    uint32_t v24 = v13 ^ 0x80000000;
                                    uint32_t v25 = *(uint32_t*)unknown_mips_r29_8010afb0 ^ 0x80000000;
                                    uint32_t v26 = (((v24 ^ 0xffffffff) & v25) | ((v24 ^ v25 ^ 0xffffffff) & (v24 - v25))) >> 0x1f;
                                    if (v26 != 0) v13 = *(uint32_t*)unknown_mips_r29_8010afb0;
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 0xc);
                                    uint32_t v27 = v17 ^ 0x80000000;
                                    uint32_t v28 = v27 ^ 0xffffffff;
                                    uint32_t v29 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8) ^ 0x80000000;
                                    uint32_t v30 = ((v28 & v29) | ((v27 ^ v29 ^ 0xffffffff) & (v27 - v29))) >> 0x1f;
                                    uint32_t v31 = v13 ^ 0x80000000;
                                    v23 = ((v28 & v31) | ((v27 ^ v31 ^ 0xffffffff) & (v27 - v31))) >> 0x1f;
                                    if (v30 != 0) {
                                        v23 = (((v29 ^ 0xffffffff) & v31) | ((v29 ^ v31 ^ 0xffffffff) & (v29 - v31))) >> 0x1f;
                                        v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8);
                                    }
                                }
                                v32 = (uint32_t)((int32_t)v17 >> 2);
                                if (v23 != 0) v32 = (uint32_t)((int32_t)v13 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010afb0 = v32;
                                v1 = unknown_mips_r10_8010afb0;
                            }
                        } else {
                            uint32_t v33 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x1a);
                            uint32_t v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f;
                            if (v34 != 0 || (v35 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0xe), v36 = (((v35 ^ 0xffffffff) & 0xf0) | ((v35 ^ 0xf0 ^ 0xffffffff) & (v35 - 0xf0))) >> 0x1f, v36 != 0) || (v37 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 2), v38 = (((v37 ^ 0xffffffff) & 0xf0) | ((v37 ^ 0xf0 ^ 0xffffffff) & (v37 - 0xf0))) >> 0x1f, v38 != 0)) goto L_8010af90;
                            v1 = unknown_mips_r10_8010aee4;
                        }
                    } else {
                        uint32_t v39 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x1c);
                        uint32_t v40 = (((v39 ^ 0xffffffff) & 0x140) | ((v39 ^ 0x140 ^ 0xffffffff) & (v39 - 0x140))) >> 0x1f;
                        if (v40 != 0 || (v41 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x10), v42 = (((v41 ^ 0xffffffff) & 0x140) | ((v41 ^ 0x140 ^ 0xffffffff) & (v41 - 0x140))) >> 0x1f, v42 != 0) || (v43 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 4), v44 = (((v43 ^ 0xffffffff) & 0x140) | ((v43 ^ 0x140 ^ 0xffffffff) & (v43 - 0x140))) >> 0x1f, v44 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_8010af44;
                        }
                        v1 = unknown_mips_r10_8010aee4;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_8010ae48 + 0x2c;
    } while (unknown_mips_r6_8010ae48 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010aecc sub_8010aecc [status=partial, insns=167/191, opaque=24] === */
uint32_t sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v9, v10, v17, v21, v27, v36, v39, v40, v41, v42, v45, v46, v47, v48;
    uint32_t v1 = mips_r12;
    uint32_t v2 = mips_r14;
    uint32_t v3 = mips_r10;
    uint32_t v4 = mips_r13;
    uint32_t v5 = mips_r6;
    while (true) {
        *(uint32_t*)v2 = v1;
        int32_t v6 = *(uint32_t*)v2;
        if (v6 >= 0) {
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            uint32_t v7 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x28);
            uint32_t v8 = (((v7 ^ 0xffffffff) & 0x140) | ((v7 ^ 0x140 ^ 0xffffffff) & (v7 - 0x140))) >> 0x1f;
            if (v8 != 0) {
                v9 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x26);
                v10 = (((v9 ^ 0xffffffff) & 0xf0) | ((v9 ^ 0xf0 ^ 0xffffffff) & (v9 - 0xf0))) >> 0x1f;
            L_8010af44:
                if (v10 != 0) {
                L_8010af90:
                    *(uint32_t*)(unknown_mips_r8_8010aee4 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010aee4 - 4);
                    if ((unknown_mips_r3_8010aee4 >> 0x18) == 0) {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        uint32_t v11 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010b058 >> 10);
                        uint32_t v12 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010b058, v11 & 0x1f) + (v11 << 9);
                        *(uint32_t*)unknown_mips_r9_8010b058 = v12;
                        uint32_t v13 = ((((v12 - 4) ^ 0xffffffff) & 0x7fc) | (((v12 - 4) ^ 0x7fc ^ 0xffffffff) & (v12 - 0x800))) >> 0x1f;
                        if (v13 == 0) *(uint32_t*)unknown_mips_r9_8010b058 = 0xffffffff;
                        uint32_t v14 = *(uint32_t*)unknown_mips_r9_8010b058;
                        if ((int32_t)v14 < 0) {
                            v3 = unknown_mips_r10_8010b058;
                        } else {
                            uint32_t v15 = unknown_mips_r5_8010b058 + (v14 << 2);
                            *(uint32_t*)unknown_mips_r10_8010b058 = *(uint32_t*)v15 | 0xc000000;
                            *(uint32_t*)v15 = unknown_mips_r10_8010b058;
                            uint32_t v16 = *(uint32_t*)unknown_mips_r11_8010b058;
                            *(uint32_t*)(unknown_mips_r8_8010b058 - 0xc) = v16;
                            *(uint32_t*)unknown_mips_r8_8010b058 = v16 >> 0x10;
                            v3 = unknown_mips_r10_8010b058 + 0x34;
                        }
                        v4 = unknown_mips_r13_8010b058;
                        v5 = unknown_mips_r6_8010b058;
                    } else {
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        if (unknown_mips_r3_8010afb0 != 1) {
                            v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 4);
                            uint32_t v18 = *(uint32_t*)unknown_mips_r29_8010afb0 ^ 0x80000000;
                            uint32_t v19 = v17 ^ 0x80000000;
                            uint32_t v20 = (((v18 ^ 0xffffffff) & v19) | ((v18 ^ v19 ^ 0xffffffff) & (v18 - v19))) >> 0x1f;
                            if (v20 != 0) v17 = *(uint32_t*)unknown_mips_r29_8010afb0;
                            v21 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 0xc);
                            uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8) ^ 0x80000000;
                            uint32_t v23 = v21 ^ 0x80000000;
                            uint32_t v24 = (((v22 ^ 0xffffffff) & v23) | ((v22 ^ v23 ^ 0xffffffff) & (v22 - v23))) >> 0x1f;
                            uint32_t v25 = v17 ^ 0x80000000;
                            uint32_t v26 = v25 ^ 0xffffffff;
                            v27 = ((v26 & v23) | ((v25 ^ v23 ^ 0xffffffff) & (v25 - v23))) >> 0x1f;
                            if (v24 != 0) {
                                v27 = ((v26 & v22) | ((v25 ^ v22 ^ 0xffffffff) & (v25 - v22))) >> 0x1f;
                                v21 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8);
                            }
                        } else {
                            v17 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 4);
                            uint32_t v28 = v17 ^ 0x80000000;
                            uint32_t v29 = *(uint32_t*)unknown_mips_r29_8010afb0 ^ 0x80000000;
                            uint32_t v30 = (((v28 ^ 0xffffffff) & v29) | ((v28 ^ v29 ^ 0xffffffff) & (v28 - v29))) >> 0x1f;
                            if (v30 != 0) v17 = *(uint32_t*)unknown_mips_r29_8010afb0;
                            v21 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 0xc);
                            uint32_t v31 = v21 ^ 0x80000000;
                            uint32_t v32 = v31 ^ 0xffffffff;
                            uint32_t v33 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8) ^ 0x80000000;
                            uint32_t v34 = ((v32 & v33) | ((v31 ^ v33 ^ 0xffffffff) & (v31 - v33))) >> 0x1f;
                            uint32_t v35 = v17 ^ 0x80000000;
                            v27 = ((v32 & v35) | ((v31 ^ v35 ^ 0xffffffff) & (v31 - v35))) >> 0x1f;
                            if (v34 != 0) {
                                v27 = (((v33 ^ 0xffffffff) & v35) | ((v33 ^ v35 ^ 0xffffffff) & (v33 - v35))) >> 0x1f;
                                v21 = *(uint32_t*)(unknown_mips_r29_8010afb0 + 8);
                            }
                        }
                        v36 = (uint32_t)((int32_t)v21 >> 2);
                        if (v27 != 0) v36 = (uint32_t)((int32_t)v17 >> 2);
                        *(uint32_t*)unknown_mips_r9_8010afb0 = v36;
                        v3 = unknown_mips_r10_8010afb0;
                        v4 = unknown_mips_r13_8010afb0;
                        v5 = unknown_mips_r6_8010afb0;
                    }
                } else {
                    uint32_t v37 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x1a);
                    uint32_t v38 = (((v37 ^ 0xffffffff) & 0xf0) | ((v37 ^ 0xf0 ^ 0xffffffff) & (v37 - 0xf0))) >> 0x1f;
                    if (v38 != 0 || (v39 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0xe), v40 = (((v39 ^ 0xffffffff) & 0xf0) | ((v39 ^ 0xf0 ^ 0xffffffff) & (v39 - 0xf0))) >> 0x1f, v40 != 0) || (v41 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 2), v42 = (((v41 ^ 0xffffffff) & 0xf0) | ((v41 ^ 0xf0 ^ 0xffffffff) & (v41 - 0xf0))) >> 0x1f, v42 != 0)) goto L_8010af90;
                    v3 = unknown_mips_r10_8010aee4;
                    v4 = unknown_mips_r13_8010aee4;
                    v5 = unknown_mips_r6_8010aee4;
                }
            } else {
                uint32_t v43 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x1c);
                uint32_t v44 = (((v43 ^ 0xffffffff) & 0x140) | ((v43 ^ 0x140 ^ 0xffffffff) & (v43 - 0x140))) >> 0x1f;
                if (v44 != 0 || (v45 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x10), v46 = (((v45 ^ 0xffffffff) & 0x140) | ((v45 ^ 0x140 ^ 0xffffffff) & (v45 - 0x140))) >> 0x1f, v46 != 0) || (v47 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 4), v48 = (((v47 ^ 0xffffffff) & 0x140) | ((v47 ^ 0x140 ^ 0xffffffff) & (v47 - 0x140))) >> 0x1f, v48 != 0)) {
                    v9 = *(uint16_t*)(unknown_mips_r8_8010aee4 - 0x26);
                    v10 = (((v9 ^ 0xffffffff) & 0xf0) | ((v9 ^ 0xf0 ^ 0xffffffff) & (v9 - 0xf0))) >> 0x1f;
                    goto L_8010af44;
                }
                v3 = unknown_mips_r10_8010aee4;
                v4 = unknown_mips_r13_8010aee4;
                v5 = unknown_mips_r6_8010aee4;
            }
        }
        while (true) {
            uint32_t v49 = v4 + 0x2c;
            if (v5 == 0) {
                g_800bf544 = v3;
                return v49;
            }
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ae1c - 0x2c) = *(uint32_t*)unknown_mips_r13_8010ae1c & 0xfff0f0f0;
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010ae34 - 0x20) = (unknown_mips_r3_8010ae34 << 4) & unknown_mips_r15_8010ae34;
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)unknown_mips_r14_8010ae48 = unknown_mips_r12_8010ae48;
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae48 < 0) {
                v3 = unknown_mips_r10_8010ae48;
                v4 = unknown_mips_r13_8010ae48;
                v5 = unknown_mips_r6_8010ae48;
            } else {
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010ae64 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010ae64 - 8);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010ae74 > 0) break;
                v3 = unknown_mips_r10_8010ae74;
                v4 = unknown_mips_r13_8010ae74;
                v5 = unknown_mips_r6_8010ae74;
            }
        }
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010aea0 - 0x14) = unknown_mips_r3_8010aea0 & unknown_mips_r15_8010aea0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010aeac - 8) = (unknown_mips_r3_8010aeac << 4) & unknown_mips_r15_8010aeac;
        *(uint32_t*)(unknown_mips_r8_8010aeac - 0x18) = *(uint32_t*)(unknown_mips_r11_8010aeac - 4);
        __opaque("MIPS coprocessor state is not lifted", memory);
        v1 = unknown_mips_r12_8010aec8;
        v2 = unknown_mips_r14_8010aec8;
        v3 = unknown_mips_r10_8010aec8;
        v4 = unknown_mips_r13_8010aec8;
        v5 = unknown_mips_r6_8010aec8;
    }
}

/* === 0x8010b0f8 sub_8010b0f8 [status=complete, insns=18/18, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010b0f8(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint32_t*)mips_r4;
    uint32_t v2 = sub_8010ab20(mips_r4 + 0x10, mips_r5, v1 & 0xffff) /* arguments inferred */;
    return sub_8010adc4(v2, mips_r5, v1 >> 0x10) /* arguments inferred */;
}

/* === 0x8010b140 sub_8010b140 [status=complete, insns=184/184, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010b140(uint32_t mips_r4) {
    extern uint16_t g_1f8000f2, g_1f8000d2, g_1f8000da, g_1f8000f0;
    extern uint32_t g_800a3f94;
    extern int32_t g_800a3f90;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    g_800a3f90 = 0x2f80;
    uint32_t v1 = (0 - (uint32_t)(int16_t)g_1f8000f2 - g_800a3f94) & 0xfff;
    *(uint16_t*)(mips_r29 - 0x30) = g_1f8000d2;
    *(uint16_t*)(mips_r29 - 0x2e) = g_1f8000da;
    int32_t v2 = rsin(v1) /* arguments inferred */;
    uint16_t v3 = *(uint16_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v2 * (uint64_t)g_800a3f90) >> 12);
    *(uint16_t*)(mips_r29 - 0x28) = v3;
    int32_t v4 = rcos(v1) /* arguments inferred */;
    uint32_t v5 = (g_800a3f94 - (uint32_t)(int16_t)g_1f8000f2) & 0xfff;
    uint16_t v6 = *(uint16_t*)(mips_r29 - 0x2e) + (uint32_t)((int32_t)((uint64_t)v4 * (uint64_t)g_800a3f90) >> 12);
    *(uint16_t*)(mips_r29 - 0x26) = v6;
    int32_t v7 = rsin(v5) /* arguments inferred */;
    uint16_t v8 = *(uint16_t*)(mips_r29 - 0x30) + (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)g_800a3f90) >> 12);
    *(uint16_t*)(mips_r29 - 0x20) = v8;
    int32_t v9 = rcos(v5) /* arguments inferred */;
    uint32_t v10 = (int16_t)g_1f8000f0;
    uint16_t v11 = *(uint16_t*)(mips_r29 - 0x2e) + (uint32_t)((int32_t)((uint64_t)v9 * (uint64_t)g_800a3f90) >> 12);
    *(uint16_t*)(mips_r29 - 0x1e) = v11;
    uint32_t v12 = rsin(v10) /* arguments inferred */;
    uint32_t v13 = (int16_t)g_1f8000f2;
    if ((int32_t)v12 < 0) v12 = 0 - v12;
    int32_t v14 = rsin(0 - v13) /* arguments inferred */;
    uint64_t v15 = (int32_t)v12;
    uint32_t v16 = 0 - (uint32_t)(int16_t)g_1f8000f2;
    int32_t v17 = rcos(v16) /* arguments inferred */;
    uint64_t v18 = g_800a3f90;
    uint32_t v19 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v14 * v15) >> 12) * v18;
    uint32_t v20 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v17 * v15) >> 12) * v18;
    uint32_t v21 = (uint32_t)((int32_t)((v19 << 2) + v19) >> 16);
    uint32_t v22 = *(uint16_t*)(mips_r29 - 0x30) - v21;
    uint32_t v23 = (uint32_t)((int32_t)((v20 << 2) + v20) >> 16);
    uint32_t v24 = *(uint16_t*)(mips_r29 - 0x2e) - v23;
    uint32_t v25 = *(uint16_t*)(mips_r29 - 0x28) - v21;
    uint32_t v26 = *(uint16_t*)(mips_r29 - 0x20) - v21;
    *(uint16_t*)(mips_r29 - 0x20) = v26;
    *(uint16_t*)(mips_r29 - 0x30) = v22;
    uint32_t v27 = *(uint16_t*)(mips_r29 - 0x26) - v23;
    uint32_t v28 = *(uint16_t*)(mips_r29 - 0x1e) - v23;
    *(uint16_t*)(mips_r29 - 0x30) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v22 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v22 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 - 0x28) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v25 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v25 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 - 0x20) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v26 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v26 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 - 0x2e) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v24 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v24 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 - 0x26) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v27 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v27 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 - 0x1e) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v28 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v28 << 0x10) >> 31);
    *(uint8_t*)(mips_r4 + 6) = 0;
    return sub_8010b420(mips_r4, mips_r29 - 0x30, mips_r29 - 0x28, mips_r29 - 0x20) /* arguments inferred */;
}

/* === 0x8010b194 sub_8010b194 [status=complete, insns=163/163, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010b194(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    uint16_t v1 = *(uint16_t*)(mips_r16 + 0xa);
    *(uint16_t*)(mips_r29 + 0x10) = *(uint16_t*)(mips_r16 + 2);
    *(uint16_t*)(mips_r29 + 0x12) = v1;
    int32_t v2 = rsin(mips_r20) /* arguments inferred */;
    uint16_t v3 = *(uint16_t*)(mips_r29 + 0x10) + (uint32_t)((int32_t)((uint64_t)v2 * (uint64_t)(int32_t)*(uint32_t*)(mips_r18 + 0x3f90)) >> 12);
    *(uint16_t*)(mips_r29 + 0x18) = v3;
    int32_t v4 = rcos(mips_r20) /* arguments inferred */;
    uint32_t v5 = (*(uint32_t*)(mips_r17 + 0x3f94) - (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x22)) & 0xfff;
    uint16_t v6 = *(uint16_t*)(mips_r29 + 0x12) + (uint32_t)((int32_t)((uint64_t)v4 * (uint64_t)(int32_t)*(uint32_t*)(mips_r18 + 0x3f90)) >> 12);
    *(uint16_t*)(mips_r29 + 0x1a) = v6;
    int32_t v7 = rsin(v5) /* arguments inferred */;
    uint16_t v8 = *(uint16_t*)(mips_r29 + 0x10) + (uint32_t)((int32_t)((uint64_t)v7 * (uint64_t)(int32_t)*(uint32_t*)(mips_r18 + 0x3f90)) >> 12);
    *(uint16_t*)(mips_r29 + 0x20) = v8;
    int32_t v9 = rcos(v5) /* arguments inferred */;
    uint32_t v10 = (int16_t)*(uint16_t*)(mips_r16 + 0x20);
    uint16_t v11 = *(uint16_t*)(mips_r29 + 0x12) + (uint32_t)((int32_t)((uint64_t)v9 * (uint64_t)(int32_t)*(uint32_t*)(mips_r18 + 0x3f90)) >> 12);
    *(uint16_t*)(mips_r29 + 0x22) = v11;
    uint32_t v12 = rsin(v10) /* arguments inferred */;
    uint32_t v13 = (int16_t)*(uint16_t*)(mips_r16 + 0x22);
    if ((int32_t)v12 < 0) v12 = 0 - v12;
    int32_t v14 = rsin(0 - v13) /* arguments inferred */;
    uint64_t v15 = (int32_t)v12;
    uint32_t v16 = 0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x22);
    int32_t v17 = rcos(v16) /* arguments inferred */;
    uint64_t v18 = (int32_t)*(uint32_t*)(mips_r18 + 0x3f90);
    uint32_t v19 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v14 * v15) >> 12) * v18;
    uint32_t v20 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v17 * v15) >> 12) * v18;
    uint32_t v21 = (uint32_t)((int32_t)((v19 << 2) + v19) >> 16);
    uint32_t v22 = *(uint16_t*)(mips_r29 + 0x10) - v21;
    uint32_t v23 = (uint32_t)((int32_t)((v20 << 2) + v20) >> 16);
    uint32_t v24 = *(uint16_t*)(mips_r29 + 0x12) - v23;
    uint32_t v25 = *(uint16_t*)(mips_r29 + 0x18) - v21;
    uint32_t v26 = *(uint16_t*)(mips_r29 + 0x20) - v21;
    *(uint16_t*)(mips_r29 + 0x20) = v26;
    *(uint16_t*)(mips_r29 + 0x10) = v22;
    uint32_t v27 = *(uint16_t*)(mips_r29 + 0x1a) - v23;
    uint32_t v28 = *(uint16_t*)(mips_r29 + 0x22) - v23;
    *(uint16_t*)(mips_r29 + 0x10) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v22 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v22 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x18) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v25 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v25 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x20) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v26 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v26 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x12) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v24 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v24 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x1a) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v27 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v27 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x22) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v28 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v28 << 0x10) >> 31);
    *(uint8_t*)(mips_r19 + 6) = 0;
    return sub_8010b420(mips_r19, mips_r29 + 0x10, mips_r29 + 0x18, mips_r29 + 0x20) /* arguments inferred */;
}

/* === 0x8010b328 sub_8010b328 [status=complete, insns=62/62, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010b328(uint32_t mips_r4, uint32_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    *(uint16_t*)(mips_r29 + 0x20) = mips_r5 - mips_r16;
    *(uint16_t*)(mips_r29 + 0x10) = mips_r6;
    uint32_t v1 = *(uint16_t*)(mips_r29 + 0x1a) - mips_r13;
    uint32_t v2 = *(uint16_t*)(mips_r29 + 0x22) - mips_r13;
    *(uint16_t*)(mips_r29 + 0x10) = (uint32_t)((int32_t)mips_r15 >> 8) - (uint32_t)((int32_t)mips_r10 >> 31);
    *(uint16_t*)(mips_r29 + 0x18) = (uint32_t)((int32_t)mips_hi >> 8) - (uint32_t)((int32_t)mips_r8 >> 31);
    uint16_t v3 = (uint32_t)((int32_t)(((int32_t)(uint32_t)(int16_t)(mips_r5 - mips_r16) * (uint64_t)(int32_t)mips_r11) >> 0x20) >> 8) - (uint32_t)((int32_t)((mips_r5 - mips_r16) << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x20) = v3;
    *(uint16_t*)(mips_r29 + 0x12) = (uint32_t)((int32_t)mips_r17 >> 8) - (uint32_t)((int32_t)mips_r12 >> 31);
    uint16_t v4 = (uint32_t)((int32_t)(((int32_t)(uint32_t)(int16_t)v1 * (uint64_t)(int32_t)mips_r11) >> 0x20) >> 8) - (uint32_t)((int32_t)(v1 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x1a) = v4;
    uint16_t v5 = (uint32_t)((int32_t)(((int32_t)(uint32_t)(int16_t)v2 * (uint64_t)(int32_t)mips_r11) >> 0x20) >> 8) - (uint32_t)((int32_t)(v2 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x22) = v5;
    *(uint8_t*)(mips_r19 + 6) = 0;
    return sub_8010b420(mips_r19, mips_r29 + 0x10, mips_r29 + 0x18, mips_r29 + 0x20) /* arguments inferred */;
}

/* === 0x8010b408 sub_8010b408 [status=complete, insns=6/6, opaque=0] === */
void sub_8010b408() {
}

/* === 0x8010b420 sub_8010b420 [status=partial, insns=327/336, opaque=6] === */
uint32_t sub_8010b420(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ecf78;
    uint32_t v33, v34, v35, v43, v49, v50, v59, v60, v61, v69, v74, v75, v84, v85, v86, v97, v98, v107, v108, v109, v117, v122, v123, v132, v133, v134;
    *(uint32_t*)(mips_r29 - 4) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = (int16_t)*(uint16_t*)mips_r5;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 2);
    uint32_t v3 = (int16_t)*(uint16_t*)mips_r6;
    uint32_t v4 = (int16_t)*(uint16_t*)(mips_r6 + 2);
    uint32_t v5 = (int16_t)*(uint16_t*)mips_r7;
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r7 + 2);
    uint32_t v7 = v4 ^ 0x80000000;
    uint32_t v8 = v2 ^ 0x80000000;
    uint32_t v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
    if (v4 == v2 && v4 == v6) return v9;
    if (v9 != 0) {
        uint32_t v10 = v4;
        uint32_t v11 = v3;
        uint32_t v12 = v1;
        uint32_t v13 = v2;
        v2 = v10;
        v1 = v11;
        v3 = v12;
        v4 = v13;
    }
    uint32_t v14 = v6 ^ 0x80000000;
    uint32_t v15 = v2 ^ 0x80000000;
    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
    if (v16 != 0) {
        uint32_t v17 = v6;
        uint32_t v18 = v5;
        uint32_t v19 = v1;
        uint32_t v20 = v2;
        v2 = v17;
        v1 = v18;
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
        if (v48 != 0) {
            do {
                v49 = (uint32_t)((int32_t)v39 >> 16);
                v50 = (uint32_t)((int32_t)v33 >> 16);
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
                v33 = v33 + v45;
            } while (v69 != 0);
        }
        uint32_t v70 = v6 ^ 0x80000000;
        uint32_t v71 = v70 ^ 0xffffffff;
        uint32_t v72 = v2 ^ 0x80000000;
        uint32_t v73 = ((v71 & v72) | ((v70 ^ v72 ^ 0xffffffff) & (v70 - v72))) >> 0x1f;
        if (v73 != 0) return 0x800f0000;
        do {
            v74 = (uint32_t)((int32_t)v39 >> 16);
            v75 = (uint32_t)((int32_t)v33 >> 16);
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
            v33 = v33 + v45;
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
            v98 = (uint32_t)((int32_t)v33 >> 16);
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
            v33 = v33 + v34;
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
        v123 = (uint32_t)((int32_t)v33 >> 16);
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
        v33 = v33 + v43;
        v2 = v2 + 1;
        uint32_t v141 = v2 ^ 0x80000000;
        v9 = ((v119 & v141) | ((v118 ^ v141 ^ 0xffffffff) & (v118 - v141))) >> 0x1f;
        v39 = v39 + v45;
    } while (v9 == 0);
    return v9;
}

/* === 0x8010b4f4 sub_8010b4f4 [status=partial, insns=274/283, opaque=6] === */
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ecf78;
    uint32_t v3, v9, v10, v11, v12, v13, v22, v23, v24, v32, v37, v38, v47, v48, v49, v57, v61, v62, v63, v64, v65, v74, v75, v76, v84, v89, v90, v99, v100, v101;
    uint32_t v1 = (mips_r6 == 0 || (mips_r2 == 0x80000000 && mips_r6 == 0xffffffff) ? __unmodeled_mips_quotient(mips_r2, mips_r6) : (uint32_t)((int32_t)mips_r2 / (int32_t)mips_r6));
    if (mips_r6 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (mips_r6 == 0xffffffff && mips_r2 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    bool v2 = mips_r12 != mips_r13;
    if (v2) {
        v3 = (mips_r13 - mips_r12 == 0 || ((mips_r9 - mips_r8) << 0x10 == 0x80000000 && mips_r13 - mips_r12 == 0xffffffff) ? __unmodeled_mips_quotient((mips_r9 - mips_r8) << 0x10, mips_r13 - mips_r12) : (uint32_t)((int32_t)((mips_r9 - mips_r8) << 0x10) / (int32_t)(mips_r13 - mips_r12)));
        if (!v2) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        if (mips_r13 - mips_r12 == 0xffffffff && ((mips_r9 - mips_r8) << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    } else {
        v3 = 0;
    }
    int32_t v4 = (uint64_t)(int32_t)(0 - mips_r7) * (uint64_t)(int32_t)mips_r14 + (uint64_t)(int32_t)mips_r24 * (uint64_t)(int32_t)mips_r6;
    uint32_t v5 = (mips_r7 == 0 || (mips_r24 << 0x10 == 0x80000000 && mips_r7 == 0xffffffff) ? __unmodeled_mips_quotient(mips_r24 << 0x10, mips_r7) : (uint32_t)((int32_t)(mips_r24 << 0x10) / (int32_t)mips_r7));
    if (mips_r7 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (mips_r7 == 0xffffffff && (mips_r24 << 0x10) == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v4 <= 0) {
        uint32_t v6 = mips_r5 ^ 0x80000000;
        uint32_t v7 = mips_r12 ^ 0x80000000;
        uint32_t v8 = (((v6 ^ 0xffffffff) & v7) | ((v6 ^ v7 ^ 0xffffffff) & (v6 - v7))) >> 0x1f;
        if (v8 == 0) {
            v9 = mips_r10 + 0x10000;
            v10 = mips_r5;
            v11 = mips_r11;
        } else {
            v9 = mips_r10 + 0x10000;
            v10 = mips_r5;
            v11 = mips_r11;
            do {
                v12 = (uint32_t)((int32_t)v9 >> 16);
                v13 = (uint32_t)((int32_t)v11 >> 16);
                if ((int32_t)v10 >= 0) {
                    uint16_t v14 = *(uint16_t*)(mips_r4 + 0xa);
                    uint32_t v15 = v10 ^ 0x80000000;
                    uint32_t v16 = (uint32_t)(int16_t)v14 ^ 0x80000000;
                    uint32_t v17 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
                    if (v17 != 0) {
                        uint32_t v18 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                        uint32_t v19 = v12 ^ 0x80000000;
                        uint32_t v20 = v18 ^ 0x80000000;
                        uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                        if (v21 == 0) v12 = v18 - 1;
                        v22 = (uint64_t)(int32_t)v13 * (uint64_t)(int16_t)v14;
                        if ((int32_t)v13 < 0) {
                            v22 = 0;
                            v13 = 0;
                        }
                        v23 = g_800ecf78 + 4;
                        v24 = v22 + v10;
                        while (true) {
                            v23 = v23 + (v24 << 1);
                            uint32_t v25 = v12 ^ 0x80000000;
                            uint32_t v26 = v13 ^ 0x80000000;
                            uint32_t v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f;
                            if (v27 != 0) break;
                            uint32_t v28 = (int16_t)*(uint16_t*)v23;
                            if (v28 != 0xffffffff) {
                                uint32_t v29 = *(uint8_t*)(mips_r4 + 6);
                                uint32_t v30 = (((v29 ^ 0xffffffff) & 0xfe) | ((v29 ^ 0xfe ^ 0xffffffff) & (v29 - 0xfe))) >> 0x1f;
                                if (v30 != 0) {
                                    *(uint8_t*)(mips_r4 + 6) = v29 + 1;
                                    *(uint16_t*)(mips_r4 + (v29 << 1) + 0x10) = *(uint16_t*)v23;
                                }
                            }
                            v24 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                            v13 = v13 + 1;
                        }
                    }
                }
                v9 = v9 + v1;
                v10 = v10 + 1;
                uint32_t v31 = v10 ^ 0x80000000;
                v32 = (((v31 ^ 0xffffffff) & v7) | ((v31 ^ v7 ^ 0xffffffff) & (v31 - v7))) >> 0x1f;
                v11 = v11 + v5;
            } while (v32 != 0);
        }
        uint32_t v33 = mips_r13 ^ 0x80000000;
        uint32_t v34 = v33 ^ 0xffffffff;
        uint32_t v35 = v10 ^ 0x80000000;
        uint32_t v36 = ((v34 & v35) | ((v33 ^ v35 ^ 0xffffffff) & (v33 - v35))) >> 0x1f;
        if (v36 != 0) return 0x800f0000;
        do {
            v37 = (uint32_t)((int32_t)v9 >> 16);
            v38 = (uint32_t)((int32_t)v11 >> 16);
            if ((int32_t)v10 >= 0) {
                uint16_t v39 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v40 = v10 ^ 0x80000000;
                uint32_t v41 = (uint32_t)(int16_t)v39 ^ 0x80000000;
                uint32_t v42 = (((v40 ^ 0xffffffff) & v41) | ((v40 ^ v41 ^ 0xffffffff) & (v40 - v41))) >> 0x1f;
                if (v42 != 0) {
                    uint32_t v43 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v44 = v37 ^ 0x80000000;
                    uint32_t v45 = v43 ^ 0x80000000;
                    uint32_t v46 = (((v44 ^ 0xffffffff) & v45) | ((v44 ^ v45 ^ 0xffffffff) & (v44 - v45))) >> 0x1f;
                    if (v46 == 0) v37 = v43 - 1;
                    v47 = (uint64_t)(int32_t)v38 * (uint64_t)(int16_t)v39;
                    if ((int32_t)v38 < 0) {
                        v47 = 0;
                        v38 = 0;
                    }
                    v48 = g_800ecf78 + 4;
                    v49 = v47 + v10;
                    while (true) {
                        v48 = v48 + (v49 << 1);
                        uint32_t v50 = v37 ^ 0x80000000;
                        uint32_t v51 = v38 ^ 0x80000000;
                        uint32_t v52 = (((v50 ^ 0xffffffff) & v51) | ((v50 ^ v51 ^ 0xffffffff) & (v50 - v51))) >> 0x1f;
                        if (v52 != 0) break;
                        uint32_t v53 = (int16_t)*(uint16_t*)v48;
                        if (v53 != 0xffffffff) {
                            uint32_t v54 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v55 = (((v54 ^ 0xffffffff) & 0xfe) | ((v54 ^ 0xfe ^ 0xffffffff) & (v54 - 0xfe))) >> 0x1f;
                            if (v55 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v54 + 1;
                                *(uint16_t*)(mips_r4 + (v54 << 1) + 0x10) = *(uint16_t*)v48;
                            }
                        }
                        v49 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v38 = v38 + 1;
                    }
                }
            }
            v11 = v11 + v5;
            v10 = v10 + 1;
            uint32_t v56 = v10 ^ 0x80000000;
            v57 = ((v34 & v56) | ((v33 ^ v56 ^ 0xffffffff) & (v33 - v56))) >> 0x1f;
            v9 = v9 + v3;
        } while (v57 == 0);
        return v57;
    }
    uint32_t v58 = mips_r5 ^ 0x80000000;
    uint32_t v59 = mips_r12 ^ 0x80000000;
    uint32_t v60 = (((v58 ^ 0xffffffff) & v59) | ((v58 ^ v59 ^ 0xffffffff) & (v58 - v59))) >> 0x1f;
    if (v60 == 0) {
        v61 = mips_r10 + 0x10000;
        v62 = mips_r5;
        v63 = mips_r11;
    } else {
        v61 = mips_r10 + 0x10000;
        v62 = mips_r5;
        v63 = mips_r11;
        do {
            v64 = (uint32_t)((int32_t)v61 >> 16);
            v65 = (uint32_t)((int32_t)v63 >> 16);
            if ((int32_t)v62 >= 0) {
                uint16_t v66 = *(uint16_t*)(mips_r4 + 0xa);
                uint32_t v67 = v62 ^ 0x80000000;
                uint32_t v68 = (uint32_t)(int16_t)v66 ^ 0x80000000;
                uint32_t v69 = (((v67 ^ 0xffffffff) & v68) | ((v67 ^ v68 ^ 0xffffffff) & (v67 - v68))) >> 0x1f;
                if (v69 != 0) {
                    uint32_t v70 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                    uint32_t v71 = v64 ^ 0x80000000;
                    uint32_t v72 = v70 ^ 0x80000000;
                    uint32_t v73 = (((v71 ^ 0xffffffff) & v72) | ((v71 ^ v72 ^ 0xffffffff) & (v71 - v72))) >> 0x1f;
                    if (v73 == 0) v64 = v70 - 1;
                    v74 = (uint64_t)(int32_t)v65 * (uint64_t)(int16_t)v66;
                    if ((int32_t)v65 < 0) {
                        v74 = 0;
                        v65 = 0;
                    }
                    v75 = g_800ecf78 + 4;
                    v76 = v74 + v62;
                    while (true) {
                        v75 = v75 + (v76 << 1);
                        uint32_t v77 = v64 ^ 0x80000000;
                        uint32_t v78 = v65 ^ 0x80000000;
                        uint32_t v79 = (((v77 ^ 0xffffffff) & v78) | ((v77 ^ v78 ^ 0xffffffff) & (v77 - v78))) >> 0x1f;
                        if (v79 != 0) break;
                        uint32_t v80 = (int16_t)*(uint16_t*)v75;
                        if (v80 != 0xffffffff) {
                            uint32_t v81 = *(uint8_t*)(mips_r4 + 6);
                            uint32_t v82 = (((v81 ^ 0xffffffff) & 0xfe) | ((v81 ^ 0xfe ^ 0xffffffff) & (v81 - 0xfe))) >> 0x1f;
                            if (v82 != 0) {
                                *(uint8_t*)(mips_r4 + 6) = v81 + 1;
                                *(uint16_t*)(mips_r4 + (v81 << 1) + 0x10) = *(uint16_t*)v75;
                            }
                        }
                        v76 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                        v65 = v65 + 1;
                    }
                }
            }
            v63 = v63 + v1;
            v62 = v62 + 1;
            uint32_t v83 = v62 ^ 0x80000000;
            v84 = (((v83 ^ 0xffffffff) & v59) | ((v83 ^ v59 ^ 0xffffffff) & (v83 - v59))) >> 0x1f;
            v61 = v61 + v5;
        } while (v84 != 0);
    }
    uint32_t v85 = mips_r13 ^ 0x80000000;
    uint32_t v86 = v85 ^ 0xffffffff;
    uint32_t v87 = v62 ^ 0x80000000;
    uint32_t v88 = ((v86 & v87) | ((v85 ^ v87 ^ 0xffffffff) & (v85 - v87))) >> 0x1f;
    if (v88 != 0) return 0x800f0000;
    do {
        v89 = (uint32_t)((int32_t)v61 >> 16);
        v90 = (uint32_t)((int32_t)v63 >> 16);
        if ((int32_t)v62 >= 0) {
            uint16_t v91 = *(uint16_t*)(mips_r4 + 0xa);
            uint32_t v92 = v62 ^ 0x80000000;
            uint32_t v93 = (uint32_t)(int16_t)v91 ^ 0x80000000;
            uint32_t v94 = (((v92 ^ 0xffffffff) & v93) | ((v92 ^ v93 ^ 0xffffffff) & (v92 - v93))) >> 0x1f;
            if (v94 != 0) {
                uint32_t v95 = (int16_t)*(uint16_t*)(mips_r4 + 8);
                uint32_t v96 = v89 ^ 0x80000000;
                uint32_t v97 = v95 ^ 0x80000000;
                uint32_t v98 = (((v96 ^ 0xffffffff) & v97) | ((v96 ^ v97 ^ 0xffffffff) & (v96 - v97))) >> 0x1f;
                if (v98 == 0) v89 = v95 - 1;
                v99 = (uint64_t)(int32_t)v90 * (uint64_t)(int16_t)v91;
                if ((int32_t)v90 < 0) {
                    v99 = 0;
                    v90 = 0;
                }
                v100 = g_800ecf78 + 4;
                v101 = v99 + v62;
                while (true) {
                    v100 = v100 + (v101 << 1);
                    uint32_t v102 = v89 ^ 0x80000000;
                    uint32_t v103 = v90 ^ 0x80000000;
                    uint32_t v104 = (((v102 ^ 0xffffffff) & v103) | ((v102 ^ v103 ^ 0xffffffff) & (v102 - v103))) >> 0x1f;
                    if (v104 != 0) break;
                    uint32_t v105 = (int16_t)*(uint16_t*)v100;
                    if (v105 != 0xffffffff) {
                        uint32_t v106 = *(uint8_t*)(mips_r4 + 6);
                        uint32_t v107 = (((v106 ^ 0xffffffff) & 0xfe) | ((v106 ^ 0xfe ^ 0xffffffff) & (v106 - 0xfe))) >> 0x1f;
                        if (v107 != 0) {
                            *(uint8_t*)(mips_r4 + 6) = v106 + 1;
                            *(uint16_t*)(mips_r4 + (v106 << 1) + 0x10) = *(uint16_t*)v100;
                        }
                    }
                    v101 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
                    v90 = v90 + 1;
                }
            }
        }
        v63 = v63 + v3;
        v62 = v62 + 1;
        uint32_t v108 = v62 ^ 0x80000000;
        v57 = ((v86 & v108) | ((v85 ^ v108 ^ 0xffffffff) & (v85 - v108))) >> 0x1f;
        v61 = v61 + v5;
    } while (v57 == 0);
    return v57;
}

/* === 0x8010b960 sub_8010b960 [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_8010b960(uint32_t mips_r4) {
    extern uint32_t g_800ecf78;
    uint32_t v1 = g_800ecf78;
    *(uint32_t*)(mips_r4 + 0xc) = v1;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    *(uint8_t*)(mips_r4 + 7) = 0;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    return v2;
}

/* === 0x8010b98c f_GrantGoldenPowderRewardSequence [status=complete, insns=83/83, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t f_GrantGoldenPowderRewardSequence(uint32_t mips_r4) {
    extern uint16_t g_1f800160, g_1f800164, g_1f800162;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 0x78) = 1;
        *(uint16_t*)(mips_r4 + 0x40) = 0x3c;
        uint32_t v2 = f_AllocateActor(mips_r4, 0, 3, 0x10) /* arguments inferred */;
        if (v2 != 0) {
            *(uint32_t*)(v2 + 0x1c) = 0x8010ca1c;
            *(uint8_t*)(v2 + 3) = 3;
        }
    } else if (v1 != 1) {
        return 0;
    }
    uint32_t v3 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x40) = v3;
    if ((uint32_t)(int16_t)v3 == 0xffffffff) {
        f_AddItemWithMessage(0x58, 1) /* arguments inferred */;
        sub_8004b2e8(/* unknown arguments */);
        return 1;
    }
    if ((v3 & 1) != 0) {
        uint16_t v4 = g_1f800164;
        *(uint16_t*)(mips_r29 - 0x16) = g_1f800160;
        uint32_t v5 = g_1f800162;
        *(uint16_t*)(mips_r29 - 0xe) = v4;
        uint16_t v6 = v5 - 0xc8;
        *(uint16_t*)(mips_r29 - 0x12) = v6;
        f_SpawnTransientEffectAtFixedPosition(0x2c, mips_r29 - 0x18, 0xffffffe0) /* arguments inferred */;
    }
    int32_t v7 = (uint32_t)*(uint16_t*)(mips_r4 + 0x40) << 0x10;
    uint32_t v8 = (uint32_t)(v7 >> 16);
    uint32_t v9 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v8 * 0x66666667) >> 0x20) >> 3) - (uint32_t)(v7 >> 31);
    uint32_t v10 = (v8 - (((v9 << 2) + v9) << 2)) << 0x10;
    if (v10 != 0) return 0;
    f_PlaySoundEffect(0x38, 0x1e, 0) /* arguments inferred */;
    return 0;
}

/* === 0x8010bad8 sub_8010bad8 [status=complete, insns=109/109, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010bad8(uint32_t mips_r4) {
    extern uint8_t g_800bfab6, g_800bfab9, g_800bfabc, g_800bfb4f, g_800bfb50, g_800bfaeb;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 != 2) return 0;
            f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
            uint32_t v4 = *(uint8_t*)(mips_r4 + 0x70);
            if (v4 != 0xff) return 0;
            *(uint8_t*)(mips_r4 + 6) = 0;
            f_EndScriptedInteractionAudio(/* unknown arguments */);
            if (*(uint8_t*)(mips_r4 + 0xbf) != 0) return 2;
            return 1;
        }
        if (v1 != 0) return 0;
        uint32_t v5 = *(uint8_t*)(mips_r4 + 0x2b);
        if (v5 != 3) return 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d50c) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        return 0;
    }
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v6 = *(uint8_t*)(mips_r4 + 0x70);
    if (v6 != 0xff) return 0;
    *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    if (g_800bfab6 == 0 || g_800bfab9 == 0 || g_800bfabc == 0 || g_800bfb4f == 0 || g_800bfb50 == 0) {
        v7 = 0;
    } else {
        uint32_t v8 = g_800bfaeb;
        v7 = (v8 | ((v8 ^ 0xffffffff) & (0 - v8))) >> 0x1f;
    }
    if (v7 == 0) {
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d5ac) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0xbf) = 0;
    } else {
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d70c) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0xbf) = 1;
    }
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010bc8c sub_8010bc8c [status=complete, insns=109/109, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8010bc8c(uint32_t mips_r4) {
    extern uint8_t g_800bfab6, g_800bfab9, g_800bfabc, g_800bfb4f, g_800bfb50, g_800bfaeb;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 == 0) {
            if (v1 != 2) return 0;
            f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
            uint32_t v4 = *(uint8_t*)(mips_r4 + 0x70);
            if (v4 != 0xff) return 0;
            *(uint8_t*)(mips_r4 + 6) = 0;
            f_EndScriptedInteractionAudio(/* unknown arguments */);
            if (*(uint8_t*)(mips_r4 + 0xbf) != 0) return 2;
            return 1;
        }
        if (v1 != 0) return 0;
        uint32_t v5 = *(uint8_t*)(mips_r4 + 0x2b);
        if (v5 != 3) return 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d624) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x70) = 1;
        return 0;
    }
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v6 = *(uint8_t*)(mips_r4 + 0x70);
    if (v6 != 0xff) return 0;
    *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    if (g_800bfab6 == 0 || g_800bfab9 == 0 || g_800bfabc == 0 || g_800bfb4f == 0 || g_800bfb50 == 0) {
        v7 = 0;
    } else {
        uint32_t v8 = g_800bfaeb;
        v7 = (v8 | ((v8 ^ 0xffffffff) & (0 - v8))) >> 0x1f;
    }
    if (v7 == 0) {
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d694) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0xbf) = 0;
    } else {
        f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d70c) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0xbf) = 1;
    }
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010be30 sub_8010be30 [status=complete, insns=4/4, opaque=0] === */
void sub_8010be30() {
}

/* === 0x8010be40 f_UpdateGoldenTowerPigElderActor [status=partial, insns=136/136, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t f_UpdateGoldenTowerPigElderActor(uint32_t mips_r4) {
    extern uint8_t g_800bfa34;
    extern uint32_t g_800ecfa0, g_800ecf90, g_800e7ffc;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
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
        v3 = f_InitializeMultiPartActorModel(mips_r4, 0x10, g_800ecfa0, 0x8010d288) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf90;
        f_StartActorSkeletalAnimation(mips_r4, 0x8010d904, 0) /* arguments inferred */;
        *(uint8_t*)mips_r4 = 9;
        *(uint16_t*)(mips_r4 + 0x80) = 0x8c;
        *(uint16_t*)(mips_r4 + 0x82) = 0x118;
        *(uint16_t*)(mips_r4 + 0x84) = 0x50;
        *(uint16_t*)(mips_r4 + 0x86) = 0x90;
        *(uint8_t*)(mips_r4 + 0x2b) = *(uint8_t*)(mips_r4 + 0x29) = 0;
        *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        uint8_t v4 = g_800bfa34;
        if (v4 == 0) {
            *(uint8_t*)(mips_r4 + 5) = 0;
            return 0x800c0000;
        }
        if (v4 != 1) {
            if (v4 != 0xff) return 4;
            *(uint8_t*)(mips_r4 + 5) = 4;
            return 4;
        }
        *(uint8_t*)(mips_r4 + 5) = 2;
        return 2;
    }
    uint32_t v5 = g_800e7ffc & 0x1800000;
    if (v5 != 0) {
        uint32_t v6 = *(uint8_t*)(mips_r4 + 5);
        uint32_t v7 = (((v6 ^ 0xffffffff) & 5) | ((v6 ^ 5 ^ 0xffffffff) & (v6 - 5))) >> 0x1f;
        if (v7 != 0) {
            uint32_t v8 = *(uint32_t*)((v6 << 2) - 0x7fef6f50);
            __jump_indirect(v8);
        }
    } else {
        uint8_t v9 = *(uint8_t*)(mips_r4 + 6);
        if (v9 == 0) {
            uint32_t v10 = *(uint8_t*)(mips_r4 + 0x2b);
            if (v10 == 3) {
                *(uint8_t*)(mips_r4 + 6) = v1;
                f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
                f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d7e4) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 0x70) = v1;
            }
        } else if (v9 == v1) {
            f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
            uint32_t v11 = *(uint8_t*)(mips_r4 + 0x70);
            if (v11 == 0xff) {
                *(uint8_t*)(mips_r4 + 6) = 0;
                f_EndScriptedInteractionAudio(/* unknown arguments */);
            }
        }
    }
    v3 = f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
    if (v3 != 0) {
        f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
        v3 = f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
    }
    *(uint8_t*)(mips_r4 + 0x2b) = 0;
    return v3;
}

/* === 0x8010c1d4 sub_8010c1d4 [status=complete, insns=17/17, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010c1d4(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = f_AllocateActor(mips_r4, 0, 3, 0x10) /* arguments inferred */;
    if (v1 != 0) {
        *(uint32_t*)(v1 + 0x1c) = 0x8010ca1c;
        *(uint8_t*)(v1 + 3) = 2;
    }
    return 1;
}

/* === 0x8010c218 sub_8010c218 [status=complete, insns=4/4, opaque=0] === */
uint32_t sub_8010c218() {
    extern uint32_t g_800bf850;
    g_800bf850 = 1;
    return 1;
}

/* === 0x8010c228 sub_8010c228 [status=complete, insns=5/5, opaque=0] === */
uint32_t sub_8010c228() {
    extern uint32_t g_800bf850;
    g_800bf850 = 2;
    return 1;
}

/* === 0x8010c23c sub_8010c23c [status=complete, insns=57/57, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010c23c(uint32_t mips_r4) {
    extern uint8_t g_800e806e;
    extern uint16_t g_1f800160, g_1f800162, g_1f800164, g_800e8012, g_800e8016, g_800e801a;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x78);
    if (v1 == 0) {
        uint32_t v2 = *(uint8_t*)(mips_r4 + 3);
        f_SetCameraMode(v2 | 0x80) /* arguments inferred */;
        uint8_t v3 = (uint32_t)*(uint8_t*)(mips_r4 + 0x78) + 1;
        *(uint8_t*)(mips_r4 + 0x78) = v3;
        return 0;
    }
    if (v1 != 1) return 0;
    uint16_t v4 = g_1f800164;
    g_800e8012 = g_1f800160;
    g_800e8016 = g_1f800162;
    g_800e801a = v4;
    f_ApproachCameraPositionAndRebuildView(0x800e8008, 0x800e8010, (uint32_t)v4) /* arguments inferred */;
    *(uint16_t*)(mips_r29 - 0x1e) = 0x1103;
    *(uint16_t*)(mips_r29 - 0x1a) = 0xddfd;
    *(uint16_t*)(mips_r29 - 0x16) = 0x1137;
    if (f_ApproachFixedPosition3D(0x1f8000d0, mips_r29 - 0x20, 0xe0) /* arguments inferred */ == 0) return 0;
    g_800e806e = 3;
    return 1;
}

/* === 0x8010c320 sub_8010c320 [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010c320(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 != 0) {
        if (v1 != 1) return 0;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
        if (v2 != 0xff) return 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        f_EndScriptedInteractionAudio(/* unknown arguments */);
        return 1;
    }
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x2b);
    if (v3 != 3) return 0;
    *(uint8_t*)(mips_r4 + 6) = 1;
    f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
    f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d5f4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010c3d4 sub_8010c3d4 [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010c3d4(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 != 0) {
        if (v1 != 1) return 0;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
        if (v2 != 0xff) return 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        f_EndScriptedInteractionAudio(/* unknown arguments */);
        return 1;
    }
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x2b);
    if (v3 != 3) return 0;
    *(uint8_t*)(mips_r4 + 6) = 1;
    f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
    f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d6dc) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010c488 sub_8010c488 [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010c488(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 != 0) {
        if (v1 != 1) return 0;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
        if (v2 != 0xff) return 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        f_EndScriptedInteractionAudio(/* unknown arguments */);
        return 1;
    }
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x2b);
    if (v3 != 3) return 0;
    *(uint8_t*)(mips_r4 + 6) = 1;
    f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
    f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d7b4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010c53c sub_8010c53c [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010c53c(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 != 0) {
        if (v1 != 1) return 0;
        f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
        uint32_t v2 = *(uint8_t*)(mips_r4 + 0x70);
        if (v2 != 0xff) return 0;
        *(uint8_t*)(mips_r4 + 6) = 0;
        f_EndScriptedInteractionAudio(/* unknown arguments */);
        return 1;
    }
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x2b);
    if (v3 != 3) return 0;
    *(uint8_t*)(mips_r4 + 6) = 1;
    f_BeginScriptedInteractionAudio(1, 2) /* arguments inferred */;
    f_InitializeActorScript(mips_r4, 0x8010d904, 0x8010d7e4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x70) = 1;
    return 0;
}

/* === 0x8010c5f0 f_UpdateAdventurersClueTowerActor [status=complete, insns=218/218, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_UpdateAdventurersClueTowerActor(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa, g_800e7e85, g_1f800137, g_1f800236, g_800bf80f, g_800bf839;
    extern uint16_t g_800bf83a;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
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
        uint32_t v4 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef27e4);
        v3 = f_InitializeSinglePartActorModel(mips_r4, 0xc, v4) /* arguments inferred */;
        if (v3 != 0) return v3;
        *(uint8_t*)(mips_r4 + 0xbf) = 1;
        *(uint16_t*)(mips_r4 + 0x50) = 0;
        *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
        *(uint16_t*)(mips_r4 + 0x5a) = *(uint16_t*)(mips_r4 + 0x56);
        *(uint8_t*)(mips_r4 + 0x28) = *(uint8_t*)(mips_r4 + 0x28) | 0x80;
        uint8_t v5 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef27e3);
        if (v5 != 0) {
            uint32_t v6 = *(uint8_t*)(mips_r4 + 3);
            *(uint8_t*)(mips_r4 + 0x2a) = v5;
            uint32_t v7 = *(uint8_t*)(mips_r4 + 3);
            *(uint16_t*)(mips_r4 + 0x60) = *(uint16_t*)((((v6 << 1) + v6) << 2) - 0x7fef27e0) - (uint32_t)*(uint16_t*)(mips_r4 + 0x2e);
            uint32_t v8 = ((v7 << 1) + v7) << 2;
            *(uint16_t*)(mips_r4 + 0x62) = *(uint16_t*)(v8 - 0x7fef27de);
            *(uint16_t*)(mips_r4 + 0x64) = *(uint16_t*)(v8 - 0x7fef27dc) - (uint32_t)*(uint16_t*)(mips_r4 + 0x36);
            *(uint8_t*)(mips_r4 + 0x5f) = *(uint8_t*)(v8 - 0x7fef27da);
            uint16_t v9 = *(uint16_t*)(v8 - 0x7fef27d8);
            *(uint16_t*)(mips_r4 + 0x82) = v9;
            uint32_t v10 = (uint32_t)v9 << 0x10;
            *(uint16_t*)(mips_r4 + 0x80) = (uint32_t)((int32_t)((uint32_t)((int32_t)v10 >> 16) + (v10 >> 0x1f)) >> 1);
            uint16_t v11 = *(uint16_t*)(v8 - 0x7fef27d6);
            *(uint8_t*)mips_r4 = 1;
            *(uint16_t*)(mips_r4 + 0x86) = v11;
            uint32_t v12 = (uint32_t)v11 << 0x10;
            *(uint16_t*)(mips_r4 + 0x84) = (uint32_t)((int32_t)((uint32_t)((int32_t)v12 >> 16) + (v12 >> 0x1f)) >> 1);
        }
        v3 = *(uint8_t*)(mips_r4 + 3);
        *(uint8_t*)(mips_r4 + 0x29) = 0;
        *(uint8_t*)(mips_r4 + 0x5e) = 0;
        if (*(uint8_t*)(mips_r4 + 3) != 0) return v3;
        *(uint8_t*)mips_r4 = 2;
        *(uint8_t*)(mips_r4 + 8) = 0;
        return 2;
    }
    if (*(uint8_t*)(mips_r4 + 3) == 0) {
        uint8_t v13 = *(uint8_t*)(mips_r4 + 5);
        if (v13 == 0) {
            uint32_t v14 = g_800e7eaa;
            uint32_t v15 = *(uint8_t*)(mips_r4 + 0x2a);
            if (v14 != v15) {
                *(uint8_t*)(mips_r4 + 5) = v1;
                *(uint8_t*)mips_r4 = v1;
                f_UpdateEvent(0x3b) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 7) = v1;
            }
        } else if (v13 == v1) {
            uint32_t v16 = g_800e7eaa;
            uint32_t v17 = *(uint8_t*)(mips_r4 + 0x2a);
            if (v16 == v17 && g_800e7e85 == 0) {
                *(uint8_t*)(mips_r4 + 5) = 2;
                g_1f800137 = 2;
                g_1f800236 = v13;
                g_800bf80f = 2;
                g_800bf839 = v13;
                g_800bf83a = 0x80b;
            }
        }
        uint8_t v18 = *(uint8_t*)(mips_r4 + 7);
        uint32_t v19 = v18 ^ 0x80000000;
        uint32_t v20 = (((v19 ^ 0xffffffff) & 0x80000002) | ((v19 ^ 0x80000002 ^ 0xffffffff) & (v19 + 0x7ffffffe))) >> 0x1f;
        if (v18 == 1) {
            uint32_t v21 = f_SpawnMovementHintActor(0x6d, 2) /* arguments inferred */;
            *(uint32_t*)(mips_r4 + 0x14) = v21;
            if (v21 != 0) {
                *(uint16_t*)(mips_r4 + 0xe) = 0x5a;
                uint8_t v22 = (uint32_t)*(uint8_t*)(mips_r4 + 7) + 1;
                *(uint8_t*)(mips_r4 + 7) = v22;
            }
        } else if (v20 == 0) {
            if (v18 == 2) {
                uint32_t v23 = *(uint16_t*)(mips_r4 + 0xe) + 0xffffffff;
                *(uint16_t*)(mips_r4 + 0xe) = v23;
                if ((uint32_t)(int16_t)v23 == 0xffffffff) {
                    uint32_t v24 = *(uint32_t*)(mips_r4 + 0x14) + 4;
                    uint32_t v25 = *(uint8_t*)v24;
                    uint32_t v26 = (((v25 ^ 0xffffffff) & 2) | ((v25 ^ 2 ^ 0xffffffff) & (v25 - 2))) >> 0x1f;
                    if (v26 != 0) {
                        *(uint8_t*)v24 = v18;
                        *(uint32_t*)(mips_r4 + 0x14) = 0;
                    }
                    *(uint8_t*)(mips_r4 + 7) = 0;
                }
            }
        }
    }
    v3 = f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
    if (v3 != 0) v3 = f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x29) = 0;
    return v3;
}

/* === 0x8010c780 sub_8010c780 [status=complete, insns=25/25, opaque=0] === */
uint32_t sub_8010c780(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    *(uint16_t*)(mips_r17 + 0x80) = mips_r3;
    uint16_t v1 = *(uint16_t*)(mips_r2 + mips_r5 + 0xa);
    *(uint8_t*)mips_r17 = mips_r18;
    *(uint16_t*)(mips_r17 + 0x86) = v1;
    uint32_t v2 = (uint32_t)v1 << 0x10;
    *(uint16_t*)(mips_r17 + 0x84) = (uint32_t)((int32_t)((uint32_t)((int32_t)v2 >> 16) + (v2 >> 0x1f)) >> 1);
    uint32_t v3 = *(uint8_t*)(mips_r17 + 3);
    *(uint8_t*)(mips_r17 + 0x29) = 0;
    *(uint8_t*)(mips_r17 + 0x5e) = 0;
    if (*(uint8_t*)(mips_r17 + 3) != 0) return v3;
    *(uint8_t*)mips_r17 = 2;
    *(uint8_t*)(mips_r17 + 8) = 0;
    return 2;
}

/* === 0x8010c89c sub_8010c89c [status=complete, insns=16/16, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010c89c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    uint32_t v1 = f_TestAndQueueActorForRender(mips_r17) /* arguments inferred */;
    if (v1 != 0) v1 = f_UpdateActorUnscaledModelTransforms(mips_r17) /* arguments inferred */;
    *(uint8_t*)(mips_r17 + 0x29) = 0;
    return v1;
}

/* === 0x8010c958 sub_8010c958 [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010c958(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 7);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v3 = f_SpawnMovementHintActor((uint32_t)(int16_t)mips_r5, 2, (uint32_t)v1) /* arguments inferred */;
        *(uint32_t*)(mips_r4 + 0x14) = v3;
        if (v3 == 0) return v3;
        *(uint16_t*)(mips_r4 + 0xe) = 0x5a;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 7) + 1;
        *(uint8_t*)(mips_r4 + 7) = v3;
        return v3;
    }
    if (v3 != 0) return v3;
    if (v1 != 2) return 2;
    uint32_t v4 = *(uint16_t*)(mips_r4 + 0xe) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0xe) = v4;
    v3 = (int16_t)v4;
    if (v3 != 0xffffffff) return v3;
    uint32_t v5 = *(uint32_t*)(mips_r4 + 0x14) + 4;
    uint32_t v6 = *(uint8_t*)v5;
    v3 = (((v6 ^ 0xffffffff) & 2) | ((v6 ^ 2 ^ 0xffffffff) & (v6 - 2))) >> 0x1f;
    if (v3 != 0) {
        *(uint8_t*)v5 = v1;
        *(uint32_t*)(mips_r4 + 0x14) = 0;
    }
    *(uint8_t*)(mips_r4 + 7) = 0;
    return v3;
}

/* === 0x8010ca1c f_UpdateGoldenPowderPresentationActor [status=complete, insns=236/236, opaque=0] === */
// assumes: mips_o32 at 14 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t f_UpdateGoldenPowderPresentationActor(uint32_t mips_r4) {
    extern uint8_t g_800bfb0c, g_800bfe55;
    extern uint32_t g_800ecf80, g_800bf850, g_800e7f5c, g_800e7f50;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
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
        uint8_t v4 = *(uint8_t*)(mips_r4 + 3);
        *(uint8_t*)(mips_r4 + 4) = 1;
        if (v4 == 1) {
            *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
            f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 5) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0xb) = 0x10;
            *(uint8_t*)(mips_r4 + 0xd) = v4;
            *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
            *(uint8_t*)(mips_r4 + 0x47) = 0;
            *(uint8_t*)(mips_r4 + 8) = 0xc0;
            return 0xc0;
        }
        uint32_t v5 = v4 ^ 0x80000000;
        v3 = (((v5 ^ 0xffffffff) & 0x80000002) | ((v5 ^ 0x80000002 ^ 0xffffffff) & (v5 + 0x7ffffffe))) >> 0x1f;
        if (v3 == 0) {
            if (v4 == 2) {
                *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
                f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 6) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 0xd) = 0;
                *(uint16_t*)(mips_r4 + 0x5c) = 0;
                *(uint8_t*)(mips_r4 + 0xb) = 0x10;
                *(uint16_t*)(mips_r4 + 0x5a) = 0;
                *(uint8_t*)(mips_r4 + 0x47) = 0;
                *(uint8_t*)(mips_r4 + 8) = 0;
                return 0x10;
            }
            if (v4 != 3) return 3;
            uint32_t v6 = *(uint32_t*)(mips_r4 + 0x10);
            *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
            f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0xb) = 0x10;
            *(uint8_t*)(mips_r4 + 0xd) = 0;
            *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
            *(uint8_t*)(mips_r4 + 0x47) = 0;
            *(uint8_t*)(mips_r4 + 8) = 0xe0;
            *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v6 + 0x2e);
            *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(v6 + 0x32) - 0x118;
            v3 = *(uint16_t*)(v6 + 0x36);
            *(uint16_t*)(mips_r4 + 0x36) = *(uint16_t*)(v6 + 0x36);
            return v3;
        }
        if (v4 != 0) return v3;
        f_InitializeSinglePartActorModel(mips_r4, 0xc, 0) /* arguments inferred */;
        uint32_t v7 = *(uint32_t*)(mips_r4 + 0xc0);
        *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xd) | 4;
        *(uint8_t*)(v7 + 0x3f) = 0xe0;
        f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
        uint32_t v8 = f_AllocateActor(mips_r4, 1, 3, 0x10) /* arguments inferred */;
        if (v8 == 0) return 0x80110000;
        *(uint8_t*)(v8 + 3) = 1;
        *(uint32_t*)(v8 + 0x1c) = 0x8010ca1c;
        *(uint16_t*)(v8 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e);
        *(uint16_t*)(v8 + 0x32) = *(uint16_t*)(mips_r4 + 0x32);
        v3 = *(uint16_t*)(mips_r4 + 0x36);
        *(uint16_t*)(v8 + 0x36) = *(uint16_t*)(mips_r4 + 0x36);
        return v3;
    }
    uint8_t v9 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v10 = v9 ^ 0x80000000;
    v3 = (((v10 ^ 0xffffffff) & 0x80000002) | ((v10 ^ 0x80000002 ^ 0xffffffff) & (v10 + 0x7ffffffe))) >> 0x1f;
    if (v9 == v1) {
        uint8_t v11 = *(uint8_t*)(*(uint32_t*)(mips_r4 + 0x10) + 1);
        *(uint8_t*)(mips_r4 + 1) = v11;
        if (v11 != 0) sub_8010d1f0(mips_r4) /* arguments inferred */;
        return f_AdvanceActorTimedFrameSequence(mips_r4) /* arguments inferred */;
    }
    if (v3 != 0) {
        if (v9 != 0) return v3;
        return f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
    }
    if (v9 != 2) {
        if (v9 != 3) return 0x800c0000;
        v3 = g_800bfb0c;
        if (g_800bfb0c != 0) {
            *(uint8_t*)(mips_r4 + 4) = v9;
            g_800bfe55 = v1;
        }
        *(uint8_t*)(mips_r4 + 1) = v1;
        return v3;
    }
    uint8_t v12 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v13 = *(uint32_t*)(mips_r4 + 0x10);
    if (v12 == 0) {
        if (g_800bf850 == v1) {
            f_QueueResourceMessage(0x6f, 0x42) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
        f_PositionActorFromModelParts(mips_r4, 0, g_800e7f5c, g_800e7f50, /*?*/ 0) /* arguments inferred */;
    } else {
        if (v12 != v1) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        if (g_800bf850 == v9) {
            f_QueueResourceMessage(0x2c, 0x42) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 4) = 3;
        }
        *(uint32_t*)(mips_r29 - 0x18) = 0;
        f_PositionActorFromModelParts(mips_r4, 0, *(uint32_t*)(v13 + 0xdc), *(uint32_t*)(v13 + 0xd0), /*?*/ 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x2e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) - 0x30;
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x8010caec sub_8010caec [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010caec(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    uint32_t v1 = f_AllocateActor(mips_r17, 1, 3, 0x10) /* arguments inferred */;
    if (v1 == 0) return 0x80110000;
    *(uint8_t*)(v1 + 3) = mips_r18;
    *(uint32_t*)(v1 + 0x1c) = 0x8010ca1c;
    *(uint16_t*)(v1 + 0x2e) = *(uint16_t*)(mips_r17 + 0x2e);
    *(uint16_t*)(v1 + 0x32) = *(uint16_t*)(mips_r17 + 0x32);
    uint32_t v2 = *(uint16_t*)(mips_r17 + 0x36);
    *(uint16_t*)(v1 + 0x36) = *(uint16_t*)(mips_r17 + 0x36);
    return v2;
}

/* === 0x8010cdcc sub_8010cdcc [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010cdcc(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    f_InitializeSinglePartActorModel(mips_r4, 0xc, 0) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0xc0);
    *(uint8_t*)(mips_r4 + 0xd) = *(uint8_t*)(mips_r4 + 0xd) | 4;
    *(uint8_t*)(v1 + 0x3f) = 0xe0;
    f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
    uint32_t v2 = f_AllocateActor(mips_r4, 1, 3, 0x10) /* arguments inferred */;
    if (v2 == 0) return 1;
    *(uint8_t*)(v2 + 3) = 1;
    *(uint32_t*)(v2 + 0x1c) = 0x8010ca1c;
    *(uint16_t*)(v2 + 0x2e) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(v2 + 0x32) = *(uint16_t*)(mips_r4 + 0x32);
    uint32_t v3 = *(uint16_t*)(mips_r4 + 0x36);
    *(uint16_t*)(v2 + 0x36) = *(uint16_t*)(mips_r4 + 0x36);
    return v3;
}

/* === 0x8010ce6c sub_8010ce6c [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010ce6c() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return f_TestAndQueueActorForRender(/* unknown arguments */);
}

/* === 0x8010ce8c sub_8010ce8c [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010ce8c(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 5) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xd) = 1;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    *(uint8_t*)(mips_r4 + 8) = 0xc0;
    return 0xc0;
}

/* === 0x8010ceec sub_8010ceec [status=complete, insns=20/20, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010ceec(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(*(uint32_t*)(mips_r4 + 0x10) + 1);
    *(uint8_t*)(mips_r4 + 1) = v1;
    if (v1 != 0) sub_8010d1f0(/* unknown arguments */);
    return f_AdvanceActorTimedFrameSequence(mips_r4) /* arguments inferred */;
}

/* === 0x8010cf3c sub_8010cf3c [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010cf3c(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 6) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    *(uint16_t*)(mips_r4 + 0x5c) = 0;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 8) = 0;
    return 0x10;
}

/* === 0x8010cf94 sub_8010cf94 [status=complete, insns=64/64, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8010cf94(uint32_t mips_r4) {
    extern uint32_t g_800bf850, g_800e7f5c, g_800e7f50;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = *(uint32_t*)(mips_r4 + 0x10);
    if (v1 == 0) {
        if (g_800bf850 == 1) {
            f_QueueResourceMessage(0x6f, 0x42) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        }
        f_PositionActorFromModelParts(mips_r4, 0, g_800e7f5c, g_800e7f50, /*?*/ 0) /* arguments inferred */;
    } else {
        if (v1 != 1) {
            *(uint8_t*)(mips_r4 + 1) = 1;
            return 1;
        }
        if (g_800bf850 == 2) {
            f_QueueResourceMessage(0x2c, 0x42) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 4) = 3;
        }
        *(uint32_t*)(mips_r29 - 0x18) = 0;
        f_PositionActorFromModelParts(mips_r4, 0, *(uint32_t*)(v2 + 0xdc), *(uint32_t*)(v2 + 0xd0), /*?*/ 0) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x2e) = (uint32_t)*(uint16_t*)(mips_r4 + 0x2e) - 0x30;
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x8010d094 sub_8010d094 [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010d094(uint32_t mips_r4) {
    extern uint32_t g_800ecf80;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 0x10);
    *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
    f_StartActorTimedFrameSequence(mips_r4, 0x8010d8ac, 4) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0xb) = 0x10;
    *(uint8_t*)(mips_r4 + 0xd) = 0;
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(mips_r4 + 0x5a) = 0;
    *(uint8_t*)(mips_r4 + 0x47) = 0;
    *(uint8_t*)(mips_r4 + 8) = 0xe0;
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(v1 + 0x2e);
    *(uint16_t*)(mips_r4 + 0x32) = (uint32_t)*(uint16_t*)(v1 + 0x32) - 0x118;
    uint16_t v2 = *(uint16_t*)(v1 + 0x36);
    *(uint16_t*)(mips_r4 + 0x36) = v2;
    return v2;
}

/* === 0x8010d124 sub_8010d124 [status=complete, insns=12/12, opaque=0] === */
uint32_t sub_8010d124(uint32_t mips_r4) {
    extern uint8_t g_800bfb0c, g_800bfe55;
    if (g_800bfb0c != 0) {
        *(uint8_t*)(mips_r4 + 4) = 3;
        g_800bfe55 = 1;
    }
    *(uint8_t*)(mips_r4 + 1) = 1;
    return 1;
}

/* === 0x8010d154 f_PlayGoldenTowerStreamedAudioSegment [status=complete, insns=39/39, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_PlayGoldenTowerStreamedAudioSegment(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f80021c;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint32_t v1 = (int16_t)mips_r4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 == 0) {
        v2 = 0x8010d83c;
        v3 = 3;
        v4 = 0;
        v5 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
        v6 = g_1f80021c + ((uint32_t)*(uint16_t*)v5 << 5) + (v4 << 5);
        v7 = ((uint32_t)*(uint16_t*)(v5 + 2) + 1) << 5;
        return f_StartStreamedAudioRange(v3, v6, v6 + v7, 0) /* arguments inferred */;
    }
    if (v1 == 1) {
        v2 = 0x8010d854;
        v3 = 0x11;
        v4 = 0x31c;
        v5 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14) + v2;
        v6 = g_1f80021c + ((uint32_t)*(uint16_t*)v5 << 5) + (v4 << 5);
        v7 = ((uint32_t)*(uint16_t*)(v5 + 2) + 1) << 5;
        return f_StartStreamedAudioRange(v3, v6, v6 + v7, 0) /* arguments inferred */;
    }
    return 0x80110000;
}

/* === 0x8010d1f0 sub_8010d1f0 [status=partial, insns=36/38, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8010d1f0(uint32_t mips_r4) {
    extern uint8_t g_800bf873;
    extern uint32_t g_1f800084, g_1f800088;
    uint8_t v1 = g_800bf873;
    uint32_t v2 = v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 != 0) return v2;
    *(uint16_t*)(mips_r29 - 0x10) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r29 - 0xe) = *(uint16_t*)(mips_r4 + 0x32);
    *(uint16_t*)(mips_r29 - 0xc) = *(uint16_t*)(mips_r4 + 0x36);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    if (f_ProjectEffectPointToScreenAndDepth(0xffffffe0) /* arguments inferred */ != 0) return 0x1f800000;
    g_1f800088 = g_1f800084;
    uint32_t v3 = (rand(/* unknown arguments */) & 0x3f) + 0x40;
    return sub_8002e680(0, 0x40, v3 | (v3 << 8), 0) /* arguments inferred */;
}

/* === 0x8010d1f8 sub_8010d1f8 [status=partial, insns=34/36, opaque=2] === */
// assumes: mips_o32 at 4 calls with inferred arguments
void sub_8010d1f8(uint32_t mips_r4) {
    extern uint32_t g_1f800084, g_1f800088;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (mips_r2 != 0) return;
    *(uint16_t*)(mips_r29 - 0x10) = *(uint16_t*)(mips_r4 + 0x2e);
    *(uint16_t*)(mips_r29 - 0xe) = *(uint16_t*)(mips_r4 + 0x32);
    *(uint16_t*)(mips_r29 - 0xc) = *(uint16_t*)(mips_r4 + 0x36);
    f_SetEffectProjectionTransform(6) /* arguments inferred */;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    if (f_ProjectEffectPointToScreenAndDepth(0xffffffe0) /* arguments inferred */ != 0) return;
    g_1f800088 = g_1f800084;
    uint32_t v1 = (rand(/* unknown arguments */) & 0x3f) + 0x40;
    sub_8002e680(0, 0x40, v1 | (v1 << 8), 0) /* arguments inferred */;
}

