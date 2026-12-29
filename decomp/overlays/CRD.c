/*
 * Tomba! 2 (USA, SCUS-94454) — CRD
 * Decompiled with Zword v0.2.7 (full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + CRD@0x8018a000)
 * Range: 0x8018a000..0x801901e4
 * Functions: 35 | Status: {'complete': 29, 'partial': 6}
 * Instructions: 5520/5580 exact (60 opaque)
 * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.
 */

/* === 0x8018a1e8 sub_8018a1e8 [status=complete, insns=144/144, opaque=0] === */
// assumes: mips_o32 at 14 calls with inferred arguments
uint32_t sub_8018a1e8(uint32_t mips_r4) {
    extern uint8_t g_800bf4db;
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0, g_800bf4c4, g_800bf4c8, g_800bf4cc, g_800bf4d0;
    uint8_t v14;
    uint32_t v5, v13, v16;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x3d);
    uint8_t v2 = *(uint8_t*)(mips_r4 + 0x40);
    if (v2 != 1) {
        uint32_t v3 = v2 ^ 0x80000000;
        uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v4 != 0 && v2 == 0) {
            _card_info(v1 << 4) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x40) = 1;
            *(uint8_t*)(mips_r4 + 0x43) = 0;
            *(uint8_t*)(mips_r4 + 0x41) = 0xff;
        }
    } else {
        if (TestEvent(g_800bf4b4) /* arguments inferred */ == v2) {
            v5 = 1;
        } else {
            if (TestEvent(g_800bf4b8) /* arguments inferred */ == v2) {
                v5 = 2;
            } else {
                if (TestEvent(g_800bf4bc) /* arguments inferred */ == v2) {
                    v5 = 3;
                } else {
                    if (TestEvent(g_800bf4c0) /* arguments inferred */ == v2) {
                        v5 = 4;
                    } else {
                        uint32_t v6 = (uint32_t)g_800bf4db + 1;
                        g_800bf4db = v6;
                        uint32_t v7 = ((((v6 & 0xff) ^ 0xffffffff) & 0xff) | (((v6 & 0xff) ^ 0xff ^ 0xffffffff) & ((v6 & 0xff) - 0xff))) >> 0x1f;
                        v5 = (v7 != 0) ? 0 : 2;
                    }
                }
            }
        }
        uint32_t v8 = v5 & 0xff;
        uint32_t v9 = v8 ^ 0x80000000;
        uint32_t v10 = v9 ^ 0xffffffff;
        uint32_t v11 = ((v10 & 0x80000004) | ((v9 ^ 0x80000004 ^ 0xffffffff) & (v9 + 0x7ffffffc))) >> 0x1f;
        if (v8 != 0) {
            uint32_t v12 = ((v10 & 0x80000002) | ((v9 ^ 0x80000002 ^ 0xffffffff) & (v9 + 0x7ffffffe))) >> 0x1f;
            if (v11 != 0) {
                if (v12 == 0) {
                    v13 = *(uint8_t*)(mips_r4 + 0x3d);
                    v14 = 0xfe;
                    *(uint8_t*)(mips_r4 + 0x42) = v14;
                    *(uint8_t*)(mips_r4 + v13 + 0x48) = 0;
                    *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x3d) + 0x4e) = 0xff;
                } else if (v8 == 1) {
                    *(uint8_t*)(mips_r4 + 0x42) = 0;
                }
            } else if (v8 == 4) {
                uint8_t v15 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x3d) + 0x4a);
                if (v15 == 0) {
                    *(uint8_t*)(mips_r4 + 0x42) = 0;
                } else {
                    TestEvent(g_800bf4c4) /* arguments inferred */;
                    TestEvent(g_800bf4c8) /* arguments inferred */;
                    TestEvent(g_800bf4cc) /* arguments inferred */;
                    TestEvent(g_800bf4d0) /* arguments inferred */;
                    _card_clear(v1 << 4) /* arguments inferred */;
                    do {
                        if (TestEvent(g_800bf4c4) /* arguments inferred */ == 1) break;
                        if (TestEvent(g_800bf4c8) /* arguments inferred */ == 1) break;
                        if (TestEvent(g_800bf4cc) /* arguments inferred */ == 1) break;
                        v16 = TestEvent(g_800bf4d0) /* arguments inferred */;
                    } while (v16 != 1);
                    v13 = *(uint8_t*)(mips_r4 + 0x3d);
                    v14 = 1;
                    *(uint8_t*)(mips_r4 + 0x42) = v14;
                    *(uint8_t*)(mips_r4 + v13 + 0x48) = 0;
                    *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x3d) + 0x4e) = 0xff;
                }
            }
            *(uint8_t*)(mips_r4 + 0x41) = *(uint8_t*)(mips_r4 + 0x42);
            *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x3d) + 0x4a) = *(uint8_t*)(mips_r4 + 0x42);
            *(uint8_t*)(mips_r4 + 0x40) = 0;
            *(uint8_t*)(mips_r4 + 0x3d) = 1 - (uint32_t)*(uint8_t*)(mips_r4 + 0x3d);
        }
    }
    return *(uint8_t*)(mips_r4 + 0x41);
}

