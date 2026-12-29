/*
 * Tomba! 2 (USA, SCUS-94454) — A0G
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + A0G@0x80108f9c)
 * Range: 0x80108f9c..0x8010d5d8
 * Functions: 53 | Status: {'partial': 18, 'complete': 35}
 * Instructions: 4540/4805 exact (262 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x80109024 sub_80109024 [status=partial, insns=129/213, opaque=84] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80109024() {
    extern uint8_t g_ffffb838, g_1f800137, g_800bf840;
    extern uint16_t g_1f80009c, g_1f80018e, g_1f80018c, g_1f80008c;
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
    uint32_t v1 = (int8_t)g_ffffb838;
    *(uint32_t*)(unknown_mips_r29_80109178 - 0x10) = unknown_mips_r18_80109178;
    *(uint32_t*)(unknown_mips_r29_80109178 - 0x14) = unknown_mips_r17_80109178;
    *(uint32_t*)(unknown_mips_r29_80109178 - 8) = unknown_mips_r31_80109178;
    *(uint32_t*)(unknown_mips_r29_80109178 - 0xc) = unknown_mips_r19_80109178;
    *(uint32_t*)(unknown_mips_r29_80109178 - 0x18) = v1;
    if (f_TestActorCylinderOverlapWithRadius(/* unknown arguments */) == 0) return 0x1f800000;
    uint32_t v2 = g_1f80009c;
    *(uint8_t*)(unknown_mips_r5_80109178 + 0x2b) = 1;
    if (g_1f800137 == 0) {
        uint32_t v3 = 0 - (uint32_t)(int16_t)(*(uint16_t*)(unknown_mips_r5_80109178 + 0x36) - (uint32_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x36));
        uint32_t v4 = *(uint16_t*)(unknown_mips_r4_80109178 + 0x140) + 0xfffffc00;
        int32_t v5 = (*(uint16_t*)(unknown_mips_r5_80109178 + 0x2e) - (uint32_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x2e)) << 0x10;
        uint32_t v6 = ratan2(v3, (uint32_t)(v5 >> 16)) /* arguments inferred */;
        v7 = (int16_t)((v6 << 4) - (v4 << 4));
        if ((int32_t)v7 < 0) v7 = 0 - v7;
        uint32_t v8 = v7 ^ 0x80000000;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80001000) | ((v8 ^ 0x80001000 ^ 0xffffffff) & (v8 + 0x7ffff000))) >> 0x1f;
        if (v9 == 0) {
            uint32_t v10 = (uint32_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x140) + 0x400;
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
            uint32_t v14 = *(uint16_t*)(unknown_mips_r4_80109178 + 0x140);
            g_800bf840 = 0x42;
            uint16_t v15 = v14 - 0x400;
            g_1f80018c = v15;
        }
    }
    uint32_t v16 = ((uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r5_80109178 + 0x80) + 0x50) ^ 0x80000000;
    uint32_t v17 = g_1f80008c ^ 0x80000000;
    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
    if (v18 != 0) return 2;
    *(uint8_t*)(unknown_mips_r5_80109178 + 0x2b) = 2;
    uint32_t v19 = ((uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r5_80109178 + 0x80)) ^ 0x80000000;
    uint32_t v20 = g_1f80008c ^ 0x80000000;
    uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
    if (v21 != 0) return v21;
    uint32_t v22 = (int16_t)(v2 + 0x800);
    int32_t v23 = rcos(v22) /* arguments inferred */;
    uint32_t v24 = (uint64_t)v23 * (uint64_t)(int32_t)((int16_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r5_80109178 + 0x80));
    int32_t v25 = rsin(v22) /* arguments inferred */;
    int32_t v26 = (uint64_t)v25 * (uint64_t)(int32_t)((int16_t)*(uint16_t*)(unknown_mips_r4_80109178 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r5_80109178 + 0x80));
    *(uint16_t*)(unknown_mips_r4_80109178 + 0x2e) = *(uint16_t*)(unknown_mips_r5_80109178 + 0x2e) + (uint32_t)((int32_t)v24 >> 12);
    v21 = *(uint16_t*)(unknown_mips_r5_80109178 + 0x36) - (uint32_t)(v26 >> 12);
    *(uint16_t*)(unknown_mips_r4_80109178 + 0x36) = v21;
    return v21;
}

/* === 0x80109180 sub_80109180 [status=complete, insns=126/126, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80109180(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_1f800137, g_800bf840;
    extern uint16_t g_1f80009c, g_1f80018e, g_1f80018c, g_1f80008c;
    uint32_t v7, v11;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r5 + 0x80);
    if (f_TestActorCylinderOverlapWithRadius(mips_r4, mips_r5, v1 << 2) /* arguments inferred */ == 0) return 0x1f800000;
    uint32_t v2 = g_1f80009c;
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
    uint32_t v19 = ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x80)) ^ 0x80000000;
    uint32_t v20 = g_1f80008c ^ 0x80000000;
    uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
    if (v21 != 0) return v21;
    uint32_t v22 = (int16_t)(v2 + 0x800);
    int32_t v23 = rcos(v22) /* arguments inferred */;
    uint32_t v24 = (uint64_t)v23 * (uint64_t)(int32_t)((int16_t)*(uint16_t*)(mips_r4 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x80));
    int32_t v25 = rsin(v22) /* arguments inferred */;
    int32_t v26 = (uint64_t)v25 * (uint64_t)(int32_t)((int16_t)*(uint16_t*)(mips_r4 + 0x80) + (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x80));
    *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r5 + 0x2e) + (uint32_t)((int32_t)v24 >> 12);
    v21 = *(uint16_t*)(mips_r5 + 0x36) - (uint32_t)(v26 >> 12);
    *(uint16_t*)(mips_r4 + 0x36) = v21;
    return v21;
}

/* === 0x80109378 sub_80109378 [status=complete, insns=137/137, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109378() {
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
                    goto L_801094ec;
                }
            } else if (v5 == 0) {
                v15 = g_1f800150;
                g_1f800182 = g_1f800150;
                goto L_801094ec;
            }
        }
        v2 = g_1f800183;
    L_80109574:
    } while (g_1f800183 != 0);
    return v2;
    while (true) {
    L_801094ec:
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
    goto L_80109574;
}

/* === 0x80109450 sub_80109450 [status=partial, insns=115/116, opaque=1] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109450(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24) {
    extern uint8_t g_1f800144, g_1f800182, g_1f800183, g_1f800150;
    extern uint32_t g_1f80013c;
    uint32_t v5, v8, v14, v20;
    uint32_t v1 = g_1f80013c;
    uint8_t v2 = g_1f800144;
    *(uint8_t*)(mips_r17 + 0x182) = v2;
    if (v2 != 0) {
        do {
            uint32_t v3 = *(uint32_t*)v1;
            *(uint8_t*)(mips_r17 + 0x182) = (uint32_t)*(uint8_t*)(mips_r17 + 0x182) - 1;
            bool v4 = (uint32_t)*(uint8_t*)v3 & 1;
            v1 = v1 + 4;
            if (v4 != 0 && (v5 = *(uint8_t*)(v3 + 2)) == mips_r20) f_SnapActorOntoCylinderTop(mips_r18, v3) /* arguments inferred */;
        } while (g_1f800182 != 0);
    }
    uint32_t v6 = mips_r19;
    while (true) {
    L_8010956c:
        uint8_t v7 = g_1f800183;
        if (v7 == 0) return v7;
        v8 = *(uint32_t*)v6;
        g_1f800183 = (uint32_t)g_1f800183 - 1;
        uint32_t v9 = *(uint8_t*)v8 & 2;
        v6 = v6 + 4;
        if (v9 == 0) {
            uint8_t v10 = *(uint8_t*)(v8 + 2);
            uint32_t v11 = v10 ^ 0x80000000;
            uint32_t v12 = (((v11 ^ 0xffffffff) & 0x80000002) | ((v11 ^ 0x80000002 ^ 0xffffffff) & (v11 + 0x7ffffffe))) >> 0x1f;
            if (v10 == 1) {
                uint32_t v13 = *(uint8_t*)(v8 + 3);
                if (v13 == v10) {
                    *(uint8_t*)(mips_r17 + 0x182) = g_1f800150;
                    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
                }
            } else if (v12 == 0) {
                if (v10 == 4) {
                    v14 = g_1f800150;
                    *(uint8_t*)(mips_r17 + 0x182) = g_1f800150;
                    goto L_801094ec;
                }
            } else if (v10 == 0) {
                v14 = g_1f800150;
                *(uint8_t*)(mips_r17 + 0x182) = g_1f800150;
                goto L_801094ec;
            }
        }
    }
    while (true) {
    L_801094ec:
        uint32_t v15 = v14 & 0xff;
        if (v15 == 0) break;
        v14 = *(uint8_t*)(mips_r17 + 0x182) + 0xffffffff;
        *(uint8_t*)(mips_r17 + 0x182) = v14;
    }
    uint32_t v16 = g_1f80013c;
    uint8_t v17 = g_1f800144;
    *(uint8_t*)(mips_r17 + 0x182) = v17;
    if (v17 == 0) goto L_8010956c;
    do {
        uint32_t v18 = *(uint32_t*)v16;
        *(uint8_t*)(mips_r17 + 0x182) = (uint32_t)*(uint8_t*)(mips_r17 + 0x182) - 1;
        bool v19 = (uint32_t)*(uint8_t*)v18 & 1;
        v16 = v16 + 4;
        if (v19 != 0 && (v20 = *(uint8_t*)(v18 + 2)) == mips_r20) f_SnapActorOntoCylinderTop(v8, v18) /* arguments inferred */;
    } while (g_1f800182 != 0);
    goto L_8010956c;
}

/* === 0x8010959c sub_8010959c [status=complete, insns=81/81, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010959c() {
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

/* === 0x801096e0 sub_801096e0 [status=complete, insns=43/43, opaque=0] === */
uint32_t sub_801096e0() {
    extern uint8_t g_1f800144, g_1f800183, g_1f800182;
    extern uint32_t g_1f80013c;
    uint32_t v5;
    uint8_t v1 = g_1f800144;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | (((uint32_t)v1 ^ 2 ^ 0xffffffff) & ((uint32_t)v1 - 2))) >> 0x1f;
    g_1f800183 = v1;
    if (v2 != 0) return v2;
    uint32_t v3 = g_1f80013c;
    g_1f800183 = (uint32_t)v1 - 1;
    v2 = (v1 + 0xffffffff) & 0xff;
    while (v2 != 0) {
        uint32_t v4 = *(uint8_t*)(*(uint32_t*)v3);
        v3 = v3 + 4;
        if (v4 != 2 && v4 != 7) {
            v5 = g_1f800183;
            g_1f800182 = g_1f800183;
            while (true) {
                uint32_t v6 = v5 & 0xff;
                if (v6 == 0) break;
                v5 = g_1f800182 + 0xffffffff;
                g_1f800182 = v5;
            }
        }
        uint32_t v7 = g_1f800183 + 0xffffffff;
        g_1f800183 = v7;
        v2 = v7 & 0xff;
    }
    return v2;
}

/* === 0x8010978c sub_8010978c [status=complete, insns=69/69, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010978c() {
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

/* === 0x801098a0 f_DispatchCourageTowerTombaContacts [status=partial, insns=196/196, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t f_DispatchCourageTowerTombaContacts() {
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
                    sub_80109180(0x800e7e80, v5) /* arguments inferred */;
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
            goto L_80109b68;
        }
    }
    f_ResolveFlag40ActorClass5Contacts(/* unknown arguments */);
    v16 = (int16_t)*(uint16_t*)0x1f800144;
L_80109b68:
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
    sub_8010978c(/* unknown arguments */);
    sub_80109378(/* unknown arguments */);
    sub_8010959c(/* unknown arguments */);
    sub_801096e0(/* unknown arguments */);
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

/* === 0x80109cc8 sub_80109cc8 [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109cc8(uint32_t mips_r4) {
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

/* === 0x80109d28 sub_80109d28 [status=complete, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109d28(uint32_t mips_r4) {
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

/* === 0x80109d98 sub_80109d98 [status=complete, insns=54/54, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80109d98(uint32_t mips_r4) {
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

/* === 0x80109e70 sub_80109e70 [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80109e70(uint32_t mips_r4) {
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
                sub_80109180(mips_r4, v3) /* arguments inferred */;
            }
        }
        v2 = g_1f800182;
    } while (g_1f800182 != 0);
    return v2;
}

