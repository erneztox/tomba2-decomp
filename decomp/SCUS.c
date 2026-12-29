/*
 * Tomba! 2 (USA, SCUS-94454) — SCUS
 * Decompiled with Zword v0.2.7 (native PS-X EXE @ 0x80010000)
 * Range: 0x80010000..0x80038800
 * Functions: 300 | Status: {'complete': 207, 'partial': 93}
 * Instructions: 12794/12969 exact (105 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x800111b4 sub_800111b4 [status=complete, insns=118/118, opaque=0] === */
// assumes: mips_o32 at 41 calls with inferred arguments
uint32_t sub_800111b4() {
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    __main(/* unknown arguments */);
    ResetCallback(/* unknown arguments */);
    CdInit(/* unknown arguments */);
    PadInit(0) /* arguments inferred */;
    ResetGraph(0) /* arguments inferred */;
    SetGraphDebug(0) /* arguments inferred */;
    SetDispMask(0) /* arguments inferred */;
    SetVideoMode(0) /* arguments inferred */;
    SsUtReverbOff(/* unknown arguments */);
    SpuSetTransferStartAddr(0x1010) /* arguments inferred */;
    SpuWrite0(0x20000) /* arguments inferred */;
    SpuIsTransferCompleted(1) /* arguments inferred */;
    OpenTIM(0x8001fb5c) /* arguments inferred */;
    ReadTIM(mips_r29 - 0x20) /* arguments inferred */;
    LoadImage(*(uint32_t*)(mips_r29 - 0x14), *(uint32_t*)(mips_r29 - 0x10)) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(mips_r29 - 0x20) & 8;
    if (v1 != 0) LoadImage(*(uint32_t*)(mips_r29 - 0x1c), *(uint32_t*)(mips_r29 - 0x18)) /* arguments inferred */;
    DrawSync(0) /* arguments inferred */;
    sub_80010d54(/* unknown arguments */);
    sub_80011a0c(/* unknown arguments */);
    sub_80011a78(0) /* arguments inferred */;
    CdInit(/* unknown arguments */);
    *(uint32_t*)(mips_r29 - 0x48) = 0x2c3;
    *(uint16_t*)(mips_r29 - 0x44) = *(uint16_t*)(mips_r29 - 0x42) = 0x1fff;
    *(uint16_t*)(mips_r29 - 0x38) = *(uint16_t*)(mips_r29 - 0x36) = 0x7fff;
    *(uint32_t*)(mips_r29 - 0x30) = 1;
    SpuSetCommonAttr(mips_r29 - 0x48) /* arguments inferred */;
    do {
        v2 = sub_8001138c(/* unknown arguments */);
    } while (v2 == 0);
    *(uint32_t*)(mips_r29 - 0x30) = 0;
    SpuSetCommonAttr(mips_r29 - 0x48) /* arguments inferred */;
    CdReadyCallback(0) /* arguments inferred */;
    StopRCnt(0xf2000000) /* arguments inferred */;
    StopRCnt(0xf2000001) /* arguments inferred */;
    StopRCnt(0xf2000002) /* arguments inferred */;
    StopRCnt(0xf2000003) /* arguments inferred */;
    SpuQuit(/* unknown arguments */);
    PadStop(/* unknown arguments */);
    DecDCTinSync(0) /* arguments inferred */;
    DecDCToutCallback(0) /* arguments inferred */;
    StUnSetRing(/* unknown arguments */);
    StClearRing(/* unknown arguments */);
    CdControlB(9, 0, 0) /* arguments inferred */;
    ResetGraph(3) /* arguments inferred */;
    CdFlush(/* unknown arguments */);
    StopCallback(/* unknown arguments */);
    _96_init(/* unknown arguments */);
    return LoadExec(0x800253a4, 0x80200000, 0) /* arguments inferred */;
}

/* === 0x8001138c sub_8001138c [status=complete, insns=110/110, opaque=0] === */
// assumes: mips_o32 at 13 calls with inferred arguments
uint32_t sub_8001138c() {
    extern uint16_t g_80038490, g_80038492;
    extern uint32_t g_800253e8, g_80038468, g_80038474, g_80038488, g_800253f0, g_800253ec;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = g_800253e8;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (CdSearchFile(mips_r29 - 0x28, v1) /* arguments inferred */ == 0) {
        v2 = 0x80010014;
        printf(v2) /* arguments inferred */;
        return 1;
    }
    *(uint32_t*)(mips_r29 - 0x48) = 0x100;
    sub_80011654(0x80038460, 0, 0, 0, /*?*/ 0x100) /* arguments inferred */;
    sub_800116cc(mips_r29 - 0x28, 0x80011544) /* arguments inferred */;
    if (sub_8001174c(0x80038460) /* arguments inferred */ == 0xffffffff) {
        v2 = 0x80010024;
        printf(v2) /* arguments inferred */;
        return 1;
    }
    while (true) {
        uint32_t v3 = *(uint32_t*)((g_80038468 << 2) - 0x7ffc7ba0);
        DecDCTin(v3, 0) /* arguments inferred */;
        uint32_t v4 = (uint64_t)(int16_t)g_80038490 * (uint64_t)(int16_t)g_80038492;
        uint32_t v5 = *(uint32_t*)((g_80038474 << 2) - 0x7ffc7b94);
        DecDCTout(v5, (uint32_t)((int32_t)(v4 + (v4 >> 0x1f)) >> 1)) /* arguments inferred */;
        if (sub_8001174c(0x80038460) /* arguments inferred */ == 0xffffffff) {
            v2 = 0x8001003c;
            printf(v2) /* arguments inferred */;
            return 1;
        }
        sub_800117d0(0x80038460, 0) /* arguments inferred */;
        VSync(0) /* arguments inferred */;
        *(uint32_t*)(mips_r29 - 0x48) = 0xf0;
        uint32_t v6 = (((g_80038488 ^ 0xffffffff) & 1) | ((g_80038488 ^ 1 ^ 0xffffffff) & (g_80038488 - 1))) >> 0x1f;
        SetDefDispEnv(mips_r29 - 0x40, 0, v6 << 8, 0x140, /*?*/ 0xf0) /* arguments inferred */;
        *(uint16_t*)(mips_r29 - 0x36) = 8;
        *(uint16_t*)(mips_r29 - 0x34) = 0x100;
        *(uint16_t*)(mips_r29 - 0x38) = 0;
        *(uint16_t*)(mips_r29 - 0x32) = 0xe0;
        PutDispEnv(mips_r29 - 0x40) /* arguments inferred */;
        uint32_t v7 = g_800253f0 + 1;
        g_800253f0 = v7;
        uint32_t v8 = v7 ^ 0x80000000;
        uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80000003) | ((v8 ^ 0x80000003 ^ 0xffffffff) & (v8 + 0x7ffffffd))) >> 0x1f;
        if (v9 == 0) SetDispMask(1) /* arguments inferred */;
        if (g_800253ec == 1) return 1;
    }
}

/* === 0x80011544 sub_80011544 [status=partial, insns=60/68, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80011544() {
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
    uint32_t v1 = *(uint32_t*)(unknown_mips_r6_80011574 + 0x14);
    uint32_t v2 = *(uint16_t*)(unknown_mips_r6_80011574 + 0x30);
    uint32_t v3 = *(uint32_t*)(unknown_mips_r6_80011574 + 0x28);
    uint32_t v4 = (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
    uint32_t v5 = *(uint16_t*)(unknown_mips_r6_80011574 + 0x2c) + v2;
    *(uint16_t*)(unknown_mips_r6_80011574 + 0x2c) = v5;
    uint32_t v6 = (v3 << 3) + unknown_mips_r6_80011574;
    *(uint32_t*)(unknown_mips_r6_80011574 + 0x14) = v4;
    uint32_t v7 = (uint32_t)(int16_t)v5 ^ 0x80000000;
    uint32_t v8 = ((uint32_t)(int16_t)*(uint16_t*)(v6 + 0x18) + (uint32_t)(int16_t)*(uint16_t*)(v6 + 0x1c)) ^ 0x80000000;
    uint32_t v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
    if (v9 == 0) {
        *(uint32_t*)(unknown_mips_r6_80011574 + 0x34) = 1;
        uint32_t v10 = (((v3 ^ 0xffffffff) & 1) | ((v3 ^ 1 ^ 0xffffffff) & (v3 - 1))) >> 0x1f;
        *(uint32_t*)(unknown_mips_r6_80011574 + 0x28) = v10;
        uint32_t v11 = (v10 << 3) + unknown_mips_r6_80011574;
        *(uint16_t*)(unknown_mips_r6_80011574 + 0x2c) = *(uint16_t*)(v11 + 0x18);
        *(uint16_t*)(unknown_mips_r6_80011574 + 0x2e) = *(uint16_t*)(v11 + 0x1a);
    } else {
        uint32_t v12 = (uint64_t)(int32_t)(uint32_t)(int16_t)v2 * (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r6_80011574 + 0x32);
        uint32_t v13 = *(uint32_t*)((v4 << 2) + unknown_mips_r6_80011574 + 0xc);
        DecDCTout(v13, (uint32_t)((int32_t)(v12 + (v12 >> 0x1f)) >> 1)) /* arguments inferred */;
    }
    uint32_t v14 = *(uint32_t*)((v1 << 2) - 0x7ffc7b94);
    return LoadImage(unknown_mips_r29_80011574 + 0x10, v14) /* arguments inferred */;
}

/* === 0x80011654 sub_80011654 [status=complete, insns=30/30, opaque=0] === */
uint32_t sub_80011654(uint32_t mips_r4, uint16_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10) {
    extern uint32_t g_800253e4;
    uint32_t v1 = g_800253e4;
    *(uint16_t*)(mips_r4 + 0x30) = 0x10;
    *(uint16_t*)(mips_r4 + 0x32) = 0xf0;
    *(uint32_t*)(mips_r4 + 8) = *(uint32_t*)(mips_r4 + 0x14) = 0;
    *(uint16_t*)(mips_r4 + 0x18) = mips_r5;
    *(uint16_t*)(mips_r4 + 0x1a) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x20) = mips_r7;
    *(uint32_t*)(mips_r4 + 0x28) = 0;
    *(uint16_t*)(mips_r4 + 0x2c) = mips_r5;
    *(uint16_t*)(mips_r4 + 0x2e) = mips_r6;
    *(uint32_t*)(mips_r4 + 0x34) = 0;
    *(uint32_t*)mips_r4 = v1;
    *(uint32_t*)(mips_r4 + 4) = v1 + 0xa000;
    *(uint32_t*)(mips_r4 + 0xc) = v1 + 0x14000;
    uint32_t v2 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r4 + 0x10) = v1 + 0x16000;
    *(uint16_t*)(mips_r4 + 0x22) = v2;
    return v2;
}

/* === 0x800116cc sub_800116cc [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_800116cc(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_800253e4;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = g_800253e4;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    DecDCTReset(0) /* arguments inferred */;
    DecDCToutCallback(mips_r5) /* arguments inferred */;
    StSetRing(v1 + 0x18000, 0x20) /* arguments inferred */;
    StSetStream(0, 1, 0xffffffff, 0, /*?*/ 0) /* arguments inferred */;
    return sub_80011904(mips_r4) /* arguments inferred */;
}

/* === 0x8001174c sub_8001174c [status=complete, insns=33/33, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8001174c(uint32_t mips_r4) {
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = 0x7d0;
    while (true) {
        uint32_t v2 = sub_80011864(mips_r4) /* arguments inferred */;
        uint32_t v3 = v1 - 1;
        if (v2 != 0) {
            uint32_t v4 = (((*(uint32_t*)(mips_r4 + 8) ^ 0xffffffff) & 1) | ((*(uint32_t*)(mips_r4 + 8) ^ 1 ^ 0xffffffff) & (*(uint32_t*)(mips_r4 + 8) - 1))) >> 0x1f;
            *(uint32_t*)(mips_r4 + 8) = v4;
            uint32_t v5 = *(uint32_t*)(mips_r4 + (v4 << 2));
            DecDCTvlc(v2, v5) /* arguments inferred */;
            StFreeRing(v2) /* arguments inferred */;
            return 0;
        }
        if (v1 == 1) {
            v6 = 0xffffffff;
            break;
        }
        v1 = v3;
    }
    return v6;
}

/* === 0x800117d0 sub_800117d0 [status=complete, insns=37/37, opaque=0] === */
uint32_t sub_800117d0(uint32_t mips_r4) {
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = 0x800000;
    if (*(uint32_t*)(mips_r4 + 0x34) != 0) {
        v1 = 0x800000;
    } else {
        do {
            *(uint32_t*)(mips_r29 - 8) = *(uint32_t*)(mips_r29 - 8) - 1;
            if (*(uint32_t*)(mips_r29 - 8) == 0) {
                *(uint32_t*)(mips_r4 + 0x34) = 1;
                uint32_t v2 = (((*(uint32_t*)(mips_r4 + 0x28) ^ 0xffffffff) & 1) | ((*(uint32_t*)(mips_r4 + 0x28) ^ 1 ^ 0xffffffff) & (*(uint32_t*)(mips_r4 + 0x28) - 1))) >> 0x1f;
                *(uint32_t*)(mips_r4 + 0x28) = v2;
                *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(mips_r4 + (v2 << 3) + 0x18);
                *(uint16_t*)(mips_r4 + 0x2e) = *(uint16_t*)(mips_r4 + (*(uint32_t*)(mips_r4 + 0x28) << 3) + 0x1a);
            }
            v1 = *(uint32_t*)(mips_r4 + 0x34);
        } while (v1 == 0);
    }
    *(uint32_t*)(mips_r4 + 0x34) = 0;
    return v1;
}

/* === 0x80011864 sub_80011864 [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80011864(uint32_t mips_r4) {
    extern uint32_t g_800253ec;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = 0x7d0;
    while (true) {
        uint32_t v2 = StGetNext(mips_r29 - 0x18, mips_r29 - 0x14) /* arguments inferred */;
        uint32_t v3 = v1 - 1;
        if (v2 == 0) {
            uint32_t v4 = *(uint32_t*)(mips_r29 - 0x14);
            uint32_t v5 = (((*(uint32_t*)(v4 + 8) ^ 0xffffffff) & 0xfa) | ((*(uint32_t*)(v4 + 8) ^ 0xfa ^ 0xffffffff) & (*(uint32_t*)(v4 + 8) - 0xfa))) >> 0x1f;
            if (v5 == 0) g_800253ec = 1;
            uint16_t v6 = *(uint16_t*)(v4 + 0x10);
            v7 = *(uint32_t*)(mips_r29 - 0x18);
            *(uint16_t*)(mips_r4 + 0x24) = *(uint16_t*)(mips_r4 + 0x1c) = v6;
            uint16_t v8 = *(uint16_t*)(v4 + 0x12);
            *(uint16_t*)(mips_r4 + 0x26) = *(uint16_t*)(mips_r4 + 0x1e) = v8;
            *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(v4 + 0x12);
            return v7;
        }
        if (v1 == 1) break;
        v1 = v3;
    }
    return 0;
}

/* === 0x80011904 sub_80011904 [status=complete, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80011904(uint32_t mips_r4) {
    uint32_t v1, v2, v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint8_t*)(mips_r29 - 0x10) = 0x80;
    do {
        do {
            v1 = CdControl(2, mips_r4, 0) /* arguments inferred */;
        } while (v1 == 0);
        do {
            v2 = CdControl(0xe, mips_r29 - 0x10, 0) /* arguments inferred */;
        } while (v2 == 0);
        VSync(3) /* arguments inferred */;
        v3 = CdRead2(0x1c0) /* arguments inferred */;
    } while (v3 == 0);
    return v3;
}

/* === 0x80011974 sub_80011974 [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_80011974() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    OpenTIM(/* unknown arguments */);
    ReadTIM(mips_r29 - 0x20) /* arguments inferred */;
    LoadImage(*(uint32_t*)(mips_r29 - 0x14), *(uint32_t*)(mips_r29 - 0x10)) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(mips_r29 - 0x20) & 8;
    if (v1 != 0) LoadImage(*(uint32_t*)(mips_r29 - 0x1c), *(uint32_t*)(mips_r29 - 0x18)) /* arguments inferred */;
    return DrawSync(0) /* arguments inferred */;
}

/* === 0x800119d8 sub_800119d8 [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_800119d8() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    _96_init(/* unknown arguments */);
    return LoadExec(0x800253a4, 0x80200000, 0) /* arguments inferred */;
}

/* === 0x80011a0c sub_80011a0c [status=complete, insns=27/27, opaque=0] === */
uint32_t sub_80011a0c() {
    extern uint8_t g_bfc7ff52;
    extern uint32_t g_80025454, g_800384a4;
    uint32_t v1 = g_bfc7ff52;
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000046) | ((v2 ^ 0x80000046 ^ 0xffffffff) & (v2 + 0x7fffffba))) >> 0x1f;
    if (v1 == 0x45) {
        g_80025454 = 0;
        g_800384a4 = 2;
        return 2;
    }
    if (v3 == 0 || v1 != 0x41) {
        g_80025454 = 1;
        g_800384a4 = 0;
        return 1;
    }
    g_80025454 = 1;
    g_800384a4 = 1;
    return 1;
}

/* === 0x80011a78 sub_80011a78 [status=partial, insns=27/27, opaque=0] === */
uint32_t sub_80011a78(uint32_t mips_r4) {
    extern uint32_t g_80025454;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = g_80025454;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x14) | ((v1 ^ 0x14 ^ 0xffffffff) & (v1 - 0x14))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7ffeffac);
    __jump_indirect(v3);
}

/* === 0x80012584 sub_80012584 [status=complete, insns=60/60, opaque=0] === */
uint32_t sub_80012584(uint32_t mips_r4) {
    extern uint32_t g_80025434, g_80025440, g_8002543c, g_80025438;
    uint8_t v5;
    uint32_t v3, v9;
    *(uint8_t*)(g_80025434) = 1;
    *(uint8_t*)(g_80025440) = 7;
    uint32_t v1 = 0;
    do {
        *(uint32_t*)0 = v1;
        v1 = v1 + 1;
        uint32_t v2 = v1 ^ 0x80000000;
        v3 = (((v2 ^ 0xffffffff) & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
    } while (v3 != 0);
    *(uint8_t*)(g_80025434) = 1;
    *(uint8_t*)(g_8002543c) = 0x18;
    *(uint8_t*)(g_80025434) = 0;
    uint32_t v4 = (mips_r4 << 2) - 0x7ffdac03;
    if (*(uint8_t*)v4 == 0) {
        *(uint8_t*)(g_80025434) = 0;
        v5 = *(uint8_t*)((mips_r4 << 2) - 0x7ffdac04);
        *(uint8_t*)(g_80025438) = v5;
        return v5;
    }
    uint32_t v6 = 0;
    do {
        *(uint8_t*)(g_8002543c) = *(uint8_t*)(v6 - 0x7ffdabbc);
        v6 = v6 + 1;
        uint32_t v7 = v6 ^ 0x80000000;
        uint32_t v8 = *(uint8_t*)v4 ^ 0x80000000;
        v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
    } while (v9 != 0);
    *(uint8_t*)(g_80025434) = 0;
    v5 = *(uint8_t*)((mips_r4 << 2) - 0x7ffdac04);
    *(uint8_t*)(g_80025438) = v5;
    return v5;
}

/* === 0x80012674 sub_80012674 [status=complete, insns=91/91, opaque=0] === */
// assumes: mips_o32 at 13 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_80012674() {
    extern uint16_t g_1f801daa;
    extern uint32_t g_800384a4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    ResetGraph(1) /* arguments inferred */;
    StopCallback(/* unknown arguments */);
    ResetGraph(5) /* arguments inferred */;
    g_1f801daa = 0;
    SetDefDrawEnv(mips_r29 - 0xe0, 0, 0, 0x140, /*?*/ 0xf0) /* arguments inferred */;
    SetDefDispEnv(mips_r29 - 0x80, 0, 0, 0x140, /*?*/ 0xf0) /* arguments inferred */;
    *(uint8_t*)(mips_r29 - 0xc8) = 1;
    SetDrawEnv(mips_r29 - 0x68, mips_r29 - 0xe0) /* arguments inferred */;
    DrawPrim(mips_r29 - 0x68) /* arguments inferred */;
    PutDispEnv(mips_r29 - 0x80) /* arguments inferred */;
    *(uint32_t*)(mips_r29 - 0x28) = 0x2000000;
    *(uint32_t*)(mips_r29 - 0x24) = 0xe6000002;
    *(uint32_t*)(mips_r29 - 0x20) = 0;
    DrawPrim(mips_r29 - 0x28) /* arguments inferred */;
    uint32_t v1 = g_800384a4;
    uint8_t v2 = *(uint8_t*)((((v1 << 1) + v1) << 2) - 0x7ffdaba2);
    *(uint16_t*)(mips_r29 - 0x12) = 1;
    *(uint16_t*)(mips_r29 - 0x14) = v2;
    uint32_t v3 = 0;
    uint32_t v4 = 0xffff;
    while (true) {
        uint32_t v5 = ((g_800384a4 << 1) + g_800384a4) << 2;
        uint16_t v6 = *(uint16_t*)(v5 - 0x7ffdab9e) + v3;
        *(uint16_t*)(mips_r29 - 0x18) = *(uint16_t*)(v5 - 0x7ffdaba0) + v3;
        *(uint16_t*)(mips_r29 - 0x16) = v6;
        v3 = v3 + 1;
        sub_800127e0(*(uint32_t*)(v5 - 0x7ffdab9c), mips_r29 - 0x18, v4) /* arguments inferred */;
        uint32_t v7 = v3 ^ 0x80000000;
        uint32_t v8 = (((v7 ^ 0xffffffff) & 0x80000002) | ((v7 ^ 0x80000002 ^ 0xffffffff) & (v7 + 0x7ffffffe))) >> 0x1f;
        if (v8 == 0) break;
        v4 = 0x8000;
    }
    sub_80012b9c(/* unknown arguments */);
    SetDispMask(1) /* arguments inferred */;
    return exit(/* unknown arguments */);
}

/* === 0x800127e0 sub_800127e0 [status=complete, insns=93/93, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_800127e0(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800384a4;
    uint32_t v9, v10;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = mips_r4 + strlen(/* unknown arguments */);
    uint32_t v2 = (((mips_r4 ^ 0xffffffff) & v1) | ((mips_r4 ^ v1 ^ 0xffffffff) & (mips_r4 - v1))) >> 0x1f;
    uint16_t v3 = *(uint16_t*)mips_r5;
    if (v2 == 0) return v2;
    uint32_t v4 = mips_r4;
    do {
        uint32_t v5 = *(uint8_t*)v4;
        if (v5 != 0xa) {
            if (g_800384a4 != 0) {
                if (v5 != 0x20) {
                    uint32_t v6 = *(uint8_t*)v4 + 0xffffffdf;
                    uint32_t v7 = (v6 << 4) - v6 - 0x40380722;
                    uint32_t v8 = sub_80012b08(v7) /* arguments inferred */;
                    *(uint16_t*)(mips_r5 + 4) = v8 - (v8 >> 0x10) + 1;
                    sub_80012954(mips_r5, v7, mips_r6, v8) /* arguments inferred */;
                    v9 = *(uint16_t*)(mips_r5 + 4);
                    v10 = (uint32_t)*(uint16_t*)mips_r5 + 2;
                    *(uint16_t*)mips_r5 = v9 + v10;
                } else {
                    uint16_t v11 = (uint32_t)*(uint16_t*)mips_r5 + 8;
                    *(uint16_t*)mips_r5 = v11;
                }
            } else {
                uint32_t v12 = *(uint8_t*)v4;
                v4 = v4 + 1;
                uint32_t v13 = *(uint8_t*)v4;
                uint32_t v14 = v12 << 8;
                uint32_t v15 = Krom2RawAdd(v13 | v14) /* arguments inferred */;
                sub_80012954(mips_r5, v15, mips_r6, 7) /* arguments inferred */;
                uint32_t v16 = *(uint16_t*)mips_r5;
                v9 = *(uint16_t*)(mips_r5 + 4);
                v10 = v16 + 1;
                *(uint16_t*)mips_r5 = v9 + v10;
            }
        } else {
            *(uint16_t*)mips_r5 = v3;
            uint16_t v17 = (uint32_t)*(uint16_t*)(mips_r5 + 2) + 0x12;
            *(uint16_t*)(mips_r5 + 2) = v17;
        }
        v4 = v4 + 1;
        v2 = (((v4 ^ 0xffffffff) & v1) | ((v4 ^ v1 ^ 0xffffffff) & (v4 - v1))) >> 0x1f;
    } while (v2 != 0);
    return v2;
}

/* === 0x80012954 sub_80012954 [status=complete, insns=109/109, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80012954(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800384a4;
    uint16_t v14;
    uint32_t v6, v7, v8, v19, v20, v22, v24;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    uint16_t v1 = *(uint16_t*)mips_r4;
    *(uint32_t*)(mips_r29 - 0x30) = (int16_t)*(uint16_t*)(mips_r4 + 2);
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r4 + 4);
    *(uint32_t*)(mips_r29 - 0x5c) = 0xa0000000;
    *(uint32_t*)(mips_r29 - 0x60) = ((uint32_t)((int32_t)(v2 + 1) >> 1) + 3) << 0x18;
    *(uint32_t*)(mips_r29 - 0x54) = *(uint32_t*)(mips_r4 + 4);
    uint32_t v3 = mips_r5;
    uint32_t v4 = 0;
    do {
        uint8_t v5 = *(uint8_t*)((((g_800384a4 << 1) + g_800384a4) << 2) - 0x7ffdaba4);
        if (v5 != 0) {
            v6 = mips_r29 - 0x50;
            v7 = 0;
            do {
                v8 = mips_r7 & 0xffff;
                uint32_t v9 = v8 ^ 0x80000000;
                uint32_t v10 = ((mips_r7 >> 0x10) & 0xffff) ^ 0x80000000;
                uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                if (v11 == 0) {
                    while (true) {
                        uint32_t v12 = v6 + 2;
                        bool v13 = __shift_arithmetic_right32((uint32_t)*(uint8_t*)v3, v8 & 0x1f) & 1;
                        v14 = (v13 == 0) ? 0 : mips_r6;
                        v8 = v8 - 1;
                        uint32_t v15 = v8 ^ 0x80000000;
                        uint32_t v16 = (((v15 ^ 0xffffffff) & v10) | ((v15 ^ v10 ^ 0xffffffff) & (v15 - v10))) >> 0x1f;
                        *(uint16_t*)v6 = v14;
                        if (v16 != 0) {
                            v6 = v12;
                            break;
                        }
                        v6 = v12;
                    }
                }
                v7 = v7 + 1;
                uint32_t v17 = v7 ^ 0x80000000;
                uint32_t v18 = *(uint8_t*)((((g_800384a4 << 1) + g_800384a4) << 2) - 0x7ffdaba4) ^ 0x80000000;
                v19 = (((v17 ^ 0xffffffff) & v18) | ((v17 ^ v18 ^ 0xffffffff) & (v17 - v18))) >> 0x1f;
                v3 = v3 + 1;
            } while (v19 != 0);
        }
        v20 = 0;
        do {
            *(uint32_t*)(mips_r29 - 0x58) = *(uint32_t*)mips_r4;
            DrawPrim(mips_r29 - 0x60) /* arguments inferred */;
            v20 = v20 + 1;
            *(uint16_t*)mips_r4 = (uint32_t)*(uint16_t*)mips_r4 + 1;
            uint32_t v21 = v20 ^ 0x80000000;
            v22 = (((v21 ^ 0xffffffff) & 0x80000002) | ((v21 ^ 0x80000002 ^ 0xffffffff) & (v21 + 0x7ffffffe))) >> 0x1f;
        } while (v22 != 0);
        v4 = v4 + 1;
        *(uint16_t*)mips_r4 = v1;
        *(uint16_t*)(mips_r4 + 2) = (uint32_t)*(uint16_t*)(mips_r4 + 2) + 1;
        uint32_t v23 = v4 ^ 0x80000000;
        v24 = (((v23 ^ 0xffffffff) & 0x8000000f) | ((v23 ^ 0x8000000f ^ 0xffffffff) & (v23 + 0x7ffffff1))) >> 0x1f;
    } while (v24 != 0);
    *(uint16_t*)(mips_r4 + 2) = *(uint16_t*)(mips_r29 - 0x30);
    return v24;
}

/* === 0x80012b08 sub_80012b08 [status=complete, insns=37/37, opaque=0] === */
uint32_t sub_80012b08(uint32_t mips_r4) {
    bool v7;
    uint32_t v6, v8;
    uint32_t v1 = 0;
    uint32_t v2 = 7;
    uint32_t v3 = 0xe;
    uint32_t v4 = mips_r4;
    while ((int32_t)v3 >= 0) {
        uint32_t v5 = *(uint8_t*)v4;
        v6 = (uint32_t)((int32_t)v5 >> 7);
        v7 = 1;
        v8 = 7;
        while ((int32_t)v8 >= 0) {
            bool v9 = v6 & 1;
            if (v9 != 0) {
                uint32_t v10 = v1 & 0xffff;
                if (v7 == 0) {
                    uint32_t v11 = v8 ^ 0x80000000;
                    uint32_t v12 = (v2 & 0xffff) ^ 0x80000000;
                    uint32_t v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
                    if (v13 != 0) v2 = v8;
                } else {
                    uint32_t v14 = v10 ^ 0x80000000;
                    uint32_t v15 = v8 ^ 0x80000000;
                    uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
                    uint32_t v17 = v2 & 0xffff;
                    if (v16 != 0) v1 = v8;
                    uint32_t v18 = v17 ^ 0x80000000;
                    uint32_t v19 = (((v15 ^ 0xffffffff) & v18) | ((v15 ^ v18 ^ 0xffffffff) & (v15 - v18))) >> 0x1f;
                    if (v19 != 0) v2 = v8;
                    v7 = 0;
                }
            }
            v8 = v8 - 1;
            v6 = __shift_arithmetic_right32(v5, v8 & 0x1f);
        }
        v3 = v3 - 1;
        v4 = v4 + 1;
    }
    uint32_t v20 = v2 << 0x10;
    return v20 | (v1 & 0xffff);
}

/* === 0x80012b9c sub_80012b9c [status=partial, insns=90/98, opaque=8] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80012b9c() {
    uint32_t v1, v2, v3, v5, v8, v10, v12;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x40) = 0x5000000;
    *(uint32_t*)(mips_r29 - 0x3c) = 0x280000ff;
    do {
        do {
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            v1 = 0;
            v2 = unknown_mips_r20_80012c18;
            do {
                v3 = (uint32_t)((int32_t)(v1 + 2) >> 2);
                uint32_t v4 = unknown_mips_r18_80012c18 + (v1 & 1);
                v5 = (uint64_t)(int8_t)*(uint8_t*)(unknown_mips_r16_80012c18 + 1) * *(uint8_t*)(((unknown_mips_r21_80012c18 - v4) << 1) + unknown_mips_r19_80012c18 + v3);
                v1 = v1 + 1;
                uint32_t v6 = ((v5 + 0x78) << 0x10) | ((uint64_t)(int8_t)*(uint8_t*)unknown_mips_r16_80012c18 * *(uint8_t*)((v4 << 1) + unknown_mips_r19_80012c18 + v3) + 0xa0);
                *(uint32_t*)(v2 + 8) = v6;
                uint32_t v7 = v1 ^ 0x80000000;
                v8 = (((v7 ^ 0xffffffff) & 0x80000004) | ((v7 ^ 0x80000004 ^ 0xffffffff) & (v7 + 0x7ffffffc))) >> 0x1f;
                v2 = v2 + 4;
            } while (v8 != 0);
            DrawPrim(unknown_mips_r29_80012c18 + 0x10, v3, v1, v5) /* arguments inferred */;
            uint32_t v9 = (unknown_mips_r17_80012c18 + 1) ^ 0x80000000;
            v10 = (((v9 ^ 0xffffffff) & 0x80000004) | ((v9 ^ 0x80000004 ^ 0xffffffff) & (v9 + 0x7ffffffc))) >> 0x1f;
        } while (v10 != 0);
        uint32_t v11 = (unknown_mips_r18_80012c18 + 1) ^ 0x80000000;
        v12 = (((v11 ^ 0xffffffff) & 0x80000010) | ((v11 ^ 0x80000010 ^ 0xffffffff) & (v11 + 0x7ffffff0))) >> 0x1f;
    } while (v12 != 0);
    *(uint32_t*)(unknown_mips_r29_80012c18 + 0x18) = 0x500070;
    *(uint32_t*)(unknown_mips_r29_80012c18 + 0x1c) = 0x480078;
    *(uint32_t*)(unknown_mips_r29_80012c18 + 0x20) = 0xa800c8;
    *(uint32_t*)(unknown_mips_r29_80012c18 + 0x24) = 0xa000d0;
    return DrawPrim(unknown_mips_r29_80012c18 + 0x10, 0x480078, 0x500070) /* arguments inferred */;
}

/* === 0x80012d2c LoadExec [status=partial, insns=3/3, opaque=0] === */
void LoadExec() {
    __jump_indirect(0xa0);
}

/* === 0x80012d3c _96_init [status=partial, insns=3/3, opaque=0] === */
void _96_init() {
    __jump_indirect(0xa0);
}

/* === 0x80012d4c Krom2RawAdd [status=partial, insns=3/3, opaque=0] === */
void Krom2RawAdd() {
    __jump_indirect(0xb0);
}

/* === 0x80012d5c SetRCnt [status=complete, insns=39/39, opaque=0] === */
uint32_t SetRCnt(uint32_t mips_r4, uint16_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800254a8;
    uint32_t v6, v7;
    uint32_t v1 = (mips_r4 & 0xffff) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000003) | ((v1 ^ 0x80000003 ^ 0xffffffff) & (v1 + 0x7ffffffd))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = (mips_r4 & 0xffff) << 4;
    uint32_t v4 = v3 + g_800254a8;
    uint32_t v5 = ((((mips_r4 & 0xffff) ^ 0xffffffff) & 2) | (((mips_r4 & 0xffff) ^ 2 ^ 0xffffffff) & ((mips_r4 & 0xffff) - 2))) >> 0x1f;
    *(uint16_t*)(v4 + 4) = 0;
    *(uint16_t*)(v4 + 8) = mips_r5;
    if (v5 == 0) {
        v6 = mips_r6 & 0x1000;
        v7 = ((mips_r4 & 0xffff) != 2 || (mips_r6 & 1) != 0) ? 0x48 : 0x248;
    } else {
        v7 = ((mips_r6 & 0x10) == 0) ? 0x48 : 0x49;
        v6 = mips_r6 & 0x1000;
        if ((mips_r6 & 1) == 0) v7 = v7 | 0x100;
    }
    if (v6 != 0) v7 = v7 | 0x10;
    *(uint16_t*)(v3 + g_800254a8 + 4) = v7;
    return 1;
}

/* === 0x80012df8 GetRCnt [status=complete, insns=14/14, opaque=0] === */
uint32_t GetRCnt(uint32_t mips_r4) {
    extern uint32_t g_800254a8;
    uint32_t v1 = (mips_r4 & 0xffff) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000003) | ((v1 ^ 0x80000003 ^ 0xffffffff) & (v1 + 0x7ffffffd))) >> 0x1f;
    if (v2 == 0) return 0;
    return *(uint16_t*)(((mips_r4 & 0xffff) << 4) + g_800254a8);
}

/* === 0x80012e30 StartRCnt [status=complete, insns=12/12, opaque=0] === */
uint32_t StartRCnt(uint32_t mips_r4) {
    extern uint32_t g_800254a4;
    uint32_t v1 = g_800254a4 + 4;
    uint32_t v2 = (mips_r4 & 0xffff) ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000003) | ((v2 ^ 0x80000003 ^ 0xffffffff) & (v2 + 0x7ffffffd))) >> 0x1f;
    uint32_t v4 = *(uint32_t*)v1 | *(uint32_t*)(((mips_r4 & 0xffff) << 2) - 0x7ffdab54);
    *(uint32_t*)v1 = v4;
    return v3;
}

/* === 0x80012e60 StopRCnt [status=complete, insns=13/13, opaque=0] === */
uint32_t StopRCnt(uint32_t mips_r4) {
    extern uint32_t g_800254a4;
    uint32_t v1 = g_800254a4 + 4;
    uint32_t v2 = *(uint32_t*)v1 & (*(uint32_t*)(((mips_r4 & 0xffff) << 2) - 0x7ffdab54) ^ 0xffffffff);
    *(uint32_t*)v1 = v2;
    return 1;
}

/* === 0x80012e94 ResetRCnt [status=complete, insns=13/13, opaque=0] === */
uint32_t ResetRCnt(uint32_t mips_r4) {
    extern uint32_t g_800254a8;
    uint32_t v1 = (mips_r4 & 0xffff) ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000003) | ((v1 ^ 0x80000003 ^ 0xffffffff) & (v1 + 0x7ffffffd))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = ((mips_r4 & 0xffff) << 4) + g_800254a8;
    *(uint16_t*)v3 = 0;
    return 1;
}

/* === 0x80012ecc ResetGraph [status=partial, insns=91/93, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
void ResetGraph(uint32_t mips_r4) {
    extern uint8_t g_80025516, g_80025514, g_80025515;
    extern uint16_t g_80025518, g_8002551a;
    extern uint32_t g_80025510, g_8002550c;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if ((mips_r4 & 7) == 3) {
        printf(0x8001017c, 0x800254cc, 0x80025514) /* arguments inferred */;
    L_80012f34:
        sub_80015dd4(0x80025514, 0, 0x80) /* arguments inferred */;
        ResetCallback(/* unknown arguments */);
        GPU_cw(g_8002550c & 0xffffff) /* arguments inferred */;
        g_80025514 = sub_800154f0(mips_r4) /* arguments inferred */;
        g_80025515 = 1;
        g_80025518 = *(uint16_t*)(((uint32_t)g_80025514 << 2) - 0x7ffdaa6c);
        uint16_t v1 = *(uint16_t*)(((uint32_t)g_80025514 << 2) - 0x7ffdaa60);
        g_8002551a = v1;
        sub_80015dd4(0x80025524, 0xffffffff, 0x5c) /* arguments inferred */;
        sub_80015dd4(0x80025580, 0xffffffff, 0x14) /* arguments inferred */;
        return;
    }
    uint32_t v2 = (mips_r4 & 7) ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000004) | ((v2 ^ 0x80000004 ^ 0xffffffff) & (v2 + 0x7ffffffc))) >> 0x1f;
    if (v3 == 0) {
        if ((mips_r4 & 7) == 5) goto L_80012f34;
    } else if ((mips_r4 & 7) == 0) {
        printf(0x8001017c, 0x800254cc, 0x80025514) /* arguments inferred */;
        goto L_80012f34;
    }
    uint32_t v4 = g_80025516;
    uint32_t v5 = (((v4 ^ 0xffffffff) & 2) | ((v4 ^ 2 ^ 0xffffffff) & (v4 - 2))) >> 0x1f;
    if (v5 == 0) {
        uint32_t v6 = g_80025510;
        ((uint32_t (*)())v6)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    uint32_t v7 = *(uint32_t*)(g_8002550c + 0x34);
    ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80013040 SetGraphDebug [status=partial, insns=22/23, opaque=0] === */
uint32_t SetGraphDebug(uint32_t mips_r4) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = g_80025516;
    g_80025516 = mips_r4;
    if ((mips_r4 & 0xff) == 0) return v1;
    uint32_t v2 = g_80025510;
    ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    return unknown_mips_r16_80013084;
}

/* === 0x8001309c SetGraphQueue [status=partial, insns=39/41, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t SetGraphQueue(uint32_t mips_r4) {
    extern uint8_t g_80025516, g_80025515;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v4, v5;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint32_t v1 = g_80025516;
    uint32_t v2 = g_80025515;
    uint32_t v3 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v3 != 0) {
        v4 = mips_r4;
        v5 = 0x80025515;
    } else {
        uint32_t v6 = g_80025510;
        ((uint32_t (*)())v6)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v4 = unknown_mips_r16_800130e4;
        v5 = unknown_mips_r17_800130e4;
        v2 = unknown_mips_r18_800130e4;
    }
    uint32_t v7 = *(uint8_t*)v5;
    if (v4 == v7) return v2;
    uint32_t v8 = *(uint32_t*)(g_8002550c + 0x34);
    ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    *(uint8_t*)unknown_mips_r17_80013110 = (uint8_t)unknown_mips_r16_80013110;
    DMACallback(2, 0) /* arguments inferred */;
    return unknown_mips_r18_80013110;
}

/* === 0x80013140 GetGraphDebug [status=complete, insns=4/4, opaque=0] === */
uint32_t GetGraphDebug() {
    extern uint8_t g_80025516;
    return g_80025516;
}

/* === 0x80013150 DrawSyncCallback [status=partial, insns=23/24, opaque=0] === */
uint32_t DrawSyncCallback(uint32_t mips_r4) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = g_80025516;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v2 != 0) {
        v3 = 0x80025516;
        v4 = mips_r4;
    } else {
        uint32_t v5 = g_80025510;
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v3 = unknown_mips_r16_80013190;
        v4 = unknown_mips_r17_80013190;
    }
    uint32_t v6 = v3 + 0xa;
    uint32_t v7 = *(uint32_t*)v6;
    *(uint32_t*)v6 = v4;
    return v7;
}

/* === 0x800131b0 SetDispMask [status=partial, insns=36/38, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void SetDispMask(uint32_t mips_r4) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80025516;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v2 != 0) {
        v3 = 0x80025516;
        v4 = mips_r4;
    } else {
        uint32_t v5 = g_80025510;
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v3 = unknown_mips_r17_800131f4;
        v4 = unknown_mips_r16_800131f4;
    }
    uint32_t v6 = v3 + 0x6a;
    if (v4 == 0) sub_80015dd4(v6, 0xffffffff, 0x14) /* arguments inferred */;
    uint32_t v7 = g_8002550c;
    uint32_t v8 = *(uint32_t*)(v7 + 0x10);
    ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80013248 DrawSync [status=partial, insns=24/26, opaque=0] === */
void DrawSync() {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v1 = g_80025516;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v2 == 0) {
        uint32_t v3 = g_80025510;
        ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    uint32_t v4 = *(uint32_t*)(g_8002550c + 0x3c);
    ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800132b0 sub_800132b0 [status=partial, insns=69/71, opaque=0] === */
void sub_800132b0(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_80025516;
    extern uint16_t g_80025518, g_8002551a;
    extern uint32_t g_80025510;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = g_80025516;
    if (v1 != 1) {
        if (v1 != 2) return;
    } else {
        uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 4);
        uint32_t v3 = (uint32_t)(int16_t)g_80025518 ^ 0x80000000;
        uint32_t v4 = v3 ^ 0xffffffff;
        uint32_t v5 = v2 ^ 0x80000000;
        uint32_t v6 = ((v4 & v5) | ((v3 ^ v5 ^ 0xffffffff) & (v3 - v5))) >> 0x1f;
        if (v6 == 0) {
            uint32_t v7 = (int16_t)*(uint16_t*)mips_r5;
            uint32_t v8 = (v2 + v7) ^ 0x80000000;
            uint32_t v9 = ((v4 & v8) | ((v3 ^ v8 ^ 0xffffffff) & (v3 - v8))) >> 0x1f;
            if (v9 == 0) {
                uint32_t v10 = (int16_t)*(uint16_t*)(mips_r5 + 2);
                uint32_t v11 = (uint32_t)(int16_t)g_8002551a ^ 0x80000000;
                uint32_t v12 = v11 ^ 0xffffffff;
                uint32_t v13 = v10 ^ 0x80000000;
                uint32_t v14 = ((v12 & v13) | ((v11 ^ v13 ^ 0xffffffff) & (v11 - v13))) >> 0x1f;
                if (v14 == 0) {
                    uint32_t v15 = (int16_t)*(uint16_t*)(mips_r5 + 6);
                    uint32_t v16 = (v10 + v15) ^ 0x80000000;
                    uint32_t v17 = ((v12 & v16) | ((v11 ^ v16 ^ 0xffffffff) & (v11 - v16))) >> 0x1f;
                    if (v17 == 0 && (int32_t)v2 > 0 && (int32_t)v7 >= 0 && (int32_t)v10 >= 0 && (int32_t)v15 > 0) return;
                }
            }
        }
    }
    uint32_t v18 = g_80025510;
    ((uint32_t (*)())v18)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    uint32_t v19 = g_80025510;
    ((uint32_t (*)())v19)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800133cc ClearImage [status=partial, insns=35/36, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void ClearImage(uint32_t mips_r4) {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x80010258, mips_r4) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001345c ClearImage2 [status=partial, insns=37/38, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void ClearImage2(uint32_t mips_r4) {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x80010264, mips_r4) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800134f4 LoadImage [status=partial, insns=23/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void LoadImage(uint32_t mips_r4) {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x80010270, mips_r4) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80013554 StoreImage [status=partial, insns=23/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void StoreImage(uint32_t mips_r4) {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x8001027c, mips_r4) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800135b4 MoveImage [status=partial, insns=45/46, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void MoveImage(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_8002550c, g_800255b8, g_800255b4, g_800255bc;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    sub_800132b0(0x80010288, mips_r4) /* arguments inferred */;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 4);
    if (v1 == 0) return;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r4 + 6);
    if (v2 == 0) return;
    uint32_t v3 = *(uint32_t*)mips_r4;
    g_800255b8 = (mips_r6 << 0x10) | (mips_r5 & 0xffff);
    g_800255b4 = v3;
    g_800255bc = *(uint32_t*)(mips_r4 + 4);
    uint32_t v4 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001366c ClearOTag [status=partial, insns=49/50, opaque=0] === */
uint32_t ClearOTag(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_800255d4;
    uint32_t v3, v4;
    uint32_t v1 = g_80025516;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v2 != 0) {
        v3 = mips_r4;
        v4 = mips_r5;
    } else {
        uint32_t v5 = g_80025510;
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v3 = unknown_mips_r16_800136ac;
        v4 = unknown_mips_r17_800136ac;
    }
    uint32_t v6 = v4 - 1;
    if (v4 != 1) {
        while (true) {
            uint32_t v7 = v6 - 1;
            uint32_t v8 = v3 + 4;
            *(uint8_t*)(v3 + 3) = 0;
            *(uint32_t*)v3 = (*(uint32_t*)v3 & 0xff000000) | (v8 & 0xffffff);
            if (v6 == 1) {
                v3 = v8;
                break;
            }
            v3 = v8;
            v6 = v7;
        }
    }
    g_800255d4 = 0x40255c0;
    *(uint32_t*)v3 = 0x255d4;
    return v3;
}

/* === 0x80013734 ClearOTagR [status=partial, insns=41/43, opaque=0] === */
uint32_t ClearOTagR() {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c, g_800255d4;
    uint32_t v1 = g_80025516;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v2 == 0) {
        uint32_t v3 = g_80025510;
        ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    uint32_t v4 = *(uint32_t*)(g_8002550c + 0x2c);
    ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    g_800255d4 = 0x40255c0;
    *(uint32_t*)unknown_mips_r16_80013794 = 0x255d4;
    return unknown_mips_r16_80013794;
}

/* === 0x800137e0 DrawPrim [status=partial, insns=21/23, opaque=0] === */
void DrawPrim() {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 0x3c);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    uint32_t v2 = *(uint32_t*)(g_8002550c + 0x14);
    ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001383c DrawOTag [status=partial, insns=26/28, opaque=0] === */
void DrawOTag() {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v1 = g_80025516;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v2 == 0) {
        uint32_t v3 = g_80025510;
        ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    uint32_t v4 = *(uint32_t*)(g_8002550c + 8);
    ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800138ac PutDrawEnv [status=partial, insns=46/48, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t PutDrawEnv(uint32_t mips_r4) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80025516;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v2 != 0) {
        v3 = mips_r4;
    } else {
        uint32_t v4 = g_80025510;
        ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v3 = unknown_mips_r17_800138f4;
    }
    uint32_t v5 = v3 + 0x1c;
    sub_8001428c(v5) /* arguments inferred */;
    uint32_t v6 = g_8002550c;
    *(uint32_t*)v5 = *(uint32_t*)v5 | 0xffffff;
    uint32_t v7 = *(uint32_t*)(v6 + 8);
    ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    memcpy(unknown_mips_r18_8001393c + 0xe) /* arguments inferred */;
    return unknown_mips_r17_8001393c;
}

/* === 0x8001396c DrawOTagEnv [status=partial, insns=52/54, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t DrawOTagEnv(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = g_80025516;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v2 != 0) {
        v3 = mips_r4;
        v4 = mips_r5;
    } else {
        uint32_t v5 = g_80025510;
        ((uint32_t (*)())v5)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        v3 = unknown_mips_r18_800139c0;
        v4 = unknown_mips_r17_800139c0;
    }
    uint32_t v6 = v4 + 0x1c;
    sub_8001428c(v6) /* arguments inferred */;
    uint32_t v7 = g_8002550c;
    *(uint32_t*)v6 = (*(uint32_t*)v6 & 0xff000000) | (v3 & 0xffffff);
    uint32_t v8 = *(uint32_t*)(v7 + 8);
    ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    return memcpy(unknown_mips_r19_80013a14 + 0xe) /* arguments inferred */;
}

/* === 0x80013a44 GetDrawEnv [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t GetDrawEnv(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    memcpy(mips_r4, 0x80025524, 0x5c) /* arguments inferred */;
    return mips_r4;
}

/* === 0x80013a78 PutDispEnv [status=partial, insns=313/318, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t PutDispEnv() {
    extern uint8_t g_80025516;
    extern uint16_t g_80025588, g_8002558a, g_8002558c, g_8002558e;
    extern uint32_t g_80025510, g_8002550c;
    uint32_t v14, v18, v19, v20, v21, v22, v23, v32, v41, v72;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80025516;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    if (v2 == 0) {
        uint32_t v3 = g_80025510;
        ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    uint32_t v4 = *(uint32_t*)(g_8002550c + 0x10);
    ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    if (*(uint32_t*)(unknown_mips_r18_80013af8 + 0x7a) != *(uint32_t*)(unknown_mips_r17_80013af8 + 0x10)) {
        *(uint8_t*)(unknown_mips_r17_80013af8 + 0x12) = GetVideoMode(unknown_mips_r18_80013af8 + 0x6a) /* arguments inferred */;
    L_80013b84:
        uint32_t v5 = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 4) ^ 0x80000000;
        uint32_t v6 = v5 ^ 0xffffffff;
        uint32_t v7 = ((v6 & 0x80000119) | ((v5 ^ 0x80000119 ^ 0xffffffff) & (v5 + 0x7ffffee7))) >> 0x1f;
        uint32_t v8 = ((v6 & 0x80000161) | ((v5 ^ 0x80000161 ^ 0xffffffff) & (v5 + 0x7ffffe9f))) >> 0x1f;
        if (v7 == 0) {
            uint32_t v9 = ((v6 & 0x80000191) | ((v5 ^ 0x80000191 ^ 0xffffffff) & (v5 + 0x7ffffe6f))) >> 0x1f;
            if (v8 == 0) {
                uint32_t v10 = ((v6 & 0x80000231) | ((v5 ^ 0x80000231 ^ 0xffffffff) & (v5 + 0x7ffffdcf))) >> 0x1f;
            }
        }
        uint32_t v11 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 6);
        uint32_t v12 = v11 ^ 0x80000000;
        uint32_t v13 = v12 ^ 0xffffffff;
        v14 = ((v13 & 0x80000121) | ((v12 ^ 0x80000121 ^ 0xffffffff) & (v12 + 0x7ffffedf))) >> 0x1f;
        if (*(uint8_t*)(unknown_mips_r17_80013af8 + 0x12) == 0) v14 = ((v13 & 0x80000101) | ((v12 ^ 0x80000101 ^ 0xffffffff) & (v12 + 0x7ffffeff))) >> 0x1f;
        uint32_t v15 = *(uint32_t*)(g_8002550c + 0x10);
        ((uint32_t (*)())v15)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        *(uint8_t*)(unknown_mips_r17_80013c50 + 0x12) = 8;
    } else {
        uint32_t v16 = (int16_t)*(uint16_t*)unknown_mips_r17_80013af8;
        uint32_t v17 = (int16_t)*(uint16_t*)(unknown_mips_r18_80013af8 + 0x6a);
        if (v17 != v16 || (v18 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 2), v19 = (int16_t)*(uint16_t*)(unknown_mips_r18_80013af8 + 0x6c), v19 != v18) || (v20 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 4), v21 = (int16_t)*(uint16_t*)(unknown_mips_r18_80013af8 + 0x6e), v21 != v20) || (v22 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 6), v23 = (int16_t)*(uint16_t*)(unknown_mips_r18_80013af8 + 0x70), v23 != v22)) {
            *(uint8_t*)(unknown_mips_r17_80013af8 + 0x12) = GetVideoMode(unknown_mips_r18_80013af8 + 0x6a) /* arguments inferred */;
            goto L_80013b84;
        }
    }
    uint32_t v24 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 8);
    uint32_t v25 = (int16_t)g_80025588;
    if (v25 == v24) {
        uint32_t v26 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 0xa);
        uint32_t v27 = (int16_t)g_8002558a;
        if (v27 == v26) {
            uint32_t v28 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 0xc);
            uint32_t v29 = (int16_t)g_8002558c;
            if (v29 == v28) {
                uint32_t v30 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 0xe);
                uint32_t v31 = (int16_t)g_8002558e;
                if (v31 == v30 && (v32 = *(uint8_t*)(unknown_mips_r17_80013af8 + 0x12)) != 8) {
                    memcpy(0x80025580) /* arguments inferred */;
                    return unknown_mips_r17_80013af8;
                }
            }
        }
    }
    uint32_t v33 = GetVideoMode(0x80025588) /* arguments inferred */;
    *(uint8_t*)(unknown_mips_r17_80013af8 + 0x12) = v33;
    uint32_t v34 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 0xa);
    uint32_t v35 = v34 + 0x13;
    if ((v33 & 0xff) == 0) v35 = v34 + 0x10;
    uint32_t v36 = (int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 0xe);
    uint32_t v37 = v35 + v36;
    if (v36 == 0) v37 = v35 + 0xf0;
    uint32_t v38 = (uint32_t)(int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 4) ^ 0x80000000;
    uint32_t v39 = v38 ^ 0xffffffff;
    uint32_t v40 = ((v39 & 0x80000119) | ((v38 ^ 0x80000119 ^ 0xffffffff) & (v38 + 0x7ffffee7))) >> 0x1f;
    if (v40 != 0) {
        v41 = 0;
    } else {
        uint32_t v42 = ((v39 & 0x80000161) | ((v38 ^ 0x80000161 ^ 0xffffffff) & (v38 + 0x7ffffe9f))) >> 0x1f;
        if (v42 != 0) {
            v41 = 1;
        } else {
            uint32_t v43 = ((v39 & 0x80000191) | ((v38 ^ 0x80000191 ^ 0xffffffff) & (v38 + 0x7ffffe6f))) >> 0x1f;
            if (v43 != 0) {
                v41 = 2;
            } else {
                uint32_t v44 = ((v39 & 0x80000231) | ((v38 ^ 0x80000231 ^ 0xffffffff) & (v38 + 0x7ffffdcf))) >> 0x1f;
                v41 = (v44 == 0) ? 4 : 3;
            }
        }
    }
    uint32_t v45 = v41 - 0x7ffda9f0;
    uint32_t v46 = (uint64_t)(int16_t)*(uint16_t*)(unknown_mips_r17_80013af8 + 8) * *(uint8_t*)v45;
    uint32_t v47 = *(uint8_t*)(unknown_mips_r17_80013af8 + 0x12);
    uint32_t v48 = ((v47 << 2) + v47 + v41) << 2;
    uint32_t v49 = *(uint16_t*)(v48 - 0x7ffdaa18);
    uint16_t v50 = *(uint16_t*)(unknown_mips_r17_80013af8 + 0xc);
    uint32_t v51 = *(uint16_t*)(v48 - 0x7ffdaa16) - v49;
    uint32_t v52 = v49 + v46;
    if ((uint32_t)(int16_t)v50 != 0) v51 = (uint32_t)((int32_t)((uint64_t)(int32_t)v51 * (uint64_t)(int16_t)v50) >> 8);
    uint32_t v53 = v52 + v51;
    uint32_t v54 = v52 ^ 0x80000000;
    uint32_t v55 = v54 ^ 0xffffffff;
    uint32_t v56 = ((v55 & 0x8000021c) | ((v54 ^ 0x8000021c ^ 0xffffffff) & (v54 + 0x7ffffde4))) >> 0x1f;
    if (*(uint8_t*)(unknown_mips_r17_80013af8 + 0x12) == 0) {
        uint32_t v57 = ((v55 & 0x800001f4) | ((v54 ^ 0x800001f4 ^ 0xffffffff) & (v54 + 0x7ffffe0c))) >> 0x1f;
        if (v57 != 0) {
            v52 = 0x1f4;
        } else {
            uint32_t v58 = ((v55 & 0x80000cb3) | ((v54 ^ 0x80000cb3 ^ 0xffffffff) & (v54 + 0x7ffff34d))) >> 0x1f;
            if (v58 == 0) v52 = 0xcb2;
        }
        uint32_t v59 = v53 ^ 0x80000000;
        uint32_t v60 = v59 ^ 0xffffffff;
        uint32_t v61 = (v52 + ((uint32_t)*(uint8_t*)v45 << 2)) ^ 0x80000000;
        uint32_t v62 = ((v60 & v61) | ((v59 ^ v61 ^ 0xffffffff) & (v59 - v61))) >> 0x1f;
        uint32_t v63 = v35 ^ 0x80000000;
        uint32_t v64 = v63 ^ 0xffffffff;
        uint32_t v65 = ((v64 & 0x80000010) | ((v63 ^ 0x80000010 ^ 0xffffffff) & (v63 + 0x7ffffff0))) >> 0x1f;
        if (v62 == 0) {
            uint32_t v66 = ((v60 & 0x80000cdb) | ((v59 ^ 0x80000cdb ^ 0xffffffff) & (v59 + 0x7ffff325))) >> 0x1f;
        }
        if (v65 != 0) {
            v35 = 0x10;
        } else {
            uint32_t v67 = ((v64 & 0x80000102) | ((v63 ^ 0x80000102 ^ 0xffffffff) & (v63 + 0x7ffffefe))) >> 0x1f;
            if (v67 == 0) v35 = 0x101;
        }
        uint32_t v68 = v37 ^ 0x80000000;
        uint32_t v69 = v68 ^ 0xffffffff;
        uint32_t v70 = (v35 + 2) ^ 0x80000000;
        uint32_t v71 = ((v69 & v70) | ((v68 ^ v70 ^ 0xffffffff) & (v68 - v70))) >> 0x1f;
        v72 = ((v69 & 0x80000103) | ((v68 ^ 0x80000103 ^ 0xffffffff) & (v68 + 0x7ffffefd))) >> 0x1f;
        if (v71 == 0 && v72 == 0) {
        }
    } else {
        if (v56 != 0) {
            v52 = 0x21c;
        } else {
            uint32_t v73 = ((v55 & 0x80000c95) | ((v54 ^ 0x80000c95 ^ 0xffffffff) & (v54 + 0x7ffff36b))) >> 0x1f;
            if (v73 == 0) v52 = 0xc94;
        }
        uint32_t v74 = v53 ^ 0x80000000;
        uint32_t v75 = v74 ^ 0xffffffff;
        uint32_t v76 = (v52 + ((uint32_t)*(uint8_t*)v45 << 2)) ^ 0x80000000;
        uint32_t v77 = ((v75 & v76) | ((v74 ^ v76 ^ 0xffffffff) & (v74 - v76))) >> 0x1f;
        uint32_t v78 = v35 ^ 0x80000000;
        uint32_t v79 = v78 ^ 0xffffffff;
        uint32_t v80 = ((v79 & 0x80000013) | ((v78 ^ 0x80000013 ^ 0xffffffff) & (v78 + 0x7fffffed))) >> 0x1f;
        if (v77 == 0) {
            uint32_t v81 = ((v75 & 0x80000cbd) | ((v74 ^ 0x80000cbd ^ 0xffffffff) & (v74 + 0x7ffff343))) >> 0x1f;
        }
        if (v80 != 0) {
            v35 = 0x13;
        } else {
            uint32_t v82 = ((v79 & 0x80000130) | ((v78 ^ 0x80000130 ^ 0xffffffff) & (v78 + 0x7ffffed0))) >> 0x1f;
            if (v82 == 0) v35 = 0x12f;
        }
        uint32_t v83 = v37 ^ 0x80000000;
        uint32_t v84 = v83 ^ 0xffffffff;
        uint32_t v85 = (v35 + 2) ^ 0x80000000;
        uint32_t v86 = ((v84 & v85) | ((v83 ^ v85 ^ 0xffffffff) & (v83 - v85))) >> 0x1f;
        v72 = ((v84 & 0x80000132) | ((v83 ^ 0x80000132 ^ 0xffffffff) & (v83 + 0x7ffffece))) >> 0x1f;
        if (v86 == 0 && v72 == 0) {
        }
    }
    uint32_t v87 = *(uint32_t*)(g_8002550c + 0x10);
    ((uint32_t (*)())v87)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    uint32_t v88 = *(uint32_t*)(g_8002550c + 0x10);
    ((uint32_t (*)())v88)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    memcpy(0x80025580) /* arguments inferred */;
    return unknown_mips_r17_80013af8;
}

/* === 0x80013f70 GetDispEnv [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t GetDispEnv(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    memcpy(mips_r4, 0x80025580, 0x14) /* arguments inferred */;
    return mips_r4;
}

/* === 0x80013fa4 GetODE [status=partial, insns=11/12, opaque=0] === */
uint32_t GetODE() {
    extern uint32_t g_8002550c;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_8002550c + 0x38);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    return unknown_mips_r2_80013fc0 >> 0x1f;
}

/* === 0x80013fd4 SetDrawArea [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t SetDrawArea(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint8_t*)(mips_r4 + 3) = 2;
    uint32_t v1 = (int16_t)*(uint16_t*)mips_r5;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 2);
    *(uint32_t*)(mips_r4 + 4) = sub_8001451c(v1, v2) /* arguments inferred */;
    uint32_t v3 = (int16_t)(*(uint16_t*)mips_r5 + (uint32_t)*(uint16_t*)(mips_r5 + 4) - 1);
    int32_t v4 = (*(uint16_t*)(mips_r5 + 2) + (uint32_t)*(uint16_t*)(mips_r5 + 6) - 1) << 0x10;
    uint32_t v5 = sub_800145b4(v3, (uint32_t)(v4 >> 16)) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 8) = v5;
    return v5;
}

/* === 0x80014054 SetDrawOffset [status=complete, insns=16/16, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t SetDrawOffset(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint8_t*)(mips_r4 + 3) = 2;
    uint32_t v1 = (int16_t)*(uint16_t*)mips_r5;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 2);
    uint32_t v3 = sub_8001464c(v1, v2) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 4) = v3;
    *(uint32_t*)(mips_r4 + 8) = 0;
    return v3;
}

/* === 0x80014094 SetDrawEnv [status=complete, insns=126/126, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t SetDrawEnv(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80025518, g_8002551a;
    uint16_t v13, v20;
    uint32_t v10;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = (int16_t)*(uint16_t*)mips_r5;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 2);
    *(uint32_t*)(mips_r4 + 4) = sub_8001451c(v1, v2) /* arguments inferred */;
    uint32_t v3 = (int16_t)(*(uint16_t*)(mips_r5 + 4) + (uint32_t)*(uint16_t*)mips_r5 - 1);
    int32_t v4 = (*(uint16_t*)(mips_r5 + 2) + (uint32_t)*(uint16_t*)(mips_r5 + 6) - 1) << 0x10;
    *(uint32_t*)(mips_r4 + 8) = sub_800145b4(v3, (uint32_t)(v4 >> 16)) /* arguments inferred */;
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r5 + 8);
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r5 + 0xa);
    *(uint32_t*)(mips_r4 + 0xc) = sub_8001464c(v5, v6) /* arguments inferred */;
    uint32_t v7 = *(uint8_t*)(mips_r5 + 0x17);
    uint32_t v8 = *(uint8_t*)(mips_r5 + 0x16);
    uint32_t v9 = *(uint16_t*)(mips_r5 + 0x14);
    *(uint32_t*)(mips_r4 + 0x10) = sub_800144fc(v7, v8, v9) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x14) = sub_80014668(mips_r5 + 0xc) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x18) = 0xe6000000;
    if (*(uint8_t*)(mips_r5 + 0x18) == 0) {
        v10 = 7;
    } else {
        *(uint16_t*)(mips_r29 - 0x18) = *(uint16_t*)mips_r5;
        *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r5 + 2);
        uint16_t v11 = *(uint16_t*)(mips_r5 + 4);
        *(uint16_t*)(mips_r29 - 0x14) = v11;
        *(uint16_t*)(mips_r29 - 0x12) = *(uint16_t*)(mips_r5 + 6);
        uint32_t v12 = (int16_t)v11;
        if ((int32_t)v12 < 0) {
            v13 = 0;
        } else {
            uint32_t v14 = ((uint32_t)(int16_t)g_80025518 - 1) ^ 0x80000000;
            uint32_t v15 = v12 ^ 0x80000000;
            uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
            uint32_t v17 = g_80025518;
            v13 = v17 - 1;
            if (v16 == 0) v13 = v11;
        }
        uint32_t v18 = (int16_t)*(uint16_t*)(mips_r29 - 0x12);
        uint32_t v19 = *(uint16_t*)(mips_r29 - 0x12);
        *(uint16_t*)(mips_r29 - 0x14) = v13;
        if ((int32_t)v18 < 0) {
            v20 = 0;
        } else {
            uint32_t v21 = ((uint32_t)(int16_t)g_8002551a - 1) ^ 0x80000000;
            uint32_t v22 = v18 ^ 0x80000000;
            uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
            uint32_t v24 = g_8002551a;
            v20 = v24 - 1;
            if (v23 == 0) v20 = v19;
        }
        *(uint16_t*)(mips_r29 - 0x12) = v20;
        *(uint16_t*)(mips_r29 - 0x18) = *(uint16_t*)(mips_r29 - 0x18) - (uint32_t)*(uint16_t*)(mips_r5 + 8);
        *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r29 - 0x16) - (uint32_t)*(uint16_t*)(mips_r5 + 0xa);
        uint32_t v25 = ((uint32_t)*(uint8_t*)(mips_r5 + 0x1b) << 0x10) | (((uint32_t)*(uint8_t*)(mips_r5 + 0x1a) << 8) | 0x60000000) | *(uint8_t*)(mips_r5 + 0x19);
        *(uint32_t*)(mips_r4 + 0x1c) = v25;
        *(uint32_t*)(mips_r4 + 0x20) = *(uint32_t*)(mips_r29 - 0x18);
        *(uint32_t*)(mips_r4 + 0x24) = *(uint32_t*)(mips_r29 - 0x14);
        v10 = 0xa;
    }
    uint32_t v26 = v10 - 1;
    *(uint8_t*)(mips_r4 + 3) = v26;
    return v26;
}

/* === 0x8001428c sub_8001428c [status=complete, insns=156/156, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_8001428c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80025518, g_8002551a;
    uint16_t v13, v20;
    uint32_t v10, v26, v27;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = (int16_t)*(uint16_t*)mips_r5;
    uint32_t v2 = (int16_t)*(uint16_t*)(mips_r5 + 2);
    *(uint32_t*)(mips_r4 + 4) = sub_8001451c(v1, v2) /* arguments inferred */;
    uint32_t v3 = (int16_t)(*(uint16_t*)(mips_r5 + 4) + (uint32_t)*(uint16_t*)mips_r5 - 1);
    int32_t v4 = (*(uint16_t*)(mips_r5 + 2) + (uint32_t)*(uint16_t*)(mips_r5 + 6) - 1) << 0x10;
    *(uint32_t*)(mips_r4 + 8) = sub_800145b4(v3, (uint32_t)(v4 >> 16)) /* arguments inferred */;
    uint32_t v5 = (int16_t)*(uint16_t*)(mips_r5 + 8);
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r5 + 0xa);
    *(uint32_t*)(mips_r4 + 0xc) = sub_8001464c(v5, v6) /* arguments inferred */;
    uint32_t v7 = *(uint8_t*)(mips_r5 + 0x17);
    uint32_t v8 = *(uint8_t*)(mips_r5 + 0x16);
    uint32_t v9 = *(uint16_t*)(mips_r5 + 0x14);
    *(uint32_t*)(mips_r4 + 0x10) = sub_800144fc(v7, v8, v9) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x14) = sub_80014668(mips_r5 + 0xc) /* arguments inferred */;
    *(uint32_t*)(mips_r4 + 0x18) = 0xe6000000;
    if (*(uint8_t*)(mips_r5 + 0x18) == 0) {
        v10 = 7;
    } else {
        *(uint16_t*)(mips_r29 - 0x18) = *(uint16_t*)mips_r5;
        *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r5 + 2);
        uint16_t v11 = *(uint16_t*)(mips_r5 + 4);
        *(uint16_t*)(mips_r29 - 0x14) = v11;
        *(uint16_t*)(mips_r29 - 0x12) = *(uint16_t*)(mips_r5 + 6);
        uint32_t v12 = (int16_t)v11;
        if ((int32_t)v12 < 0) {
            v13 = 0;
        } else {
            uint32_t v14 = ((uint32_t)(int16_t)g_80025518 - 1) ^ 0x80000000;
            uint32_t v15 = v12 ^ 0x80000000;
            uint32_t v16 = (((v14 ^ 0xffffffff) & v15) | ((v14 ^ v15 ^ 0xffffffff) & (v14 - v15))) >> 0x1f;
            uint32_t v17 = g_80025518;
            v13 = v17 - 1;
            if (v16 == 0) v13 = v11;
        }
        uint32_t v18 = (int16_t)*(uint16_t*)(mips_r29 - 0x12);
        uint32_t v19 = *(uint16_t*)(mips_r29 - 0x12);
        *(uint16_t*)(mips_r29 - 0x14) = v13;
        if ((int32_t)v18 < 0) {
            v20 = 0;
        } else {
            uint32_t v21 = ((uint32_t)(int16_t)g_8002551a - 1) ^ 0x80000000;
            uint32_t v22 = v18 ^ 0x80000000;
            uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
            uint32_t v24 = g_8002551a;
            v20 = v24 - 1;
            if (v23 == 0) v20 = v19;
        }
        uint32_t v25 = *(uint16_t*)(mips_r29 - 0x18);
        *(uint16_t*)(mips_r29 - 0x12) = v20;
        if ((v25 & 0x3f) != 0 || (v27 = *(uint16_t*)(mips_r29 - 0x14) & 0x3f) != 0) {
            *(uint16_t*)(mips_r29 - 0x18) = v25 - *(uint16_t*)(mips_r5 + 8);
            *(uint16_t*)(mips_r29 - 0x16) = *(uint16_t*)(mips_r29 - 0x16) - (uint32_t)*(uint16_t*)(mips_r5 + 0xa);
            v26 = ((uint32_t)*(uint8_t*)(mips_r5 + 0x1b) << 0x10) | (((uint32_t)*(uint8_t*)(mips_r5 + 0x1a) << 8) | 0x60000000) | *(uint8_t*)(mips_r5 + 0x19);
            *(uint32_t*)(mips_r4 + 0x1c) = v26;
            *(uint32_t*)(mips_r4 + 0x20) = *(uint32_t*)(mips_r29 - 0x18);
            *(uint32_t*)(mips_r4 + 0x24) = *(uint32_t*)(mips_r29 - 0x14);
            v10 = 0xa;
        } else {
            uint32_t v28 = ((uint32_t)*(uint8_t*)(mips_r5 + 0x1b) << 0x10) | (((uint32_t)*(uint8_t*)(mips_r5 + 0x1a) << 8) | 0x2000000) | *(uint8_t*)(mips_r5 + 0x19);
            *(uint32_t*)(mips_r4 + 0x1c) = v28;
            *(uint32_t*)(mips_r4 + 0x20) = *(uint32_t*)(mips_r29 - 0x18);
            *(uint32_t*)(mips_r4 + 0x24) = *(uint32_t*)(mips_r29 - 0x14);
            v10 = 0xa;
        }
    }
    uint32_t v29 = v10 - 1;
    *(uint8_t*)(mips_r4 + 3) = v29;
    return v29;
}

/* === 0x800144fc sub_800144fc [status=complete, insns=8/8, opaque=0] === */
uint32_t sub_800144fc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    uint32_t v1;
    v1 = (mips_r5 == 0) ? 0xe1000000 : 0xe1000200;
    uint32_t v2 = mips_r6 & 0x9ff;
    if (mips_r4 == 0) return v1 | v2;
    return v1 | (v2 | 0x400);
}

/* === 0x8001451c sub_8001451c [status=complete, insns=38/38, opaque=0] === */
uint32_t sub_8001451c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80025518, g_8002551a;
    uint32_t v2, v8, v9;
    uint32_t v1 = (int16_t)mips_r4;
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        uint32_t v3 = ((uint32_t)(int16_t)g_80025518 - 1) ^ 0x80000000;
        uint32_t v4 = v1 ^ 0x80000000;
        uint32_t v5 = (((v3 ^ 0xffffffff) & v4) | ((v3 ^ v4 ^ 0xffffffff) & (v3 - v4))) >> 0x1f;
        uint32_t v6 = g_80025518;
        v2 = v6 - 1;
        if (v5 == 0) v2 = mips_r4;
    }
    uint32_t v7 = (int16_t)mips_r5;
    if ((int32_t)v7 < 0) {
        v8 = 0;
        v9 = v8 & 0x3ff;
    } else {
        uint32_t v10 = ((uint32_t)(int16_t)g_8002551a - 1) ^ 0x80000000;
        uint32_t v11 = v7 ^ 0x80000000;
        uint32_t v12 = (((v10 ^ 0xffffffff) & v11) | ((v10 ^ v11 ^ 0xffffffff) & (v10 - v11))) >> 0x1f;
        uint32_t v13 = g_8002551a;
        v9 = mips_r5 & 0x3ff;
        if (v12 != 0) {
            v8 = v13 - 1;
            v9 = v8 & 0x3ff;
        }
    }
    uint32_t v14 = v9 << 0xa;
    return v14 | ((v2 & 0x3ff) | 0xe3000000);
}

/* === 0x800145b4 sub_800145b4 [status=complete, insns=38/38, opaque=0] === */
uint32_t sub_800145b4(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80025518, g_8002551a;
    uint32_t v2, v8, v9;
    uint32_t v1 = (int16_t)mips_r4;
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        uint32_t v3 = ((uint32_t)(int16_t)g_80025518 - 1) ^ 0x80000000;
        uint32_t v4 = v1 ^ 0x80000000;
        uint32_t v5 = (((v3 ^ 0xffffffff) & v4) | ((v3 ^ v4 ^ 0xffffffff) & (v3 - v4))) >> 0x1f;
        uint32_t v6 = g_80025518;
        v2 = v6 - 1;
        if (v5 == 0) v2 = mips_r4;
    }
    uint32_t v7 = (int16_t)mips_r5;
    if ((int32_t)v7 < 0) {
        v8 = 0;
        v9 = v8 & 0x3ff;
    } else {
        uint32_t v10 = ((uint32_t)(int16_t)g_8002551a - 1) ^ 0x80000000;
        uint32_t v11 = v7 ^ 0x80000000;
        uint32_t v12 = (((v10 ^ 0xffffffff) & v11) | ((v10 ^ v11 ^ 0xffffffff) & (v10 - v11))) >> 0x1f;
        uint32_t v13 = g_8002551a;
        v9 = mips_r5 & 0x3ff;
        if (v12 != 0) {
            v8 = v13 - 1;
            v9 = v8 & 0x3ff;
        }
    }
    uint32_t v14 = v9 << 0xa;
    return v14 | ((v2 & 0x3ff) | 0xe4000000);
}

/* === 0x8001464c sub_8001464c [status=complete, insns=7/7, opaque=0] === */
uint32_t sub_8001464c(uint32_t mips_r4, uint32_t mips_r5) {
    return ((mips_r5 & 0x7ff) << 0xb) | ((mips_r4 & 0x7ff) | 0xe5000000);
}

/* === 0x80014668 sub_80014668 [status=complete, insns=32/32, opaque=0] === */
uint32_t sub_80014668(uint32_t mips_r4) {
    uint32_t v5;
    if (mips_r4 != 0) {
        uint32_t v1 = (uint32_t)*(uint8_t*)mips_r4 >> 3;
        *(uint32_t*)(mips_r29 - 0x10) = v1;
        uint32_t v2 = (uint32_t)((int32_t)((0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 4)) & 0xff) >> 3);
        *(uint32_t*)(mips_r29 - 8) = v2;
        uint32_t v3 = (uint32_t)*(uint8_t*)(mips_r4 + 2) >> 3;
        *(uint32_t*)(mips_r29 - 0xc) = v3;
        uint32_t v4 = (uint32_t)((int32_t)((0 - (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 6)) & 0xff) >> 3);
        v5 = (v3 << 0xf) | ((v1 << 0xa) | 0xe2000000) | (v4 << 5) | v2;
        *(uint32_t*)(mips_r29 - 4) = v4;
        return v5;
    }
    return 0;
}

/* === 0x800146e8 sub_800146e8 [status=complete, insns=6/6, opaque=0] === */
uint32_t sub_800146e8() {
    extern uint32_t g_8002561c;
    return *(uint32_t*)(g_8002561c);
}

/* === 0x80014700 sub_80014700 [status=complete, insns=56/56, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80014700(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80025638, g_80025634, g_8002562c, g_80025630;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80025638;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)v1 = *(uint32_t*)v1 | 0x8000000;
    *(uint32_t*)(g_80025634) = 0;
    uint32_t v2 = mips_r4 + ((mips_r5 << 2) - 4);
    *(uint32_t*)(g_8002562c) = v2;
    *(uint32_t*)(g_80025630) = mips_r5;
    *(uint32_t*)(g_80025634) = 0x11000002;
    sub_8001577c(v2, v1) /* arguments inferred */;
    uint32_t v3 = *(uint32_t*)(g_80025634) & 0x1000000;
    if (v3 == 0) return mips_r5;
    while (true) {
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        uint32_t v4 = *(uint32_t*)(g_80025634) & 0x1000000;
        if (v4 == 0) {
            v5 = mips_r5;
            break;
        }
    }
    return v5;
}

/* === 0x800147e0 sub_800147e0 [status=complete, insns=140/140, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_800147e0(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80025518, g_8002551a;
    extern uint32_t g_800384a8, g_800384ac, g_8002561c, g_800384b4, g_800384b0, g_800384b8, g_800384bc, g_800384c0, g_800384c4, g_800384d0, g_800384c8, g_800384d4, g_800384d8, g_800384dc;
    uint16_t v3, v10;
    uint32_t v16, v17, v18, v19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = (int16_t)*(uint16_t*)(mips_r4 + 4);
    uint32_t v2 = *(uint16_t*)(mips_r4 + 4);
    if ((int32_t)v1 < 0) {
        v3 = 0;
    } else {
        uint32_t v4 = ((uint32_t)(int16_t)g_80025518 - 1) ^ 0x80000000;
        uint32_t v5 = v1 ^ 0x80000000;
        uint32_t v6 = (((v4 ^ 0xffffffff) & v5) | ((v4 ^ v5 ^ 0xffffffff) & (v4 - v5))) >> 0x1f;
        uint32_t v7 = g_80025518;
        v3 = v7 - 1;
        if (v6 == 0) v3 = v2;
    }
    uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 6);
    uint32_t v9 = *(uint16_t*)(mips_r4 + 6);
    *(uint16_t*)(mips_r4 + 4) = v3;
    if ((int32_t)v8 < 0) {
        v10 = 0;
    } else {
        uint32_t v11 = ((uint32_t)(int16_t)g_8002551a - 1) ^ 0x80000000;
        uint32_t v12 = v8 ^ 0x80000000;
        uint32_t v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
        uint32_t v14 = g_8002551a;
        v10 = v14 - 1;
        if (v13 == 0) v10 = v9;
    }
    uint32_t v15 = *(uint16_t*)mips_r4 & 0x3f;
    *(uint16_t*)(mips_r4 + 6) = v10;
    if (v15 != 0 || (v19 = *(uint16_t*)(mips_r4 + 4) & 0x3f) != 0) {
        g_800384a8 = 0x80384d0;
        v16 = (mips_r5 & 0xffffff) | 0x60000000;
        g_800384b8 = 0xe6000000;
        g_800384ac = 0xe3000000;
        g_800384b0 = 0xe4ffffff;
        g_800384b4 = 0xe5000000;
        v17 = *(uint32_t*)(g_8002561c);
        g_800384c0 = v16;
        g_800384bc = (v17 & 0x7ff) | (((mips_r5 >> 0x1f) << 0xa) | 0xe1000000);
        g_800384c4 = *(uint32_t*)mips_r4;
        v18 = *(uint32_t*)(mips_r4 + 4);
        g_800384d0 = 0x3ffffff;
        g_800384c8 = v18;
        g_800384d4 = sub_80014f8c(3, 0x800384a8, v16, 0x3ffffff) /* arguments inferred */ | 0xe3000000;
        g_800384d8 = sub_80014f8c(4) /* arguments inferred */ | 0xe4000000;
        g_800384dc = sub_80014f8c(5) /* arguments inferred */ | 0xe5000000;
    } else {
        g_800384a8 = 0x5ffffff;
        g_800384ac = 0xe6000000;
        uint32_t v20 = *(uint32_t*)(g_8002561c);
        g_800384b4 = (mips_r5 & 0xffffff) | 0x2000000;
        g_800384b0 = (v20 & 0x7ff) | (((mips_r5 >> 0x1f) << 0xa) | 0xe1000000);
        g_800384b8 = *(uint32_t*)mips_r4;
        g_800384bc = *(uint32_t*)(mips_r4 + 4);
    }
    sub_80014f44(0x800384a8) /* arguments inferred */;
    return 0;
}

/* === 0x80014ecc sub_80014ecc [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_80014ecc(uint32_t mips_r4) {
    extern uint32_t g_8002561c;
    *(uint32_t*)(g_8002561c) = mips_r4;
    *(uint8_t*)((mips_r4 >> 0x18) - 0x7ffc7b10) = mips_r4;
    return mips_r4 >> 0x18;
}

/* === 0x80014ef0 sub_80014ef0 [status=complete, insns=5/5, opaque=0] === */
uint32_t sub_80014ef0(uint32_t mips_r4) {
    return *(uint8_t*)(mips_r4 - 0x7ffc7b10);
}

/* === 0x80014f04 sub_80014f04 [status=complete, insns=16/16, opaque=0] === */
uint32_t sub_80014f04(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_8002561c, g_80025618;
    *(uint32_t*)(g_8002561c) = 0x4000000;
    if (mips_r5 == 0) return 0;
    uint32_t v1 = mips_r5 - 1;
    uint32_t v2 = mips_r4;
    while (true) {
        uint32_t v3 = *(uint32_t*)v2;
        v2 = v2 + 4;
        uint32_t v4 = v1 - 1;
        *(uint32_t*)(g_80025618) = v3;
        if (v1 == 0) break;
        v1 = v4;
    }
    return 0;
}

/* === 0x80014f44 sub_80014f44 [status=complete, insns=18/18, opaque=0] === */
uint32_t sub_80014f44(uint32_t mips_r4) {
    extern uint32_t g_8002561c, g_80025620, g_80025624, g_80025628;
    *(uint32_t*)(g_8002561c) = 0x4000002;
    *(uint32_t*)(g_80025620) = mips_r4;
    *(uint32_t*)(g_80025624) = 0;
    uint32_t v1 = g_80025628;
    *(uint32_t*)v1 = 0x1000401;
    return v1;
}

/* === 0x80014f8c sub_80014f8c [status=complete, insns=12/12, opaque=0] === */
uint32_t sub_80014f8c(uint32_t mips_r4) {
    extern uint32_t g_8002561c, g_80025618;
    *(uint32_t*)(g_8002561c) = mips_r4 | 0x10000000;
    return (*(uint32_t*)(g_80025618)) & 0xffffff;
}

/* === 0x80014fbc sub_80014fbc [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80014fbc(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return sub_80014fe0(mips_r4, mips_r5, 0, mips_r6) /* arguments inferred */;
}

/* === 0x80014fe0 sub_80014fe0 [status=partial, insns=171/172, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_80014fe0(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_80025515;
    extern uint32_t g_8002563c, g_80025640, g_80025644, g_8002551c, g_80025628, g_80025520, g_8002561c;
    uint32_t v2, v3, v4, v5, v6;
    int32_t v7;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_8001577c(/* unknown arguments */);
    while (true) {
        uint32_t v1 = (g_8002563c + 1) & 0x3f;
        if (v1 != g_80025640) break;
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        sub_80015290(/* unknown arguments */);
    }
    g_80025644 = SetIntrMask(0) /* arguments inferred */;
    g_8002551c = 1;
    if (g_80025515 == 0) {
        v2 = g_8002561c;
        do {
        L_800150cc:
            v3 = *(uint32_t*)v2 & 0x4000000;
        } while (v3 == 0);
        ((uint32_t (*)())mips_r4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        SetIntrMask(g_80025644) /* arguments inferred */;
        return 0;
    }
    if (g_8002563c == g_80025640 && (v4 = *(uint32_t*)(g_80025628) & 0x1000000) == 0) {
        if (g_80025520 != 0) {
            DMACallback(2, 0x80015290) /* arguments inferred */;
            goto L_80015114;
        }
        v2 = g_8002561c;
        goto L_800150cc;
    }
    DMACallback(2, 0x80015290) /* arguments inferred */;
L_80015114:
    if (mips_r6 == 0) {
        *(uint32_t*)((((g_8002563c << 1) + g_8002563c) << 5) - 0x7ffc7a04) = mips_r5;
    } else {
        v5 = 0;
        v6 = mips_r5;
        while (true) {
            v7 = ((int32_t)mips_r6 >= 0) ? mips_r6 : mips_r6 + 3;
            uint32_t v8 = v5 ^ 0x80000000;
            uint32_t v9 = (uint32_t)(v7 >> 2) ^ 0x80000000;
            uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
            uint32_t v11 = v5 << 2;
            if (v10 == 0) break;
            uint32_t v12 = *(uint32_t*)v6;
            v6 = v6 + 4;
            v5 = v5 + 1;
            *(uint32_t*)(v11 + ((((g_8002563c << 1) + g_8002563c) << 5) - 0x7ffc79fc)) = v12;
        }
        uint32_t v13 = g_8002563c;
        uint32_t v14 = g_8002563c;
        *(uint32_t*)((((v13 << 1) + v13) << 5) - 0x7ffc7a04) = (((v14 << 1) + v14) << 5) - 0x7ffc79fc;
    }
    *(uint32_t*)((((g_8002563c << 1) + g_8002563c) << 5) - 0x7ffc7a00) = mips_r7;
    *(uint32_t*)((((g_8002563c << 1) + g_8002563c) << 5) - 0x7ffc7a08) = mips_r4;
    uint32_t v15 = (g_8002563c + 1) & 0x3f;
    g_8002563c = v15;
    SetIntrMask(g_80025644) /* arguments inferred */;
    sub_80015290(/* unknown arguments */);
    return (g_8002563c - g_80025640) & 0x3f;
}

/* === 0x80015290 sub_80015290 [status=partial, insns=150/152, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80015290() {
    extern uint32_t g_80025628, g_8002563c, g_80025640, g_80025648, g_80025520, g_8002561c, g_8002551c;
    uint32_t v3, v4, v8, v11;
    uint32_t v1 = g_80025628;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v2 = *(uint32_t*)v1 & 0x1000000;
    if (v2 != 0) return 1;
    g_80025648 = SetIntrMask(0) /* arguments inferred */;
    if (g_8002563c != g_80025640 && (v3 = *(uint32_t*)(g_80025628) & 0x1000000) == 0) {
        v4 = 0x4000000;
        while (true) {
            uint32_t v5 = (g_80025640 + 1) & 0x3f;
            if (v5 == g_8002563c && g_80025520 == 0) DMACallback(2, 0) /* arguments inferred */;
            uint32_t v6 = g_8002561c;
            uint32_t v7 = *(uint32_t*)v6 & v4;
            if (v7 == 0) {
                do {
                    v8 = *(uint32_t*)v6 & 0x4000000;
                } while (v8 == 0);
            }
            uint32_t v9 = *(uint32_t*)((((g_80025640 << 1) + g_80025640) << 5) - 0x7ffc7a08);
            ((uint32_t (*)())v9)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            g_80025640 = (g_80025640 + 1) & 0x3f;
            if (g_8002563c == g_80025640) break;
            uint32_t v10 = *(uint32_t*)(g_80025628) & unknown_mips_r16_800153e4;
            if (v10 != 0) break;
            v4 = unknown_mips_r17_800153e4;
        }
    }
    SetIntrMask(g_80025648) /* arguments inferred */;
    if (g_8002563c == g_80025640 && (v11 = *(uint32_t*)(g_80025628) & 0x1000000) == 0 && g_8002551c != 0) {
        uint32_t v12 = g_80025520;
        if (v12 != 0) {
            g_8002551c = 0;
            ((uint32_t (*)())v12)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
        }
    }
    return (g_8002563c - g_80025640) & 0x3f;
}

/* === 0x800154f0 sub_800154f0 [status=complete, insns=84/84, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_800154f0(uint32_t mips_r4) {
    extern uint32_t g_80025640, g_8002564c, g_8002563c, g_80025628, g_80025638, g_8002561c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = SetIntrMask(0) /* arguments inferred */;
    g_80025640 = 0;
    g_8002564c = v1;
    g_8002563c = g_80025640;
    uint32_t v2 = (mips_r4 & 7) ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if ((mips_r4 & 7) == 1) {
        *(uint32_t*)(g_80025628) = 0x401;
        *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
        *(uint32_t*)(g_8002561c) = 0x2000000;
        *(uint32_t*)(g_8002561c) = 0x1000000;
    } else if (v3 == 0) {
        if ((mips_r4 & 7) == 3) {
            *(uint32_t*)(g_80025628) = 0x401;
            *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
            *(uint32_t*)(g_8002561c) = 0x2000000;
            *(uint32_t*)(g_8002561c) = 0x1000000;
        } else if ((mips_r4 & 7) == 5) {
            *(uint32_t*)(g_80025628) = 0x401;
            *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
            *(uint32_t*)(g_8002561c) = 0;
            sub_80015dd4(0x800384f0, 0, 0x100) /* arguments inferred */;
            sub_80015dd4(0x800385f8, 0, 0x1800) /* arguments inferred */;
        }
    } else if ((mips_r4 & 7) == 0) {
        *(uint32_t*)(g_80025628) = 0x401;
        *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
        *(uint32_t*)(g_8002561c) = 0;
        sub_80015dd4(0x800384f0, 0, 0x100) /* arguments inferred */;
        sub_80015dd4(0x800385f8, 0, 0x1800) /* arguments inferred */;
    }
    SetIntrMask(g_8002564c) /* arguments inferred */;
    if ((mips_r4 & 7) != 0) return 0;
    return sub_800158f4(mips_r4) /* arguments inferred */;
}

/* === 0x80015640 sub_80015640 [status=complete, insns=79/79, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t sub_80015640(uint32_t mips_r4) {
    extern uint32_t g_8002563c, g_80025640, g_80025628, g_8002561c;
    uint32_t v1, v3, v5;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    if (mips_r4 != 0) {
        v1 = (g_8002563c - g_80025640) & 0x3f;
        if (v1 != 0) sub_80015290(/* unknown arguments */);
        uint32_t v2 = *(uint32_t*)(g_80025628) & 0x1000000;
        if (v2 == 0 && (v3 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) return v1;
        if (v1 == 0) v1 = 1;
        return v1;
    }
    sub_8001577c(/* unknown arguments */);
    while (true) {
        if (g_8002563c == g_80025640) break;
        sub_80015290(/* unknown arguments */);
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
    }
    while (true) {
        uint32_t v4 = *(uint32_t*)(g_80025628) & 0x1000000;
        if (v4 == 0 && (v5 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) return 0;
        if (sub_800157b0(/* unknown arguments */) != 0) {
            v1 = 0xffffffff;
            break;
        }
    }
    return v1;
}

/* === 0x8001577c sub_8001577c [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001577c() {
    extern uint32_t g_80025650, g_80025654;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = VSync(0xffffffff) /* arguments inferred */;
    g_80025650 = v1 + 0xf0;
    g_80025654 = 0;
    return v1 + 0xf0;
}

/* === 0x800157b0 sub_800157b0 [status=complete, insns=81/81, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_800157b0() {
    extern uint32_t g_80025650, g_80025654, g_8002561c, g_8002563c, g_80025620, g_80025640, g_80025628, g_8002564c, g_80025638;
    uint32_t v5, v6, v7, v8, v9;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = VSync(0xffffffff) /* arguments inferred */;
    uint32_t v2 = g_80025650 ^ 0x80000000;
    uint32_t v3 = v1 ^ 0x80000000;
    uint32_t v4 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
    if (v4 != 0) {
        v5 = *(uint32_t*)(g_80025620);
        v6 = g_8002563c - g_80025640;
        *(uint32_t*)(mips_r29 - 0x10) = v5;
        v7 = *(uint32_t*)(g_8002561c);
        v8 = *(uint32_t*)(g_80025628);
        printf(0x80010324, v6 & 0x3f, v7, v8, /*?*/ v5) /* arguments inferred */;
        v9 = SetIntrMask(0) /* arguments inferred */;
        g_80025640 = 0;
        g_8002564c = v9;
        g_8002563c = g_80025640;
        *(uint32_t*)(g_80025628) = 0x401;
        *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
        *(uint32_t*)(g_8002561c) = 0x2000000;
        *(uint32_t*)(g_8002561c) = 0x1000000;
        SetIntrMask(g_8002564c) /* arguments inferred */;
        return 0xffffffff;
    }
    uint32_t v10 = g_80025654;
    g_80025654 = v10 + 1;
    uint32_t v11 = v10 ^ 0x80000000;
    uint32_t v12 = ((v11 & 0x7ff0ffff) | ((v11 ^ 0x800f0000 ^ 0xffffffff) & (0x800f0000 - v11))) >> 0x1f;
    if (v12 != 0) {
        v5 = *(uint32_t*)(g_80025620);
        v6 = g_8002563c - g_80025640;
        *(uint32_t*)(mips_r29 - 0x10) = v5;
        v7 = *(uint32_t*)(g_8002561c);
        v8 = *(uint32_t*)(g_80025628);
        printf(0x80010324, v6 & 0x3f, v7, v8, /*?*/ v5) /* arguments inferred */;
        v9 = SetIntrMask(0) /* arguments inferred */;
        g_80025640 = 0;
        g_8002564c = v9;
        g_8002563c = g_80025640;
        *(uint32_t*)(g_80025628) = 0x401;
        *(uint32_t*)(g_80025638) = *(uint32_t*)(g_80025638) | 0x800;
        *(uint32_t*)(g_8002561c) = 0x2000000;
        *(uint32_t*)(g_8002561c) = 0x1000000;
        SetIntrMask(g_8002564c) /* arguments inferred */;
        return 0xffffffff;
    }
    return 0;
}

/* === 0x800158f4 sub_800158f4 [status=complete, insns=40/40, opaque=0] === */
uint32_t sub_800158f4(uint32_t mips_r4) {
    extern uint32_t g_8002561c, g_80025618;
    *(uint32_t*)(g_8002561c) = 0x10000007;
    uint32_t v1 = *(uint32_t*)(g_80025618) & 0xffffff;
    if (v1 != 2) {
        *(uint32_t*)(g_80025618) = (*(uint32_t*)(g_8002561c) & 0x3fff) | 0xe1001000;
        return 0;
    }
    if ((mips_r4 & 8) == 0) return 1;
    *(uint32_t*)(g_8002561c) = 0x9000001;
    return 2;
}

/* === 0x80015994 LoadImage2 [status=partial, insns=58/59, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t LoadImage2(uint32_t mips_r4) {
    extern uint32_t g_80025628, g_80025650, g_80025654, g_8002561c, g_8002550c;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x80010358, mips_r4) /* arguments inferred */;
    g_80025650 = VSync(0xffffffff) /* arguments inferred */ + 0xf0;
    g_80025654 = 0;
    uint32_t v1 = *(uint32_t*)(g_80025628);
    while (true) {
        uint32_t v2 = v1 & 0x1000000;
        if (v2 == 0 && (v3 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) {
            DMACallback(2, 0x80015dac) /* arguments inferred */;
            uint32_t v4 = *(uint32_t*)(g_8002550c + 0x20);
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            return 0;
        }
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        v1 = *(uint32_t*)(g_80025628);
    }
}

/* === 0x80015a80 StoreImage2 [status=partial, insns=58/59, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t StoreImage2(uint32_t mips_r4) {
    extern uint32_t g_80025628, g_80025650, g_80025654, g_8002561c, g_8002550c;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_800132b0(0x8001027c, mips_r4) /* arguments inferred */;
    g_80025650 = VSync(0xffffffff) /* arguments inferred */ + 0xf0;
    g_80025654 = 0;
    uint32_t v1 = *(uint32_t*)(g_80025628);
    while (true) {
        uint32_t v2 = v1 & 0x1000000;
        if (v2 == 0 && (v3 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) {
            DMACallback(2, 0x80015dac) /* arguments inferred */;
            uint32_t v4 = *(uint32_t*)(g_8002550c + 0x1c);
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            return 0;
        }
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        v1 = *(uint32_t*)(g_80025628);
    }
}

/* === 0x80015b6c MoveImage2 [status=partial, insns=80/81, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t MoveImage2(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_80025628, g_80025650, g_80025654, g_8002561c, g_8002550c, g_800255b8, g_800255b4, g_800255bc;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    sub_800132b0(0x80010288, mips_r4) /* arguments inferred */;
    g_80025650 = VSync(0xffffffff) /* arguments inferred */ + 0xf0;
    g_80025654 = 0;
    uint32_t v1 = *(uint32_t*)(g_80025628);
    while (true) {
        uint32_t v2 = v1 & 0x1000000;
        if (v2 == 0 && (v3 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) {
            DMACallback(2, 0x80015dac) /* arguments inferred */;
            uint32_t v4 = (int16_t)*(uint16_t*)(mips_r4 + 4);
            if (v4 == 0) return 0xffffffff;
            uint32_t v5 = (int16_t)*(uint16_t*)(mips_r4 + 6);
            if (v5 == 0) return 0xffffffff;
            uint32_t v6 = *(uint32_t*)mips_r4;
            g_800255b8 = (mips_r6 << 0x10) | (mips_r5 & 0xffff);
            g_800255b4 = v6;
            g_800255bc = *(uint32_t*)(mips_r4 + 4);
            uint32_t v7 = *(uint32_t*)(g_8002550c + 0x18);
            ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            return 0;
        }
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        v1 = *(uint32_t*)(g_80025628);
    }
}

/* === 0x80015cb0 DrawOTag2 [status=partial, insns=61/63, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t DrawOTag2() {
    extern uint8_t g_80025516;
    extern uint32_t g_80025510, g_80025628, g_80025650, g_80025654, g_8002561c, g_8002550c;
    uint32_t v6;
    uint32_t v1 = g_80025516;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 2) | ((v1 ^ 2 ^ 0xffffffff) & (v1 - 2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v2 == 0) {
        uint32_t v3 = g_80025510;
        ((uint32_t (*)())v3)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    }
    g_80025650 = VSync(0xffffffff) /* arguments inferred */ + 0xf0;
    g_80025654 = 0;
    uint32_t v4 = *(uint32_t*)(g_80025628);
    while (true) {
        uint32_t v5 = v4 & 0x1000000;
        if (v5 == 0 && (v6 = *(uint32_t*)(g_8002561c) & 0x4000000) != 0) {
            DMACallback(2, 0x80015dac) /* arguments inferred */;
            uint32_t v7 = *(uint32_t*)(g_8002550c + 0x18);
            ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            return 0;
        }
        if (sub_800157b0(/* unknown arguments */) != 0) return 0xffffffff;
        v4 = *(uint32_t*)(g_80025628);
    }
}

/* === 0x80015dac _GPU_ResetCallback [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t _GPU_ResetCallback() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(2, 0x80015290) /* arguments inferred */;
}

/* === 0x80015dd4 sub_80015dd4 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_80015dd4(uint32_t mips_r4, uint8_t mips_r5, uint32_t mips_r6) {
    uint32_t v3;
    if (mips_r6 == 0) return mips_r6 - 1;
    uint32_t v1 = mips_r6 - 1;
    uint32_t v2 = mips_r4;
    while (true) {
        *(uint8_t*)v2 = mips_r5;
        v3 = v1 - 1;
        v2 = v2 + 1;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v3;
}

/* === 0x80015dfc GPU_cw [status=partial, insns=3/3, opaque=0] === */
void GPU_cw() {
    __jump_indirect(0xa0);
}

/* === 0x80015e0c OpenTIM [status=complete, insns=4/4, opaque=0] === */
uint32_t OpenTIM(uint32_t mips_r4) {
    extern uint32_t g_80039df8;
    g_80039df8 = mips_r4;
    return 0;
}

/* === 0x80015e1c ReadTIM [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t ReadTIM(uint32_t mips_r4) {
    extern uint32_t g_80039df8;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = sub_80016168(g_80039df8, mips_r4) /* arguments inferred */;
    if (v1 == 0xffffffff) return 0;
    g_80039df8 = g_80039df8 + (v1 << 2);
    return mips_r4;
}

/* === 0x80015e80 OpenTMD [status=complete, insns=16/16, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t OpenTMD(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80039e08;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = sub_80016280(mips_r4, mips_r5, 0x80039e04, 0x80039dfc, /*?*/ 0x80039e00) /* arguments inferred */;
    g_80039e08 = v1;
    return v1;
}

/* === 0x80015ec0 ReadTMD [status=complete, insns=170/170, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t ReadTMD(uint32_t mips_r4) {
    extern uint32_t g_80039e04, g_80039dfc, g_80039e00;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = sub_800163f4(g_80039e04, mips_r4) /* arguments inferred */;
    if ((int32_t)v1 < 0) return 0;
    uint32_t v2 = g_80039dfc;
    uint32_t v3 = g_80039e00;
    *(uint32_t*)(mips_r4 + 0x60) = v2;
    *(uint32_t*)(mips_r4 + 0x64) = v3;
    *(uint16_t*)(mips_r4 + 0x40) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 3) + v3);
    *(uint16_t*)(mips_r4 + 0x42) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 3) + v3 + 2);
    *(uint16_t*)(mips_r4 + 0x44) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x70) << 3) + v3 + 4);
    *(uint16_t*)(mips_r4 + 0x48) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x72) << 3) + v3);
    *(uint16_t*)(mips_r4 + 0x4a) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x72) << 3) + v3 + 2);
    *(uint16_t*)(mips_r4 + 0x4c) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x72) << 3) + v3 + 4);
    *(uint16_t*)(mips_r4 + 0x50) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x74) << 3) + v3);
    *(uint16_t*)(mips_r4 + 0x52) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x74) << 3) + v3 + 2);
    *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x74) << 3) + v3 + 4);
    uint16_t v4 = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x76) << 3) + v3);
    g_80039e04 = g_80039e04 + v1;
    *(uint16_t*)(mips_r4 + 0x58) = v4;
    *(uint16_t*)(mips_r4 + 0x5a) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x76) << 3) + v3 + 2);
    *(uint16_t*)(mips_r4 + 0x5c) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x76) << 3) + v3 + 4);
    *(uint16_t*)(mips_r4 + 0x20) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x68) << 3) + v2);
    *(uint16_t*)(mips_r4 + 0x22) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x68) << 3) + v2 + 2);
    *(uint16_t*)(mips_r4 + 0x24) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x68) << 3) + v2 + 4);
    *(uint16_t*)(mips_r4 + 0x28) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6a) << 3) + v2);
    *(uint16_t*)(mips_r4 + 0x2a) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6a) << 3) + v2 + 2);
    *(uint16_t*)(mips_r4 + 0x2c) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6a) << 3) + v2 + 4);
    *(uint16_t*)(mips_r4 + 0x30) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 3) + v2);
    *(uint16_t*)(mips_r4 + 0x32) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 3) + v2 + 2);
    *(uint16_t*)(mips_r4 + 0x34) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6c) << 3) + v2 + 4);
    *(uint16_t*)(mips_r4 + 0x38) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) << 3) + v2);
    *(uint16_t*)(mips_r4 + 0x3a) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) << 3) + v2 + 2);
    *(uint16_t*)(mips_r4 + 0x3c) = *(uint16_t*)(((uint32_t)*(uint16_t*)(mips_r4 + 0x6e) << 3) + v2 + 4);
    return mips_r4;
}

/* === 0x80016168 sub_80016168 [status=complete, insns=70/70, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_80016168(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v2, v3;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    if (*(uint32_t*)mips_r4 != 0x10) return 0xffffffff;
    *(uint32_t*)mips_r5 = *(uint32_t*)(mips_r4 + 4);
    if (GetGraphDebug(/* unknown arguments */) == 2) printf(0x80010364, 0x10) /* arguments inferred */;
    if (GetGraphDebug(/* unknown arguments */) == 2) printf(0x80010370, *(uint32_t*)mips_r5) /* arguments inferred */;
    if (GetGraphDebug(/* unknown arguments */) == 2) printf(0x8001037c, mips_r4 + 8) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)mips_r5 & 8;
    if (v1 == 0) {
        *(uint32_t*)(mips_r5 + 4) = *(uint32_t*)(mips_r5 + 8) = 0;
        v2 = mips_r4 + 8;
        v3 = 0;
    } else {
        uint32_t v4 = *(uint32_t*)(mips_r4 + 8);
        *(uint32_t*)(mips_r5 + 4) = mips_r4 + 0xc;
        *(uint32_t*)(mips_r5 + 8) = mips_r4 + 0x14;
        v3 = v4 >> 2;
        uint32_t v5 = v3 << 2;
        v2 = mips_r4 + 8 + v5;
    }
    uint32_t v6 = *(uint32_t*)v2;
    *(uint32_t*)(mips_r5 + 0xc) = v2 + 4;
    *(uint32_t*)(mips_r5 + 0x10) = v2 + 0xc;
    return v3 + ((v6 >> 2) + 2);
}

/* === 0x80016280 sub_80016280 [status=complete, insns=93/93, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_80016280(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10) {
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    if (GetGraphDebug(/* unknown arguments */) == 2) printf(0x8001038c) /* arguments inferred */;
    if (GetGraphDebug(/* unknown arguments */) == 2) {
        *(uint32_t*)(mips_r29 - 0x28) = mips_r5;
        printf(0x800103a0, *(uint32_t*)mips_r4, *(uint32_t*)(mips_r4 + 4), *(uint32_t*)(mips_r4 + 8), /*?*/ mips_r5) /* arguments inferred */;
    }
    if (GetGraphDebug(/* unknown arguments */) == 2) {
        uint32_t v1 = (((mips_r5 << 3) - mips_r5) << 2) + (mips_r4 + 0xc);
        printf(0x800103c8, *(uint32_t*)v1, *(uint32_t*)(v1 + 4)) /* arguments inferred */;
    }
    if (GetGraphDebug(/* unknown arguments */) == 2) {
        uint32_t v2 = (((mips_r5 << 3) - mips_r5) << 2) + (mips_r4 + 0xc);
        printf(0x800103e0, *(uint32_t*)(v2 + 8), *(uint32_t*)(v2 + 0xc)) /* arguments inferred */;
    }
    if (GetGraphDebug(/* unknown arguments */) == 2) {
        uint32_t v3 = (((mips_r5 << 3) - mips_r5) << 2) + (mips_r4 + 0xc);
        printf(0x800103f8, *(uint32_t*)(v3 + 0x10), *(uint32_t*)(v3 + 0x14)) /* arguments inferred */;
    }
    uint32_t v4 = (((mips_r5 << 3) - mips_r5) << 2) + (mips_r4 + 0xc);
    *(uint32_t*)mips_r7 = mips_r4 + 0xc + *(uint32_t*)v4;
    *(uint32_t*)(*(uint32_t*)(mips_r29 + 0x10)) = mips_r4 + 0xc + *(uint32_t*)(v4 + 8);
    *(uint32_t*)mips_r6 = mips_r4 + 0xc + *(uint32_t*)(v4 + 0x10);
    return *(uint32_t*)(v4 + 0x14);
}

/* === 0x800163f4 sub_800163f4 [status=complete, insns=1190/1190, opaque=0] === */
// assumes: mips_o32 at 34 calls with inferred arguments
uint32_t sub_800163f4(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v2, v5, v7, v11, v13, v16, v18, v20, v22, v24, v26, v28;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    memset(mips_r5, 0, 0x78) /* arguments inferred */;
    uint32_t v1 = *(uint32_t*)mips_r4;
    *(uint32_t*)mips_r5 = v1;
    if ((v1 & 0xfdffffff) == 0x2d030709) {
        v2 = GetGraphDebug(0x2d030709) /* arguments inferred */;
    L_800173b4:
        if (v2 == 2) printf(0x80010470) /* arguments inferred */;
        *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
        *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
        *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
        *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
        *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
        *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(mips_r4 + 0x10);
        *(uint8_t*)(mips_r5 + 0x1f) = *(uint8_t*)(mips_r4 + 0x11);
        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 0x14);
        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 0x15);
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 0x16);
        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 0x14);
        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 0x15);
        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0x16);
        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0x14);
        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0x15);
        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0x16);
        *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 0x14);
        *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 0x15);
        *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 0x16);
        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x18);
        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x1a);
        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x1c);
        *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x1e);
        return 0x20;
    }
    uint32_t v3 = ((v1 & 0xfdffffff & 0xd2fcf8f6) | (((v1 & 0xfdffffff) ^ 0x2d030709 ^ 0xffffffff) & (0x2d030709 - (v1 & 0xfdffffff)))) >> 0x1f;
    if (v3 != 0) {
        uint32_t v4 = ((v1 & 0xfdffffff & 0xcafcf7f6) | (((v1 & 0xfdffffff) ^ 0x35030809 ^ 0xffffffff) & (0x35030809 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) == 0x35030809) {
            v5 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        L_80016cb8:
            if (v5 == 2) printf(0x80010440) /* arguments inferred */;
            *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
            *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
            *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
            *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
            *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x1c);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x1e);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x20);
            *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 0x10);
            *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 0x11);
            *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 0x12);
            *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 0x14);
            *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 0x15);
            *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0x16);
            *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0x18);
            *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0x19);
            *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0x1a);
            return 0x24;
        }
        if (v4 != 0) {
            uint32_t v6 = ((v1 & 0xfdffffff & 0xc6fcf9f7) | (((v1 & 0xfdffffff) ^ 0x39030608 ^ 0xffffffff) & (0x39030608 - (v1 & 0xfdffffff)))) >> 0x1f;
            if ((v1 & 0xfdffffff) == 0x39030608) {
                v7 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            L_800172d0:
                if (v7 == 2) printf(0x8001046c) /* arguments inferred */;
                *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
                *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
                *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
                *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 8);
                *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 9);
                *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0xa);
                *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0xc);
                *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0xd);
                *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0xe);
                *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 0x10);
                *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 0x11);
                *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 0x12);
                *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x16);
                *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x18);
                *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x1a);
                return 0x1c;
            }
            if (v6 != 0) {
                uint32_t v8 = ((v1 & 0xfdffffff & 0xc3fdf7f3) | (((v1 & 0xfdffffff) ^ 0x3c02080c ^ 0xffffffff) & (0x3c02080c - (v1 & 0xfdffffff)))) >> 0x1f;
                if ((v1 & 0xfdffffff) != 0x3c02080c) {
                    if (v8 != 0) {
                        if ((v1 & 0xfdffffff) != 0x3d010a0c && (v1 & 0xfdffffff) != 0x3d030a0c) {
                            printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                            return 0xffffffff;
                        }
                        if (GetGraphDebug(0x2d030709) /* arguments inferred */ == 2) printf(0x80010478) /* arguments inferred */;
                        *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
                        *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
                        *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
                        *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
                        *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
                        *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
                        *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
                        *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
                        *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(mips_r4 + 0x10);
                        *(uint8_t*)(mips_r5 + 0x1f) = *(uint8_t*)(mips_r4 + 0x11);
                        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x24);
                        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x26);
                        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x28);
                        *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x2a);
                        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 0x14);
                        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 0x15);
                        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 0x16);
                        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 0x18);
                        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 0x19);
                        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0x1a);
                        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0x1c);
                        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0x1d);
                        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0x1e);
                        *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 0x20);
                        *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 0x21);
                        *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 0x22);
                        return 0x2c;
                    }
                    if ((v1 & 0xfdffffff) != 0x3c00080c) {
                        printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                        return 0xffffffff;
                    }
                }
                if (GetGraphDebug(0x2d030709) /* arguments inferred */ == 2) printf(0x80010460) /* arguments inferred */;
                *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
                *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
                *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
                *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
                *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
                *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
                *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
                *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
                *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(mips_r4 + 0x10);
                *(uint8_t*)(mips_r5 + 0x1f) = *(uint8_t*)(mips_r4 + 0x11);
                *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x16);
                *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x1a);
                *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x1e);
                *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x22);
                *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0x18);
                *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x1c);
                *(uint16_t*)(mips_r5 + 0x76) = *(uint16_t*)(mips_r4 + 0x20);
                return 0x24;
            }
            uint32_t v9 = ((v1 & 0xfdffffff & 0xc7fdfaf7) | (((v1 & 0xfdffffff) ^ 0x38020508 ^ 0xffffffff) & (0x38020508 - (v1 & 0xfdffffff)))) >> 0x1f;
            if ((v1 & 0xfdffffff) != 0x38020508) {
                if (v9 != 0) {
                    if ((v1 & 0xfdffffff) != 0x39010608) {
                        printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                        return 0xffffffff;
                    }
                    v7 = GetGraphDebug(0x2d030709) /* arguments inferred */;
                    goto L_800172d0;
                }
                if ((v1 & 0xfdffffff) != 0x38000508) {
                    printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                    return 0xffffffff;
                }
            }
            if (GetGraphDebug(0x2d030709) /* arguments inferred */ == 2) printf(0x80010450) /* arguments inferred */;
            *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 6);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0xa);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xe);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x12);
            *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x16);
            *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 8);
            *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0xc);
            *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x10);
            *(uint16_t*)(mips_r5 + 0x76) = *(uint16_t*)(mips_r4 + 0x14);
            return 0x18;
        }
        uint32_t v10 = ((v1 & 0xfdffffff & 0xcefcfaf9) | (((v1 & 0xfdffffff) ^ 0x31030506 ^ 0xffffffff) & (0x31030506 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) == 0x31030506) {
            v11 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        L_80016af0:
            if (v11 == 2) printf(0x80010434) /* arguments inferred */;
            *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 8);
            *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 9);
            *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0xa);
            *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0xc);
            *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0xd);
            *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0xe);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x10);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x12);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x14);
            return 0x18;
        }
        if (v10 != 0) {
            uint32_t v12 = ((v1 & 0xfdffffff & 0xcbfdf9f6) | (((v1 & 0xfdffffff) ^ 0x34020609 ^ 0xffffffff) & (0x34020609 - (v1 & 0xfdffffff)))) >> 0x1f;
            if ((v1 & 0xfdffffff) == 0x34020609) {
                v13 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            L_80016970:
                if (v13 == 2) printf(0x80010428) /* arguments inferred */;
                *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
                *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
                *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
                *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
                *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
                *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
                *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
                *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
                *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x12);
                *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x16);
                *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x1a);
                *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 0x10);
                *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x18);
                return 0x1c;
            }
            if (v12 != 0) {
                if ((v1 & 0xfdffffff) != 0x35010809) {
                    printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                    return 0xffffffff;
                }
                v5 = GetGraphDebug(0x2d030709) /* arguments inferred */;
                goto L_80016cb8;
            }
            if ((v1 & 0xfdffffff) != 0x34000609) {
                printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                return 0xffffffff;
            }
            v13 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            goto L_80016970;
        }
        uint32_t v14 = ((v1 & 0xfdffffff & 0xcffdfbf9) | (((v1 & 0xfdffffff) ^ 0x30020406 ^ 0xffffffff) & (0x30020406 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) != 0x30020406) {
            if (v14 != 0) {
                if ((v1 & 0xfdffffff) != 0x31010506) {
                    printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                    return 0xffffffff;
                }
                v11 = GetGraphDebug(0x2d030709) /* arguments inferred */;
                goto L_80016af0;
            }
            if ((v1 & 0xfdffffff) != 0x30000406) {
                printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                return 0xffffffff;
            }
        }
        if (GetGraphDebug(0x2d030709) /* arguments inferred */ == 2) printf(0x80010418) /* arguments inferred */;
        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0xa);
        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xe);
        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x12);
        *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 8);
        *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0xc);
        *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x10);
        return 0x14;
    }
    uint32_t v15 = ((v1 & 0xfdffffff & 0xdafcf9f8) | (((v1 & 0xfdffffff) ^ 0x25030607 ^ 0xffffffff) & (0x25030607 - (v1 & 0xfdffffff)))) >> 0x1f;
    if ((v1 & 0xfdffffff) == 0x25030607) {
        v16 = GetGraphDebug(0x2d030709) /* arguments inferred */;
    L_80016ba4:
        if (v16 == 2) printf(0x80010438) /* arguments inferred */;
        *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
        *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
        *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
        *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
        *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 0x10);
        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 0x11);
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 0x12);
        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 0x10);
        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 0x11);
        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 0x12);
        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 0x10);
        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 0x11);
        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 0x12);
        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x14);
        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x16);
        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x18);
        return 0x1c;
    }
    if (v15 != 0) {
        uint32_t v17 = ((v1 & 0xfdffffff & 0xd6fcfcfa) | (((v1 & 0xfdffffff) ^ 0x29030305 ^ 0xffffffff) & (0x29030305 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) == 0x29030305) {
            v18 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        L_800171ec:
            if (v18 == 2) printf(0x80010468) /* arguments inferred */;
            *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 6);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 8);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xa);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0xc);
            *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0xe);
            return 0x10;
        }
        if (v17 != 0) {
            uint32_t v19 = ((v1 & 0xfdffffff & 0xd3fdf8f6) | (((v1 & 0xfdffffff) ^ 0x2c020709 ^ 0xffffffff) & (0x2c020709 - (v1 & 0xfdffffff)))) >> 0x1f;
            if ((v1 & 0xfdffffff) == 0x2c020709) {
                v20 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            L_80016ff4:
                if (v20 == 2) printf(0x80010458) /* arguments inferred */;
                *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
                *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
                *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
                *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
                *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
                *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
                *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
                *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
                *(uint8_t*)(mips_r5 + 0x1e) = *(uint8_t*)(mips_r4 + 0x10);
                *(uint8_t*)(mips_r5 + 0x1f) = *(uint8_t*)(mips_r4 + 0x11);
                *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x16);
                *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x18);
                *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x1a);
                *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x1c);
                *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x14);
                *(uint16_t*)(mips_r5 + 0x76) = *(uint16_t*)(mips_r4 + 0x14);
                return 0x20;
            }
            if (v19 != 0) {
                if ((v1 & 0xfdffffff) != 0x2d010709) {
                    printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                    return 0xffffffff;
                }
                v2 = GetGraphDebug(0x2d030709) /* arguments inferred */;
                goto L_800173b4;
            }
            if ((v1 & 0xfdffffff) != 0x2c000709) {
                printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                return 0xffffffff;
            }
            v20 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            goto L_80016ff4;
        }
        uint32_t v21 = ((v1 & 0xfdffffff & 0xd7fdfbfa) | (((v1 & 0xfdffffff) ^ 0x28020405 ^ 0xffffffff) & (0x28020405 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) == 0x28020405) {
            v22 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        L_80016dcc:
            if (v22 == 2) printf(0x80010448) /* arguments inferred */;
            *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0x10) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0x11) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0x12) = *(uint8_t*)(mips_r4 + 6);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0xa);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xc);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0xe);
            *(uint16_t*)(mips_r5 + 0x6e) = *(uint16_t*)(mips_r4 + 0x10);
            *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 8);
            *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 8);
            *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 8);
            *(uint16_t*)(mips_r5 + 0x76) = *(uint16_t*)(mips_r4 + 8);
            return 0x14;
        }
        if (v21 != 0) {
            if ((v1 & 0xfdffffff) != 0x29010305) {
                printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                return 0xffffffff;
            }
            v18 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            goto L_800171ec;
        }
        if ((v1 & 0xfdffffff) != 0x28000405) {
            printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
            return 0xffffffff;
        }
        v22 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        goto L_80016dcc;
    }
    uint32_t v23 = ((v1 & 0xfdffffff & 0xdefcfcfb) | (((v1 & 0xfdffffff) ^ 0x21030304 ^ 0xffffffff) & (0x21030304 - (v1 & 0xfdffffff)))) >> 0x1f;
    if ((v1 & 0xfdffffff) == 0x21030304) {
        v24 = GetGraphDebug(0x2d030709) /* arguments inferred */;
    L_80016a3c:
        if (v24 == 2) printf(0x80010430) /* arguments inferred */;
        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 8);
        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xa);
        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0xc);
        return 0x10;
    }
    if (v23 != 0) {
        uint32_t v25 = ((v1 & 0xfdffffff & 0xdbfdfaf8) | (((v1 & 0xfdffffff) ^ 0x24020507 ^ 0xffffffff) & (0x24020507 - (v1 & 0xfdffffff)))) >> 0x1f;
        if ((v1 & 0xfdffffff) == 0x24020507) {
            v26 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        L_800168a4:
            if (v26 == 2) printf(0x80010420) /* arguments inferred */;
            *(uint16_t*)(mips_r5 + 0x14) = *(uint16_t*)(mips_r4 + 0xa);
            *(uint16_t*)(mips_r5 + 0x16) = *(uint16_t*)(mips_r4 + 6);
            *(uint8_t*)(mips_r5 + 0x18) = *(uint8_t*)(mips_r4 + 4);
            *(uint8_t*)(mips_r5 + 0x19) = *(uint8_t*)(mips_r4 + 5);
            *(uint8_t*)(mips_r5 + 0x1a) = *(uint8_t*)(mips_r4 + 8);
            *(uint8_t*)(mips_r5 + 0x1b) = *(uint8_t*)(mips_r4 + 9);
            *(uint8_t*)(mips_r5 + 0x1c) = *(uint8_t*)(mips_r4 + 0xc);
            *(uint8_t*)(mips_r5 + 0x1d) = *(uint8_t*)(mips_r4 + 0xd);
            *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0x12);
            *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0x14);
            *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0x16);
            *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 0x10);
            *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 0x10);
            *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 0x10);
            return 0x18;
        }
        if (v25 != 0) {
            if ((v1 & 0xfdffffff) != 0x25010607) {
                printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
                return 0xffffffff;
            }
            v16 = GetGraphDebug(0x2d030709) /* arguments inferred */;
            goto L_80016ba4;
        }
        if ((v1 & 0xfdffffff) != 0x24000507) {
            printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
            return 0xffffffff;
        }
        v26 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        goto L_800168a4;
    }
    uint32_t v27 = ((v1 & 0xfdffffff & 0xdffdfcfb) | (((v1 & 0xfdffffff) ^ 0x20020304 ^ 0xffffffff) & (0x20020304 - (v1 & 0xfdffffff)))) >> 0x1f;
    if ((v1 & 0xfdffffff) == 0x20020304) {
        v28 = GetGraphDebug(0x2d030709) /* arguments inferred */;
    L_800166f4:
        if (v28 == 2) printf(0x80010410) /* arguments inferred */;
        *(uint8_t*)(mips_r5 + 4) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 5) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 6) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 8) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 9) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xa) = *(uint8_t*)(mips_r4 + 6);
        *(uint8_t*)(mips_r5 + 0xc) = *(uint8_t*)(mips_r4 + 4);
        *(uint8_t*)(mips_r5 + 0xd) = *(uint8_t*)(mips_r4 + 5);
        *(uint8_t*)(mips_r5 + 0xe) = *(uint8_t*)(mips_r4 + 6);
        *(uint16_t*)(mips_r5 + 0x68) = *(uint16_t*)(mips_r4 + 0xa);
        *(uint16_t*)(mips_r5 + 0x6a) = *(uint16_t*)(mips_r4 + 0xc);
        *(uint16_t*)(mips_r5 + 0x6c) = *(uint16_t*)(mips_r4 + 0xe);
        *(uint16_t*)(mips_r5 + 0x70) = *(uint16_t*)(mips_r4 + 8);
        *(uint16_t*)(mips_r5 + 0x72) = *(uint16_t*)(mips_r4 + 8);
        *(uint16_t*)(mips_r5 + 0x74) = *(uint16_t*)(mips_r4 + 8);
        return 0x10;
    }
    if (v27 != 0) {
        if ((v1 & 0xfdffffff) != 0x21010304) {
            printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
            return 0xffffffff;
        }
        v24 = GetGraphDebug(0x2d030709) /* arguments inferred */;
        goto L_80016a3c;
    }
    if ((v1 & 0xfdffffff) != 0x20000304) {
        printf(0x80010480, *(uint32_t*)mips_r5 & 0xfdffffff) /* arguments inferred */;
        return 0xffffffff;
    }
    v28 = GetGraphDebug(0x2d030709) /* arguments inferred */;
    goto L_800166f4;
}

/* === 0x8001768c SetDefDrawEnv [status=complete, insns=45/45, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t SetDefDrawEnv(uint32_t mips_r4, uint16_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10) {
    uint8_t v4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v2 = GetVideoMode(/* unknown arguments */);
    *(uint16_t*)mips_r4 = mips_r5;
    *(uint16_t*)(mips_r4 + 2) = mips_r6;
    *(uint16_t*)(mips_r4 + 4) = mips_r7;
    *(uint16_t*)(mips_r4 + 0xc) = *(uint16_t*)(mips_r4 + 0xe) = *(uint16_t*)(mips_r4 + 0x10) = *(uint16_t*)(mips_r4 + 0x12) = 0;
    *(uint8_t*)(mips_r4 + 0x19) = *(uint8_t*)(mips_r4 + 0x1a) = *(uint8_t*)(mips_r4 + 0x1b) = 0;
    *(uint8_t*)(mips_r4 + 0x16) = 1;
    *(uint16_t*)(mips_r4 + 6) = v1;
    if (v2 == 0) {
        uint32_t v3 = v1 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000101) | ((v3 ^ 0x80000101 ^ 0xffffffff) & (v3 + 0x7ffffeff))) >> 0x1f;
    } else {
        uint32_t v5 = v1 ^ 0x80000000;
        v4 = (((v5 ^ 0xffffffff) & 0x80000121) | ((v5 ^ 0x80000121 ^ 0xffffffff) & (v5 + 0x7ffffedf))) >> 0x1f;
    }
    *(uint8_t*)(mips_r4 + 0x17) = v4;
    *(uint16_t*)(mips_r4 + 8) = mips_r5;
    *(uint16_t*)(mips_r4 + 0xa) = mips_r6;
    *(uint16_t*)(mips_r4 + 0x14) = 0xa;
    *(uint8_t*)(mips_r4 + 0x18) = 0;
    return mips_r4;
}

/* === 0x8001774c SetDefDispEnv [status=complete, insns=15/15, opaque=0] === */
uint32_t SetDefDispEnv(uint32_t mips_r4, uint16_t mips_r5, uint16_t mips_r6, uint16_t mips_r7, uint32_t stack_10) {
    uint16_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint16_t*)mips_r4 = mips_r5;
    *(uint16_t*)(mips_r4 + 2) = mips_r6;
    *(uint16_t*)(mips_r4 + 4) = mips_r7;
    *(uint16_t*)(mips_r4 + 8) = *(uint16_t*)(mips_r4 + 0xa) = *(uint16_t*)(mips_r4 + 0xc) = *(uint16_t*)(mips_r4 + 0xe) = 0;
    *(uint8_t*)(mips_r4 + 0x11) = *(uint8_t*)(mips_r4 + 0x10) = *(uint8_t*)(mips_r4 + 0x13) = *(uint8_t*)(mips_r4 + 0x12) = 0;
    *(uint16_t*)(mips_r4 + 6) = v1;
    return mips_r4;
}

/* === 0x8001778c GetTPage [status=complete, insns=15/15, opaque=0] === */
uint32_t GetTPage(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    return (((mips_r4 & 3) << 7) | ((mips_r5 & 3) << 5) | (uint32_t)((int32_t)(mips_r7 & 0x100) >> 4) | (uint32_t)((int32_t)(mips_r6 & 0x3ff) >> 6)) | ((mips_r7 & 0x200) << 2);
}

/* === 0x800177cc GetClut [status=complete, insns=6/6, opaque=0] === */
uint32_t GetClut(int32_t mips_r4, uint32_t mips_r5) {
    return ((mips_r5 << 6) | ((uint32_t)(mips_r4 >> 4) & 0x3f)) & 0xffff;
}

/* === 0x800177ec AddPrim [status=complete, insns=15/15, opaque=0] === */
uint32_t AddPrim(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)mips_r5 = (*(uint32_t*)mips_r5 & 0xff000000) | (*(uint32_t*)mips_r4 & 0xffffff);
    uint32_t v1 = (*(uint32_t*)mips_r4 & 0xff000000) | (mips_r5 & 0xffffff);
    *(uint32_t*)mips_r4 = v1;
    return v1;
}

/* === 0x8001782c SetSprt [status=complete, insns=5/5, opaque=0] === */
uint32_t SetSprt(uint32_t mips_r4) {
    *(uint8_t*)(mips_r4 + 3) = 4;
    *(uint8_t*)(mips_r4 + 7) = 0x64;
    return 0x64;
}

/* === 0x8001784c SetDrawMode [status=complete, insns=37/37, opaque=0] === */
uint32_t SetDrawMode(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10) {
    uint32_t v2;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint8_t*)(mips_r4 + 3) = 2;
    v2 = (mips_r6 == 0) ? 0xe1000000 : 0xe1000200;
    uint32_t v3 = mips_r7 & 0x9ff;
    if (mips_r5 != 0) v3 = v3 | 0x400;
    uint32_t v4 = v2 | v3;
    *(uint32_t*)(mips_r4 + 4) = v4;
    if (v1 == 0) {
        *(uint32_t*)(mips_r4 + 8) = 0;
        return v4;
    }
    uint32_t v5 = ((0 - (uint32_t)(int16_t)*(uint16_t*)(v1 + 6)) << 2) & 0x3e0;
    v4 = (uint32_t)((int32_t)((0 - (uint32_t)(int16_t)*(uint16_t*)(v1 + 4)) & 0xff) >> 3);
    uint32_t v6 = (((uint32_t)*(uint8_t*)(v1 + 2) >> 3) << 0xf) | ((((uint32_t)*(uint8_t*)v1 >> 3) << 0xa) | 0xe2000000) | v5 | v4;
    *(uint32_t*)(mips_r4 + 8) = v6;
    return v4;
}

/* === 0x800178ec PadInit [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t PadInit(uint32_t mips_r4) {
    extern uint32_t g_80039e28, g_80039e18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_80039e28 = mips_r4;
    g_80039e18 = 0xffffffff;
    ResetCallback(/* unknown arguments */);
    PAD_init(0x20000001, 0x80039e18) /* arguments inferred */;
    return ChangeClearPAD(0) /* arguments inferred */;
}

/* === 0x80017938 PadRead [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t PadRead() {
    extern uint32_t g_80039e18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    PAD_dr(/* unknown arguments */);
    return g_80039e18 ^ 0xffffffff;
}

/* === 0x80017960 PadStop [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t PadStop() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return StopPAD(/* unknown arguments */);
}

/* === 0x8001798c PAD_dr [status=partial, insns=3/3, opaque=0] === */
void PAD_dr() {
    __jump_indirect(0xb0);
}

/* === 0x8001799c ChangeClearPAD [status=partial, insns=3/3, opaque=0] === */
void ChangeClearPAD() {
    __jump_indirect(0xb0);
}

/* === 0x800179ac SetInitPadFlag [status=complete, insns=3/3, opaque=0] === */
void SetInitPadFlag(uint32_t mips_r4) {
    extern uint32_t g_80025664;
    g_80025664 = mips_r4;
}

/* === 0x800179b8 ReadInitPadFlag [status=complete, insns=4/4, opaque=0] === */
uint32_t ReadInitPadFlag() {
    extern uint32_t g_80025664;
    return g_80025664;
}

/* === 0x800179c8 PAD_init [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t PAD_init(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_80025664;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    _remove_ChgclrPAD(/* unknown arguments */);
    EnterCriticalSection(/* unknown arguments */);
    _patch_pad(/* unknown arguments */);
    ExitCriticalSection(/* unknown arguments */);
    ChangeClearPAD(0) /* arguments inferred */;
    sub_80017b50(/* unknown arguments */);
    PAD_init2(mips_r4, mips_r5, mips_r6, mips_r7) /* arguments inferred */;
    g_80025664 = 1;
    return 1;
}

/* === 0x80017a58 InitPAD [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t InitPAD(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_80025664;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    _remove_ChgclrPAD(/* unknown arguments */);
    EnterCriticalSection(/* unknown arguments */);
    _patch_pad(/* unknown arguments */);
    ExitCriticalSection(/* unknown arguments */);
    ChangeClearPAD(0) /* arguments inferred */;
    sub_80017b50(/* unknown arguments */);
    InitPAD2(mips_r4, mips_r5, mips_r6, mips_r7) /* arguments inferred */;
    g_80025664 = 1;
    return 1;
}

/* === 0x80017ae8 StartPAD [status=complete, insns=12/12, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t StartPAD() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    StartPAD2(/* unknown arguments */);
    ChangeClearPAD(0) /* arguments inferred */;
    EnablePAD(/* unknown arguments */);
    return 1;
}

/* === 0x80017b18 StopPAD [status=complete, insns=14/14, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t StopPAD() {
    extern uint32_t g_80025664;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    DisablePAD(/* unknown arguments */);
    StopPAD2(/* unknown arguments */);
    uint32_t v1 = sub_80017bc8(/* unknown arguments */);
    g_80025664 = 0;
    return v1;
}

/* === 0x80017b50 sub_80017b50 [status=complete, insns=30/30, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_80017b50() {
    extern uint32_t g_80039e34, g_80039e38, g_80039e30, g_80039e3c;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    EnterCriticalSection(/* unknown arguments */);
    g_80039e34 = 0x80017c00;
    g_80039e38 = 0x80017c68;
    g_80039e30 = 0;
    g_80039e3c = 0;
    SysDeqIntRP(1, 0x80039e30) /* arguments inferred */;
    SysEnqIntRP(1, 0x80039e30) /* arguments inferred */;
    ExitCriticalSection(/* unknown arguments */);
    return 1;
}

/* === 0x80017bc8 sub_80017bc8 [status=complete, insns=14/14, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80017bc8() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    EnterCriticalSection(/* unknown arguments */);
    SysDeqIntRP(1, 0x80039e30) /* arguments inferred */;
    ExitCriticalSection(/* unknown arguments */);
    return 1;
}

/* === 0x80017c00 sub_80017c00 [status=complete, insns=26/26, opaque=0] === */
uint32_t sub_80017c00() {
    extern uint32_t g_80025668;
    *(uint16_t*)(g_80025668 + 0xa) = 0;
    *(uint32_t*)(mips_r29 - 0x10) = 0xa;
    *(uint32_t*)(mips_r29 - 0x10) = *(uint32_t*)(mips_r29 - 0x10) - 1;
    while (*(uint32_t*)(mips_r29 - 0x10) != 0xffffffff) {
        *(uint32_t*)(mips_r29 - 0x10) = *(uint32_t*)(mips_r29 - 0x10) - 1;
    }
    return 0;
}

/* === 0x80017c68 sub_80017c68 [status=complete, insns=16/16, opaque=0] === */
uint32_t sub_80017c68() {
    extern uint32_t g_8002566c;
    bool v1 = *(uint32_t*)(g_8002566c + 4) & 1;
    if (v1 == 0) return 0;
    bool v2 = *(uint32_t*)(g_8002566c) & 1;
    if (v2 != 0) return 1;
    return 0;
}

/* === 0x80017cac InitPAD2 [status=partial, insns=3/3, opaque=0] === */
void InitPAD2() {
    __jump_indirect(0xb0);
}

/* === 0x80017cbc StartPAD2 [status=partial, insns=3/3, opaque=0] === */
void StartPAD2() {
    __jump_indirect(0xb0);
}

/* === 0x80017ccc StopPAD2 [status=partial, insns=3/3, opaque=0] === */
void StopPAD2() {
    __jump_indirect(0xb0);
}

/* === 0x80017cdc PAD_init2 [status=partial, insns=3/3, opaque=0] === */
void PAD_init2() {
    __jump_indirect(0xb0);
}

/* === 0x80017cec EnterCriticalSection [status=partial, insns=1/2, opaque=1] === */
void EnterCriticalSection() {
    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
}

/* === 0x80017cfc ExitCriticalSection [status=partial, insns=1/2, opaque=1] === */
void ExitCriticalSection() {
    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
}

/* === 0x80017d0c SysEnqIntRP [status=partial, insns=3/3, opaque=0] === */
void SysEnqIntRP() {
    __jump_indirect(0xc0);
}

/* === 0x80017d1c SysDeqIntRP [status=partial, insns=3/3, opaque=0] === */
void SysDeqIntRP() {
    __jump_indirect(0xc0);
}

/* === 0x80017d2c EnablePAD [status=partial, insns=5/5, opaque=0] === */
void EnablePAD() {
    extern uint32_t g_80039e48;
    uint32_t v1 = g_80039e48;
    __jump_indirect(v1);
}

/* === 0x80017d40 DisablePAD [status=partial, insns=5/5, opaque=0] === */
void DisablePAD() {
    extern uint32_t g_80039e4c;
    uint32_t v1 = g_80039e4c;
    __jump_indirect(v1);
}

/* === 0x80017d54 _patch_pad [status=partial, insns=25/28, opaque=2] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t _patch_pad() {
    extern uint32_t g_80039e40, g_80039e48, g_80039e4c;
    g_80039e40 = mips_r31;
    EnterCriticalSection(/* unknown arguments */);
    ((uint32_t (*)())0xb0)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    g_80039e48 = unknown_mips_r3_80017d7c;
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    g_80039e4c = unknown_mips_r3_80017d88;
    uint32_t v1 = unknown_mips_r2_80017d88;
    uint32_t v2 = unknown_mips_r9_80017d88;
    while (true) {
        *(uint32_t*)(v1 + 0x594) = 0;
        v1 = v1 + 4;
        uint32_t v3 = v2 - 1;
        if (v2 == 1) break;
        v2 = v3;
    }
    return FlushCache(/* unknown arguments */);
}

/* === 0x80017dcc FlushCache [status=partial, insns=3/3, opaque=0] === */
void FlushCache() {
    __jump_indirect(0xa0);
}

/* === 0x80017ddc _remove_ChgclrPAD [status=partial, insns=24/26, opaque=1] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t _remove_ChgclrPAD() {
    extern uint32_t g_80039e50;
    g_80039e50 = mips_r31;
    EnterCriticalSection(/* unknown arguments */);
    ((uint32_t (*)())0xb0)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    uint32_t v1 = unknown_mips_r10_80017e08;
    uint32_t v2 = unknown_mips_r3_80017e08;
    while (true) {
        *(uint32_t*)v2 = 0;
        v2 = v2 + 4;
        uint32_t v3 = v1 - 1;
        if (v1 == 1) break;
        v1 = v3;
    }
    FlushCache(/* unknown arguments */);
    return ExitCriticalSection(/* unknown arguments */);
}

/* === 0x80017e4c VSync [status=complete, insns=94/94, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t VSync(uint32_t mips_r4) {
    extern uint32_t g_80025680, g_80025684, g_800267b4, g_80025688, g_8002567c;
    uint32_t v5, v7, v11;
    uint32_t v1 = g_80025680;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    do {
        *(uint32_t*)(mips_r29 - 0x18) = *(uint32_t*)v1;
    } while (*(uint32_t*)(mips_r29 - 0x18) != *(uint32_t*)v1);
    uint32_t v2 = *(uint32_t*)(mips_r29 - 0x18) - g_80025684;
    uint32_t v3 = v2 & 0xffff;
    if ((int32_t)mips_r4 < 0) return g_800267b4;
    if (mips_r4 == 1) return v3;
    bool v4 = (int32_t)mips_r4 <= 0;
    if (v4) {
        v5 = g_80025688;
    } else {
        uint32_t v6 = g_80025688 - 1;
        v5 = v6 + mips_r4;
    }
    v7 = (v4) ? 0 : mips_r4 - 1;
    sub_80017fc4(v5, v7) /* arguments inferred */;
    uint32_t v8 = *(uint32_t*)(g_8002567c);
    sub_80017fc4(g_800267b4 + 1, 1) /* arguments inferred */;
    if ((v8 & 0x400000) != 0) {
        uint32_t v9 = g_8002567c;
        int32_t v10 = v8 ^ *(uint32_t*)v9;
        if (v10 >= 0) {
            do {
                v11 = (v8 ^ *(uint32_t*)v9) & 0x80000000;
            } while (v11 == 0);
        }
    }
    uint32_t v12 = g_80025680;
    g_80025688 = g_800267b4;
    do {
        g_80025684 = *(uint32_t*)v12;
    } while (g_80025684 != *(uint32_t*)v12);
    return v3;
}

/* === 0x80017fc4 sub_80017fc4 [status=complete, insns=38/38, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_80017fc4(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_800267b4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r5 << 0xf;
    uint32_t v1 = g_800267b4 ^ 0x80000000;
    uint32_t v2 = mips_r4 ^ 0x80000000;
    uint32_t v3 = (((v1 ^ 0xffffffff) & v2) | ((v1 ^ v2 ^ 0xffffffff) & (v1 - v2))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    while (v3 != 0) {
        *(uint32_t*)(mips_r29 - 0x10) = *(uint32_t*)(mips_r29 - 0x10) - 1;
        if (*(uint32_t*)(mips_r29 - 0x10) == 0xffffffff) {
            puts(0x800104a4, mips_r5 << 0xf) /* arguments inferred */;
            ChangeClearPAD(0) /* arguments inferred */;
            v3 = ChangeClearRCnt(3, 0) /* arguments inferred */;
            break;
        }
        uint32_t v4 = g_800267b4 ^ 0x80000000;
        v3 = (((v4 ^ 0xffffffff) & v2) | ((v4 ^ v2 ^ 0xffffffff) & (v4 - v2))) >> 0x1f;
    }
    return v3;
}

/* === 0x8001805c ChangeClearRCnt [status=partial, insns=3/3, opaque=0] === */
void ChangeClearRCnt() {
    __jump_indirect(0xc0);
}

/* === 0x8001806c ResetCallback [status=partial, insns=11/12, opaque=0] === */
void ResetCallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 0xc);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001809c InterruptCallback [status=partial, insns=11/12, opaque=0] === */
void InterruptCallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 8);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800180cc DMACallback [status=partial, insns=11/12, opaque=0] === */
void DMACallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 4);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800180fc VSyncCallback [status=partial, insns=12/13, opaque=0] === */
void VSyncCallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 0x14);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80018130 VSyncCallbacks [status=partial, insns=11/12, opaque=0] === */
void VSyncCallbacks() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 0x14);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80018160 StopCallback [status=partial, insns=11/12, opaque=0] === */
void StopCallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 0x10);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x80018190 RestartCallback [status=partial, insns=11/12, opaque=0] === */
void RestartCallback() {
    extern uint32_t g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = *(uint32_t*)(g_80026774 + 0x18);
    ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x800181c0 CheckCallback [status=complete, insns=4/4, opaque=0] === */
uint32_t CheckCallback() {
    extern uint16_t g_800256ee;
    return g_800256ee;
}

/* === 0x800181d0 GetIntrMask [status=complete, insns=6/6, opaque=0] === */
uint32_t GetIntrMask() {
    extern uint32_t g_8002677c;
    return *(uint16_t*)(g_8002677c);
}

/* === 0x800181e8 SetIntrMask [status=complete, insns=6/6, opaque=0] === */
uint32_t SetIntrMask(uint16_t mips_r4) {
    extern uint32_t g_8002677c;
    uint32_t v1 = *(uint16_t*)(g_8002677c);
    *(uint16_t*)(g_8002677c) = mips_r4;
    return v1;
}

/* === 0x80018200 sub_80018200 [status=complete, insns=54/54, opaque=0] === */
// assumes: mips_o32 at 8 calls with inferred arguments
uint32_t sub_80018200() {
    extern uint16_t g_800256ec;
    extern uint32_t g_80026778, g_8002677c, g_80026780, g_80025728, g_80026774;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_800256ec != 0) return 0;
    uint32_t v1 = g_8002677c;
    uint32_t v2 = g_80026778;
    *(uint16_t*)v1 = 0;
    *(uint16_t*)v2 = *(uint16_t*)v1;
    *(uint32_t*)(g_80026780) = 0x33333333;
    sub_80018708(0x800256ec, 0x41a) /* arguments inferred */;
    if (setjmp(0x80025724) /* arguments inferred */ != 0) sub_800182d8(/* unknown arguments */);
    g_80025728 = 0x80026704;
    HookEntryInt(0x80025724) /* arguments inferred */;
    g_800256ec = 1;
    uint32_t v3 = startIntrVSync(/* unknown arguments */);
    *(uint32_t*)(g_80026774 + 0x14) = v3;
    uint32_t v4 = startIntrDMA(/* unknown arguments */);
    uint32_t v5 = g_80026774;
    *(uint32_t*)(v5 + 4) = v4;
    _96_remove(v5) /* arguments inferred */;
    ExitCriticalSection(/* unknown arguments */);
    return 0x800256ec;
}

/* === 0x800182d8 sub_800182d8 [status=partial, insns=115/116, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_800182d8() {
    extern uint16_t g_800256ec, g_8002571c, g_800256ee;
    extern uint32_t g_80026778, g_8002677c, g_80026784;
    uint32_t v3, v4, v5, v6, v12;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (g_800256ec == 0) {
        uint32_t v1 = *(uint16_t*)(g_80026778);
        printf(0x800104e8, v1) /* arguments inferred */;
        ReturnFromException(/* unknown arguments */);
    }
    g_800256ee = 1;
    uint32_t v2 = *(uint16_t*)(g_8002677c) & (g_8002571c & *(uint16_t*)(g_80026778));
    if (v2 != 0) {
        v3 = 0x800256f0;
        v4 = 1;
        do {
            if (v2 != 0) {
                v5 = 0;
                v6 = v3;
                do {
                    uint32_t v7 = v5 ^ 0x80000000;
                    uint32_t v8 = (((v7 ^ 0xffffffff) & 0x8000000b) | ((v7 ^ 0x8000000b ^ 0xffffffff) & (v7 + 0x7ffffff5))) >> 0x1f;
                    bool v9 = v2 & 1;
                    if (v8 == 0) break;
                    uint32_t v10 = __shift_left32(v4, v5 & 0x1f);
                    if (v9 != 0) {
                        *(uint16_t*)(g_80026778) = v10 ^ 0xffff;
                        uint32_t v11 = *(uint32_t*)v6;
                        if (v11 != 0) {
                            ((uint32_t (*)())v11)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                            v5 = unknown_mips_r17_800183b0;
                            v3 = unknown_mips_r20_800183b0;
                            v4 = unknown_mips_r19_800183b0;
                            v6 = unknown_mips_r18_800183b0;
                            v2 = unknown_mips_r16_800183b0;
                        }
                    }
                    v6 = v6 + 4;
                    v2 = v2 >> 1;
                    v12 = v2 & 0xffff;
                    v5 = v5 + 1;
                } while (v12 != 0);
            }
            v2 = *(uint16_t*)(g_8002677c) & (g_8002571c & *(uint16_t*)(g_80026778));
        } while (v2 != 0);
    }
    uint32_t v13 = *(uint16_t*)(g_80026778) & *(uint16_t*)(g_8002677c);
    if (v13 == 0) {
        g_80026784 = 0;
    } else {
        uint32_t v14 = g_80026784;
        uint32_t v15 = v14 ^ 0x80000000;
        uint32_t v16 = (((v15 ^ 0xffffffff) & 0x80000801) | ((v15 ^ 0x80000801 ^ 0xffffffff) & (v15 + 0x7ffff7ff))) >> 0x1f;
        g_80026784 = v14 + 1;
        if (v16 == 0) {
            uint32_t v17 = *(uint16_t*)(g_80026778);
            uint32_t v18 = *(uint16_t*)(g_8002677c);
            printf(0x80010504, v17, v18) /* arguments inferred */;
            g_80026784 = 0;
            *(uint16_t*)(g_80026778) = 0;
        }
    }
    g_800256ee = 0;
    return ReturnFromException(/* unknown arguments */);
}

/* === 0x800185f0 sub_800185f0 [status=complete, insns=40/40, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_800185f0() {
    extern uint16_t g_800256ec, g_8002571e;
    extern uint32_t g_8002677c, g_80026780, g_80026778, g_80025720;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_800256ec == 0) return 0;
    EnterCriticalSection(/* unknown arguments */);
    uint32_t v1 = g_8002677c;
    g_8002571e = *(uint16_t*)v1;
    g_80025720 = *(uint32_t*)(g_80026780);
    uint32_t v2 = g_80026778;
    *(uint16_t*)v1 = 0;
    *(uint16_t*)v2 = *(uint16_t*)v1;
    uint32_t v3 = g_80026780;
    uint32_t v4 = *(uint32_t*)v3 & 0x77777777;
    *(uint32_t*)v3 = v4;
    ResetEntryInt(v3) /* arguments inferred */;
    g_800256ec = 0;
    return 0x800256ec;
}

/* === 0x80018690 sub_80018690 [status=complete, insns=30/30, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80018690() {
    extern uint16_t g_800256ec, g_8002571e;
    extern uint32_t g_8002677c, g_80026780, g_80025720;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_800256ec != 0) return 0;
    HookEntryInt(0x80025724) /* arguments inferred */;
    uint32_t v1 = g_8002677c;
    g_800256ec = 1;
    *(uint16_t*)v1 = g_8002571e;
    *(uint32_t*)(g_80026780) = g_80025720;
    ExitCriticalSection(v1) /* arguments inferred */;
    return 0x800256ec;
}

/* === 0x80018708 sub_80018708 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_80018708(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v3;
    if (mips_r5 == 0) return mips_r5 - 1;
    uint32_t v1 = mips_r5 - 1;
    uint32_t v2 = mips_r4;
    while (true) {
        *(uint32_t*)v2 = 0;
        v3 = v1 - 1;
        v2 = v2 + 4;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v3;
}

/* === 0x80018734 _96_remove [status=partial, insns=3/3, opaque=0] === */
void _96_remove() {
    __jump_indirect(0xa0);
}

/* === 0x8001874c ReturnFromException [status=partial, insns=3/3, opaque=0] === */
void ReturnFromException() {
    __jump_indirect(0xb0);
}

/* === 0x8001875c ResetEntryInt [status=partial, insns=3/3, opaque=0] === */
void ResetEntryInt() {
    __jump_indirect(0xb0);
}

/* === 0x8001876c HookEntryInt [status=partial, insns=3/3, opaque=0] === */
void HookEntryInt() {
    __jump_indirect(0xb0);
}

/* === 0x8001877c startIntrVSync [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t startIntrVSync() {
    extern uint32_t g_800267b8, g_800267b4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(g_800267b8) = 0x100;
    g_800267b4 = 0;
    sub_8001886c(0x80026794, 8) /* arguments inferred */;
    InterruptCallback(0, 0x800187d4) /* arguments inferred */;
    return 0x80018840;
}

/* === 0x800187d4 sub_800187d4 [status=partial, insns=26/27, opaque=0] === */
uint32_t sub_800187d4() {
    extern uint32_t g_800267b4;
    uint32_t v6;
    uint32_t v1 = g_800267b4;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_800267b4 = v1 + 1;
    uint32_t v2 = 0;
    uint32_t v3 = 0x80026794;
    do {
        uint32_t v4 = *(uint32_t*)v3;
        if (v4 != 0) {
            ((uint32_t (*)())v4)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            v2 = unknown_mips_r17_80018818;
            v3 = unknown_mips_r16_80018818;
        }
        v2 = v2 + 1;
        uint32_t v5 = v2 ^ 0x80000000;
        v6 = (((v5 ^ 0xffffffff) & 0x80000008) | ((v5 ^ 0x80000008 ^ 0xffffffff) & (v5 + 0x7ffffff8))) >> 0x1f;
        v3 = v3 + 4;
    } while (v6 != 0);
    return v6;
}

/* === 0x80018840 sub_80018840 [status=complete, insns=11/11, opaque=0] === */
uint32_t sub_80018840(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v1 = (mips_r4 << 2) - 0x7ffd986c;
    uint32_t v2 = *(uint32_t*)v1;
    if (mips_r5 != v2) *(uint32_t*)v1 = mips_r5;
    return v2;
}

/* === 0x8001886c sub_8001886c [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_8001886c(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v3;
    if (mips_r5 == 0) return mips_r5 - 1;
    uint32_t v1 = mips_r5 - 1;
    uint32_t v2 = mips_r4;
    while (true) {
        *(uint32_t*)v2 = 0;
        v3 = v1 - 1;
        v2 = v2 + 4;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v3;
}

/* === 0x8001889c startIntrDMA [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t startIntrDMA() {
    extern uint32_t g_800267c4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_80018b14(0x800267c8, 8) /* arguments inferred */;
    *(uint32_t*)(g_800267c4) = 0;
    InterruptCallback(3, 0x800188e8) /* arguments inferred */;
    return 0x80018a68;
}

/* === 0x800188e8 sub_800188e8 [status=partial, insns=95/96, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_800188e8() {
    extern uint32_t g_800267c4, g_800267e8;
    uint32_t v3, v4, v5, v6, v7, v15;
    uint32_t v1 = g_800267c4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v2 = (*(uint32_t*)v1 >> 0x18) & 0x7f;
    if (v2 != 0) {
        v3 = 0x800267c8;
        v4 = 1;
        v5 = 0xffffff;
        do {
            if (v2 != 0) {
                v6 = v3;
                v7 = 0;
                do {
                    uint32_t v8 = v7 ^ 0x80000000;
                    uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80000007) | ((v8 ^ 0x80000007 ^ 0xffffffff) & (v8 + 0x7ffffff9))) >> 0x1f;
                    bool v10 = v2 & 1;
                    if (v9 == 0) break;
                    uint32_t v11 = v7 + 0x18;
                    if (v10 != 0) {
                        *(uint32_t*)(g_800267c4) = *(uint32_t*)(g_800267c4) & (__shift_left32(v4, v11 & 0x1f) | v5);
                        uint32_t v12 = *(uint32_t*)v6;
                        if (v12 != 0) {
                            ((uint32_t (*)())v12)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                            v3 = unknown_mips_r21_8001898c;
                            v4 = unknown_mips_r20_8001898c;
                            v5 = unknown_mips_r19_8001898c;
                            v6 = unknown_mips_r18_8001898c;
                            v2 = unknown_mips_r17_8001898c;
                            v7 = unknown_mips_r16_8001898c;
                        }
                    }
                    v6 = v6 + 4;
                    v2 = v2 >> 1;
                    v7 = v7 + 1;
                } while (v2 != 0);
            }
            v2 = (*(uint32_t*)(g_800267c4) >> 0x18) & 0x7f;
        } while (v2 != 0);
    }
    uint32_t v13 = g_800267c4;
    uint32_t v14 = *(uint32_t*)v13 & 0xff000000;
    if (v14 != 0x80000000) {
        v15 = *(uint32_t*)v13 & 0x8000;
        if (v15 == 0) return v15;
    }
    printf(0x80010524, *(uint32_t*)v13) /* arguments inferred */;
    uint32_t v16 = 0;
    while (true) {
        uint32_t v17 = *(uint32_t*)((v16 << 4) + g_800267e8);
        uint32_t v18 = v16 + 1;
        printf(0x80010540, v16, v17) /* arguments inferred */;
        uint32_t v19 = v18 ^ 0x80000000;
        v15 = (((v19 ^ 0xffffffff) & 0x80000007) | ((v19 ^ 0x80000007 ^ 0xffffffff) & (v19 + 0x7ffffff9))) >> 0x1f;
        if (v15 == 0) break;
        v16 = v18;
    }
    return v15;
}

/* === 0x80018b14 sub_80018b14 [status=complete, insns=9/9, opaque=0] === */
uint32_t sub_80018b14(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v3;
    if (mips_r5 == 0) return mips_r5 - 1;
    uint32_t v1 = mips_r5 - 1;
    uint32_t v2 = mips_r4;
    while (true) {
        *(uint32_t*)v2 = 0;
        v3 = v1 - 1;
        v2 = v2 + 4;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v3;
}

/* === 0x80018b3c SetVideoMode [status=complete, insns=5/5, opaque=0] === */
uint32_t SetVideoMode(uint32_t mips_r4) {
    extern uint32_t g_800267f4;
    uint32_t v1 = g_800267f4;
    g_800267f4 = mips_r4;
    return v1;
}

/* === 0x80018b50 GetVideoMode [status=complete, insns=4/4, opaque=0] === */
uint32_t GetVideoMode() {
    extern uint32_t g_800267f4;
    return g_800267f4;
}

/* === 0x80018b6c __SN_ENTRY_POINT [status=partial, insns=39/42, opaque=2] === */
// assumes: mips_o32 at 1 call with inferred arguments
void __SN_ENTRY_POINT() {
    extern uint32_t g_800253a0, g_8002680c, g_80026808, g_80038458;
    uint32_t v1 = 0x80038458;
    while (true) {
        *(uint32_t*)v1 = 0;
        uint32_t v2 = v1 + 4;
        uint32_t v3 = (((v2 ^ 0xffffffff) & 0x8003c358) | ((v2 ^ 0x8003c358 ^ 0xffffffff) & (v1 + 0x7ffc3cac))) >> 0x1f;
        if (v3 == 0) break;
        v1 = v2;
    }
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    g_8002680c = unknown_mips_r2_80018b9c - g_800253a0 - 0x3c358;
    g_80026808 = 0x8003c358;
    g_80038458 = unknown_mips_r31_80018b9c;
    InitHeap(/* unknown arguments */); /* opaque memory: MIPS signed arithmetic overflow exceptions are not lifted */
    sub_800111b4(/* unknown arguments */);
    __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
}

/* === 0x80018c14 __main [status=partial, insns=27/28, opaque=0] === */
void __main() {
    extern uint32_t g_80026804;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_80026804 != 0) return;
    g_80026804 = 1;
}

/* === 0x80018cec InitHeap [status=partial, insns=3/3, opaque=0] === */
void InitHeap() {
    __jump_indirect(0xa0);
}

/* === 0x80018cfc StSetRing [status=complete, insns=11/11, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t StSetRing(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80039ea0, g_80039ea4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_80039ea0 = mips_r4;
    g_80039ea4 = mips_r5;
    return StClearRing(/* unknown arguments */);
}

/* === 0x80018d2c CdInit [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t CdInit() {
    extern uint32_t g_800268d0, g_800268d4, g_80026838, g_8002683c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = 4;
    while (true) {
        if (sub_80018dbc(/* unknown arguments */) == 1) {
            g_800268d0 = 0x80018df8;
            g_800268d4 = 0x80018e20;
            g_80026838 = 0x80018e48;
            g_8002683c = 0;
            return 1;
        }
        uint32_t v2 = v1 - 1;
        if (v1 == 0) break;
        v1 = v2;
    }
    printf(0x80010554) /* arguments inferred */;
    return 0;
}

/* === 0x80018dbc sub_80018dbc [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_80018dbc() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (CD_init(/* unknown arguments */) != 0) return 0;
    uint32_t v1 = CD_initvol(/* unknown arguments */);
    return (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
}

/* === 0x80018df8 sub_80018df8 [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80018df8() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DeliverEvent(0xf0000003, 0x20) /* arguments inferred */;
}

/* === 0x80018e20 sub_80018e20 [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80018e20() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DeliverEvent(0xf0000003, 0x40) /* arguments inferred */;
}

/* === 0x80018e48 sub_80018e48 [status=complete, insns=10/10, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_80018e48() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DeliverEvent(0xf0000003, 0x40) /* arguments inferred */;
}

/* === 0x80018e7c DeliverEvent [status=partial, insns=3/3, opaque=0] === */
void DeliverEvent() {
    __jump_indirect(0xb0);
}

/* === 0x80018e8c CdStatus [status=complete, insns=4/4, opaque=0] === */
uint32_t CdStatus() {
    extern uint8_t g_800268dc;
    return g_800268dc;
}

/* === 0x80018e9c CdMode [status=complete, insns=4/4, opaque=0] === */
uint32_t CdMode() {
    extern uint8_t g_800268ec;
    return g_800268ec;
}

/* === 0x80018eac CdLastCom [status=complete, insns=4/4, opaque=0] === */
uint32_t CdLastCom() {
    extern uint8_t g_800268ed;
    return g_800268ed;
}

/* === 0x80018ebc CdLastPos [status=complete, insns=3/3, opaque=0] === */
uint32_t CdLastPos() {
    return 0x800268e8;
}

/* === 0x80018ec8 CdReset [status=complete, insns=27/27, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t CdReset(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (mips_r4 == 2) {
        CD_initintr(/* unknown arguments */);
        return 1;
    }
    if (CD_init(/* unknown arguments */) != 0) return 0;
    if (mips_r4 != 1) return 1;
    if (CD_initvol(/* unknown arguments */) != 0) return 0;
    return 1;
}

/* === 0x80018f34 CdFlush [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdFlush() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return CD_flush(/* unknown arguments */);
}

/* === 0x80018f54 CdSetDebug [status=complete, insns=5/5, opaque=0] === */
uint32_t CdSetDebug(uint32_t mips_r4) {
    extern uint32_t g_800268d8;
    uint32_t v1 = g_800268d8;
    g_800268d8 = mips_r4;
    return v1;
}

/* === 0x80018f68 CdComstr [status=complete, insns=13/13, opaque=0] === */
uint32_t CdComstr(uint32_t mips_r4) {
    uint32_t v1 = ((((mips_r4 & 0xff) ^ 0xffffffff) & 0x1c) | (((mips_r4 & 0xff) ^ 0x1c ^ 0xffffffff) & ((mips_r4 & 0xff) - 0x1c))) >> 0x1f;
    if (v1 == 0) return 0x80010574;
    return *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd970c);
}

/* === 0x80018f9c CdIntstr [status=complete, insns=13/13, opaque=0] === */
uint32_t CdIntstr(uint32_t mips_r4) {
    uint32_t v1 = ((((mips_r4 & 0xff) ^ 0xffffffff) & 7) | (((mips_r4 & 0xff) ^ 7 ^ 0xffffffff) & ((mips_r4 & 0xff) - 7))) >> 0x1f;
    if (v1 == 0) return 0x80010574;
    return *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd968c);
}

/* === 0x80018fd0 CdSync [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdSync() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return CD_sync(/* unknown arguments */);
}

/* === 0x80018ff0 CdReady [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdReady() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return CD_ready(/* unknown arguments */);
}

/* === 0x80019010 CdSyncCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t CdSyncCallback(uint32_t mips_r4) {
    extern uint32_t g_800268d0;
    uint32_t v1 = g_800268d0;
    g_800268d0 = mips_r4;
    return v1;
}

/* === 0x80019024 CdReadyCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t CdReadyCallback(uint32_t mips_r4) {
    extern uint32_t g_800268d4;
    uint32_t v1 = g_800268d4;
    g_800268d4 = mips_r4;
    return v1;
}

/* === 0x80019038 CdControl [status=complete, insns=79/79, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t CdControl(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint8_t g_800268dc;
    extern uint32_t g_800268d0;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    uint32_t v1 = g_800268d0;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v2 = 3;
    while (true) {
        g_800268d0 = 0;
        if ((mips_r4 & 0xff) != 1 && (v3 = g_800268dc & 0x10) != 0) CD_cw(1, 0, 0, 0) /* arguments inferred */;
        if (mips_r5 == 0 || (v4 = *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd97b8)) == 0 || CD_cw(2, mips_r5, mips_r6, 0) /* arguments inferred */ == 0) {
            g_800268d0 = v1;
            if (CD_cw(mips_r4 & 0xff, mips_r5, mips_r6, 0) /* arguments inferred */ == 0) return 1;
        }
        uint32_t v5 = v2 - 1;
        if (v2 == 0) break;
        v2 = v5;
    }
    g_800268d0 = v1;
    return 0;
}

/* === 0x80019174 CdControlF [status=complete, insns=77/77, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t CdControlF(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_800268dc;
    extern uint32_t g_800268d0;
    uint32_t v3, v4;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    uint32_t v1 = g_800268d0;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v2 = 3;
    while (true) {
        g_800268d0 = 0;
        if ((mips_r4 & 0xff) != 1 && (v3 = g_800268dc & 0x10) != 0) CD_cw(1, 0, 0, 0) /* arguments inferred */;
        if (mips_r5 == 0 || (v4 = *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd97b8)) == 0 || CD_cw(2, mips_r5, 0, 0) /* arguments inferred */ == 0) {
            g_800268d0 = v1;
            if (CD_cw(mips_r4 & 0xff, mips_r5, 0, 1) /* arguments inferred */ == 0) return 1;
        }
        uint32_t v5 = v2 - 1;
        if (v2 == 0) break;
        v2 = v5;
    }
    g_800268d0 = v1;
    return 0;
}

/* === 0x800192a8 CdControlB [status=complete, insns=83/83, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t CdControlB(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint8_t g_800268dc;
    extern uint32_t g_800268d0;
    uint32_t v3, v4, v5;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    uint32_t v1 = g_800268d0;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v2 = 3;
    while (true) {
        g_800268d0 = 0;
        if ((mips_r4 & 0xff) != 1 && (v3 = g_800268dc & 0x10) != 0) CD_cw(1, 0, 0, 0) /* arguments inferred */;
        if (mips_r5 == 0 || (v5 = *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd97b8)) == 0 || CD_cw(2, mips_r5, mips_r6, 0) /* arguments inferred */ == 0) {
            g_800268d0 = v1;
            if (CD_cw(mips_r4 & 0xff, mips_r5, mips_r6, 0) /* arguments inferred */ == 0) {
                v4 = 0;
                break;
            }
        }
        uint32_t v6 = v2 - 1;
        if (v2 == 0) {
            g_800268d0 = v1;
            v4 = 0xffffffff;
            break;
        }
        v2 = v6;
    }
    if (v4 != 0) return 0;
    uint32_t v7 = CD_sync(0, mips_r6) /* arguments inferred */ ^ 2;
    return (((v7 ^ 0xffffffff) & 1) | ((v7 ^ 1 ^ 0xffffffff) & (v7 - 1))) >> 0x1f;
}

/* === 0x800193f4 CdMix [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdMix() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    CD_vol(/* unknown arguments */);
    return 1;
}

/* === 0x80019414 CdGetSector [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdGetSector() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = CD_getsector(/* unknown arguments */);
    return (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
}

/* === 0x80019434 CdGetSector2 [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdGetSector2() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = CD_getsector2(/* unknown arguments */);
    return (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
}

/* === 0x80019454 CdDataCallback [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdDataCallback(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(3, mips_r4) /* arguments inferred */;
}

/* === 0x80019478 CdDataSync [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t CdDataSync() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return CD_datasync(/* unknown arguments */);
}

/* === 0x80019498 CdIntToPos [status=complete, insns=65/65, opaque=0] === */
uint32_t CdIntToPos(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v1 = (uint32_t)((int32_t)(((uint64_t)(int32_t)(mips_r4 + 0x96) * 0x1b4e81b5) >> 0x20) >> 3) - (uint32_t)((int32_t)(mips_r4 + 0x96) >> 31);
    uint32_t v2 = (v1 << 2) + v1;
    uint32_t v3 = mips_r4 + 0x96 - ((v2 << 4) - v2);
    uint32_t v4 = (uint32_t)((int32_t)((((int32_t)v1 * 0xffffffff88888889) >> 0x20) + v1) >> 5) - (uint32_t)((int32_t)v1 >> 31);
    uint32_t v5 = v1 - (((v4 << 4) - v4) << 2);
    uint32_t v6 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v3 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)v3 >> 31);
    *(uint8_t*)(mips_r5 + 2) = (v6 << 4) + (v3 - (((v6 << 2) + v6) << 1));
    uint32_t v7 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v5 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)v5 >> 31);
    *(uint8_t*)(mips_r5 + 1) = (v7 << 4) + (v5 - (((v7 << 2) + v7) << 1));
    uint32_t v8 = (uint32_t)((int32_t)(((uint64_t)(int32_t)v4 * 0x66666667) >> 0x20) >> 2) - (uint32_t)((int32_t)v4 >> 31);
    uint8_t v9 = (v8 << 4) + (v4 - (((v8 << 2) + v8) << 1));
    *(uint8_t*)mips_r5 = v9;
    return mips_r5;
}

/* === 0x8001959c CdPosToInt [status=complete, insns=32/32, opaque=0] === */
uint32_t CdPosToInt(uint32_t mips_r4) {
    uint32_t v1 = *(uint8_t*)mips_r4;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 1);
    uint32_t v3 = ((((v1 >> 4) << 2) + (v1 >> 4)) << 1) + (v1 & 0xf);
    uint32_t v4 = (((v3 << 4) - v3) << 2) + (((((v2 >> 4) << 2) + (v2 >> 4)) << 1) + (v2 & 0xf));
    uint32_t v5 = (v4 << 2) + v4;
    uint32_t v6 = *(uint8_t*)(mips_r4 + 2);
    return ((v5 << 4) - v5 + (((((v6 >> 4) << 2) + (v6 >> 4)) << 1) + (v6 & 0xf))) - 0x96;
}

/* === 0x8001961c sub_8001961c [status=partial, insns=164/164, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8001961c() {
    extern uint8_t g_800268ed;
    extern uint32_t g_80026b94, g_80026ba0, g_80026b98, g_80026b9c, g_800268dc, g_800268e4, g_800268e0;
    extern int32_t g_800268d8;
    uint32_t v9, v12, v13, v15, v17, v18, v19, v20;
    uint32_t v1 = g_80026b94;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint8_t*)v1 = 1;
    uint32_t v2 = g_80026ba0;
    *(uint8_t*)(mips_r29 - 0x20) = *(uint8_t*)v2 & 7;
    if (*(uint8_t*)(mips_r29 - 0x20) == 0) return 0;
    while (true) {
        uint32_t v3 = *(uint8_t*)(mips_r29 - 0x20);
        uint32_t v4 = *(uint8_t*)v2 & 7;
        if (v3 == v4) break;
        *(uint8_t*)(mips_r29 - 0x20) = *(uint8_t*)v2 & 7;
    }
    uint32_t v5 = 0;
    do {
        uint32_t v6 = *(uint8_t*)(g_80026b94) & 0x20;
        uint32_t v7 = mips_r29 - 0x18 + v5;
        if (v6 == 0) break;
        v5 = v5 + 1;
        *(uint8_t*)v7 = *(uint8_t*)(g_80026b98);
        uint32_t v8 = v5 ^ 0x80000000;
        v9 = (((v8 ^ 0xffffffff) & 0x80000008) | ((v8 ^ 0x80000008 ^ 0xffffffff) & (v8 + 0x7ffffff8))) >> 0x1f;
    } while (v9 != 0);
    uint32_t v10 = v5 ^ 0x80000000;
    uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000008) | ((v10 ^ 0x80000008 ^ 0xffffffff) & (v10 + 0x7ffffff8))) >> 0x1f;
    if (v11 != 0) {
        v12 = mips_r29 - 0x18 + v5;
        v13 = v5;
        do {
            *(uint8_t*)v12 = 0;
            v13 = v13 + 1;
            uint32_t v14 = v13 ^ 0x80000000;
            v15 = (((v14 ^ 0xffffffff) & 0x80000008) | ((v14 ^ 0x80000008 ^ 0xffffffff) & (v14 + 0x7ffffff8))) >> 0x1f;
            v12 = mips_r29 - 0x18 + v13;
        } while (v15 != 0);
    }
    *(uint8_t*)(g_80026b94) = 1;
    *(uint8_t*)(g_80026ba0) = 7;
    *(uint8_t*)(g_80026b9c) = 7;
    uint32_t v16 = *(uint8_t*)(mips_r29 - 0x20);
    if (v16 != 3 || (v20 = *(uint32_t*)(((uint32_t)g_800268ed << 2) - 0x7ffd956c)) != 0) {
        v17 = g_800268dc & 0x10;
        if (v17 == 0 && (v18 = *(uint8_t*)(mips_r29 - 0x18) & 0x10) != 0) g_800268e4 = g_800268e4 + 1;
        v19 = *(uint8_t*)(mips_r29 - 0x17);
        g_800268dc = *(uint8_t*)(mips_r29 - 0x18);
        g_800268e0 = v19;
    }
    uint32_t v21 = *(uint8_t*)(mips_r29 - 0x20);
    if (v21 == 5 && g_800268d8 > 0) {
        printf(0x800106ec) /* arguments inferred */;
        if (g_800268d8 > 0) {
            uint32_t v22 = *(uint32_t*)(((uint32_t)g_800268ed << 2) - 0x7ffd970c);
            printf(0x800106f8, v22, g_800268dc, g_800268e0) /* arguments inferred */;
        }
    }
    uint32_t v23 = *(uint8_t*)(mips_r29 - 0x20);
    uint32_t v24 = ((((v23 - 1) ^ 0xffffffff) & 5) | (((v23 - 1) ^ 5 ^ 0xffffffff) & (v23 - 6))) >> 0x1f;
    if (v24 == 0) {
        puts(0x80010714) /* arguments inferred */;
        uint32_t v25 = *(uint8_t*)(mips_r29 - 0x20);
        printf(0x80010728, v25) /* arguments inferred */;
        return 0;
    }
    uint32_t v26 = *(uint32_t*)(((v23 - 1) << 2) - 0x7ffef8cc);
    __jump_indirect(v26);
}

/* === 0x80019b78 CD_sync [status=partial, insns=158/160, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t CD_sync(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_800268ed;
    extern uint32_t g_80039ec0, g_80039ec4, g_80039ec8, g_80026b94, g_800268d4, g_800268d0;
    uint8_t v25;
    uint32_t v17, v26, v28, v31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    g_80039ec0 = VSync(0xffffffff) /* arguments inferred */ + 0x3c0;
    g_80039ec4 = 0;
    g_80039ec8 = 0x80010748;
    uint32_t v1 = mips_r29 - 0x40;
    uint32_t v2 = mips_r4;
    uint32_t v3 = mips_r5;
    uint32_t v4 = 0x800268f4;
    uint32_t v5 = 0x80026974;
    uint32_t v6 = 2;
    uint32_t v7 = 0x80026bac;
    while (true) {
        uint32_t v8 = VSync(0xffffffff) /* arguments inferred */;
        uint32_t v9 = g_80039ec0 ^ 0x80000000;
        uint32_t v10 = v8 ^ 0x80000000;
        uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
        if (v11 != 0) {
            puts(0x800106c0) /* arguments inferred */;
        L_80019c50:
            uint32_t v12 = g_80039ec8;
            uint32_t v13 = ((uint32_t)*(uint8_t*)v7 << 2) + v5;
            uint32_t v14 = ((uint32_t)g_800268ed << 2) + v4;
            *(uint32_t*)(v1 + 0x10) = *(uint32_t*)(((uint32_t)*(uint8_t*)(v7 + 1) << 2) + v5);
            uint32_t v15 = *(uint32_t*)v14;
            uint32_t v16 = *(uint32_t*)v13;
            printf(0x800106d0, v12, v15, v16) /* arguments inferred */;
            CD_flush(/* unknown arguments */);
            v17 = 0xffffffff;
            goto L_80019cb0;
        }
        uint32_t v18 = g_80039ec4;
        g_80039ec4 = v18 + 1;
        uint32_t v19 = v18 ^ 0x80000000;
        uint32_t v20 = ((v19 & 0x7fc3ffff) | ((v19 ^ 0x803c0000 ^ 0xffffffff) & (0x803c0000 - v19))) >> 0x1f;
        if (v20 == 0) {
            v17 = 0;
            goto L_80019cb0;
        }
        puts(0x800106c0) /* arguments inferred */;
        goto L_80019c50;
    L_80019dc0:
        if (v2 != 0) return 0;
    }
    *(uint8_t*)v7 = v6;
L_80019d94:
    if (v3 == 0) return v31;
    uint32_t v21 = 0x80039ea8;
    uint32_t v22 = 7;
    while (true) {
        uint8_t v23 = *(uint8_t*)v21;
        v21 = v21 + 1;
        uint32_t v24 = v22 - 1;
        *(uint8_t*)v3 = v23;
        v3 = v3 + 1;
        if (v22 == 0) break;
        v22 = v24;
    }
    return v31;
L_80019cb0:
    if (v17 != 0) return 0xffffffff;
    if (CheckCallback(/* unknown arguments */) != 0) {
        v25 = *(uint8_t*)(g_80026b94) & 3;
        while (true) {
            v26 = sub_8001961c(/* unknown arguments */);
            uint32_t v27 = v26 & 4;
            if (v26 == 0) break;
            v28 = v26 & 2;
            if (v27 != 0) {
                uint32_t v29 = g_800268d4;
                if (v29 != 0) {
                    ((uint32_t (*)())v29)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                    v1 = unknown_mips_r29_80019d1c;
                    v2 = unknown_mips_r22_80019d1c;
                    v3 = unknown_mips_r23_80019d1c;
                    v4 = unknown_mips_r30_80019d1c;
                    v5 = unknown_mips_r20_80019d1c;
                    v6 = unknown_mips_r19_80019d1c;
                    v7 = unknown_mips_r18_80019d1c;
                    v25 = unknown_mips_r17_80019d1c;
                    v26 = unknown_mips_r16_80019d1c;
                }
                v28 = v26 & 2;
            }
            if (v28 != 0) {
                uint32_t v30 = g_800268d0;
                if (v30 != 0) {
                    ((uint32_t (*)())v30)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                    v1 = unknown_mips_r29_80019d4c;
                    v2 = unknown_mips_r22_80019d4c;
                    v3 = unknown_mips_r23_80019d4c;
                    v4 = unknown_mips_r30_80019d4c;
                    v5 = unknown_mips_r20_80019d4c;
                    v6 = unknown_mips_r19_80019d4c;
                    v7 = unknown_mips_r18_80019d4c;
                    v25 = unknown_mips_r17_80019d4c;
                }
            }
        }
        *(uint8_t*)(g_80026b94) = v25;
    }
    v31 = *(uint8_t*)v7;
    if (v31 != v6 && v31 != 5) goto L_80019dc0;
    *(uint8_t*)v7 = v6;
    goto L_80019d94;
}

/* === 0x80019df8 CD_ready [status=partial, insns=176/178, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t CD_ready(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint8_t g_800268ed;
    extern uint32_t g_80039ec0, g_80039ec4, g_80039ec8, g_80026b94, g_800268d4, g_800268d0;
    uint8_t v25;
    uint32_t v17, v26, v28, v32;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    g_80039ec0 = VSync(0xffffffff) /* arguments inferred */ + 0x3c0;
    g_80039ec4 = 0;
    g_80039ec8 = 0x80010750;
    uint32_t v1 = mips_r29 - 0x40;
    uint32_t v2 = mips_r4;
    uint32_t v3 = mips_r5;
    uint32_t v4 = 0x800268f4;
    uint32_t v5 = 0x80026974;
    uint32_t v6 = 0x80026bae;
    uint32_t v7 = 0x80026bac;
    while (true) {
        uint32_t v8 = VSync(0xffffffff) /* arguments inferred */;
        uint32_t v9 = g_80039ec0 ^ 0x80000000;
        uint32_t v10 = v8 ^ 0x80000000;
        uint32_t v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
        if (v11 != 0) {
            puts(0x800106c0) /* arguments inferred */;
        L_80019ed0:
            uint32_t v12 = g_80039ec8;
            uint32_t v13 = ((uint32_t)*(uint8_t*)v7 << 2) + v5;
            uint32_t v14 = ((uint32_t)g_800268ed << 2) + v4;
            *(uint32_t*)(v1 + 0x10) = *(uint32_t*)(((uint32_t)*(uint8_t*)(v7 + 1) << 2) + v5);
            uint32_t v15 = *(uint32_t*)v14;
            uint32_t v16 = *(uint32_t*)v13;
            printf(0x800106d0, v12, v15, v16) /* arguments inferred */;
            CD_flush(/* unknown arguments */);
            v17 = 0xffffffff;
            goto L_80019f30;
        }
        uint32_t v18 = g_80039ec4;
        g_80039ec4 = v18 + 1;
        uint32_t v19 = v18 ^ 0x80000000;
        uint32_t v20 = ((v19 & 0x7fc3ffff) | ((v19 ^ 0x803c0000 ^ 0xffffffff) & (0x803c0000 - v19))) >> 0x1f;
        if (v20 == 0) {
            v17 = 0;
            goto L_80019f30;
        }
        puts(0x800106c0) /* arguments inferred */;
        goto L_80019ed0;
    L_8001a088:
        if (v2 != 0) return 0;
    }
    *(uint8_t*)(v7 + 2) = 0;
L_8001a008:
    if (v3 == 0) return v32;
    uint32_t v21 = 0x80039eb8;
    uint32_t v22 = 7;
    while (true) {
        uint8_t v23 = *(uint8_t*)v21;
        v21 = v21 + 1;
        uint32_t v24 = v22 - 1;
        *(uint8_t*)v3 = v23;
        v3 = v3 + 1;
        if (v22 == 0) break;
        v22 = v24;
    }
    return v32;
L_80019f30:
    if (v17 != 0) return 0xffffffff;
    if (CheckCallback(/* unknown arguments */) != 0) {
        v25 = *(uint8_t*)(g_80026b94) & 3;
        while (true) {
            v26 = sub_8001961c(/* unknown arguments */);
            uint32_t v27 = v26 & 4;
            if (v26 == 0) break;
            v28 = v26 & 2;
            if (v27 != 0) {
                uint32_t v29 = g_800268d4;
                if (v29 != 0) {
                    ((uint32_t (*)())v29)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                    v1 = unknown_mips_r29_80019f9c;
                    v2 = unknown_mips_r23_80019f9c;
                    v3 = unknown_mips_r19_80019f9c;
                    v4 = unknown_mips_r30_80019f9c;
                    v5 = unknown_mips_r21_80019f9c;
                    v6 = unknown_mips_r20_80019f9c;
                    v7 = unknown_mips_r18_80019f9c;
                    v25 = unknown_mips_r17_80019f9c;
                    v26 = unknown_mips_r16_80019f9c;
                }
                v28 = v26 & 2;
            }
            if (v28 != 0) {
                uint32_t v30 = g_800268d0;
                if (v30 != 0) {
                    ((uint32_t (*)())v30)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                    v1 = unknown_mips_r29_80019fcc;
                    v2 = unknown_mips_r23_80019fcc;
                    v3 = unknown_mips_r19_80019fcc;
                    v4 = unknown_mips_r30_80019fcc;
                    v5 = unknown_mips_r21_80019fcc;
                    v6 = unknown_mips_r20_80019fcc;
                    v7 = unknown_mips_r18_80019fcc;
                    v25 = unknown_mips_r17_80019fcc;
                }
            }
        }
        *(uint8_t*)(g_80026b94) = v25;
    }
    uint8_t v31 = *(uint8_t*)v6;
    v32 = v31;
    if (v31 != 0) {
        *(uint8_t*)(v7 + 2) = 0;
        goto L_8001a008;
    }
    uint8_t v33 = *(uint8_t*)(v6 - 1);
    v32 = v33;
    if (v33 == 0) goto L_8001a088;
    *(uint8_t*)(v7 + 1) = 0;
    if (v3 == 0) return v32;
    uint32_t v34 = 0x80039eb0;
    uint32_t v35 = 7;
    while (true) {
        uint8_t v36 = *(uint8_t*)v34;
        v34 = v34 + 1;
        uint32_t v37 = v35 - 1;
        *(uint8_t*)v3 = v36;
        v3 = v3 + 1;
        if (v35 == 0) break;
        v35 = v37;
    }
    return v32;
}

/* === 0x8001a0c0 CD_cw [status=partial, insns=257/259, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t CD_cw(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint8_t g_800268ec, g_80026bac, g_80026bad, g_800268ed;
    extern uint32_t g_800268d8, g_80026b94, g_80026b9c, g_80026b98, g_80039ec0, g_80039ec4, g_80039ec8, g_800268d4, g_800268d0;
    uint8_t v36, v42;
    uint32_t v8, v9, v11, v13, v14, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v37, v39, v43, v44;
    uint32_t v1 = g_800268d8;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    if (v3 == 0) {
        uint32_t v4 = *(uint32_t*)(((mips_r4 & 0xff) << 2) - 0x7ffd970c);
        printf(0x8001075c, v4) /* arguments inferred */;
    }
    uint32_t v5 = (mips_r4 & 0xff) << 2;
    uint32_t v6 = v5 - 0x7ffd94ec;
    uint32_t v7 = *(uint32_t*)v6;
    if (v7 != 0 && mips_r5 == 0) {
        if ((int32_t)g_800268d8 <= 0) return 0xfffffffe;
        printf(0x80010764, *(uint32_t*)(v5 - 0x7ffd970c)) /* arguments inferred */;
        return 0xfffffffe;
    }
    CD_sync(0, 0) /* arguments inferred */;
    if ((mips_r4 & 0xff) == 2) {
        v8 = mips_r5;
        v9 = 0;
        do {
            *(uint8_t*)(v9 - 0x7ffd9718) = *(uint8_t*)v8;
            v9 = v9 + 1;
            uint32_t v10 = v9 ^ 0x80000000;
            v11 = (((v10 ^ 0xffffffff) & 0x80000004) | ((v10 ^ 0x80000004 ^ 0xffffffff) & (v10 + 0x7ffffffc))) >> 0x1f;
            v8 = mips_r5 + v9;
        } while (v11 != 0);
    }
    if ((mips_r4 & 0xff) == 0xe) g_800268ec = *(uint8_t*)mips_r5;
    g_80026bac = 0;
    if (*(uint32_t*)(v5 - 0x7ffd95ec) != 0) g_80026bad = 0;
    *(uint8_t*)(g_80026b94) = 0;
    int32_t v12 = *(uint32_t*)v6;
    if (v12 <= 0) {
        v6 = 0x80026bac;
    } else {
        v13 = mips_r5;
        v14 = 0;
        do {
            *(uint8_t*)(g_80026b9c) = *(uint8_t*)v13;
            v14 = v14 + 1;
            uint32_t v15 = v14 ^ 0x80000000;
            uint32_t v16 = *(uint32_t*)v6 ^ 0x80000000;
            v17 = (((v15 ^ 0xffffffff) & v16) | ((v15 ^ v16 ^ 0xffffffff) & (v15 - v16))) >> 0x1f;
            v13 = mips_r5 + v14;
        } while (v17 != 0);
    }
    g_800268ed = mips_r4;
    *(uint8_t*)(g_80026b98) = mips_r4;
    if (mips_r7 != 0) return 0;
    g_80039ec0 = VSync(0xffffffff, v6) /* arguments inferred */ + 0x3c0;
    g_80039ec4 = 0;
    g_80039ec8 = 0x80010774;
    if (g_80026bac != 0) {
        v18 = mips_r6;
    } else {
        v19 = mips_r29 - 0x38;
        v18 = mips_r6;
        v20 = 0x80026bac;
        v21 = 0x800268f4;
        v22 = 0x80026974;
        do {
            uint32_t v23 = VSync(0xffffffff) /* arguments inferred */;
            uint32_t v24 = g_80039ec0 ^ 0x80000000;
            uint32_t v25 = v23 ^ 0x80000000;
            uint32_t v26 = (((v24 ^ 0xffffffff) & v25) | ((v24 ^ v25 ^ 0xffffffff) & (v24 - v25))) >> 0x1f;
            if (v26 != 0) {
                puts(0x800106c0) /* arguments inferred */;
                v27 = g_80039ec8;
                v28 = ((uint32_t)*(uint8_t*)v20 << 2) + v22;
                v29 = ((uint32_t)g_800268ed << 2) + v21;
                *(uint32_t*)(v19 + 0x10) = *(uint32_t*)(((uint32_t)*(uint8_t*)(v20 + 1) << 2) + v22);
                v30 = *(uint32_t*)v29;
                v31 = *(uint32_t*)v28;
                printf(0x800106d0, v27, v30, v31) /* arguments inferred */;
                CD_flush(/* unknown arguments */);
                v32 = 0xffffffff;
            } else {
                uint32_t v33 = g_80039ec4;
                g_80039ec4 = v33 + 1;
                uint32_t v34 = v33 ^ 0x80000000;
                uint32_t v35 = ((v34 & 0x7fc3ffff) | ((v34 ^ 0x803c0000 ^ 0xffffffff) & (0x803c0000 - v34))) >> 0x1f;
                if (v35 == 0) {
                    v32 = 0;
                } else {
                    puts(0x800106c0) /* arguments inferred */;
                    v27 = g_80039ec8;
                    v28 = ((uint32_t)*(uint8_t*)v20 << 2) + v22;
                    v29 = ((uint32_t)g_800268ed << 2) + v21;
                    *(uint32_t*)(v19 + 0x10) = *(uint32_t*)(((uint32_t)*(uint8_t*)(v20 + 1) << 2) + v22);
                    v30 = *(uint32_t*)v29;
                    v31 = *(uint32_t*)v28;
                    printf(0x800106d0, v27, v30, v31) /* arguments inferred */;
                    CD_flush(/* unknown arguments */);
                    v32 = 0xffffffff;
                }
            }
            if (v32 != 0) return 0xffffffff;
            if (CheckCallback(/* unknown arguments */) != 0) {
                v36 = *(uint8_t*)(g_80026b94) & 3;
                while (true) {
                    v37 = sub_8001961c(/* unknown arguments */);
                    uint32_t v38 = v37 & 4;
                    if (v37 == 0) break;
                    v39 = v37 & 2;
                    if (v38 != 0) {
                        uint32_t v40 = g_800268d4;
                        if (v40 != 0) {
                            ((uint32_t (*)())v40)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                            v19 = unknown_mips_r29_8001a3f8;
                            v37 = unknown_mips_r16_8001a3f8;
                            v18 = unknown_mips_r22_8001a3f8;
                            v20 = unknown_mips_r18_8001a3f8;
                            v36 = unknown_mips_r17_8001a3f8;
                            v21 = unknown_mips_r21_8001a3f8;
                            v22 = unknown_mips_r19_8001a3f8;
                        }
                        v39 = v37 & 2;
                    }
                    if (v39 != 0) {
                        uint32_t v41 = g_800268d0;
                        if (v41 != 0) {
                            ((uint32_t (*)())v41)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                            v19 = unknown_mips_r29_8001a428;
                            v18 = unknown_mips_r22_8001a428;
                            v20 = unknown_mips_r18_8001a428;
                            v36 = unknown_mips_r17_8001a428;
                            v21 = unknown_mips_r21_8001a428;
                            v22 = unknown_mips_r19_8001a428;
                        }
                    }
                }
                *(uint8_t*)(g_80026b94) = v36;
            }
            v42 = *(uint8_t*)v20;
        } while (v42 == 0);
    }
    if (v18 != 0) {
        v43 = 0x80039ea8;
        v44 = 7;
        while (true) {
            uint8_t v45 = *(uint8_t*)v43;
            v43 = v43 + 1;
            uint32_t v46 = v44 - 1;
            *(uint8_t*)v18 = v45;
            v18 = v18 + 1;
            if (v44 == 0) break;
            v44 = v46;
        }
    }
    uint32_t v47 = g_80026bac;
    if (v47 != 5) return 0;
    return 0xffffffff;
}

/* === 0x8001a4cc CD_vol [status=complete, insns=34/34, opaque=0] === */
uint32_t CD_vol(uint32_t mips_r4) {
    extern uint32_t g_80026b94, g_80026b9c, g_80026ba0, g_80026b98;
    *(uint8_t*)(g_80026b94) = 2;
    *(uint8_t*)(g_80026b9c) = *(uint8_t*)mips_r4;
    *(uint8_t*)(g_80026ba0) = *(uint8_t*)(mips_r4 + 1);
    *(uint8_t*)(g_80026b94) = 3;
    *(uint8_t*)(g_80026b98) = *(uint8_t*)(mips_r4 + 2);
    *(uint8_t*)(g_80026b9c) = *(uint8_t*)(mips_r4 + 3);
    *(uint8_t*)(g_80026ba0) = 0x20;
    return 0;
}

/* === 0x8001a554 CD_flush [status=complete, insns=53/53, opaque=0] === */
uint32_t CD_flush() {
    extern uint8_t g_80026bae, g_80026bad, g_80026bac;
    extern uint32_t g_80026b94, g_80026ba0, g_80026b9c, g_80026ba4;
    uint32_t v2;
    *(uint8_t*)(g_80026b94) = 1;
    uint32_t v1 = *(uint8_t*)(g_80026ba0) & 7;
    if (v1 != 0) {
        do {
            *(uint8_t*)(g_80026b94) = 1;
            *(uint8_t*)(g_80026ba0) = 7;
            *(uint8_t*)(g_80026b9c) = 7;
            v2 = *(uint8_t*)(g_80026ba0) & 7;
        } while (v2 != 0);
    }
    g_80026bae = 0;
    g_80026bad = g_80026bae;
    g_80026bac = 2;
    *(uint8_t*)(g_80026b94) = 0;
    *(uint8_t*)(g_80026ba0) = 0;
    *(uint32_t*)(g_80026ba4) = 0x1325;
    return 0x1325;
}

/* === 0x8001a628 CD_initvol [status=complete, insns=60/60, opaque=0] === */
uint32_t CD_initvol() {
    extern uint32_t g_80026ba8, g_80026b94, g_80026b9c, g_80026ba0, g_80026b98;
    uint16_t v3;
    uint32_t v1 = g_80026ba8;
    uint16_t v2 = *(uint16_t*)(v1 + 0x1b8);
    if (v2 == 0 && (v3 = *(uint16_t*)(v1 + 0x1ba)) == 0) {
        *(uint16_t*)(v1 + 0x180) = 0x3fff;
        *(uint16_t*)(v1 + 0x182) = 0x3fff;
        v1 = g_80026ba8;
    }
    *(uint16_t*)(v1 + 0x1b0) = 0x3fff;
    *(uint16_t*)(v1 + 0x1b2) = 0x3fff;
    *(uint16_t*)(v1 + 0x1aa) = 0xc001;
    *(uint8_t*)(mips_r29 - 6) = *(uint8_t*)(mips_r29 - 8) = 0x80;
    *(uint8_t*)(mips_r29 - 5) = *(uint8_t*)(mips_r29 - 7) = 0;
    *(uint8_t*)(g_80026b94) = 2;
    *(uint8_t*)(g_80026b9c) = *(uint8_t*)(mips_r29 - 8);
    *(uint8_t*)(g_80026ba0) = *(uint8_t*)(mips_r29 - 7);
    *(uint8_t*)(g_80026b94) = 3;
    *(uint8_t*)(g_80026b98) = *(uint8_t*)(mips_r29 - 6);
    *(uint8_t*)(g_80026b9c) = *(uint8_t*)(mips_r29 - 5);
    *(uint8_t*)(g_80026ba0) = 0x20;
    return 0;
}

/* === 0x8001a718 CD_initintr [status=complete, insns=19/19, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t CD_initintr() {
    extern uint32_t g_800268d4, g_800268d0, g_800268e0, g_800268dc;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_800268d4 = 0;
    g_800268d0 = 0;
    g_800268e0 = 0;
    g_800268dc = 0;
    ResetCallback(/* unknown arguments */);
    return InterruptCallback(2, 0x8001aca4) /* arguments inferred */;
}

/* === 0x8001a764 CD_init [status=complete, insns=120/120, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t CD_init() {
    extern uint8_t g_800268ed, g_800268ec, g_80026bae, g_80026bad, g_80026bac;
    extern uint32_t g_800268d4, g_800268d0, g_800268e0, g_800268dc, g_80026b94, g_80026ba0, g_80026b9c, g_80026ba4;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    puts(0x800107b4) /* arguments inferred */;
    printf(0x800107c0, 0x80026bb0) /* arguments inferred */;
    g_800268ed = 0;
    g_800268ec = 0;
    g_800268d4 = 0;
    g_800268d0 = 0;
    g_800268e0 = 0;
    g_800268dc = 0;
    ResetCallback(/* unknown arguments */);
    InterruptCallback(2, 0x8001aca4) /* arguments inferred */;
    *(uint8_t*)(g_80026b94) = 1;
    uint32_t v1 = *(uint8_t*)(g_80026ba0) & 7;
    if (v1 != 0) {
        do {
            *(uint8_t*)(g_80026b94) = 1;
            *(uint8_t*)(g_80026ba0) = 7;
            *(uint8_t*)(g_80026b9c) = 7;
            v2 = *(uint8_t*)(g_80026ba0) & 7;
        } while (v2 != 0);
    }
    g_80026bae = 0;
    g_80026bad = g_80026bae;
    g_80026bac = 2;
    *(uint8_t*)(g_80026b94) = 0;
    *(uint8_t*)(g_80026ba0) = 0;
    *(uint32_t*)(g_80026ba4) = 0x1325;
    CD_cw(1, 0, 0, 0) /* arguments inferred */;
    uint32_t v3 = g_800268dc & 0x10;
    if (v3 != 0) CD_cw(1, 0, 0, 0) /* arguments inferred */;
    if (CD_cw(0xa, 0, 0, 0) /* arguments inferred */ != 0) return 0xffffffff;
    if (CD_cw(0xc, 0, 0, 0) /* arguments inferred */ != 0) return 0xffffffff;
    if (CD_sync(0, 0) /* arguments inferred */ != 2) return 0xffffffff;
    return 0;
}

/* === 0x8001a944 CD_datasync [status=complete, insns=90/90, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t CD_datasync(uint32_t mips_r4) {
    extern uint8_t g_80026bac, g_80026bad, g_800268ed;
    extern uint32_t g_80039ec0, g_80039ec4, g_80039ec8, g_80026bd8;
    uint32_t v5, v6, v7, v8, v13;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    g_80039ec0 = VSync(0xffffffff) /* arguments inferred */ + 0x3c0;
    g_80039ec4 = 0;
    g_80039ec8 = 0x800107cc;
    while (true) {
        uint32_t v1 = VSync(0xffffffff) /* arguments inferred */;
        uint32_t v2 = g_80039ec0 ^ 0x80000000;
        uint32_t v3 = v1 ^ 0x80000000;
        uint32_t v4 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
        if (v4 != 0) {
            puts(0x800106c0) /* arguments inferred */;
            v5 = *(uint32_t*)(((uint32_t)g_80026bad << 2) - 0x7ffd968c);
            *(uint32_t*)(mips_r29 - 0x20) = v5;
            v6 = *(uint32_t*)(((uint32_t)g_800268ed << 2) - 0x7ffd970c);
            v7 = *(uint32_t*)(((uint32_t)g_80026bac << 2) - 0x7ffd968c);
            printf(0x800106d0, g_80039ec8, v6, v7, /*?*/ v5) /* arguments inferred */;
            CD_flush(/* unknown arguments */);
            v8 = 0xffffffff;
        } else {
            uint32_t v9 = g_80039ec4;
            uint32_t v10 = v9 ^ 0x80000000;
            uint32_t v11 = ((v10 & 0x7fc3ffff) | ((v10 ^ 0x803c0000 ^ 0xffffffff) & (0x803c0000 - v10))) >> 0x1f;
            g_80039ec4 = v9 + 1;
            if (v11 == 0) {
                v8 = 0;
            } else {
                puts(0x800106c0) /* arguments inferred */;
                v5 = *(uint32_t*)(((uint32_t)g_80026bad << 2) - 0x7ffd968c);
                *(uint32_t*)(mips_r29 - 0x20) = v5;
                v6 = *(uint32_t*)(((uint32_t)g_800268ed << 2) - 0x7ffd970c);
                v7 = *(uint32_t*)(((uint32_t)g_80026bac << 2) - 0x7ffd968c);
                printf(0x800106d0, g_80039ec8, v6, v7, /*?*/ v5) /* arguments inferred */;
                CD_flush(/* unknown arguments */);
                v8 = 0xffffffff;
            }
        }
        if (v8 != 0) return 0xffffffff;
        uint32_t v12 = *(uint32_t*)(g_80026bd8) & 0x1000000;
        if (v12 == 0) return 0;
        if (mips_r4 != 0) {
            v13 = 1;
            break;
        }
    }
    return v13;
}

/* === 0x8001aaac CD_getsector [status=complete, insns=64/64, opaque=0] === */
uint32_t CD_getsector(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026b94, g_80026ba0, g_80026bc8, g_80026ba4, g_80026bcc, g_80026bd0, g_80026bd4, g_80026bd8;
    uint32_t v2, v5;
    *(uint8_t*)(g_80026b94) = 0;
    *(uint8_t*)(g_80026ba0) = 0x80;
    *(uint32_t*)(g_80026bc8) = 0x20943;
    *(uint32_t*)(g_80026ba4) = 0x1323;
    *(uint32_t*)(g_80026bcc) = *(uint32_t*)(g_80026bcc) | 0x8000;
    *(uint32_t*)(g_80026bd0) = mips_r4;
    *(uint32_t*)(g_80026bd4) = mips_r5 | 0x10000;
    uint32_t v1 = g_80026b94;
    do {
        v2 = *(uint8_t*)v1 & 0x40;
    } while (v2 == 0);
    *(uint32_t*)(g_80026bd8) = 0x11000000;
    uint32_t v3 = g_80026bd8;
    uint32_t v4 = *(uint32_t*)v3 & 0x1000000;
    if (v4 != 0) {
        do {
            v5 = *(uint32_t*)v3 & 0x1000000;
        } while (v5 != 0);
    }
    *(uint32_t*)(g_80026ba4) = 0x1325;
    return 0;
}

/* === 0x8001abac CD_getsector2 [status=complete, insns=59/59, opaque=0] === */
uint32_t CD_getsector2(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026b94, g_80026ba0, g_80026bc8, g_80026ba4, g_80026bcc, g_80026bd0, g_80026bd4, g_80026bd8;
    uint32_t v3;
    *(uint8_t*)(g_80026b94) = 0;
    *(uint8_t*)(g_80026ba0) = 0x80;
    *(uint32_t*)(g_80026bc8) = 0x21020843;
    *(uint32_t*)(g_80026ba4) = 0x1325;
    *(uint32_t*)(g_80026bcc) = *(uint32_t*)(g_80026bcc) | 0x8000;
    *(uint32_t*)(g_80026bd0) = mips_r4;
    *(uint32_t*)(g_80026bd4) = mips_r5 | 0x10000;
    uint32_t v1 = g_80026b94;
    uint32_t v2 = *(uint8_t*)v1 & 0x40;
    if (v2 == 0) {
        do {
            v3 = *(uint8_t*)v1 & 0x40;
        } while (v3 == 0);
    }
    *(uint32_t*)(g_80026bd8) = 0x11400100;
    *(uint32_t*)(mips_r29 - 8) = *(uint32_t*)(g_80026bd8);
    return 0;
}

/* === 0x8001ac98 CD_set_test_parmnum [status=complete, insns=3/3, opaque=0] === */
void CD_set_test_parmnum(uint32_t mips_r4) {
    extern uint32_t g_80026b78;
    g_80026b78 = mips_r4;
}

/* === 0x8001aca4 sub_8001aca4 [status=partial, insns=52/54, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001aca4() {
    extern uint32_t g_80026b94, g_800268d4, g_800268d0;
    uint32_t v3, v6;
    uint32_t v1 = g_80026b94;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint8_t v2 = *(uint8_t*)v1 & 3;
    while (true) {
        v3 = sub_8001961c(/* unknown arguments */);
        uint32_t v4 = v3 & 4;
        if (v3 == 0) {
            uint32_t v5 = g_80026b94;
            *(uint8_t*)v5 = v2;
            return v5;
        }
        v6 = v3 & 2;
        if (v4 != 0) {
            uint32_t v7 = g_800268d4;
            if (v7 != 0) {
                ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                v2 = unknown_mips_r18_8001ad14;
                v3 = unknown_mips_r16_8001ad14;
            }
            v6 = v3 & 2;
        }
        if (v6 != 0) {
            uint32_t v8 = g_800268d0;
            if (v8 != 0) {
                ((uint32_t (*)())v8)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                v2 = unknown_mips_r18_8001ad44;
            }
        }
    }
}

/* === 0x8001ad7c CdSearchFile [status=complete, insns=182/182, opaque=0] === */
// assumes: mips_o32 at 9 calls with inferred arguments
uint32_t CdSearchFile(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026bec, g_800268e4, g_800268d8;
    uint32_t v7, v8, v9, v11, v14, v18, v19, v22, v23, v24, v25, v34;
    uint32_t v1 = g_80026bec;
    uint32_t v2 = g_800268e4;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    if (v1 != v2) {
        if (sub_8001b074(/* unknown arguments */) == 0) return 0;
        g_80026bec = g_800268e4;
    }
    uint32_t v3 = (int8_t)*(uint8_t*)mips_r5;
    if (v3 != 0x5c) return 0;
    *(uint8_t*)(mips_r29 - 0x40) = 0;
    uint32_t v4 = 1;
    uint32_t v5 = 0;
    uint32_t v6 = mips_r5;
    while (true) {
        v7 = (int8_t)*(uint8_t*)v6;
        v8 = *(uint8_t*)v6;
        if (v7 != 0x5c) {
            v9 = mips_r29 - 0x40;
            while (true) {
                uint32_t v10 = v5 ^ 0x80000000;
                v11 = (((v10 ^ 0xffffffff) & 0x80000008) | ((v10 ^ 0x80000008 ^ 0xffffffff) & (v10 + 0x7ffffff8))) >> 0x1f;
                if (v8 == 0) break;
                v6 = v6 + 1;
                *(uint8_t*)v9 = v8;
                uint32_t v12 = (int8_t)*(uint8_t*)v6;
                v8 = *(uint8_t*)v6;
                v9 = v9 + 1;
                if (v12 == 0x5c) {
                    v7 = (int8_t)*(uint8_t*)v6;
                    goto L_8001ae50;
                }
            }
            break;
        }
        v9 = mips_r29 - 0x40;
    L_8001ae50:
        uint32_t v13 = v5 ^ 0x80000000;
        v11 = (((v13 ^ 0xffffffff) & 0x80000008) | ((v13 ^ 0x80000008 ^ 0xffffffff) & (v13 + 0x7ffffff8))) >> 0x1f;
        if (v7 == 0) break;
        v6 = v6 + 1;
        *(uint8_t*)v9 = 0;
        v4 = sub_8001b338(v4, mips_r29 - 0x40) /* arguments inferred */;
        if (v4 == 0xffffffff) {
            *(uint8_t*)(mips_r29 - 0x40) = 0;
            v14 = v5 ^ 0x80000000;
            v11 = (((v14 ^ 0xffffffff) & 0x80000008) | ((v14 ^ 0x80000008 ^ 0xffffffff) & (v14 + 0x7ffffff8))) >> 0x1f;
            break;
        }
        v5 = v5 + 1;
        uint32_t v15 = v5 ^ 0x80000000;
        uint32_t v16 = (((v15 ^ 0xffffffff) & 0x80000008) | ((v15 ^ 0x80000008 ^ 0xffffffff) & (v15 + 0x7ffffff8))) >> 0x1f;
        if (v16 == 0) {
            v14 = v5 ^ 0x80000000;
            v11 = (((v14 ^ 0xffffffff) & 0x80000008) | ((v14 ^ 0x80000008 ^ 0xffffffff) & (v14 + 0x7ffffff8))) >> 0x1f;
            break;
        }
    }
    if (v11 == 0) {
        if ((int32_t)g_800268d8 <= 0) return 0;
        printf(0x800107e4, mips_r5, v5) /* arguments inferred */;
        return 0;
    }
    uint32_t v17 = (int8_t)*(uint8_t*)(mips_r29 - 0x40);
    if (v17 == 0) {
        if ((int32_t)g_800268d8 <= 0) return 0;
        v18 = 0x80010800;
        v19 = mips_r5;
    } else {
        *(uint8_t*)v9 = 0;
        if (sub_8001b3dc(v4) /* arguments inferred */ == 0) {
            if ((int32_t)g_800268d8 <= 0) return 0;
            printf(0x80010818) /* arguments inferred */;
            return 0;
        }
        uint32_t v20 = g_800268d8 ^ 0x80000000;
        uint32_t v21 = (((v20 ^ 0xffffffff) & 0x80000002) | ((v20 ^ 0x80000002 ^ 0xffffffff) & (v20 + 0x7ffffffe))) >> 0x1f;
        if (v21 == 0) printf(0x80010834, mips_r29 - 0x40) /* arguments inferred */;
        v22 = 0x80039ee8;
        v23 = 0;
        v24 = 0;
        v25 = 0x80039ee0;
        do {
            uint32_t v26 = (int8_t)*(uint8_t*)(v24 - 0x7ffc6118);
            if (v26 == 0) break;
            if (sub_8001b054(v22, mips_r29 - 0x40) /* arguments inferred */ != 0) {
                uint32_t v27 = g_800268d8 ^ 0x80000000;
                uint32_t v28 = (((v27 ^ 0xffffffff) & 0x80000002) | ((v27 ^ 0x80000002 ^ 0xffffffff) & (v27 + 0x7ffffffe))) >> 0x1f;
                if (v28 == 0) printf(0x80010854, mips_r29 - 0x40) /* arguments inferred */;
                uint32_t v29 = *(uint32_t*)(v25 + 4);
                uint32_t v30 = *(uint32_t*)(v25 + 8);
                uint32_t v31 = *(uint32_t*)(v25 + 0xc);
                *(uint32_t*)mips_r4 = *(uint32_t*)v25;
                *(uint32_t*)(mips_r4 + 4) = v29;
                *(uint32_t*)(mips_r4 + 8) = v30;
                *(uint32_t*)(mips_r4 + 0xc) = v31;
                uint32_t v32 = *(uint32_t*)(v25 + 0x14);
                *(uint32_t*)(mips_r4 + 0x10) = *(uint32_t*)(v25 + 0x10);
                *(uint32_t*)(mips_r4 + 0x14) = v32;
                return v25;
            }
            v25 = v25 + 0x18;
            v22 = v22 + 0x18;
            v23 = v23 + 1;
            uint32_t v33 = v23 ^ 0x80000000;
            v34 = (((v33 ^ 0xffffffff) & 0x80000040) | ((v33 ^ 0x80000040 ^ 0xffffffff) & (v33 + 0x7fffffc0))) >> 0x1f;
            v24 = v24 + 0x18;
        } while (v34 != 0);
        if ((int32_t)g_800268d8 <= 0) return 0;
        v18 = 0x80010860;
        v19 = mips_r29 - 0x40;
    }
    printf(v18, v19) /* arguments inferred */;
    return 0;
}

/* === 0x8001b054 sub_8001b054 [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001b054(uint32_t mips_r4, uint32_t mips_r5) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    uint32_t v1 = strncmp(mips_r4, mips_r5, 0xc) /* arguments inferred */;
    return (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
}

/* === 0x8001b074 sub_8001b074 [status=partial, insns=169/177, opaque=8] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t sub_8001b074() {
    extern uint32_t g_800268d8, g_80026be8;
    uint32_t v4, v5, v6, v7, v8;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    if (sub_8001b678(1, 0x10, 0x8003bae0) /* arguments inferred */ != 1) {
        if ((int32_t)g_800268d8 <= 0) return 0;
        printf(0x80010870) /* arguments inferred */;
        return 0;
    }
    if (strncmp(0x8003bae1, 0x8001089c, 5) /* arguments inferred */ != 0) {
        if ((int32_t)g_800268d8 <= 0) return 0;
        printf(0x800108a4) /* arguments inferred */;
        return 0;
    }
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    if (sub_8001b678(1, *(uint32_t*)(unknown_mips_r29_8001b138 + 0x18)) /* arguments inferred */ != unknown_mips_r17_8001b138) {
        if ((int32_t)g_800268d8 <= 0) return 0;
        printf(0x800108d4, *(uint32_t*)(unknown_mips_r29_8001b138 + 0x18)) /* arguments inferred */;
        return 0;
    }
    uint32_t v1 = g_800268d8 ^ 0x80000000;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x80000002) | ((v1 ^ 0x80000002 ^ 0xffffffff) & (v1 + 0x7ffffffe))) >> 0x1f;
    if (v2 == 0) printf(0x800108f8) /* arguments inferred */;
    uint32_t v3 = (((unknown_mips_r16_8001b138 ^ 0xffffffff) & (unknown_mips_r16_8001b138 + 0x800)) | ((unknown_mips_r16_8001b138 ^ (unknown_mips_r16_8001b138 + 0x800) ^ 0xffffffff) & (unknown_mips_r16_8001b138 - (unknown_mips_r16_8001b138 + 0x800)))) >> 0x1f;
    if (v3 == 0) {
        v4 = 0;
        v5 = v4 ^ 0x80000000;
        v6 = (((v5 ^ 0xffffffff) & 0x80000080) | ((v5 ^ 0x80000080 ^ 0xffffffff) & (v5 + 0x7fffff80))) >> 0x1f;
        v7 = v4 << 1;
        if (v6 != 0) *(uint32_t*)(((((v7 + v4) << 2) - v4) << 2) - 0x7ffc5b1c) = 0;
    } else {
        v8 = unknown_mips_r16_8001b138;
        v4 = 0;
        while (true) {
            uint8_t v9 = *(uint8_t*)v8;
            if (v9 == 0) {
                v5 = v4 ^ 0x80000000;
                v6 = (((v5 ^ 0xffffffff) & 0x80000080) | ((v5 ^ 0x80000080 ^ 0xffffffff) & (v5 + 0x7fffff80))) >> 0x1f;
                v7 = v4 << 1;
                if (v6 == 0) break;
                *(uint32_t*)(((((v7 + v4) << 2) - v4) << 2) - 0x7ffc5b1c) = 0;
                break;
            }
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            uint32_t v10 = unknown_mips_r16_8001b1f8 + unknown_mips_r22_8001b1f8;
            v4 = unknown_mips_r7_8001b1f8 + 1;
            uint32_t v11 = *(uint8_t*)(unknown_mips_r17_8001b1f8 + 6);
            *(uint32_t*)(unknown_mips_r16_8001b1f8 - 0x7ffc5b20) = v4;
            *(uint32_t*)(unknown_mips_r16_8001b1f8 - 0x7ffc5b1c) = v11;
            uint32_t v12 = *(uint8_t*)unknown_mips_r17_8001b1f8;
            memcpy(v10, unknown_mips_r17_8001b1f8 + 8, v12) /* arguments inferred */;
            *(uint8_t*)(v10 + *(uint8_t*)unknown_mips_r17_8001b1f8) = 0;
            uint32_t v13 = *(uint8_t*)unknown_mips_r17_8001b1f8;
            uint32_t v14 = g_800268d8 ^ 0x80000000;
            uint32_t v15 = (((v14 ^ 0xffffffff) & 0x80000002) | ((v14 ^ 0x80000002 ^ 0xffffffff) & (v14 + 0x7ffffffe))) >> 0x1f;
            v8 = unknown_mips_r17_8001b1f8 + (v13 + ((v13 & 1) + 8));
            if (v15 == 0) {
                uint32_t v16 = *(uint32_t*)(unknown_mips_r16_8001b1f8 - 0x7ffc5b18);
                uint32_t v17 = *(uint32_t*)(unknown_mips_r16_8001b1f8 - 0x7ffc5b20);
                uint32_t v18 = *(uint32_t*)(unknown_mips_r16_8001b1f8 - 0x7ffc5b1c);
                *(uint32_t*)(unknown_mips_r29_8001b1f8 + 0x10) = v10;
                printf(0x80010918, v16, v17, v18) /* arguments inferred */;
            }
            uint32_t v19 = v4 ^ 0x80000000;
            uint32_t v20 = (((v19 ^ 0xffffffff) & 0x80000080) | ((v19 ^ 0x80000080 ^ 0xffffffff) & (v19 + 0x7fffff80))) >> 0x1f;
            uint32_t v21 = (((v8 ^ 0xffffffff) & unknown_mips_r21_8001b1f8) | ((v8 ^ unknown_mips_r21_8001b1f8 ^ 0xffffffff) & (v8 - unknown_mips_r21_8001b1f8))) >> 0x1f;
            if (v20 == 0) break;
            if (v21 == 0) {
                v5 = v4 ^ 0x80000000;
                v6 = (((v5 ^ 0xffffffff) & 0x80000080) | ((v5 ^ 0x80000080 ^ 0xffffffff) & (v5 + 0x7fffff80))) >> 0x1f;
                v7 = v4 << 1;
                if (v6 == 0) break;
                *(uint32_t*)(((((v7 + v4) << 2) - v4) << 2) - 0x7ffc5b1c) = 0;
                break;
            }
        }
    }
    g_80026be8 = 0;
    uint32_t v22 = g_800268d8 ^ 0x80000000;
    uint32_t v23 = (((v22 ^ 0xffffffff) & 0x80000002) | ((v22 ^ 0x80000002 ^ 0xffffffff) & (v22 + 0x7ffffffe))) >> 0x1f;
    if (v23 != 0) return 1;
    printf(0x8001092c, v4) /* arguments inferred */;
    return 1;
}

/* === 0x8001b338 sub_8001b338 [status=complete, insns=41/41, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001b338(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = 0;
    uint32_t v2 = 0x8003a4ec;
    uint32_t v3 = 0;
    do {
        uint32_t v4 = *(uint32_t*)(v3 - 0x7ffc5b1c);
        if (v4 == 0) break;
        if (v4 != mips_r4) {
            v2 = v2 + 0x2c;
        } else {
            uint32_t v5 = strcmp(mips_r5, v2) /* arguments inferred */;
            v2 = v2 + 0x2c;
            if (v5 == 0) return v1 + 1;
        }
        v1 = v1 + 1;
        uint32_t v6 = v1 ^ 0x80000000;
        v7 = (((v6 ^ 0xffffffff) & 0x80000080) | ((v6 ^ 0x80000080 ^ 0xffffffff) & (v6 + 0x7fffff80))) >> 0x1f;
        v3 = v3 + 0x2c;
    } while (v7 != 0);
    return 0xffffffff;
}

/* === 0x8001b3dc sub_8001b3dc [status=partial, insns=159/167, opaque=8] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8001b3dc(uint32_t mips_r4) {
    extern uint8_t g_80010992;
    extern uint16_t g_80010990, g_8001098c;
    extern uint32_t g_80026be8, g_800268d8;
    uint32_t v1 = g_80026be8;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    if (mips_r4 == v1) return 1;
    uint32_t v2 = *(uint32_t*)((((((mips_r4 << 1) + mips_r4) << 2) - mips_r4) << 2) - 0x7ffc5b44);
    if (sub_8001b678(1, v2, 0x8003bae0) /* arguments inferred */ != 1) {
        if ((int32_t)g_800268d8 <= 0) return 0xffffffff;
        printf(0x80010950) /* arguments inferred */;
        return 0xffffffff;
    }
    uint32_t v3 = g_800268d8 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
    if (v4 == 0) printf(0x80010970) /* arguments inferred */;
    uint32_t v5 = mips_r4;
    uint32_t v6 = 0;
    uint32_t v7 = 0x8003bae0;
    while (true) {
        uint8_t v8 = *(uint8_t*)v7;
        if (v8 == 0) break;
        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        CdIntToPos(*(uint32_t*)(unknown_mips_r29_8001b4e0 + 0x18)) /* arguments inferred */;
        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        if (unknown_mips_r18_8001b508 == 0) {
            *(uint16_t*)(unknown_mips_r21_8001b508 + 8) = g_8001098c;
        } else if (unknown_mips_r18_8001b508 == 1) {
            uint8_t v9 = g_80010992;
            *(uint16_t*)(unknown_mips_r21_8001b508 + 0x20) = g_80010990;
            *(uint8_t*)(unknown_mips_r21_8001b508 + 0x22) = v9;
        } else {
            memcpy(/* unknown arguments */);
            *(uint8_t*)(unknown_mips_r19_8001b508 + (uint32_t)*(uint8_t*)(unknown_mips_r16_8001b508 + 0x20)) = 0;
        }
        uint32_t v10 = g_800268d8 ^ 0x80000000;
        uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000002) | ((v10 ^ 0x80000002 ^ 0xffffffff) & (v10 + 0x7ffffffe))) >> 0x1f;
        if (v11 == 0) {
            uint32_t v12 = *(uint8_t*)(unknown_mips_r17_8001b508 - 0x7ffc6120);
            uint32_t v13 = *(uint8_t*)(unknown_mips_r17_8001b508 - 0x7ffc611f);
            uint32_t v14 = *(uint8_t*)(unknown_mips_r17_8001b508 - 0x7ffc611e);
            uint32_t v15 = *(uint32_t*)(unknown_mips_r17_8001b508 - 0x7ffc611c);
            *(uint32_t*)(unknown_mips_r29_8001b508 + 0x14) = unknown_mips_r19_8001b508;
            *(uint32_t*)(unknown_mips_r29_8001b508 + 0x10) = v15;
            printf(0x80010994, v12, v13, v14) /* arguments inferred */;
        }
        v6 = unknown_mips_r18_8001b508 + 1;
        v7 = unknown_mips_r16_8001b508 + (uint32_t)*(uint8_t*)unknown_mips_r16_8001b508;
        uint32_t v16 = v6 ^ 0x80000000;
        uint32_t v17 = (((v16 ^ 0xffffffff) & 0x80000040) | ((v16 ^ 0x80000040 ^ 0xffffffff) & (v16 + 0x7fffffc0))) >> 0x1f;
        if (v17 == 0) {
            v5 = unknown_mips_r22_8001b508;
            break;
        }
        uint32_t v18 = (((v7 ^ 0xffffffff) & 0x8003c2e0) | ((v7 ^ 0x8003c2e0 ^ 0xffffffff) & (v7 + 0x7ffc3d20))) >> 0x1f;
        if (v18 == 0) {
            v5 = unknown_mips_r22_8001b508;
            break;
        }
        v5 = unknown_mips_r22_8001b508;
    }
    g_80026be8 = v5;
    uint32_t v19 = v6 ^ 0x80000000;
    uint32_t v20 = (((v19 ^ 0xffffffff) & 0x80000040) | ((v19 ^ 0x80000040 ^ 0xffffffff) & (v19 + 0x7fffffc0))) >> 0x1f;
    uint32_t v21 = v6 << 1;
    if (v20 != 0) *(uint8_t*)(((v21 + v6) << 3) - 0x7ffc6118) = 0;
    uint32_t v22 = g_800268d8 ^ 0x80000000;
    uint32_t v23 = (((v22 ^ 0xffffffff) & 0x80000002) | ((v22 ^ 0x80000002 ^ 0xffffffff) & (v22 + 0x7ffffffe))) >> 0x1f;
    if (v23 != 0) return 1;
    printf(0x800109b0, v6) /* arguments inferred */;
    return 1;
}

/* === 0x8001b678 sub_8001b678 [status=complete, insns=26/26, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8001b678(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    CdIntToPos(mips_r5, mips_r29 - 0x18) /* arguments inferred */;
    CdControl(2, mips_r29 - 0x18, 0) /* arguments inferred */;
    CdRead(mips_r4, mips_r6, 0x80) /* arguments inferred */;
    uint32_t v1 = CdReadSync(0, 0) /* arguments inferred */;
    return (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
}

/* === 0x8001b6ec sub_8001b6ec [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001b6ec() {
    extern uint32_t g_80026c20, g_80026c1c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = CdSyncCallback(g_80026c20) /* arguments inferred */;
    g_80026c1c = 0;
    return v1;
}

/* === 0x8001b994 sub_8001b994 [status=partial, insns=51/52, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
void sub_8001b994() {
    extern uint32_t g_80026c08, g_80026c00, g_80026c0c, g_80026c18, g_80026c24, g_8002683c, g_80026c28, g_80026838, g_80026c1c;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    g_80026c00 = g_80026c00 + (g_80026c08 << 2);
    g_80026c0c = g_80026c0c - 1;
    g_80026c18 = g_80026c18 + 1;
    if (g_80026c0c != 0) return;
    CdReadyCallback(g_80026c24) /* arguments inferred */;
    bool v1 = g_8002683c & 1;
    if (v1 != 0) CdDataCallback(g_80026c28) /* arguments inferred */;
    CdSyncCallback(0x8001b6ec) /* arguments inferred */;
    CdControlF(9, 0) /* arguments inferred */;
    uint32_t v2 = g_80026838;
    g_80026c1c = 1;
    if (v2 == 0) return;
    ((uint32_t (*)())v2)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001ba64 sub_8001ba64 [status=complete, insns=122/122, opaque=0] === */
// assumes: mips_o32 at 21 calls with inferred arguments
uint32_t sub_8001ba64(uint32_t mips_r4) {
    extern uint32_t g_8002683c, g_80026c14, g_80026c0c, g_80026c04, g_80026c18, g_80026bfc, g_80026c00, g_80026bf8, g_80026c10;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    CdSyncCallback(0) /* arguments inferred */;
    CdReadyCallback(0) /* arguments inferred */;
    bool v1 = g_8002683c & 1;
    if (v1 != 0) CdDataCallback(0) /* arguments inferred */;
    if ((CdStatus(/* unknown arguments */) & 0x10) != 0) {
        if ((VSync(0xffffffff) /* arguments inferred */ & 0x3f) == 0) puts(0x800109ec) /* arguments inferred */;
        CdControlF(1, 0) /* arguments inferred */;
        g_80026c14 = VSync(0xffffffff) /* arguments inferred */;
        g_80026c0c = 0xffffffff;
        return g_80026c0c;
    }
    bool v2 = mips_r4 == 0;
    if (!v2) {
        puts(0x80010a04) /* arguments inferred */;
        CdControl(9, 0, 0) /* arguments inferred */;
        if (CdControl(2, CdLastPos(/* unknown arguments */), 0) /* arguments inferred */ == 0) {
            g_80026c0c = 0xffffffff;
            return g_80026c0c;
        }
    }
    CdFlush(/* unknown arguments */);
    uint32_t v3 = g_80026c04;
    *(uint8_t*)(mips_r29 - 0x18) = v3;
    if ((v3 & 0xff) != CdMode(/* unknown arguments */) || !v2) {
        if (CdControl(0xe, mips_r29 - 0x18, 0) /* arguments inferred */ == 0) {
            g_80026c0c = 0xffffffff;
            return g_80026c0c;
        }
    }
    g_80026c18 = CdPosToInt(CdLastPos(/* unknown arguments */)) /* arguments inferred */;
    CdReadyCallback(0x8001b720) /* arguments inferred */;
    bool v4 = g_8002683c & 1;
    if (v4 != 0) CdDataCallback(0x8001b994) /* arguments inferred */;
    g_80026c00 = g_80026bfc;
    CdControlF(6, 0) /* arguments inferred */;
    g_80026c0c = g_80026bf8;
    g_80026c10 = VSync(0xffffffff) /* arguments inferred */;
    return g_80026c0c;
}

/* === 0x8001bc4c CdReadBreak [status=complete, insns=104/104, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t CdReadBreak() {
    extern uint32_t g_8002683c, g_80026c0c, g_80026c1c, g_80026c20, g_80026c24, g_80026c28;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    bool v1 = g_8002683c & 1;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    if (v1 != 0) CdDataSync(0) /* arguments inferred */;
    g_80026c0c = 0;
    if (g_80026c1c != 0) {
        uint32_t v2 = VSync(0xffffffff) /* arguments inferred */;
        if (g_80026c1c == 0) {
            v3 = 0;
        } else {
            while (true) {
                uint32_t v4 = VSync(0xffffffff) /* arguments inferred */ - v2;
                uint32_t v5 = (((v4 ^ 0xffffffff) & 0x79) | ((v4 ^ 0x79 ^ 0xffffffff) & (v4 - 0x79))) >> 0x1f;
                if (v5 == 0) {
                    CdSyncCallback(g_80026c20) /* arguments inferred */;
                    g_80026c1c = 0;
                    v3 = 0xffffffff;
                    break;
                }
                if (g_80026c1c == 0) {
                    v3 = 0;
                    break;
                }
            }
        }
    } else {
        v3 = 1;
    }
    if (v3 == 0) return v3;
    CdReadyCallback(g_80026c24) /* arguments inferred */;
    bool v6 = g_8002683c & 1;
    if (v6 != 0) CdDataCallback(g_80026c28) /* arguments inferred */;
    CdSyncCallback(0x8001b6ec) /* arguments inferred */;
    CdControlF(9, 0) /* arguments inferred */;
    g_80026c1c = 1;
    v3 = g_80026c1c;
    if (v3 == 0) return v3;
    v3 = VSync(0xffffffff) /* arguments inferred */;
    if (g_80026c1c == 0) return v3;
    while (true) {
        uint32_t v7 = VSync(0xffffffff) /* arguments inferred */ - v3;
        uint32_t v8 = (((v7 ^ 0xffffffff) & 0x79) | ((v7 ^ 0x79 ^ 0xffffffff) & (v7 - 0x79))) >> 0x1f;
        if (v8 == 0) {
            v3 = CdSyncCallback(g_80026c20) /* arguments inferred */;
            g_80026c1c = 0;
            break;
        }
        if (g_80026c1c == 0) {
            v3 = g_80026c1c;
            break;
        }
    }
    return v3;
}

/* === 0x8001bdec CdRead [status=complete, insns=103/103, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t CdRead(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_80026c1c, g_80026c20, g_80026c04, g_80026c08, g_80026bfc, g_80026bf8, g_8002683c, g_80026c24, g_80026c28, g_80026c14;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    if (g_80026c1c != 0) {
        uint32_t v1 = VSync(0xffffffff) /* arguments inferred */;
        while (g_80026c1c != 0) {
            uint32_t v2 = VSync(0xffffffff) /* arguments inferred */ - v1;
            uint32_t v3 = (((v2 ^ 0xffffffff) & 0x79) | ((v2 ^ 0x79 ^ 0xffffffff) & (v2 - 0x79))) >> 0x1f;
            if (v3 == 0) {
                CdSyncCallback(g_80026c20) /* arguments inferred */;
                g_80026c1c = 0;
                break;
            }
        }
    }
    g_80026c04 = mips_r6;
    uint32_t v4 = g_80026c04 & 0x30;
    if (v4 == 0) {
        g_80026c08 = 0x200;
    } else if (v4 == 0x20) {
        g_80026c08 = 0x249;
    } else {
        g_80026c08 = 0x246;
    }
    g_80026c04 = g_80026c04 | 0x20;
    g_80026bfc = mips_r5;
    g_80026bf8 = mips_r4;
    g_80026c20 = CdSyncCallback(0) /* arguments inferred */;
    g_80026c24 = CdReadyCallback(0) /* arguments inferred */;
    bool v5 = g_8002683c & 1;
    if (v5 != 0) {
        g_80026c28 = CdDataCallback(0) /* arguments inferred */;
    }
    g_80026c14 = VSync(0xffffffff) /* arguments inferred */;
    if ((CdStatus(/* unknown arguments */) & 0xe0) != 0) CdControlB(9, 0, 0) /* arguments inferred */;
    uint32_t v6 = sub_8001ba64(0) /* arguments inferred */ ^ 0x80000000;
    return ((v6 & 0x7fffffff) | ((v6 ^ 0x80000000 ^ 0xffffffff) & (0x80000000 - v6))) >> 0x1f;
}

/* === 0x8001bf88 CdReadSync [status=complete, insns=65/65, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t CdReadSync(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026c14, g_80026c0c, g_80026c10, g_80026bf8, g_80026c1c;
    int32_t v5;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    while (true) {
        uint32_t v1 = VSync(0xffffffff) /* arguments inferred */;
        uint32_t v2 = (g_80026c14 + 0x4b0) ^ 0x80000000;
        uint32_t v3 = v1 ^ 0x80000000;
        uint32_t v4 = (((v2 ^ 0xffffffff) & v3) | ((v2 ^ v3 ^ 0xffffffff) & (v2 - v3))) >> 0x1f;
        if (v4 != 0) {
            v5 = 0xffffffff;
        } else if ((int32_t)g_80026c0c < 0) {
            sub_8001ba64(1) /* arguments inferred */;
            v5 = g_80026bf8;
        } else {
            uint32_t v6 = VSync(0xffffffff) /* arguments inferred */;
            uint32_t v7 = (g_80026c10 + 0x3c) ^ 0x80000000;
            uint32_t v8 = v6 ^ 0x80000000;
            uint32_t v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
            if (v9 == 0) {
                v5 = g_80026c0c;
            } else {
                sub_8001ba64(1) /* arguments inferred */;
                v5 = g_80026bf8;
            }
        }
        if (mips_r4 != 0) break;
        if (g_80026c1c != 0 && v5 == 0) continue;
        if (v5 <= 0) break;
    }
    CdReady(1, mips_r5) /* arguments inferred */;
    if (g_80026c1c == 0 || v5 != 0) return v5;
    return 1;
}

/* === 0x8001c08c CdReadCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t CdReadCallback(uint32_t mips_r4) {
    extern uint32_t g_80026838;
    uint32_t v1 = g_80026838;
    g_80026838 = mips_r4;
    return v1;
}

/* === 0x8001c0a0 CdReadMode [status=complete, insns=5/5, opaque=0] === */
uint32_t CdReadMode(uint32_t mips_r4) {
    extern uint32_t g_8002683c;
    uint32_t v1 = g_8002683c;
    g_8002683c = mips_r4;
    return v1;
}

/* === 0x8001c0bc CdRead2 [status=complete, insns=33/33, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t CdRead2(uint32_t mips_r4) {
    extern uint32_t g_80039ed8;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint8_t*)(mips_r29 - 0x10) = mips_r4;
    CdControl(0xe, mips_r29 - 0x10, 0) /* arguments inferred */;
    if ((mips_r4 & 0x100) != 0) {
        if ((mips_r4 & 0x20) == 0) {
            g_80039ed8 = 1;
        } else {
            g_80039ed8 = 0;
        }
        CdDataCallback(0x8001c24c) /* arguments inferred */;
        CdReadyCallback(0x8001c140) /* arguments inferred */;
    }
    return CdControl(0x1b, 0, 0) /* arguments inferred */;
}

/* === 0x8001c140 sub_8001c140 [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001c140() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return StCdInterrupt(/* unknown arguments */);
}

/* === 0x8001c16c StClearRing [status=complete, insns=24/24, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t StClearRing() {
    extern uint16_t g_80039e64;
    extern uint32_t g_80039ea4, g_80039e8c, g_80039e88, g_80039e84, g_80039e7c, g_80039e6c, g_80039e60;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_80039e8c = 0;
    g_80039e88 = 0;
    g_80039e84 = 0;
    g_80039e7c = 0;
    uint32_t v1 = init_ring_status(0, g_80039ea4) /* arguments inferred */;
    g_80039e6c = 0;
    g_80039e64 = 0;
    g_80039e60 = 0;
    return v1;
}

/* === 0x8001c1cc StUnSetRing [status=complete, insns=32/32, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t StUnSetRing() {
    extern uint32_t g_800268f0, g_80026c48, g_80026c54;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    EnterCriticalSection(/* unknown arguments */);
    if (g_800268f0 != 1) {
        CdDataCallback(0) /* arguments inferred */;
        CdReadyCallback(0) /* arguments inferred */;
    } else {
        DsDataCallback(0) /* arguments inferred */;
        DsReadyCallback(0) /* arguments inferred */;
    }
    *(uint8_t*)(g_80026c48) = 0;
    *(uint8_t*)(g_80026c54) = 0;
    return ExitCriticalSection(/* unknown arguments */);
}

/* === 0x8001c24c data_ready_callback [status=partial, insns=30/35, opaque=4] === */
void data_ready_callback() {
    extern uint32_t g_80039e88, g_80039ea0, g_80039e84, g_8003c2f0, g_8003c2e4, g_80039e7c;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(g_80039ea0 + (g_80039e88 << 5)) = 2;
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    uint32_t v1 = g_8003c2f0;
    g_8003c2e4 = *(uint32_t*)(unknown_mips_r3_8001c28c + 8);
    g_80039e88 = g_80039e84;
    if (v1 != 0) ((uint32_t (*)())v1)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
    g_80039e7c = 0;
}

/* === 0x8001c2d8 StGetBackloc [status=complete, insns=22/22, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t StGetBackloc(uint32_t mips_r4) {
    extern uint32_t g_80039ed8, g_8003c2e4;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (g_80039ed8 != 0) return 0xffffffff;
    CdIntToPos(CdPosToInt(0x8003c2e0) /* arguments inferred */ + 1, mips_r4) /* arguments inferred */;
    return g_8003c2e4;
}

/* === 0x8001c33c StSetStream [status=complete, insns=33/33, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t StSetStream(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10) {
    extern uint16_t g_80039e64;
    extern uint32_t g_80039e90, g_8003c2f0, g_80039e68, g_80039e78, g_80039e70, g_80039e60, g_8003c2f4;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint32_t v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v2 = StSetMask(1) /* arguments inferred */;
    g_80039e90 = 0;
    g_8003c2f0 = mips_r7;
    g_80039e68 = mips_r4 & 1;
    g_80039e78 = 0;
    g_80039e70 = 0;
    g_80039e64 = 0;
    g_80039e60 = 0;
    g_8003c2f4 = v1;
    return v2;
}

/* === 0x8001c3cc StFreeRing [status=complete, insns=43/43, opaque=0] === */
uint32_t StFreeRing(uint32_t mips_r4) {
    extern uint32_t g_80039ea4, g_80039ea0, g_80039e8c;
    uint32_t v8, v13;
    int32_t v1 = mips_r4 - (g_80039ea0 + (g_80039ea4 << 5));
    uint32_t v2 = (uint32_t)(v1 >> 2);
    uint32_t v3 = (uint32_t)((int32_t)((((int32_t)v2 * 0xffffffff82082083) >> 0x20) + v2) >> 8) - (uint32_t)(v1 >> 31);
    uint32_t v4 = g_80039ea0 + (v3 << 5);
    uint32_t v5 = (int16_t)*(uint16_t*)v4;
    uint32_t v6 = *(uint16_t*)(v4 + 6);
    if (v5 != 4) return 1;
    uint32_t v7 = (int16_t)v6;
    if ((int32_t)v7 <= 0) {
        v8 = 0;
    } else {
        v8 = 0;
        do {
            uint32_t v9 = v8 + v3;
            v8 = v8 + 1;
            uint32_t v10 = g_80039ea0 + (v9 << 5);
            uint32_t v11 = v8 ^ 0x80000000;
            uint32_t v12 = v7 ^ 0x80000000;
            v13 = (((v11 ^ 0xffffffff) & v12) | ((v11 ^ v12 ^ 0xffffffff) & (v11 - v12))) >> 0x1f;
            *(uint16_t*)v10 = 0;
        } while (v13 != 0);
    }
    g_80039e8c = v8 + v3;
    return 0;
}

/* === 0x8001c47c init_ring_status [status=complete, insns=13/13, opaque=0] === */
void init_ring_status(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80039ea0;
    uint32_t v4;
    if (mips_r5 == 0) return;
    uint32_t v1 = 0;
    do {
        uint32_t v2 = v1 + mips_r4;
        v1 = v1 + 1;
        uint32_t v3 = g_80039ea0 + (v2 << 5);
        v4 = (((v1 ^ 0xffffffff) & mips_r5) | ((v1 ^ mips_r5 ^ 0xffffffff) & (v1 - mips_r5))) >> 0x1f;
        *(uint32_t*)v3 = 0;
    } while (v4 != 0);
}

/* === 0x8001c4bc StGetNext [status=complete, insns=46/46, opaque=0] === */
uint32_t StGetNext(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80039e8c, g_80039ea0, g_80039e94, g_80039ea4;
    uint32_t v1 = g_80039ea0 + (g_80039e8c << 5);
    uint32_t v2 = *(uint16_t*)v1;
    if (v2 == 1) {
        g_80039e8c = 0;
        if (g_80039e94 != 0) *(uint16_t*)v1 = 0;
        v1 = g_80039ea0 + (g_80039e8c << 5);
    }
    uint32_t v3 = *(uint16_t*)v1;
    if (v3 != 2) return 1;
    *(uint16_t*)v1 = 4;
    *(uint32_t*)mips_r4 = g_80039ea0 + (g_80039ea4 << 5) + (((g_80039e8c << 6) - g_80039e8c) << 5);
    *(uint32_t*)mips_r5 = v1;
    return 0;
}

/* === 0x8001c57c StSetMask [status=complete, insns=7/7, opaque=0] === */
void StSetMask(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_80039e98, g_80039e74, g_80039e94;
    g_80039e98 = mips_r4;
    g_80039e74 = mips_r5;
    g_80039e94 = mips_r6;
}

/* === 0x8001c59c StCdInterrupt [status=partial, insns=577/583, opaque=4] === */
// assumes: mips_o32 at 10 calls with inferred arguments
uint32_t StCdInterrupt() {
    extern uint16_t g_80039e64;
    extern uint32_t g_80039e7c, g_80039e68, g_80026cd8, g_80039e90, g_80039e6c, g_80039e80, g_80026d00, g_80039e84, g_80039ea0, g_8003c2f8, g_80026cb8, g_80026cc4, g_80026cc8, g_80026ccc, g_80039ed8, g_80026cc0, g_80026ce8, g_80039e98, g_80039e74, g_80039e78, g_80039e60, g_80039e94, g_80039e88, g_8003c2f4, g_80039ea4, g_80039e9c, g_80039e70;
    uint32_t v2, v5, v8, v15, v22, v34, v35, v36, v40;
    uint32_t v1 = g_80039e7c;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 == 1) return v1;
    if (g_80039e68 != 0 && (v2 = *(uint32_t*)(g_80026cd8) & 0x1000000) != 0) {
        v1 = g_80039e90;
        g_80039e6c = 1;
        if (v1 != 0) {
            v1 = g_80039e80 + 1;
            g_80039e80 = v1;
        }
        g_80026d00 = 1;
        return v1;
    }
    v1 = CdReady(1, mips_r29 - 0x10) /* arguments inferred */;
    if (v1 == 5) return v1;
    *(uint16_t*)(mips_r29 - 0x1e) = *(uint8_t*)(mips_r29 - 0x10);
    *(uint16_t*)(mips_r29 - 0x1c) = *(uint8_t*)(mips_r29 - 0xf);
    uint32_t v3 = *(uint16_t*)(mips_r29 - 0x1e) & 4;
    if (v3 != 0) {
        g_80026d00 = 3;
        return 3;
    }
    uint32_t v4 = g_80039ea0 + (g_80039e84 << 5);
    g_8003c2f8 = v4;
    if (*(uint16_t*)v4 != 0) {
        if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
        g_80026d00 = 4;
        return 4;
    }
    *(uint8_t*)(g_80026cb8) = 0;
    *(uint8_t*)(g_80026cc4) = 0;
    *(uint8_t*)(g_80026cb8) = 0;
    *(uint8_t*)(g_80026cc4) = 0x80;
    *(uint32_t*)(g_80026cc8) = 0x20943;
    *(uint32_t*)(g_80026ccc) = 0x1323;
    if (g_80039ed8 == 0) {
        v5 = 0;
        while (true) {
            uint32_t v6 = v5 + 1;
            *(uint8_t*)(mips_r29 - 0x18 + v5) = *(uint8_t*)(g_80026cc0);
            uint32_t v7 = (((v6 ^ 0xffffffff) & 4) | ((v6 ^ 4 ^ 0xffffffff) & (v5 - 3))) >> 0x1f;
            if (v7 == 0) break;
            v5 = v6;
        }
        v8 = 0;
        while (true) {
            uint32_t v9 = v8 + 1;
            uint32_t v10 = (((v9 ^ 0xffffffff) & 8) | ((v9 ^ 8 ^ 0xffffffff) & (v8 - 7))) >> 0x1f;
            if (v10 == 0) break;
            v8 = v9;
        }
    }
    if (g_80039e90 == 0) {
        uint32_t v11 = g_8003c2f8;
        *(uint32_t*)(mips_r29 - 0x30) = 0x11000000;
        *(uint32_t*)(mips_r29 - 0x2c) = 0;
        *(uint32_t*)(mips_r29 - 0x28) = 0;
        sub_8001cee4(3, v11, 0, 8, /*?*/ 0x11000000, /*?*/ 0, /*?*/ 0) /* arguments inferred */;
    } else {
        uint32_t v12 = g_80039e80 << 0xb;
        sub_8001ceb8(g_8003c2f8, g_80039e90 + v12, 8, 0) /* arguments inferred */;
    }
    uint32_t v13 = g_80026ce8;
    uint32_t v14 = *(uint32_t*)v13 & 0x1000000;
    if (v14 != 0) {
        do {
            v15 = *(uint32_t*)v13 & 0x1000000;
        } while (v15 != 0);
    }
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    *(uint32_t*)unknown_mips_r3_8001c854 = unknown_mips_r4_8001c854;
    *(uint32_t*)(g_80026ccc) = 0x1325;
    if (g_80039e98 == 1 && g_80039e74 != 0) {
        uint32_t v16 = *(uint16_t*)(g_8003c2f8 + 8);
        if (g_80039e74 != v16) {
            *(uint16_t*)(g_8003c2f8) = 0;
            v1 = g_80039e90;
            if (v1 == 0) return v1;
            v1 = g_80039e80 + 1;
            g_80039e80 = v1;
            return v1;
        }
        g_80039e98 = 0;
    }
    uint32_t v17 = g_8003c2f8;
    uint32_t v18 = *(uint16_t*)v17;
    if (v18 != 0x160) {
        if (g_80039e90 != 0) g_80039e80 = 0;
        g_80026d00 = 5;
        *(uint16_t*)(g_8003c2f8) = 0;
        return 5;
    }
    uint32_t v19 = ((uint32_t)*(uint16_t*)(v17 + 2) >> 0xa) & 0x1f;
    if (v19 != g_80039e78) {
        if (g_80039e90 != 0) g_80039e80 = 0;
        g_80026d00 = 5;
        *(uint16_t*)(g_8003c2f8) = 0;
        return 5;
    }
    uint32_t v20 = (int16_t)g_80039e64;
    uint32_t v21 = *(uint16_t*)(v17 + 4);
    if (v20 != v21) {
        g_80039e60 = 0;
        g_80039e64 = 0;
        init_ring_status(g_80039e88, g_80039e84 - g_80039e88) /* arguments inferred */;
        g_80039e84 = g_80039e88;
        *(uint16_t*)(g_8003c2f8) = 0;
        if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
        g_80026d00 = 6;
        return 6;
    }
    if (g_80039e60 != 0 && g_80039e60 != (v22 = *(uint16_t*)(v17 + 8))) {
        g_80039e60 = 0;
        g_80039e64 = 0;
        init_ring_status(g_80039e88, g_80039e84 - g_80039e88) /* arguments inferred */;
        g_80039e84 = g_80039e88;
        *(uint16_t*)(g_8003c2f8) = 0;
        if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
        g_80026d00 = 6;
        return 6;
    }
    uint16_t v23 = *(uint16_t*)(g_8003c2f8 + 4);
    if (v23 == 0) {
        uint32_t v24 = *(uint16_t*)(g_8003c2f8 + 8);
        uint32_t v25 = g_80039e94;
        g_80039e64 = 0;
        g_80039e60 = v24;
        uint32_t v26 = (((v24 ^ 0xffffffff) & v25) | ((v24 ^ v25 ^ 0xffffffff) & (v24 - v25))) >> 0x1f;
        if (v25 != 0 && v26 == 0) {
            g_80039e60 = 0;
            g_80039e64 = 0;
            init_ring_status(g_80039e88, g_80039e84 - g_80039e88) /* arguments inferred */;
            g_80039e84 = g_80039e88;
            *(uint16_t*)(g_8003c2f8) = 0;
            uint32_t v27 = g_8003c2f4;
            g_80039e98 = 1;
            if (v27 != 0) ((uint32_t (*)())v27)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
            if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
            g_80026d00 = 7;
            return 7;
        }
        uint32_t v28 = g_8003c2f8;
        uint32_t v29 = *(uint16_t*)(v28 + 6);
        uint32_t v30 = g_80039ea4 - g_80039e84 - 1;
        uint32_t v31 = (((v30 ^ 0xffffffff) & v29) | ((v30 ^ v29 ^ 0xffffffff) & (v30 - v29))) >> 0x1f;
        if (v31 != 0) {
            if (g_80039e94 == 0) {
                *(uint16_t*)v28 = 1;
                uint32_t v32 = g_8003c2f4;
                g_80039e98 = 1;
                if (v32 != 0) ((uint32_t (*)())v32)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
                if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
                g_80026d00 = 8;
                return 8;
            }
            uint32_t v33 = (int16_t)*(uint16_t*)(g_80039ea0);
            if (v33 != 0) {
                *(uint16_t*)v28 = 0;
                if (g_80039e90 != 0) g_80039e80 = g_80039e80 + 1;
                g_80026d00 = 9;
                return 9;
            }
            *(uint16_t*)v28 = 1;
            v34 = g_80039ea0;
            v35 = g_8003c2f8;
            g_80039e84 = 0;
            v36 = 0;
            while (true) {
                uint32_t v37 = *(uint32_t*)v35;
                v35 = v35 + 4;
                uint32_t v38 = v36 + 1;
                *(uint32_t*)v34 = v37;
                uint32_t v39 = (((v38 ^ 0xffffffff) & 8) | ((v38 ^ 8 ^ 0xffffffff) & (v36 - 7))) >> 0x1f;
                v34 = v34 + 4;
                if (v39 == 0) break;
                v36 = v38;
            }
            g_8003c2f8 = g_80039ea0;
        }
        g_80039e88 = g_80039e84;
    }
    g_80026d00 = 0xa;
    g_80039e64 = (uint32_t)g_80039e64 + 1;
    g_80039e9c = g_80039ea0 + (g_80039ea4 << 5) + (((g_80039e84 << 6) - g_80039e84) << 5);
    if (g_80039e68 == 0) {
        *(uint32_t*)(g_80026cc8) = 0x21020843;
        v40 = 0x11400100;
    } else {
        *(uint32_t*)(g_80026cc8) = 0x20943;
        *(uint32_t*)(g_80026ccc) = 0x1323;
        v40 = 0x11000000;
    }
    uint32_t v41 = *(uint16_t*)(g_8003c2f8 + 4);
    uint32_t v42 = *(uint16_t*)(g_8003c2f8 + 6) + 0xffffffff;
    if (v42 != v41) {
        if (g_80039e90 == 0) {
            uint32_t v43 = g_80039e9c;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x10) = v40;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x14) = 0;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x18) = 0;
            sub_8001cee4(3, v43, 0, 0x1f8) /* arguments inferred */;
        } else {
            uint32_t v44 = g_80039e90 + (g_80039e80 << 0xb);
            sub_8001ceb8(g_80039e9c, v44 + 0x20, 0x1f8, 0) /* arguments inferred */;
            uint32_t v45 = g_80039e80 + 1;
            g_80039e80 = v45;
        }
    } else {
        g_80039e7c = 1;
        if (g_80039e90 == 0) {
            uint32_t v46 = g_80039e9c;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x10) = v40;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x14) = 1;
            *(uint32_t*)(unknown_mips_r29_8001c854 + 0x18) = 0;
            sub_8001cee4(3, v46, 0, 0x1f8) /* arguments inferred */;
        } else {
            uint32_t v47 = g_80039e90 + (g_80039e80 << 0xb);
            sub_8001ceb8(g_80039e9c, v47 + 0x20, 0x1f8, 1) /* arguments inferred */;
            uint32_t v48 = g_80039e80 + 1;
            g_80039e80 = v48;
        }
        g_80039e64 = 0;
        g_80039e60 = 0;
        g_80039e78 = g_80039e70;
    }
    *(uint32_t*)(g_80026ccc) = 0x1325;
    *(uint16_t*)(g_8003c2f8) = 3;
    v1 = g_80039e84 + 1;
    g_80039e84 = v1;
    if (g_80039e90 == 0) return v1;
    v1 = g_80039e7c;
    if (v1 == 0) return v1;
    return data_ready_callback(/* unknown arguments */);
}

/* === 0x8001ceb8 sub_8001ceb8 [status=complete, insns=11/11, opaque=0] === */
void sub_8001ceb8(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    uint32_t v5;
    if (mips_r6 == 0) return;
    uint32_t v1 = 0;
    uint32_t v2 = mips_r5;
    uint32_t v3 = mips_r4;
    do {
        uint32_t v4 = *(uint32_t*)v2;
        v2 = v2 + 4;
        v1 = v1 + 1;
        *(uint32_t*)v3 = v4;
        v5 = (((v1 ^ 0xffffffff) & mips_r6) | ((v1 ^ mips_r6 ^ 0xffffffff) & (v1 - mips_r6))) >> 0x1f;
        v3 = v3 + 4;
    } while (v5 != 0);
}

/* === 0x8001cee4 sub_8001cee4 [status=complete, insns=106/106, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001cee4(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7, uint32_t stack_10, uint32_t stack_14) {
    extern uint32_t g_80026cd4, g_80026cd0, g_80026cb8;
    uint8_t v7;
    uint32_t v4, v6, v11;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = (mips_r4 << 4) + 0x1f801088;
    uint32_t v2 = *(uint8_t*)(mips_r29 + 0x14);
    uint32_t v3 = *(uint32_t*)v1 & 0x1000000;
    if (v3 != 0) {
        v4 = 0;
        while (true) {
            if (v4 == 0x10000) {
                printf(0x80010a24, *(uint32_t*)v1, 0x10000) /* arguments inferred */;
                break;
            }
            uint32_t v5 = *(uint32_t*)v1 & 0x1000000;
            v4 = v4 + 1;
            if (v5 == 0) break;
        }
    }
    if (v2 != 1) {
        v6 = g_80026cd4;
        v7 = *(uint8_t*)(v6 + 2) & (__shift_left32(1, mips_r4 & 0x1f) ^ 0xffffffff);
    } else {
        v6 = g_80026cd4;
        uint32_t v8 = *(uint8_t*)(v6 + 2);
        v7 = v8 | __shift_left32(1, mips_r4 & 0x1f);
    }
    *(uint8_t*)(v6 + 2) = v7;
    *(uint32_t*)(mips_r29 - 0x20) = *(uint32_t*)(g_80026cd4);
    *(uint32_t*)(g_80026cd0) = *(uint32_t*)(g_80026cd0) | __shift_left32(1, ((mips_r4 << 2) + 3) & 0x1f);
    *(uint32_t*)((mips_r4 << 4) + 0x1f801080) = mips_r5;
    *(uint32_t*)((mips_r4 << 4) + 0x1f801084) = (mips_r6 << 0x10) | mips_r7;
    uint32_t v9 = g_80026cb8;
    uint32_t v10 = *(uint8_t*)v9 & 0x40;
    if (v10 == 0) {
        do {
            v11 = *(uint8_t*)v9 & 0x40;
        } while (v11 == 0);
    }
    *(uint32_t*)v1 = *(uint32_t*)(mips_r29 + 0x10);
    *(uint32_t*)(mips_r29 - 0x20) = *(uint32_t*)v1;
    return *(uint32_t*)v1;
}

/* === 0x8001d08c SsUtReverbOff [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t SsUtReverbOff() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return _SpuInit(0) /* arguments inferred */;
}

/* === 0x8001d0ac _SpuInit [status=complete, insns=58/58, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t _SpuInit(uint32_t mips_r4) {
    extern uint16_t g_80026d30, g_80026d32;
    extern uint32_t g_800271f8, g_80026d1c, g_80026d20, g_80026d2c, g_80026d34, g_80026d38, g_80026d24, g_80026de8, g_80026dec, g_80026df0, g_80026d18, g_80026da4, g_80026d14, g_80026d40, g_80026d3c, g_80026d74;
    uint32_t v1, v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    ResetCallback(/* unknown arguments */);
    _spu_init(mips_r4) /* arguments inferred */;
    if (mips_r4 == 0) {
        v1 = 0x80026d72;
        v2 = 0x17;
        while ((int32_t)v2 >= 0) {
            *(uint16_t*)v1 = 0xc000;
            v2 = v2 - 1;
            v1 = v1 - 2;
        }
    }
    SpuStart(0xc000) /* arguments inferred */;
    g_80026d1c = 0;
    g_80026d20 = 0;
    g_80026d2c = 0;
    g_80026d30 = 0;
    g_80026d32 = 0;
    g_80026d34 = 0;
    g_80026d38 = 0;
    g_80026d24 = g_800271f8;
    uint32_t v3 = _spu_FsetRXX(0xd1, g_800271f8, 0) /* arguments inferred */;
    g_80026de8 = 0;
    g_80026dec = 0;
    g_80026df0 = 0;
    g_80026d18 = 0;
    g_80026da4 = 0;
    g_80026d14 = 0;
    g_80026d40 = 0;
    g_80026d3c = 0;
    g_80026d74 = 0;
    return v3;
}

/* === 0x8001d194 SpuStart [status=complete, insns=28/28, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t SpuStart() {
    extern uint32_t g_80026d78, g_80026d10;
    uint32_t v1 = g_80026d78;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 != 0) return v1;
    g_80026d78 = 1;
    EnterCriticalSection(/* unknown arguments */);
    _SpuDataCallback(0x8001d66c) /* arguments inferred */;
    uint32_t v2 = OpenEvent(0xf0000009, 0x20, 0x2000, 0) /* arguments inferred */;
    g_80026d10 = v2;
    EnableEvent(v2) /* arguments inferred */;
    return ExitCriticalSection(/* unknown arguments */);
}

/* === 0x8001d20c OpenEvent [status=partial, insns=3/3, opaque=0] === */
void OpenEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001d21c EnableEvent [status=partial, insns=3/3, opaque=0] === */
void EnableEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001d22c _spu_init [status=complete, insns=160/160, opaque=0] === */
// assumes: mips_o32 at 11 calls with inferred arguments
uint32_t _spu_init(uint32_t mips_r4) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026d98, g_80026d88, g_80026da4, g_80026da8, g_80026dac, g_80026db0, g_80026db4, g_80026db8, g_80026dbc, g_80026dc0, g_80026dc4;
    uint32_t v5, v12, v14, v15, v17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80026d98;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)v1 = *(uint32_t*)v1 | 0xb0000;
    uint32_t v2 = g_80026d88;
    g_80026da4 = 0;
    g_80026da8 = 0;
    g_80026da0 = 0;
    *(uint16_t*)(v2 + 0x180) = *(uint16_t*)(v2 + 0x182) = 0;
    *(uint16_t*)(v2 + 0x1aa) = 0;
    _spu_Fw1ts(v1) /* arguments inferred */;
    uint32_t v3 = g_80026d88;
    *(uint16_t*)(v3 + 0x180) = *(uint16_t*)(v3 + 0x182) = 0;
    uint32_t v4 = *(uint16_t*)(v3 + 0x1ae) & 0x7ff;
    if (v4 != 0) {
        v5 = 1;
        while (true) {
            uint32_t v6 = (((v5 ^ 0xffffffff) & 0xf01) | ((v5 ^ 0xf01 ^ 0xffffffff) & (v5 - 0xf01))) >> 0x1f;
            if (v6 == 0) {
                printf(0x80010a44, 0x80010a54) /* arguments inferred */;
                break;
            }
            uint32_t v7 = *(uint16_t*)(g_80026d88 + 0x1ae) & 0x7ff;
            v5 = v5 + 1;
            if (v7 == 0) break;
        }
    }
    g_80026dac = 2;
    g_80026db0 = 3;
    g_80026db4 = 8;
    g_80026db8 = 7;
    uint32_t v8 = g_80026d88;
    *(uint16_t*)(v8 + 0x1ac) = 4;
    *(uint16_t*)(v8 + 0x184) = *(uint16_t*)(v8 + 0x186) = 0;
    *(uint16_t*)(v8 + 0x18c) = *(uint16_t*)(v8 + 0x18e) = 0xffff;
    *(uint16_t*)(v8 + 0x198) = *(uint16_t*)(v8 + 0x19a) = 0;
    uint32_t v9 = 0;
    uint32_t v10 = 0x8003c308;
    do {
        *(uint16_t*)v10 = 0;
        v9 = v9 + 1;
        uint32_t v11 = v9 ^ 0x80000000;
        v12 = (((v11 ^ 0xffffffff) & 0x8000000a) | ((v11 ^ 0x8000000a ^ 0xffffffff) & (v11 + 0x7ffffff6))) >> 0x1f;
        v10 = v10 + 2;
    } while (v12 != 0);
    if (mips_r4 == 0) {
        uint32_t v13 = g_80026d88;
        g_80026da0 = 0x200;
        *(uint16_t*)(v13 + 0x190) = *(uint16_t*)(v13 + 0x192) = *(uint16_t*)(v13 + 0x194) = *(uint16_t*)(v13 + 0x196) = *(uint16_t*)(v13 + 0x1b0) = *(uint16_t*)(v13 + 0x1b2) = *(uint16_t*)(v13 + 0x1b4) = *(uint16_t*)(v13 + 0x1b6) = 0;
        sub_8001d4ac(0x80026dc8, 0x10) /* arguments inferred */;
        v14 = g_80026d88;
        v15 = 0;
        do {
            *(uint16_t*)v14 = 0;
            *(uint16_t*)(v14 + 2) = 0;
            *(uint16_t*)(v14 + 4) = 0x3fff;
            *(uint16_t*)(v14 + 6) = 0x200;
            *(uint16_t*)(v14 + 8) = 0;
            *(uint16_t*)(v14 + 0xa) = 0;
            v15 = v15 + 1;
            uint32_t v16 = v15 ^ 0x80000000;
            v17 = (((v16 ^ 0xffffffff) & 0x80000018) | ((v16 ^ 0x80000018 ^ 0xffffffff) & (v16 + 0x7fffffe8))) >> 0x1f;
            v14 = v14 + 0x10;
        } while (v17 != 0);
        uint32_t v18 = g_80026d88;
        *(uint16_t*)(v18 + 0x188) = 0xffff;
        *(uint16_t*)(v18 + 0x18a) = 0xff;
        _spu_Fw1ts(v15, 0x200, 0x3fff) /* arguments inferred */;
        _spu_Fw1ts(/* unknown arguments */);
        _spu_Fw1ts(/* unknown arguments */);
        _spu_Fw1ts(/* unknown arguments */);
        uint32_t v19 = g_80026d88;
        *(uint16_t*)(v19 + 0x18c) = 0xffff;
        *(uint16_t*)(v19 + 0x18e) = 0xff;
        _spu_Fw1ts(/* unknown arguments */);
        _spu_Fw1ts(/* unknown arguments */);
        _spu_Fw1ts(/* unknown arguments */);
        _spu_Fw1ts(/* unknown arguments */);
    }
    g_80026dbc = 1;
    *(uint16_t*)(g_80026d88 + 0x1aa) = 0xc000;
    g_80026dc0 = 0;
    g_80026dc4 = 0;
    return 0;
}

/* === 0x8001d4ac sub_8001d4ac [status=complete, insns=112/112, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8001d4ac(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026d88;
    uint32_t v3, v4, v5, v7, v11, v15, v17;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint16_t*)(g_80026d88 + 0x1ae);
    *(uint16_t*)(g_80026d88 + 0x1a6) = g_80026da0;
    _spu_Fw1ts(mips_r4, v1) /* arguments inferred */;
    uint32_t v2 = (((mips_r5 ^ 0xffffffff) & 0x41) | ((mips_r5 ^ 0x41 ^ 0xffffffff) & (mips_r5 - 0x41))) >> 0x1f;
    if (mips_r5 != 0) {
        v3 = mips_r5;
        v4 = mips_r4;
        while (true) {
            v5 = (v2 == 0) ? 0x40 : v3;
            if ((int32_t)v5 > 0) {
                uint32_t v6 = g_80026d88;
                v7 = 0;
                do {
                    uint16_t v8 = *(uint16_t*)v4;
                    v4 = v4 + 2;
                    v7 = v7 + 2;
                    *(uint16_t*)(v6 + 0x1a8) = v8;
                    uint32_t v9 = v7 ^ 0x80000000;
                    uint32_t v10 = v5 ^ 0x80000000;
                    v11 = (((v9 ^ 0xffffffff) & v10) | ((v9 ^ v10 ^ 0xffffffff) & (v9 - v10))) >> 0x1f;
                } while (v11 != 0);
            }
            uint32_t v12 = g_80026d88 + 0x1aa;
            uint32_t v13 = *(uint16_t*)v12;
            *(uint16_t*)v12 = (v13 & 0xffcf) | 0x10;
            _spu_Fw1ts(v13) /* arguments inferred */;
            uint32_t v14 = *(uint16_t*)(g_80026d88 + 0x1ae) & 0x400;
            if (v14 != 0) {
                v15 = 1;
                do {
                    uint32_t v16 = (((v15 ^ 0xffffffff) & 0xf01) | ((v15 ^ 0xf01 ^ 0xffffffff) & (v15 - 0xf01))) >> 0x1f;
                    if (v16 == 0) {
                        printf(0x80010a44, 0x80010a64) /* arguments inferred */;
                        break;
                    }
                    v17 = *(uint16_t*)(g_80026d88 + 0x1ae) & 0x400;
                    v15 = v15 + 1;
                } while (v17 != 0);
            }
            uint32_t v18 = v3 - v5;
            _spu_Fw1ts(/* unknown arguments */);
            _spu_Fw1ts(/* unknown arguments */);
            v2 = (((v18 ^ 0xffffffff) & 0x41) | ((v18 ^ 0x41 ^ 0xffffffff) & (v18 - 0x41))) >> 0x1f;
            if (v3 == v5) break;
            v3 = v18;
        }
    }
    uint32_t v19 = g_80026d88;
    uint32_t v20 = v1 & 0x7ff & 0xffff;
    *(uint16_t*)(v19 + 0x1aa) = *(uint16_t*)(v19 + 0x1aa) & 0xffcf;
    uint32_t v21 = *(uint16_t*)(v19 + 0x1ae) & 0x7ff;
    if (v21 == v20) return v21;
    uint32_t v22 = 1;
    do {
        uint32_t v23 = (((v22 ^ 0xffffffff) & 0xf01) | ((v22 ^ 0xf01 ^ 0xffffffff) & (v22 - 0xf01))) >> 0x1f;
        if (v23 == 0) {
            v21 = printf(0x80010a44, 0x80010a78) /* arguments inferred */;
            break;
        }
        v21 = *(uint16_t*)(g_80026d88 + 0x1ae) & 0x7ff;
        v22 = v22 + 1;
    } while (v21 != v20);
    return v21;
}

/* === 0x8001d66c _spu_FiDMA [status=partial, insns=46/47, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
void _spu_FiDMA() {
    extern uint32_t g_80026dd8, g_80026d88, g_80026dc0;
    uint32_t v4, v6;
    bool v1 = g_80026dd8 != 0;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (!v1) _spu_Fw1ts(/* unknown arguments */);
    uint32_t v2 = g_80026d88 + 0x1aa;
    *(uint16_t*)v2 = *(uint16_t*)v2 & 0xffcf;
    uint32_t v3 = *(uint16_t*)v2 & 0x30;
    if (v3 != 0) {
        v4 = 1;
        do {
            uint32_t v5 = (((v4 ^ 0xffffffff) & 0xf01) | ((v4 ^ 0xf01 ^ 0xffffffff) & (v4 - 0xf01))) >> 0x1f;
            if (v5 == 0) break;
            v6 = *(uint16_t*)v2 & 0x30;
            v4 = v4 + 1;
        } while (v6 != 0);
    }
    if (g_80026dc0 == 0) {
        DeliverEvent(0xf0000009, 0x20) /* arguments inferred */;
        return;
    }
    uint32_t v7 = g_80026dc0;
    ((uint32_t (*)())v7)(/* unknown arguments */); /* opaque memory: MIPS-I call ABI and effects after the delay slot are unmodeled */
}

/* === 0x8001d728 _spu_Fr_ [status=complete, insns=42/42, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t _spu_Fr_(uint32_t mips_r4, uint16_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_80026d88, g_80026d8c, g_80026d90, g_80026d94, g_80026dd8;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint16_t*)(g_80026d88 + 0x1a6) = mips_r5;
    _spu_Fw1ts(/* unknown arguments */);
    uint32_t v1 = g_80026d88 + 0x1aa;
    *(uint16_t*)v1 = *(uint16_t*)v1 | 0x30;
    _spu_Fw1ts(/* unknown arguments */);
    sub_8001dcdc(/* unknown arguments */);
    *(uint32_t*)(g_80026d8c) = mips_r4;
    *(uint32_t*)(g_80026d90) = (mips_r6 << 0x10) | 0x10;
    g_80026dd8 = 1;
    *(uint32_t*)(g_80026d94) = 0x1000200;
    return 1;
}

/* === 0x8001d7d0 _spu_t [status=complete, insns=160/160, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t _spu_t(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026d88, g_80026dd8, g_80026ddc, g_80026d8c, g_80026de0, g_80026d90, g_80026d94, g_80026db0;
    uint32_t v4, v6, v13, v15, v18, v22, v24, v26;
    *(uint32_t*)mips_r29 = mips_r4;
    *(uint32_t*)(mips_r29 + 4) = mips_r5;
    *(uint32_t*)(mips_r29 + 8) = mips_r6;
    *(uint32_t*)(mips_r29 + 0xc) = mips_r7;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)mips_r29 = mips_r4;
    if (mips_r4 == 1) {
        uint32_t v1 = g_80026da0;
        uint32_t v2 = g_80026d88 + 0x1a6;
        uint32_t v3 = *(uint16_t*)v2;
        g_80026dd8 = 0;
        if (v3 != v1) {
            v4 = 1;
            do {
                uint32_t v5 = (((v4 ^ 0xffffffff) & 0xf01) | ((v4 ^ 0xf01 ^ 0xffffffff) & (v4 - 0xf01))) >> 0x1f;
                if (v5 == 0) return 0xfffffffe;
                v6 = *(uint16_t*)v2;
                v4 = v4 + 1;
            } while (v6 != v1);
        }
        uint32_t v7 = g_80026d88 + 0x1aa;
        *(uint16_t*)v7 = (*(uint16_t*)v7 & 0xffcf) | 0x20;
        return 0;
    }
    uint32_t v8 = mips_r4 ^ 0x80000000;
    uint32_t v9 = (((v8 ^ 0xffffffff) & 0x80000002) | ((v8 ^ 0x80000002 ^ 0xffffffff) & (v8 + 0x7ffffffe))) >> 0x1f;
    if (v9 != 0) {
        if (mips_r4 != 0) return 0;
        uint32_t v10 = g_80026da0;
        uint32_t v11 = g_80026d88 + 0x1a6;
        uint32_t v12 = *(uint16_t*)v11;
        g_80026dd8 = 1;
        if (v12 != v10) {
            v13 = 1;
            do {
                uint32_t v14 = (((v13 ^ 0xffffffff) & 0xf01) | ((v13 ^ 0xf01 ^ 0xffffffff) & (v13 - 0xf01))) >> 0x1f;
                if (v14 == 0) return 0xfffffffe;
                v15 = *(uint16_t*)v11;
                v13 = v13 + 1;
            } while (v15 != v10);
        }
        uint32_t v16 = g_80026d88 + 0x1aa;
        *(uint16_t*)v16 = *(uint16_t*)v16 | 0x30;
        return 0;
    }
    if (mips_r4 == 2) {
        uint16_t v17 = (uint16_t)__shift_right32(*(uint32_t*)(mips_r29 + 4), g_80026db0 & 0x1f);
        g_80026da0 = v17;
        *(uint16_t*)(g_80026d88 + 0x1a6) = v17;
        return 0;
    }
    if (mips_r4 != 3) return 0;
    v18 = (g_80026dd8 != 1) ? 0x20 : 0x30;
    uint32_t v19 = g_80026d88;
    uint32_t v20 = v18 & 0xffff;
    uint32_t v21 = *(uint16_t*)(v19 + 0x1aa) & 0x30;
    if (v21 != v20) {
        v22 = 1;
        do {
            uint32_t v23 = (((v22 ^ 0xffffffff) & 0xf01) | ((v22 ^ 0xf01 ^ 0xffffffff) & (v22 - 0xf01))) >> 0x1f;
            if (v23 == 0) return 0xfffffffe;
            v24 = *(uint16_t*)(v19 + 0x1aa) & 0x30;
            v22 = v22 + 1;
        } while (v24 != v20);
    }
    if (g_80026dd8 != 1) {
        sub_8001dcb4(v20, v19, 1) /* arguments inferred */;
    } else {
        sub_8001dcdc(v20, v19, 1) /* arguments inferred */;
    }
    g_80026ddc = *(uint32_t*)(mips_r29 + 4);
    uint32_t v25 = *(uint32_t*)(mips_r29 + 8);
    g_80026de0 = (v25 >> 6) + (((v25 & 0x3f) | (((v25 & 0x3f) ^ 0xffffffff) & (0 - (v25 & 0x3f)))) >> 0x1f);
    *(uint32_t*)(g_80026d8c) = g_80026ddc;
    *(uint32_t*)(g_80026d90) = (g_80026de0 << 0x10) | 0x10;
    v26 = (g_80026dd8 != 1) ? 0x1000201 : 0x1000200;
    *(uint32_t*)(g_80026d94) = v26;
    return 0;
}

/* === 0x8001da50 _spu_Fw [status=complete, insns=33/33, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t _spu_Fw(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026da4, g_80026db0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (g_80026da4 != 0) {
        sub_8001d4ac(mips_r4, mips_r5) /* arguments inferred */;
        return mips_r5;
    }
    uint32_t v1 = g_80026da0;
    _spu_t(2, __shift_left32(v1, g_80026db0 & 0x1f)) /* arguments inferred */;
    _spu_t(1) /* arguments inferred */;
    _spu_t(3, mips_r4, mips_r5) /* arguments inferred */;
    return mips_r5;
}

/* === 0x8001dad4 _spu_Fr [status=complete, insns=25/25, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t _spu_Fr(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026db0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    uint32_t v1 = g_80026da0;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    _spu_t(2, __shift_left32(v1, g_80026db0 & 0x1f)) /* arguments inferred */;
    _spu_t(0) /* arguments inferred */;
    _spu_t(3, mips_r4, mips_r5) /* arguments inferred */;
    return mips_r5;
}

/* === 0x8001db38 _spu_FsetRXX [status=complete, insns=17/17, opaque=0] === */
uint32_t _spu_FsetRXX(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_80026d88, g_80026db0;
    uint32_t v1;
    if (mips_r6 != 0) {
        v1 = (mips_r4 << 1) + g_80026d88;
        *(uint16_t*)v1 = (uint16_t)__shift_right32(mips_r5, g_80026db0 & 0x1f);
        return v1;
    }
    v1 = (mips_r4 << 1) + g_80026d88;
    *(uint16_t*)v1 = mips_r5;
    return v1;
}

/* === 0x8001db7c _spu_FsetRXXa [status=partial, insns=39/41, opaque=1] === */
uint32_t _spu_FsetRXXa(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026dac, g_80026db4, g_80026db8, g_80026db0, g_80026d88;
    uint32_t v1;
    if (g_80026dac == 0) {
        v1 = mips_r5;
    } else {
        uint32_t v2 = g_80026db4;
        uint32_t v3 = (v2 == 0 ? __unmodeled_mips_remainder(mips_r5, v2) : (uint32_t)((uint32_t)mips_r5 % (uint32_t)v2));
        if (v2 == 0) __unknown_continuation(); /* opaque memory: MIPS-I instruction has no modeled execution context */
        v1 = (v3 == 0) ? mips_r5 : (mips_r5 + v2) & (g_80026db8 ^ 0xffffffff);
    }
    uint32_t v4 = __shift_right32(v1, g_80026db0 & 0x1f);
    if (mips_r4 == 0xfffffffe) return v1;
    if (mips_r4 != 0xffffffff) {
        *(uint16_t*)((mips_r4 << 1) + g_80026d88) = v4;
        return v1;
    }
    return v4 & 0xffff;
}

/* === 0x8001dc20 _spu_FgetRXXa [status=complete, insns=15/15, opaque=0] === */
uint32_t _spu_FgetRXXa(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80026d88, g_80026db0;
    uint32_t v1 = *(uint16_t*)((mips_r4 << 1) + g_80026d88);
    if (mips_r5 == 0xffffffff) return v1;
    return __shift_left32(v1, g_80026db0 & 0x1f);
}

/* === 0x8001dc5c _spu_FsetPCR [status=complete, insns=22/22, opaque=0] === */
uint32_t _spu_FsetPCR(uint32_t mips_r4) {
    extern uint32_t g_80026d98;
    uint32_t v2, v3, v4;
    uint32_t v1 = *(uint32_t*)(g_80026d98) & 0xfff8ffff;
    *(uint32_t*)(g_80026d98) = v1;
    if (mips_r4 == 0) {
        v2 = g_80026d98;
        v3 = *(uint32_t*)v2;
        v4 = 0x50000;
    } else {
        v2 = g_80026d98;
        v3 = *(uint32_t*)v2;
        v4 = 0x30000;
    }
    uint32_t v5 = v3 | v4;
    *(uint32_t*)v2 = v5;
    return v2;
}

/* === 0x8001dcb4 sub_8001dcb4 [status=complete, insns=10/10, opaque=0] === */
uint32_t sub_8001dcb4() {
    extern uint32_t g_80026d9c;
    uint32_t v1 = (*(uint32_t*)(g_80026d9c) & 0xf0ffffff) | 0x20000000;
    *(uint32_t*)(g_80026d9c) = v1;
    return v1;
}

/* === 0x8001dcdc sub_8001dcdc [status=complete, insns=10/10, opaque=0] === */
uint32_t sub_8001dcdc() {
    extern uint32_t g_80026d9c;
    uint32_t v1 = (*(uint32_t*)(g_80026d9c) & 0xf0ffffff) | 0x22000000;
    *(uint32_t*)(g_80026d9c) = v1;
    return v1;
}

/* === 0x8001dd04 _spu_Fw1ts [status=complete, insns=23/23, opaque=0] === */
uint32_t _spu_Fw1ts() {
    *(uint32_t*)(mips_r29 - 4) = 0xd;
    *(uint32_t*)(mips_r29 - 8) = 0;
    while (true) {
        uint32_t v1 = *(uint32_t*)(mips_r29 - 8) ^ 0x80000000;
        uint32_t v2 = (((v1 ^ 0xffffffff) & 0x8000003c) | ((v1 ^ 0x8000003c ^ 0xffffffff) & (v1 + 0x7fffffc4))) >> 0x1f;
        if (v2 == 0) return v2;
        *(uint32_t*)(mips_r29 - 4) = (((*(uint32_t*)(mips_r29 - 4) << 1) + *(uint32_t*)(mips_r29 - 4)) << 2) + *(uint32_t*)(mips_r29 - 4);
        *(uint32_t*)(mips_r29 - 8) = *(uint32_t*)(mips_r29 - 8) + 1;
    }
}

/* === 0x8001dd6c _SpuDataCallback [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t _SpuDataCallback(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(4, mips_r4) /* arguments inferred */;
}

/* === 0x8001dd9c SpuQuit [status=complete, insns=29/29, opaque=0] === */
// assumes: mips_o32 at 5 calls with inferred arguments
uint32_t SpuQuit() {
    extern uint32_t g_80026d78, g_80026dc0, g_80026dc4, g_80026d10;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (g_80026d78 != 1) return 1;
    g_80026d78 = 0;
    EnterCriticalSection(/* unknown arguments */);
    g_80026dc0 = 0;
    g_80026dc4 = 0;
    _SpuDataCallback(0) /* arguments inferred */;
    CloseEvent(g_80026d10) /* arguments inferred */;
    DisableEvent(g_80026d10) /* arguments inferred */;
    return ExitCriticalSection(/* unknown arguments */);
}

/* === 0x8001de1c CloseEvent [status=partial, insns=3/3, opaque=0] === */
void CloseEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001de2c DisableEvent [status=partial, insns=3/3, opaque=0] === */
void DisableEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001de3c SpuWrite0 [status=complete, insns=86/86, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t SpuWrite0(uint32_t mips_r4) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026da4, g_80026db0, g_80026dc0, g_80026d10;
    bool v2;
    uint32_t v10;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    uint32_t v1 = g_80026da4;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    *(uint32_t*)(mips_r29 - 0x28) = 0;
    if (v1 != 1) {
        v2 = 0;
    } else {
        g_80026da4 = 0;
        v2 = 1;
    }
    uint32_t v3 = g_80026da0;
    uint32_t v4 = __shift_left32(v3, g_80026db0 & 0x1f);
    if (g_80026dc0 != 0) {
        *(uint32_t*)(mips_r29 - 0x28) = g_80026dc0;
        g_80026dc0 = 0;
    }
    uint32_t v5 = (((mips_r4 ^ 0xffffffff) & 0x401) | ((mips_r4 ^ 0x401 ^ 0xffffffff) & (mips_r4 - 0x401))) >> 0x1f;
    uint32_t v6 = mips_r4;
    bool v7 = 1;
    uint32_t v8 = 0;
    while (true) {
        uint32_t v9 = v6 >> 6;
        if (v5 != 0) {
            v10 = v9 << 6;
            uint32_t v11 = (((v10 ^ 0xffffffff) & v6) | ((v10 ^ v6 ^ 0xffffffff) & (v10 - v6))) >> 0x1f;
            if (v11 != 0) v10 = v10 + 0x40;
            v7 = 0;
        } else {
            v10 = 0x400;
        }
        _spu_t(2, v4) /* arguments inferred */;
        _spu_t(1) /* arguments inferred */;
        _spu_t(3, 0x80026df8, v10) /* arguments inferred */;
        uint32_t v12 = v6 - 0x400;
        v4 = v4 + 0x400;
        v8 = v8 + v10;
        WaitEvent(g_80026d10) /* arguments inferred */;
        v5 = (((v12 ^ 0xffffffff) & 0x401) | ((v12 ^ 0x401 ^ 0xffffffff) & (v6 - 0x801))) >> 0x1f;
        if (v7 == 0) break;
        v6 = v12;
    }
    if (v2 != 0) g_80026da4 = v1;
    if (*(uint32_t*)(mips_r29 - 0x28) != 0) g_80026dc0 = *(uint32_t*)(mips_r29 - 0x28);
    return v8;
}

/* === 0x8001df9c WaitEvent [status=partial, insns=3/3, opaque=0] === */
void WaitEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001dfac SpuSetTransferStartAddr [status=complete, insns=23/23, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t SpuSetTransferStartAddr(uint32_t mips_r4) {
    extern uint16_t g_80026da0;
    extern uint32_t g_80026db0;
    uint32_t v1 = (((mips_r4 - 0x1010) & 0xfff81017) | (((mips_r4 - 0x1010) ^ 0x7efe8 ^ 0xffffffff) & (0x7efe8 - (mips_r4 - 0x1010)))) >> 0x1f;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (v1 != 0) return 0;
    g_80026da0 = _spu_FsetRXXa(0xffffffff, mips_r4) /* arguments inferred */;
    uint32_t v2 = g_80026da0;
    return __shift_left32(v2, g_80026db0 & 0x1f);
}

/* === 0x8001e00c SpuIsTransferCompleted [status=complete, insns=41/41, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t SpuIsTransferCompleted(uint32_t mips_r4) {
    extern uint32_t g_80026d18, g_80026dbc, g_80026d10;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (g_80026d18 == 1 || g_80026dbc == 1) return 1;
    uint32_t v1 = TestEvent(g_80026d10) /* arguments inferred */;
    if (mips_r4 != 1) {
        if (v1 == 1) g_80026dbc = v1;
        return v1;
    }
    if (v1 != 0) {
        v1 = 1;
    } else {
        do {
            v2 = TestEvent(g_80026d10) /* arguments inferred */;
        } while (v2 == 0);
        v1 = 1;
    }
    g_80026dbc = v1;
    return v1;
}

/* === 0x8001e0bc TestEvent [status=partial, insns=3/3, opaque=0] === */
void TestEvent() {
    __jump_indirect(0xb0);
}

/* === 0x8001e0cc SpuSetCommonAttr [status=partial, insns=195/195, opaque=0] === */
uint32_t SpuSetCommonAttr(uint32_t mips_r4) {
    extern uint32_t g_80026d88;
    uint16_t v13, v16, v19;
    uint32_t v4, v5, v6, v8, v9, v10, v12, v15, v18, v22;
    uint32_t v1 = *(uint32_t*)mips_r4;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 1) | ((v1 ^ 1 ^ 0xffffffff) & (v1 - 1))) >> 0x1f;
    bool v3 = v2 != 0;
    if (!v3) {
        if ((v1 & 1) != 0) {
            if ((v1 & 4) == 0) {
                v4 = *(uint16_t*)(mips_r4 + 4);
                *(uint16_t*)(g_80026d88 + 0x180) = v4 & 0x7fff;
                goto L_8001e1a0;
            }
            v5 = (int16_t)*(uint16_t*)(mips_r4 + 8);
            v6 = (((v5 ^ 0xffffffff) & 8) | ((v5 ^ 8 ^ 0xffffffff) & (v5 - 8))) >> 0x1f;
            goto L_8001e104;
        }
    } else {
        v5 = (int16_t)*(uint16_t*)(mips_r4 + 8);
        v6 = (((v5 ^ 0xffffffff) & 8) | ((v5 ^ 8 ^ 0xffffffff) & (v5 - 8))) >> 0x1f;
    L_8001e104:
        if (v6 != 0) {
            uint32_t v7 = *(uint32_t*)((v5 << 2) - 0x7ffef56c);
            __jump_indirect(v7);
        }
        v4 = *(uint16_t*)(mips_r4 + 4);
        *(uint16_t*)(g_80026d88 + 0x180) = v4 & 0x7fff;
    }
L_8001e1a0:
    if (!v3) {
        if ((v1 & 2) != 0) {
            if ((v1 & 8) == 0) {
                v8 = *(uint16_t*)(mips_r4 + 6);
                *(uint16_t*)(g_80026d88 + 0x182) = v8 & 0x7fff;
                goto L_8001e260;
            }
            v9 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
            v10 = (((v9 ^ 0xffffffff) & 8) | ((v9 ^ 8 ^ 0xffffffff) & (v9 - 8))) >> 0x1f;
            goto L_8001e1c4;
        }
    } else {
        v9 = (int16_t)*(uint16_t*)(mips_r4 + 0xa);
        v10 = (((v9 ^ 0xffffffff) & 8) | ((v9 ^ 8 ^ 0xffffffff) & (v9 - 8))) >> 0x1f;
    L_8001e1c4:
        if (v10 != 0) {
            uint32_t v11 = *(uint32_t*)((v9 << 2) - 0x7ffef54c);
            __jump_indirect(v11);
        }
        v8 = *(uint16_t*)(mips_r4 + 6);
        *(uint16_t*)(g_80026d88 + 0x182) = v8 & 0x7fff;
    }
L_8001e260:
    if (v3 || (v1 & 0x40) != 0) *(uint16_t*)(g_80026d88 + 0x1b0) = *(uint16_t*)(mips_r4 + 0x10);
    if (v3 || (v1 & 0x80) != 0) *(uint16_t*)(g_80026d88 + 0x1b2) = *(uint16_t*)(mips_r4 + 0x12);
    if (v3 || (v1 & 0x400) != 0) *(uint16_t*)(g_80026d88 + 0x1b4) = *(uint16_t*)(mips_r4 + 0x1c);
    if (v3 || (v1 & 0x800) != 0) *(uint16_t*)(g_80026d88 + 0x1b6) = *(uint16_t*)(mips_r4 + 0x1e);
    if (v3 || (v1 & 0x100) != 0) {
        if (*(uint32_t*)(mips_r4 + 0x14) != 0) {
            v12 = g_80026d88;
            v13 = *(uint16_t*)(v12 + 0x1aa) | 4;
        } else {
            v12 = g_80026d88;
            uint32_t v14 = *(uint16_t*)(v12 + 0x1aa);
            v13 = v14 & 0xfffb;
        }
        *(uint16_t*)(v12 + 0x1aa) = v13;
    }
    if (v3 || (v1 & 0x200) != 0) {
        if (*(uint32_t*)(mips_r4 + 0x18) != 0) {
            v15 = g_80026d88;
            v16 = *(uint16_t*)(v15 + 0x1aa) | 1;
        } else {
            v15 = g_80026d88;
            uint32_t v17 = *(uint16_t*)(v15 + 0x1aa);
            v16 = v17 & 0xfffe;
        }
        *(uint16_t*)(v15 + 0x1aa) = v16;
    }
    if (v3 || (v1 & 0x1000) != 0) {
        if (*(uint32_t*)(mips_r4 + 0x20) != 0) {
            v18 = g_80026d88;
            v19 = *(uint16_t*)(v18 + 0x1aa) | 8;
        } else {
            v18 = g_80026d88;
            uint32_t v20 = *(uint16_t*)(v18 + 0x1aa);
            v19 = v20 & 0xfff7;
        }
        *(uint16_t*)(v18 + 0x1aa) = v19;
    }
    uint32_t v21 = v1 & 0x2000;
    if (!v3 && v21 == 0) return v21;
    if (*(uint32_t*)(mips_r4 + 0x24) != 0) {
        v22 = g_80026d88;
        v21 = *(uint16_t*)(v22 + 0x1aa) | 2;
    } else {
        v22 = g_80026d88;
        uint32_t v23 = *(uint16_t*)(v22 + 0x1aa);
        v21 = v23 & 0xfffd;
    }
    *(uint16_t*)(v22 + 0x1aa) = v21;
    return v21;
}

/* === 0x8001e44c memcpy [status=complete, insns=13/13, opaque=0] === */
uint32_t memcpy(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    if (mips_r4 == 0) return 0;
    if ((int32_t)mips_r6 <= 0) return mips_r4;
    uint32_t v1 = mips_r4;
    uint32_t v2 = mips_r6;
    uint32_t v3 = mips_r5;
    do {
        uint8_t v4 = *(uint8_t*)v3;
        v3 = v3 + 1;
        v2 = v2 - 1;
        *(uint8_t*)v1 = v4;
        v1 = v1 + 1;
    } while ((int32_t)v2 > 0);
    return mips_r4;
}

/* === 0x8001e48c memset [status=complete, insns=12/12, opaque=0] === */
uint32_t memset(uint32_t mips_r4, uint8_t mips_r5, uint32_t mips_r6) {
    uint32_t v3;
    if (mips_r4 == 0) return 0;
    if ((int32_t)mips_r6 <= 0) return 0;
    uint32_t v1 = mips_r4;
    uint32_t v2 = mips_r6;
    while (true) {
        *(uint8_t*)v1 = mips_r5;
        v2 = v2 - 1;
        v1 = v1 + 1;
        if ((int32_t)v2 <= 0) {
            v3 = mips_r4;
            break;
        }
    }
    return v3;
}

/* === 0x8001e4bc strcmp [status=complete, insns=25/25, opaque=0] === */
uint32_t strcmp(uint32_t mips_r4, uint32_t mips_r5) {
    bool v1 = mips_r4 == 0;
    if (v1) {
        if (mips_r4 == mips_r5) return 0;
        if (v1) return 0xffffffff;
        return 1;
    }
    if (mips_r5 == 0) {
        if (mips_r4 == mips_r5) return 0;
        if (v1) return 0xffffffff;
        return 1;
    }
    uint32_t v2 = mips_r4;
    uint32_t v3 = mips_r5;
    while (true) {
        uint32_t v4 = (int8_t)*(uint8_t*)v3;
        uint32_t v5 = (int8_t)*(uint8_t*)v2;
        uint8_t v6 = *(uint8_t*)v2;
        uint32_t v7 = v3 + 1;
        if (v5 != v4) return (uint32_t)(int8_t)*(uint8_t*)v2 - (uint32_t)(int8_t)*(uint8_t*)v3;
        v2 = v2 + 1;
        if (v6 == 0) break;
        v3 = v7;
    }
    return 0;
}

/* === 0x8001e52c strlen [status=complete, insns=13/13, opaque=0] === */
uint32_t strlen(uint32_t mips_r4) {
    if (mips_r4 == 0) return 0;
    uint32_t v1 = 0;
    uint32_t v2 = mips_r4;
    while (true) {
        uint32_t v3 = (int8_t)*(uint8_t*)v2;
        v2 = v2 + 1;
        if (v3 == 0) return v1;
        v1 = v1 + 1;
    }
}

/* === 0x8001e56c strncmp [status=complete, insns=32/32, opaque=0] === */
uint32_t strncmp(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    bool v1 = mips_r4 == 0;
    if (v1 || mips_r5 == 0) {
        if (mips_r4 == mips_r5) return 0;
        if (v1) return 0xffffffff;
        return 1;
    }
    if ((int32_t)(mips_r6 - 1) < 0) return 0;
    uint32_t v2 = mips_r4;
    uint32_t v3 = mips_r5;
    uint32_t v4 = mips_r6 - 1;
    while (true) {
        uint32_t v5 = (int8_t)*(uint8_t*)v2;
        uint32_t v6 = (int8_t)*(uint8_t*)v3;
        uint32_t v7 = v3 + 1;
        if (v5 != v6) break;
        v2 = v2 + 1;
        if (v5 == 0) return 0;
        v4 = v4 - 1;
        if ((int32_t)v4 < 0) break;
        v3 = v7;
    }
    if ((int32_t)v4 < 0) return 0;
    uint32_t v8 = (int8_t)*(uint8_t*)v2;
    uint32_t v9 = (int8_t)*(uint8_t*)v3;
    return v8 - v9;
}

/* === 0x8001e5ec printf [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t printf(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    *(uint32_t*)mips_r29 = mips_r4;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 + 4) = mips_r5;
    *(uint32_t*)(mips_r29 + 8) = mips_r6;
    *(uint32_t*)(mips_r29 + 0xc) = mips_r7;
    return prnt(1, *(uint32_t*)mips_r29, mips_r29 + 4) /* arguments inferred */;
}

/* === 0x8001e62c prnt [status=partial, insns=68/68, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t prnt(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v3, v4;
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
    if (mips_r5 == 0) return 0;
    *(uint32_t*)(mips_r29 - 0x30) = 0x80010ad4;
    *(uint32_t*)(mips_r29 - 0x40) = 0;
    uint32_t v1 = mips_r5;
    while (true) {
        uint8_t v2 = *(uint8_t*)v1;
        v3 = v2;
        if (v2 == 0) {
            _putchar_flash(v3) /* arguments inferred */;
            return *(uint32_t*)(mips_r29 - 0x40);
        }
        if (v3 == 0x25) {
            *(uint32_t*)(mips_r29 - 0x3c) = *(uint32_t*)(mips_r29 - 0x38) = *(uint32_t*)(mips_r29 - 0x34) = 0;
            v1 = v1 + 1;
            v4 = *(uint8_t*)v1;
            uint32_t v5 = (((v4 ^ 0xffffffff) & 0x79) | ((v4 ^ 0x79 ^ 0xffffffff) & (v4 - 0x79))) >> 0x1f;
            if (v5 != 0) break;
            v3 = (int8_t)*(uint8_t*)v1;
            *(uint32_t*)(mips_r29 - 0x40) = *(uint32_t*)(mips_r29 - 0x40) + 1;
        }
        _putchar(v3) /* arguments inferred */;
        v1 = v1 + 1;
    }
    uint32_t v6 = *(uint32_t*)((v4 << 2) - 0x7ffef4fc);
    __jump_indirect(v6);
}

/* === 0x8001eccc toupper [status=complete, insns=13/13, opaque=0] === */
uint32_t toupper(uint32_t mips_r4) {
    uint32_t v2;
    uint32_t v1 = *(uint8_t*)((mips_r4 & 0xff) - 0x7ffd8dd7) & 2;
    v2 = (v1 == 0) ? mips_r4 : mips_r4 - 0x20;
    return (uint32_t)((int32_t)(v2 << 0x18) >> 24);
}

/* === 0x8001ed00 tolower [status=complete, insns=13/13, opaque=0] === */
uint32_t tolower(uint32_t mips_r4) {
    uint32_t v2;
    bool v1 = (uint32_t)*(uint8_t*)((mips_r4 & 0xff) - 0x7ffd8dd7) & 1;
    v2 = (v1 == 0) ? mips_r4 : mips_r4 + 0x20;
    return (uint32_t)((int32_t)(v2 << 0x18) >> 24);
}

/* === 0x8001ed3c memchr [status=complete, insns=20/20, opaque=0] === */
uint32_t memchr(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    if (mips_r4 == 0 || (int32_t)mips_r6 <= 0 || (int32_t)(mips_r6 - 1) < 0) return 0;
    uint32_t v1 = mips_r4;
    uint32_t v2 = mips_r6 - 1;
    while (true) {
        uint32_t v3 = *(uint8_t*)v1;
        uint32_t v4 = v1 + 1;
        if (v3 == (mips_r5 & 0xff)) break;
        v2 = v2 - 1;
        if ((int32_t)v2 < 0) {
            v1 = 0;
            break;
        }
        v1 = v4;
    }
    return v1;
}

/* === 0x8001ed8c _putchar [status=complete, insns=63/63, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t _putchar(uint32_t mips_r4) {
    extern uint32_t g_800272b8, g_800272bc;
    uint32_t v6;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = (int8_t)mips_r4;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v1 != 9) {
        if (v1 != 0xa) {
            uint32_t v2 = (uint32_t)(int8_t)*(uint8_t*)((mips_r4 & 0xff) - 0x7ffd8dd7) & 0x97;
            if (v2 != 0) g_800272b8 = g_800272b8 + 1;
        } else {
            _putchar(0xd) /* arguments inferred */;
            g_800272b8 = 0;
        }
        uint32_t v3 = g_800272bc ^ 0x80000000;
        uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000020) | ((v3 ^ 0x80000020 ^ 0xffffffff) & (v3 + 0x7fffffe0))) >> 0x1f;
        if (v4 == 0) {
            write(1, 0x8003c328, g_800272bc) /* arguments inferred */;
            g_800272bc = 0;
        }
        uint32_t v5 = g_800272bc;
        *(uint8_t*)(v5 - 0x7ffc3cd8) = mips_r4;
        v6 = v5 + 1;
        g_800272bc = v6;
        return v6;
    }
    while (true) {
        _putchar(0x20) /* arguments inferred */;
        v6 = g_800272b8 & 7;
        if (v6 == 0) return v6;
    }
}

/* === 0x8001ee88 _putchar_flash [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
void _putchar_flash() {
    extern uint32_t g_800272bc;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if ((int32_t)g_800272bc <= 0) return;
    write(1, 0x8003c328, g_800272bc) /* arguments inferred */;
    g_800272bc = 0;
}

/* === 0x8001eec4 putchar [status=complete, insns=74/74, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t putchar(uint32_t mips_r4) {
    extern uint32_t g_800272b8, g_800272bc;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    uint32_t v1 = (int8_t)mips_r4;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (v1 == 9) {
        while (true) {
            _putchar(0x20) /* arguments inferred */;
            v2 = g_800272b8 & 7;
            if (v2 == 0) break;
        }
    } else {
        if (v1 != 0xa) {
            uint32_t v3 = (uint32_t)(int8_t)*(uint8_t*)((mips_r4 & 0xff) - 0x7ffd8dd7) & 0x97;
            if (v3 != 0) g_800272b8 = g_800272b8 + 1;
        } else {
            _putchar(0xd) /* arguments inferred */;
            g_800272b8 = 0;
        }
        uint32_t v4 = g_800272bc ^ 0x80000000;
        uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80000020) | ((v4 ^ 0x80000020 ^ 0xffffffff) & (v4 + 0x7fffffe0))) >> 0x1f;
        if (v5 == 0) {
            write(1, 0x8003c328, g_800272bc) /* arguments inferred */;
            g_800272bc = 0;
        }
        uint32_t v6 = g_800272bc;
        *(uint8_t*)(v6 - 0x7ffc3cd8) = mips_r4;
        v2 = v6 + 1;
        g_800272bc = v2;
    }
    if ((int32_t)g_800272bc <= 0) return v2;
    v2 = write(1, 0x8003c328, g_800272bc) /* arguments inferred */;
    g_800272bc = 0;
    return v2;
}

/* === 0x8001efec write [status=partial, insns=3/3, opaque=0] === */
void write() {
    __jump_indirect(0xb0);
}

/* === 0x8001effc puts [status=complete, insns=21/21, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t puts(uint32_t mips_r4) {
    uint32_t v1;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    v1 = (mips_r4 != 0) ? mips_r4 : 0x80010cf4;
    while (true) {
        uint32_t v2 = (uint32_t)*(uint8_t*)v1 << 0x18;
        v1 = v1 + 1;
        if (v2 == 0) {
            return _putchar_flash(v2) /* arguments inferred */;
        }
        _putchar((uint32_t)((int32_t)v2 >> 24)) /* arguments inferred */;
    }
}

/* === 0x8001f05c setjmp [status=complete, insns=15/15, opaque=0] === */
uint32_t setjmp(uint32_t mips_r4) {
    *(uint32_t*)mips_r4 = mips_r31;
    *(uint32_t*)(mips_r4 + 0x2c) = mips_r28;
    *(uint32_t*)(mips_r4 + 4) = mips_r29;
    *(uint32_t*)(mips_r4 + 8) = mips_r30;
    *(uint32_t*)(mips_r4 + 0xc) = mips_r16;
    *(uint32_t*)(mips_r4 + 0x10) = mips_r17;
    *(uint32_t*)(mips_r4 + 0x14) = mips_r18;
    *(uint32_t*)(mips_r4 + 0x18) = mips_r19;
    *(uint32_t*)(mips_r4 + 0x1c) = mips_r20;
    *(uint32_t*)(mips_r4 + 0x20) = mips_r21;
    *(uint32_t*)(mips_r4 + 0x24) = mips_r22;
    *(uint32_t*)(mips_r4 + 0x28) = mips_r23;
    return 0;
}

/* === 0x8001f098 longjmp [status=complete, insns=15/15, opaque=0] === */
uint32_t longjmp(uint32_t mips_r4, uint32_t mips_r5) {
    return mips_r5;
}

/* === 0x8001f0dc exit [status=partial, insns=3/3, opaque=0] === */
void exit() {
    __jump_indirect(0xb0);
}

/* === 0x8001f0ec DecDCTReset [status=complete, insns=13/13, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t DecDCTReset(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    if (mips_r4 == 0) ResetCallback(/* unknown arguments */);
    return sub_8001f3ac(mips_r4) /* arguments inferred */;
}

/* === 0x8001f120 DecDCTGetEnv [status=complete, insns=35/35, opaque=0] === */
uint32_t DecDCTGetEnv(uint32_t mips_r4) {
    uint32_t v1 = mips_r4;
    uint32_t v2 = 0x800272dc;
    uint32_t v3 = 0xf;
    while (true) {
        uint32_t v4 = *(uint32_t*)v2;
        v2 = v2 + 4;
        uint32_t v5 = v3 - 1;
        *(uint32_t*)v1 = v4;
        v1 = v1 + 4;
        if (v3 == 0) break;
        v3 = v5;
    }
    uint32_t v6 = mips_r4 + 0x40;
    uint32_t v7 = 0x8002731c;
    uint32_t v8 = 0xf;
    while (true) {
        uint32_t v9 = *(uint32_t*)v7;
        v7 = v7 + 4;
        uint32_t v10 = v8 - 1;
        *(uint32_t*)v6 = v9;
        v6 = v6 + 4;
        if (v8 == 0) break;
        v8 = v10;
    }
    uint32_t v11 = mips_r4 + 0x80;
    uint32_t v12 = 0x80027360;
    uint32_t v13 = 0x1f;
    while (true) {
        uint32_t v14 = *(uint32_t*)v12;
        v12 = v12 + 4;
        uint32_t v15 = v13 - 1;
        *(uint32_t*)v11 = v14;
        v11 = v11 + 4;
        if (v13 == 0) break;
        v13 = v15;
    }
    return mips_r4;
}

/* === 0x8001f1ac DecDCTPutEnv [status=complete, insns=38/38, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t DecDCTPutEnv(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint32_t v1 = mips_r4;
    uint32_t v2 = 0x800272dc;
    uint32_t v3 = 0xf;
    while (true) {
        uint32_t v4 = *(uint32_t*)v1;
        v1 = v1 + 4;
        uint32_t v5 = v3 - 1;
        *(uint32_t*)v2 = v4;
        v2 = v2 + 4;
        if (v3 == 0) break;
        v3 = v5;
    }
    uint32_t v6 = mips_r4 + 0x40;
    uint32_t v7 = 0x8002731c;
    uint32_t v8 = 0xf;
    while (true) {
        uint32_t v9 = *(uint32_t*)v6;
        v6 = v6 + 4;
        uint32_t v10 = v8 - 1;
        *(uint32_t*)v7 = v9;
        v7 = v7 + 4;
        if (v8 == 0) break;
        v8 = v10;
    }
    sub_8001f49c(0x800272d8, 0x20, 0xffffffff) /* arguments inferred */;
    sub_8001f49c(0x8002735c, 0x20) /* arguments inferred */;
    return mips_r4;
}

/* === 0x8001f244 DecDCTBufSize [status=complete, insns=3/3, opaque=0] === */
uint32_t DecDCTBufSize(uint32_t mips_r4) {
    return *(uint16_t*)mips_r4;
}

/* === 0x8001f250 DecDCTin [status=complete, insns=31/31, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t DecDCTin(uint32_t mips_r4, uint32_t mips_r5) {
    uint32_t v1, v2;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    v1 = ((mips_r5 & 1) == 0) ? *(uint32_t*)mips_r4 | 0x8000000 : *(uint32_t*)mips_r4 & 0xf7ffffff;
    *(uint32_t*)mips_r4 = v1;
    v2 = ((mips_r5 & 2) == 0) ? *(uint32_t*)mips_r4 & 0xfdffffff : *(uint32_t*)mips_r4 | 0x2000000;
    *(uint32_t*)mips_r4 = v2;
    uint32_t v3 = *(uint16_t*)mips_r4;
    return sub_8001f49c(mips_r4, v3) /* arguments inferred */;
}

/* === 0x8001f2cc DecDCTout [status=complete, insns=8/8, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t DecDCTout() {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return sub_8001f52c(/* unknown arguments */);
}

/* === 0x8001f2ec DecDCTinSync [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t DecDCTinSync(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (mips_r4 != 0) {
        uint32_t v1 = sub_8001f6e0(/* unknown arguments */);
        return (v1 >> 0x1d) & 1;
    }
    return sub_8001f5b8(/* unknown arguments */);
}

/* === 0x8001f328 DecDCToutSync [status=complete, insns=15/15, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t DecDCToutSync(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (mips_r4 != 0) {
        uint32_t v1 = sub_8001f6e0(/* unknown arguments */);
        return (v1 >> 0x18) & 1;
    }
    return sub_8001f64c(/* unknown arguments */);
}

/* === 0x8001f364 DecDCTinCallback [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t DecDCTinCallback(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(0, mips_r4) /* arguments inferred */;
}

/* === 0x8001f388 DecDCToutCallback [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t DecDCToutCallback(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(1, mips_r4) /* arguments inferred */;
}

/* === 0x8001f3ac sub_8001f3ac [status=partial, insns=59/60, opaque=1] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8001f3ac(uint32_t mips_r4) {
    extern uint32_t g_8002741c, g_800273f0, g_800273fc;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if (mips_r4 == 0) {
        *(uint32_t*)(g_8002741c) = 0x80000000;
        *(uint32_t*)(g_800273f0) = 0;
        *(uint32_t*)(g_800273fc) = 0;
        *(uint32_t*)(g_8002741c) = 0x60000000;
        sub_8001f49c(0x800272d8, 0x20) /* arguments inferred */;
        return sub_8001f49c(0x8002735c, 0x20) /* arguments inferred */;
    }
    if (mips_r4 == 1) {
        *(uint32_t*)(g_8002741c) = 0x80000000;
        *(uint32_t*)(g_800273f0) = 0;
        *(uint32_t*)(g_800273fc) = 0;
        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
        *(uint32_t*)unknown_mips_r3_8001f470 = 0x60000000;
        return 0x60000000;
    }
    return printf(0x80010d04, mips_r4) /* arguments inferred */;
}

/* === 0x8001f49c sub_8001f49c [status=complete, insns=36/36, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001f49c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80027420, g_800273e8, g_800273ec, g_80027418, g_800273f0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_8001f5b8(/* unknown arguments */);
    *(uint32_t*)(g_80027420) = *(uint32_t*)(g_80027420) | 0x88;
    *(uint32_t*)(g_800273e8) = mips_r4 + 4;
    *(uint32_t*)(g_800273ec) = ((mips_r5 >> 5) << 0x10) | 0x20;
    *(uint32_t*)(g_80027418) = *(uint32_t*)mips_r4;
    uint32_t v1 = g_800273f0;
    *(uint32_t*)v1 = 0x1000201;
    return v1;
}

/* === 0x8001f52c sub_8001f52c [status=complete, insns=35/35, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001f52c(uint32_t mips_r4, uint32_t mips_r5) {
    extern uint32_t g_80027420, g_800273fc, g_800273f4, g_800273f8;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    sub_8001f64c(/* unknown arguments */);
    *(uint32_t*)(g_80027420) = *(uint32_t*)(g_80027420) | 0x88;
    *(uint32_t*)(g_800273fc) = 0;
    *(uint32_t*)(g_800273f4) = mips_r4;
    *(uint32_t*)(g_800273f8) = ((mips_r5 >> 5) << 0x10) | 0x20;
    uint32_t v1 = g_800273fc;
    *(uint32_t*)v1 = 0x1000200;
    return v1;
}

/* === 0x8001f5b8 sub_8001f5b8 [status=complete, insns=37/37, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001f5b8() {
    extern uint32_t g_8002741c;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = 0x100000;
    uint32_t v1 = *(uint32_t*)(g_8002741c) & 0x20000000;
    if (v1 == 0) return 0;
    while (true) {
        *(uint32_t*)(mips_r29 - 0x10) = *(uint32_t*)(mips_r29 - 0x10) - 1;
        if (*(uint32_t*)(mips_r29 - 0x10) == 0xffffffff) {
            sub_8001f6f8(0x80010d20) /* arguments inferred */;
            return 0xffffffff;
        }
        uint32_t v2 = *(uint32_t*)(g_8002741c) & 0x20000000;
        if (v2 == 0) {
            v3 = 0;
            break;
        }
    }
    return v3;
}

/* === 0x8001f64c sub_8001f64c [status=complete, insns=37/37, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8001f64c() {
    extern uint32_t g_800273fc;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = 0x100000;
    uint32_t v1 = *(uint32_t*)(g_800273fc) & 0x1000000;
    if (v1 == 0) return 0;
    while (true) {
        *(uint32_t*)(mips_r29 - 0x10) = *(uint32_t*)(mips_r29 - 0x10) - 1;
        if (*(uint32_t*)(mips_r29 - 0x10) == 0xffffffff) {
            sub_8001f6f8(0x80010d30) /* arguments inferred */;
            return 0xffffffff;
        }
        uint32_t v2 = *(uint32_t*)(g_800273fc) & 0x1000000;
        if (v2 == 0) {
            v3 = 0;
            break;
        }
    }
    return v3;
}

/* === 0x8001f6e0 sub_8001f6e0 [status=complete, insns=6/6, opaque=0] === */
uint32_t sub_8001f6e0() {
    extern uint32_t g_8002741c;
    return *(uint32_t*)(g_8002741c);
}

/* === 0x8001f6f8 sub_8001f6f8 [status=partial, insns=30/31, opaque=1] === */
// assumes: mips_o32 at 1 call with inferred arguments
void sub_8001f6f8(uint32_t mips_r4) {
    extern uint32_t g_8002741c, g_800273f0, g_800273fc;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    printf(0x80010d40, mips_r4) /* arguments inferred */;
    *(uint32_t*)(g_8002741c) = 0x80000000;
    *(uint32_t*)(g_800273f0) = 0;
    *(uint32_t*)(g_800273fc) = 0;
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    *(uint32_t*)unknown_mips_r4_8001f758 = 0x60000000;
}

/* === 0x8001f77c DecDCTvlcSize [status=partial, insns=11/12, opaque=1] === */
uint32_t DecDCTvlcSize() {
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    uint32_t v1 = *(uint32_t*)unknown_mips_r8_8001f784;
    if ((int32_t)unknown_mips_r1_8001f784 <= 0) {
        *(uint32_t*)unknown_mips_r8_8001f784 = 0xffffff;
        return v1;
    }
    *(uint32_t*)unknown_mips_r8_8001f784 = unknown_mips_r4_8001f784 << 1;
    return v1;
}

/* === 0x8001f7ac DecDCTvlc [status=partial, insns=158/212, opaque=54] === */
void DecDCTvlc(uint32_t mips_r4) {
    extern uint32_t g_80027450, g_8002742c, g_80027430, g_80027434, g_80027438, g_8002743c, g_80027440, g_80027444, g_80027448, g_8002744c;
    if (mips_r4 == 0) {
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        goto L_8001f990;
    }
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    if ((int32_t)unknown_mips_r10_8001f830 >= 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    *(uint32_t*)unknown_mips_r5_8001f840 = unknown_mips_r9_8001f840;
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    g_80027450 = unknown_mips_r9_8001f860;
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    uint32_t v1 = unknown_mips_r2_8001f870;
    while (true) {
    L_8001f874:
        uint32_t v2 = v1 >> 0x16;
        if (unknown_mips_r13_8001f870 == 0) {
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if (v2 == 0x1ff) break;
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if ((unknown_mips_r3_8001f95c & 0x10) != 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            *(uint16_t*)unknown_mips_r5_8001f95c = unknown_mips_r12_8001f95c | unknown_mips_r8_8001f95c;
        } else {
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if (v2 == 0x3ff) break;
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if ((int32_t)unknown_mips_r1_8001f888 >= 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if (*(uint16_t*)(unknown_mips_r8_8001f8a0 + 2) != 0) {
                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                if ((int32_t)unknown_mips_r2_8001f8bc >= 0) {
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                }
                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            }
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if ((unknown_mips_r3_8001f8dc & 0x10) != 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if ((int32_t)unknown_mips_r1_8001f8fc > 0) {
                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            } else {
                __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                if (unknown_mips_r1_8001f904 == 0) {
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                } else {
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                }
            }
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            *(uint16_t*)unknown_mips_r5_8001f938 = (uint16_t)unknown_mips_r9_8001f938;
            if (unknown_mips_r1_8001f938 == 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        }
        goto L_8001f988;
    }
    uint32_t v3 = g_80027450;
    uint16_t v4 = 0xfe00;
    while (true) {
        int32_t v5 = unknown_mips_r5_8001f884 - v3;
        if (v5 >= 0) {
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            return;
        }
        *(uint16_t*)unknown_mips_r5_8001f884 = v4;
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        v4 = unknown_mips_r8_8001fabc;
        v3 = unknown_mips_r9_8001fabc;
    }
L_8001f988:
    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
    if ((int32_t)(unknown_mips_r5_8001f938 - unknown_mips_r14_8001f938) >= 0) {
        g_8002742c = unknown_mips_r4_8001f98c;
        g_80027430 = unknown_mips_r5_8001f98c;
        g_80027434 = unknown_mips_r2_8001f98c;
        g_80027438 = unknown_mips_r3_8001f98c;
        g_8002743c = unknown_mips_r12_8001f98c;
        g_80027440 = unknown_mips_r13_8001f98c;
        g_80027444 = unknown_mips_r15_8001f98c;
        g_80027448 = unknown_mips_r24_8001f98c;
        g_8002744c = unknown_mips_r25_8001f98c;
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        return;
    }
    goto L_8001f990;
    while (true) {
    L_8001f990:
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        if (*(uint32_t*)unknown_mips_r8_8001f998 == 0) {
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if ((unknown_mips_r3_8001f9b0 & 0x10) != 0) __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        }
        __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        if ((unknown_mips_r3_8001f9f4 & 0x10) == 0) {
            v1 = unknown_mips_r2_8001f9f4;
        } else {
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            v1 = unknown_mips_r2_8001fa08 | __shift_left32(unknown_mips_r8_8001fa08, unknown_mips_r3_8001fa08 & 0x1f);
        }
        if ((unknown_mips_r9_8001f9f4 >> 0x10) == 0x7c1f) {
            *(uint16_t*)unknown_mips_r5_8001f9f4 = v1 >> 0x10;
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
        } else {
            *(uint16_t*)unknown_mips_r5_8001f9f4 = unknown_mips_r9_8001f9f4 >> 0x10;
            if ((unknown_mips_r9_8001f9f4 >> 0x10) == 0xfe00) break;
            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
            if (unknown_mips_r11_8001f9f4 != 0) {
                if ((unknown_mips_r11_8001fa30 & 0xffff) == 0x7c1f) {
                    v1 = unknown_mips_r2_8001fa30;
                    *(uint16_t*)unknown_mips_r5_8001f9f4 = v1 >> 0x10;
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                } else {
                    *(uint16_t*)unknown_mips_r5_8001fa30 = unknown_mips_r11_8001fa30 & 0xffff;
                    if ((unknown_mips_r11_8001fa30 & 0xffff) == 0xfe00) {
                        v1 = unknown_mips_r2_8001fa30;
                        break;
                    }
                    __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                    if ((unknown_mips_r11_8001fa30 >> 0x10) != 0) {
                        if (unknown_mips_r10_8001fa54 == 0x7c1f) {
                            v1 = unknown_mips_r2_8001fa54;
                            *(uint16_t*)unknown_mips_r5_8001f9f4 = v1 >> 0x10;
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        } else {
                            *(uint16_t*)unknown_mips_r5_8001fa54 = (uint16_t)unknown_mips_r10_8001fa54;
                            if (unknown_mips_r10_8001fa54 == 0xfe00) {
                                v1 = unknown_mips_r2_8001fa54;
                                break;
                            }
                            __opaque("MIPS signed arithmetic overflow exceptions are not lifted", memory);
                        }
                    }
                }
            }
        }
    }
    goto L_8001f874;
}

/* === 0x8001fafc DsSyncCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t DsSyncCallback(uint32_t mips_r4) {
    extern uint32_t g_8003c348;
    uint32_t v1 = g_8003c348;
    g_8003c348 = mips_r4;
    return v1;
}

/* === 0x8001fb10 DsReadyCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t DsReadyCallback(uint32_t mips_r4) {
    extern uint32_t g_8003c34c;
    uint32_t v1 = g_8003c34c;
    g_8003c34c = mips_r4;
    return v1;
}

/* === 0x8001fb24 DsStartCallback [status=complete, insns=5/5, opaque=0] === */
uint32_t DsStartCallback(uint32_t mips_r4) {
    extern uint32_t g_8003c350;
    uint32_t v1 = g_8003c350;
    g_8003c350 = mips_r4;
    return v1;
}

/* === 0x8001fb38 DsDataCallback [status=complete, insns=9/9, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t DsDataCallback(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    return DMACallback(3, mips_r4) /* arguments inferred */;
}