/* === 0x8018a428 sub_8018a428 [status=complete, insns=676/676, opaque=0] === */
// assumes: mips_o32 at 13 calls with inferred arguments
uint32_t sub_8018a428(uint32_t mips_r4) {
    extern uint8_t g_800bf4df;
    extern uint16_t g_800bf8aa, g_800bf8a8;
    extern uint32_t g_800bf878, g_8018fec4, g_8018fec8, g_8018fecc, g_8018fed0, g_8018fed4, g_8018fed8, g_8018fedc, g_8018fee0;
    uint32_t v6, v7, v17, v18, v26, v29, v34, v36, v45, v46, v54, v57, v62, v64, v73, v74, v82, v85, v90, v92, v101, v102, v110, v113, v118, v120, v128, v129, v137, v140, v145, v147, v155, v156, v164, v167, v172, v174, v219;
    *(uint32_t*)(mips_r29 - 8) = mips_r22;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    memset(mips_r4, 0, 0x380) /* arguments inferred */;
    *(uint8_t*)mips_r4 = 0x53;
    *(uint8_t*)(mips_r4 + 1) = 0x43;
    *(uint8_t*)(mips_r4 + 2) = 0x11;
    *(uint8_t*)(mips_r4 + 3) = 1;
    uint32_t v1 = mips_r4 + 4;
    uint32_t v2 = 0x8018a054;
    while (true) {
        uint32_t v3 = *(uint32_t*)(v2 + 4);
        uint32_t v4 = *(uint32_t*)(v2 + 8);
        uint32_t v5 = *(uint32_t*)(v2 + 0xc);
        *(uint32_t*)v1 = *(uint32_t*)v2;
        *(uint32_t*)(v1 + 4) = v3;
        *(uint32_t*)(v1 + 8) = v4;
        *(uint32_t*)(v1 + 0xc) = v5;
        v6 = v2 + 0x10;
        v7 = v1 + 0x10;
        if (v2 == 0x8018a074) break;
        v1 = v7;
        v2 = v6;
    }
    uint32_t v8 = *(uint32_t*)(v2 + 0x14);
    uint16_t v9 = *(uint16_t*)(v2 + 0x18);
    uint8_t v10 = *(uint8_t*)(v2 + 0x1a);
    *(uint32_t*)v7 = *(uint32_t*)v6;
    *(uint32_t*)(v1 + 0x14) = v8;
    *(uint16_t*)(v1 + 0x18) = v9;
    *(uint8_t*)(v1 + 0x1a) = v10;
    uint32_t v11 = (uint32_t)g_800bf4df + 1;
    uint32_t v12 = 0x8018a02c;
    uint32_t v13 = mips_r29 - 0x48;
    while (true) {
        uint32_t v14 = *(uint32_t*)(v12 + 4);
        uint32_t v15 = *(uint32_t*)(v12 + 8);
        uint32_t v16 = *(uint32_t*)(v12 + 0xc);
        *(uint32_t*)v13 = *(uint32_t*)v12;
        *(uint32_t*)(v13 + 4) = v14;
        *(uint32_t*)(v13 + 8) = v15;
        *(uint32_t*)(v13 + 0xc) = v16;
        v17 = v12 + 0x10;
        v18 = v13 + 0x10;
        if (v12 == 0x8018a03c) break;
        v12 = v17;
        v13 = v18;
    }
    uint32_t v19 = *(uint32_t*)(v12 + 0x14);
    *(uint32_t*)v18 = *(uint32_t*)v17;
    *(uint32_t*)(v13 + 0x14) = v19;
    int32_t v20 = ((uint64_t)(int32_t)v11 * 0x66666667) >> 0x20;
    uint32_t v21 = mips_r29 - 0x68;
    while (true) {
        uint32_t v22 = (uint32_t)((int32_t)v11 >> 31);
        uint32_t v23 = (uint32_t)(v20 >> 2);
        uint32_t v24 = v23 - v22;
        uint32_t v25 = *(uint32_t*)(mips_r29 - 0x48 + ((v11 - (((v24 << 2) + v24) << 1)) << 2));
        v26 = v21 + 2;
        strcpy(v21, v25) /* arguments inferred */;
        v20 = ((uint64_t)(int32_t)v24 * 0x66666667) >> 0x20;
        if (v23 == v22) break;
        v21 = v26;
        v11 = v24;
    }
    uint32_t v27 = (v26 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v28 = (((v27 ^ 0xffffffff) & 0x80000004) | ((v27 ^ 0x80000004 ^ 0xffffffff) & (v27 + 0x7ffffffc))) >> 0x1f;
    if (v28 != 0) {
        v29 = v26;
        while (true) {
            v29 = v29 + 2;
            strcpy(v26, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v30 = (v29 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v31 = (((v30 ^ 0xffffffff) & 0x80000004) | ((v30 ^ 0x80000004 ^ 0xffffffff) & (v30 + 0x7ffffffc))) >> 0x1f;
            if (v31 == 0) {
                v26 = v29;
                break;
            }
            v26 = v29;
        }
    }
    uint32_t v32 = v26 - 2;
    uint32_t v33 = (((v32 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v32 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v32 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v33 == 0) {
        v34 = mips_r4 + 0x14;
        do {
            *(uint8_t*)v34 = *(uint8_t*)v32;
            uint8_t v35 = *(uint8_t*)(v32 + 1);
            v32 = v32 - 2;
            *(uint8_t*)(v34 + 1) = v35;
            v36 = (((v32 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v32 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v32 - (mips_r29 - 0x68)))) >> 0x1f;
            v34 = v34 + 2;
        } while (v36 == 0);
    }
    uint32_t v37 = (uint32_t)(((uint64_t)(g_800bf878 >> 5) * 0x26d60dd) >> 0x20) >> 5;
    uint32_t v38 = (uint32_t)(((uint64_t)v37 * 0x10624dd3) >> 0x20) >> 6;
    uint32_t v39 = v37 - (((((v38 << 5) - v38) << 2) + v38) << 3);
    uint32_t v40 = 0x8018a02c;
    uint32_t v41 = mips_r29 - 0x48;
    while (true) {
        uint32_t v42 = *(uint32_t*)(v40 + 4);
        uint32_t v43 = *(uint32_t*)(v40 + 8);
        uint32_t v44 = *(uint32_t*)(v40 + 0xc);
        *(uint32_t*)v41 = *(uint32_t*)v40;
        *(uint32_t*)(v41 + 4) = v42;
        *(uint32_t*)(v41 + 8) = v43;
        *(uint32_t*)(v41 + 0xc) = v44;
        v45 = v40 + 0x10;
        v46 = v41 + 0x10;
        if (v40 == 0x8018a03c) break;
        v40 = v45;
        v41 = v46;
    }
    uint32_t v47 = *(uint32_t*)(v40 + 0x14);
    *(uint32_t*)v46 = *(uint32_t*)v45;
    *(uint32_t*)(v41 + 0x14) = v47;
    int32_t v48 = ((uint64_t)(int32_t)v39 * 0x66666667) >> 0x20;
    uint32_t v49 = mips_r29 - 0x68;
    while (true) {
        uint32_t v50 = (uint32_t)((int32_t)v39 >> 31);
        uint32_t v51 = (uint32_t)(v48 >> 2);
        uint32_t v52 = v51 - v50;
        uint32_t v53 = *(uint32_t*)(mips_r29 - 0x48 + ((v39 - (((v52 << 2) + v52) << 1)) << 2));
        v54 = v49 + 2;
        strcpy(v49, v53) /* arguments inferred */;
        v48 = ((uint64_t)(int32_t)v52 * 0x66666667) >> 0x20;
        if (v51 == v50) break;
        v49 = v54;
        v39 = v52;
    }
    uint32_t v55 = (v54 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v56 = (((v55 ^ 0xffffffff) & 0x80000006) | ((v55 ^ 0x80000006 ^ 0xffffffff) & (v55 + 0x7ffffffa))) >> 0x1f;
    if (v56 != 0) {
        v57 = v54;
        while (true) {
            v57 = v57 + 2;
            strcpy(v54, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v58 = (v57 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v59 = (((v58 ^ 0xffffffff) & 0x80000006) | ((v58 ^ 0x80000006 ^ 0xffffffff) & (v58 + 0x7ffffffa))) >> 0x1f;
            if (v59 == 0) {
                v54 = v57;
                break;
            }
            v54 = v57;
        }
    }
    uint32_t v60 = v54 - 2;
    uint32_t v61 = (((v60 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v60 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v60 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v61 == 0) {
        v62 = mips_r4 + 0x1c;
        do {
            *(uint8_t*)v62 = *(uint8_t*)v60;
            uint8_t v63 = *(uint8_t*)(v60 + 1);
            v60 = v60 - 2;
            *(uint8_t*)(v62 + 1) = v63;
            v64 = (((v60 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v60 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v60 - (mips_r29 - 0x68)))) >> 0x1f;
            v62 = v62 + 2;
        } while (v64 == 0);
    }
    uint32_t v65 = (uint32_t)(((uint64_t)g_800bf878 * 0x91a2b3c5) >> 0x20) >> 0xa;
    uint32_t v66 = (uint32_t)(((uint64_t)v65 * 0x88888889) >> 0x20) >> 5;
    uint32_t v67 = v65 - (((v66 << 4) - v66) << 2);
    uint32_t v68 = 0x8018a02c;
    uint32_t v69 = mips_r29 - 0x48;
    while (true) {
        uint32_t v70 = *(uint32_t*)(v68 + 4);
        uint32_t v71 = *(uint32_t*)(v68 + 8);
        uint32_t v72 = *(uint32_t*)(v68 + 0xc);
        *(uint32_t*)v69 = *(uint32_t*)v68;
        *(uint32_t*)(v69 + 4) = v70;
        *(uint32_t*)(v69 + 8) = v71;
        *(uint32_t*)(v69 + 0xc) = v72;
        v73 = v68 + 0x10;
        v74 = v69 + 0x10;
        if (v68 == 0x8018a03c) break;
        v68 = v73;
        v69 = v74;
    }
    uint32_t v75 = *(uint32_t*)(v68 + 0x14);
    *(uint32_t*)v74 = *(uint32_t*)v73;
    *(uint32_t*)(v69 + 0x14) = v75;
    int32_t v76 = ((uint64_t)(int32_t)v67 * 0x66666667) >> 0x20;
    uint32_t v77 = mips_r29 - 0x68;
    while (true) {
        uint32_t v78 = (uint32_t)((int32_t)v67 >> 31);
        uint32_t v79 = (uint32_t)(v76 >> 2);
        uint32_t v80 = v79 - v78;
        uint32_t v81 = *(uint32_t*)(mips_r29 - 0x48 + ((v67 - (((v80 << 2) + v80) << 1)) << 2));
        v82 = v77 + 2;
        strcpy(v77, v81) /* arguments inferred */;
        v76 = ((uint64_t)(int32_t)v80 * 0x66666667) >> 0x20;
        if (v79 == v78) break;
        v77 = v82;
        v67 = v80;
    }
    uint32_t v83 = (v82 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v84 = (((v83 ^ 0xffffffff) & 0x80000004) | ((v83 ^ 0x80000004 ^ 0xffffffff) & (v83 + 0x7ffffffc))) >> 0x1f;
    if (v84 != 0) {
        v85 = v82;
        while (true) {
            v85 = v85 + 2;
            strcpy(v82, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v86 = (v85 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v87 = (((v86 ^ 0xffffffff) & 0x80000004) | ((v86 ^ 0x80000004 ^ 0xffffffff) & (v86 + 0x7ffffffc))) >> 0x1f;
            if (v87 == 0) {
                v82 = v85;
                break;
            }
            v82 = v85;
        }
    }
    uint32_t v88 = v82 - 2;
    uint32_t v89 = (((v88 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v88 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v88 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v89 == 0) {
        v90 = mips_r4 + 0x24;
        do {
            *(uint8_t*)v90 = *(uint8_t*)v88;
            uint8_t v91 = *(uint8_t*)(v88 + 1);
            v88 = v88 - 2;
            *(uint8_t*)(v90 + 1) = v91;
            v92 = (((v88 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v88 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v88 - (mips_r29 - 0x68)))) >> 0x1f;
            v90 = v90 + 2;
        } while (v92 == 0);
    }
    uint32_t v93 = (uint32_t)(((uint64_t)g_800bf878 * 0x88888889) >> 0x20) >> 4;
    uint32_t v94 = (uint32_t)(((uint64_t)v93 * 0x88888889) >> 0x20) >> 5;
    uint32_t v95 = v93 - (((v94 << 4) - v94) << 2);
    uint32_t v96 = 0x8018a02c;
    uint32_t v97 = mips_r29 - 0x48;
    while (true) {
        uint32_t v98 = *(uint32_t*)(v96 + 4);
        uint32_t v99 = *(uint32_t*)(v96 + 8);
        uint32_t v100 = *(uint32_t*)(v96 + 0xc);
        *(uint32_t*)v97 = *(uint32_t*)v96;
        *(uint32_t*)(v97 + 4) = v98;
        *(uint32_t*)(v97 + 8) = v99;
        *(uint32_t*)(v97 + 0xc) = v100;
        v101 = v96 + 0x10;
        v102 = v97 + 0x10;
        if (v96 == 0x8018a03c) break;
        v96 = v101;
        v97 = v102;
    }
    uint32_t v103 = *(uint32_t*)(v96 + 0x14);
    *(uint32_t*)v102 = *(uint32_t*)v101;
    *(uint32_t*)(v97 + 0x14) = v103;
    int32_t v104 = ((uint64_t)(int32_t)v95 * 0x66666667) >> 0x20;
    uint32_t v105 = mips_r29 - 0x68;
    while (true) {
        uint32_t v106 = (uint32_t)((int32_t)v95 >> 31);
        uint32_t v107 = (uint32_t)(v104 >> 2);
        uint32_t v108 = v107 - v106;
        uint32_t v109 = *(uint32_t*)(mips_r29 - 0x48 + ((v95 - (((v108 << 2) + v108) << 1)) << 2));
        v110 = v105 + 2;
        strcpy(v105, v109) /* arguments inferred */;
        v104 = ((uint64_t)(int32_t)v108 * 0x66666667) >> 0x20;
        if (v107 == v106) break;
        v105 = v110;
        v95 = v108;
    }
    uint32_t v111 = (v110 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v112 = (((v111 ^ 0xffffffff) & 0x80000004) | ((v111 ^ 0x80000004 ^ 0xffffffff) & (v111 + 0x7ffffffc))) >> 0x1f;
    if (v112 != 0) {
        v113 = v110;
        while (true) {
            v113 = v113 + 2;
            strcpy(v110, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v114 = (v113 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v115 = (((v114 ^ 0xffffffff) & 0x80000004) | ((v114 ^ 0x80000004 ^ 0xffffffff) & (v114 + 0x7ffffffc))) >> 0x1f;
            if (v115 == 0) {
                v110 = v113;
                break;
            }
            v110 = v113;
        }
    }
    uint32_t v116 = v110 - 2;
    uint32_t v117 = (((v116 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v116 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v116 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v117 == 0) {
        v118 = mips_r4 + 0x2a;
        do {
            *(uint8_t*)v118 = *(uint8_t*)v116;
            uint8_t v119 = *(uint8_t*)(v116 + 1);
            v116 = v116 - 2;
            *(uint8_t*)(v118 + 1) = v119;
            v120 = (((v116 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v116 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v116 - (mips_r29 - 0x68)))) >> 0x1f;
            v118 = v118 + 2;
        } while (v120 == 0);
    }
    uint16_t v121 = g_800bf8aa;
    uint32_t v122 = (int16_t)v121;
    uint32_t v123 = mips_r29 - 0x48;
    uint32_t v124 = 0x8018a02c;
    while (true) {
        uint32_t v125 = *(uint32_t*)(v124 + 4);
        uint32_t v126 = *(uint32_t*)(v124 + 8);
        uint32_t v127 = *(uint32_t*)(v124 + 0xc);
        *(uint32_t*)v123 = *(uint32_t*)v124;
        *(uint32_t*)(v123 + 4) = v125;
        *(uint32_t*)(v123 + 8) = v126;
        *(uint32_t*)(v123 + 0xc) = v127;
        v128 = v124 + 0x10;
        v129 = v123 + 0x10;
        if (v124 == 0x8018a03c) break;
        v123 = v129;
        v124 = v128;
    }
    uint32_t v130 = *(uint32_t*)(v124 + 0x14);
    *(uint32_t*)v129 = *(uint32_t*)v128;
    *(uint32_t*)(v123 + 0x14) = v130;
    int32_t v131 = ((uint64_t)(int16_t)v121 * 0x66666667) >> 0x20;
    uint32_t v132 = mips_r29 - 0x68;
    while (true) {
        uint32_t v133 = (uint32_t)((int32_t)v122 >> 31);
        uint32_t v134 = (uint32_t)(v131 >> 2);
        uint32_t v135 = v134 - v133;
        uint32_t v136 = *(uint32_t*)(mips_r29 - 0x48 + ((v122 - (((v135 << 2) + v135) << 1)) << 2));
        v137 = v132 + 2;
        strcpy(v132, v136) /* arguments inferred */;
        v131 = ((uint64_t)(int32_t)v135 * 0x66666667) >> 0x20;
        if (v134 == v133) break;
        v132 = v137;
        v122 = v135;
    }
    uint32_t v138 = (v137 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v139 = (((v138 ^ 0xffffffff) & 0x80000006) | ((v138 ^ 0x80000006 ^ 0xffffffff) & (v138 + 0x7ffffffa))) >> 0x1f;
    if (v139 != 0) {
        v140 = v137;
        while (true) {
            v140 = v140 + 2;
            strcpy(v137, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v141 = (v140 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v142 = (((v141 ^ 0xffffffff) & 0x80000006) | ((v141 ^ 0x80000006 ^ 0xffffffff) & (v141 + 0x7ffffffa))) >> 0x1f;
            if (v142 == 0) {
                v137 = v140;
                break;
            }
            v137 = v140;
        }
    }
    uint32_t v143 = v137 - 2;
    uint32_t v144 = (((v143 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v143 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v143 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v144 == 0) {
        v145 = mips_r4 + 0x30;
        do {
            *(uint8_t*)v145 = *(uint8_t*)v143;
            uint8_t v146 = *(uint8_t*)(v143 + 1);
            v143 = v143 - 2;
            *(uint8_t*)(v145 + 1) = v146;
            v147 = (((v143 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v143 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v143 - (mips_r29 - 0x68)))) >> 0x1f;
            v145 = v145 + 2;
        } while (v147 == 0);
    }
    uint16_t v148 = g_800bf8a8;
    uint32_t v149 = (int16_t)v148;
    uint32_t v150 = mips_r29 - 0x48;
    uint32_t v151 = 0x8018a02c;
    while (true) {
        uint32_t v152 = *(uint32_t*)(v151 + 4);
        uint32_t v153 = *(uint32_t*)(v151 + 8);
        uint32_t v154 = *(uint32_t*)(v151 + 0xc);
        *(uint32_t*)v150 = *(uint32_t*)v151;
        *(uint32_t*)(v150 + 4) = v152;
        *(uint32_t*)(v150 + 8) = v153;
        *(uint32_t*)(v150 + 0xc) = v154;
        v155 = v151 + 0x10;
        v156 = v150 + 0x10;
        if (v151 == 0x8018a03c) break;
        v150 = v156;
        v151 = v155;
    }
    uint32_t v157 = *(uint32_t*)(v151 + 0x14);
    *(uint32_t*)v156 = *(uint32_t*)v155;
    *(uint32_t*)(v150 + 0x14) = v157;
    int32_t v158 = ((uint64_t)(int16_t)v148 * 0x66666667) >> 0x20;
    uint32_t v159 = mips_r29 - 0x68;
    while (true) {
        uint32_t v160 = (uint32_t)((int32_t)v149 >> 31);
        uint32_t v161 = (uint32_t)(v158 >> 2);
        uint32_t v162 = v161 - v160;
        uint32_t v163 = *(uint32_t*)(mips_r29 - 0x48 + ((v149 - (((v162 << 2) + v162) << 1)) << 2));
        v164 = v159 + 2;
        strcpy(v159, v163) /* arguments inferred */;
        v158 = ((uint64_t)(int32_t)v162 * 0x66666667) >> 0x20;
        if (v161 == v160) break;
        v159 = v164;
        v149 = v162;
    }
    uint32_t v165 = (v164 - (mips_r29 - 0x68)) ^ 0x80000000;
    uint32_t v166 = (((v165 ^ 0xffffffff) & 0x80000006) | ((v165 ^ 0x80000006 ^ 0xffffffff) & (v165 + 0x7ffffffa))) >> 0x1f;
    if (v166 != 0) {
        v167 = v164;
        while (true) {
            v167 = v167 + 2;
            strcpy(v164, *(uint32_t*)(mips_r29 - 0x48)) /* arguments inferred */;
            uint32_t v168 = (v167 - (mips_r29 - 0x68)) ^ 0x80000000;
            uint32_t v169 = (((v168 ^ 0xffffffff) & 0x80000006) | ((v168 ^ 0x80000006 ^ 0xffffffff) & (v168 + 0x7ffffffa))) >> 0x1f;
            if (v169 == 0) {
                v164 = v167;
                break;
            }
            v164 = v167;
        }
    }
    uint32_t v170 = v164 - 2;
    uint32_t v171 = (((v170 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v170 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v170 - (mips_r29 - 0x68)))) >> 0x1f;
    if (v171 == 0) {
        v172 = mips_r4 + 0x38;
        do {
            *(uint8_t*)v172 = *(uint8_t*)v170;
            uint8_t v173 = *(uint8_t*)(v170 + 1);
            v170 = v170 - 2;
            *(uint8_t*)(v172 + 1) = v173;
            v174 = (((v170 ^ 0xffffffff) & (mips_r29 - 0x68)) | ((v170 ^ (mips_r29 - 0x68) ^ 0xffffffff) & (v170 - (mips_r29 - 0x68)))) >> 0x1f;
            v172 = v172 + 2;
        } while (v174 == 0);
    }
    uint32_t v175 = mips_r4 + 0xb;
    uint32_t v176 = 0xb;
    while ((int32_t)v176 >= 0) {
        *(uint8_t*)(v175 + 0x44) = 0;
        v176 = v176 - 1;
        v175 = v175 - 1;
    }
    *(uint16_t*)(mips_r4 + 0x50) = 3;
    *(uint8_t*)(mips_r4 + 0x52) = 0x43;
    *(uint8_t*)(mips_r4 + 0x53) = 0x52;
    *(uint8_t*)(mips_r4 + 0x54) = 0x44;
    *(uint8_t*)(mips_r4 + 0x55) = 0x30;
    *(uint8_t*)(mips_r4 + 0x56) = *(uint8_t*)(mips_r4 + 0x57) = 0;
    uint32_t v177 = mips_r4 + 3;
    uint32_t v178 = 3;
    while ((int32_t)v178 >= 0) {
        *(uint8_t*)(v177 + 0x58) = 0;
        v178 = v178 - 1;
        v177 = v177 - 1;
    }
    *(uint32_t*)(mips_r4 + 0x5c) = 0;
    uint32_t v179 = g_8018fec8;
    uint32_t v180 = g_8018fecc;
    *(uint32_t*)(mips_r4 + 0x60) = g_8018fec4;
    *(uint32_t*)(mips_r4 + 0x64) = v179;
    *(uint32_t*)(mips_r4 + 0x68) = v180;
    uint32_t v181 = g_8018fed4;
    uint32_t v182 = g_8018fed8;
    *(uint32_t*)(mips_r4 + 0x6c) = g_8018fed0;
    *(uint32_t*)(mips_r4 + 0x70) = v181;
    *(uint32_t*)(mips_r4 + 0x74) = v182;
    uint32_t v183 = g_8018fee0;
    *(uint32_t*)(mips_r4 + 0x78) = g_8018fedc;
    *(uint32_t*)(mips_r4 + 0x7c) = v183;
    uint32_t v184 = mips_r4 + 0x180;
    uint32_t v185 = 0x8018ffe4;
    while (true) {
        uint32_t v186 = *(uint32_t*)(v185 + 4);
        uint32_t v187 = *(uint32_t*)(v185 + 8);
        uint32_t v188 = *(uint32_t*)(v185 + 0xc);
        *(uint32_t*)v184 = *(uint32_t*)v185;
        *(uint32_t*)(v184 + 4) = v186;
        *(uint32_t*)(v184 + 8) = v187;
        *(uint32_t*)(v184 + 0xc) = v188;
        uint32_t v189 = v185 + 0x10;
        v184 = v184 + 0x10;
        if (v185 == 0x80190054) break;
        v185 = v189;
    }
    uint32_t v190 = 0x8018ff64;
    uint32_t v191 = mips_r4 + 0x100;
    while (true) {
        uint32_t v192 = *(uint32_t*)(v190 + 4);
        uint32_t v193 = *(uint32_t*)(v190 + 8);
        uint32_t v194 = *(uint32_t*)(v190 + 0xc);
        *(uint32_t*)v191 = *(uint32_t*)v190;
        *(uint32_t*)(v191 + 4) = v192;
        *(uint32_t*)(v191 + 8) = v193;
        *(uint32_t*)(v191 + 0xc) = v194;
        uint32_t v195 = v190 + 0x10;
        v191 = v191 + 0x10;
        if (v190 == 0x8018ffd4) break;
        v190 = v195;
    }
    uint32_t v196 = 0x8018fee4;
    uint32_t v197 = mips_r4 + 0x80;
    while (true) {
        uint32_t v198 = *(uint32_t*)(v196 + 4);
        uint32_t v199 = *(uint32_t*)(v196 + 8);
        uint32_t v200 = *(uint32_t*)(v196 + 0xc);
        *(uint32_t*)v197 = *(uint32_t*)v196;
        *(uint32_t*)(v197 + 4) = v198;
        *(uint32_t*)(v197 + 8) = v199;
        *(uint32_t*)(v197 + 0xc) = v200;
        uint32_t v201 = v196 + 0x10;
        v197 = v197 + 0x10;
        if (v196 == 0x8018ff54) break;
        v196 = v201;
    }
    uint32_t v202 = 0x80190164;
    uint32_t v203 = mips_r4 + 0x300;
    while (true) {
        uint32_t v204 = *(uint32_t*)(v202 + 4);
        uint32_t v205 = *(uint32_t*)(v202 + 8);
        uint32_t v206 = *(uint32_t*)(v202 + 0xc);
        *(uint32_t*)v203 = *(uint32_t*)v202;
        *(uint32_t*)(v203 + 4) = v204;
        *(uint32_t*)(v203 + 8) = v205;
        *(uint32_t*)(v203 + 0xc) = v206;
        uint32_t v207 = v202 + 0x10;
        v203 = v203 + 0x10;
        if (v202 == 0x801901d4) break;
        v202 = v207;
    }
    uint32_t v208 = 0x801900e4;
    uint32_t v209 = mips_r4 + 0x280;
    while (true) {
        uint32_t v210 = *(uint32_t*)(v208 + 4);
        uint32_t v211 = *(uint32_t*)(v208 + 8);
        uint32_t v212 = *(uint32_t*)(v208 + 0xc);
        *(uint32_t*)v209 = *(uint32_t*)v208;
        *(uint32_t*)(v209 + 4) = v210;
        *(uint32_t*)(v209 + 8) = v211;
        *(uint32_t*)(v209 + 0xc) = v212;
        uint32_t v213 = v208 + 0x10;
        v209 = v209 + 0x10;
        if (v208 == 0x80190154) break;
        v208 = v213;
    }
    uint32_t v214 = mips_r4 + 0x200;
    uint32_t v215 = 0x80190064;
    while (true) {
        uint32_t v216 = *(uint32_t*)(v215 + 4);
        uint32_t v217 = *(uint32_t*)(v215 + 8);
        uint32_t v218 = *(uint32_t*)(v215 + 0xc);
        *(uint32_t*)v214 = *(uint32_t*)v215;
        *(uint32_t*)(v214 + 4) = v216;
        *(uint32_t*)(v214 + 8) = v217;
        *(uint32_t*)(v214 + 0xc) = v218;
        v219 = v215 + 0x10;
        v214 = v214 + 0x10;
        if (v215 == 0x801900d4) break;
        v215 = v219;
    }
    return v219;
}

/* === 0x8018aeb8 sub_8018aeb8 [status=complete, insns=90/90, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8018aeb8(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6) {
    extern uint32_t g_800bf49c, g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    if ((mips_r5 & 0xff) == 0xff) return 0;
    uint32_t v1 = *(uint8_t*)mips_r6;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0xf) | ((v1 ^ 0xf ^ 0xffffffff) & (v1 - 0xf))) >> 0x1f;
    if (v2 == 0) return 0;
    uint32_t v3 = *(uint8_t*)mips_r6;
    sprintf(mips_r29 - 0x30, 0x8018a090, ((mips_r5 & 0xff) << 4) & 0xf0, 0x8018a0a0, /*?*/ v3) /* arguments inferred */;
    if (*(uint8_t*)(mips_r6 + 2) == 0) {
        uint32_t v4 = open(mips_r29 - 0x30, 0x10200) /* arguments inferred */;
        g_800bf49c = v4;
        if (v4 == 0xffffffff) {
            close(g_800bf49c) /* arguments inferred */;
            return 0;
        }
        close(v4) /* arguments inferred */;
        *(uint8_t*)(mips_r6 + 2) = 1;
        return 2;
    }
    *(uint8_t*)(mips_r4 + 0x97e) = 3;
    uint32_t v5 = mips_r4 + 0x380;
    uint32_t v6 = 0;
    uint32_t v7 = 0x5fe;
    while ((int32_t)v7 >= 0) {
        uint32_t v8 = *(uint8_t*)v5;
        v5 = v5 + 1;
        v7 = v7 - 1;
        v6 = v6 ^ v8;
    }
    *(uint8_t*)(mips_r4 + 0x97f) = v6;
    uint32_t v9 = open(mips_r29 - 0x30, 0x8002) /* arguments inferred */;
    g_800bf49c = v9;
    if (v9 == 0xffffffff) {
        close(g_800bf49c) /* arguments inferred */;
        return 0;
    }
    TestEvent(g_800bf4b4) /* arguments inferred */;
    TestEvent(g_800bf4b8) /* arguments inferred */;
    TestEvent(g_800bf4bc) /* arguments inferred */;
    TestEvent(g_800bf4c0) /* arguments inferred */;
    write(g_800bf49c, mips_r4, 0x980) /* arguments inferred */;
    return 1;
}

/* === 0x8018b020 sub_8018b020 [status=complete, insns=97/97, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8018b020(uint32_t mips_r4) {
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0;
    bool v4;
    uint32_t v9;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x51);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    *(uint8_t*)(mips_r4 + 0x51) = v1 + 1;
    if (v2 != 0) return v2;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x46);
    if (v3 == 0xff) {
        v4 = 0;
    } else {
        uint32_t v5 = *(uint8_t*)(mips_r4 + 0x47);
        uint32_t v6 = *(uint8_t*)(*(uint32_t*)(mips_r4 + 8) + (((v5 << 4) - v5) << 2) + 4);
        uint32_t v7 = (uint32_t)*(uint8_t*)(mips_r4 + 0x46) << 4;
        sprintf(mips_r29 - 0x38, 0x8018a090, v7, 0x8018a0a0, /*?*/ v6) /* arguments inferred */;
        uint32_t v8 = *(uint32_t*)(mips_r4 + 0x14);
        v9 = 0;
        while (true) {
            uint32_t v10 = open(mips_r29 - 0x38, 0x8001) /* arguments inferred */;
            *(uint32_t*)(mips_r4 + 4) = v10;
            if (v10 != 0xffffffff) {
                if (lseek(v10, 0x380, 0) /* arguments inferred */ != 0xffffffff) {
                    TestEvent(g_800bf4b4) /* arguments inferred */;
                    TestEvent(g_800bf4b8) /* arguments inferred */;
                    TestEvent(g_800bf4bc) /* arguments inferred */;
                    TestEvent(g_800bf4c0) /* arguments inferred */;
                    read(*(uint32_t*)(mips_r4 + 4), v8, 0x600) /* arguments inferred */;
                    v4 = 1;
                    break;
                }
                close(*(uint32_t*)(mips_r4 + 4)) /* arguments inferred */;
            }
            v9 = v9 + 1;
            uint32_t v11 = v9 ^ 0x80000000;
            uint32_t v12 = (((v11 ^ 0xffffffff) & 0x80000007) | ((v11 ^ 0x80000007 ^ 0xffffffff) & (v11 + 0x7ffffff9))) >> 0x1f;
            if (v12 == 0) {
                v4 = 0;
                break;
            }
        }
    }
    if (v4 != 0) {
        *(uint8_t*)(mips_r4 + 2) = 0;
        *(uint8_t*)(mips_r4 + 0x3f) = 3;
        return 3;
    }
    uint32_t v13 = *(uint8_t*)(mips_r4 + 0x46);
    sub_8001cba8(mips_r4, v13) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x3e) = 2;
    *(uint8_t*)(mips_r4 + 0x3f) = 0;
    *(uint8_t*)(mips_r4 + 0x40) = 0;
    return 2;
}

/* === 0x8018b1a4 sub_8018b1a4 [status=partial, insns=161/181, opaque=20] === */
// assumes: mips_o32 at 14 calls with inferred arguments
void sub_8018b1a4(uint32_t mips_r4) {
    extern uint8_t g_800bf870, g_1f8001ff;
    extern uint16_t g_800bfe56, g_1f800278;
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0, g_800bf4c4, g_800bf4c8, g_800bf4cc, g_800bf4d0;
    uint32_t v1, v5, v6, v7, v11, v14, v18, v19, v20, v22;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (TestEvent(g_800bf4b4) /* arguments inferred */ == 1) {
        v1 = 1;
    } else {
        if (TestEvent(g_800bf4b8) /* arguments inferred */ == 1) {
            v1 = 2;
        } else {
            if (TestEvent(g_800bf4bc) /* arguments inferred */ == 1) {
                v1 = 3;
            } else {
                v1 = (TestEvent(g_800bf4c0) /* arguments inferred */ != 1) ? 0 : 4;
            }
        }
    }
    *(uint8_t*)(mips_r4 + 0x3e) = v1;
    if (v1 == 0) return;
    close(*(uint32_t*)(mips_r4 + 4)) /* arguments inferred */;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 0x3e);
    if (v2 == 1) {
        uint32_t v3 = *(uint32_t*)(mips_r4 + 0x14);
        uint32_t v4 = *(uint8_t*)(v3 + 0x5fe);
        if (v4 == 3) {
            v5 = v3;
            v6 = 0;
            v7 = 0x5fe;
            while ((int32_t)v7 >= 0) {
                uint32_t v8 = *(uint8_t*)v5;
                v5 = v5 + 1;
                v7 = v7 - 1;
                v6 = v6 ^ v8;
            }
            uint32_t v9 = *(uint8_t*)(v3 + 0x5ff);
            uint32_t v10 = v6 & 0xff;
            if (v9 == v10) {
                v11 = *(uint32_t*)(mips_r4 + 0x14);
                uint32_t v12 = (v11 | 0x800bf870) & 3;
                g_1f8001ff = g_800bf870;
                g_1f800278 = g_800bfe56;
                if (v12 == 0) {
                    uint32_t v13 = v11 + 0x5f0;
                    v14 = 0x800bf870;
                    do {
                        uint32_t v15 = *(uint32_t*)(v11 + 4);
                        uint32_t v16 = *(uint32_t*)(v11 + 8);
                        uint32_t v17 = *(uint32_t*)(v11 + 0xc);
                        *(uint32_t*)v14 = *(uint32_t*)v11;
                        *(uint32_t*)(v14 + 4) = v15;
                        *(uint32_t*)(v14 + 8) = v16;
                        *(uint32_t*)(v14 + 0xc) = v17;
                        v11 = v11 + 0x10;
                        v14 = v14 + 0x10;
                    } while (v11 != v13);
                } else {
                    do {
                        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS-I load-delay dependency or unknown successor", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                        __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                    } while (unknown_mips_r5_8018b2f4 + 0x10 != unknown_mips_r2_8018b2f4);
                }
                __opaque("MIPS-I load-delay dependency or unknown successor", memory);
                __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                __opaque("MIPS unaligned word merge instructions are not lifted", memory);
                v18 = unknown_mips_r18_8018b350;
                *(uint8_t*)(v18 + 0x3f) = 0;
                *(uint8_t*)(v18 + 0x40) = 0;
                return;
            }
            v19 = *(uint8_t*)(mips_r4 + 0x46);
            goto L_8018b35c;
        }
    }
    v19 = *(uint8_t*)(mips_r4 + 0x46);
L_8018b35c:
    v20 = (v19 == 0xff) ? 0xff : v19 << 4;
    uint32_t v21 = *(uint8_t*)(mips_r4 + 0x3e);
    if (v21 != 4 || (v22 = v20 & 0xff) == 0xff) {
        *(uint8_t*)(mips_r4 + 0x5a) = 0x32;
    } else {
        TestEvent(g_800bf4c4, 0xff) /* arguments inferred */;
        TestEvent(g_800bf4c8) /* arguments inferred */;
        TestEvent(g_800bf4cc) /* arguments inferred */;
        TestEvent(g_800bf4d0) /* arguments inferred */;
        _card_clear(v22) /* arguments inferred */;
        while (true) {
            if (TestEvent(g_800bf4c4) /* arguments inferred */ == 1) break;
            if (TestEvent(g_800bf4c8) /* arguments inferred */ == 1) break;
            if (TestEvent(g_800bf4cc) /* arguments inferred */ == 1) break;
            if (TestEvent(g_800bf4d0) /* arguments inferred */ == 1) break;
        }
    }
    uint32_t v23 = (uint32_t)*(uint8_t*)(mips_r4 + 0x5a) + 1;
    *(uint8_t*)(mips_r4 + 0x5a) = v23;
    uint32_t v24 = ((((v23 & 0xff) ^ 0xffffffff) & 0x33) | (((v23 & 0xff) ^ 0x33 ^ 0xffffffff) & ((v23 & 0xff) - 0x33))) >> 0x1f;
    if (v24 == 0) {
        *(uint8_t*)(mips_r4 + 0x3e) = 2;
        v18 = mips_r4;
        *(uint8_t*)(v18 + 0x3f) = 0;
        *(uint8_t*)(v18 + 0x40) = 0;
        return;
    }
    *(uint8_t*)(mips_r4 + 0x3e) = *(uint8_t*)(mips_r4 + 0x51) = *(uint8_t*)(mips_r4 + 2) = 0;
    *(uint8_t*)(mips_r4 + 0x3f) = 2;
}

/* === 0x8018b478 sub_8018b478 [status=partial, insns=102/122, opaque=20] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018b478(uint32_t mips_r4) {
    extern uint8_t g_800bf9eb;
    uint32_t v5;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x51);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    *(uint8_t*)(mips_r4 + 0x51) = v1 + 1;
    if (v2 != 0) return v2;
    memset(*(uint32_t*)(mips_r4 + 0x14), 0, 0x980) /* arguments inferred */;
    sub_8018a428(*(uint32_t*)(mips_r4 + 0x14)) /* arguments inferred */;
    g_800bf9eb = 0;
    uint32_t v3 = *(uint32_t*)(mips_r4 + 0x14) + 0x380;
    uint32_t v4 = (v3 | 0x800bf870) & 3;
    if (v4 == 0) {
        v5 = 0x800bf870;
        while (true) {
            uint32_t v6 = *(uint32_t*)(v5 + 4);
            uint32_t v7 = *(uint32_t*)(v5 + 8);
            uint32_t v8 = *(uint32_t*)(v5 + 0xc);
            *(uint32_t*)v3 = *(uint32_t*)v5;
            *(uint32_t*)(v3 + 4) = v6;
            *(uint32_t*)(v3 + 8) = v7;
            *(uint32_t*)(v3 + 0xc) = v8;
            uint32_t v9 = v5 + 0x10;
            v3 = v3 + 0x10;
            if (v5 == 0x800bfe50) break;
            v5 = v9;
        }
    } else {
        do {
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS-I load-delay dependency or unknown successor", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
            __opaque("MIPS unaligned word merge instructions are not lifted", memory);
        } while (unknown_mips_r4_8018b52c + 0x10 != unknown_mips_r2_8018b52c);
    }
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    uint32_t v10 = *(uint8_t*)(unknown_mips_r16_8018b580 + 0x47);
    uint32_t v11 = *(uint8_t*)(unknown_mips_r16_8018b580 + 0x46);
    uint32_t v12 = sub_8018aeb8(*(uint32_t*)(unknown_mips_r16_8018b580 + 0x14), v11, unknown_mips_r17_8018b580 + ((((v10 << 4) - v10) << 2) + 4)) /* arguments inferred */;
    uint32_t v13 = v12 ^ 0x80000000;
    uint32_t v14 = (((v13 ^ 0xffffffff) & 0x80000002) | ((v13 ^ 0x80000002 ^ 0xffffffff) & (v13 + 0x7ffffffe))) >> 0x1f;
    if (v12 == 1) {
        *(uint8_t*)(unknown_mips_r16_8018b580 + 2) = 0;
        *(uint8_t*)(unknown_mips_r16_8018b580 + 0x3f) = 6;
        return 6;
    }
    if (v14 == 0) {
        if (v12 == 2) {
            *(uint8_t*)(unknown_mips_r16_8018b580 + 0x5a) = 0;
            v2 = 2;
            *(uint8_t*)(unknown_mips_r16_8018b580 + 0x51) = *(uint8_t*)(unknown_mips_r16_8018b580 + 2) = 0;
            return v2;
        }
        return 2;
    }
    if (v12 != 0) return 0xff;
    uint32_t v15 = *(uint8_t*)(unknown_mips_r16_8018b580 + 0x46);
    if (v15 != 0xff) {
        uint32_t v16 = (uint32_t)*(uint8_t*)(unknown_mips_r16_8018b580 + 0x5a) + 1;
        *(uint8_t*)(unknown_mips_r16_8018b580 + 0x5a) = v16;
        v2 = ((((v16 & 0xff) ^ 0xffffffff) & 3) | (((v16 & 0xff) ^ 3 ^ 0xffffffff) & ((v16 & 0xff) - 3))) >> 0x1f;
        if (v2 != 0) {
            *(uint8_t*)(unknown_mips_r16_8018b580 + 0x51) = *(uint8_t*)(unknown_mips_r16_8018b580 + 2) = 0;
            return v2;
        }
    }
    sub_8001cba8(/* unknown arguments */);
    *(uint8_t*)(unknown_mips_r16_8018b580 + 0x3e) = 2;
    *(uint8_t*)(unknown_mips_r16_8018b580 + 0x3f) = *(uint8_t*)(unknown_mips_r16_8018b580 + 0x40) = 0;
    return 2;
}

/* === 0x8018b660 sub_8018b660 [status=complete, insns=97/97, opaque=0] === */
// assumes: mips_o32 at 10 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8018b660(uint32_t mips_r4) {
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0;
    bool v4;
    uint32_t v9;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x51);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 7) | ((v1 ^ 7 ^ 0xffffffff) & (v1 - 7))) >> 0x1f;
    *(uint8_t*)(mips_r4 + 0x51) = v1 + 1;
    if (v2 != 0) return v2;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x46);
    if (v3 == 0xff) {
        v4 = 0;
    } else {
        uint32_t v5 = *(uint8_t*)(mips_r4 + 0x47);
        uint32_t v6 = *(uint8_t*)(*(uint32_t*)(mips_r4 + 8) + (((v5 << 4) - v5) << 2) + 4);
        uint32_t v7 = (uint32_t)*(uint8_t*)(mips_r4 + 0x46) << 4;
        sprintf(mips_r29 - 0x38, 0x8018a090, v7, 0x8018a0a0, /*?*/ v6) /* arguments inferred */;
        uint32_t v8 = *(uint32_t*)(mips_r4 + 0x14);
        v9 = 0;
        while (true) {
            uint32_t v10 = open(mips_r29 - 0x38, 0x8001) /* arguments inferred */;
            *(uint32_t*)(mips_r4 + 4) = v10;
            if (v10 != 0xffffffff) {
                if (lseek(v10, 0x380, 0) /* arguments inferred */ != 0xffffffff) {
                    TestEvent(g_800bf4b4) /* arguments inferred */;
                    TestEvent(g_800bf4b8) /* arguments inferred */;
                    TestEvent(g_800bf4bc) /* arguments inferred */;
                    TestEvent(g_800bf4c0) /* arguments inferred */;
                    read(*(uint32_t*)(mips_r4 + 4), v8, 0x600) /* arguments inferred */;
                    v4 = 1;
                    break;
                }
                close(*(uint32_t*)(mips_r4 + 4)) /* arguments inferred */;
            }
            v9 = v9 + 1;
            uint32_t v11 = v9 ^ 0x80000000;
            uint32_t v12 = (((v11 ^ 0xffffffff) & 0x80000007) | ((v11 ^ 0x80000007 ^ 0xffffffff) & (v11 + 0x7ffffff9))) >> 0x1f;
            if (v12 == 0) {
                v4 = 0;
                break;
            }
        }
    }
    if (v4 != 0) {
        *(uint8_t*)(mips_r4 + 2) = 0;
        *(uint8_t*)(mips_r4 + 0x3f) = 9;
        return 9;
    }
    uint32_t v13 = *(uint8_t*)(mips_r4 + 0x46);
    sub_8001cba8(mips_r4, v13) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x3e) = 2;
    *(uint8_t*)(mips_r4 + 0x3f) = 0;
    *(uint8_t*)(mips_r4 + 0x40) = 0;
    return 2;
}

/* === 0x8018b7e4 sub_8018b7e4 [status=complete, insns=161/161, opaque=0] === */
// assumes: mips_o32 at 16 calls with inferred arguments; 1 store of stack arguments shown only as the arguments of their calls
uint32_t sub_8018b7e4(uint32_t mips_r4) {
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0, g_800bf4c4, g_800bf4c8, g_800bf4cc, g_800bf4d0;
    uint32_t v1, v6, v7, v8, v12, v18;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    if (TestEvent(g_800bf4b4) /* arguments inferred */ == 1) {
        v1 = 1;
    } else {
        if (TestEvent(g_800bf4b8) /* arguments inferred */ == 1) {
            v1 = 2;
        } else {
            if (TestEvent(g_800bf4bc) /* arguments inferred */ == 1) {
                v1 = 3;
            } else {
                v1 = (TestEvent(g_800bf4c0) /* arguments inferred */ != 1) ? 0 : 4;
            }
        }
    }
    *(uint8_t*)(mips_r4 + 0x3e) = v1;
    if (v1 == 0) return v1;
    uint32_t v2 = *(uint32_t*)(mips_r4 + 8);
    close(*(uint32_t*)(mips_r4 + 4)) /* arguments inferred */;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x3e);
    if (v3 == 1) {
        uint32_t v4 = *(uint32_t*)(mips_r4 + 0x14);
        uint32_t v5 = *(uint8_t*)(v4 + 0x5fe);
        if (v5 == 3) {
            v6 = v4;
            v7 = 0;
            v8 = 0x5fe;
            while ((int32_t)v8 >= 0) {
                uint32_t v9 = *(uint8_t*)v6;
                v6 = v6 + 1;
                v8 = v8 - 1;
                v7 = v7 ^ v9;
            }
            uint32_t v10 = *(uint8_t*)(v4 + 0x5ff);
            v1 = v7 & 0xff;
            if (v10 == v1) {
                *(uint8_t*)(mips_r4 + 0x3f) = *(uint8_t*)(mips_r4 + 0x40) = 0;
                return v1;
            }
        }
    }
    uint32_t v11 = *(uint8_t*)(mips_r4 + 0x46);
    v12 = (v11 == 0xff) ? 0xff : v11 << 4;
    uint32_t v13 = v12 & 0xff;
    bool v14 = v13 == 0xff;
    if (!v14) {
        uint32_t v15 = *(uint8_t*)(mips_r4 + 0x5b);
        uint8_t v16 = *(uint8_t*)(mips_r4 + 0x3e);
        if ((v15 & 0xf) != v16) {
            *(uint8_t*)(mips_r4 + 0x5b) = v16;
        } else {
            *(uint8_t*)(mips_r4 + 0x5b) = v15 + 0x10;
        }
        uint32_t v17 = *(uint8_t*)(mips_r4 + 0x3e);
        if (v17 == 4) {
            TestEvent(g_800bf4c4) /* arguments inferred */;
            TestEvent(g_800bf4c8) /* arguments inferred */;
            TestEvent(g_800bf4cc) /* arguments inferred */;
            TestEvent(g_800bf4d0) /* arguments inferred */;
            _card_clear(v13) /* arguments inferred */;
            do {
                if (TestEvent(g_800bf4c4) /* arguments inferred */ == 1) break;
                if (TestEvent(g_800bf4c8) /* arguments inferred */ == 1) break;
                if (TestEvent(g_800bf4cc) /* arguments inferred */ == 1) break;
                v18 = TestEvent(g_800bf4d0) /* arguments inferred */;
            } while (v18 != 1);
            *(uint8_t*)(mips_r4 + 0x5b) = *(uint8_t*)(mips_r4 + 0x5b) & 0xf;
        }
        if (!v14) {
            uint32_t v19 = *(uint8_t*)(mips_r4 + 0x5b) & 0xf0;
            uint32_t v20 = (((v19 ^ 0xffffffff) & 0x20) | ((v19 ^ 0x20 ^ 0xffffffff) & (v19 - 0x20))) >> 0x1f;
            if (v20 != 0) {
                *(uint8_t*)(mips_r4 + 0x3e) = *(uint8_t*)(mips_r4 + 0x51) = *(uint8_t*)(mips_r4 + 2) = 0;
                *(uint8_t*)(mips_r4 + 0x3f) = 5;
                return 5;
            }
            uint32_t v21 = *(uint8_t*)(mips_r4 + 0x47);
            uint32_t v22 = *(uint8_t*)(v2 + (((v21 << 4) - v21) << 2) + 4);
            sprintf(mips_r29 - 0x38, 0x8018a090, v13, 0x8018a0a0, /*?*/ v22) /* arguments inferred */;
            erase(mips_r29 - 0x38) /* arguments inferred */;
        }
    }
    *(uint8_t*)(mips_r4 + 0x3e) = 2;
    v1 = 2;
    *(uint8_t*)(mips_r4 + 0x3f) = *(uint8_t*)(mips_r4 + 0x40) = 0;
    return v1;
}

/* === 0x8018ba68 sub_8018ba68 [status=complete, insns=323/323, opaque=0] === */
// assumes: mips_o32 at 20 calls with inferred arguments
uint32_t sub_8018ba68(uint32_t mips_r4) {
    extern uint8_t g_800bf4db;
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0;
    bool v25;
    uint32_t v8, v9, v10, v11, v16, v19, v23, v29, v32, v33, v36, v37, v39, v40, v44, v48, v49, v50, v53, v54, v58, v59, v63;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint8_t*)(mips_r29 - 0x30) = (uint32_t)*(uint8_t*)(mips_r4 + 0x46) << 4;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 2);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = *(uint8_t*)(mips_r29 - 0x30);
        _card_info(v4 & 0xf0) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x43) = 0;
        v3 = (uint32_t)*(uint8_t*)(mips_r4 + 2) + 1;
    } else {
        if (v3 == 0) {
            if (v1 != 2) return 0x800c0000;
            if (TestEvent(g_800bf4b4) /* arguments inferred */ == 1) {
                v3 = 1;
            } else {
                if (TestEvent(g_800bf4b8) /* arguments inferred */ == 1) {
                    v3 = 2;
                } else {
                    if (TestEvent(g_800bf4bc) /* arguments inferred */ == 1) {
                        v3 = 3;
                    } else {
                        if (TestEvent(g_800bf4c0) /* arguments inferred */ == 1) {
                            v3 = 4;
                        } else {
                            uint32_t v5 = (uint32_t)g_800bf4db + 1;
                            g_800bf4db = v5;
                            uint32_t v6 = ((((v5 & 0xff) ^ 0xffffffff) & 0xff) | (((v5 & 0xff) ^ 0xff ^ 0xffffffff) & ((v5 & 0xff) - 0xff))) >> 0x1f;
                            v3 = (v6 != 0) ? 0 : 2;
                        }
                    }
                }
            }
            uint32_t v7 = v3 & 0xff;
            *(uint8_t*)(mips_r4 + 0x3e) = v3;
            if (v7 == 0) return v3;
            if (v7 == 1) {
                v3 = 1;
            } else {
                v8 = *(uint8_t*)(mips_r4 + 0x46);
                sub_8001cba8(mips_r4, v8) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 0x3e) = 2;
                v3 = 2;
            }
            *(uint8_t*)(mips_r4 + 0x3f) = *(uint8_t*)(mips_r4 + 0x40) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
            return v3;
        }
        if (v1 != 0) return v3;
        v9 = 0x800bed90;
        v10 = 0;
        v11 = 0;
        do {
            uint32_t v12 = mips_r29 - 0x3e0 + v10;
            uint32_t v13 = *(uint8_t*)(mips_r4 + 0x46);
            v10 = v10 + 0x3c;
            uint32_t v14 = ((((v13 << 3) - v13) << 5) + v13) << 2;
            memset(v14 + v9, 0, 0x3c) /* arguments inferred */;
            memset(v12, 0, 0x3c) /* arguments inferred */;
            v9 = v9 + 0x3c;
            *(uint8_t*)v12 = v11;
            v11 = v11 + 1;
            uint32_t v15 = v11 ^ 0x80000000;
            v16 = (((v15 ^ 0xffffffff) & 0x8000000f) | ((v15 ^ 0x8000000f ^ 0xffffffff) & (v15 + 0x7ffffff1))) >> 0x1f;
            *(uint8_t*)(v12 + 1) = 0;
        } while (v16 != 0);
        uint32_t v17 = *(uint8_t*)(mips_r29 - 0x30) & 0xf0;
        uint32_t v18 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46);
        *(uint8_t*)(v18 + 0x4e) = 0;
        sprintf(mips_r29 - 0x480, 0x8018a0b0, v17) /* arguments inferred */;
        if (firstfile(mips_r29 - 0x480, mips_r29 - 0x58) /* arguments inferred */ == 0) {
            v19 = 0;
        } else {
            v19 = 0;
            do {
                if (strncmp(0x8018a0a0, mips_r29 - 0x58, 0xf) /* arguments inferred */ == 0) {
                    uint32_t v20 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e;
                    uint32_t v21 = *(uint8_t*)(mips_r29 - 0x30);
                    uint8_t v22 = (uint32_t)*(uint8_t*)v20 + 1;
                    *(uint8_t*)v20 = v22;
                    sprintf(mips_r29 - 0x480, 0x8018a0bc, v21, mips_r29 - 0x58) /* arguments inferred */;
                    v23 = 0;
                    while (true) {
                        uint32_t v24 = open(mips_r29 - 0x480, 1) /* arguments inferred */;
                        if (v24 != 0xffffffff) {
                            if (lseek(v24, 0x380, 0) /* arguments inferred */ != 0xffffffff && read(v24, mips_r29 - 0x460, 0x80) /* arguments inferred */ != 0xffffffff) {
                                close(v24) /* arguments inferred */;
                                v25 = 1;
                                break;
                            }
                            close(v24) /* arguments inferred */;
                        }
                        v23 = v23 + 1;
                        uint32_t v26 = v23 ^ 0x80000000;
                        uint32_t v27 = (((v26 ^ 0xffffffff) & 0x80000007) | ((v26 ^ 0x80000007 ^ 0xffffffff) & (v26 + 0x7ffffff9))) >> 0x1f;
                        if (v27 == 0) {
                            v25 = 0;
                            break;
                        }
                    }
                    if (v25 == 0) {
                        v8 = *(uint8_t*)(mips_r4 + 0x46);
                        sub_8001cba8(mips_r4, v8) /* arguments inferred */;
                        *(uint8_t*)(mips_r4 + 0x3e) = 2;
                        v3 = 2;
                        *(uint8_t*)(mips_r4 + 0x3f) = *(uint8_t*)(mips_r4 + 0x40) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
                        return v3;
                    }
                    uint32_t v28 = *(uint8_t*)(mips_r29 - 0x49);
                    v29 = (v28 != 0x30) ? mips_r29 - 0x49 : mips_r29 - 0x48;
                    uint32_t v30 = atoi(v29) /* arguments inferred */;
                    uint32_t v31 = mips_r29 - 0x3e0 + (((v30 << 4) - v30) << 2);
                    *(uint8_t*)(v31 + 1) = 1;
                    *(uint8_t*)(v31 + 2) = 1;
                    strcpy(v31 + 3, mips_r29 - 0x480) /* arguments inferred */;
                    *(uint16_t*)(v31 + 0x24) = *(uint16_t*)(mips_r29 - 0x432);
                    *(uint8_t*)(v31 + 0x21) = *(uint8_t*)(mips_r29 - 0x44f);
                    *(uint8_t*)(v31 + 0x22) = *(uint8_t*)(mips_r29 - 0x460);
                    *(uint8_t*)(v31 + 0x23) = *(uint8_t*)(mips_r29 - 0x45f);
                    *(uint8_t*)(v31 + 0x27) = *(uint8_t*)(mips_r29 - 0x44d);
                    v32 = 0;
                    v33 = v31;
                    do {
                        uint8_t v34 = *(uint8_t*)(mips_r29 - 0x460 + v32 + 0x14);
                        v32 = v32 + 1;
                        *(uint8_t*)(v33 + 0x28) = v34;
                        uint32_t v35 = v32 ^ 0x80000000;
                        v36 = (((v35 ^ 0xffffffff) & 0x80000008) | ((v35 ^ 0x80000008 ^ 0xffffffff) & (v35 + 0x7ffffff8))) >> 0x1f;
                        v33 = v31 + v32;
                    } while (v36 != 0);
                    *(uint16_t*)(v31 + 0x30) = *(uint16_t*)(mips_r29 - 0x426);
                    *(uint16_t*)(v31 + 0x32) = *(uint16_t*)(mips_r29 - 0x428);
                    *(uint32_t*)(v31 + 0x34) = *(uint32_t*)(mips_r29 - 0x458);
                    *(uint32_t*)(v31 + 0x38) = *(uint32_t*)(mips_r29 - 0x45c);
                }
                v19 = v19 + *(uint32_t*)(mips_r29 - 0x40);
                v37 = nextfile(mips_r29 - 0x58) /* arguments inferred */;
            } while (v37 != 0);
        }
        if ((int32_t)v19 < 0) v19 = v19 + 0x1fff;
        uint32_t v38 = 0xf - (uint32_t)((int32_t)v19 >> 13);
        if ((v38 & 0xff) != 0) {
            v39 = 0;
            v40 = mips_r29 - 0x3de;
            do {
                uint32_t v41 = v40 - 1;
                uint32_t v42 = v39 ^ 0x80000000;
                uint32_t v43 = (v38 & 0xff) ^ 0x80000000;
                v44 = (((v42 ^ 0xffffffff) & v43) | ((v42 ^ v43 ^ 0xffffffff) & (v42 - v43))) >> 0x1f;
                if (*(uint8_t*)v41 == 0) {
                    v39 = v39 + 1;
                    *(uint8_t*)v41 = 1;
                    *(uint8_t*)v40 = 0;
                    uint32_t v45 = v39 ^ 0x80000000;
                    v44 = (((v45 ^ 0xffffffff) & v43) | ((v45 ^ v43 ^ 0xffffffff) & (v45 - v43))) >> 0x1f;
                }
                v40 = v40 + 0x3c;
            } while (v44 != 0);
        }
        uint32_t v46 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e;
        *(uint8_t*)v46 = *(uint8_t*)v46 + v38;
        uint32_t v47 = *(uint8_t*)(mips_r4 + 0x46);
        v48 = (((((v47 << 3) - v47) << 5) + v47) << 2) - 0x7ff41270;
        v49 = 0;
        v50 = mips_r29 - 0x3e0;
        do {
            uint32_t v51 = *(uint8_t*)(v50 + 1);
            if (v51 == 1) {
                uint32_t v52 = v50 + 0x30;
                v53 = v50;
                v54 = v48;
                while (true) {
                    uint32_t v55 = *(uint32_t*)(v53 + 4);
                    uint32_t v56 = *(uint32_t*)(v53 + 8);
                    uint32_t v57 = *(uint32_t*)(v53 + 0xc);
                    *(uint32_t*)v54 = *(uint32_t*)v53;
                    *(uint32_t*)(v54 + 4) = v55;
                    *(uint32_t*)(v54 + 8) = v56;
                    *(uint32_t*)(v54 + 0xc) = v57;
                    v58 = v53 + 0x10;
                    v59 = v54 + 0x10;
                    if (v58 == v52) break;
                    v53 = v58;
                    v54 = v59;
                }
                uint32_t v60 = *(uint32_t*)(v53 + 0x14);
                uint32_t v61 = *(uint32_t*)(v53 + 0x18);
                *(uint32_t*)v59 = *(uint32_t*)v58;
                *(uint32_t*)(v54 + 0x14) = v60;
                *(uint32_t*)(v54 + 0x18) = v61;
                v48 = v48 + 0x3c;
            }
            v49 = v49 + 1;
            uint32_t v62 = v49 ^ 0x80000000;
            v63 = (((v62 ^ 0xffffffff) & 0x8000000f) | ((v62 ^ 0x8000000f ^ 0xffffffff) & (v62 + 0x7ffffff1))) >> 0x1f;
            v50 = v50 + 0x3c;
        } while (v63 != 0);
        uint32_t v64 = *(uint8_t*)(mips_r4 + 2);
        v3 = v64 + 1;
    }
    *(uint8_t*)(mips_r4 + 2) = v3;
    return v3;
}

/* === 0x8018bf74 sub_8018bf74 [status=complete, insns=336/336, opaque=0] === */
// assumes: mips_o32 at 27 calls with inferred arguments
uint32_t sub_8018bf74(uint32_t mips_r4) {
    extern uint8_t g_800bf4db;
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4b4, g_800bf4b8, g_800bf4bc, g_800bf4c0, g_800bf4a4, g_800a2928, g_800bf4a8, g_800bf4c4, g_800bf4c8, g_800bf4cc, g_800bf4d0;
    uint32_t v4, v6, v23, v25;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x46);
    uint8_t v2 = *(uint8_t*)(mips_r4 + 2);
    if (v2 != 1) {
        uint32_t v3 = v2 ^ 0x80000000;
        v4 = (((v3 ^ 0xffffffff) & 0x80000002) | ((v3 ^ 0x80000002 ^ 0xffffffff) & (v3 + 0x7ffffffe))) >> 0x1f;
        if (v4 != 0) {
            if (v2 != 0) return v4;
            _card_info((v1 << 4) & 0xf0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x43) = 0;
            *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4c) = 0;
            uint32_t v5 = *(uint8_t*)(mips_r4 + 2);
            v4 = v5 + 1;
            *(uint8_t*)(mips_r4 + 2) = v4;
            return v4;
        }
        if (v2 == 2) {
            TestEvent(g_800bf4b4) /* arguments inferred */;
            TestEvent(g_800bf4b8) /* arguments inferred */;
            TestEvent(g_800bf4bc) /* arguments inferred */;
            TestEvent(g_800bf4c0) /* arguments inferred */;
            _card_load((v1 << 4) & 0xf0) /* arguments inferred */;
            v6 = *(uint8_t*)(mips_r4 + 2);
            *(uint8_t*)(mips_r4 + 0x43) = 0;
            v4 = v6 + 1;
            *(uint8_t*)(mips_r4 + 2) = v4;
            return v4;
        }
        if (v2 != 3) return 0x800c0000;
        if (TestEvent(g_800bf4b4) /* arguments inferred */ == 1) {
            v4 = 1;
        } else {
            if (TestEvent(g_800bf4b8) /* arguments inferred */ == 1) {
                v4 = 2;
            } else {
                if (TestEvent(g_800bf4bc) /* arguments inferred */ == 1) {
                    v4 = 3;
                } else {
                    if (TestEvent(g_800bf4c0) /* arguments inferred */ == 1) {
                        v4 = 4;
                    } else {
                        uint32_t v7 = (uint32_t)g_800bf4db + 1;
                        g_800bf4db = v7;
                        uint32_t v8 = ((((v7 & 0xff) ^ 0xffffffff) & 0xff) | (((v7 & 0xff) ^ 0xff ^ 0xffffffff) & ((v7 & 0xff) - 0xff))) >> 0x1f;
                        v4 = (v8 != 0) ? 0 : 2;
                    }
                }
            }
        }
        *(uint8_t*)(mips_r4 + 0x3e) = v4;
        if (v4 == 0) return v4;
        uint32_t v9 = v4 & 0xff;
        uint32_t v10 = v9 ^ 0x80000000;
        uint32_t v11 = (((v10 ^ 0xffffffff) & 0x80000004) | ((v10 ^ 0x80000004 ^ 0xffffffff) & (v10 + 0x7ffffffc))) >> 0x1f;
        if (v9 == 3) {
            v4 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46);
            *(uint8_t*)(v4 + 0x4a) = 0xfc;
            *(uint8_t*)(mips_r4 + 0x3f) = 0;
        } else {
            if (v11 == 0) {
                if (v9 != 4) {
                    v4 = 4;
                    *(uint8_t*)(mips_r4 + 0x3f) = 0;
                    *(uint8_t*)(mips_r4 + 0x40) = 0;
                    return v4;
                }
                uint8_t v12 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4c);
                v4 = v12;
                if (v12 != 0) {
                    *(uint8_t*)(mips_r4 + 0x3f) = 0;
                    *(uint8_t*)(mips_r4 + 0x40) = 0;
                    return v4;
                }
                *(uint8_t*)(mips_r4 + 0x3e) = 0;
                _card_info((v1 << 4) & 0xf0) /* arguments inferred */;
                *(uint8_t*)(mips_r4 + 0x43) = 0;
                uint32_t v13 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4c;
                *(uint8_t*)v13 = (uint32_t)*(uint8_t*)v13 + 1;
                *(uint8_t*)(mips_r4 + 2) = 1;
                return 1;
            }
            if (v9 != 2) {
                *(uint8_t*)(mips_r4 + 0x3f) = 0;
                v4 = 2;
            } else {
                uint32_t v14 = (int16_t)g_800bf4b0;
                if (v14 != 0x35) {
                    strcpy(g_800bf4a4, g_800a2928) /* arguments inferred */;
                    g_800bf4b0 = 0x35;
                }
                uint32_t v15 = (int16_t)g_800bf4b2;
                if (v15 != 0xffffffff) {
                    *(uint8_t*)(g_800bf4a8) = 0;
                    g_800bf4b2 = 0xffff;
                }
                *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
                *(uint8_t*)(mips_r4 + 0x44) = 0;
                *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
                *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
                *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
                *(uint8_t*)(mips_r4 + 0x46) = 0xff;
                *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
                *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
                *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
                *(uint8_t*)mips_r4 = 0xf;
                v4 = 0xf;
                *(uint8_t*)(mips_r4 + 0x3f) = 0;
            }
        }
        *(uint8_t*)(mips_r4 + 0x40) = 0;
        return v4;
    }
    if (TestEvent(g_800bf4b4) /* arguments inferred */ == 1) {
        v4 = 1;
    } else {
        if (TestEvent(g_800bf4b8) /* arguments inferred */ == 1) {
            v4 = 2;
        } else {
            if (TestEvent(g_800bf4bc) /* arguments inferred */ == 1) {
                v4 = 3;
            } else {
                if (TestEvent(g_800bf4c0) /* arguments inferred */ == 1) {
                    v4 = 4;
                } else {
                    uint32_t v16 = (uint32_t)g_800bf4db + 1;
                    g_800bf4db = v16;
                    uint32_t v17 = ((((v16 & 0xff) ^ 0xffffffff) & 0xff) | (((v16 & 0xff) ^ 0xff ^ 0xffffffff) & ((v16 & 0xff) - 0xff))) >> 0x1f;
                    v4 = (v17 != 0) ? 0 : 2;
                }
            }
        }
    }
    *(uint8_t*)(mips_r4 + 0x3e) = v4;
    if (v4 == 0) return v4;
    uint32_t v18 = v4 & 0xff;
    uint32_t v19 = v18 ^ 0x80000000;
    uint32_t v20 = (((v19 ^ 0xffffffff) & 0x80000003) | ((v19 ^ 0x80000003 ^ 0xffffffff) & (v19 + 0x7ffffffd))) >> 0x1f;
    if (v18 == 2) {
        *(uint8_t*)(mips_r4 + 0x3f) = *(uint8_t*)(mips_r4 + 0x40) = 0;
        uint32_t v21 = (int16_t)g_800bf4b0;
        if (v21 != 0x35) {
            strcpy(g_800bf4a4, g_800a2928) /* arguments inferred */;
            g_800bf4b0 = 0x35;
        }
        uint32_t v22 = (int16_t)g_800bf4b2;
        if (v22 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    if (v20 == 0) {
        if (v18 != 4) {
            v23 = *(uint8_t*)(mips_r4 + 0x46);
            sub_8001cba8(mips_r4, v23) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x3e) = 2;
            v4 = 2;
            *(uint8_t*)(mips_r4 + 0x3f) = 0;
            *(uint8_t*)(mips_r4 + 0x40) = 0;
            return v4;
        }
    } else {
        if (v18 != 1) {
            v23 = *(uint8_t*)(mips_r4 + 0x46);
            sub_8001cba8(mips_r4, v23) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x3e) = 2;
            v4 = 2;
            *(uint8_t*)(mips_r4 + 0x3f) = 0;
            *(uint8_t*)(mips_r4 + 0x40) = 0;
            return v4;
        }
        uint32_t v24 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e);
        if (v24 != 0xff) {
            v4 = 0xff;
            *(uint8_t*)(mips_r4 + 0x3f) = 0;
            *(uint8_t*)(mips_r4 + 0x40) = 0;
            return v4;
        }
    }
    TestEvent(g_800bf4c4) /* arguments inferred */;
    TestEvent(g_800bf4c8) /* arguments inferred */;
    TestEvent(g_800bf4cc) /* arguments inferred */;
    TestEvent(g_800bf4d0) /* arguments inferred */;
    _card_clear((v1 << 4) & 0xf0) /* arguments inferred */;
    do {
        if (TestEvent(g_800bf4c4) /* arguments inferred */ == 1) break;
        if (TestEvent(g_800bf4c8) /* arguments inferred */ == 1) break;
        if (TestEvent(g_800bf4cc) /* arguments inferred */ == 1) break;
        v25 = TestEvent(g_800bf4d0) /* arguments inferred */;
    } while (v25 != 1);
    uint32_t v26 = *(uint8_t*)(mips_r4 + 0x3e);
    if (v26 != 1) *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
    *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
    v6 = *(uint8_t*)(mips_r4 + 2);
    *(uint8_t*)(mips_r4 + 0x3e) = 0;
    v4 = v6 + 1;
    *(uint8_t*)(mips_r4 + 2) = v4;
    return v4;
}

