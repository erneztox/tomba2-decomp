/*
 * Tomba! 2 (USA, SCUS-94454) — OPN
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + OPN@0x8018a000)
 * Range: 0x8018a000..0x8018d51c
 * Functions: 16 | Status: {'complete': 10, 'partial': 6}
 * Instructions: 1304/1313 exact (6 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x8018a13c sub_8018a13c [status=complete, insns=113/113, opaque=0] === */
uint32_t sub_8018a13c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_800e8042, g_800e8046, g_800e804a, g_1f8000d2, g_1f8000d6, g_1f8000da;
    uint32_t v1 = (uint32_t)*(uint16_t*)(mips_r4 + 0x42) + 1;
    *(uint16_t*)(mips_r4 + 0x42) = v1;
    uint32_t v2 = (uint32_t)(int16_t)v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000017) | ((v2 ^ 0x80000017 ^ 0xffffffff) & (v2 + 0x7fffffe9))) >> 0x1f;
    if (v3 == 0) *(uint16_t*)(mips_r4 + 0x42) = 0x16;
    int32_t v4 = (uint64_t)(int32_t)(0x8da - (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x60)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    g_800e8042 = *(uint16_t*)(mips_r5 + 0x60) + ((uint32_t)((int32_t)(((uint64_t)v4 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v4 >> 31));
    int32_t v5 = (uint64_t)(int32_t)(0xfffffce0 - (int16_t)*(uint16_t*)(mips_r5 + 0x62)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    g_800e8046 = *(uint16_t*)(mips_r5 + 0x62) + ((uint32_t)((int32_t)(((uint64_t)v5 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v5 >> 31));
    int32_t v6 = (uint64_t)(int32_t)(0x128c - (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x64)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    g_800e804a = *(uint16_t*)(mips_r5 + 0x64) + ((uint32_t)((int32_t)(((uint64_t)v6 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v6 >> 31));
    int32_t v7 = (uint64_t)(int32_t)(0xbec - (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x66)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    g_1f8000d2 = *(uint16_t*)(mips_r5 + 0x66) + ((uint32_t)((int32_t)(((uint64_t)v7 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v7 >> 31));
    int32_t v8 = (uint64_t)(int32_t)(0xfffffc18 - (int16_t)*(uint16_t*)(mips_r5 + 0x68)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    g_1f8000d6 = *(uint16_t*)(mips_r5 + 0x68) + ((uint32_t)((int32_t)(((uint64_t)v8 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v8 >> 31));
    int32_t v9 = (uint64_t)(int32_t)(0xc73 - (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x6a)) * (uint64_t)(int16_t)*(uint16_t*)(mips_r4 + 0x42);
    uint32_t v10 = *(uint16_t*)(mips_r5 + 0x6a) + ((uint32_t)((int32_t)(((uint64_t)v9 * 0x2e8ba2e9) >> 0x20) >> 2) - (uint32_t)(v9 >> 31));
    g_1f8000da = v10;
    return v10;
}

/* === 0x8018a300 sub_8018a300 [status=partial, insns=23/23, opaque=0] === */
uint32_t sub_8018a300(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xf) | ((v1 ^ 0xf ^ 0xffffffff) & (v1 - 0xf))) >> 0x1f;
    if (v2 == 0) return 0x80190000;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fe75ffc);
    __jump_indirect(v3);
}

/* === 0x8018aaa4 sub_8018aaa4 [status=complete, insns=53/53, opaque=0] === */
uint32_t sub_8018aaa4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    uint16_t v10;
    uint32_t v9;
    if (((mips_r5 - mips_r6) & 0xfff) == 0) return mips_r6 & 0xfff;
    uint32_t v1 = (((((mips_r5 - mips_r6) & 0xfff) ^ 0xffffffff) & 0x800) | ((((mips_r5 - mips_r6) & 0xfff) ^ 0x800 ^ 0xffffffff) & (((mips_r5 - mips_r6) & 0xfff) - 0x800))) >> 0x1f;
    uint32_t v2 = ((mips_r5 - mips_r6) & 0xfff) ^ 0x80000000;
    uint32_t v3 = v2 ^ 0xffffffff;
    uint32_t v4 = ((v3 & 0x80000100) | ((v2 ^ 0x80000100 ^ 0xffffffff) & (v2 + 0x7fffff00))) >> 0x1f;
    if (v1 != 0) {
        uint32_t v5 = ((v3 & 0x80000030) | ((v2 ^ 0x80000030 ^ 0xffffffff) & (v2 + 0x7fffffd0))) >> 0x1f;
        bool v6 = v4 != 0;
        if (v6) {
            uint32_t v7 = ((v3 & 0x80000020) | ((v2 ^ 0x80000020 ^ 0xffffffff) & (v2 + 0x7fffffe0))) >> 0x1f;
            if (v5 != 0) {
                uint32_t v8 = ((v3 & 0x80000010) | ((v2 ^ 0x80000010 ^ 0xffffffff) & (v2 + 0x7ffffff0))) >> 0x1f;
                if (v7 != 0) {
                    v9 = (v8 != 0) ? mips_r6 + 1 : mips_r6 + 4;
                } else {
                    v9 = mips_r6 + 8;
                }
            } else {
                v9 = mips_r6 + 0x10;
            }
        } else {
            v9 = mips_r6 + 0x40;
        }
        v10 = (v6) ? *(uint16_t*)(mips_r4 + 0x74) | 1 : 2;
    } else {
        uint32_t v11 = ((v3 & 0x80000f01) | ((v2 ^ 0x80000f01 ^ 0xffffffff) & (v2 + 0x7ffff0ff))) >> 0x1f;
        if (v11 != 0) {
            v9 = mips_r6 - 0x40;
        } else {
            uint32_t v12 = ((v3 & 0x80000fd1) | ((v2 ^ 0x80000fd1 ^ 0xffffffff) & (v2 + 0x7ffff02f))) >> 0x1f;
            if (v12 != 0) {
                v9 = mips_r6 - 0x10;
            } else {
                uint32_t v13 = ((v3 & 0x80000fe1) | ((v2 ^ 0x80000fe1 ^ 0xffffffff) & (v2 + 0x7ffff01f))) >> 0x1f;
                if (v13 != 0) {
                    v9 = mips_r6 - 8;
                } else {
                    uint32_t v14 = ((v3 & 0x80000ff1) | ((v2 ^ 0x80000ff1 ^ 0xffffffff) & (v2 + 0x7ffff00f))) >> 0x1f;
                    v9 = (v14 != 0) ? mips_r6 - 4 : mips_r6 - 1;
                }
            }
        }
        v10 = (v11 == 0) ? *(uint16_t*)(mips_r4 + 0x74) | 1 : 2;
    }
    *(uint16_t*)(mips_r4 + 0x74) = v10;
    return v9 & 0xfff;
}

/* === 0x8018ab78 sub_8018ab78 [status=complete, insns=67/67, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018ab78(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_1f8000da, g_1f8000d2, g_1f8000d6;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = (uint32_t)(int16_t)*(uint16_t*)(mips_r5 + 0x72) << 3;
    uint32_t v2 = (int16_t)(*(uint16_t*)(v1 - 0x7fe72c6c) - (uint32_t)g_1f8000da);
    uint32_t v3 = (int16_t)(*(uint16_t*)(v1 - 0x7fe72c70) - (uint32_t)g_1f8000d2);
    *(uint16_t*)(mips_r5 + 0x66) = ratan2(v2, v3) /* arguments inferred */ - 0x400;
    uint32_t v4 = (uint64_t)(int32_t)v3 * (uint64_t)(int32_t)v3 + (uint64_t)(int32_t)v2 * (uint64_t)(int32_t)v2;
    uint32_t v5 = SquareRoot0(v4) /* arguments inferred */;
    uint32_t v6 = (int16_t)(*(uint16_t*)(v1 - 0x7fe72c6e) - (uint32_t)g_1f8000d6);
    *(uint16_t*)(mips_r5 + 0x68) = ratan2(v6, v5) /* arguments inferred */;
    *(uint16_t*)(mips_r5 + 0x7a) = *(uint16_t*)(v1 - 0x7fe72c6a);
    uint32_t v7 = SquareRoot0(v4 + v6 + v6) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x5c) = v7;
    uint32_t v8 = v7 ^ 0x80000000;
    return (((v8 ^ 0xffffffff) & 0x80000050) | ((v8 ^ 0x80000050 ^ 0xffffffff) & (v8 + 0x7fffffb0))) >> 0x1f;
}

/* === 0x8018ac84 sub_8018ac84 [status=partial, insns=23/23, opaque=0] === */
uint32_t sub_8018ac84(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 3);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xc) | ((v1 ^ 0xc ^ 0xffffffff) & (v1 - 0xc))) >> 0x1f;
    if (v2 == 0) return v2;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fe75fbc);
    __jump_indirect(v3);
}

/* === 0x8018b924 sub_8018b924 [status=partial, insns=215/215, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t sub_8018b924(uint32_t mips_r4) {
    extern uint16_t g_801006f0, g_801006f2, g_801006f4, g_801006f6, g_801006f8, g_80100702, g_80100704, g_80100706, g_80100708, g_8010070a, g_800e7eae, g_800e7eb2, g_800e7eb6, g_801006fa, g_801006fc, g_1f8000f4, g_1f8000f2, g_1f8000f0, g_1f8000c0, g_1f8000c2, g_1f8000c4, g_1f800104, g_1f8000ee, g_1f800106, g_1f800108, g_1f8000ea, g_1f8000e8, g_1f8000ec, g_1f8000de, g_1f8000e2, g_1f8000e6;
    extern uint32_t g_1f800114;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    if (v1 == 0) {
        g_801006f0 = 0;
        g_801006f2 = 0;
        g_801006f4 = 0;
        g_801006f6 = 0;
        g_801006f8 = 0;
        *(uint32_t*)(mips_r4 + 0x48) = *(uint32_t*)(mips_r4 + 0x44) = 0;
        g_80100702 = 0;
        g_80100704 = 0;
        g_80100706 = 0;
        g_80100708 = 0;
        g_8010070a = 0;
        *(uint32_t*)0x801006c4 = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        *(uint8_t*)(mips_r4 + 2) = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
        *(uint16_t*)0x1f8000d2 = g_800e7eae;
        *(uint16_t*)0x1f8000d6 = (uint32_t)g_800e7eb2 - 0x118;
        *(uint16_t*)0x1f8000da = g_800e7eb6;
        *(uint16_t*)(mips_r4 + 0x4a) = 0xc00;
        *(uint16_t*)(mips_r4 + 0x46) = 0;
        sub_8018ab78(mips_r4, 0x80100690, 0x1f8000d0) /* arguments inferred */;
        g_801006fa = g_801006f6;
        g_801006fc = g_801006f8;
        *(uint16_t*)(mips_r4 + 0x68) = 0x1e;
    } else if (v1 == 1) {
        sub_8018ac84(mips_r4, 0x80100690) /* arguments inferred */;
    }
    uint32_t v2 = (uint32_t)g_801006f2 + 0x103f;
    g_801006f2 = v2;
    uint32_t v3 = rsin((uint32_t)(int16_t)v2) /* arguments inferred */;
    uint32_t v4 = (int16_t)g_801006f0;
    uint32_t v5 = *(uint32_t*)0x1f8000d4 + (v3 << 5);
    *(uint32_t*)0x1f8000d4 = v5;
    if (v4 == 0) {
        g_801006f4 = 0;
        g_1f8000f4 = 0;
    } else {
        uint32_t v6 = (uint32_t)g_801006f4 + 0x107f;
        g_801006f4 = v6;
        uint32_t v7 = rsin((uint32_t)(int16_t)v6) /* arguments inferred */;
        *(uint32_t*)0x801006c4 = v7 << 7;
        g_1f8000f4 = *(uint16_t*)0x801006c6;
    }
    uint32_t v8 = (int16_t)g_80100704;
    uint32_t v9 = (((v8 ^ 0xffffffff) & 8) | ((v8 ^ 8 ^ 0xffffffff) & (v8 - 8))) >> 0x1f;
    if (v9 == 0) {
        uint32_t v10 = (int16_t)g_801006fc;
        int32_t v11 = rsin(v10) /* arguments inferred */;
        int32_t v12 = (uint64_t)v11 * (uint64_t)(int16_t)g_801006f0;
        uint32_t v13 = (int16_t)g_801006fc;
        int32_t v14 = rcos(v13) /* arguments inferred */;
        int32_t v15 = (uint64_t)v14 * (uint64_t)(int16_t)g_801006f0;
        uint32_t v16 = (int16_t)g_801006fa;
        int32_t v17 = rcos(v16) /* arguments inferred */;
        uint32_t v18 = (int16_t)g_801006fa;
        int32_t v19 = rsin(v18) /* arguments inferred */;
        *(uint32_t*)0x1f8000d4 = *(uint32_t*)0x1f8000d4 + (uint32_t)(v12 >> 4);
        *(uint32_t*)0x1f8000d8 = *(uint32_t*)0x1f8000d8 + (uint32_t)((int32_t)((uint64_t)v17 * (uint64_t)(int32_t)(uint32_t)(v15 >> 12)) >> 4);
        *(uint32_t*)0x1f8000d0 = *(uint32_t*)0x1f8000d0 - (uint32_t)((int32_t)((uint64_t)v19 * (uint64_t)(int32_t)(uint32_t)(v15 >> 12)) >> 4);
        g_1f8000f2 = *(uint16_t*)(mips_r4 + 0x4a);
        g_1f8000f0 = *(uint16_t*)(mips_r4 + 0x46);
        f_SetIdentityMatrix(0x1f8000f8) /* arguments inferred */;
        RotMatrixZXY(0x1f8000f0, 0x1f8000f8) /* arguments inferred */;
        g_1f8000c0 = 0 - (uint32_t)*(uint16_t*)0x1f8000d2;
        uint16_t v20 = 0 - (uint32_t)*(uint16_t*)0x1f8000da;
        g_1f8000c2 = 0 - (uint32_t)*(uint16_t*)0x1f8000d6;
        g_1f8000c4 = v20;
        ApplyMatrix(0x1f8000f8, 0x1f8000c0, 0x1f80010c) /* arguments inferred */;
        uint64_t v21 = (int32_t)(0 - (uint32_t)(int16_t)g_1f8000ee);
        g_1f8000ea = g_1f800106;
        g_1f8000e8 = g_1f800104;
        g_1f8000ec = g_1f800108;
        g_1f800114 = g_1f800114 - (uint32_t)(int16_t)g_80100706;
        *(uint32_t*)0x1f800080 = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)(int16_t)g_1f800104 * v21) >> 12);
        *(uint32_t*)0x1f800084 = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)(int16_t)g_1f800106 * v21) >> 12);
        g_1f8000de = *(uint16_t*)0x1f8000d2 + (uint32_t)*(uint16_t*)0x1f800080;
        *(uint32_t*)0x1f800088 = (uint32_t)((int32_t)((uint64_t)(int32_t)(uint32_t)(int16_t)g_1f800108 * v21) >> 12);
        uint32_t v22 = *(uint16_t*)0x1f8000d6 + (uint32_t)*(uint16_t*)0x1f800084;
        g_1f8000e2 = v22;
        g_1f8000e6 = *(uint16_t*)0x1f8000da + (uint32_t)*(uint16_t*)0x1f800088;
        return v22;
    }
    uint32_t v23 = *(uint32_t*)((v8 << 2) - 0x7fe75f8c);
    __jump_indirect(v23);
}