/* === 0x80109f34 sub_80109f34 [status=partial, insns=50/50, opaque=0] === */
uint32_t sub_80109f34() {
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

/* === 0x8010a034 sub_8010a034 [status=complete, insns=64/64, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010a034() {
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

/* === 0x8010a03c sub_8010a03c [status=complete, insns=62/62, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void sub_8010a03c() {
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

/* === 0x8010a134 sub_8010a134 [status=complete, insns=14/14, opaque=0] === */
uint32_t sub_8010a134() {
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

/* === 0x8010a16c f_InitializeCourageTowerTombaState [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t f_InitializeCourageTowerTombaState(uint32_t mips_r4) {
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

/* === 0x8010a1d0 f_UpdateCourageTowerAreaCamera [status=complete, insns=57/57, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_UpdateCourageTowerAreaCamera(uint32_t mips_r4) {
    extern uint16_t g_1f8000ee, g_1f8000d2, g_800e7eb2, g_1f8000da, g_1f8000d6, g_800e7eb6;
    uint32_t v2, v4, v5;
    int32_t v3;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    if (v1 == 0) {
        *(uint16_t*)(mips_r4 + 0x56) = 0;
        g_1f8000ee = 0xf92a;
        *(uint8_t*)(mips_r4 + 2) = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
        g_1f8000d2 = 0xd69;
        g_1f8000da = 0xe74;
        g_1f8000d6 = (uint32_t)g_800e7eb2 - 0xdc;
        f_ApproachCameraPositionAndRebuildView(mips_r4, 0x800e7eac) /* arguments inferred */;
        v2 = g_800e7eb6 + 0xfffff128;
        v3 = v2 << 0x10;
        if (v3 < 0) v2 = 0;
        v4 = v2 << 0x10;
        v5 = 0xe74 - (uint32_t)((int32_t)((uint32_t)((int32_t)v4 >> 16) + (v4 >> 0x1f)) >> 1);
        g_1f8000da = v5;
        g_1f8000d6 = (uint32_t)g_800e7eb2 - 0xdc;
        return v5;
    }
    if (v1 == 1) {
        f_ApproachCameraPositionAndRebuildView(mips_r4, 0x800e7eac) /* arguments inferred */;
        v2 = g_800e7eb6 + 0xfffff128;
        v3 = v2 << 0x10;
        if (v3 < 0) v2 = 0;
        v4 = v2 << 0x10;
        v5 = 0xe74 - (uint32_t)((int32_t)((uint32_t)((int32_t)v4 >> 16) + (v4 >> 0x1f)) >> 1);
        g_1f8000da = v5;
        g_1f8000d6 = (uint32_t)g_800e7eb2 - 0xdc;
        return v5;
    }
    return 1;
}

/* === 0x8010a2b4 f_EnterCourageTowerWeaponlessInterior [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_EnterCourageTowerWeaponlessInterior() {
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

/* === 0x8010a314 f_LeaveCourageTowerWeaponlessInterior [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_LeaveCourageTowerWeaponlessInterior() {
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

/* === 0x8010a36c sub_8010a36c [status=complete, insns=98/98, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010a36c(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa, g_800e7e84, g_800e7e85, g_800e7e86, g_800bf81f, g_1f800137;
    extern uint16_t g_800e7eae, g_800e7f04, g_800e7eb2, g_800e7eb6;
    extern uint32_t g_800bf850;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v4;
        if ((uint32_t)(int16_t)v4 != 0xffffffff) return 0;
        *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        g_1f800137 = 0;
        return 0;
    }
    if (v3 != 0) {
        if (v1 != 0) return 0;
        *(uint16_t*)(mips_r4 + 0x40) = 0xf;
        *(uint8_t*)(mips_r4 + 5) = 1;
        *(uint16_t*)(mips_r4 + 0x50) = 0x400;
        f_ApplyInteriorEntranceDoorMirroredYaw(mips_r4, 1) /* arguments inferred */;
        g_800e7eaa = *(uint8_t*)(mips_r4 + 0x2a);
        g_800e7eae = *(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v5 = *(uint8_t*)(mips_r4 + 3);
        uint32_t v6 = g_800e7f04;
        uint16_t v7 = *(uint16_t*)(mips_r4 + 0x84) + (*(uint16_t*)(mips_r4 + 0x32) + (uint32_t)*(uint16_t*)((((v5 << 1) + v5) << 2) - 0x7fef2d2a)) - v6;
        g_800e7eb2 = v7;
        uint16_t v8 = *(uint16_t*)(mips_r4 + 0x36);
        g_800e7e84 = 4;
        g_800e7e85 = 0x24;
        g_800e7e86 = 0;
        g_800bf81f = 0;
        g_800e7eb6 = v8;
        return 0;
    }
    if (v1 == 2) {
        if (f_CloseInteriorEntranceDoor(mips_r4, 1) /* arguments inferred */ == 0) return 0;
        uint8_t v9 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        *(uint8_t*)(mips_r4 + 5) = v9;
        return 0;
    }
    if (v1 != 3) return 0;
    uint32_t v10 = g_800e7eaa;
    uint32_t v11 = *(uint8_t*)(mips_r4 + 0x2a);
    if (v10 == v11) return 0;
    *(uint8_t*)(mips_r4 + 5) = 0;
    g_800bf850 = 0;
    return 1;
}

/* === 0x8010a3dc sub_8010a3dc [status=complete, insns=36/36, opaque=0] === */
uint32_t sub_8010a3dc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_800bf81f;
    *(uint8_t*)(mips_r4 + 0x7eaa) = *(uint8_t*)(mips_r16 + 0x2a);
    *(uint16_t*)(mips_r4 + 0x7eae) = *(uint16_t*)(mips_r16 + 0x2e);
    uint32_t v1 = *(uint8_t*)(mips_r16 + 3);
    uint32_t v2 = *(uint16_t*)(mips_r4 + 0x7f04);
    uint16_t v3 = *(uint16_t*)(mips_r16 + 0x84) + (*(uint16_t*)(mips_r16 + 0x32) + (uint32_t)*(uint16_t*)((((v1 << 1) + v1) << 2) - 0x7fef2d2a)) - v2;
    *(uint16_t*)(mips_r4 + 0x7eb2) = v3;
    uint16_t v4 = *(uint16_t*)(mips_r16 + 0x36);
    *(uint8_t*)(mips_r4 + 0x7e84) = 4;
    *(uint8_t*)(mips_r4 + 0x7e85) = 0x24;
    *(uint8_t*)(mips_r4 + 0x7e86) = 0;
    g_800bf81f = 0;
    *(uint16_t*)(mips_r4 + 0x7eb6) = v4;
    return 0;
}

/* === 0x8010a4f4 sub_8010a4f4 [status=complete, insns=98/98, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010a4f4(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa, g_800e7e84, g_800e7e85, g_800e7e86, g_800bf81f, g_800bf80f, g_1f800137;
    extern uint16_t g_800e7eae, g_800e7f04, g_800e7eb2, g_800e7eb6;
    extern uint32_t g_800bf850;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v4;
        if ((uint32_t)(int16_t)v4 != 0xffffffff) return 0;
        *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        g_1f800137 = 0;
        return 0;
    }
    if (v3 != 0) {
        if (v1 != 0) return 0;
        *(uint16_t*)(mips_r4 + 0x40) = 0xf;
        *(uint8_t*)(mips_r4 + 5) = 1;
        *(uint16_t*)(mips_r4 + 0x50) = 0x400;
        f_ApplyInteriorEntranceDoorMirroredYaw(mips_r4, 1) /* arguments inferred */;
        g_800e7eaa = *(uint8_t*)(mips_r4 + 0x2a);
        g_800e7eae = *(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v5 = *(uint8_t*)(mips_r4 + 3);
        uint32_t v6 = g_800e7f04;
        uint16_t v7 = *(uint16_t*)(mips_r4 + 0x84) + (*(uint16_t*)(mips_r4 + 0x32) + (uint32_t)*(uint16_t*)((((v5 << 1) + v5) << 2) - 0x7fef2d2a)) - v6;
        g_800e7eb2 = v7;
        uint16_t v8 = *(uint16_t*)(mips_r4 + 0x36);
        g_800e7e84 = 4;
        g_800e7e85 = 0x24;
        g_800e7e86 = 0;
        g_800bf81f = 0;
        g_800e7eb6 = v8;
        return 0;
    }
    if (v1 == 2) {
        if (f_CloseInteriorEntranceDoor(mips_r4, 1) /* arguments inferred */ == 0) return 0;
        uint8_t v9 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
        *(uint8_t*)(mips_r4 + 5) = v9;
        return 0;
    }
    if (v1 != 3 || g_800bf80f != 0) return 0;
    *(uint8_t*)(mips_r4 + 5) = 0;
    g_800bf850 = 0;
    return 1;
}

/* === 0x8010a67c f_UpdateCourageTowerExitDoorSequence [status=partial, insns=21/21, opaque=0] === */
uint32_t f_UpdateCourageTowerExitDoorSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 5) | ((v1 ^ 5 ^ 0xffffffff) & (v1 - 5))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6f50);
    __jump_indirect(v3);
}

/* === 0x8010a7e8 f_UpdateCourageTowerLaughingCryingDoorSequence [status=partial, insns=23/23, opaque=0] === */
uint32_t f_UpdateCourageTowerLaughingCryingDoorSequence(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x5e);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 6) | ((v1 ^ 6 ^ 0xffffffff) & (v1 - 6))) >> 0x1f;
    if (v2 == 0) return 0x80110000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6f38);
    __jump_indirect(v3);
}

/* === 0x8010aa20 sub_8010aa20 [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010aa20(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18) {
    uint32_t v1 = f_OpenInteriorEntranceDoor(mips_r16) /* arguments inferred */;
    if (v1 == 0) return v1;
    v1 = (uint32_t)*(uint8_t*)(mips_r16 + 5) + 1;
    *(uint8_t*)(mips_r16 + 5) = v1;
    return v1;
}

/* === 0x8010ac00 sub_8010ac00 [status=complete, insns=113/113, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010ac00(uint32_t mips_r4) {
    extern uint8_t g_800e7ea9, g_800e7ffb, g_1f800137, g_800bf80f;
    extern uint32_t g_800bf850, g_800bf854;
    bool v8;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x5e);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        v4 = sub_8010a4f4(mips_r4, 1) /* arguments inferred */;
        if (v4 == 0) return v4;
        *(uint8_t*)(mips_r4 + 0x5e) = 0;
        return v4;
    }
    if (v3 != 0) {
        if (v1 != 0) return 0x800c0000;
        if (g_800bf850 != 0) {
            uint32_t v5 = *(uint8_t*)(mips_r4 + 3);
            v4 = g_800bf854;
            if (v4 != v5) return v4;
            *(uint8_t*)(mips_r4 + 0x5e) = 1;
            *(uint8_t*)(mips_r4 + 7) = 1;
            return v4;
        }
        if (*(uint8_t*)(mips_r4 + 0x29) == 0) return 0x800e0000;
        v4 = g_800e7ea9;
        if (g_800e7ea9 == 0) return v4;
        v4 = g_800e7ffb;
        if (g_800e7ffb != 0) return v4;
        g_1f800137 = 2;
        *(uint8_t*)(mips_r4 + 0x5e) = 2;
        return 2;
    }
    if (v1 != 2) return 2;
    uint8_t v6 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v7 = v6 ^ 0x80000000;
    v4 = (((v7 ^ 0xffffffff) & 0x80000002) | ((v7 ^ 0x80000002 ^ 0xffffffff) & (v7 + 0x7ffffffe))) >> 0x1f;
    if (v6 == 1) {
        v4 = f_OpenInteriorEntranceDoor(mips_r4, 1) /* arguments inferred */;
        if (v4 != 0) {
            v4 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            *(uint8_t*)(mips_r4 + 5) = v4;
        }
        v8 = 0;
    } else if (v4 == 0) {
        if (v6 == v1) {
            v4 = g_800bf80f;
            if (g_800bf80f != 0) {
                v8 = 0;
            } else {
                *(uint8_t*)(mips_r4 + 5) = 0;
                *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x5a);
                g_800bf80f = 1;
                g_800bf850 = 1;
                v4 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                g_800bf854 = v4;
                v8 = 1;
            }
        } else {
            v8 = 0;
        }
    } else if (v6 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        g_800bf80f = v1;
        v4 = *(uint8_t*)(mips_r4 + 0xbf);
        if (*(uint8_t*)(mips_r4 + 0xbf) == 0) {
            v8 = 0;
        } else {
            v4 = f_PlaySoundEffect(0x17, 0, 0xf) /* arguments inferred */;
            v8 = 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 == 0) return v4;
    *(uint8_t*)(mips_r4 + 0x5e) = 0;
    return v4;
}

/* === 0x8010ad68 sub_8010ad68 [status=complete, insns=22/22, opaque=0] === */
uint32_t sub_8010ad68(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_800bf80f;
    extern uint32_t g_800bf850, g_800bf854;
    uint32_t v2;
    uint32_t v1 = g_800bf80f;
    if (g_800bf80f != 0) {
        v2 = mips_r3;
    } else {
        *(uint8_t*)(mips_r16 + 5) = 0;
        *(uint16_t*)(mips_r16 + 0x56) = *(uint16_t*)(mips_r16 + 0x5a);
        g_800bf80f = mips_r5;
        g_800bf850 = mips_r5;
        v1 = (int16_t)*(uint16_t*)(mips_r16 + 0x6a);
        g_800bf854 = v1;
        v2 = 1;
    }
    if (v2 != 0) *(uint8_t*)(mips_r16 + 0x5e) = 0;
    return v1;
}

