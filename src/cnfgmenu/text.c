#include "common.h"
#include "cnfgmenu/decls.h"

void func_801D0040(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    D_8009A000 = 0x30;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_801D0080(s32 arg0) {
    switch (arg0) {
    case 0:
        D_8009A000 = 0x81;
        D_8009A004 = 0x81;
        D_8009A008 = 0x81;
        break;
    case 1:
        D_8009A000 = 0x80;
        D_8009A004 = 0x80;
        D_8009A008 = 0x80;
        break;
    case 2:
        D_8009A000 = 0x82;
        D_8009A004 = 0x82;
        D_8009A008 = 0x82;
        break;
    }
    func_8002DA7C(arg0);
}

u8 func_801D0118(u16 arg0) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((arg0 >> i) & 1) {
            return i;
        }
    }
    return 0xFF;
}

void func_801D014C(s16 arg0, s16 arg1, s32 arg2) {
    u8 pad[8];
    u8 t;
    u8 b;

    arg2 *= 2;
    t = D_801D1AAC[arg2];
    b = D_801D1AAC[arg2 + 1];
    func_80028CA0(arg0, arg1, (t & 3) * 0x10 + 0x60, (t >> 2) * 0x10 + 0x40, 0x10, 0x10, b, 0);
}

void func_801D01C8(void) {
    s16 r[4];
    s32 base;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 w;
    s32 k;
    s32 t;
    u8 *s;
    u8 *p2;
    u8 *q;

    base = D_801D24AA + 0x21;
    func_80026F44(0x28, D_801D24AA + 0xE, D_801D1AE8, 5);
    for (i = 1; i < 9; i++) {
        func_80026F44(0x28, base + (i - 1) * 0x12, D_801D1AE8 + i * 0x30, 5);
    }
    func_80026F44(0x28, base + (i - 1) * 0x12, D_801D2118, 5);
    for (i = 0; i < 2; i++) {
        func_80026F44(0xA5 + i * 0x41, base, D_801D2118 - 0x360 + i * 0x30, -((D_8009D7BC.unk2 & 3) == i) & 7);
    }
    for (i = 0; i < 2; i++) {
        func_80026F44(0xA5 + i * 0x41, base + 0x12, D_801D1E48 + i * 0x30, -(((D_8009D7BC.unk2 >> 2) & 3) == i) & 7);
    }
    for (i = 0; i < 2; i++) {
        func_80026F44(0xA5 + i * 0x41, base + 0x24, D_801D1EA8 + i * 0x30, -(((D_8009D7BC.unk2 >> 4) & 3) == i) & 7);
    }
    y = base + 0x36;
    func_80026F44(0xA5, y, D_801D1F08, -(((D_8009D7BC.unk2 >> 6) & 3) == 0) & 7);
    t = func_80026B70(D_801D1F08);
    func_80026F44(t + 0xAF, y, D_801D1F08 + 0x30, -(((D_8009D7BC.unk2 >> 6) & 3) == 1) & 7);
    func_80026F44(t + func_80026B70(D_801D1F08 + 0x30) + 0xB9, y, D_801D1F08 + 0x60, -(((D_8009D7BC.unk2 >> 6) & 3) == 2) & 7);
    for (i = 0; i < 2; i++) {
        func_80026F44(0xA5 + i * 0x41, base + 0x7E, D_801D1F08 + 0x90 + i * 0x30, -(((D_8009D7BC.unk2 >> 8) & 3) == i) & 7);
    }
    for (i = 0; i < 3; i++) {
        q = D_801D248C;
        func_80026F44(0xBD + i * 0x34, base + 0x90, D_801D2148 + (q + ((D_8009D7BC.unk2 >> 10) & 7) * 3)[i] * 0x30, 7);
    }
    func_80026F44(0x95, base + 0x90, D_801D2148 + 0xC0, 7);
    r[1] = base + 0x48;
    r[2] = 8;
    r[3] = 0xB;
    r[0] = (D_8009D7BC.unk0 >> 1) + 0xB8;
    func_80028030(r);
    r[1] = base + 0x5A;
    r[2] = 8;
    r[3] = 0xB;
    r[0] = (D_8009D7BC.unk1 >> 1) + 0xB8;
    func_80028030(r);
    r[1] = base + 0x6C;
    r[2] = 8;
    r[3] = 0xB;
    r[0] = (D_8009D7BC.unk14 >> 1) + 0xB8;
    func_80028030(r);
    for (i = 0; i < 3; i++) {
        x = base + 0x48 + i * 0x12 + 2;
        func_80026F44(0x9D, x, D_801D2148 - 0xF0, 7);
        func_80026F44(0x144, x, D_801D2148 - 0x120, 7);
    }
    for (i = 0; i < 3; i++) {
        r[0] = 0xB8;
        r[1] = base + 0x48 + i * 0x12;
        r[2] = 0x88;
        r[3] = 0xB;
        func_80027B84(r);
    }
    func_80029114(0xAD, base + 0x92, ((D_8009D7BC.unk2 >> 10) & 7) + 1, 1, 7);
    r[0] = 0;
    r[1] = 0;
    r[2] = 0x100;
    r[3] = 0x100;
    func_80026A34(0, 1, 0x1F, (s32)r);
}