/* === 0x8018bd30 sub_8018bd30 [status=complete, insns=68/68, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8018bd30(uint32_t mips_r4) {
    extern uint8_t g_800bf9ed;
    extern uint16_t g_1f80017c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        return sub_8018a300(mips_r4, f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */) /* arguments inferred */;
    }
    if (v3 == 0) {
        if (v1 != 2) return 2;
        *(uint16_t*)(mips_r4 + 0x50) = 0;
        *(uint8_t*)(mips_r4 + 0x145) = 0;
        f_ResetTombaControlState(mips_r4) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 4) = 6;
        *(uint8_t*)(mips_r4 + 5) = *(uint8_t*)(mips_r4 + 6) = *(uint8_t*)(mips_r4 + 7) = 0;
        return 6;
    }
    if (v1 != 0) return 0x800c0000;
    if (g_800bf9ed != 0) {
        *(uint8_t*)(mips_r4 + 1) = 1;
        *(uint8_t*)(mips_r4 + 0x147) = 0;
        *(uint16_t*)(mips_r4 + 0x56) = *(uint16_t*)(mips_r4 + 0x58) = 0;
        *(uint8_t*)(mips_r4 + 5) = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    }
    uint32_t v4 = g_1f80017c;
    uint32_t v5 = v4 & 0xf;
    if ((v4 & 0x1f) == 0) {
        v5 = f_PlaySoundEffect(2, 0, 0) /* arguments inferred */;
        return v5;
    }
    if (v5 != 0) return v5;
    v5 = rand(1) /* arguments inferred */ & 1;
    if (v5 != 0) v5 = f_PlaySoundEffect(2, 0, 0) /* arguments inferred */;
    return v5;
}