/* === 0x8010adc4 sub_8010adc4 [status=complete, insns=178/178, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8010adc4(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa, g_800e7e85, g_800e7ff4, g_1f800137, g_800e7e84, g_800e7e86, g_800bf81f, g_800bf80f;
    extern uint32_t g_800bf850, g_800bf854;
    bool v9;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x5e);
    if (v1 == 1) {
        v2 = sub_8010a36c(mips_r4, 0x800e7e80, 1) /* arguments inferred */;
    } else {
        uint32_t v3 = v1 ^ 0x80000000;
        uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v4 != 0) {
            if (v1 != 0) return 0x800c0000;
            if (g_800bf850 != 0) {
                uint32_t v5 = *(uint8_t*)(mips_r4 + 3);
                v2 = g_800bf854;
                if (v2 != v5) return v2;
                *(uint8_t*)(mips_r4 + 0x5e) = 1;
                *(uint8_t*)(mips_r4 + 7) = 1;
                return v2;
            }
            uint32_t v6 = g_800e7eaa;
            v2 = *(uint8_t*)(mips_r4 + 0x2a);
            if (v6 != v2) return v2;
            v2 = g_800e7e85;
            if (g_800e7e85 != 0) return v2;
            v2 = g_800e7ff4 & 4;
            g_1f800137 = 2;
            if (v2 != 0) {
                *(uint8_t*)(mips_r4 + 0x5e) = 2;
                return v2;
            }
            *(uint8_t*)(mips_r4 + 0x5e) = 3;
            return 3;
        }
        if (v1 == 2) {
            uint8_t v7 = *(uint8_t*)(mips_r4 + 5);
            uint32_t v8 = v7 ^ 0x80000000;
            v2 = (((v8 ^ 0xffffffff) & 0x80000002) | ((v8 ^ 0x80000002 ^ 0xffffffff) & (v8 + 0x7ffffffe))) >> 0x1f;
            if (v7 == 1) {
                v2 = f_OpenInteriorEntranceDoor(mips_r4, 0x800e7e80, 1) /* arguments inferred */;
                if (v2 != 0) {
                    v2 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                    *(uint8_t*)(mips_r4 + 5) = v2;
                }
                v9 = 0;
            } else if (v2 == 0) {
                if (v7 == 2) {
                    v2 = g_800bf80f;
                    if (g_800bf80f != 0) {
                        v9 = 0;
                    } else {
                        *(uint8_t*)(mips_r4 + 5) = 0;
                        *(uint16_t*)(mips_r4 + 0x50) = 0;
                        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x5a);
                        g_800bf80f = 1;
                        g_800bf850 = 1;
                        v2 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                        g_800bf854 = v2;
                        v9 = 1;
                    }
                } else {
                    v9 = 0;
                }
            } else if (v7 == 0) {
                *(uint8_t*)(mips_r4 + 5) = 1;
                g_800bf80f = 2;
                v2 = *(uint8_t*)(mips_r4 + 0xbf);
                if (*(uint8_t*)(mips_r4 + 0xbf) == 0) {
                    v9 = 0;
                } else {
                    v2 = f_PlaySoundEffect(0x17, 0, 0xf) /* arguments inferred */;
                    v9 = 0;
                }
            } else {
                v9 = 0;
            }
            if (v9 == 0) return v2;
            *(uint8_t*)(mips_r4 + 0x5e) = 0;
            return v2;
        }
        if (v1 != 3) return 3;
        uint8_t v10 = *(uint8_t*)(mips_r4 + 5);
        uint32_t v11 = v10 ^ 0x80000000;
        uint32_t v12 = (((v11 ^ 0xffffffff) & 0x80000002) | ((v11 ^ 0x80000002 ^ 0xffffffff) & (v11 + 0x7ffffffe))) >> 0x1f;
        if (v10 == 1) {
            uint32_t v13 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
            *(uint16_t*)(mips_r4 + 0x40) = v13;
            if ((uint32_t)(int16_t)v13 != 0xffffffff) {
                v2 = 0;
            } else {
                *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
                g_800e7e84 = 4;
                g_800e7e85 = 0x24;
                g_800e7e86 = 0;
                g_800bf81f = 0;
                g_1f800137 = 0;
                v2 = 0;
            }
        } else if (v12 == 0) {
            if (v10 == 2) {
                uint32_t v14 = g_800e7eaa;
                uint32_t v15 = *(uint8_t*)(mips_r4 + 0x2a);
                if (v14 == v15) {
                    v2 = 0;
                } else {
                    *(uint8_t*)(mips_r4 + 5) = 0;
                    v2 = 1;
                }
            } else {
                v2 = 0;
            }
        } else if (v10 == 0) {
            *(uint8_t*)(mips_r4 + 5) = 1;
            *(uint16_t*)(mips_r4 + 0x40) = 8;
            f_QueueResourceMessage(0x51, 0x41, 1) /* arguments inferred */;
            f_PlaySoundEffect(0x19, 0, 0xf) /* arguments inferred */;
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    if (v2 == 0) return v2;
    *(uint8_t*)(mips_r4 + 0x5e) = 0;
    return v2;
}

/* === 0x8010aecc sub_8010aecc [status=complete, insns=11/11, opaque=0] === */
void sub_8010aecc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
}

/* === 0x8010b08c sub_8010b08c [status=complete, insns=112/112, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8010b08c(uint32_t mips_r4) {
    extern uint8_t g_800e7eaa, g_800e7e85, g_1f800137, g_800bf80f;
    extern uint32_t g_800bf850, g_800bf854;
    bool v9;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x5e);
    if (v1 == 1) {
        v2 = sub_8010a36c(mips_r4, 1, 0x800e7e80) /* arguments inferred */;
        if (v2 == 0) return v2;
        *(uint8_t*)(mips_r4 + 0x5e) = 0;
        return v2;
    }
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v4 != 0) {
        if (v1 != 0) return 0x800c0000;
        if (g_800bf850 != 0) {
            uint32_t v5 = *(uint8_t*)(mips_r4 + 3);
            v2 = g_800bf854;
            if (v2 != v5) return v2;
            *(uint8_t*)(mips_r4 + 0x5e) = 1;
            *(uint8_t*)(mips_r4 + 7) = 1;
            return v2;
        }
        uint32_t v6 = g_800e7eaa;
        v2 = *(uint8_t*)(mips_r4 + 0x2a);
        if (v6 != v2) return v2;
        v2 = g_800e7e85;
        if (g_800e7e85 != 0) return v2;
        g_1f800137 = 2;
        *(uint8_t*)(mips_r4 + 0x5e) = 2;
        return 2;
    }
    if (v1 != 2) return 2;
    uint8_t v7 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v8 = v7 ^ 0x80000000;
    v2 = (((v8 ^ 0xffffffff) & 0x80000002) | ((v8 ^ 0x80000002 ^ 0xffffffff) & (v8 + 0x7ffffffe))) >> 0x1f;
    if (v7 == 1) {
        v2 = f_OpenInteriorEntranceDoor(mips_r4, 1, 0x800e7e80) /* arguments inferred */;
        if (v2 != 0) {
            v2 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
            *(uint8_t*)(mips_r4 + 5) = v2;
        }
        v9 = 0;
    } else if (v2 == 0) {
        if (v7 == v1) {
            v2 = g_800bf80f;
            if (g_800bf80f != 0) {
                v9 = 0;
            } else {
                *(uint8_t*)(mips_r4 + 5) = 0;
                *(uint16_t*)(mips_r4 + 0x50) = 0;
                *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x5a);
                g_800bf80f = 1;
                g_800bf850 = 1;
                v2 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
                g_800bf854 = v2;
                v9 = 1;
            }
        } else {
            v9 = 0;
        }
    } else if (v7 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        g_800bf80f = v1;
        v2 = *(uint8_t*)(mips_r4 + 0xbf);
        if (*(uint8_t*)(mips_r4 + 0xbf) == 0) {
            v9 = 0;
        } else {
            v2 = f_PlaySoundEffect(0x17, 0, 0xf) /* arguments inferred */;
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    if (v9 == 0) return v2;
    *(uint8_t*)(mips_r4 + 0x5e) = 0;
    return v2;
}

/* === 0x8010b194 sub_8010b194 [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b194(uint8_t mips_r4, uint8_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint8_t g_800bf80f;
    *(uint8_t*)(mips_r16 + 5) = mips_r5;
    g_800bf80f = mips_r4;
    uint32_t v1 = *(uint8_t*)(mips_r16 + 0xbf);
    if (*(uint8_t*)(mips_r16 + 0xbf) == 0) return v1;
    return f_PlaySoundEffect(0x17, 0, 0xf) /* arguments inferred */;
}

/* === 0x8010b24c f_UpdateCourageTowerInteriorEntranceActor [status=partial, insns=153/153, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t f_UpdateCourageTowerInteriorEntranceActor(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint8_t*)(mips_r4 + 3);
        uint32_t v5 = (((v4 ^ 0xffffffff) & 0x14) | ((v4 ^ 0x14 ^ 0xffffffff) & (v4 - 0x14))) >> 0x1f;
        if (v5 == 0) {
            v3 = f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
            if (v3 != 0) v3 = f_UpdateActorUnscaledModelTransforms(mips_r4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x29) = 0;
            return v3;
        }
        uint32_t v6 = *(uint32_t*)((v4 << 2) - 0x7fef6ed0);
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
    uint32_t v7 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef2d54);
    v3 = f_InitializeSinglePartActorModel(mips_r4, 0xc, v7) /* arguments inferred */;
    if (v3 != 0) return v3;
    *(uint8_t*)(mips_r4 + 0xbf) = 1;
    *(uint16_t*)(mips_r4 + 0x50) = 0;
    *(uint8_t*)(mips_r4 + 4) = (uint32_t)*(uint8_t*)(mips_r4 + 4) + 1;
    *(uint16_t*)(mips_r4 + 0x5a) = *(uint16_t*)(mips_r4 + 0x56);
    *(uint8_t*)(mips_r4 + 0x28) = *(uint8_t*)(mips_r4 + 0x28) | 0x80;
    uint8_t v8 = *(uint8_t*)(((uint32_t)*(uint8_t*)(mips_r4 + 3) << 1) - 0x7fef2d53);
    if (v8 != 0) {
        uint32_t v9 = *(uint8_t*)(mips_r4 + 3);
        *(uint8_t*)(mips_r4 + 0x2a) = v8;
        uint32_t v10 = *(uint8_t*)(mips_r4 + 3);
        *(uint16_t*)(mips_r4 + 0x60) = *(uint16_t*)((((v9 << 1) + v9) << 2) - 0x7fef2d2c) - (uint32_t)*(uint16_t*)(mips_r4 + 0x2e);
        uint32_t v11 = ((v10 << 1) + v10) << 2;
        *(uint16_t*)(mips_r4 + 0x62) = *(uint16_t*)(v11 - 0x7fef2d2a);
        *(uint16_t*)(mips_r4 + 0x64) = *(uint16_t*)(v11 - 0x7fef2d28) - (uint32_t)*(uint16_t*)(mips_r4 + 0x36);
        *(uint8_t*)(mips_r4 + 0x5f) = *(uint8_t*)(v11 - 0x7fef2d26);
        uint16_t v12 = *(uint16_t*)(v11 - 0x7fef2d24);
        *(uint16_t*)(mips_r4 + 0x82) = v12;
        uint32_t v13 = (uint32_t)v12 << 0x10;
        *(uint16_t*)(mips_r4 + 0x80) = (uint32_t)((int32_t)((uint32_t)((int32_t)v13 >> 16) + (v13 >> 0x1f)) >> 1);
        uint16_t v14 = *(uint16_t*)(v11 - 0x7fef2d22);
        *(uint8_t*)mips_r4 = 1;
        *(uint16_t*)(mips_r4 + 0x86) = v14;
        uint32_t v15 = (uint32_t)v14 << 0x10;
        *(uint16_t*)(mips_r4 + 0x84) = (uint32_t)((int32_t)((uint32_t)((int32_t)v15 >> 16) + (v15 >> 0x1f)) >> 1);
    }
    uint32_t v16 = *(uint8_t*)(mips_r4 + 3);
    *(uint8_t*)(mips_r4 + 0x46) = 1;
    *(uint8_t*)(mips_r4 + 0x29) = 0;
    v3 = (((v16 ^ 0xffffffff) & 0x14) | ((v16 ^ 0x14 ^ 0xffffffff) & (v16 - 0x14))) >> 0x1f;
    *(uint8_t*)(mips_r4 + 0x5e) = 0;
    if (v3 == 0) return v3;
    uint32_t v17 = *(uint32_t*)((v16 << 2) - 0x7fef6f20);
    __jump_indirect(v17);
}

/* === 0x8010b328 sub_8010b328 [status=partial, insns=76/76, opaque=0] === */
uint32_t sub_8010b328(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    uint32_t v1 = *(uint8_t*)(mips_r16 + 3);
    *(uint16_t*)(mips_r16 + 0x60) = *(uint16_t*)((mips_r2 << 2) + mips_r5) - (uint32_t)*(uint16_t*)(mips_r16 + 0x2e);
    uint32_t v2 = (((v1 << 1) + v1) << 2) + mips_r5;
    *(uint16_t*)(mips_r16 + 0x62) = *(uint16_t*)(v2 + 2);
    *(uint16_t*)(mips_r16 + 0x64) = *(uint16_t*)(v2 + 4) - (uint32_t)*(uint16_t*)(mips_r16 + 0x36);
    *(uint8_t*)(mips_r16 + 0x5f) = *(uint8_t*)(v2 + 6);
    uint16_t v3 = *(uint16_t*)(v2 + 8);
    *(uint16_t*)(mips_r16 + 0x82) = v3;
    uint32_t v4 = (uint32_t)v3 << 0x10;
    *(uint16_t*)(mips_r16 + 0x80) = (uint32_t)((int32_t)((uint32_t)((int32_t)v4 >> 16) + (v4 >> 0x1f)) >> 1);
    uint16_t v5 = *(uint16_t*)(v2 + 0xa);
    *(uint8_t*)mips_r16 = mips_r18;
    *(uint16_t*)(mips_r16 + 0x86) = v5;
    uint32_t v6 = (uint32_t)v5 << 0x10;
    *(uint16_t*)(mips_r16 + 0x84) = (uint32_t)((int32_t)((uint32_t)((int32_t)v6 >> 16) + (v6 >> 0x1f)) >> 1);
    uint32_t v7 = *(uint8_t*)(mips_r16 + 3);
    *(uint8_t*)(mips_r16 + 0x46) = mips_r18;
    *(uint8_t*)(mips_r16 + 0x29) = 0;
    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x14) | ((v7 ^ 0x14 ^ 0xffffffff) & (v7 - 0x14))) >> 0x1f;
    *(uint8_t*)(mips_r16 + 0x5e) = 0;
    if (v8 == 0) return v8;
    uint32_t v9 = *(uint32_t*)((v7 << 2) - 0x7fef6f20);
    __jump_indirect(v9);
}

