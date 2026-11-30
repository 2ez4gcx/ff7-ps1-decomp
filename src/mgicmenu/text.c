#include "common.h"
#include "mgicmenu/decls.h"

void func_801D0124(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    D_8009A000 = 0x30;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_801D0164(void) {
    s32 i;
    s32 j;
    u8 (*rows)[0x440];
    u8 *p;

    func_80026448(D_801D2A7C, 0, 0, 1, 3, 0, 0, 1, 3, 0, 0, 0, 1, 0);
    func_80026448(D_801D2A7C + 0x12, 0, 0, 1, 3, 0, 0, 1, 3, 0, 0, 0, 1, 0);
    func_80026448(D_801D2A7C + 0x24, 0, 0, 3, 7, 0, 0, 3, 0x12, 0, 0, 2, 0, 0);
    func_80026448(D_801D2A7C + 0x36, 0, 0, 2, 7, 0, 0, 2, 8, 0, 0, 2, 0, 0);
    func_80026448(D_801D2A7C + 0x48, 0, 0, 2, 7, 0, 0, 2, 0xC, 0, 0, 2, 0, 0);
    D_801D2930 = 0;
    D_801D2AE8 = D_80062F6C;
    i = 0;
    do {
        j = 0;
        rows = (u8 (*)[0x440])D_8009D954;
        do {
            p = rows[i] + j * 8;
            if (p[0] != 0xFF && p[2] != 0 && (p[5] & 0xC) != 0xC) {
                p[2] = 0;
            }
            j++;
        } while (j < 0x38);
        i++;
    } while (i < 3);
}

s32 func_801D0378(s32 arg0) {
    return *(s16 *)((u8 *)&D_8009D85E + arg0 * 0x440) == D_8009D85C[arg0].hp;
}

s32 func_801D03B4(s32 arg0) {
    return *(s16 *)((u8 *)&D_8009D862 + arg0 * 0x440) == D_8009D860[arg0].hp;
}

void func_801D03F0(void) {
    s16 rect[4];

    func_80020B68(0x3E, 0x1C, D_801D2AE8);
    func_8001CF3C(0xA, 0x17, 0x30, 0x30, 0, D_801D2AE8 * 0x30 + 0x38, 0x30, 0x30, D_801D2AE8 + 0xD, 0);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x100;
    rect[3] = 0x100;
    func_80026A34(0, 1, 0x7F, (s32)rect);
}

s32 func_801D0490(s32 arg0) {
    s16 box[4];
    s16 rect[4];
    u8 *tbl;
    s32 ra;
    s32 rb;
    s32 rc;
    s32 rd;
    s32 re;
    s32 rf;
    s32 rg;
    s32 rh;
    s32 ri;
    s32 y;
    s32 v;
    s32 t;
    u8 *e;
    u8 *p;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 k1;
    s32 k2;
    s32 k3;
    s32 k4;
    s32 k5;
    s32 k6;
    s32 k7;
    s32 kc;
    s32 kd;
    s32 w;
    s32 kb;
    s16 *cp;
    s16 *cq;
    s32 rq;

    if (D_801D2930 != 0) {
        func_80026F44(D_801D2A74[0] + 0x10, D_801D2A76 + 6, (s32)&D_801D2934[D_801D2A87 * 0x14], 7);
        func_8001E040(D_801D2A74);
    }
    func_800230C4(D_80062F58);
    switch (D_801D2930) {
    case 0:
        func_8001EB2C(D_801D2A64[0] - 0xA, D_801D2A64[1] + D_801D2A87 * 0x10 + 9);
        func_80026F44(D_801D2A64[0] + 0x10, D_801D2A64[1] + 6, (s32)D_801D2934, 7);
        if (D_8009D2D3[0] & 1) {
            func_80026F44(D_801D2A64[0] + 0x10, D_801D2A64[1] + 0x16, (s32)&D_801D2934[0x14], 7);
        }
        if (D_8009D2D3[0] & 2) {
            func_80026F44(D_801D2A64[0] + 0x10, D_801D2A64[1] + 0x26, (s32)&D_801D2934[0x28], 7);
        }
        func_8001E040(D_801D2A64);
        break;
    case 1:
    case 2:
        tbl = D_8009D954 + D_801D2AE8 * 0x440;
        rg = D_801D2AAA + D_801D2AAB * 3 + D_801D2AA2 * 3;
        gte_use10(rg);
        gte_use(rg);
        gte_use(rg);
        if (D_801D2930 == 1) {
            rc = 0x64;
            y = 0x32;
            if (D_801D2AEC != 0) {
                func_8001EB2C(0x64, arg0 % 3 * 0x38 + 0x4E);
            } else {
                func_8001EB2C(0x64, D_801D2A99[0] * 0x38 + 0x4E);
            }
            gte_use10(rc);
            rb = 0;
            kc = 0x30;
            kd = 0x100;
            ra = 0xD;
            rf = 0x38;
            re = 5;
            rd = 0xA;
            do {
                if (D_8009CBCF[ra] != 0xFF) {
                    func_80020B68(rc + 0x50, y + rd, rb);
                    func_8001CF3C(rc + 0x16, y + re, 0x30, 0x30, 0, rf, kc, kc, ra, 0);
                    rect[0] = 0;
                    rect[1] = 0;
                    rect[2] = kd;
                    rect[3] = kd;
                    func_80026A34(0, 1, 0x7F, (s32)rect);
                }
                ra++;
                rf += 0x30;
                re += 0x38;
                rb++;
                rd += 0x38;
            } while (rb < 3);
            rq = rg * 8 + (s32)tbl;
            w = func_80026B70(func_80015248(0, *(u8 *)rq, 8));
            k7 = 0x88;
            func_80026F44(rc - (w / 2 - k7), y - 0xE, func_80015248(0, *(u8 *)rq, 8), 7);
            ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, rc + 0x5B, y - 0x14, 0x5B, 0x18);
            func_8001E040(box);
            ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, rc, 0x32, 0xAA, 0xAB);
            func_8001E040(box);
            if (arg0 & 2) {
                kb = 0x14;
                func_8001EB2C(D_801D2A5C + (D_801D2AAA * 0x68 + kb), D_801D2A5E + D_801D2AAB * 0x10 + 0xB);
            }
        } else {
            kb = 0x14;
            func_8001EB2C(D_801D2A5C + (D_801D2AAA * 0x68 + kb), D_801D2A5E + D_801D2AAB * 0x10 + 0xB);
        }
        ra = rg * 8 + (s32)tbl;
        if (*(u8 *)ra != 0xFF) {
            func_80026F44(0x10, D_801D2A56 + 6, func_80015248(0, *(u8 *)ra, 0), 7);
        }
        func_80026F44(D_801D2A4C[0] + 0x8E, D_801D2A4E + 0xA, (s32)D_801D2970, 5);
        rd = 0;
        if (*(u8 *)ra != 0xFF) {
            rb = 0;
            re = ra;
            do {
                switch (rb) {
                case 0:
                    v = ((u8 *)re)[2] != 0;
                    break;
                case 1:
                    v = ((u8 *)re)[4] != 0;
                    break;
                default:
                    if (rb == 7) {
                        v = (((u8 *)re)[7] >> 5) != 0;
                    } else {
                        v = (((u8 *)re)[7] >> (rb - 2)) & 1;
                    }
                    break;
                }
                ra = -v & 7;
                if (ra != 0) {
                    k1 = 0x95;
                    k2 = 0x18;
                    func_80026F44(D_801D2A4C[0] + (rd / 4 * 0x48 + k1), D_801D2A4C[1] + ((rd & 3) * 0xC + k2), rb * 0x14 + (s32)D_801D2984, 7);
                    k3 = 0x1A;
                    if (rb == 0) {
                        k4 = 0xB8;
                        func_80028E00(D_801D2A4C[0] + (rd / 4 * 0x48 + k4), D_801D2A4C[1] + ((rd & 3) * 0xC + k3), ((u8 *)re)[2], 3, 7);
                        do {
                            k5 = 0xCE;
                        } while (0);
                        func_80028CA0(D_801D2A4C[0] + (rd / 4 * 0x48 + k5), D_801D2A4E + ((rd & 3) * 0xC + k3), 0x78, 8, 8, 8, 7, 0);
                    } else if (rb == 1) {
                        k4 = 0xB8;
                        func_80028E00(D_801D2A4C[0] + (rd / 4 * 0x48 + k4), D_801D2A4E + ((rd & 3) * 0xC + k3), ((u8 *)re)[4], 3, 7);
                        k5 = 0xCE;
                        func_80028CA0(D_801D2A4C[0] + (rd / 4 * 0x48 + k5), D_801D2A4E + ((rd & 3) * 0xC + k3), 0x78, 8, 8, 8, 7, 0);
                    } else {
                        if (rb == 7) {
                            k6 = 0xBD;
                            func_80028E00(D_801D2A4C[0] + (rd / 4 * 0x48 + k6), D_801D2A4E + ((rd & 3) * 0xC + k3), ((u8 *)re)[7] >> 5, 3, rb);
                        }
                    }
                    rd++;
                }
                rect[0] = 0;
                rect[1] = 0;
                rect[2] = 0xFF;
                rect[3] = 0xFF;
                func_80026A34(0, 1, 0x7F, (s32)rect);
                rb++;
            } while (rb < 8);
            if (rd == 0) {
                func_80026F44(D_801D2A4C[0] + 0x9A, D_801D2A4E + 0x1A, (s32)D_801D2A24, 7);
            }
        }
        func_80028CA0(D_801D2A6C[0] + 0x10, D_801D2A6C[1] + 6, 0, 0x10, 0x28, 0x10, 1, 0);
        e = (u8 *)(rg * 8 + (s32)tbl);
        if (*e != 0xFF) {
            func_80029114(D_801D2A6C[0] + 0x18, D_801D2A6C[1] + 0x24, e[1], 3, 7);
        }
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0xFF;
        rect[3] = 0xFF;
        func_80026A34(0, 1, 0x7F, (s32)rect);
        D_801D2AF0.f0 = 7;
        D_801D2AF2 = 0x12;
        D_801D2AF6 = 0x160;
        D_801D2AFA = 0xA;
        cp = &D_801D2AA2;
        D_801D2AF4 = *(volatile u16 *)cp;
        D_801D2AF8 = D_801D2A5E + 4;
        D_801D2AFC = D_801D2A62 - 7;
        rf = 7;
        func_80028484(&D_801D2AF0);
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        rect[0] = 0;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        gte_use(cp);
        if (D_801D2AA8 != 0) {
            rf = 8;
        }
        rc = 0;
        if ((u32)rc < (u32)rf) {
            rh = 8;
            rg = 0;
            do {
                rb = 0;
                re = rg;
                ri = rh;
                rd = 0x30;
                do {
                    j = tbl[(re + (D_801D2AA2 * 3 + rb)) * 8];
                    switch (j) {
                    case 0:
                    case 1:
                    case 2:
                    case 7:
                    case 8:
                    case 0x33:
                        ra = 7;
                        break;
                    default:
                        ra = 0;
                        break;
                    }
                    if (tbl[(re + (D_801D2AA2 * 3 + rb)) * 8] != 0xFF) {
                        func_80026F44(rd, D_801D2A5E + ri + D_801D2AAF * 4, func_80015248(0, tbl[(D_801D2AA2 * 3 + (re + rb)) * 8], 8), ra);
                    }
                    rb++;
                    rd += 0x68;
                } while (rb < 3);
                rh += 0x10;
                rc++;
                rg += 3;
            } while (rc < rf);
        }
        rect[2] = 0x16C;
        rect[0] = 0;
        rect[1] = D_801D2A4C[9] + 4;
        rect[3] = D_801D2A62 - 7;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        func_8001E040((u8 *)&D_801D2A4C[9] + 0xE);
        break;
    case 3:
        func_8001EB2C(D_801D2A4C[8] + D_801D2ABC[0] * 0xB0, D_801D2A5E + D_801D2ABD * 0x10 + 0xB);
        tbl = D_8009DB14 + D_801D2AE8 * 0x440;
        rg = D_801D2ABC[0] + D_801D2ABD * 2 + D_801D2AB4 * 2;
        ra = rg * 8 + (s32)tbl;
        if (*(u8 *)ra != 0xFF) {
            func_80026F44(0x10, D_801D2A56 + 6, func_80015248(1, rg, 0), 7);
        }
        func_80026F44(D_801D2A4C[0] + 0x8E, D_801D2A4E + 0xA, (s32)D_801D2970, 5);
        rd = 0;
        if (*(u8 *)ra != 0xFF) {
            rb = 0;
            re = ra;
            do {
                switch (rb) {
                case 0:
                    ra = 0;
                    break;
                case 1:
                    v = ((u8 *)re)[4] != 0;
                    ra = -v & 7;
                    break;
                default:
                    if (rb == 7) {
                        v = (((u8 *)re)[7] >> 5) != 0;
                    } else {
                        v = (((u8 *)re)[7] >> (rb - 2)) & 1;
                    }
                    ra = -v & 7;
                    break;
                }
                if (ra != 0) {
                    if (rb != 0) {
                        k1 = 0x95;
                        k2 = 0x18;
                        func_80026F44(D_801D2A4C[0] + (rd / 4 * 0x48 + k1), D_801D2A4C[1] + ((rd & 3) * 0xC + k2), rb * 0x14 + (s32)D_801D2984, 7);
                        k3 = 0x1A;
                        if (rb == 1) {
                            k4 = 0xB8;
                            func_80028E00(D_801D2A4C[0] + (rd / 4 * 0x48 + k4), D_801D2A4E + ((rd & 3) * 0xC + k3), ((u8 *)re)[4], 3, 7);
                            k5 = 0xCE;
                            func_80028CA0(D_801D2A4C[0] + (rd / 4 * 0x48 + k5), D_801D2A4E + ((rd & 3) * 0xC + k3), 0x78, 8, 8, 8, 7, 0);
                        } else {
                            if (rb == 7) {
                                k6 = 0xBD;
                                func_80028E00(D_801D2A4C[0] + (rd / 4 * 0x48 + k6), D_801D2A4E + ((rd & 3) * 0xC + k3), ((u8 *)re)[7] >> 5, 3, rb);
                            }
                        }
                        rd++;
                    }
                }
                rect[0] = 0;
                rect[1] = 0;
                rect[2] = 0xFF;
                rect[3] = 0xFF;
                func_80026A34(0, 1, 0x7F, (s32)rect);
                rb++;
            } while (rb < 8);
            if (rd == 0) {
                func_80026F44(D_801D2A4C[0] + 0x9A, D_801D2A4E + 0x1A, (s32)D_801D2A24, 7);
            }
        }
        func_80028CA0(D_801D2A6C[0] + 0x10, D_801D2A6C[1] + 6, 0, 0x10, 0x28, 0x10, 1, 0);
        e = (u8 *)(rg * 8 + (s32)tbl);
        if (*e != 0xFF) {
            func_80029114(D_801D2A6C[0] + 0x18, D_801D2A6C[1] + 0x24, e[1], 3, 7);
        }
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0xFF;
        rect[3] = 0xFF;
        func_80026A34(0, 1, 0x7F, (s32)rect);
        D_801D2AF0.f0 = 7;
        D_801D2AF2 = 8;
        D_801D2AF6 = 0x160;
        D_801D2AFA = 0xA;
        cq = &D_801D2AB4;
        D_801D2AF4 = *(volatile u16 *)cq;
        D_801D2AF8 = D_801D2A5E + 4;
        D_801D2AFC = D_801D2A62 - 7;
        rf = 7;
        func_80028484(&D_801D2AF0);
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        rect[0] = 0;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        if (D_801D2ABA != 0) {
            rf = 8;
        }
        rc = 0;
        if ((u32)rc < (u32)rf) {
            rg = (s32)cq;
            rd = 8;
            do {
                rb = 0;
                re = rd;
                ra = 0x1C;
                do {
                    t = tbl[(*(s16 *)rg * 2 + (rc * 2 + rb)) * 8];
                    if (t != 0xFF) {
                        func_80026F44(ra, D_801D2A5E + re + ((s8 *)rg)[0xD] * 4, func_80015248(1, t, 8), 7);
                    }
                    rb++;
                    ra += 0xB0;
                } while (rb < 2);
                rc++;
                rd += 0x10;
            } while (rc < rf);
        }
        rect[2] = 0x16C;
        rect[0] = 0;
        rect[1] = D_801D2A4C[9] + 4;
        rect[3] = D_801D2A62 - 7;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        func_8001E040((u8 *)&D_801D2A4C[9] + 0xE);
        break;
    case 4:
        func_8001EB2C(D_801D2A5C + D_801D2ACE[0] * 0xB0, D_801D2A5E + D_801D2ACF * 0x10 + 0xB);
        tbl = D_8009DB94 + D_801D2AE8 * 0x440;
        rg = D_801D2ACE[0] + D_801D2ACF * 2 + D_801D2AC6 * 2;
        ra = rg * 8 + (s32)tbl;
        if (*(u8 *)ra != 0xFF) {
            func_80026F44(0x10, D_801D2A56 + 6, func_80015248(2, rg, 0), 7);
        }
        func_80026F44(D_801D2A4C_s + 0x8E, D_801D2A4E + 0xC, (s32)D_801D2970, 5);
        if (*(u8 *)ra != 0xFF) {
            func_80026F44(D_801D2A4C_s + 0x9A, D_801D2A4E + 0x1A, (s32)&D_801D2970[0xB4], 7);
        }
        func_80028CA0(D_801D2A6C_s + 0x10, D_801D2A6E + 6, 0, 0x10, 0x28, 0x10, 1, 0);
        if (*(u8 *)ra != 0xFF) {
            func_80029114(D_801D2A6C_s + 0x18, D_801D2A6E + 0x24, ((u8 *)ra)[1], 3, 7);
        }
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0xFF;
        rect[3] = 0xFF;
        func_80026A34(0, 1, 0x7F, (s32)rect);
        D_801D2AF0.f0 = 7;
        D_801D2AF2 = 0xC;
        D_801D2AF6 = 0x160;
        D_801D2AFA = 0xA;
        D_801D2AF4 = ((MgcW *)&D_801D2AC6)->v;
        D_801D2AF8 = D_801D2A5E + 4;
        D_801D2AFC = D_801D2A62 - 7;
        rf = 7;
        func_80028484(&D_801D2AF0);
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        rect[0] = 0;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        if (D_801D2ACC != 0) {
            rf = 8;
        }
        rc = 0;
        if ((u32)rc < (u32)rf) {
            rg = (s32)D_801D2ACE - 8;
            rd = 8;
            do {
                rb = 0;
                re = rd;
                ra = 0x1C;
                do {
                    t = tbl[(*(s16 *)rg * 2 + (rc * 2 + rb)) * 8];
                    if (t != 0xFF) {
                        func_80026F44(ra, D_801D2A5E + re + ((s8 *)rg)[0xD] * 4, func_80015248(2, t, 8), 7);
                    }
                    rb++;
                    ra += 0xB0;
                } while (rb < 2);
                rc++;
                rd += 0x10;
            } while (rc < rf);
        }
        rect[2] = 0x16C;
        rect[0] = 0;
        rect[1] = D_801D2A4C[9] + 4;
        rect[3] = D_801D2A62 - 7;
        func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
        func_8001E040((u8 *)&D_801D2A4C[9] + 0xE);
        break;
    }
    i = 0;
    func_801D03F0();
    p = (u8 *)D_801D2A4C;
    gte_use10(p);
    do {
        func_8001E040(p);
        i++;
        p += 8;
    } while (i < 3);
    func_800264A8((u8 *)D_801D2A7C + D_801D2930 * 0x12);
    if (func_80023050() == 0) {
        switch (D_801D2930) {
        case 0:
            if (D_80062D7C & 0x20) {
                switch (D_801D2A87) {
                case 1:
                    if (D_8009D2D3[0] & 1) {
                        D_801D2930 = 3;
                        func_801D0124(1);
                    } else {
                        func_801D0124(3);
                    }
                    break;
                case 2:
                    if (D_8009D2D3[0] & 2) {
                        D_801D2930 = 4;
                        func_801D0124(1);
                    } else {
                        func_801D0124(3);
                    }
                    break;
                default:
                    D_801D2930 = D_801D2A87 + 2;
                    func_801D0124(1);
                    break;
                }
            } else {
                if (D_80062D7E & 0x40) {
                    func_801D0124(4);
                    func_8002305C(5, 0);
                    func_8002120C(0);
                    return;
                }
                if (D_80062D7E & 4) {
                    func_801D0124(1);
                    do {
                        D_801D2AE8 = D_801D2AE8 - 1;
                        if (D_801D2AE8 < 0) {
                            D_801D2AE8 = 2;
                        }
                    } while (D_8009CBDC[D_801D2AE8] == 0xFF);
                    return;
                }
                if (D_80062D7E & 8) {
                    func_801D0124(1);
                    do {
                        D_801D2AE8 = D_801D2AE8 + 1;
                        if (D_801D2AE8 >= 3) {
                            D_801D2AE8 = 0;
                        }
                    } while (D_8009CBDC[D_801D2AE8] == 0xFF);
                    return;
                }
            }
            break;
        case 1:
            rg = D_801D2AAA + D_801D2AAB * 3 + D_801D2AA2 * 3;
            tbl = D_8009D954 + D_801D2AE8 * 0x440;
            if (D_80062D7C & 0x20) {
                e = (u8 *)(rg * 8 + (s32)tbl);
                if (D_8009D860[D_801D2AE8].hp >= e[1]) {
                    if (D_801D2AEC == 0) {
                        if (D_8009CBDC[D_801D2A99[0]] == 0xFF) {
                            func_801D0124(3);
                        } else {
                            switch (e[0]) {
                            case 0:
                                if (func_801D0378(D_801D2A99[0]) == 0 && D_8009D85C[D_801D2A99[0]].hp != 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    rc = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 6;
                                    func_800258BC(D_801D2A99[0], rc + 0x6E);
                                    func_801D0124(0x107);
                                } else {
                                    func_801D0124(3);
                                }
                                break;
                            case 1:
                                if (func_801D0378(D_801D2A99[0]) == 0 && D_8009D85C[D_801D2A99[0]].hp != 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    rc = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 6;
                                    func_800258BC(D_801D2A99[0], rc + 0x294);
                                    func_801D0124(0x107);
                                } else {
                                    func_801D0124(3);
                                }
                                break;
                            case 2:
                                if (func_801D0378(D_801D2A99[0]) == 0 && D_8009D85C[D_801D2A99[0]].hp != 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    rc = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 6;
                                    func_800258BC(D_801D2A99[0], rc + 0x6E0);
                                    func_801D0124(0x107);
                                } else {
                                    func_801D0124(3);
                                }
                                break;
                            case 0x33:
                                if (func_801D0378(D_801D2A99[0]) == 0 && D_8009D85C[D_801D2A99[0]].hp != 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    func_800258BC(D_801D2A99[0], 0x2710);
                                    func_801D0124(0x107);
                                }
                                break;
                            case 7:
                                if (D_8009D85C[D_801D2A99[0]].hp == 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    t = *(s16 *)((u8 *)&D_8009D85E + D_801D2A99[0] * 0x440);
                                    func_800258BC(D_801D2A99[0], t / 4);
                                    func_801D0124(0x107);
                                } else {
                                    func_801D0124(3);
                                }
                                break;
                            case 8:
                                if (D_8009D85C[D_801D2A99[0]].hp == 0) {
                                    if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                        func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                    }
                                    func_800258BC(D_801D2A99[0], 0x2710);
                                    func_801D0124(0x107);
                                } else {
                                    func_801D0124(3);
                                }
                                break;
                            }
                        }
                    } else {
                        switch (e[0]) {
                        case 0:
                            i = 0;
                            k = 0;
                            do {
                                if (D_8009CBDC[i] != 0xFF && func_801D0378(i) == 0) {
                                    k = 1;
                                }
                                i++;
                            } while (i < 3);
                            if (k != 0) {
                                if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                    func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                }
                                n = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 3;
                                i = 0;
                                do {
                                    k = i * 0x440;
                                    if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + k) != 0) {
                                        func_800258BC(i, (n * 4 + 0xDC) / 3);
                                    }
                                    i++;
                                } while (i < 3);
                                func_801D0124(0x107);
                            } else {
                                func_801D0124(3);
                            }
                            break;
                        case 1:
                            i = 0;
                            k = 0;
                            do {
                                if (D_8009CBDC[i] != 0xFF && func_801D0378(i) == 0) {
                                    k = 1;
                                }
                                i++;
                            } while (i < 3);
                            if (k != 0) {
                                if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                    func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                }
                                n = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 3;
                                i = 0;
                                do {
                                    k = i * 0x440;
                                    if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + k) != 0) {
                                        func_800258BC(i, (n * 4 + 0x528) / 3);
                                    }
                                    i++;
                                } while (i < 3);
                                func_801D0124(0x107);
                            } else {
                                func_801D0124(3);
                            }
                            break;
                        case 2:
                            i = 0;
                            k = 0;
                            do {
                                if (D_8009CBDC[i] != 0xFF && func_801D0378(i) == 0) {
                                    k = 1;
                                }
                                i++;
                            } while (i < 3);
                            if (k != 0) {
                                if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                    func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                }
                                n = (*(u16 *)((u8 *)&D_8009D858 + D_801D2AE8 * 0x440) + *((u8 *)&D_8009C739 + D_800491D0[D_8009CBDC[D_801D2AE8]] * 0x84)) * 3;
                                i = 0;
                                do {
                                    k = i * 0x440;
                                    if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + k) != 0) {
                                        func_800258BC(i, (n * 4 + 0xDC0) / 3);
                                    }
                                    i++;
                                } while (i < 3);
                                func_801D0124(0x107);
                            } else {
                                func_801D0124(3);
                            }
                            break;
                        case 7:
                            i = 0;
                            k = 0;
                            do {
                                j = i * 0x440;
                                if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + j) == 0) {
                                    k = 1;
                                }
                                i++;
                            } while (i < 3);
                            if (k != 0) {
                                if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                    func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                }
                                i = 0;
                                do {
                                    k = i * 0x440;
                                    if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + k) == 0) {
                                        func_800258BC(i, D_8009D85C[D_801D2A99[0]].maxhp / 8);
                                    }
                                    i++;
                                } while (i < 3);
                                func_801D0124(0x107);
                            } else {
                                func_801D0124(3);
                            }
                            break;
                        case 8:
                            i = 0;
                            k = 0;
                            do {
                                j = i * 0x440;
                                if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + j) == 0) {
                                    k = 1;
                                }
                                i++;
                            } while (i < 3);
                            if (k != 0) {
                                if (D_8009CBDC[D_801D2AE8] != 0xA) {
                                    func_80025988(D_801D2AE8, tbl[rg * 8 + 1]);
                                }
                                i = 0;
                                do {
                                    k = i * 0x440;
                                    if (D_8009CBDC[i] != 0xFF && *(s16 *)((u8 *)D_8009D85C + k) == 0) {
                                        func_800258BC(i, 0x1388);
                                    }
                                    i++;
                                } while (i < 3);
                                func_801D0124(0x107);
                            } else {
                                func_801D0124(3);
                            }
                            break;
                        }
                    }
                } else {
                    func_8001F6C0((s32)D_801D2A38, 7);
                    func_801D0124(3);
                }
            } else {
                if (D_80062D7C & 0x40) {
                    func_801D0124(4);
                    D_801D2930 = 2;
                    return;
                }
                if (tbl[rg * 8 + 2] != 0 && (D_80062D7C & 0xA00C)) {
                    func_801D0124(1);
                    D_801D2AEC ^= 1;
                    return;
                }
            }
            break;
        case 2:
            if (D_80062D7C & 0x20) {
                rg = D_801D2AAA + D_801D2AAB * 3 + D_801D2AA2 * 3;
                tbl = D_8009D954 + D_801D2AE8 * 0x440;
                j = tbl[rg * 8];
                if (j != 0xFF && D_8009D85C[D_801D2AE8].hp != 0) {
                    switch (j) {
                    case 0:
                    case 1:
                    case 2:
                    case 7:
                    case 8:
                    case 0x33:
                        D_801D2AEC = 0;
                        func_801D0124(1);
                        D_801D2930 = 1;
                        return;
                    default:
                        func_801D0124(3);
                        break;
                    }
                } else {
                    func_801D0124(3);
                }
                break;
            }
        case 3:
        case 4:
            if (D_80062D7E & 0x40) {
                D_801D2930 = 0;
                func_801D0124(4);
            }
            break;
        }
    }
}

void func_801D2928(void) {
}