/* === 0x8018be40 sub_8018be40 [status=complete, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018be40(uint32_t mips_r4) {
    extern uint8_t g_800bf80e, g_800bf89c, g_800e7e84, g_800e7e85, g_800e7e86, g_800e7e87;
    extern uint32_t g_1f800184;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 == 0) {
        g_800bf80e = 0;
        *(uint8_t*)(mips_r4 + 6) = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
        if (f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */ == 1) g_800bf80e = 1;
        if (g_1f800184 != 1) {
            f_UpdateTombaTransitionTerrainContact(mips_r4, 1) /* arguments inferred */;
        } else {
            *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x4a) = 0;
        }
    } else if (v1 == 1) {
        if (f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */ == 1) g_800bf80e = 1;
        if (g_1f800184 != 1) {
            f_UpdateTombaTransitionTerrainContact(mips_r4, 1) /* arguments inferred */;
        } else {
            *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x4a) = 0;
        }
    }
    uint32_t v2 = g_800bf89c;
    if (v2 != 3) return 0x800e0000;
    g_800e7e84 = 7;
    g_800e7e85 = 0;
    g_800e7e86 = 0;
    g_800e7e87 = 0;
    return 0x800e7e80;
}

/* === 0x8018bf08 sub_8018bf08 [status=partial, insns=107/107, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_8018bf08(uint32_t mips_r4) {
    extern uint16_t g_1f8000c0, g_1f8000c4, g_1f8000c2, g_1f8000c8, g_800e7eae, g_1f8000ca, g_800e7eb2, g_1f8000cc, g_800e7eb6;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    if (v1 == 0) {
        *(uint8_t*)(mips_r4 + 5) = 1;
        *(uint16_t*)(mips_r4 + 0x56) = 0x800;
        *(uint8_t*)(mips_r4 + 0xb) = 1;
        *(uint8_t*)(mips_r4 + 0x47) = 2;
        *(uint8_t*)(mips_r4 + 0x5f) = 0;
        *(uint16_t*)(mips_r4 + 0x80) = 0xfec0;
        *(uint16_t*)(mips_r4 + 0x84) = 0;
        f_BeginScriptedInteractionAudio(1, 1) /* arguments inferred */;
        f_StartActorSkeletalAnimationBlend(mips_r4, 0x8014e4ec, 4, 4) /* arguments inferred */;
        return f_InitializeActorScript(mips_r4, 0x8014e4ec, 0x8018d378) /* arguments inferred */;
    }
    if (v1 != 1) return 1;
    f_AdvanceActorSkeletalAnimation(mips_r4) /* arguments inferred */;
    f_RunActorScriptInterpreter(mips_r4) /* arguments inferred */;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0xf) | ((v2 ^ 0xf ^ 0xffffffff) & (v2 - 0xf))) >> 0x1f;
    if (v3 == 0) {
        f_TestAndQueueActorForRender(mips_r4) /* arguments inferred */;
        f_UpdateActorScaledOffsetModelTransforms(mips_r4) /* arguments inferred */;
        v4 = *(uint8_t*)(mips_r4 + 0x5f);
        if (*(uint8_t*)(mips_r4 + 0x5f) == 0) return v4;
        uint32_t v5 = *(uint32_t*)(mips_r4 + 0xec);
        g_1f8000c0 = 0x5c;
        uint32_t v6 = *(uint16_t*)(v5 + 2);
        g_1f8000c4 = 0;
        uint16_t v7 = 0xff80 - v6;
        g_1f8000c2 = v7;
        ApplyMatrixSV(v5 + 0x18, 0x1f8000c0, 0x1f8000c8) /* arguments inferred */;
        g_800e7eae = *(uint16_t*)(mips_r4 + 0x2e) + (uint32_t)g_1f8000c8;
        g_800e7eb2 = *(uint16_t*)(mips_r4 + 0x32) + (uint32_t)g_1f8000ca;
        v4 = *(uint16_t*)(mips_r4 + 0x36) + (uint32_t)g_1f8000cc;
        g_800e7eb6 = v4;
        return v4;
    }
    uint32_t v8 = *(uint32_t*)((v2 << 2) - 0x7fe75f6c);
    __jump_indirect(v8);
}