/* === 0x8018c4b4 sub_8018c4b4 [status=partial, insns=163/183, opaque=20] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018c4b4() {
    extern uint32_t g_800ecf58;
    uint32_t v2, v14, v21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS-I load-delay dependency or unknown successor", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    __opaque("MIPS unaligned word merge instructions are not lifted", memory);
    uint32_t v1 = *(uint8_t*)(unknown_mips_r4_8018c540 + 0x21) & 8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x10) = 0xd1;
        v2 = 1;
    }
    uint32_t v3 = *(uint8_t*)(unknown_mips_r4_8018c540 + 0x21) & 2;
    uint32_t v4 = v2 << 1;
    if (v3 != 0) {
        *(uint16_t*)(unknown_mips_r29_8018c540 + v4 + 0x10) = 0x39;
        v2 = v2 + 1;
    }
    bool v5 = (uint32_t)*(uint8_t*)(unknown_mips_r4_8018c540 + 0x21) & 1;
    uint32_t v6 = v2 << 1;
    if (v5 != 0) {
        *(uint16_t*)(unknown_mips_r29_8018c540 + v6 + 0x10) = 0x3a;
        v2 = v2 + 1;
    }
    uint32_t v7 = *(uint8_t*)(unknown_mips_r4_8018c540 + 0x21) & 4;
    uint32_t v8 = v2 << 1;
    if (v7 != 0) {
        *(uint16_t*)(unknown_mips_r29_8018c540 + v8 + 0x10) = 0x3b;
        v2 = v2 + 1;
    }
    uint32_t v9 = *(uint16_t*)(unknown_mips_r4_8018c540 + 0x24) & 0x200;
    uint32_t v10 = v2 << 1;
    if (v9 != 0) {
        *(uint16_t*)(unknown_mips_r29_8018c540 + v10 + 0x10) = 0xd0;
        v2 = v2 + 1;
    }
    uint32_t v11 = *(uint32_t*)(unknown_mips_r4_8018c540 + 0x20) & 0x3000;
    uint32_t v12 = v2 << 1;
    if (v11 != 0) {
        *(uint16_t*)(unknown_mips_r29_8018c540 + v12 + 0x10) = 0x115;
        v2 = v2 + 1;
    }
    uint32_t v13 = v2 - 1;
    if (v2 == 0) {
        v14 = (unknown_mips_r22_8018c540 != 1) ? 0x38 : 0xffff8038;
        uint32_t v15 = v14 & 0x8000;
        if (v15 == 0) {
            *(uint8_t*)(unknown_mips_r29_8018c540 + 0x38) = 0;
        } else {
            *(uint8_t*)(unknown_mips_r29_8018c540 + 0x38) = 0x20;
        }
        *(uint8_t*)(unknown_mips_r29_8018c540 + 0x39) = 5;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x3a) = *(uint16_t*)(unknown_mips_r29_8018c540 + 0x46) = *(uint16_t*)(unknown_mips_r29_8018c540 + 0x44) = 0;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x40) = unknown_mips_r20_8018c540 + 0xf8;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x42) = unknown_mips_r21_8018c540 + 0x10;
        uint32_t v16 = *(uint32_t*)(((v14 & 0x38) << 2) - 0x7ffe8ccc);
        return f_DrawPackedUiSpriteFrame(unknown_mips_r29_8018c540 + 0x40, v16, g_800ecf58, unknown_mips_r29_8018c540 + 0x38) /* arguments inferred */;
    }
    if ((int32_t)v13 < 0) return 0x80010000;
    uint32_t v17 = v13 << 2;
    uint32_t v18 = v17 + 2;
    uint32_t v19 = v17 + (unknown_mips_r29_8018c540 + 0x20);
    uint32_t v20 = v13 << 1;
    do {
        v21 = *(uint16_t*)(unknown_mips_r29_8018c540 + v20 + 0x10);
        uint32_t v22 = *(uint16_t*)v19;
        uint16_t v23 = (uint32_t)*(uint16_t*)(unknown_mips_r29_8018c540 + 0x20 + v18) + unknown_mips_r21_8018c540;
        if (unknown_mips_r22_8018c540 == 1) v21 = v21 | 0x8000;
        uint32_t v24 = v21 & 0x8000;
        if (v24 == 0) {
            *(uint8_t*)(unknown_mips_r29_8018c540 + 0x38) = 0;
        } else {
            *(uint8_t*)(unknown_mips_r29_8018c540 + 0x38) = 0x20;
        }
        v18 = v18 - 4;
        v19 = v19 - 4;
        *(uint8_t*)(unknown_mips_r29_8018c540 + 0x39) = 5;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x3a) = *(uint16_t*)(unknown_mips_r29_8018c540 + 0x46) = *(uint16_t*)(unknown_mips_r29_8018c540 + 0x44) = 0;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x40) = v22 + unknown_mips_r20_8018c540;
        *(uint16_t*)(unknown_mips_r29_8018c540 + 0x42) = v23;
        uint32_t v25 = *(uint32_t*)(((v21 & 0xfff) << 2) - 0x7ffe8ccc);
        v13 = v13 - 1;
        f_DrawPackedUiSpriteFrame(unknown_mips_r29_8018c540 + 0x40, v25, g_800ecf58, unknown_mips_r29_8018c540 + 0x38) /* arguments inferred */;
        v20 = v13 << 1;
    } while ((int32_t)v13 >= 0);
    return v20;
}