/* === 0x8010b408 sub_8010b408 [status=partial, insns=20/20, opaque=0] === */
uint32_t sub_8010b408(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    uint32_t v1 = *(uint8_t*)(mips_r16 + 3);
    *(uint8_t*)(mips_r16 + 0x46) = mips_r18;
    *(uint8_t*)(mips_r16 + 0x29) = 0;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x14) | ((v1 ^ 0x14 ^ 0xffffffff) & (v1 - 0x14))) >> 0x1f;
    *(uint8_t*)(mips_r16 + 0x5e) = 0;
    if (v2 == 0) return v2;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fef6f20);
    __jump_indirect(v3);
}

/* === 0x8010b4f4 sub_8010b4f4 [status=complete, insns=12/12, opaque=0] === */
uint32_t sub_8010b4f4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c) {
    *(uint16_t*)(mips_r16 + 0x66) = mips_r2;
    *(uint16_t*)(mips_r16 + 0x66) = 3;
    *(uint16_t*)(mips_r16 + 0x6a) = 0xb;
    return 0xb;
}

/* === 0x8010b91c sub_8010b91c [status=complete, insns=49/49, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8010b91c(uint32_t mips_r4, uint32_t mips_r5) {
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

/* === 0x8010b9e0 f_SpawnCourageTowerActorsFromPlacementTable [status=complete, insns=94/94, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t f_SpawnCourageTowerActorsFromPlacementTable(uint32_t mips_r4, uint32_t mips_r5) {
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
    uint32_t v1 = *(uint32_t*)((mips_r5 << 2) - 0x7fef2a78);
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

/* === 0x8010bb58 f_UpdateCourageTowerSceneController [status=complete, insns=58/58, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t f_UpdateCourageTowerSceneController(uint32_t mips_r4) {
    extern uint8_t g_800bf916;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 4);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        if (f_UpdateInteriorSceneHandoff(mips_r4) /* arguments inferred */ != 0) {
            uint32_t v4 = *(uint8_t*)(mips_r4 + 3);
            f_SpawnCourageTowerActorsFromPlacementTable(mips_r4, v4) /* arguments inferred */;
        }
        uint32_t v5 = g_800bf916;
        if (v5 != 0xff) f_UpdateEvent(0x62) /* arguments inferred */;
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
    f_SpawnCourageTowerActorsFromPlacementTable(mips_r4, 0) /* arguments inferred */;
    f_SpawnPersistentPickupPlacementTable(0xd, 0) /* arguments inferred */;
    f_ConfigureSoundEffectVoicePartitions(0) /* arguments inferred */;
    return f_RefreshSoundEffectHandleLifetime_80075d24(0x1fff) /* arguments inferred */;
}

/* === 0x8010bc40 sub_8010bc40 [status=partial, insns=165/186, opaque=21] === */
uint32_t sub_8010bc40(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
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
        *(uint32_t*)(unknown_mips_r8_8010bc94 - 0x20) = *(uint32_t*)unknown_mips_r13_8010bc94;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010bca4 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010bca4 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010bca4 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010bca4 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010bcc4 = unknown_mips_r12_8010bcc4;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bcc4 < 0) {
            v1 = unknown_mips_r10_8010bcc4;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010bce0 - 0x14) = unknown_mips_r3_8010bce0 & unknown_mips_r15_8010bce0;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bcec <= 0) {
                v1 = unknown_mips_r10_8010bcec;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_8010bd54:
                    if (v6 != 0) {
                        *(uint32_t*)(unknown_mips_r8_8010bd08 - 8) = (unknown_mips_r3_8010bd08 << 4) & unknown_mips_r15_8010bd08;
                    L_8010bd9c:
                        if ((unknown_mips_r3_8010bd08 >> 0x18) == 1) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)unknown_mips_r29_8010bdc4;
                            v8 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 4);
                            uint32_t v9 = v8 ^ 0x80000000;
                            uint32_t v10 = v7 ^ 0x80000000;
                            uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                            if (v11 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 8);
                                uint32_t v13 = v12 ^ 0x80000000;
                                v14 = (((v13 ^ 0xffffffff) & v9) | ((v13 ^ v9 ^ 0xffffffff) & (v13 - v9))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 8);
                                uint32_t v17 = v16 ^ 0x80000000;
                                v18 = (((v17 ^ 0xffffffff) & v10) | ((v17 ^ v10 ^ 0xffffffff) & (v17 - v10))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010be18 = v15;
                        } else if ((unknown_mips_r3_8010bd08 >> 0x18) == 2) {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            v7 = *(uint32_t*)(unknown_mips_r29_8010be18 + 0xc);
                            v8 = *(uint32_t*)(unknown_mips_r29_8010be18 + 0x10);
                            uint32_t v19 = v7 ^ 0x80000000;
                            uint32_t v20 = v19 ^ 0xffffffff;
                            uint32_t v21 = v8 ^ 0x80000000;
                            uint32_t v22 = ((v20 & v21) | ((v19 ^ v21 ^ 0xffffffff) & (v19 - v21))) >> 0x1f;
                            if (v22 == 0) {
                                v12 = *(uint32_t*)(unknown_mips_r29_8010be18 + 0x14);
                                uint32_t v23 = v12 ^ 0x80000000;
                                v14 = (((v21 ^ 0xffffffff) & v23) | ((v21 ^ v23 ^ 0xffffffff) & (v21 - v23))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v12 >> 2);
                                if (v14 != 0) {
                                    v7 = v8;
                                    v15 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v16 = *(uint32_t*)(unknown_mips_r29_8010be18 + 0x14);
                                uint32_t v24 = v16 ^ 0x80000000;
                                v18 = ((v20 & v24) | ((v19 ^ v24 ^ 0xffffffff) & (v19 - v24))) >> 0x1f;
                                v15 = (uint32_t)((int32_t)v16 >> 2);
                                if (v18 != 0) v15 = (uint32_t)((int32_t)v7 >> 2);
                            }
                            *(uint32_t*)unknown_mips_r9_8010be18 = v15;
                        } else {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        }
                        uint32_t v25 = *(uint32_t*)unknown_mips_r9_8010be68;
                        uint32_t v26 = ((((v25 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v25 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v25 - 0x28))) >> 0x1f;
                        if (v26 != 0) *(uint32_t*)unknown_mips_r9_8010be68 = 0x28;
                        uint32_t v27 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010be68 >> 10);
                        uint32_t v28 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010be68, v27 & 0x1f) + (v27 << 9);
                        *(uint32_t*)unknown_mips_r9_8010be68 = v28;
                        uint32_t v29 = ((((v28 - 4) ^ 0xffffffff) & 0x7fc) | (((v28 - 4) ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
                        if (v29 == 0) *(uint32_t*)unknown_mips_r9_8010be68 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010be68 < 0) {
                            v1 = unknown_mips_r10_8010be68;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010be68 = *(uint16_t*)unknown_mips_r11_8010be68;
                            uint32_t v30 = unknown_mips_r5_8010be68 + (*(uint32_t*)unknown_mips_r9_8010be68 << 2);
                            *(uint32_t*)unknown_mips_r10_8010be68 = *(uint32_t*)v30 | 0x9000000;
                            *(uint32_t*)v30 = unknown_mips_r10_8010be68;
                            v1 = unknown_mips_r10_8010be68 + 0x28;
                        }
                    } else {
                        uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0xe);
                        uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                        if (v32 != 0 || (v33 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 2), v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f, v34 != 0)) {
                            *(uint32_t*)(unknown_mips_r8_8010bd08 - 8) = (unknown_mips_r3_8010bd08 << 4) & unknown_mips_r15_8010bd08;
                            goto L_8010bd9c;
                        }
                        v1 = unknown_mips_r10_8010bd08;
                    }
                } else {
                    uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x10);
                    uint32_t v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f;
                    if (v36 != 0 || (v37 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 4), v38 = (((v37 ^ 0xffffffff) & 0x140) | ((v37 ^ 0x140 ^ 0xffffffff) & (v37 - 0x140))) >> 0x1f, v38 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_8010bd54;
                    }
                    v1 = unknown_mips_r10_8010bd08;
                }
            }
        }
        v2 = unknown_mips_r13_8010bcc4 + 0x24;
    } while (unknown_mips_r6_8010bcc4 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010be30 sub_8010be30 [status=partial, insns=147/169, opaque=22] === */
uint32_t sub_8010be30(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_800bf544;
    uint32_t v13, v36;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x14);
    uint32_t v2 = mips_r7 ^ 0x80000000;
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
    uint32_t v5 = mips_r7;
    uint32_t v6 = mips_r9;
    uint32_t v7 = mips_r11;
    uint32_t v8 = mips_r8;
    uint32_t v9 = mips_r5;
    uint32_t v10 = mips_r10;
    uint32_t v11 = mips_r13;
    uint32_t v12 = mips_r6;
    while (true) {
        v13 = (uint32_t)((int32_t)v1 >> 2);
        if (v4 != 0) v13 = (uint32_t)((int32_t)v5 >> 2);
        while (true) {
        L_8010be5c:
            *(uint32_t*)v6 = v13;
            while (true) {
                uint32_t v14 = *(uint32_t*)v6;
                uint32_t v15 = ((((v14 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v14 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v14 - 0x28))) >> 0x1f;
                if (v15 != 0) *(uint32_t*)v6 = 0x28;
                uint32_t v16 = *(uint32_t*)v6;
                uint32_t v17 = (uint32_t)((int32_t)v16 >> 10);
                uint32_t v18 = __shift_arithmetic_right32(v16, v17 & 0x1f) + (v17 << 9);
                *(uint32_t*)v6 = v18;
                uint32_t v19 = ((((v18 - 4) ^ 0xffffffff) & 0x7fc) | (((v18 - 4) ^ 0x7fc ^ 0xffffffff) & (v18 - 0x800))) >> 0x1f;
                if (v19 == 0) *(uint32_t*)v6 = 0xffffffff;
                int32_t v20 = *(uint32_t*)v6;
                if (v20 >= 0) {
                    *(uint16_t*)v8 = *(uint16_t*)v7;
                    uint32_t v21 = v9 + (*(uint32_t*)v6 << 2);
                    *(uint32_t*)v10 = *(uint32_t*)v21 | 0x9000000;
                    *(uint32_t*)v21 = v10;
                    v10 = v10 + 0x28;
                }
                while (true) {
                    uint32_t v22 = v11 + 0x24;
                    if (v12 == 0) {
                        g_800bf544 = v10;
                        return v22;
                    }
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    *(uint32_t*)(unknown_mips_r8_8010bc94 - 0x20) = *(uint32_t*)unknown_mips_r13_8010bc94;
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r8_8010bca4 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010bca4 - 0x1a);
                    *(uint32_t*)(unknown_mips_r8_8010bca4 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010bca4 - 0x16);
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)unknown_mips_r14_8010bcc4 = unknown_mips_r12_8010bcc4;
                    if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bcc4 < 0) {
                        v10 = unknown_mips_r10_8010bcc4;
                        v11 = unknown_mips_r13_8010bcc4;
                        v12 = unknown_mips_r6_8010bcc4;
                    } else {
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        *(uint32_t*)(unknown_mips_r8_8010bce0 - 0x14) = unknown_mips_r3_8010bce0 & unknown_mips_r15_8010bce0;
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bcec <= 0) {
                            v10 = unknown_mips_r10_8010bcec;
                            v11 = unknown_mips_r13_8010bcec;
                            v12 = unknown_mips_r6_8010bcec;
                        } else {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            uint32_t v23 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x1c);
                            uint32_t v24 = (((v23 ^ 0xffffffff) & 0x140) | ((v23 ^ 0x140 ^ 0xffffffff) & (v23 - 0x140))) >> 0x1f;
                            if (v24 == 0) {
                                uint32_t v25 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x10);
                                uint32_t v26 = (((v25 ^ 0xffffffff) & 0x140) | ((v25 ^ 0x140 ^ 0xffffffff) & (v25 - 0x140))) >> 0x1f;
                                if (v26 == 0) {
                                    uint32_t v27 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 4);
                                    uint32_t v28 = (((v27 ^ 0xffffffff) & 0x140) | ((v27 ^ 0x140 ^ 0xffffffff) & (v27 - 0x140))) >> 0x1f;
                                    if (v28 == 0) {
                                        v10 = unknown_mips_r10_8010bd08;
                                        v11 = unknown_mips_r13_8010bd08;
                                        v12 = unknown_mips_r6_8010bd08;
                                        continue;
                                    }
                                }
                            }
                            uint32_t v29 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0x1a);
                            uint32_t v30 = (((v29 ^ 0xffffffff) & 0xf0) | ((v29 ^ 0xf0 ^ 0xffffffff) & (v29 - 0xf0))) >> 0x1f;
                            if (v30 != 0) break;
                            uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 0xe);
                            uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                            if (v32 != 0) break;
                            uint32_t v33 = *(uint16_t*)(unknown_mips_r8_8010bd08 - 2);
                            uint32_t v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f;
                            if (v34 != 0) break;
                            v10 = unknown_mips_r10_8010bd08;
                            v11 = unknown_mips_r13_8010bd08;
                            v12 = unknown_mips_r6_8010bd08;
                        }
                    }
                }
                *(uint32_t*)(unknown_mips_r8_8010bd08 - 8) = (unknown_mips_r3_8010bd08 << 4) & unknown_mips_r15_8010bd08;
                if ((unknown_mips_r3_8010bd08 >> 0x18) == 1) break;
                if ((unknown_mips_r3_8010bd08 >> 0x18) == 2) {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
                }
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                v6 = unknown_mips_r9_8010be68;
                v7 = unknown_mips_r11_8010be68;
                v8 = unknown_mips_r8_8010be68;
                v9 = unknown_mips_r5_8010be68;
                v10 = unknown_mips_r10_8010be68;
                v11 = unknown_mips_r13_8010be68;
                v12 = unknown_mips_r6_8010be68;
            }
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            v5 = *(uint32_t*)unknown_mips_r29_8010bdc4;
            uint32_t v35 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 4) ^ 0x80000000;
            v36 = v5 ^ 0x80000000;
            uint32_t v37 = (((v35 ^ 0xffffffff) & v36) | ((v35 ^ v36 ^ 0xffffffff) & (v35 - v36))) >> 0x1f;
            if (v37 != 0) break;
            uint32_t v38 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 8) ^ 0x80000000;
            uint32_t v39 = (((v38 ^ 0xffffffff) & v35) | ((v38 ^ v35 ^ 0xffffffff) & (v38 - v35))) >> 0x1f;
            v13 = (uint32_t)((int32_t)*(uint32_t*)(unknown_mips_r29_8010bdc4 + 8) >> 2);
            if (v39 != 0) {
                v5 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 4);
                v6 = unknown_mips_r9_8010bdc4;
                v7 = unknown_mips_r11_8010bdc4;
                v8 = unknown_mips_r8_8010bdc4;
                v9 = unknown_mips_r5_8010bdc4;
                v10 = unknown_mips_r10_8010bdc4;
                v11 = unknown_mips_r13_8010bdc4;
                v12 = unknown_mips_r6_8010bdc4;
                v13 = (uint32_t)((int32_t)v5 >> 2);
                goto L_8010be5c;
            }
            v6 = unknown_mips_r9_8010bdc4;
            v7 = unknown_mips_r11_8010bdc4;
            v8 = unknown_mips_r8_8010bdc4;
            v9 = unknown_mips_r5_8010bdc4;
            v10 = unknown_mips_r10_8010bdc4;
            v11 = unknown_mips_r13_8010bdc4;
            v12 = unknown_mips_r6_8010bdc4;
        }
        v1 = *(uint32_t*)(unknown_mips_r29_8010bdc4 + 8);
        uint32_t v40 = v1 ^ 0x80000000;
        v4 = (((v40 ^ 0xffffffff) & v36) | ((v40 ^ v36 ^ 0xffffffff) & (v40 - v36))) >> 0x1f;
        v6 = unknown_mips_r9_8010bdc4;
        v7 = unknown_mips_r11_8010bdc4;
        v8 = unknown_mips_r8_8010bdc4;
        v9 = unknown_mips_r5_8010bdc4;
        v10 = unknown_mips_r10_8010bdc4;
        v11 = unknown_mips_r13_8010bdc4;
        v12 = unknown_mips_r6_8010bdc4;
    }
}