/* === 0x8018c574 sub_8018c574 [status=partial, insns=144/153, opaque=6] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018c574(uint32_t mips_r4) {
    extern uint16_t g_800e7eae, g_800e7eb2, g_800e7eb6;
    extern uint32_t g_800ecf80;
    uint8_t v3;
    uint32_t v6, v7, v8, v9;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 5);
    uint32_t v2 = *(uint32_t*)(mips_r4 + 0x10);
    if (v1 == 1) {
        *(uint32_t*)(mips_r29 - 0x18) = mips_r4 + 0x60;
        f_PositionActorFromModelParts(mips_r4, 1, *(uint32_t*)(v2 + 0xe4), 0, /*?*/ mips_r4 + 0x60) /* arguments inferred */;
        v3 = *(uint8_t*)(v2 + 1);
        *(uint8_t*)(mips_r4 + 1) = v3;
        return v3;
    }
    uint32_t v4 = v1 ^ 0x80000000;
    uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80000002) | ((v4 ^ 0x80000002 ^ 0xffffffff) & (v4 + 0x7ffffffe))) >> 0x1f;
    if (v5 != 0) {
        if (v1 == 0) {
            *(uint8_t*)(mips_r4 + 5) = 1;
            *(uint32_t*)(mips_r4 + 0x3c) = g_800ecf80;
            f_StartActorTimedFrameSequence(mips_r4, 0x8014c808, 0x10, 0x800e7e80) /* arguments inferred */;
            *(uint16_t*)(mips_r4 + 0x60) = 0x20;
            *(uint16_t*)(mips_r4 + 0x62) = 0xffd0;
            *(uint16_t*)(mips_r4 + 0x64) = 0;
            *(uint8_t*)(mips_r4 + 8) = (uint32_t)*(uint8_t*)(mips_r4 + 8) - 8;
            *(uint32_t*)(mips_r29 - 0x18) = mips_r4 + 0x60;
            f_PositionActorFromModelParts(mips_r4, 1, *(uint32_t*)(v2 + 0xe4), 0, /*?*/ mips_r4 + 0x60) /* arguments inferred */;
        }
        v3 = *(uint8_t*)(v2 + 1);
        *(uint8_t*)(mips_r4 + 1) = v3;
        return v3;
    }
    if (v1 != 2) {
        if (v1 == 3) {
            v6 = 1;
            *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(mips_r4 + 0x2c) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48) << 8);
            *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
            *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x34) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c) << 8);
            v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x50) << 8;
            *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x50) + (uint32_t)*(uint16_t*)(mips_r4 + 0x52);
            v8 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
            *(uint16_t*)(mips_r4 + 0x40) = v8;
            v9 = *(uint32_t*)(mips_r4 + 0x30) + v7;
            goto L_8018c794;
        }
        v3 = *(uint8_t*)(v2 + 1);
        *(uint8_t*)(mips_r4 + 1) = v3;
        return v3;
    }
    *(uint8_t*)(mips_r4 + 5) = 3;
    uint16_t v10 = (uint32_t)((int32_t)(((int16_t)g_800e7eae - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x2e)) << 8) / (int32_t)0x14);
    v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x32);
    uint32_t v11 = (int16_t)g_800e7eb6;
    uint32_t v12 = (uint32_t)(int16_t)g_800e7eb2 - v6;
    *(uint16_t*)(mips_r4 + 0x40) = 0x14;
    uint32_t v13 = (int16_t)*(uint16_t*)(mips_r4 + 0x40);
    uint32_t v14 = v12 << 8;
    uint16_t v15 = (v13 == 0 || (v14 == 0x80000000 && v13 == 0xffffffff) ? __unmodeled_mips_quotient(v14, v13) : (uint32_t)((int32_t)v14 / (int32_t)v13));
    if (v13 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v13 == 0xffffffff && v14 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    uint32_t v16 = (int16_t)*(uint16_t*)(mips_r4 + 0x40);
    uint32_t v17 = (v11 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x36)) << 8;
    uint16_t v18 = (v16 == 0 || (v17 == 0x80000000 && v16 == 0xffffffff) ? __unmodeled_mips_quotient(v17, v16) : (uint32_t)((int32_t)v17 / (int32_t)v16));
    if (v16 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    if (v16 != 0xffffffff) {
        *(uint16_t*)(mips_r4 + 0x50) = 0xf100;
        *(uint16_t*)(mips_r4 + 0x52) = 0x180;
        *(uint16_t*)(mips_r4 + 0x48) = v10;
        *(uint16_t*)(mips_r4 + 0x4a) = v15;
        *(uint16_t*)(mips_r4 + 0x4c) = v18;
        *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(mips_r4 + 0x2c) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48) << 8);
        *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
        v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x50) << 8;
        *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x34) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c) << 8);
        *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x50) + (uint32_t)*(uint16_t*)(mips_r4 + 0x52);
        v8 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x40) = v8;
        v9 = *(uint32_t*)(mips_r4 + 0x30) + v7;
    L_8018c794:
        *(uint32_t*)(mips_r4 + 0x30) = v9;
        if ((v8 << 0x10) == 0) {
            *(uint8_t*)(mips_r4 + 4) = 3;
            f_QueueResourceMessage(0x2c, 0x42, v6, 0x800e7e80) /* arguments inferred */;
            f_DespawnGrabbedItem(mips_r4) /* arguments inferred */;
        }
        v3 = *(uint8_t*)(v2 + 1);
        *(uint8_t*)(mips_r4 + 1) = v3;
        return v3;
    }
    if (v17 == 0x80000000) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
    *(uint16_t*)(mips_r4 + 0x50) = 0xf100;
    *(uint16_t*)(mips_r4 + 0x52) = 0x180;
    *(uint16_t*)(mips_r4 + 0x48) = v10;
    *(uint16_t*)(mips_r4 + 0x4a) = v15;
    *(uint16_t*)(mips_r4 + 0x4c) = v18;
    *(uint32_t*)(mips_r4 + 0x2c) = *(uint32_t*)(mips_r4 + 0x2c) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x48) << 8);
    *(uint32_t*)(mips_r4 + 0x30) = *(uint32_t*)(mips_r4 + 0x30) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4a) << 8);
    v7 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x50) << 8;
    *(uint32_t*)(mips_r4 + 0x34) = *(uint32_t*)(mips_r4 + 0x34) + ((uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x4c) << 8);
    *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(mips_r4 + 0x50) + (uint32_t)*(uint16_t*)(mips_r4 + 0x52);
    v8 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x40) = v8;
    v9 = *(uint32_t*)(mips_r4 + 0x30) + v7;
    goto L_8018c794;
}