/* === 0x8018c790 sub_8018c790 [status=complete, insns=335/335, opaque=0] === */
// assumes: mips_o32 at 20 calls with inferred arguments; 8 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_8018c790(uint32_t mips_r4, uint32_t mips_r5, uint32_t mips_r6, uint32_t mips_r7) {
    extern uint32_t g_800ecf58;
    uint32_t v1, v18, v22, v23, v24, v27, v29, v34;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 8) = mips_r30;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    *(uint32_t*)(mips_r29 + 8) = mips_r6;
    v1 = (mips_r6 != 1) ? 0 : 6;
    uint32_t v2 = *(uint8_t*)mips_r7;
    sprintf(0x801003b8, 0x8018a0dc, v2 + 1) /* arguments inferred */;
    uint32_t v3 = (int16_t)(mips_r5 + 0xa);
    f_DrawTallMenuText((uint32_t)(int16_t)(mips_r4 + 4), v3, v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
    uint32_t v4 = *(uint8_t*)(mips_r7 + 2);
    *(uint32_t*)(mips_r29 - 0x30) = v4;
    if (v4 != 1) {
        *(uint32_t*)(mips_r29 - 0x50) = 5;
        f_DrawTallMenuText((uint32_t)(int16_t)(mips_r4 + 0x78), v3, v1, 0x8018a110, /*?*/ 5) /* arguments inferred */;
    } else {
        uint32_t v5 = *(uint32_t*)(mips_r7 + 0x34);
        uint32_t v6 = (uint32_t)(((uint64_t)(v5 >> 5) * 0x26d60dd) >> 0x20) >> 5;
        uint32_t v7 = (uint32_t)(((uint64_t)v5 * 0x91a2b3c5) >> 0x20) >> 0xa;
        uint32_t v8 = ((uint32_t)(((uint64_t)v5 * 0x88888889) >> 0x20) >> 4) - (((v7 << 4) - v7) << 2);
        *(uint32_t*)(mips_r29 - 0x50) = v8;
        uint32_t v9 = (uint32_t)(((uint64_t)v6 * 0x10624dd3) >> 0x20) >> 6;
        uint32_t v10 = ((((v9 << 5) - v9) << 2) + v9) << 3;
        sprintf(0x801003b8, 0x8018a0e4, v6 - v10, v7 - (((v6 << 4) - v6) << 2), /*?*/ v8) /* arguments inferred */;
        uint32_t v11 = (int16_t)(mips_r4 + 0x18);
        uint32_t v12 = (int16_t)(mips_r5 + 2);
        f_DrawTallMenuText(v11, v12, v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
        sprintf(0x801003b8, 0x8018a0f4, *(uint32_t*)(mips_r7 + 0x38)) /* arguments inferred */;
        f_DrawSmallMenuText(v11, (uint32_t)(int16_t)(mips_r5 + 0x14), v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
        uint32_t v13 = (int16_t)(mips_r4 + 0xb0);
        f_DrawSmallMenuText(v13, (uint32_t)(int16_t)mips_r5, v1, 0x8018a0fc, /*?*/ 5) /* arguments inferred */;
        uint32_t v14 = (uint32_t)(((uint64_t)*(uint16_t*)(mips_r7 + 0x30) * 0x10624dd3) >> 0x20) >> 6;
        uint32_t v15 = (*(uint16_t*)(mips_r7 + 0x30) - (((((v14 << 5) - v14) << 2) + v14) << 3)) & 0xffff;
        uint32_t v16 = (uint32_t)(((uint64_t)*(uint16_t*)(mips_r7 + 0x32) * 0x10624dd3) >> 0x20) >> 6;
        uint32_t v17 = *(uint16_t*)(mips_r7 + 0x32) - (((((v16 << 5) - v16) << 2) + v16) << 3);
        sprintf(0x801003b8, 0x8018a104, v15, v17 & 0xffff) /* arguments inferred */;
        f_DrawSmallMenuText(v13, (uint32_t)(int16_t)(mips_r5 + 8), v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
        sub_8018c4b4(mips_r7, *(uint32_t*)(mips_r29 + 8), mips_r4, mips_r5) /* arguments inferred */;
        if (*(uint8_t*)(mips_r7 + 0x27) != 0) {
            v18 = (*(uint32_t*)(mips_r29 + 8) != *(uint32_t*)(mips_r29 - 0x30)) ? 0xdb : 0xffff80db;
            uint32_t v19 = v18 & 0x8000;
            if (v19 == 0) {
                *(uint8_t*)(mips_r29 - 0x40) = 0;
            } else {
                *(uint8_t*)(mips_r29 - 0x40) = 0x20;
            }
            *(uint8_t*)(mips_r29 - 0x3f) = 5;
            *(uint16_t*)(mips_r29 - 0x3e) = *(uint16_t*)(mips_r29 - 0x32) = *(uint16_t*)(mips_r29 - 0x34) = 0;
            *(uint16_t*)(mips_r29 - 0x38) = mips_r4 + 0x70;
            *(uint16_t*)(mips_r29 - 0x36) = mips_r5 + 8;
            uint32_t v20 = *(uint32_t*)(((v18 & 0xdb) << 2) - 0x7ffe8ccc);
            f_DrawPackedUiSpriteFrame(mips_r29 - 0x38, v20, g_800ecf58, mips_r29 - 0x40) /* arguments inferred */;
            uint32_t v21 = *(uint8_t*)(mips_r7 + 0x27);
            sprintf(0x801003b8, 0x8018a10c, v21) /* arguments inferred */;
            f_DrawTallMenuText((uint32_t)(int16_t)(mips_r4 + 0x7c), v12, v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
            v22 = 0;
            v23 = mips_r7;
            v24 = 0;
            do {
                uint32_t v25 = *(uint8_t*)(v23 + 0x28) & 0x80;
                if (v25 != 0) v22 = v22 + 1;
                v24 = v24 + 1;
                uint32_t v26 = v24 ^ 0x80000000;
                v27 = (((v26 ^ 0xffffffff) & 0x80000008) | ((v26 ^ 0x80000008 ^ 0xffffffff) & (v26 + 0x7ffffff8))) >> 0x1f;
                v23 = mips_r7 + v24;
            } while (v27 != 0);
            int32_t v28 = v22 << 0x10;
            if (v28 != 0) {
                v29 = (*(uint32_t*)(mips_r29 + 8) != 1) ? 0x13d : 0xffff813d;
                uint32_t v30 = v29 & 0x8000;
                if (v30 == 0) {
                    *(uint8_t*)(mips_r29 - 0x40) = 0;
                } else {
                    *(uint8_t*)(mips_r29 - 0x40) = 0x20;
                }
                *(uint8_t*)(mips_r29 - 0x3f) = 5;
                *(uint16_t*)(mips_r29 - 0x3e) = *(uint16_t*)(mips_r29 - 0x32) = *(uint16_t*)(mips_r29 - 0x34) = 0;
                *(uint16_t*)(mips_r29 - 0x38) = mips_r4 + 0x94;
                *(uint16_t*)(mips_r29 - 0x36) = mips_r5 + 8;
                uint32_t v31 = *(uint32_t*)(((v29 & 0x13d) << 2) - 0x7ffe8ccc);
                f_DrawPackedUiSpriteFrame(mips_r29 - 0x38, v31, g_800ecf58, mips_r29 - 0x40) /* arguments inferred */;
                sprintf(0x801003b8, 0x8018a10c, (uint32_t)(v28 >> 16)) /* arguments inferred */;
                f_DrawTallMenuText((uint32_t)(int16_t)(mips_r4 + 0xa0), v12, v1, 0x801003b8, /*?*/ 5) /* arguments inferred */;
            }
        }
        uint32_t v32 = *(uint8_t*)(mips_r7 + 0x22);
        uint32_t v33 = *(uint8_t*)(mips_r7 + 0x23);
        f_DrawSmallMenuText((uint32_t)(int16_t)(mips_r4 + 0x78), (uint32_t)(int16_t)(mips_r5 + 0x10), v1, f_GetWarpSectionDisplayName(v32, v33) /* arguments inferred */, /*?*/ 5) /* arguments inferred */;
    }
    *(uint16_t*)(mips_r29 - 0x44) = 0x108;
    *(uint16_t*)(mips_r29 - 0x42) = 0x20;
    *(uint16_t*)(mips_r29 - 0x48) = mips_r4;
    *(uint16_t*)(mips_r29 - 0x46) = mips_r5;
    v34 = (*(uint32_t*)(mips_r29 + 8) != 1) ? 0x40 : 0x60;
    return sub_8005019c(mips_r29 - 0x48, v34, 0, 5) /* arguments inferred */;
}

/* === 0x8018cccc sub_8018cccc [status=complete, insns=93/93, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018cccc(uint32_t mips_r4) {
    extern uint32_t g_800bf4a4;
    uint32_t v13, v14, v21;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint16_t*)(mips_r29 - 0x28) = 0x2e;
    uint32_t v1 = g_800bf4a4;
    *(uint16_t*)(mips_r29 - 0x26) = 0x2f;
    uint8_t v2 = *(uint8_t*)v1;
    uint32_t v3 = v2;
    if (v2 != 0) return v3;
    *(uint16_t*)(mips_r29 - 0x1a) = 0x10;
    *(uint16_t*)(mips_r29 - 0x1c) = 0;
    *(uint16_t*)(mips_r29 - 0x1e) = 0x64;
    uint32_t v4 = 0;
    v3 = mips_r4;
    do {
        uint32_t v5 = *(uint8_t*)(v3 + 0x4a);
        uint32_t v6 = (((v5 ^ 0xffffffff) & 3) | ((v5 ^ 3 ^ 0xffffffff) & (v5 - 3))) >> 0x1f;
        uint32_t v7 = v4 << 1;
        if (v6 != 0) {
            uint32_t v8 = *(uint32_t*)(((uint32_t)(int16_t)*(uint16_t*)(mips_r29 - 0x40 + v7 + 0x18) << 2) - 0x7ff5d7ac);
            uint32_t v9 = strlen(v8) /* arguments inferred */;
            uint32_t v10 = 0x50 - (v9 << 2);
            *(uint16_t*)(mips_r29 - 0x20) = v10;
            if (v4 != 0) *(uint16_t*)(mips_r29 - 0x20) = v10 + 0xa0;
            *(uint16_t*)(mips_r29 - 0x1e) = 0x64;
            *(uint16_t*)(mips_r29 - 0x1c) = 0;
            uint32_t v11 = *(uint8_t*)(mips_r4 + 0x44);
            uint32_t v12 = v4 + 1;
            if (v11 != v12) {
                v13 = 0x60;
                v14 = 6;
            } else {
                v13 = 0x40;
                v14 = 0;
            }
            uint32_t v15 = (int16_t)*(uint16_t*)(mips_r29 - 0x1e);
            *(uint32_t*)(mips_r29 - 0x30) = 3;
            int32_t v16 = (*(uint16_t*)(mips_r29 - 0x20) + (uint32_t)*(uint16_t*)(mips_r29 - 0x1c)) << 0x10;
            f_DrawTallMenuText((uint32_t)(v16 >> 16), v15, v14, v8, /*?*/ 3) /* arguments inferred */;
            uint16_t v17 = (uint32_t)*(uint16_t*)(mips_r29 - 0x1c) << 1;
            *(uint16_t*)(mips_r29 - 0x1c) = v17;
            uint32_t v18 = strlen(v8) /* arguments inferred */;
            uint16_t v19 = *(uint16_t*)(mips_r29 - 0x1c) + (v18 << 3);
            *(uint16_t*)(mips_r29 - 0x1c) = v19;
            sub_8005019c(mips_r29 - 0x20, v13, 0, 3) /* arguments inferred */;
        }
        v4 = v4 + 1;
        uint32_t v20 = v4 ^ 0x80000000;
        v21 = (((v20 ^ 0xffffffff) & 0x80000002) | ((v20 ^ 0x80000002 ^ 0xffffffff) & (v20 + 0x7ffffffe))) >> 0x1f;
        v3 = mips_r4 + v4;
    } while (v21 != 0);
    return v3;
}

/* === 0x8018ce40 sub_8018ce40 [status=complete, insns=267/267, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8018ce40(uint32_t mips_r4) {
    extern uint8_t g_1f800135, g_800bf4ea;
    extern uint16_t g_800ecf54, g_800bf4ee, g_800bf4ec;
    extern uint32_t g_800bf544, g_800ed8c8, g_800174ac, g_800ecf58, g_800174b0;
    uint32_t v7, v8, v9, v10, v11, v12, v25, v26, v27, v43;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r19;
    *(uint16_t*)(mips_r29 - 0x34) = 0x140;
    *(uint16_t*)(mips_r29 - 0x32) = 0xf0;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r16;
    uint32_t v1 = g_800bf544;
    uint32_t v2 = g_1f800135;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r17;
    *(uint16_t*)(mips_r29 - 0x38) = 0;
    uint16_t v3 = v2 << 8;
    g_800bf544 = v1 + 0xc;
    *(uint16_t*)(mips_r29 - 0x36) = v3;
    SetDrawArea(v1, mips_r29 - 0x38, 0x800c0000) /* arguments inferred */;
    uint32_t v4 = g_800ed8c8 + 0x14;
    *(uint32_t*)v1 = *(uint32_t*)v4 | 0x2000000;
    *(uint32_t*)v4 = v1;
    uint32_t v5 = *(uint32_t*)(mips_r4 + 8);
    uint32_t v6 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
    if (v6 == 0) {
        v7 = *(uint8_t*)(mips_r4 + 0x47);
        v8 = (uint32_t)(int16_t)*(uint16_t*)v5 - v7;
        v9 = v5 + ((((v7 << 4) - v7) << 2) + 4);
        v10 = v8 ^ 0x80000000;
        v11 = (((v10 ^ 0xffffffff) & 0x80000003) | ((v10 ^ 0x80000003 ^ 0xffffffff) & (v10 + 0x7ffffffd))) >> 0x1f;
        if (v11 == 0) v8 = 3;
        v12 = 0x50;
    } else {
        uint32_t v13 = (uint32_t)*(uint16_t*)(mips_r4 + 0x58) + 1;
        *(uint16_t*)(mips_r4 + 0x58) = v13;
        uint32_t v14 = (uint32_t)(int16_t)v13 ^ 0x80000000;
        uint32_t v15 = (((v14 ^ 0xffffffff) & 0x80000009) | ((v14 ^ 0x80000009 ^ 0xffffffff) & (v14 + 0x7ffffff7))) >> 0x1f;
        if (v15 == 0) *(uint16_t*)(mips_r4 + 0x58) = 8;
        uint32_t v16 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x56) ^ 0x80000000;
        uint32_t v17 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x54) ^ 0x80000000;
        uint32_t v18 = (((v16 ^ 0xffffffff) & v17) | ((v16 ^ v17 ^ 0xffffffff) & (v16 - v17))) >> 0x1f;
        uint32_t v19 = *(uint16_t*)(mips_r4 + 0x56);
        if (v18 == 0) {
            uint32_t v20 = v19 - *(uint16_t*)(mips_r4 + 0x58);
            *(uint16_t*)(mips_r4 + 0x56) = v20;
            uint32_t v21 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x54) ^ 0x80000000;
            uint32_t v22 = (uint32_t)(int16_t)v20 ^ 0x80000000;
            uint32_t v23 = (((v21 ^ 0xffffffff) & v22) | ((v21 ^ v22 ^ 0xffffffff) & (v21 - v22))) >> 0x1f;
            if (v23 == 0) {
                *(uint8_t*)(mips_r4 + 0x47) = (uint32_t)*(uint8_t*)(mips_r4 + 0x47) + 1;
                uint32_t v24 = g_800ecf54 & 0x40;
                if (v24 == 0 || (v25 = *(uint8_t*)(mips_r4 + 0x47) ^ 0x80000000, v26 = ((uint32_t)(int16_t)*(uint16_t*)v5 - 1) ^ 0x80000000, v27 = (((v25 ^ 0xffffffff) & v26) | ((v25 ^ v26 ^ 0xffffffff) & (v25 - v26))) >> 0x1f, v27 == 0)) {
                    *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
                } else {
                    f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
                    uint8_t v28 = *(uint8_t*)(mips_r4 + 0x47);
                    g_800bf4ee = 0x50;
                    g_800bf4ec = 0x20;
                    g_800bf4ea = v28;
                }
            }
        } else {
            uint32_t v29 = v19 + *(uint16_t*)(mips_r4 + 0x58);
            *(uint16_t*)(mips_r4 + 0x56) = v29;
            uint32_t v30 = (uint32_t)(int16_t)v29 ^ 0x80000000;
            uint32_t v31 = (uint32_t)(int16_t)*(uint16_t*)(mips_r4 + 0x54) ^ 0x80000000;
            uint32_t v32 = (((v30 ^ 0xffffffff) & v31) | ((v30 ^ v31 ^ 0xffffffff) & (v30 - v31))) >> 0x1f;
            if (v32 == 0) {
                uint32_t v33 = *(uint8_t*)(mips_r4 + 0x47) + 0xffffffff;
                *(uint8_t*)(mips_r4 + 0x47) = v33;
                uint32_t v34 = g_800ecf54 & 0x10;
                if (v34 == 0 || (v33 & 0xff) == 0) {
                    *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
                } else {
                    f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
                    uint32_t v35 = *(uint8_t*)(mips_r4 + 0x47);
                    g_800bf4ee = 0x20;
                    g_800bf4ec = 0x50;
                    uint8_t v36 = v35 - 1;
                    g_800bf4ea = v36;
                }
            }
        }
        uint32_t v37 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        v12 = *(uint16_t*)(mips_r4 + 0x56);
        if (v37 == 0) {
            v7 = *(uint8_t*)(mips_r4 + 0x47);
            v8 = (uint32_t)(int16_t)*(uint16_t*)v5 - v7;
            v9 = v5 + ((((v7 << 4) - v7) << 2) + 4);
            v10 = v8 ^ 0x80000000;
            v11 = (((v10 ^ 0xffffffff) & 0x80000003) | ((v10 ^ 0x80000003 ^ 0xffffffff) & (v10 + 0x7ffffffd))) >> 0x1f;
            if (v11 == 0) v8 = 3;
            v12 = 0x50;
        } else {
            uint32_t v38 = *(uint8_t*)(mips_r4 + 0x52);
            v8 = (uint32_t)(int16_t)*(uint16_t*)v5 - v38;
            v9 = v5 + ((((v38 << 4) - v38) << 2) + 4);
            uint32_t v39 = v8 ^ 0x80000000;
            uint32_t v40 = (((v39 ^ 0xffffffff) & 0x80000004) | ((v39 ^ 0x80000004 ^ 0xffffffff) & (v39 + 0x7ffffffc))) >> 0x1f;
            if (v40 == 0) v8 = 4;
        }
    }
    uint32_t v41 = v8 - 1;
    if (v8 != 0) {
        while (true) {
            uint32_t v42 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
            if (v42 != 0) {
                v43 = 1;
            } else {
                uint32_t v44 = *(uint8_t*)(mips_r4 + 0x47);
                uint32_t v45 = v9 ^ (v5 + ((((v44 << 4) - v44) << 2) + 4));
                v43 = (v45 | ((v45 ^ 0xffffffff) & (0 - v45))) >> 0x1f;
            }
            uint32_t v46 = (int16_t)v12;
            sub_8018c790(0x20, v46, v43, v9) /* arguments inferred */;
            v9 = v9 + 0x3c;
            uint32_t v47 = v41 - 1;
            v12 = v12 + 0x30;
            if (v41 == 0) break;
            v41 = v47;
        }
    }
    *(uint16_t*)(mips_r29 - 0x38) = 0x18;
    *(uint16_t*)(mips_r29 - 0x34) = 0x118;
    *(uint16_t*)(mips_r29 - 0x32) = 0x8d;
    uint32_t v48 = g_800bf544;
    uint16_t v49 = ((uint32_t)g_1f800135 << 8) + 0x4b;
    g_800bf544 = v48 + 0xc;
    *(uint16_t*)(mips_r29 - 0x36) = v49;
    SetDrawArea(v48, mips_r29 - 0x38, 0x800c0000) /* arguments inferred */;
    uint32_t v50 = g_800ed8c8 + 0x14;
    *(uint32_t*)v48 = *(uint32_t*)v50 | 0x2000000;
    *(uint32_t*)v50 = v48;
    if (*(uint8_t*)(mips_r4 + 0x47) != 0) {
        *(uint8_t*)(mips_r29 - 0x2f) = 5;
        *(uint8_t*)(mips_r29 - 0x30) = 0;
        *(uint16_t*)(mips_r29 - 0x2e) = *(uint16_t*)(mips_r29 - 0x22) = *(uint16_t*)(mips_r29 - 0x24) = 0;
        *(uint16_t*)(mips_r29 - 0x28) = 0xe;
        *(uint16_t*)(mips_r29 - 0x26) = 0x62;
        f_DrawPackedUiSpriteFrame(mips_r29 - 0x28, g_800174ac, g_800ecf58, mips_r29 - 0x30) /* arguments inferred */;
    }
    uint32_t v51 = ((uint32_t)(int16_t)*(uint16_t*)v5 - *(uint8_t*)(mips_r4 + 0x47)) ^ 0x80000000;
    uint32_t v52 = (((v51 ^ 0xffffffff) & 0x80000002) | ((v51 ^ 0x80000002 ^ 0xffffffff) & (v51 + 0x7ffffffe))) >> 0x1f;
    if (v52 != 0) return 5;
    *(uint8_t*)(mips_r29 - 0x2f) = 5;
    *(uint8_t*)(mips_r29 - 0x30) = 0;
    *(uint16_t*)(mips_r29 - 0x2e) = *(uint16_t*)(mips_r29 - 0x22) = *(uint16_t*)(mips_r29 - 0x24) = 0;
    *(uint16_t*)(mips_r29 - 0x28) = 0xe;
    *(uint16_t*)(mips_r29 - 0x26) = 0xc2;
    return f_DrawPackedUiSpriteFrame(mips_r29 - 0x28, g_800174b0, g_800ecf58, mips_r29 - 0x30) /* arguments inferred */;
}