/* === 0x8010bf28 sub_8010bf28 [status=partial, insns=195/223, opaque=28] === */
uint32_t sub_8010bf28(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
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
        *(uint32_t*)(unknown_mips_r8_8010bf80 - 0x2c) = *(uint32_t*)unknown_mips_r13_8010bf80 & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010bf98 - 0x20) = (unknown_mips_r3_8010bf98 << 4) & unknown_mips_r15_8010bf98;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010bfac = unknown_mips_r12_8010bfac;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bfac < 0) {
            v1 = unknown_mips_r10_8010bfac;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010bfc8 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010bfc8 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010bfd8 <= 0) {
                v1 = unknown_mips_r10_8010bfd8;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c004 - 0x14) = unknown_mips_r3_8010c004 & unknown_mips_r15_8010c004;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c010 - 8) = (unknown_mips_r3_8010c010 << 4) & unknown_mips_r15_8010c010;
                *(uint32_t*)(unknown_mips_r8_8010c010 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c010 - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010c02c = unknown_mips_r12_8010c02c;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c02c < 0) {
                    v1 = unknown_mips_r10_8010c02c;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_8010c0a8:
                        if (v6 != 0) {
                        L_8010c0f4:
                            if ((unknown_mips_r3_8010c048 >> 0x18) == 1) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_8010c124 + 4);
                                uint32_t v8 = v7 ^ 0x80000000;
                                uint32_t v9 = *(uint32_t*)unknown_mips_r29_8010c124 ^ 0x80000000;
                                uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                                if (v10 != 0) v7 = *(uint32_t*)unknown_mips_r29_8010c124;
                                v11 = *(uint32_t*)(unknown_mips_r29_8010c124 + 0xc);
                                uint32_t v12 = v11 ^ 0x80000000;
                                uint32_t v13 = v12 ^ 0xffffffff;
                                uint32_t v14 = *(uint32_t*)(unknown_mips_r29_8010c124 + 8) ^ 0x80000000;
                                uint32_t v15 = ((v13 & v14) | ((v12 ^ v14 ^ 0xffffffff) & (v12 - v14))) >> 0x1f;
                                uint32_t v16 = v7 ^ 0x80000000;
                                v17 = ((v13 & v16) | ((v12 ^ v16 ^ 0xffffffff) & (v12 - v16))) >> 0x1f;
                                if (v15 != 0) {
                                    v17 = (((v14 ^ 0xffffffff) & v16) | ((v14 ^ v16 ^ 0xffffffff) & (v14 - v16))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_8010c124 + 8);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010c180 = v18;
                            } else if ((unknown_mips_r3_8010c048 >> 0x18) == 2) {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                v7 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x14);
                                uint32_t v19 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x10) ^ 0x80000000;
                                uint32_t v20 = v7 ^ 0x80000000;
                                uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                                if (v21 != 0) v7 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x10);
                                v11 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x1c);
                                uint32_t v22 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x18) ^ 0x80000000;
                                uint32_t v23 = v11 ^ 0x80000000;
                                uint32_t v24 = (((v22 ^ 0xffffffff) & v23) | ((v22 ^ v23 ^ 0xffffffff) & (v22 - v23))) >> 0x1f;
                                uint32_t v25 = v7 ^ 0x80000000;
                                uint32_t v26 = v25 ^ 0xffffffff;
                                v17 = ((v26 & v23) | ((v25 ^ v23 ^ 0xffffffff) & (v25 - v23))) >> 0x1f;
                                if (v24 != 0) {
                                    v17 = ((v26 & v22) | ((v25 ^ v22 ^ 0xffffffff) & (v25 - v22))) >> 0x1f;
                                    v11 = *(uint32_t*)(unknown_mips_r29_8010c180 + 0x18);
                                }
                                v18 = (uint32_t)((int32_t)v11 >> 2);
                                if (v17 != 0) v18 = (uint32_t)((int32_t)v7 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010c180 = v18;
                            } else {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            }
                            uint32_t v27 = *(uint32_t*)unknown_mips_r9_8010c1dc;
                            uint32_t v28 = ((((v27 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v27 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v27 - 0x28))) >> 0x1f;
                            if (v28 != 0) *(uint32_t*)unknown_mips_r9_8010c1dc = 0x28;
                            uint32_t v29 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010c1dc >> 10);
                            uint32_t v30 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010c1dc, v29 & 0x1f) + (v29 << 9);
                            *(uint32_t*)unknown_mips_r9_8010c1dc = v30;
                            uint32_t v31 = ((((v30 - 4) ^ 0xffffffff) & 0x7fc) | (((v30 - 4) ^ 0x7fc ^ 0xffffffff) & (v30 - 0x800))) >> 0x1f;
                            if (v31 == 0) *(uint32_t*)unknown_mips_r9_8010c1dc = 0xffffffff;
                            if ((int32_t)*(uint32_t*)unknown_mips_r9_8010c1dc < 0) {
                                v1 = unknown_mips_r10_8010c1dc;
                            } else {
                                uint32_t v32 = *(uint32_t*)unknown_mips_r11_8010c1dc;
                                *(uint32_t*)(unknown_mips_r8_8010c1dc - 0xc) = v32;
                                *(uint32_t*)unknown_mips_r8_8010c1dc = v32 >> 0x10;
                                uint32_t v33 = unknown_mips_r5_8010c1dc + (*(uint32_t*)unknown_mips_r9_8010c1dc << 2);
                                *(uint32_t*)unknown_mips_r10_8010c1dc = *(uint32_t*)v33 | 0xc000000;
                                *(uint32_t*)v33 = unknown_mips_r10_8010c1dc;
                                v1 = unknown_mips_r10_8010c1dc + 0x34;
                            }
                        } else {
                            uint32_t v34 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x1a);
                            uint32_t v35 = (((v34 ^ 0xffffffff) & 0xf0) | ((v34 ^ 0xf0 ^ 0xffffffff) & (v34 - 0xf0))) >> 0x1f;
                            if (v35 != 0 || (v36 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0xe), v37 = (((v36 ^ 0xffffffff) & 0xf0) | ((v36 ^ 0xf0 ^ 0xffffffff) & (v36 - 0xf0))) >> 0x1f, v37 != 0) || (v38 = *(uint16_t*)(unknown_mips_r8_8010c048 - 2), v39 = (((v38 ^ 0xffffffff) & 0xf0) | ((v38 ^ 0xf0 ^ 0xffffffff) & (v38 - 0xf0))) >> 0x1f, v39 != 0)) goto L_8010c0f4;
                            v1 = unknown_mips_r10_8010c048;
                        }
                    } else {
                        uint32_t v40 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x1c);
                        uint32_t v41 = (((v40 ^ 0xffffffff) & 0x140) | ((v40 ^ 0x140 ^ 0xffffffff) & (v40 - 0x140))) >> 0x1f;
                        if (v41 != 0 || (v42 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x10), v43 = (((v42 ^ 0xffffffff) & 0x140) | ((v42 ^ 0x140 ^ 0xffffffff) & (v42 - 0x140))) >> 0x1f, v43 != 0) || (v44 = *(uint16_t*)(unknown_mips_r8_8010c048 - 4), v45 = (((v44 ^ 0xffffffff) & 0x140) | ((v44 ^ 0x140 ^ 0xffffffff) & (v44 - 0x140))) >> 0x1f, v45 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_8010c048 - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_8010c0a8;
                        }
                        v1 = unknown_mips_r10_8010c048;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_8010bfac + 0x2c;
    } while (unknown_mips_r6_8010bfac != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010c2a4 sub_8010c2a4 [status=partial, insns=56/64, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010c2a4(uint32_t mips_r4) {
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
    v1 = (((unknown_mips_r17_8010c334 ^ 0xffffffff) & unknown_mips_r19_8010c334) | ((unknown_mips_r17_8010c334 ^ unknown_mips_r19_8010c334 ^ 0xffffffff) & (unknown_mips_r17_8010c334 - unknown_mips_r19_8010c334))) >> 0x1f;
    if (v1 == 0) return v1;
    uint32_t v2 = unknown_mips_r17_8010c334;
    do {
        uint32_t v3 = *(uint16_t*)v2;
        v2 = v2 + 2;
        uint32_t v4 = unknown_mips_r20_8010c334 + (v3 << 2) + 4;
        sub_8010bf28(sub_8010bc40(v4) /* arguments inferred */) /* arguments inferred */;
        v1 = (((v2 ^ 0xffffffff) & unknown_mips_r19_8010c334) | ((v2 ^ unknown_mips_r19_8010c334 ^ 0xffffffff) & (v2 - unknown_mips_r19_8010c334))) >> 0x1f;
    } while (v1 != 0);
    return v1;
}

/* === 0x8010c3a4 sub_8010c3a4 [status=partial, insns=158/176, opaque=18] === */
uint32_t sub_8010c3a4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v7, v8, v13, v15, v16, v17, v19, v33, v34, v37, v38;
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
        *(uint32_t*)(unknown_mips_r8_8010c3f8 - 0x20) = *(uint32_t*)unknown_mips_r13_8010c3f8;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010c408 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c408 - 0x1a);
        *(uint32_t*)(unknown_mips_r8_8010c408 - 0xc) = *(uint32_t*)(unknown_mips_r11_8010c408 - 0x16);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010c428 = unknown_mips_r12_8010c428;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c428 < 0) {
            v1 = unknown_mips_r10_8010c428;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010c444 - 0x14) = unknown_mips_r3_8010c444 & unknown_mips_r15_8010c444;
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c450 <= 0) {
                v1 = unknown_mips_r10_8010c450;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010c46c - 0x1c);
                uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                if (v4 != 0) {
                    v5 = *(uint16_t*)(unknown_mips_r8_8010c46c - 0x1a);
                    v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                L_8010c4b8:
                    if (v6 != 0) {
                    L_8010c4f0:
                        *(uint32_t*)(unknown_mips_r8_8010c46c - 8) = (unknown_mips_r3_8010c46c << 4) & unknown_mips_r15_8010c46c;
                        if ((unknown_mips_r3_8010c46c >> 0x18) == 0) {
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        } else {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            if (unknown_mips_r3_8010c508 != 1) {
                                v7 = *(uint32_t*)unknown_mips_r29_8010c508;
                                v8 = *(uint32_t*)(unknown_mips_r29_8010c508 + 4);
                                uint32_t v9 = v7 ^ 0x80000000;
                                uint32_t v10 = v9 ^ 0xffffffff;
                                uint32_t v11 = v8 ^ 0x80000000;
                                uint32_t v12 = ((v10 & v11) | ((v9 ^ v11 ^ 0xffffffff) & (v9 - v11))) >> 0x1f;
                                if (v12 == 0) {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010c508 + 8);
                                    uint32_t v14 = v13 ^ 0x80000000;
                                    v15 = (((v11 ^ 0xffffffff) & v14) | ((v11 ^ v14 ^ 0xffffffff) & (v11 - v14))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v13 >> 2);
                                    if (v15 != 0) {
                                        v7 = v8;
                                        v16 = (uint32_t)((int32_t)v7 >> 2);
                                    }
                                } else {
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010c508 + 8);
                                    uint32_t v18 = v17 ^ 0x80000000;
                                    v19 = ((v10 & v18) | ((v9 ^ v18 ^ 0xffffffff) & (v9 - v18))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v17 >> 2);
                                    if (v19 != 0) v16 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            } else {
                                v7 = *(uint32_t*)unknown_mips_r29_8010c508;
                                v8 = *(uint32_t*)(unknown_mips_r29_8010c508 + 4);
                                uint32_t v20 = v8 ^ 0x80000000;
                                uint32_t v21 = v7 ^ 0x80000000;
                                uint32_t v22 = (((v20 ^ 0xffffffff) & v21) | ((v20 ^ v21 ^ 0xffffffff) & (v20 - v21))) >> 0x1f;
                                if (v22 == 0) {
                                    v13 = *(uint32_t*)(unknown_mips_r29_8010c508 + 8);
                                    uint32_t v23 = v13 ^ 0x80000000;
                                    v15 = (((v23 ^ 0xffffffff) & v20) | ((v23 ^ v20 ^ 0xffffffff) & (v23 - v20))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v13 >> 2);
                                    if (v15 != 0) {
                                        v7 = v8;
                                        v16 = (uint32_t)((int32_t)v7 >> 2);
                                    }
                                } else {
                                    v17 = *(uint32_t*)(unknown_mips_r29_8010c508 + 8);
                                    uint32_t v24 = v17 ^ 0x80000000;
                                    v19 = (((v24 ^ 0xffffffff) & v21) | ((v24 ^ v21 ^ 0xffffffff) & (v24 - v21))) >> 0x1f;
                                    v16 = (uint32_t)((int32_t)v17 >> 2);
                                    if (v19 != 0) v16 = (uint32_t)((int32_t)v7 >> 2);
                                }
                            }
                            *(uint32_t*)unknown_mips_r9_8010c508 = v16;
                        }
                        uint32_t v25 = *(uint32_t*)unknown_mips_r9_8010c508;
                        uint32_t v26 = ((((v25 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v25 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v25 - 0x28))) >> 0x1f;
                        if (v26 != 0) *(uint32_t*)unknown_mips_r9_8010c508 = 0x28;
                        uint32_t v27 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010c508 >> 10);
                        uint32_t v28 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010c508, v27 & 0x1f) + (v27 << 9);
                        *(uint32_t*)unknown_mips_r9_8010c508 = v28;
                        uint32_t v29 = ((((v28 - 4) ^ 0xffffffff) & 0x7fc) | (((v28 - 4) ^ 0x7fc ^ 0xffffffff) & (v28 - 0x800))) >> 0x1f;
                        if (v29 == 0) *(uint32_t*)unknown_mips_r9_8010c508 = 0xffffffff;
                        if ((int32_t)*(uint32_t*)unknown_mips_r9_8010c508 < 0) {
                            v1 = unknown_mips_r10_8010c508;
                        } else {
                            *(uint16_t*)unknown_mips_r8_8010c508 = *(uint16_t*)unknown_mips_r11_8010c508;
                            uint32_t v30 = unknown_mips_r5_8010c508 + (*(uint32_t*)unknown_mips_r9_8010c508 << 2);
                            *(uint32_t*)unknown_mips_r10_8010c508 = *(uint32_t*)v30 | 0x9000000;
                            *(uint32_t*)v30 = unknown_mips_r10_8010c508;
                            v1 = unknown_mips_r10_8010c508 + 0x28;
                        }
                    } else {
                        uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010c46c - 0xe);
                        uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                        if (v32 != 0 || (v33 = *(uint16_t*)(unknown_mips_r8_8010c46c - 2), v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f, v34 != 0)) goto L_8010c4f0;
                        v1 = unknown_mips_r10_8010c46c;
                    }
                } else {
                    uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010c46c - 0x10);
                    uint32_t v36 = (((v35 ^ 0xffffffff) & 0x140) | ((v35 ^ 0x140 ^ 0xffffffff) & (v35 - 0x140))) >> 0x1f;
                    if (v36 != 0 || (v37 = *(uint16_t*)(unknown_mips_r8_8010c46c - 4), v38 = (((v37 ^ 0xffffffff) & 0x140) | ((v37 ^ 0x140 ^ 0xffffffff) & (v37 - 0x140))) >> 0x1f, v38 != 0)) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010c46c - 0x1a);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                        goto L_8010c4b8;
                    }
                    v1 = unknown_mips_r10_8010c46c;
                }
            }
        }
        v2 = unknown_mips_r13_8010c428 + 0x24;
    } while (unknown_mips_r6_8010c428 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010c664 sub_8010c664 [status=partial, insns=188/212, opaque=24] === */
uint32_t sub_8010c664(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v2, v5, v6, v15, v19, v25, v34, v37, v38, v39, v40, v43, v44, v45, v46;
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
        *(uint32_t*)(unknown_mips_r8_8010c6bc - 0x2c) = *(uint32_t*)unknown_mips_r13_8010c6bc & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010c6d4 - 0x20) = (unknown_mips_r3_8010c6d4 << 4) & unknown_mips_r15_8010c6d4;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010c6e8 = unknown_mips_r12_8010c6e8;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c6e8 < 0) {
            v1 = unknown_mips_r10_8010c6e8;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010c704 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010c704 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c714 <= 0) {
                v1 = unknown_mips_r10_8010c714;
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c740 - 0x14) = unknown_mips_r3_8010c740 & unknown_mips_r15_8010c740;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c74c - 8) = (unknown_mips_r3_8010c74c << 4) & unknown_mips_r15_8010c74c;
                *(uint32_t*)(unknown_mips_r8_8010c74c - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c74c - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010c768 = unknown_mips_r12_8010c768;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c768 < 0) {
                    v1 = unknown_mips_r10_8010c768;
                } else {
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    uint32_t v3 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x28);
                    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x140) | ((v3 ^ 0x140 ^ 0xffffffff) & (v3 - 0x140))) >> 0x1f;
                    if (v4 != 0) {
                        v5 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x26);
                        v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                    L_8010c7e4:
                        if (v6 != 0) {
                        L_8010c830:
                            *(uint32_t*)(unknown_mips_r8_8010c784 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c784 - 4);
                            if ((unknown_mips_r3_8010c784 >> 0x18) == 0) {
                                __opaque("MIPS coprocessor state is not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                uint32_t v7 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                                uint32_t v8 = ((((v7 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v7 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v7 - 0x28))) >> 0x1f;
                                if (v8 != 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0x28;
                                uint32_t v9 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010c8f8 >> 10);
                                uint32_t v10 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010c8f8, v9 & 0x1f) + (v9 << 9);
                                *(uint32_t*)unknown_mips_r9_8010c8f8 = v10;
                                uint32_t v11 = ((((v10 - 4) ^ 0xffffffff) & 0x7fc) | (((v10 - 4) ^ 0x7fc ^ 0xffffffff) & (v10 - 0x800))) >> 0x1f;
                                if (v11 == 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0xffffffff;
                                uint32_t v12 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                                if ((int32_t)v12 < 0) {
                                    v1 = unknown_mips_r10_8010c8f8;
                                } else {
                                    uint32_t v13 = unknown_mips_r5_8010c8f8 + (v12 << 2);
                                    *(uint32_t*)unknown_mips_r10_8010c8f8 = *(uint32_t*)v13 | 0xc000000;
                                    *(uint32_t*)v13 = unknown_mips_r10_8010c8f8;
                                    uint32_t v14 = *(uint32_t*)unknown_mips_r11_8010c8f8;
                                    *(uint32_t*)(unknown_mips_r8_8010c8f8 - 0xc) = v14;
                                    *(uint32_t*)unknown_mips_r8_8010c8f8 = v14 >> 0x10;
                                    v1 = unknown_mips_r10_8010c8f8 + 0x34;
                                }
                            } else {
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                                if (unknown_mips_r3_8010c850 != 1) {
                                    v15 = *(uint32_t*)(unknown_mips_r29_8010c850 + 4);
                                    uint32_t v16 = *(uint32_t*)unknown_mips_r29_8010c850 ^ 0x80000000;
                                    uint32_t v17 = v15 ^ 0x80000000;
                                    uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
                                    if (v18 != 0) v15 = *(uint32_t*)unknown_mips_r29_8010c850;
                                    v19 = *(uint32_t*)(unknown_mips_r29_8010c850 + 0xc);
                                    uint32_t v20 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8) ^ 0x80000000;
                                    uint32_t v21 = v19 ^ 0x80000000;
                                    uint32_t v22 = (((v20 ^ 0xffffffff) & v21) | ((v20 ^ v21 ^ 0xffffffff) & (v20 - v21))) >> 0x1f;
                                    uint32_t v23 = v15 ^ 0x80000000;
                                    uint32_t v24 = v23 ^ 0xffffffff;
                                    v25 = ((v24 & v21) | ((v23 ^ v21 ^ 0xffffffff) & (v23 - v21))) >> 0x1f;
                                    if (v22 != 0) {
                                        v25 = ((v24 & v20) | ((v23 ^ v20 ^ 0xffffffff) & (v23 - v20))) >> 0x1f;
                                        v19 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8);
                                    }
                                } else {
                                    v15 = *(uint32_t*)(unknown_mips_r29_8010c850 + 4);
                                    uint32_t v26 = v15 ^ 0x80000000;
                                    uint32_t v27 = *(uint32_t*)unknown_mips_r29_8010c850 ^ 0x80000000;
                                    uint32_t v28 = (((v26 ^ 0xffffffff) & v27) | ((v26 ^ v27 ^ 0xffffffff) & (v26 - v27))) >> 0x1f;
                                    if (v28 != 0) v15 = *(uint32_t*)unknown_mips_r29_8010c850;
                                    v19 = *(uint32_t*)(unknown_mips_r29_8010c850 + 0xc);
                                    uint32_t v29 = v19 ^ 0x80000000;
                                    uint32_t v30 = v29 ^ 0xffffffff;
                                    uint32_t v31 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8) ^ 0x80000000;
                                    uint32_t v32 = ((v30 & v31) | ((v29 ^ v31 ^ 0xffffffff) & (v29 - v31))) >> 0x1f;
                                    uint32_t v33 = v15 ^ 0x80000000;
                                    v25 = ((v30 & v33) | ((v29 ^ v33 ^ 0xffffffff) & (v29 - v33))) >> 0x1f;
                                    if (v32 != 0) {
                                        v25 = (((v31 ^ 0xffffffff) & v33) | ((v31 ^ v33 ^ 0xffffffff) & (v31 - v33))) >> 0x1f;
                                        v19 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8);
                                    }
                                }
                                v34 = (uint32_t)((int32_t)v19 >> 2);
                                if (v25 != 0) v34 = (uint32_t)((int32_t)v15 >> 2);
                                *(uint32_t*)unknown_mips_r9_8010c850 = v34;
                                v1 = unknown_mips_r10_8010c850;
                            }
                        } else {
                            uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1a);
                            uint32_t v36 = (((v35 ^ 0xffffffff) & 0xf0) | ((v35 ^ 0xf0 ^ 0xffffffff) & (v35 - 0xf0))) >> 0x1f;
                            if (v36 != 0 || (v37 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0xe), v38 = (((v37 ^ 0xffffffff) & 0xf0) | ((v37 ^ 0xf0 ^ 0xffffffff) & (v37 - 0xf0))) >> 0x1f, v38 != 0) || (v39 = *(uint16_t*)(unknown_mips_r8_8010c784 - 2), v40 = (((v39 ^ 0xffffffff) & 0xf0) | ((v39 ^ 0xf0 ^ 0xffffffff) & (v39 - 0xf0))) >> 0x1f, v40 != 0)) goto L_8010c830;
                            v1 = unknown_mips_r10_8010c784;
                        }
                    } else {
                        uint32_t v41 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1c);
                        uint32_t v42 = (((v41 ^ 0xffffffff) & 0x140) | ((v41 ^ 0x140 ^ 0xffffffff) & (v41 - 0x140))) >> 0x1f;
                        if (v42 != 0 || (v43 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x10), v44 = (((v43 ^ 0xffffffff) & 0x140) | ((v43 ^ 0x140 ^ 0xffffffff) & (v43 - 0x140))) >> 0x1f, v44 != 0) || (v45 = *(uint16_t*)(unknown_mips_r8_8010c784 - 4), v46 = (((v45 ^ 0xffffffff) & 0x140) | ((v45 ^ 0x140 ^ 0xffffffff) & (v45 - 0x140))) >> 0x1f, v46 != 0)) {
                            v5 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x26);
                            v6 = (((v5 ^ 0xffffffff) & 0xf0) | ((v5 ^ 0xf0 ^ 0xffffffff) & (v5 - 0xf0))) >> 0x1f;
                            goto L_8010c7e4;
                        }
                        v1 = unknown_mips_r10_8010c784;
                    }
                }
            }
        }
        v2 = unknown_mips_r13_8010c6e8 + 0x2c;
    } while (unknown_mips_r6_8010c6e8 != 0);
    g_800bf544 = v1;
    return v2;
}