/* === 0x8018c7d8 sub_8018c7d8 [status=complete, insns=18/18, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8018c7d8(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = f_AllocateActor(mips_r4, 0, 3, 0x10) /* arguments inferred */;
    if (v1 == 0) return 0;
    *(uint8_t*)(v1 + 3) = 1;
    *(uint32_t*)(v1 + 0x1c) = 0x8012da04;
    return v1;
}

/* === 0x8018c820 sub_8018c820 [status=complete, insns=127/127, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8018c820(uint32_t mips_r4) {
    extern uint8_t g_800bf9ed, g_800bf89c;
    extern uint32_t g_8014a270;
    uint32_t v5, v16, v17, v18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = g_800bf9ed;
        v5 = (((v4 ^ 0xffffffff) & 0x4b) | ((v4 ^ 0x4b ^ 0xffffffff) & (v4 - 0x4b))) >> 0x1f;
        if (v5 != 0) return v5;
        *(uint16_t*)(mips_r4 + 0x76) = 1;
        g_8014a270 = f_PlaySoundEffect(0x81, 0, 0x2a) /* arguments inferred */;
        *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(mips_r4 + 0x4e) = 0x100;
        *(uint16_t*)(mips_r4 + 0x40) = 0;
        uint8_t v6 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
        *(uint8_t*)(mips_r4 + 6) = v6;
        return 0x100;
    }
    if (v3 != 0) {
        if (v1 != 0) return 0x800c0000;
        uint32_t v7 = g_800bf9ed;
        v5 = (((v7 ^ 0xffffffff) & 0x46) | ((v7 ^ 0x46 ^ 0xffffffff) & (v7 - 0x46))) >> 0x1f;
        if (v5 != 0) return v5;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + 0xc4) + 8) = *(uint16_t*)(mips_r4 + 0x64);
        uint32_t v8 = *(uint8_t*)(mips_r4 + 6);
        v5 = v8 + 1;
        *(uint8_t*)(mips_r4 + 6) = v5;
        return v5;
    }
    if (v1 != 2) {
        if (v1 != 3) return 0x800c0000;
        uint32_t v9 = g_800bf89c;
        if (v9 == 2) return 0xf0;
        uint32_t v10 = *(uint32_t*)(mips_r4 + 0xc4);
        *(uint16_t*)(mips_r4 + 0x76) = 0;
        *(uint16_t*)(v10 + 8) = 0xf0;
        sub_801314b4(mips_r4) /* arguments inferred */;
        v5 = sub_8013892c(mips_r4) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 5) = *(uint8_t*)(mips_r4 + 6) = 0;
        return v5;
    }
    uint32_t v11 = *(uint32_t*)(mips_r4 + 0xc4) + 8;
    *(uint16_t*)v11 = *(uint16_t*)v11 + (uint32_t)((int32_t)((uint32_t)*(uint16_t*)(mips_r4 + 0x48) << 0x10) >> 24);
    uint32_t v12 = *(uint32_t*)(mips_r4 + 0xc4) + 8;
    uint32_t v13 = (uint32_t)(int16_t)*(uint16_t*)v12 ^ 0x80000000;
    uint32_t v14 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x66) ^ 0x80000000;
    uint32_t v15 = (((v13 ^ 0xffffffff) & v14) | ((v13 ^ v14 ^ 0xffffffff) & (v13 - v14))) >> 0x1f;
    if (v15 != 0) {
        v16 = *(uint16_t*)(mips_r4 + 0x48) + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
        *(uint16_t*)(mips_r4 + 0x48) = v16;
        v17 = (uint32_t)(int16_t)v16 ^ 0x80000000;
        v18 = (((v17 ^ 0xffffffff) & 0x80001601) | ((v17 ^ 0x80001601 ^ 0xffffffff) & (v17 + 0x7fffe9ff))) >> 0x1f;
        if (v18 != 0) return 0x1600;
        *(uint16_t*)(mips_r4 + 0x48) = 0x1600;
        return 0x1600;
    }
    *(uint16_t*)v12 = *(uint16_t*)(mips_r4 + 0x66);
    uint32_t v19 = (int16_t)*(uint16_t*)(mips_r4 + 0x40);
    if (v19 != 0) {
        *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(mips_r4 + 0x4e) = 0;
        v5 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
        *(uint8_t*)(mips_r4 + 6) = v5;
        return v5;
    }
    f_ComputeDirectionalStereoVolume_80074af0(g_8014a270) /* arguments inferred */;
    g_8014a270 = 0;
    f_PlaySoundEffect(0x82, 0, 0) /* arguments inferred */;
    *(uint16_t*)(mips_r4 + 0x48) = 0xf600;
    *(uint16_t*)(mips_r4 + 0x4e) = 0x200;
    *(uint16_t*)(mips_r4 + 0x76) = 2;
    *(uint16_t*)(mips_r4 + 0x40) = 1;
    v16 = *(uint16_t*)(mips_r4 + 0x48) + (uint32_t)*(uint16_t*)(mips_r4 + 0x4e);
    *(uint16_t*)(mips_r4 + 0x48) = v16;
    v17 = (uint32_t)(int16_t)v16 ^ 0x80000000;
    v18 = (((v17 ^ 0xffffffff) & 0x80001601) | ((v17 ^ 0x80001601 ^ 0xffffffff) & (v17 + 0x7fffe9ff))) >> 0x1f;
    if (v18 == 0) *(uint16_t*)(mips_r4 + 0x48) = 0x1600;
    return 0x1600;
}