/* === 0x8018d26c sub_8018d26c [status=complete, insns=107/107, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments; 2 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_8018d26c() {
    extern uint16_t g_800bf4b0;
    extern uint32_t g_800bf4a8, g_800bf4a4;
    uint8_t v12;
    uint16_t v21;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 8) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    uint8_t v1 = *(uint8_t*)(g_800bf4a8);
    if (v1 != 0) {
        f_DrawTallMenuText(0x64, 8, 0, g_800bf4a8, /*?*/ 4) /* arguments inferred */;
        sub_8005019c(0x8018a114, 0x40, 0, 4) /* arguments inferred */;
    }
    uint32_t v2 = g_800bf4a4;
    uint8_t v3 = *(uint8_t*)v2;
    uint32_t v4 = v3;
    if (v3 == 0) return v4;
    *(uint32_t*)(mips_r29 - 0xc) = 1;
    *(uint32_t*)(mips_r29 - 0x10) = 0;
    uint8_t v5 = *(uint8_t*)v2;
    uint32_t v6 = v5;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        do {
            if (v6 != 0xa) {
                v7 = v7 + 1;
            } else {
                uint32_t v8 = *(uint32_t*)(mips_r29 - 0x10) ^ 0x80000000;
                uint32_t v9 = v7 ^ 0x80000000;
                uint32_t v10 = (((v8 ^ 0xffffffff) & v9) | ((v8 ^ v9 ^ 0xffffffff) & (v8 - v9))) >> 0x1f;
                if (v10 != 0) *(uint32_t*)(mips_r29 - 0x10) = v7;
                uint32_t v11 = *(uint32_t*)(mips_r29 - 0xc) + 1;
                *(uint32_t*)(mips_r29 - 0xc) = v11;
                v7 = 0;
            }
            v2 = v2 + 1;
            v12 = *(uint8_t*)v2;
            v6 = v12;
        } while (v12 != 0);
    }
    uint32_t v13 = *(uint32_t*)(mips_r29 - 0x10) ^ 0x80000000;
    uint32_t v14 = v7 ^ 0x80000000;
    uint32_t v15 = (((v13 ^ 0xffffffff) & v14) | ((v13 ^ v14 ^ 0xffffffff) & (v13 - v14))) >> 0x1f;
    if (v15 != 0) *(uint32_t*)(mips_r29 - 0x10) = v7;
    *(uint16_t*)(mips_r29 - 0x18) = 0xa0 - (*(uint32_t*)(mips_r29 - 0x10) << 2);
    *(uint16_t*)(mips_r29 - 0x14) = *(uint32_t*)(mips_r29 - 0x10) << 3;
    uint32_t v16 = *(uint32_t*)(mips_r29 - 0xc);
    uint32_t v17 = (int16_t)g_800bf4b0;
    *(uint16_t*)(mips_r29 - 0x12) = v16 << 4;
    uint32_t v18 = v17 ^ 0x80000000;
    uint32_t v19 = v18 ^ 0xffffffff;
    uint32_t v20 = ((v19 & 0x80000039) | ((v18 ^ 0x80000039 ^ 0xffffffff) & (v18 + 0x7fffffc7))) >> 0x1f;
    if (v20 != 0) {
        v21 = 0x52;
    } else {
        uint32_t v22 = ((v19 & 0x8000003b) | ((v18 ^ 0x8000003b ^ 0xffffffff) & (v18 + 0x7fffffc5))) >> 0x1f;
        v21 = (v22 != 0 || v17 == 0x40) ? 0x8c - (v16 << 3) : 0x52;
    }
    *(uint16_t*)(mips_r29 - 0x16) = v21;
    uint32_t v23 = (int16_t)*(uint16_t*)(mips_r29 - 0x18);
    uint32_t v24 = (int16_t)*(uint16_t*)(mips_r29 - 0x16);
    f_DrawTallMenuText(v23, v24, 0, g_800bf4a4, /*?*/ 4) /* arguments inferred */;
    return sub_8005019c(mips_r29 - 0x18, 0x40, 0, 4) /* arguments inferred */;
}

