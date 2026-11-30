#include "common.h"
#include "limtmenu/decls.h"

void func_801D002C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    D_8009A000 = 0x30;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_801D006C(void) {
    func_80026448(D_801D235C, 0, 0, 2, 2, 0, 0, 2, 2, 0, 0, 1, 1, 0);
    func_80026448(D_801D235C + 0x12, 0, 0, 2, 1, 0, 0, 2, 1, 0, 0, 1, 0, 0);
    D_801D2320 = 1;
    D_801D2410 = D_80062F6C;
}

void func_801D013C(s32 arg0) {
    s16 rect[4];
    u8 id;
    u8 r;
    u8 g;
    u8 b;
    s32 k;
    s32 v;

    func_80020B68(0x3E, 0xE, D_801D2410);
    func_8001CF3C(0xA, 9, 0x30, 0x30, 0, D_801D2410 * 0x30 + 0x38, 0x30, 0x30, D_801D2410 + 0xD, 0);
    func_80026F44(0xBA, 0xE, D_80049314, 7);
    id = D_800491D0[D_8009CBDC[D_801D2410]];
    if (D_8009C747[id * 0x84] == 0xFF) {
        k = ((arg0 >> 1) & 7) * 3;
        r = D_801D2344[k];
        g = D_801D2345[k];
        b = D_801D2346[k];
    } else {
        v = D_8009C757[id * 0x84];
        if (v & 0x10) {
            r = D_801D2344[0];
            g = D_801D2345[0];
            b = D_801D2346[0];
        } else {
            r = 0x80;
            if (v & 0x20) {
                r = D_801D234A;
                g = D_801D234B;
                b = D_801D234C;
            } else {
                g = 0x20;
                b = 0x50;
            }
        }
    }
    v = D_8009C747[id * 0x84] * 0x3D / 256;
    func_800285AC(0xCB, 0x1A, v, 6, r, g, b);
    func_80028CA0(0xCA, 0x19, 0x88, 8, 0x40, 8, 7, 0);
    func_80028E00(0xFA, 0x10, D_8009C746[D_800491D0[D_8009CBDC[D_801D2410]] * 0x84], 1, 7);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x100;
    rect[3] = 0x100;
    func_80026A34(0, 1, 0x3F, (s32)rect);
    func_80026F44(0xCA, 0x2B, D_801D21DC, 7);
    func_80026F44(0xFA, 0x2B, D_801D21DC + 0x24, 7);
}