/* === 0x8018ca1c sub_8018ca1c [status=complete, insns=184/184, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018ca1c(uint32_t mips_r4) {
    extern uint16_t g_8018d470, g_8018d472, g_8018d474, g_8018d476, g_8018d478, g_8018d47a, g_800ed098;
    extern uint32_t g_800e7e74;
    int32_t v6;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 != 1) {
        if (v3 != 0) {
            if (v1 != 0) return 3;
            *(uint16_t*)(mips_r4 + 0x40) = 3;
            *(uint16_t*)(mips_r4 + 0x42) = 0;
            *(uint8_t*)(mips_r4 + 7) = 0;
            uint8_t v4 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
            *(uint8_t*)(mips_r4 + 6) = v4;
            return 3;
        }
        if (v1 != 2) return 2;
        uint32_t v5 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
        *(uint16_t*)(mips_r4 + 0x42) = v5;
        v6 = v5 << 0x10;
        if (v6 >= 0) return v6;
        sub_8018ccfc(mips_r4, 4) /* arguments inferred */;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0)) = g_8018d470;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 2) = g_8018d472;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 4) = g_8018d474;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 8) = g_8018d476;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0xa) = g_8018d478;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0xc) = g_8018d47a;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x38) = 0x1000;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x3a) = 0x1000;
        *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x3c) = 0x1000;
        *(uint8_t*)(mips_r4 + 5) = 0;
        *(uint8_t*)(mips_r4 + 6) = 1;
        uint32_t v7 = *(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0);
        return f_SetActorPartModel(v7, 0x1c, 0x1c) /* arguments inferred */;
    }
    uint32_t v8 = *(uint16_t*)(mips_r4 + 0x42) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x42) = v8;
    v6 = v8 << 0x10;
    if (v6 >= 0) return v6;
    uint8_t v9 = *(uint8_t*)(mips_r4 + 7);
    if (v9 == 0) {
        sub_8018ccfc(mips_r4, 8) /* arguments inferred */;
        uint8_t v10 = (uint32_t)*(uint8_t*)(mips_r4 + 7) + 1;
        *(uint8_t*)(mips_r4 + 7) = v10;
    } else if (v9 == 1) {
        sub_8018ccfc(mips_r4, 4) /* arguments inferred */;
    }
    g_800ed098 = (uint32_t)g_800ed098 + 1;
    uint32_t v11 = g_800e7e74 - 4;
    g_800e7e74 = v11;
    *(uint32_t*)v11 = *(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0);
    *(uint16_t*)(mips_r4 + 0x42) = 5;
    v6 = *(uint8_t*)(mips_r4 + 8) + 0xffffffff;
    uint32_t v12 = *(uint16_t*)(mips_r4 + 0x40) + 0xffffffff;
    *(uint16_t*)(mips_r4 + 0x40) = v12;
    uint8_t v13 = v6;
    *(uint8_t*)(mips_r4 + 8) = v13;
    *(uint8_t*)(mips_r4 + 9) = v13;
    if ((v12 << 0x10) != 0) return v6;
    v6 = (uint32_t)*(uint8_t*)(mips_r4 + 6) + 1;
    *(uint8_t*)(mips_r4 + 6) = v6;
    return v6;
}