/* === 0x8018d418 sub_8018d418 [status=complete, insns=205/205, opaque=0] === */
// assumes: mips_o32 at 12 calls with inferred arguments; 5 stores of stack arguments shown only as the arguments of their calls
uint32_t sub_8018d418(uint32_t mips_r4) {
    extern uint16_t g_8018a124, g_8018a126, g_8018a128, g_8018a12a;
    extern uint32_t g_800ecf58, g_800a28fc, g_800a3a64, g_800a28f8, g_800a2900, g_800bf544, g_800ed8c8;
    uint16_t v16;
    uint32_t v2, v5, v11, v14, v15, v21;
    *(uint32_t*)(mips_r29 - 0x1c) = mips_r19;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r23;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r22;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r21;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x20) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x24) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x28) = mips_r16;
    bool v1 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
    v2 = (v1 == 0) ? 0x34 : 0x35;
    *(uint8_t*)(mips_r29 - 0x38) = 0;
    *(uint8_t*)(mips_r29 - 0x37) = 5;
    *(uint16_t*)(mips_r29 - 0x30) = 0x30;
    *(uint16_t*)(mips_r29 - 0x2e) = 0x18;
    *(uint16_t*)(mips_r29 - 0x36) = *(uint16_t*)(mips_r29 - 0x2a) = *(uint16_t*)(mips_r29 - 0x2c) = 0;
    uint32_t v3 = *(uint32_t*)((v2 << 2) - 0x7ffe8ccc);
    f_DrawPackedUiSpriteFrame(mips_r29 - 0x30, v3, g_800ecf58, mips_r29 - 0x38) /* arguments inferred */;
    sub_8005019c(0x8018a11c, 0x40, 0, 5) /* arguments inferred */;
    f_DrawPauseMenuButtonIcon(0x4000, 0x14, 0x3c, 5) /* arguments inferred */;
    f_DrawPauseMenuButtonIcon(0x8000, 0x60, 0x3c, 5) /* arguments inferred */;
    f_DrawPauseMenuButtonIcon(0x2000, 0xac, 0x3c, 5) /* arguments inferred */;
    f_DrawPauseMenuButtonIcon(0x1000, 0xf8, 0x3c, 5) /* arguments inferred */;
    f_DrawSmallMenuText(0x1c, 0x38, 0x12, g_800a28fc, /*?*/ 5) /* arguments inferred */;
    f_DrawSmallMenuText(0x68, 0x38, 0x12, g_800a3a64, /*?*/ 5) /* arguments inferred */;
    f_DrawSmallMenuText(0xb4, 0x38, 0x12, g_800a28f8, /*?*/ 5) /* arguments inferred */;
    uint32_t v4 = *(uint8_t*)mips_r4;
    v5 = (v4 != 1) ? g_800a3a64 : g_800a2900;
    f_DrawSmallMenuText(0x100, 0x38, 0x12, v5, /*?*/ 5) /* arguments inferred */;
    uint32_t v6 = g_800bf544;
    g_800bf544 = v6 + 0x10;
    *(uint8_t*)(v6 + 3) = 3;
    *(uint32_t*)(v6 + 4) = 0x10101;
    *(uint8_t*)(v6 + 7) = 0x62;
    *(uint16_t*)(v6 + 8) = g_8018a124;
    *(uint16_t*)(v6 + 0xa) = g_8018a126;
    *(uint16_t*)(v6 + 0xc) = g_8018a128;
    *(uint16_t*)(v6 + 0xe) = g_8018a12a;
    uint32_t v7 = g_800ed8c8 + 0x14;
    *(uint32_t*)v6 = *(uint32_t*)v7 | 0x3000000;
    *(uint32_t*)v7 = v6;
    uint32_t v8 = g_800bf544;
    g_800bf544 = v8 + 0xc;
    SetDrawMode(v8, 0, 0, 0, /*?*/ 0) /* arguments inferred */;
    uint32_t v9 = g_800ed8c8 + 0x14;
    *(uint32_t*)v8 = *(uint32_t*)v9 | 0x2000000;
    *(uint32_t*)v9 = v8;
    bool v10 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
    v11 = (v10 == 0) ? 0xee : 0xef;
    uint32_t v12 = 0;
    uint32_t v13 = 0x18;
    do {
        v14 = 0;
        v15 = 0x18;
        v16 = 0x18;
        while (true) {
            *(uint8_t*)(mips_r29 - 0x38) = 0;
            v15 = v15 + 0x30;
            *(uint16_t*)(mips_r29 - 0x30) = v16;
            *(uint8_t*)(mips_r29 - 0x37) = 6;
            *(uint16_t*)(mips_r29 - 0x36) = *(uint16_t*)(mips_r29 - 0x2a) = *(uint16_t*)(mips_r29 - 0x2c) = 0;
            *(uint16_t*)(mips_r29 - 0x2e) = v13;
            uint32_t v17 = *(uint32_t*)((v11 << 2) - 0x7ffe8ccc);
            v14 = v14 + 1;
            f_DrawPackedUiSpriteFrame(mips_r29 - 0x30, v17, g_800ecf58, mips_r29 - 0x38) /* arguments inferred */;
            uint32_t v18 = v14 ^ 0x80000000;
            uint32_t v19 = (((v18 ^ 0xffffffff) & 0x80000007) | ((v18 ^ 0x80000007 ^ 0xffffffff) & (v18 + 0x7ffffff9))) >> 0x1f;
            if (v19 == 0) break;
            v16 = v15;
        }
        v12 = v12 + 1;
        uint32_t v20 = v12 ^ 0x80000000;
        v21 = (((v20 ^ 0xffffffff) & 0x80000005) | ((v20 ^ 0x80000005 ^ 0xffffffff) & (v20 + 0x7ffffffb))) >> 0x1f;
        v13 = v13 + 0x30;
    } while (v21 != 0);
    return v21;
}