/* === 0x8010c780 sub_8010c780 [status=partial, insns=173/198, opaque=25] === */
uint32_t sub_8010c780() {
    extern uint32_t g_800bf544;
    uint32_t v3, v4, v11, v14, v18, v24, v33, v36, v37, v38, v39, v42, v43, v44, v45;
    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
    uint32_t v1 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x28);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x140) | ((v1 ^ 0x140 ^ 0xffffffff) & (v1 - 0x140))) >> 0x1f;
    if (v2 != 0) {
        v3 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x26);
        v4 = (((v3 ^ 0xffffffff) & 0xf0) | ((v3 ^ 0xf0 ^ 0xffffffff) & (v3 - 0xf0))) >> 0x1f;
    L_8010c7e4:
        if (v4 != 0) {
        L_8010c830:
            *(uint32_t*)(unknown_mips_r8_8010c784 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c784 - 4);
            if ((unknown_mips_r3_8010c784 >> 0x18) == 0) {
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                uint32_t v5 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                uint32_t v6 = ((((v5 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v5 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v5 - 0x28))) >> 0x1f;
                if (v6 != 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0x28;
                uint32_t v7 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010c8f8 >> 10);
                uint32_t v8 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010c8f8, v7 & 0x1f) + (v7 << 9);
                *(uint32_t*)unknown_mips_r9_8010c8f8 = v8;
                uint32_t v9 = ((((v8 - 4) ^ 0xffffffff) & 0x7fc) | (((v8 - 4) ^ 0x7fc ^ 0xffffffff) & (v8 - 0x800))) >> 0x1f;
                if (v9 == 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0xffffffff;
                uint32_t v10 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                if ((int32_t)v10 < 0) {
                    v11 = unknown_mips_r10_8010c8f8;
                } else {
                    uint32_t v12 = unknown_mips_r5_8010c8f8 + (v10 << 2);
                    *(uint32_t*)unknown_mips_r10_8010c8f8 = *(uint32_t*)v12 | 0xc000000;
                    *(uint32_t*)v12 = unknown_mips_r10_8010c8f8;
                    uint32_t v13 = *(uint32_t*)unknown_mips_r11_8010c8f8;
                    *(uint32_t*)(unknown_mips_r8_8010c8f8 - 0xc) = v13;
                    *(uint32_t*)unknown_mips_r8_8010c8f8 = v13 >> 0x10;
                    v11 = unknown_mips_r10_8010c8f8 + 0x34;
                }
            } else {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                if (unknown_mips_r3_8010c850 != 1) {
                    v14 = *(uint32_t*)(unknown_mips_r29_8010c850 + 4);
                    uint32_t v15 = *(uint32_t*)unknown_mips_r29_8010c850 ^ 0x80000000;
                    uint32_t v16 = v14 ^ 0x80000000;
                    uint32_t v17 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
                    if (v17 != 0) v14 = *(uint32_t*)unknown_mips_r29_8010c850;
                    v18 = *(uint32_t*)(unknown_mips_r29_8010c850 + 0xc);
                    uint32_t v19 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8) ^ 0x80000000;
                    uint32_t v20 = v18 ^ 0x80000000;
                    uint32_t v21 = (((v19 ^ 0xffffffff) & v20) | ((v19 ^ v20 ^ 0xffffffff) & (v19 - v20))) >> 0x1f;
                    uint32_t v22 = v14 ^ 0x80000000;
                    uint32_t v23 = v22 ^ 0xffffffff;
                    v24 = ((v23 & v20) | ((v22 ^ v20 ^ 0xffffffff) & (v22 - v20))) >> 0x1f;
                    if (v21 != 0) {
                        v24 = ((v23 & v19) | ((v22 ^ v19 ^ 0xffffffff) & (v22 - v19))) >> 0x1f;
                        v18 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8);
                    }
                } else {
                    v14 = *(uint32_t*)(unknown_mips_r29_8010c850 + 4);
                    uint32_t v25 = v14 ^ 0x80000000;
                    uint32_t v26 = *(uint32_t*)unknown_mips_r29_8010c850 ^ 0x80000000;
                    uint32_t v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f;
                    if (v27 != 0) v14 = *(uint32_t*)unknown_mips_r29_8010c850;
                    v18 = *(uint32_t*)(unknown_mips_r29_8010c850 + 0xc);
                    uint32_t v28 = v18 ^ 0x80000000;
                    uint32_t v29 = v28 ^ 0xffffffff;
                    uint32_t v30 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8) ^ 0x80000000;
                    uint32_t v31 = ((v29 & v30) | ((v28 ^ v30 ^ 0xffffffff) & (v28 - v30))) >> 0x1f;
                    uint32_t v32 = v14 ^ 0x80000000;
                    v24 = ((v29 & v32) | ((v28 ^ v32 ^ 0xffffffff) & (v28 - v32))) >> 0x1f;
                    if (v31 != 0) {
                        v24 = (((v30 ^ 0xffffffff) & v32) | ((v30 ^ v32 ^ 0xffffffff) & (v30 - v32))) >> 0x1f;
                        v18 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8);
                    }
                }
                v33 = (uint32_t)((int32_t)v18 >> 2);
                if (v24 != 0) v33 = (uint32_t)((int32_t)v14 >> 2);
                *(uint32_t*)unknown_mips_r9_8010c850 = v33;
                v11 = unknown_mips_r10_8010c850;
            }
        } else {
            uint32_t v34 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1a);
            uint32_t v35 = (((v34 ^ 0xffffffff) & 0xf0) | ((v34 ^ 0xf0 ^ 0xffffffff) & (v34 - 0xf0))) >> 0x1f;
            if (v35 != 0 || (v36 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0xe), v37 = (((v36 ^ 0xffffffff) & 0xf0) | ((v36 ^ 0xf0 ^ 0xffffffff) & (v36 - 0xf0))) >> 0x1f, v37 != 0) || (v38 = *(uint16_t*)(unknown_mips_r8_8010c784 - 2), v39 = (((v38 ^ 0xffffffff) & 0xf0) | ((v38 ^ 0xf0 ^ 0xffffffff) & (v38 - 0xf0))) >> 0x1f, v39 != 0)) goto L_8010c830;
            v11 = unknown_mips_r10_8010c784;
        }
    } else {
        uint32_t v40 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1c);
        uint32_t v41 = (((v40 ^ 0xffffffff) & 0x140) | ((v40 ^ 0x140 ^ 0xffffffff) & (v40 - 0x140))) >> 0x1f;
        if (v41 != 0 || (v42 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x10), v43 = (((v42 ^ 0xffffffff) & 0x140) | ((v42 ^ 0x140 ^ 0xffffffff) & (v42 - 0x140))) >> 0x1f, v43 != 0) || (v44 = *(uint16_t*)(unknown_mips_r8_8010c784 - 4), v45 = (((v44 ^ 0xffffffff) & 0x140) | ((v44 ^ 0x140 ^ 0xffffffff) & (v44 - 0x140))) >> 0x1f, v45 != 0)) {
            v3 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x26);
            v4 = (((v3 ^ 0xffffffff) & 0xf0) | ((v3 ^ 0xf0 ^ 0xffffffff) & (v3 - 0xf0))) >> 0x1f;
            goto L_8010c7e4;
        }
        v11 = unknown_mips_r10_8010c784;
    }
    while (true) {
        if (unknown_mips_r6_8010c784 == 0) {
            g_800bf544 = v11;
            return unknown_mips_r13_8010c784 + 0x2c;
        }
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010c6bc - 0x2c) = *(uint32_t*)unknown_mips_r13_8010c6bc & 0xfff0f0f0;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)(unknown_mips_r8_8010c6d4 - 0x20) = (unknown_mips_r3_8010c6d4 << 4) & unknown_mips_r15_8010c6d4;
        __opaque("MIPS coprocessor state is not lifted", memory);
        *(uint32_t*)unknown_mips_r14_8010c6e8 = unknown_mips_r12_8010c6e8;
        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c6e8 < 0) {
            v11 = unknown_mips_r10_8010c6e8;
        } else {
            __opaque("MIPS coprocessor state is not lifted", memory);
            *(uint32_t*)(unknown_mips_r8_8010c704 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010c704 - 8);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c714 > 0) {
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c740 - 0x14) = unknown_mips_r3_8010c740 & unknown_mips_r15_8010c740;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c74c - 8) = (unknown_mips_r3_8010c74c << 4) & unknown_mips_r15_8010c74c;
                *(uint32_t*)(unknown_mips_r8_8010c74c - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c74c - 4);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010c768 = unknown_mips_r12_8010c768;
                __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            }
            v11 = unknown_mips_r10_8010c714;
        }
    }
}