/* === 0x8018ccfc sub_8018ccfc [status=complete, insns=50/50, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018ccfc(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x2c);
    *(uint16_t*)(mips_r29 - 0x12) = *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x30);
    *(uint16_t*)(mips_r29 - 0xe) = *(uint16_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x34);
    uint32_t v1 = *(uint32_t*)(*(uint32_t*)(mips_r4 + (((uint32_t)*(uint8_t*)(mips_r4 + 8) - 1) << 2) + 0xc0) + 0x40);
    f_SpawnEffectTemplateInstances(v1, mips_r29 - 0x18, 0x800, (uint32_t)(int16_t)mips_r5) /* arguments inferred */;
    return f_PlaySoundEffect(0xc, 0, 0) /* arguments inferred */;
}

/* === 0x8018cdc4 sub_8018cdc4 [status=complete, insns=31/31, opaque=0] === */
uint32_t sub_8018cdc4(uint32_t mips_r4) {
    extern uint8_t g_800bf89c;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 6);
    if (v1 != 0) {
        if (v1 != 1) return 0x800c0000;
        uint32_t v2 = g_800bf89c;
        if (v2 == 2) return 3;
        *(uint8_t*)(mips_r4 + 4) = 3;
        return 3;
    }
    uint32_t v3 = (int16_t)*(uint16_t*)(mips_r4 + 0x6a);
    uint32_t v4 = *(uint32_t*)(mips_r4 + 0x10);
    if (v3 != 0) {
        *(uint8_t*)(mips_r4 + 5) = 2;
        *(uint8_t*)(mips_r4 + 6) = 0;
        return 2;
    }
    uint32_t v5 = (int16_t)*(uint16_t*)(v4 + 0x76);
    if (v5 != 1) return 1;
    *(uint8_t*)(mips_r4 + 6) = 0;
    uint32_t v6 = (uint32_t)*(uint8_t*)(mips_r4 + 5) + 1;
    *(uint8_t*)(mips_r4 + 5) = v6;
    return v6;
}

/* === 0x8018ce40 sub_8018ce40 [status=partial, insns=31/31, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8018ce40(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint8_t g_800bf809;
    uint32_t v1 = g_800bf809;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_800bf809 != 0) return v1;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 6);
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0xc) | ((v2 ^ 0xc ^ 0xffffffff) & (v2 - 0xc))) >> 0x1f;
    if (v3 == 0) {
        f_RunActorScriptInterpreter(mips_r4, mips_r5, mips_r6, 0x800e8008) /* arguments inferred */;
        f_UpdateActorOrbitAroundAnchor(mips_r4) /* arguments inferred */;
        return f_AdvanceActorAnimationAndStoreCompletion(mips_r4) /* arguments inferred */;
    }
    uint32_t v4 = *(uint32_t*)((v2 << 2) - 0x7fe75f30);
    __jump_indirect(v4);
}