/* === 0x8018d74c sub_8018d74c [status=complete, insns=247/247, opaque=0] === */
// assumes: mips_o32 at 4 calls with inferred arguments
uint32_t sub_8018d74c(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800bf4a8, g_800a2950, g_800a294c, g_800a2934, g_800a2930;
    uint8_t v33;
    uint16_t v31;
    uint32_t v6, v12, v15, v16, v20, v21, v26, v29, v30, v32, v37, v40, v41, v45, v46, v51;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint32_t*)(mips_r4 + 8);
    *(uint16_t*)v1 = 0;
    uint32_t v2 = 0;
    uint32_t v3 = 4;
    do {
        uint32_t v4 = v1 + v3;
        memset(v4, 0, 0x3c) /* arguments inferred */;
        v2 = v2 + 1;
        uint32_t v5 = v2 ^ 0x80000000;
        v6 = (((v5 ^ 0xffffffff) & 0x8000000f) | ((v5 ^ 0x8000000f ^ 0xffffffff) & (v5 + 0x7ffffff1))) >> 0x1f;
        v3 = v3 + 0x3c;
    } while (v6 != 0);
    uint32_t v7 = *(uint8_t*)(mips_r4 + 0x46);
    uint32_t v8 = ((((v7 << 3) - v7) << 5) + v7) << 2;
    bool v9 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
    uint32_t v10 = v8 - 0x7ff41270;
    if (v9 != 0) {
        uint8_t v11 = *(uint8_t*)(mips_r4 + v7 + 0x4e);
        if (v11 != 0) {
            v7 = v8 - 0x7ff41240;
            v12 = 0;
            do {
                uint32_t v13 = *(uint8_t*)(v7 - 0x2f);
                if (v13 == 1) {
                    uint32_t v14 = (int16_t)*(uint16_t*)v1;
                    v15 = v1 + (((v14 << 4) - v14) << 2) + 4;
                    v16 = v10;
                    while (true) {
                        uint32_t v17 = *(uint32_t*)(v16 + 4);
                        uint32_t v18 = *(uint32_t*)(v16 + 8);
                        uint32_t v19 = *(uint32_t*)(v16 + 0xc);
                        *(uint32_t*)v15 = *(uint32_t*)v16;
                        *(uint32_t*)(v15 + 4) = v17;
                        *(uint32_t*)(v15 + 8) = v18;
                        *(uint32_t*)(v15 + 0xc) = v19;
                        v20 = v16 + 0x10;
                        v21 = v15 + 0x10;
                        if (v20 == v7) break;
                        v16 = v20;
                        v15 = v21;
                    }
                    uint32_t v22 = *(uint32_t*)(v16 + 0x14);
                    uint32_t v23 = *(uint32_t*)(v16 + 0x18);
                    *(uint32_t*)v21 = *(uint32_t*)v20;
                    *(uint32_t*)(v15 + 0x14) = v22;
                    *(uint32_t*)(v15 + 0x18) = v23;
                    *(uint16_t*)v1 = (uint32_t)*(uint16_t*)v1 + 1;
                }
                v12 = v12 + 1;
                v7 = v7 + 0x3c;
                uint32_t v24 = v12 ^ 0x80000000;
                uint32_t v25 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) ^ 0x80000000;
                v26 = (((v24 ^ 0xffffffff) & v25) | ((v24 ^ v25 ^ 0xffffffff) & (v24 - v25))) >> 0x1f;
                v10 = v10 + 0x3c;
            } while (v26 != 0);
        }
        uint32_t v27 = (int16_t)*(uint16_t*)v1;
        if (v27 == 0) {
            uint32_t v28 = (int16_t)g_800bf4b0;
            if (v28 != 0x37) {
                v29 = g_800bf4a4;
                v30 = g_800a2930;
                v31 = 0x37;
                strcpy(v29, v30, v7) /* arguments inferred */;
                g_800bf4b0 = v31;
            }
            v32 = (int16_t)g_800bf4b2;
            if (v32 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)(mips_r4 + 3) = 1;
            v33 = 0xe;
        } else {
            uint32_t v34 = (int16_t)g_800bf4b0;
            if (v34 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a4) = 0;
                g_800bf4b0 = 0xffff;
            }
            uint32_t v35 = (int16_t)g_800bf4b2;
            if (v35 != 0x38) {
                strcpy(g_800bf4a8, g_800a2934, v7) /* arguments inferred */;
                g_800bf4b2 = 0x38;
            }
            v33 = 6;
        }
    } else {
        uint8_t v36 = *(uint8_t*)(mips_r4 + v7 + 0x4e);
        if (v36 != 0) {
            v37 = 0;
            do {
                uint32_t v38 = *(uint32_t*)v10 & 0xffff00;
                if (v38 == 0x10100) {
                    uint32_t v39 = (int16_t)*(uint16_t*)v1;
                    v7 = v10 + 0x30;
                    v40 = v1 + (((v39 << 4) - v39) << 2) + 4;
                    v41 = v10;
                    while (true) {
                        uint32_t v42 = *(uint32_t*)(v41 + 4);
                        uint32_t v43 = *(uint32_t*)(v41 + 8);
                        uint32_t v44 = *(uint32_t*)(v41 + 0xc);
                        *(uint32_t*)v40 = *(uint32_t*)v41;
                        *(uint32_t*)(v40 + 4) = v42;
                        *(uint32_t*)(v40 + 8) = v43;
                        *(uint32_t*)(v40 + 0xc) = v44;
                        v45 = v41 + 0x10;
                        v46 = v40 + 0x10;
                        if (v45 == v7) break;
                        v41 = v45;
                        v40 = v46;
                    }
                    uint32_t v47 = *(uint32_t*)(v41 + 0x14);
                    uint32_t v48 = *(uint32_t*)(v41 + 0x18);
                    *(uint32_t*)v46 = *(uint32_t*)v45;
                    *(uint32_t*)(v40 + 0x14) = v47;
                    *(uint32_t*)(v40 + 0x18) = v48;
                    *(uint16_t*)v1 = (uint32_t)*(uint16_t*)v1 + 1;
                }
                v37 = v37 + 1;
                uint32_t v49 = v37 ^ 0x80000000;
                uint32_t v50 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) ^ 0x80000000;
                v51 = (((v49 ^ 0xffffffff) & v50) | ((v49 ^ v50 ^ 0xffffffff) & (v49 - v50))) >> 0x1f;
                v10 = v10 + 0x3c;
            } while (v51 != 0);
        }
        uint32_t v52 = (int16_t)*(uint16_t*)v1;
        if (v52 == 0) {
            uint32_t v53 = (int16_t)g_800bf4b0;
            if (v53 != 0x3e) {
                v29 = g_800bf4a4;
                v30 = g_800a294c;
                v31 = 0x3e;
                strcpy(v29, v30, v7) /* arguments inferred */;
                g_800bf4b0 = v31;
            }
            v32 = (int16_t)g_800bf4b2;
            if (v32 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)(mips_r4 + 3) = 1;
            v33 = 0xe;
        } else {
            uint32_t v54 = (int16_t)g_800bf4b0;
            if (v54 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a4) = 0;
                g_800bf4b0 = 0xffff;
            }
            uint32_t v55 = (int16_t)g_800bf4b2;
            if (v55 != 0x3f) {
                strcpy(g_800bf4a8, g_800a2950, v7) /* arguments inferred */;
                g_800bf4b2 = 0x3f;
            }
            v33 = 0xa;
        }
    }
    *(uint8_t*)mips_r4 = v33;
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = *(uint8_t*)(mips_r4 + 0x47) = 0;
    uint32_t v56 = (int16_t)*(uint16_t*)v1;
    if ((int32_t)v56 <= 0) return v56;
    uint32_t v57 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48);
    uint32_t v58 = 0;
    while (true) {
        uint32_t v59 = *(uint8_t*)(v1 + 4);
        if (v57 == v59) {
            *(uint8_t*)(mips_r4 + 0x47) = v58;
            return v59;
        }
        v58 = v58 + 1;
        uint32_t v60 = v58 ^ 0x80000000;
        uint32_t v61 = v56 ^ 0x80000000;
        uint32_t v62 = (((v60 ^ 0xffffffff) & v61) | ((v60 ^ v61 ^ 0xffffffff) & (v60 - v61))) >> 0x1f;
        v1 = v1 + 0x3c;
        if (v62 == 0) {
            v56 = v62;
            break;
        }
    }
    return v56;
}

/* === 0x8018db28 sub_8018db28 [status=complete, insns=65/65, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018db28(uint32_t mips_r4) {
    extern uint8_t g_800bf4ea;
    extern uint16_t g_800bf4ee, g_800ecf54, g_800bf4ec, g_800bf4f0;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    uint32_t v1 = (int16_t)g_800bf4ee;
    uint32_t v2 = *(uint32_t*)(mips_r4 + 8);
    if (v1 != 0) return 0x800f0000;
    uint32_t v3 = g_800ecf54 & 0x10;
    if (v3 != 0 && *(uint8_t*)(mips_r4 + 0x47) != 0) {
        f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        uint32_t v4 = *(uint8_t*)(mips_r4 + 0x47);
        g_800bf4ee = 0x20;
        g_800bf4ec = 0x50;
        g_800bf4f0 = 0;
        g_800bf4ea = v4 - 1;
    }
    uint32_t v5 = (int16_t)g_800bf4ee;
    if (v5 != 0) return 0x800f0000;
    uint32_t v6 = g_800ecf54 & 0x40;
    if (v6 == 0) return v6;
    v6 = (uint32_t)(int16_t)*(uint16_t*)v2 - 1;
    uint32_t v7 = *(uint8_t*)(mips_r4 + 0x47) ^ 0x80000000;
    uint32_t v8 = v6 ^ 0x80000000;
    uint32_t v9 = (((v7 ^ 0xffffffff) & v8) | ((v7 ^ v8 ^ 0xffffffff) & (v7 - v8))) >> 0x1f;
    if (v9 == 0) return v6;
    f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
    uint8_t v10 = *(uint8_t*)(mips_r4 + 0x47);
    v6 = v10;
    g_800bf4ee = 0x50;
    g_800bf4ec = 0x20;
    g_800bf4f0 = 0;
    g_800bf4ea = v10;
    return v6;
}

/* === 0x8018dc2c sub_8018dc2c [status=complete, insns=67/67, opaque=0] === */
uint32_t sub_8018dc2c(uint32_t mips_r4) {
    extern uint16_t g_800e7e68;
    extern uint32_t g_1f800138;
    uint8_t v7;
    uint32_t v6;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 1);
    uint32_t v2 = v1 ^ 0x80000000;
    uint32_t v3 = (((v2 ^ 0xffffffff) & 0x80000002) | ((v2 ^ 0x80000002 ^ 0xffffffff) & (v2 + 0x7ffffffe))) >> 0x1f;
    if (v1 == 1) {
        uint32_t v4 = (uint32_t)*(uint8_t*)(mips_r4 + 0x50) + 1;
        *(uint8_t*)(mips_r4 + 0x50) = v4;
        uint32_t v5 = ((((v4 & 0xff) ^ 0xffffffff) & 0xb) | (((v4 & 0xff) ^ 0xb ^ 0xffffffff) & ((v4 & 0xff) - 0xb))) >> 0x1f;
        if (v5 == 0) {
            v6 = *(uint8_t*)(mips_r4 + 1);
            v7 = v6 + 1;
            *(uint8_t*)(mips_r4 + 1) = v7;
        }
    } else if (v3 == 0) {
        if (v1 == 2) {
            uint32_t v8 = *(uint8_t*)(mips_r4 + 0x4a);
            if (v8 != 0xfc && v8 != 1) {
                uint32_t v9 = *(uint8_t*)(mips_r4 + 0x4b);
                if (v9 != 0xfc && v9 != 1) {
                    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
                    *(uint8_t*)mips_r4 = 1;
                }
            }
        }
    } else if (v1 == 0) {
        v6 = *(uint8_t*)(mips_r4 + 1);
        *(uint8_t*)(mips_r4 + 0x50) = 0;
        v7 = v6 + 1;
        *(uint8_t*)(mips_r4 + 1) = v7;
    }
    uint32_t v10 = g_800e7e68;
    if ((v10 & 0x2000) == 0) {
        if ((v10 & 0x1000) == 0) return 0x1f800000;
        *(uint16_t*)(g_1f800138 + 0x50) = 3;
        return 3;
    }
    bool v11 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
    if (v11 != 0) {
        *(uint16_t*)(g_1f800138 + 0x50) = 3;
        return 3;
    }
    *(uint16_t*)(g_1f800138 + 0x50) = 2;
    return 2;
}

/* === 0x8018dd38 sub_8018dd38 [status=complete, insns=173/173, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8018dd38(uint32_t mips_r4) {
    extern uint16_t g_800e7e68, g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800bf4a8, g_800a292c, g_800a2918, g_1f800138, g_800a2914;
    uint32_t v9, v12;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x4a);
    uint32_t v2 = (((v1 ^ 0xffffffff) & 3) | ((v1 ^ 3 ^ 0xffffffff) & (v1 - 3))) >> 0x1f;
    uint32_t v3 = *(uint8_t*)(mips_r4 + 0x4b);
    uint32_t v4 = (((v3 ^ 0xffffffff) & 3) | ((v3 ^ 3 ^ 0xffffffff) & (v3 - 3))) >> 0x1f;
    if (v4 != 0) v2 = v2 | 2;
    if (v2 == 0) {
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        uint32_t v5 = (int16_t)g_800bf4b0;
        if (v5 != 0x31) {
            strcpy(g_800bf4a4, g_800a2918) /* arguments inferred */;
            g_800bf4b0 = 0x31;
        }
        uint32_t v6 = (int16_t)g_800bf4b2;
        if (v6 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
    } else {
        if (*(uint8_t*)(mips_r4 + 0x44) == 0) *(uint8_t*)(mips_r4 + 0x44) = 1;
        uint32_t v7 = g_800e7e68 & 0x80;
        bool v8 = v2 & 1;
        if (v7 != 0 && v8 != 0 && (v9 = *(uint8_t*)(mips_r4 + 0x44)) != 1) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x44) = 1;
        }
        uint32_t v10 = g_800e7e68 & 0x20;
        uint32_t v11 = v2 & 2;
        if (v10 != 0 && v11 != 0 && (v12 = *(uint8_t*)(mips_r4 + 0x44)) != 2) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x44) = 2;
        }
        uint32_t v13 = *(uint8_t*)(mips_r4 + 0x44) & v2;
        if (v13 == 0) *(uint8_t*)(mips_r4 + 0x44) = v2;
        uint32_t v14 = (int16_t)g_800bf4b0;
        if (v14 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a4) = 0;
            g_800bf4b0 = 0xffff;
        }
        uint32_t v15 = (int16_t)g_800bf4b2;
        if (v15 != 0x36) {
            strcpy(g_800bf4a8, g_800a292c) /* arguments inferred */;
            g_800bf4b2 = 0x36;
        }
    }
    uint32_t v16 = g_800e7e68;
    if ((v16 & 0x2000) != 0) {
        bool v17 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
        if (v17 != 0) {
            *(uint16_t*)(g_1f800138 + 0x50) = 3;
            return 3;
        }
        *(uint16_t*)(g_1f800138 + 0x50) = 2;
        return 2;
    }
    if ((v16 & 0x1000) != 0) {
        *(uint16_t*)(g_1f800138 + 0x50) = 3;
        return 3;
    }
    uint32_t v18 = v16 & 0x4000;
    if (v18 == 0) return v18;
    v18 = *(uint8_t*)(mips_r4 + 0x44);
    if (*(uint8_t*)(mips_r4 + 0x44) == 0) return v18;
    f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
    *(uint8_t*)(mips_r4 + 0x46) = (uint32_t)*(uint8_t*)(mips_r4 + 0x44) - 1;
    *(uint8_t*)(mips_r4 + 0x45) = *(uint8_t*)(mips_r4 + 0x44);
    uint32_t v19 = (int16_t)g_800bf4b0;
    if (v19 != 0x30) {
        strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
        g_800bf4b0 = 0x30;
    }
    uint32_t v20 = (int16_t)g_800bf4b2;
    if (v20 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    *(uint8_t*)mips_r4 = 2;
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)(mips_r4 + 0x3f) = 0x10;
    return 0x10;
}

/* === 0x8018dfec sub_8018dfec [status=complete, insns=178/178, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8018dfec(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a291c, g_800a2920, g_800a2928;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + 0x3e);
    uint32_t v2 = v1;
    if (v1 == 0) return v2;
    uint32_t v3 = v2 ^ 0x80000000;
    uint32_t v4 = (((v3 ^ 0xffffffff) & 0x80000003) | ((v3 ^ 0x80000003 ^ 0xffffffff) & (v3 + 0x7ffffffd))) >> 0x1f;
    if (v2 == 2) {
        uint32_t v5 = (int16_t)g_800bf4b0;
        if (v5 != 0x35) {
            strcpy(g_800bf4a4, g_800a2928) /* arguments inferred */;
            g_800bf4b0 = 0x35;
        }
        uint32_t v6 = (int16_t)g_800bf4b2;
        if (v6 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        v7 = *(uint8_t*)(mips_r4 + 0x46);
    L_8018e248:
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + v7 + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    if (v4 != 0) {
        if (v2 != 1) {
            v7 = *(uint8_t*)(mips_r4 + 0x46);
            *(uint8_t*)(mips_r4 + 0x50) = 0;
            goto L_8018e248;
        }
        uint32_t v8 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e);
        if (v8 != 0xff) {
            return sub_8018d74c(mips_r4) /* arguments inferred */;
        }
        uint32_t v9 = (int16_t)g_800bf4b0;
        if (v9 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v10 = (int16_t)g_800bf4b2;
        if (v10 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)mips_r4 = 3;
        *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)(mips_r4 + 0x3f) = 0xc;
        return 0xc;
    }
    if (v2 != 4) {
        v7 = *(uint8_t*)(mips_r4 + 0x46);
        *(uint8_t*)(mips_r4 + 0x50) = 0;
        goto L_8018e248;
    }
    bool v11 = (uint32_t)*(uint8_t*)(mips_r4 + 0x3c) & 1;
    if (v11 == 0) {
        uint32_t v12 = (int16_t)g_800bf4b0;
        if (v12 != 0x32) {
            strcpy(g_800bf4a4, g_800a291c) /* arguments inferred */;
            g_800bf4b0 = 0x32;
        }
        uint32_t v13 = (int16_t)g_800bf4b2;
        if (v13 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 3) = 1;
        *(uint8_t*)mips_r4 = 0xe;
        v2 = 0xe;
    } else {
        uint32_t v14 = (int16_t)g_800bf4b0;
        if (v14 != 0x33) {
            strcpy(g_800bf4a4, g_800a2920) /* arguments inferred */;
            g_800bf4b0 = 0x33;
        }
        uint32_t v15 = (int16_t)g_800bf4b2;
        if (v15 != 0x32) {
            strcpy(g_800bf4a8, g_800a291c) /* arguments inferred */;
            g_800bf4b2 = 0x32;
        }
        *(uint8_t*)(mips_r4 + 0x53) = 1;
        *(uint8_t*)mips_r4 = v1;
        v2 = 1;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    return v2;
}

/* === 0x8018e2b4 sub_8018e2b4 [status=complete, insns=166/166, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8018e2b4(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a297c;
    uint32_t v7;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4a);
    if (v1 != 0) {
        uint32_t v2 = (int16_t)g_800bf4b0;
        if (v2 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v3 = (int16_t)g_800bf4b2;
        if (v3 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    uint32_t v4 = g_800e7e68 & 0x80;
    if (v4 != 0 && *(uint8_t*)(mips_r4 + 0x53) != 0) {
        f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x53) = 0;
    }
    uint32_t v5 = g_800e7e68 & 0x20;
    if (v5 != 0 && *(uint8_t*)(mips_r4 + 0x53) == 0) {
        f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x53) = 1;
    }
    uint32_t v6 = g_800e7e68;
    if ((v6 & 0x4000) == 0) {
        v7 = ((v6 & 0x2000) == 0) ? 0xffffffff : 1;
    } else {
        v7 = *(uint8_t*)(mips_r4 + 0x53);
    }
    if (v7 != 0) {
        if (v7 != 1) return 1;
        f_PlaySoundEffect(0x14, 0, 0) /* arguments inferred */;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        *(uint8_t*)(mips_r4 + 0x44) = *(uint8_t*)(mips_r4 + 0x45);
        return 0xf;
    }
    f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
    uint32_t v8 = (int16_t)g_800bf4b0;
    if (v8 != 0x4a) {
        strcpy(g_800bf4a4, g_800a297c) /* arguments inferred */;
        g_800bf4b0 = 0x4a;
    }
    uint32_t v9 = (int16_t)g_800bf4b2;
    if (v9 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    *(uint8_t*)mips_r4 = 5;
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)(mips_r4 + 0x3f) = 0xa;
    return 0xa;
}

/* === 0x8018e54c sub_8018e54c [status=complete, insns=92/92, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018e54c(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800a2924, g_800bf4a8, g_800a2980;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x3e);
    if (*(uint8_t*)(mips_r4 + 0x3e) == 0) return v1;
    if (v1 != 1) {
        uint32_t v2 = (int16_t)g_800bf4b0;
        if (v2 != 0x4b) {
            strcpy(g_800bf4a4, g_800a2980) /* arguments inferred */;
            g_800bf4b0 = 0x4b;
        }
        uint32_t v3 = (int16_t)g_800bf4b2;
        if (v3 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    uint32_t v4 = (int16_t)g_800bf4b0;
    if (v4 != 0x34) {
        strcpy(g_800bf4a4, g_800a2924) /* arguments inferred */;
        g_800bf4b0 = 0x34;
    }
    uint32_t v5 = (int16_t)g_800bf4b2;
    if (v5 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    *(uint8_t*)mips_r4 = 0x10;
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)(mips_r4 + 0x3f) = 0xe;
    return 0xe;
}

/* === 0x8018e6bc sub_8018e6bc [status=complete, insns=168/168, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8018e6bc(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a293c, g_800a2938;
    uint16_t v15;
    uint32_t v5, v13, v14;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4a);
    uint32_t v2 = *(uint32_t*)(mips_r4 + 8);
    if (v1 != 0) {
        uint32_t v3 = (int16_t)g_800bf4b0;
        if (v3 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v4 = (int16_t)g_800bf4b2;
        if (v4 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        v5 = 0xf;
    } else {
        sub_8018db28(mips_r4) /* arguments inferred */;
        uint32_t v6 = g_800e7e68;
        if ((v6 & 0x2000) != 0) {
            f_PlaySoundEffect(0x14, 0, 0) /* arguments inferred */;
            uint32_t v7 = (int16_t)g_800bf4b0;
            if (v7 != 0x30) {
                strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
                g_800bf4b0 = 0x30;
            }
            uint32_t v8 = (int16_t)g_800bf4b2;
            if (v8 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
            *(uint8_t*)(mips_r4 + 0x46) = 0xff;
            *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
            *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
            *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
            *(uint8_t*)mips_r4 = 0xf;
            *(uint8_t*)(mips_r4 + 0x44) = *(uint8_t*)(mips_r4 + 0x45);
            return 0xf;
        }
        uint32_t v9 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        v5 = v6 & 0x4000;
        if (v9 != 0 || v5 == 0) return v5;
        f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
        uint32_t v10 = *(uint8_t*)(mips_r4 + 0x47);
        uint32_t v11 = *(uint8_t*)(v2 + (((v10 << 4) - v10) << 2) + 6);
        if (v11 != 1) {
            uint32_t v12 = (int16_t)g_800bf4b0;
            if (v12 != 0x39) {
                v13 = g_800bf4a4;
                v14 = g_800a2938;
                v15 = 0x39;
                strcpy(v13, v14) /* arguments inferred */;
                g_800bf4b0 = v15;
            }
        } else {
            uint32_t v16 = (int16_t)g_800bf4b0;
            if (v16 != 0x3a) {
                v13 = g_800bf4a4;
                v14 = g_800a293c;
                v15 = 0x3a;
                strcpy(v13, v14) /* arguments inferred */;
                g_800bf4b0 = v15;
            }
        }
        uint32_t v17 = (int16_t)g_800bf4b2;
        if (v17 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x53) = 1;
        v5 = 7;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = v5;
    return v5;
}