/* === 0x8010c89c sub_8010c89c [status=partial, insns=173/198, opaque=25] === */
uint32_t sub_8010c89c(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf544;
    uint32_t v6, v11, v18, v19;
    uint32_t v1 = mips_r29;
    uint32_t v2 = mips_r9;
    uint32_t v3 = mips_r13;
    uint32_t v4 = mips_r6;
    uint32_t v5 = mips_r10;
    while (true) {
        v6 = *(uint32_t*)(v1 + 4);
        uint32_t v7 = *(uint32_t*)v1;
        uint32_t v8 = v7 ^ 0x80000000;
        uint32_t v9 = v6 ^ 0x80000000;
        uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
        if (v10 != 0) v6 = v7;
        v11 = *(uint32_t*)(v1 + 0xc);
        uint32_t v12 = *(uint32_t*)(v1 + 8);
        uint32_t v13 = v12 ^ 0x80000000;
        uint32_t v14 = v11 ^ 0x80000000;
        uint32_t v15 = (((v13 ^ 0xffffffff) & v14) | ((v13 ^ v14 ^ 0xffffffff) & (v13 - v14))) >> 0x1f;
        uint32_t v16 = v6 ^ 0x80000000;
        uint32_t v17 = v16 ^ 0xffffffff;
        v18 = ((v17 & v14) | ((v16 ^ v14 ^ 0xffffffff) & (v16 - v14))) >> 0x1f;
        if (v15 != 0) {
            v18 = ((v17 & v13) | ((v16 ^ v13 ^ 0xffffffff) & (v16 - v13))) >> 0x1f;
            v11 = v12;
        }
        while (true) {
            v19 = (uint32_t)((int32_t)v11 >> 2);
            if (v18 != 0) {
                v19 = (uint32_t)((int32_t)v6 >> 2);
                goto L_8010c8ec;
            }
        L_8010c8ec:
            *(uint32_t*)v2 = v19;
            while (true) {
                uint32_t v20 = v3 + 0x2c;
                if (v4 == 0) {
                    g_800bf544 = v5;
                    return v20;
                }
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c6bc - 0x2c) = *(uint32_t*)unknown_mips_r13_8010c6bc & 0xfff0f0f0;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)(unknown_mips_r8_8010c6d4 - 0x20) = (unknown_mips_r3_8010c6d4 << 4) & unknown_mips_r15_8010c6d4;
                __opaque("MIPS coprocessor state is not lifted", memory);
                *(uint32_t*)unknown_mips_r14_8010c6e8 = unknown_mips_r12_8010c6e8;
                if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c6e8 < 0) {
                    v3 = unknown_mips_r13_8010c6e8;
                    v4 = unknown_mips_r6_8010c6e8;
                    v5 = unknown_mips_r10_8010c6e8;
                } else {
                    __opaque("MIPS coprocessor state is not lifted", memory);
                    *(uint32_t*)(unknown_mips_r8_8010c704 - 0x24) = *(uint32_t*)(unknown_mips_r11_8010c704 - 8);
                    __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                    if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c714 <= 0) {
                        v3 = unknown_mips_r13_8010c714;
                        v4 = unknown_mips_r6_8010c714;
                        v5 = unknown_mips_r10_8010c714;
                    } else {
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        *(uint32_t*)(unknown_mips_r8_8010c740 - 0x14) = unknown_mips_r3_8010c740 & unknown_mips_r15_8010c740;
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        *(uint32_t*)(unknown_mips_r8_8010c74c - 8) = (unknown_mips_r3_8010c74c << 4) & unknown_mips_r15_8010c74c;
                        *(uint32_t*)(unknown_mips_r8_8010c74c - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c74c - 4);
                        __opaque("MIPS coprocessor state is not lifted", memory);
                        *(uint32_t*)unknown_mips_r14_8010c768 = unknown_mips_r12_8010c768;
                        if ((int32_t)*(uint32_t*)unknown_mips_r14_8010c768 < 0) {
                            v3 = unknown_mips_r13_8010c768;
                            v4 = unknown_mips_r6_8010c768;
                            v5 = unknown_mips_r10_8010c768;
                        } else {
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            uint32_t v21 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x28);
                            uint32_t v22 = (((v21 ^ 0xffffffff) & 0x140) | ((v21 ^ 0x140 ^ 0xffffffff) & (v21 - 0x140))) >> 0x1f;
                            if (v22 == 0) {
                                uint32_t v23 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1c);
                                uint32_t v24 = (((v23 ^ 0xffffffff) & 0x140) | ((v23 ^ 0x140 ^ 0xffffffff) & (v23 - 0x140))) >> 0x1f;
                                if (v24 == 0) {
                                    uint32_t v25 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x10);
                                    uint32_t v26 = (((v25 ^ 0xffffffff) & 0x140) | ((v25 ^ 0x140 ^ 0xffffffff) & (v25 - 0x140))) >> 0x1f;
                                    if (v26 == 0) {
                                        uint32_t v27 = *(uint16_t*)(unknown_mips_r8_8010c784 - 4);
                                        uint32_t v28 = (((v27 ^ 0xffffffff) & 0x140) | ((v27 ^ 0x140 ^ 0xffffffff) & (v27 - 0x140))) >> 0x1f;
                                        if (v28 == 0) {
                                            v3 = unknown_mips_r13_8010c784;
                                            v4 = unknown_mips_r6_8010c784;
                                            v5 = unknown_mips_r10_8010c784;
                                            continue;
                                        }
                                    }
                                }
                            }
                            uint32_t v29 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x26);
                            uint32_t v30 = (((v29 ^ 0xffffffff) & 0xf0) | ((v29 ^ 0xf0 ^ 0xffffffff) & (v29 - 0xf0))) >> 0x1f;
                            if (v30 == 0) {
                                uint32_t v31 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0x1a);
                                uint32_t v32 = (((v31 ^ 0xffffffff) & 0xf0) | ((v31 ^ 0xf0 ^ 0xffffffff) & (v31 - 0xf0))) >> 0x1f;
                                if (v32 == 0) {
                                    uint32_t v33 = *(uint16_t*)(unknown_mips_r8_8010c784 - 0xe);
                                    uint32_t v34 = (((v33 ^ 0xffffffff) & 0xf0) | ((v33 ^ 0xf0 ^ 0xffffffff) & (v33 - 0xf0))) >> 0x1f;
                                    if (v34 == 0) {
                                        uint32_t v35 = *(uint16_t*)(unknown_mips_r8_8010c784 - 2);
                                        uint32_t v36 = (((v35 ^ 0xffffffff) & 0xf0) | ((v35 ^ 0xf0 ^ 0xffffffff) & (v35 - 0xf0))) >> 0x1f;
                                        if (v36 == 0) {
                                            v3 = unknown_mips_r13_8010c784;
                                            v4 = unknown_mips_r6_8010c784;
                                            v5 = unknown_mips_r10_8010c784;
                                            continue;
                                        }
                                    }
                                }
                            }
                            *(uint32_t*)(unknown_mips_r8_8010c784 - 0x18) = *(uint32_t*)(unknown_mips_r11_8010c784 - 4);
                            if ((unknown_mips_r3_8010c784 >> 0x18) != 0) break;
                            __opaque("MIPS coprocessor state is not lifted", memory);
                            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
                            uint32_t v37 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                            uint32_t v38 = ((((v37 + 0x18f) ^ 0xffffffff) & 0x1b7) | (((v37 + 0x18f) ^ 0x1b7 ^ 0xffffffff) & (v37 - 0x28))) >> 0x1f;
                            if (v38 != 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0x28;
                            uint32_t v39 = (uint32_t)((int32_t)*(uint32_t*)unknown_mips_r9_8010c8f8 >> 10);
                            uint32_t v40 = __shift_arithmetic_right32(*(uint32_t*)unknown_mips_r9_8010c8f8, v39 & 0x1f) + (v39 << 9);
                            *(uint32_t*)unknown_mips_r9_8010c8f8 = v40;
                            uint32_t v41 = ((((v40 - 4) ^ 0xffffffff) & 0x7fc) | (((v40 - 4) ^ 0x7fc ^ 0xffffffff) & (v40 - 0x800))) >> 0x1f;
                            if (v41 == 0) *(uint32_t*)unknown_mips_r9_8010c8f8 = 0xffffffff;
                            uint32_t v42 = *(uint32_t*)unknown_mips_r9_8010c8f8;
                            if ((int32_t)v42 < 0) {
                                v3 = unknown_mips_r13_8010c8f8;
                                v4 = unknown_mips_r6_8010c8f8;
                                v5 = unknown_mips_r10_8010c8f8;
                            } else {
                                uint32_t v43 = unknown_mips_r5_8010c8f8 + (v42 << 2);
                                *(uint32_t*)unknown_mips_r10_8010c8f8 = *(uint32_t*)v43 | 0xc000000;
                                *(uint32_t*)v43 = unknown_mips_r10_8010c8f8;
                                uint32_t v44 = *(uint32_t*)unknown_mips_r11_8010c8f8;
                                *(uint32_t*)(unknown_mips_r8_8010c8f8 - 0xc) = v44;
                                *(uint32_t*)unknown_mips_r8_8010c8f8 = v44 >> 0x10;
                                v5 = unknown_mips_r10_8010c8f8 + 0x34;
                                v3 = unknown_mips_r13_8010c8f8;
                                v4 = unknown_mips_r6_8010c8f8;
                            }
                        }
                    }
                }
            }
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            __opaque("MIPS coprocessor memory transfers are not lifted", memory);
            if (unknown_mips_r3_8010c850 != 1) {
                v1 = unknown_mips_r29_8010c850;
                v2 = unknown_mips_r9_8010c850;
                v3 = unknown_mips_r13_8010c850;
                v4 = unknown_mips_r6_8010c850;
                v5 = unknown_mips_r10_8010c850;
                break;
            }
            v6 = *(uint32_t*)(unknown_mips_r29_8010c850 + 4);
            uint32_t v45 = v6 ^ 0x80000000;
            uint32_t v46 = *(uint32_t*)unknown_mips_r29_8010c850 ^ 0x80000000;
            uint32_t v47 = (((v45 ^ 0xffffffff) & v46) | ((v45 ^ v46 ^ 0xffffffff) & (v45 - v46))) >> 0x1f;
            if (v47 != 0) v6 = *(uint32_t*)unknown_mips_r29_8010c850;
            v11 = *(uint32_t*)(unknown_mips_r29_8010c850 + 0xc);
            uint32_t v48 = v11 ^ 0x80000000;
            uint32_t v49 = v48 ^ 0xffffffff;
            uint32_t v50 = *(uint32_t*)(unknown_mips_r29_8010c850 + 8) ^ 0x80000000;
            uint32_t v51 = ((v49 & v50) | ((v48 ^ v50 ^ 0xffffffff) & (v48 - v50))) >> 0x1f;
            uint32_t v52 = v6 ^ 0x80000000;
            v18 = ((v49 & v52) | ((v48 ^ v52 ^ 0xffffffff) & (v48 - v52))) >> 0x1f;
            if (v51 != 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
            v2 = unknown_mips_r9_8010c850;
            v3 = unknown_mips_r13_8010c850;
            v4 = unknown_mips_r6_8010c850;
            v5 = unknown_mips_r10_8010c850;
        }
    }
}