void func_801D069C(void) {
    u8 pad[8];
    s32 i;

    func_80026448(D_801D24CC, 0, 0, 1, 0xA, 0, 0, 1, 0xA, 0, 0, 0, 1, 0U);
    func_80026448(D_801D24CC + 0x12, 0, 0, 2, 2, 0, 0, 2, 2, 0, 0, 1, 1, 0U);
    func_80026448(D_801D24CC + 0x24, 0, 0, 1, 3, 0, 0, 1, 3, 0, 0, 0, 1, 0U);
    func_80026448(D_801D24CC + 0x36, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0U);
    D_801D1AA8 = 0;
    for (i = 0; i < 12; i++) {
        D_801D252C[i] = D_80049208[i];
    }
}

void func_801D080C(s32 arg0) {
    u8 box[8];
    s16 rect[4];
    u8 pad[16];
    s32 i;
    s32 j;
    s32 yb;
    s32 ys;
    s32 x;
    s32 t;
    s32 mask;
    u16 s2;
    u16 tmp;
    s8 *q;
    u8 *p;
    u8 *np;
    s32 k;
    s32 m;
    s32 k2;
    s32 nn;
    s32 ti;
    s32 v;
    s32 bit;
    s32 tb;
    s32 c256;
    u16 dm;

    tmp = func_8001C808();
    D_801D24B8 = tmp;
    D_801D24BC = tmp & (D_801D24BA ^ tmp);
    func_800230C4(D_80062F58);
    switch (D_801D1AA8) {
    case 0:
        func_80026F44(0x10, 0xB, func_80015248(8, D_801D24C0.c[0].row + 0x37, 8), 7);
        if (D_801D24C0.c[0].row == 0) {
            func_8001EB2C(0xC, D_801D24A0[1].y + 0x10);
        } else {
            k = 0x23;
            func_8001EB2C(0xC, D_801D24A0[1].y + ((D_801D24C0.c[0].row - 1) * 0x12 + k));
        }
        break;
    case 1:
        if (arg0 & 2) {
            if (D_801D24C0.c[0].row == 0) {
                func_8001EB2C(0xC, D_801D24A0[1].y + 0x10);
            } else {
                k = 0x25;
                func_8001EB2C(0xC, D_801D24A0[1].y + ((D_801D24C0.c[0].row - 1) * 0x12 + k));
            }
        }
        k = 4;
        func_8001EB2C(D_801D24C0.c[1].col * 0x3D + 0x8D, D_801D24A0[1].y + (D_801D24C0.c[1].row * 0x12 + k));
        break;
    case 2:
        if (arg0 & 2) {
            k = 0x10;
            func_8001EB2C(0xC, D_801D24A0[1].y + (D_801D24C0.c[0].row * 0x12 + k));
            k = 4;
            func_8001EB2C(D_801D24C0.c[1].col * 0x3D + 0x8D, D_801D24A0[1].y + (D_801D24C0.c[1].row * 0x13 + k));
        }
        k = 0x24;
        func_8001EB2C(0x93, D_801D24A0[1].y + (D_801D24C0.c[2].row * 0xC + k));
        i = 0;
        k = 0x21;
        q = &D_801D24C0.c[1].col;
        t = D_801D24A0[1].y;
        x = D_801D24A0[1].x + 0xAD;
        ys = t + 0x23;
        ((void (*)(s32, s32, s32, s32))func_8002708C)(x, ys, D_801D2478, 2);
        ((void (*)(s32, s32, s32, s32))func_8002708C)(x, t + 0x2F, D_801D247E, 4);
        ((void (*)(s32, s32, s32, s32))func_8002708C)(x, t + 0x3B, D_801D2484, 1);
        do {
            func_80029114(x + 0x10, ys, D_801D252C[q[0] * 3 + q[1] * 6 + i], 3, 7);
            ys += 0xC;
            m = q[0];
            v = (D_801D252C[m * 3 + q[1] * 6 + i] >> 1) + 0xD5;
            rect[1] = D_801D24A0[1].y + (i * 0xC + k);
            rect[3] = 0xB;
            rect[2] = 8;
            rect[0] = v;
            func_80028030(rect, m);
            rect[0] = 0xD5;
            rect[2] = 0x88;
            rect[3] = 0xB;
            rect[1] = D_801D24A0[1].y + (i * 0xC + k);
            func_80027B84(rect);
            i++;
        } while (i < 3);
        rect[0] = 0;
        gte_use(i);
        rect[1] = 0;
        rect[2] = 0x100;
        rect[3] = 0x100;
        func_80026A34(0, 1, 0x1F, (s32)rect);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, D_801D24A0[1].x + 0xA5, D_801D24A0[1].y + 0x1D, 0xC0, 0x2B);
        func_8001E040(box);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, D_801D24A0[1].x + 0xF8, D_801D24A0[1].y + 7, 0x1A, 0x12);
        tb = D_801D24C0.c[1].row * 6 + D_801D24C0.c[1].col * 3;
        ((void (*)(void *, s32, s32, s32))func_8001DF24)(box, D_801D252C[tb], D_801D252C[tb + 1], D_801D252C[tb + 2]);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, D_801D24A0[1].x + 0xF5, D_801D24A0[1].y + 4, 0x20, 0x18);
        func_8001E040(box);
        break;
    case 3:
        if (arg0 & 2) {
            k = 0xA;
            func_8001EB2C(0xC, D_801D24A0[1].y + (D_801D24C0.c[0].row * 0x15 + k));
        }
        if (D_801D2528 == 0) {
            func_80026F44(0x10, 0xB, (s32)D_801D23E8, 7);
        } else {
            func_80026F44(0x10, 0xB, (s32)D_801D2418, 7);
        }
        x = D_801D24A0[1].x + 0x8C;
        ys = D_801D24A0[1].y + 3;
        if (D_801D2528 != 0) {
            k = 0xA;
            func_8001EB2C(D_801D24A0[1].x + 0x78, ys + ((D_801D2528 - 1) * 0x12 + k));
        }
        i = 0;
        j = 0xA;
        do {
            ((void (*)(s32, s32, s32, s32))func_8002708C)(x + 0x22, ys + j, 0xDA, 5);
            i++;
            j += 0x12;
        } while (i < 0xA);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, x, ys, 0x78, 0xBB);
        ys += 6;
        x += 0xA;
        gte_use(x);
        i = 0;
        c256 = 0x100;
        np = &D_801D1ADB[1];
        yb = 4;
        k2 = ys;
        do {
            ((void (*)(s32, s32, s32))func_801D014C)(x, k2, *np);
            i++;
            ((void (*)(s32, s32, s32))func_801D014C)(x + 0x2C, k2, D_8009D7BC.unk4[*np]);
            k2 += 0x12;
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = c256;
            rect[3] = c256;
            func_80026A34(0, 1, 0x1F, (s32)rect);
            nn = *np;
            func_80026F44(x + 0x3E, ys + yb - 2, D_8009D7BC.unk4[nn] * 0x30 + (s32)D_801D2238, 6);
            np++;
            yb += 0x12;
        } while (i < 0xA);
        func_8001E040(box);
        break;
    }
    func_801D01C8();
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0xFF;
    rect[3] = 0xFF;
    func_80026A34(0, 1, 0x1F, (s32)rect);
    func_8001DE70();
    func_8001DEF0(D_801D252C);
    ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, D_801D24A0[1].x + 0xA5, D_801D24A0[1].y + 4, 0x40, 0x18);
    p = (u8 *)D_801D24A0;
    func_8001E040(box);
    func_8001DEB0();
    i = 0;
    do {
        func_8001E040(p);
        i++;
        p += 8;
    } while (i < 2);
    if (func_80023050() == 0) {
        func_800264A8(&D_801D24C0.c[D_801D1AA8]);
        switch (D_801D1AA8) {
        case 4:
            break;
        case 0:
            if (D_80062D7E & 0x40) {
                func_801D0040(4);
                func_8002305C(5, 0);
                func_8002120C(0);
            } else {
                switch (D_801D24C0.c[0].row) {
                case 0:
                    if (D_80062D7C & 0x20) {
                        D_801D1AA8 = 1;
                        func_801D0040(1);
                    }
                    break;
                case 1:
                    s2 = D_8009D7BC.unk2 & 3;
                    if ((D_80062D7E & 0x2000) && s2 != 1) {
                        func_801D0040(1);
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFFFC) | (s2 = s2 + 1);
                        func_801D0080(s2);
                    }
                    gte_clob_s0();
                    if ((D_80062D7E & 0x8000) && s2) {
                        func_801D0040(1);
                        tmp = s2 - 1;
                        s2 = D_8009D7BC.unk2 & 0xFFFC;
                        D_8009D7BC.unk2 = s2 | tmp;
                        func_801D0080(tmp);
                    }
                    break;
                case 2:
                    s2 = (D_8009D7BC.unk2 >> 2) & 3;
                    if (D_80062D7C & 0x20) {
                        if (s2 == 1) {
                            func_801D0040(1);
                            D_801D1AA8 = 3;
                            D_801D2528 = 0;
                        }
                    } else {
                        if ((D_80062D7E & 0x2000) && s2 != 1) {
                            func_801D0040(1);
                            s2 = s2 + 1;
                            D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFFF3) | (s2 << 2);
                        }
                        if ((D_80062D7E & 0x8000) && s2) {
                            func_801D0040(1);
                            s2 = s2 - 1;
                            D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFFF3) | (s2 << 2);
                        }
                    }
                    break;
                case 3:
                    s2 = (D_8009D7BC.unk2 >> 4) & 3;
                    if ((D_80062D7E & 0x2000) && s2 != 1) {
                        func_801D0040(1);
                        s2 = s2 + 1;
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFFCF) | (s2 << 4);
                    }
                    if ((D_80062D7E & 0x8000) && s2) {
                        func_801D0040(1);
                        s2 = s2 - 1;
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFFCF) | (s2 << 4);
                    }
                    break;
                case 4:
                    s2 = (D_8009D7BC.unk2 >> 6) & 3;
                    if ((D_80062D7E & 0x2000) && s2 != 2) {
                        s2 = s2 + 1;
                        func_801D0040(1);
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFF3F) | (s2 << 6);
                    }
                    if ((D_80062D7E & 0x8000) && s2) {
                        func_801D0040(1);
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFF3F) | ((u16)(s2 - 1) << 6);
                    }
                    break;
                case 5:
                    if ((D_80062D78 & 0x2000) && D_8009D7BC.unk0 != 0xFF) {
                        if (arg0 & 4) {
                            func_801D0040(1);
                        }
                        D_8009D7BC.unk0 += 1;
                    }
                    if (D_80062D78 & 0x8000) {
                        if (D_8009D7BC.unk0 != 0) {
                            if (arg0 & 4) {
                                func_801D0040(1);
                            }
                            D_8009D7BC.unk0 -= 1;
                        }
                    }
                    break;
                case 6:
                    if ((D_80062D78 & 0x2000) && D_8009D7BC.unk1 != 0xFF) {
                        if (arg0 & 4) {
                            func_801D0040(1);
                        }
                        D_8009D7BC.unk1 += 1;
                    }
                    if (D_80062D78 & 0x8000) {
                        if (D_8009D7BC.unk1 != 0) {
                            if (arg0 & 4) {
                                func_801D0040(1);
                            }
                            D_8009D7BC.unk1 -= 1;
                        }
                    }
                    break;
                case 7:
                    if ((D_80062D78 & 0x2000) && D_8009D7BC.unk14 != 0xFF) {
                        if (arg0 & 4) {
                            func_801D0040(1);
                        }
                        D_8009D7BC.unk14 += 1;
                    }
                    if (D_80062D78 & 0x8000) {
                        if (D_8009D7BC.unk14 != 0) {
                            if (arg0 & 4) {
                                func_801D0040(1);
                            }
                            D_8009D7BC.unk14 -= 1;
                        }
                    }
                    break;
                case 8:
                    s2 = (D_8009D7BC.unk2 >> 8) & 3;
                    if ((D_80062D7E & 0x2000) && s2 != 1) {
                        func_801D0040(1);
                        s2 = s2 + 1;
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFCFF) | (s2 << 8);
                    }
                    if ((D_80062D7E & 0x8000) && s2) {
                        func_801D0040(1);
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xFCFF) | ((u16)(s2 - 1) << 8);
                    }
                    break;
                case 9:
                    s2 = (D_8009D7BC.unk2 >> 0xA) & 7;
                    if ((D_80062D7E & 0x2000) && s2 != 5) {
                        func_801D0040(1);
                        s2 = s2 + 1;
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xE3FF) | (s2 << 0xA);
                    }
                    if ((D_80062D7E & 0x8000) && s2) {
                        func_801D0040(1);
                        D_8009D7BC.unk2 = (D_8009D7BC.unk2 & 0xE3FF) | ((u16)(s2 - 1) << 0xA);
                    }
                    break;
                }
            }
            break;
        case 1:
            i = 0;
            if (D_80062D7C & 0x40) {
                do {
                    D_80049208[i] = D_801D252C[i];
                    i++;
                } while (i < 0xC);
                func_801D0040(4);
                D_801D1AA8 = 0;
            } else if (D_80062D7C & 0x20) {
                D_801D1AA8 = 2;
                func_801D0040(1);
            }
            break;
        case 2:
            ti = D_801D24C0.c[1].col * 3 + D_801D24C0.c[1].row * 6 + D_801D24C0.c[2].row;
            if (D_80062D7C & 0x40) {
                func_801D0040(4);
                D_801D1AA8 = 1;
            } else if (D_80062D78 & 0x2000) {
                if (D_801D252C[ti] != 0xFF) {
                    if (arg0 & 4) {
                        func_801D0040(1);
                    }
                    D_801D252C[ti] = D_801D252C[ti] + 1;
                }
            } else if ((D_80062D78 & 0x8000) && D_801D252C[ti] != 0) {
                if (arg0 & 4) {
                    func_801D0040(1);
                }
                D_801D252C[ti] = D_801D252C[ti] - 1;
            }
            break;
        case 3:
            if (D_801D24BC & 0x40) {
                if (D_801D2528 == 0) {
                    func_801D0040(4);
                    D_801D1AA8 = 0;
                    break;
                }
                goto L133;
            }
            if (D_801D2528 == 0) {
                if (D_801D24BC & 0x800) {
                    D_801D2528 = 1;
                }
            } else {
L133:
                if (D_801D24BC != 0) {
                    if ((func_801D0118(D_801D24BC) & 0xFF) != 0xFF) {
                        D_8009D7BC.unk4[D_801D1ADB[D_801D2528]] = func_801D0118(D_801D24BC);
                    } else if ((D_80062D7E & 0x1000) && D_801D2528 != 1) {
                        func_801D0040(1);
                        D_801D2528 -= 1;
                    } else if ((D_80062D7E & 0x4000) && D_801D2528 != 0xA) {
                        func_801D0040(1);
                        D_801D2528 += 1;
                    } else {
                        mask = 0;
                        if (D_80062D7E & 0xA000) {
                            s2 = 0;
                            do {
                                i = 0;
                                bit = s2;
                                do {
                                    if (D_801D24C0.w[bit] == D_8009D7BC.unk4[i]) {
                                        mask |= 1 << bit;
                                    }
                                    i++;
                                } while (i < 0x10);
                                s2++;
                            } while (s2 < 3U);
                            if (mask == 7) {
                                func_801D0040(1);
                                D_801D2528 = 0;
                                D_801D1AA8 = 0;
                            } else {
                                func_801D0040(3);
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    D_801D24BA = D_801D24B8;
}

void func_801D1AA0(void) {
}