/* === 0x8018e95c sub_8018e95c [status=complete, insns=169/169, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8018e95c(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a2934, g_800a2940;
    uint32_t v4, v8;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4a);
    if (v1 != 0) {
        uint32_t v2 = (int16_t)g_800bf4b0;
        if (v2 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v3 = (int16_t)g_800bf4b2;
        if (v3 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        v4 = 0xf;
    } else {
        uint32_t v5 = g_800e7e68 & 0x80;
        if (v5 != 0 && *(uint8_t*)(mips_r4 + 0x53) != 0) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x53) = 0;
        }
        uint32_t v6 = g_800e7e68 & 0x20;
        if (v6 != 0 && *(uint8_t*)(mips_r4 + 0x53) == 0) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x53) = 1;
        }
        uint32_t v7 = g_800e7e68;
        if ((v7 & 0x4000) == 0) {
            v8 = ((v7 & 0x2000) == 0) ? 0xffffffff : 1;
        } else {
            v8 = *(uint8_t*)(mips_r4 + 0x53);
        }
        if (v8 == 0) {
            f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
            uint32_t v9 = (int16_t)g_800bf4b0;
            if (v9 != 0x3b) {
                strcpy(g_800bf4a4, g_800a2940) /* arguments inferred */;
                g_800bf4b0 = 0x3b;
            }
            uint32_t v10 = (int16_t)g_800bf4b2;
            if (v10 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)mips_r4 = 8;
            *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
            *(uint8_t*)(mips_r4 + 0x3f) = 4;
            return 4;
        }
        if (v8 != 1) return 1;
        f_PlaySoundEffect(0x14, 0, 0) /* arguments inferred */;
        uint32_t v11 = (int16_t)g_800bf4b0;
        if (v11 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a4) = 0;
            g_800bf4b0 = 0xffff;
        }
        uint32_t v12 = (int16_t)g_800bf4b2;
        if (v12 != 0x38) {
            strcpy(g_800bf4a8, g_800a2934) /* arguments inferred */;
            g_800bf4b2 = 0x38;
        }
        v4 = 6;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = v4;
    return v4;
}

/* === 0x8018ec00 sub_8018ec00 [status=complete, insns=101/101, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018ec00(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800a2948, g_800bf4a8, g_800a2944;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x3e);
    if (*(uint8_t*)(mips_r4 + 0x3e) == 0) return v1;
    uint32_t v2 = *(uint32_t*)(mips_r4 + 8);
    if (v1 != 1) {
        uint32_t v3 = (int16_t)g_800bf4b0;
        if (v3 != 0x3c) {
            strcpy(g_800bf4a4, g_800a2944) /* arguments inferred */;
            g_800bf4b0 = 0x3c;
        }
        uint32_t v4 = (int16_t)g_800bf4b2;
        if (v4 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    uint32_t v5 = (int16_t)g_800bf4b0;
    if (v5 != 0x3d) {
        strcpy(g_800bf4a4, g_800a2948) /* arguments inferred */;
        g_800bf4b0 = 0x3d;
    }
    uint32_t v6 = (int16_t)g_800bf4b2;
    if (v6 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    uint32_t v7 = *(uint8_t*)(mips_r4 + 0x47);
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = 9;
    uint8_t v8 = *(uint8_t*)(v2 + (((v7 << 4) - v7) << 2) + 4);
    v1 = v8;
    uint32_t v9 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46);
    *(uint8_t*)(v9 + 0x48) = v8;
    return v1;
}

/* === 0x8018ed94 sub_8018ed94 [status=complete, insns=146/146, opaque=0] === */
// assumes: mips_o32 at 6 calls with inferred arguments
uint32_t sub_8018ed94(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a2954;
    uint32_t v4;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4a);
    if (v1 != 0) {
        uint32_t v2 = (int16_t)g_800bf4b0;
        if (v2 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v3 = (int16_t)g_800bf4b2;
        if (v3 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        v4 = 0xf;
    } else {
        sub_8018db28(mips_r4) /* arguments inferred */;
        uint32_t v5 = g_800e7e68;
        if ((v5 & 0x2000) != 0) {
            f_PlaySoundEffect(0x14, 0, 0) /* arguments inferred */;
            uint32_t v6 = (int16_t)g_800bf4b0;
            if (v6 != 0x30) {
                strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
                g_800bf4b0 = 0x30;
            }
            uint32_t v7 = (int16_t)g_800bf4b2;
            if (v7 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
            *(uint8_t*)(mips_r4 + 0x46) = 0xff;
            *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
            *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
            *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
            *(uint8_t*)mips_r4 = 0xf;
            *(uint8_t*)(mips_r4 + 0x44) = *(uint8_t*)(mips_r4 + 0x45);
            return 0xf;
        }
        uint32_t v8 = (int16_t)*(uint16_t*)(mips_r4 + 0x56);
        v4 = v5 & 0x4000;
        if (v8 != 0 || v4 == 0) return v4;
        f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
        uint32_t v9 = (int16_t)g_800bf4b0;
        if (v9 != 0x40) {
            strcpy(g_800bf4a4, g_800a2954) /* arguments inferred */;
            g_800bf4b0 = 0x40;
        }
        uint32_t v10 = (int16_t)g_800bf4b2;
        if (v10 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x53) = 0;
        v4 = 0xb;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = v4;
    return v4;
}

/* === 0x8018efdc sub_8018efdc [status=complete, insns=169/169, opaque=0] === */
// assumes: mips_o32 at 7 calls with inferred arguments
uint32_t sub_8018efdc(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8, g_800a2950, g_800a2970;
    uint32_t v4, v8;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint8_t v1 = *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4a);
    if (v1 != 0) {
        uint32_t v2 = (int16_t)g_800bf4b0;
        if (v2 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v3 = (int16_t)g_800bf4b2;
        if (v3 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        v4 = 0xf;
    } else {
        uint32_t v5 = g_800e7e68 & 0x80;
        if (v5 != 0 && *(uint8_t*)(mips_r4 + 0x53) != 0) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x53) = 0;
        }
        uint32_t v6 = g_800e7e68 & 0x20;
        if (v6 != 0 && *(uint8_t*)(mips_r4 + 0x53) == 0) {
            f_PlaySoundEffect(0x15, 0, 0) /* arguments inferred */;
            *(uint8_t*)(mips_r4 + 0x53) = 1;
        }
        uint32_t v7 = g_800e7e68;
        if ((v7 & 0x4000) == 0) {
            v8 = ((v7 & 0x2000) == 0) ? 0xffffffff : 1;
        } else {
            v8 = *(uint8_t*)(mips_r4 + 0x53);
        }
        if (v8 == 0) {
            f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
            uint32_t v9 = (int16_t)g_800bf4b0;
            if (v9 != 0x47) {
                strcpy(g_800bf4a4, g_800a2970) /* arguments inferred */;
                g_800bf4b0 = 0x47;
            }
            uint32_t v10 = (int16_t)g_800bf4b2;
            if (v10 != 0xffffffff) {
                *(uint8_t*)(g_800bf4a8) = 0;
                g_800bf4b2 = 0xffff;
            }
            *(uint8_t*)mips_r4 = 0xc;
            *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
            *(uint8_t*)(mips_r4 + 0x3f) = 1;
            return 1;
        }
        if (v8 != 1) return 1;
        f_PlaySoundEffect(0x14, 0, 0) /* arguments inferred */;
        uint32_t v11 = (int16_t)g_800bf4b0;
        if (v11 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a4) = 0;
            g_800bf4b0 = 0xffff;
        }
        uint32_t v12 = (int16_t)g_800bf4b2;
        if (v12 != 0x3f) {
            strcpy(g_800bf4a8, g_800a2950) /* arguments inferred */;
            g_800bf4b2 = 0x3f;
        }
        v4 = 0xa;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = v4;
    return v4;
}

/* === 0x8018f280 sub_8018f280 [status=complete, insns=101/101, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018f280(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800a2978, g_800bf4a8, g_800a2974;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x3e);
    if (*(uint8_t*)(mips_r4 + 0x3e) == 0) return v1;
    uint32_t v2 = *(uint32_t*)(mips_r4 + 8);
    if (v1 != 1) {
        uint32_t v3 = (int16_t)g_800bf4b0;
        if (v3 != 0x48) {
            strcpy(g_800bf4a4, g_800a2974) /* arguments inferred */;
            g_800bf4b0 = 0x48;
        }
        uint32_t v4 = (int16_t)g_800bf4b2;
        if (v4 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = 0x1e;
        *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    uint32_t v5 = (int16_t)g_800bf4b0;
    if (v5 != 0x49) {
        strcpy(g_800bf4a4, g_800a2978) /* arguments inferred */;
        g_800bf4b0 = 0x49;
    }
    uint32_t v6 = (int16_t)g_800bf4b2;
    if (v6 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    uint32_t v7 = *(uint8_t*)(mips_r4 + 0x47);
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = 0xd;
    uint8_t v8 = *(uint8_t*)(v2 + (((v7 << 4) - v7) << 2) + 4);
    v1 = v8;
    uint32_t v9 = mips_r4 + *(uint8_t*)(mips_r4 + 0x46);
    *(uint8_t*)(v9 + 0x48) = v8;
    return v1;
}

/* === 0x8018f414 sub_8018f414 [status=complete, insns=77/77, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018f414(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800e7e68;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8;
    uint32_t v2;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x46);
    if (v1 == 0xff) {
        v2 = g_800e7e68 & 0x6000;
        if (v2 == 0) return v2;
        f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
        v2 = *(uint8_t*)(mips_r4 + 3);
    } else {
        uint8_t v3 = *(uint8_t*)(mips_r4 + v1 + 0x4a);
        if (v3 == 0) {
            v2 = g_800e7e68 & 0x6000;
            if (v2 != 0) {
                f_PlaySoundEffect(0x11, 0, 0) /* arguments inferred */;
                v2 = *(uint8_t*)(mips_r4 + 3);
                *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
                *(uint8_t*)mips_r4 = v2;
            }
            return v2;
        }
        uint32_t v4 = (int16_t)g_800bf4b0;
        if (v4 != 0x30) {
            strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
            g_800bf4b0 = 0x30;
        }
        uint32_t v5 = (int16_t)g_800bf4b2;
        if (v5 != 0xffffffff) {
            *(uint8_t*)(g_800bf4a8) = 0;
            g_800bf4b2 = 0xffff;
        }
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = 0;
        v2 = 0xf;
    }
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)mips_r4 = v2;
    return v2;
}

/* === 0x8018f548 sub_8018f548 [status=complete, insns=70/70, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8018f548(uint32_t mips_r4) {
    extern uint16_t g_800bf4b0, g_800bf4b2;
    extern uint32_t g_800bf4a4, g_800a2914, g_800bf4a8;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x3e);
    if (*(uint8_t*)(mips_r4 + 0x3e) == 0) return v1;
    if (v1 != 1) {
        *(uint8_t*)(mips_r4 + 0x50) = *(uint8_t*)(mips_r4 + 0x44) = 0;
        *(uint8_t*)(mips_r4 + 0x4b) = *(uint8_t*)(mips_r4 + 0x4a) = 0xfc;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x48) = 0;
        *(uint8_t*)(mips_r4 + *(uint8_t*)(mips_r4 + 0x46) + 0x4e) = 0xff;
        *(uint8_t*)(mips_r4 + 0x46) = 0xff;
        *(uint8_t*)(mips_r4 + 0x47) = *(uint8_t*)(mips_r4 + 0x52) = 0;
        *(uint16_t*)(mips_r4 + 0x54) = *(uint16_t*)(mips_r4 + 0x56) = 0;
        *(uint8_t*)(mips_r4 + 3) = *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
        *(uint8_t*)mips_r4 = 0xf;
        return 0xf;
    }
    uint32_t v2 = (int16_t)g_800bf4b0;
    if (v2 != 0x30) {
        strcpy(g_800bf4a4, g_800a2914) /* arguments inferred */;
        g_800bf4b0 = 0x30;
    }
    uint32_t v3 = (int16_t)g_800bf4b2;
    if (v3 != 0xffffffff) {
        *(uint8_t*)(g_800bf4a8) = 0;
        g_800bf4b2 = 0xffff;
    }
    *(uint8_t*)mips_r4 = 2;
    *(uint8_t*)(mips_r4 + 2) = *(uint8_t*)(mips_r4 + 1) = 0;
    *(uint8_t*)(mips_r4 + 0x3f) = 0x10;
    return 0x10;
}

/* === 0x8018f660 sub_8018f660 [status=partial, insns=29/29, opaque=0] === */
uint32_t sub_8018f660(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    uint32_t v1 = *(uint8_t*)(mips_r4 + 0x41);
    if (v1 == 0xff) return 0xff;
    uint32_t v2 = *(uint8_t*)(mips_r4 + 0x3f);
    uint32_t v3 = ((((v2 - 1) ^ 0xffffffff) & 0x11) | (((v2 - 1) ^ 0x11 ^ 0xffffffff) & (v2 - 0x12))) >> 0x1f;
    if (v3 == 0) return 0x80190000;
    uint32_t v4 = *(uint32_t*)(((v2 - 1) << 2) - 0x7fe75ed4);
    __jump_indirect(v4);
}

/* === 0x8018f854 sub_8018f854 [status=partial, insns=34/34, opaque=0] === */
// assumes: mips_o32 at 2 calls with inferred arguments
uint32_t sub_8018f854(uint32_t mips_r4) {
    *(uint32_t*)(mips_r29 - 0x14) = mips_r17;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r20;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r19;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r18;
    *(uint32_t*)(mips_r29 - 0x18) = mips_r16;
    sub_8018d418(/* unknown arguments */);
    sub_8018d26c(mips_r4) /* arguments inferred */;
    uint32_t v1 = *(uint8_t*)mips_r4;
    uint32_t v2 = ((((v1 - 1) ^ 0xffffffff) & 0xb) | (((v1 - 1) ^ 0xb ^ 0xffffffff) & (v1 - 0xc))) >> 0x1f;
    if (v2 == 0) return 0x80190000;
    uint32_t v3 = *(uint32_t*)(((v1 - 1) << 2) - 0x7fe75e8c);
    __jump_indirect(v3);
}

/* === 0x8018fa88 sub_8018fa88 [status=complete, insns=81/81, opaque=0] === */
// assumes: mips_o32 at 1 call with inferred arguments
uint32_t sub_8018fa88(uint8_t mips_r4) {
    extern uint8_t g_800bf4de, g_800bf4d9, g_800bf4df, g_800bf4dd, g_800bf4dc, g_800bf4d4, g_800bf4d5, g_800bf4d7, g_800bf4d8, g_800bf49b, g_800bf49a, g_800bf499, g_800bf498, g_800d3485, g_800d342a, g_800bf4eb, g_800bf4ea;
    extern uint16_t g_800bf4b0, g_800bf4b2, g_800bf4ee, g_800bf4ec;
    extern uint32_t g_800bf4a0, g_800bf4a4, g_800bf4ac, g_800bf4a8, g_1f800138, g_800a2914;
    uint32_t v3;
    *(uint32_t*)(mips_r29 - 4) = mips_r31;
    *(uint32_t*)(mips_r29 - 8) = mips_r18;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    g_800bf4de = 0xff;
    g_800bf4d9 = 0xff;
    g_800bf4df = 0;
    g_800bf4dd = 0;
    g_800bf4dc = 0;
    g_800bf4d4 = mips_r4;
    g_800bf4d5 = 0;
    g_800bf4d7 = 0;
    g_800bf4d8 = 0;
    g_800bf49b = 0;
    g_800bf49a = 0;
    g_800bf499 = 0;
    g_800bf498 = 0;
    g_800bf4a0 = 0x800e7ad8;
    g_800bf4a4 = 0x800d3485;
    g_800bf4ac = 0x800d34e0;
    g_800bf4a8 = 0x800d342a;
    g_800d3485 = 0;
    g_800d342a = 0;
    g_800bf4b0 = 0xfffe;
    g_800bf4b2 = 0xfffe;
    g_800bf4eb = 0;
    g_800bf4ea = 0;
    g_800bf4ee = 0;
    g_800bf4ec = 0;
    *(uint16_t*)(g_1f800138 + 0x50) = 1;
    uint32_t v1 = 0;
    uint32_t v2 = 0x800bf498;
    while (true) {
        v3 = v1 + 1;
        *(uint8_t*)(v2 + 0x4a) = 0xfc;
        *(uint8_t*)(v2 + 0x4c) = 0;
        uint32_t v4 = v3 ^ 0x80000000;
        uint32_t v5 = (((v4 ^ 0xffffffff) & 0x80000002) | ((v4 ^ 0x80000002 ^ 0xffffffff) & (v4 + 0x7ffffffe))) >> 0x1f;
        v2 = v1 - 0x7ff40b67;
        if (v5 == 0) break;
        v1 = v3;
    }
    uint32_t v6 = (int16_t)g_800bf4b0;
    if (v6 != 0x30) {
        strcpy(g_800bf4a4, g_800a2914, v3, 0xfc) /* arguments inferred */;
        g_800bf4b0 = 0x30;
    }
    uint32_t v7 = (int16_t)g_800bf4b2;
    if (v7 == 0xffffffff) return v7;
    v7 = g_800bf4a8;
    *(uint8_t*)v7 = 0;
    g_800bf4b2 = 0xffff;
    return v7;
}

/* === 0x8018fbcc sub_8018fbcc [status=partial, insns=30/30, opaque=0] === */
// assumes: mips_o32 at 3 calls with inferred arguments
uint32_t sub_8018fbcc() {
    extern uint8_t g_800bf4d6, g_800bf498;
    *(uint32_t*)(mips_r29 - 0x10) = mips_r16;
    *(uint32_t*)(mips_r29 - 0xc) = mips_r17;
    *(uint32_t*)(mips_r29 - 8) = mips_r31;
    g_800bf4d6 = 0;
    sub_8018f660(0x800bf498) /* arguments inferred */;
    sub_8018a1e8(0x800bf498) /* arguments inferred */;
    uint32_t v1 = g_800bf498;
    uint32_t v2 = (((v1 ^ 0xffffffff) & 0x11) | ((v1 ^ 0x11 ^ 0xffffffff) & (v1 - 0x11))) >> 0x1f;
    if (v2 == 0) {
        return sub_8018f854(0x800bf498) /* arguments inferred */;
    }
    uint32_t v3 = *(uint32_t*)((v1 << 2) - 0x7fe75e5c);
    __jump_indirect(v3);
}