/* === 0x8010c9b4 sub_8010c9b4 [status=complete, insns=18/18, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8010c9b4(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = *(uint32_t*)mips_r4;
    uint32_t v2 = sub_8010c3a4(mips_r4 + 0x10, mips_r5, v1 & 0xffff) /* arguments inferred */;
    return sub_8010c664(v2, mips_r5, v1 >> 0x10) /* arguments inferred */;
}

/* === 0x8010c9fc sub_8010c9fc [status=complete, insns=184/184, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010c9fc(uint32_t mips_r4) {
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
    return sub_8010ccdc(mips_r4, mips_r29 - 0x30, mips_r29 - 0x28, mips_r29 - 0x20) /* arguments inferred */;
}

/* === 0x8010caec sub_8010caec [status=complete, insns=124/124, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments; 4 stores overwritten before any read not shown
uint32_t sub_8010caec(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14, uint32_t stack_18, uint32_t stack_1c, uint32_t stack_20, uint32_t stack_24, uint32_t stack_28, uint32_t stack_2c, uint32_t stack_30, uint32_t stack_34, uint32_t stack_38, uint32_t stack_3c) {
    *(uint16_t*)(mips_r29 + 0x20) = mips_r2;
    int32_t v1 = rcos(/* unknown arguments */);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r16 + 0x20);
    uint16_t v3 = *(uint16_t*)(mips_r29 + 0x12) + (uint32_t)((int32_t)((uint64_t)v1 * (uint64_t)(int32_t)*(uint32_t*)(mips_r18 + 0x3f90)) >> 12);
    *(uint16_t*)(mips_r29 + 0x22) = v3;
    uint32_t v4 = rsin(v2) /* arguments inferred */;
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r16 + 0x22);
    if ((int32_t)v4 < 0) v4 = 0 - v4;
    int32_t v6 = rsin(0 - v5) /* arguments inferred */;
    uint64_t v7 = (int32_t)v4;
    uint32_t v8 = 0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r16 + 0x22);
    int32_t v9 = rcos(v8) /* arguments inferred */;
    uint64_t v10 = (int32_t)*(uint32_t*)(mips_r18 + 0x3f90);
    uint32_t v11 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v6 * v7) >> 12) * v10;
    uint32_t v12 = (uint64_t)(int32_t)(uint32_t)((int32_t)((uint64_t)v9 * v7) >> 12) * v10;
    uint32_t v13 = (uint32_t)((int32_t)((v11 << 2) + v11) >> 16);
    uint32_t v14 = *(uint16_t*)(mips_r29 + 0x10) - v13;
    uint32_t v15 = (uint32_t)((int32_t)((v12 << 2) + v12) >> 16);
    uint32_t v16 = *(uint16_t*)(mips_r29 + 0x12) - v15;
    uint32_t v17 = *(uint16_t*)(mips_r29 + 0x18) - v13;
    uint32_t v18 = *(uint16_t*)(mips_r29 + 0x20) - v13;
    *(uint16_t*)(mips_r29 + 0x20) = v18;
    *(uint16_t*)(mips_r29 + 0x10) = v14;
    uint32_t v19 = *(uint16_t*)(mips_r29 + 0x1a) - v15;
    uint32_t v20 = *(uint16_t*)(mips_r29 + 0x22) - v15;
    *(uint16_t*)(mips_r29 + 0x10) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v14 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v14 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x18) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v17 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v17 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x20) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v18 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v18 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x12) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v16 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v16 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x1a) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v19 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v19 << 0x10) >> 31);
    *(uint16_t*)(mips_r29 + 0x22) = (uint32_t)((int32_t)(((uint64_t)(int32_t)(uint32_t)(int16_t)v20 * 0x66666667) >> 0x20) >> 8) - (uint32_t)((int32_t)(v20 << 0x10) >> 31);
    *(uint8_t*)(mips_r19 + 6) = 0;
    return sub_8010ccdc(mips_r19, mips_r29 + 0x10, mips_r29 + 0x18, mips_r29 + 0x20) /* arguments inferred */;
}

/* === 0x8010ccdc sub_8010ccdc [status=partial, insns=327/336, opaque=6] === */
uint32_t sub_8010ccdc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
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

/* === 0x8010d21c sub_8010d21c [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_8010d21c(uint32_t mips_r4) {
    extern uint32_t g_800ecf78;
    uint32_t v1 = g_800ecf78;
    *(uint32_t*)(mips_r4 + 0xc) = v1;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)v1;
    uint16_t v2 = *(uint16_t*)(v1 + 2);
    *(uint8_t*)(mips_r4 + 7) = 0;
    *(uint16_t*)(mips_r4 + 0xa) = v2;
    return v2;
}

/* === 0x8010d248 f_PlayCourageTowerStreamedAudioSegment [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void f_PlayCourageTowerStreamedAudioSegment(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_1f80021c;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if ((mips_r4 << 0x10) != 0) return;
    uint32_t v1 = (uint32_t)((int32_t)(mips_r5 << 0x10) >> 14);
    uint32_t v2 = g_1f80021c + ((uint32_t)*(uint16_t*)(v1 - 0x7fef2a40) << 5);
    uint32_t v3 = ((uint32_t)*(uint16_t*)(v1 - 0x7fef2a3e) + 1) << 5;
    f_StartStreamedAudioRange(3, v2, v2 + v3, 0) /* arguments inferred */;
}