s32 func_801D042C(s32 arg0) {
    s16 rect[4];
    u8 flg[4];
    s32 i;
    s32 j;
    s32 k;
    s32 id;
    s32 col;
    s32 n;
    s32 t;
    s32 t2;
    s32 cnt;
    s32 yy;
    s32 ky;
    u8 *w;
    Blk *bp;

    /* set once, early: no register is left for it across the loops, so the copy loop reloads the address */
    bp = D_801D1324;
    for (i = 0; i < 4; i++) {
        flg[i] = 0;
        for (j = 0; j < 3; j++) {
            if ((D_8009C75A[D_800491D0[D_8009CBDC[D_801D2410]]][0] >> (i * 3 + j)) & 1) {
                flg[i] = 1;
            }
        }
    }
    func_800230C4(D_80062F58);
    if (func_80023050() == 0) {
        switch (D_801D2320) {
        case 0:
            if (arg0 & 2) {
                func_8001EB2C(D_801D2378[0] * 0x30 + 0xB0, 0x2C);
            }
            cnt = 6; /* keeps the +6 apart from the +0x20 */
            func_8001EB2C(D_801D2366[0] * 0xA6, D_801D232E[0] + ((D_801D2367 << 6) + cnt) + 0x20);
            func_80026F44(0x18, D_801D232E[0] + 6, D_801D21B8, 7);
            break;
        case 1:
            func_8001EB2C(D_801D2378[0] * 0x30 + 0xB0, 0x2C);
            break;
        case 2:
            if (arg0 & 2) {
                func_8001EB2C(D_801D2378[0] * 0x30 + 0xB0, 0x2C);
            }
            cnt = 6;
            func_8001EB2C(D_801D238A[0] * 0xA6, D_801D232E[0] + ((D_801D238B << 6) + cnt) + 0x20);
            func_80026F44(0x18, D_801D232E[0] + 6, D_801D22FC, 7);
            break;
        case 3:
            if (arg0 & 2) {
                func_8001EB2C(D_801D2378[0] * 0x30 + 0xB0, 0x2C);
            }
            cnt = 4;
            n = 0x2D;
            func_8001EB2C(D_801D238A[0] * 0xA6 + 0x10, D_801D232E[0] + ((D_801D238B << 6) + cnt) + (D_801D239D * 0x10 + n));
            func_80026F44(0x18, D_801D232E[0] + 6, func_80015248(3, func_80015AFC(D_800491D0[D_8009CBDC[D_801D2410]], D_801D238A[0] * 3 + D_801D238B * 6 + D_801D239D), 0), 7);
            break;
        case 4:
            func_8001EB2C(D_801D233C[0] + 0x32, D_801D23AF * 0xC + D_801D233E + 0x38);
            func_80026F44(D_801D233C[0] + 8, D_801D233E + 6, D_801D2224, 7);
            func_80026F44(D_801D233C[0] + 8, D_801D233E + 0x16, D_801D2224 + 0x24, 7);
            func_80026F44(D_801D233C[0] + 8, D_801D233E + 0x26, D_801D2224 + 0x48, 7);
            func_80026F44(D_801D233C[0] + 0x4C, D_801D233E + 0x36, D_801D2224 + 0x6C, 7);
            func_80026F44(D_801D233C[0] + 0x4C, D_801D233E + 0x42, D_801D2224 + 0x90, 7);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 0x100;
            rect[3] = 0x100;
            func_80026A34(0, 1, 0x3F, (s32)rect);
            func_8001E040(D_801D233C);
            break;
        }
    }
    func_801D013C(arg0);
    ((void (*)(s32))func_80026B5C)(8);
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 2; i++) {
            yy = j * 0x40 + 6;
            t = j * 2 + i;
            col = (flg[t] != 0) ? 7 : 0;
            func_80026F44(i * 0xA6 + 0x20, D_801D2336 + yy + 8, D_801D2128 + t * 0x24, col);
            for (k = 0; k < 3; k++) {
                id = D_800491D0[D_8009CBDC[D_801D2410]];
                ky = k * 0x10 + 8;
                if ((D_8009C75A[id][0] >> (j * 6 + i * 3 + k)) & 1) {
                    func_80026F44(i * 0xA6 + 0x2D, D_801D2336 + yy + ky + 0xC, func_80015248(3, func_80015AFC(id, j * 6 + i * 3 + k), 8), col);
                }
            }
        }
    }
    j = 0; /* dead: the loop counter of the loop above is dead after it, so loop.c reduces yy */
    for (k = 0, w = D_801D2324; k < 3; k++) {
        func_8001E040(w);
        w += 8;
    }
    if (func_80023050() == 0 && !(func_8001F6B4() & 0xFF)) {
        func_800264A8(D_801D235C + D_801D2320 * 0x12);
        switch (D_801D2320) {
        case 0:
            if (!(D_80062D7E & 0x40)) {
                if (D_80062D7C & 0x20) {
                    if (flg[D_801D2367 * 2 + D_801D2366[0]] != 0) {
                        func_80026448(&D_801D2366[0x3E], 0, 1, 1, 2, 0, 0, 1, 2, 0, 0, 0, 1, 0);
                        D_801D2320 = 4;
                    } else {
                        func_801D002C(3);
                    }
                }
            } else {
                D_801D2320 = 1;
            }
            break;
        case 1:
            if (D_80062D7E & 0x40) {
                func_801D002C(4);
                func_8002305C(5, 0);
                func_8002120C(0);
            } else if (D_80062D7E & 0x20) {
                if (D_801D2378[0] == 0) {
                    func_80026448(&D_801D2378[-0x1C], 0, 0, 2, 2, 0, 0, 2, 2, 0, 0, 1, 1, 0);
                    D_801D2320 = 0;
                } else {
                    func_80026448(&D_801D2378[8], 0, 0, 2, 2, 0, 0, 2, 2, 0, 0, 1, 1, 0);
                    D_801D2320 = 2;
                }
            } else if (D_80062D7E & 4) {
                func_801D002C(1);
                do {
                    D_801D2410--;
                    if (D_801D2410 < 0) {
                        D_801D2410 = 2;
                    }
                } while (D_8009CBDC[D_801D2410] == 0xFF);
            } else if (D_80062D7E & 8) {
                func_801D002C(1);
                do {
                    D_801D2410++;
                    if (D_801D2410 >= 3) {
                        D_801D2410 = 0;
                    }
                } while (D_8009CBDC[D_801D2410] == 0xFF);
            }
            break;
        case 2:
            if (D_80062D7E & 0x20) {
                t2 = D_801D238B * 2 + D_801D238A[0];
                if (flg[t2] != 0) {
                    D_801D2320 = 3;
                    for (j = 0, cnt = 0; j < 3; j++) {
                        /* dead sets: they lower loop.c's hoist threshold so t2 * 3 stays in the loop */
                        n = t2 + 5;
                        id = n + n;
                        col = id + id;
                        w = (u8 *)(col + col);
                        if ((D_8009C75A[D_800491D0[D_8009CBDC[D_801D2410]]][0] >> (t2 * 2 + t2 + j)) & 1) {
                            cnt++;
                        }
                    }
                    func_80026448(D_801D2392, 0, 0, 1, cnt, 0, 0, 1, cnt, 0, 0, 0, 1, 0);
                } else {
                    func_801D002C(3);
                }
            } else if (D_80062D7E & 0x40) {
                D_801D2320 = 1;
                func_801D002C(4);
            }
            break;
        case 3:
            if (D_80062D7E & 0x40) {
                D_801D2320 = 2;
                func_801D002C(4);
            }
            break;
        case 4:
            if (D_80062D7C & 0x20) {
                if (*(&D_801D2367 + D_801D2320 * 0x12) == 0) {
                    func_801D002C(1);
                    D_8009C747[D_800491D0[D_8009CBDC[D_801D2410]] * 0x84] = 0;
                    for (k = 0; k < 3; k++) {
                        D_8009D8F8[D_801D2410].a[k] = func_80015AFC(D_800491D0[D_8009CBDC[D_801D2410]], D_801D2366[0] * 3 + D_801D2366[1] * 6 + k);
                        D_8009D8F8[D_801D2410].b[k] = bp[func_80015AFC(D_800491D0[D_8009CBDC[D_801D2410]], D_801D2366[0] * 3 + D_801D2366[1] * 6 + k)];
                    }
                    D_8009C746[D_800491D0[D_8009CBDC[D_801D2410]] * 0x84] = (u8)D_801D2366[0] + D_801D2367 * 2 + 1;
                    func_8001F6C0((s32)D_801D22D8, 7);
                    D_801D2320 = 1;
                } else {
                    func_801D002C(1);
                    D_801D2320 = 0;
                }
            } else if (D_80062D7C & 0x40) {
                func_801D002C(4);
                D_801D2320 = 0;
            }
            break;
        }
    }
}

void func_801D11A0(void) {
}

s32 func_801D11A8(void) {
    s32 i;
    s32 j;
    s32 id;
    s32 base;
    s32 k;
    u8 c;

    for (i = 0; i < 3; i++) {
        c = D_8009CBDC[i];
        if (c != 0xFF) {
            id = D_800491D0[c];
            base = (D_8009C738[id][0xE] - 1) * 3;
            for (j = 0; j < 3; j++) {
                k = base + j;
                D_8009D8F8[i].a[j] = func_80015AFC(id, k);
                D_8009D8F8[i].b[j] = D_801D1324[func_80015AFC(id, k)];
            }
        }
    }
}
