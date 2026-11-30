#include "common.h"
#include "shopmenu/decls.h"

void func_801D0084(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    D_8009A000 = 0x30;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_801D00C4(s16 arg0, s16 arg1, s32 arg2) {
    u32 t;
    s32 u;
    s32 v;

    if (arg2 < 0x80) {
        t = 0;
    } else if (arg2 < 0x100) {
        arg2 -= 0x80;
        if (arg2 < 0x10) {
            t = 1;
        } else if (arg2 < 0x20) {
            t = 3;
        } else if (arg2 < 0x30) {
            t = 2;
        } else if (arg2 < 0x3E) {
            t = 5;
        } else if (arg2 < 0x49) {
            t = 4;
        } else if (arg2 < 0x57) {
            t = 9;
        } else if (arg2 < 0x65) {
            t = 6;
        } else if (arg2 < 0x72) {
            t = 7;
        } else {
            t = 8;
        }
    } else if (arg2 < 0x120) {
        t = 0xA;
    } else {
        t = 0xB;
    }
    u = (t & 1) * 0x10 | 0x60;
    v = (t >> 1) * 0x10 + 0x70;
    func_80028CA0(arg0, arg1, u, v, 0x10, 0x10, 1, 0);
}

u32 func_801D01B8(u32 arg0) {
    return arg0 >> 0x1F;
}

s32 func_801D01C0(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (var_v0 < 0) {
        var_v0 = -var_v0;
    }
    return var_v0;
}

void func_801D01D8(void) {
    s32 i;
    s32 n;
    s32 color;

    n = 0;
    for (i = 0; i < 8; i++) {
        if (D_801D70DC->v[i] != 0) {
            if (func_801D01B8(D_801D70DC->v[i]) != 0) {
                ((void (*)(s32, s32, s32, s32))func_8002708C)(0xB4, n * 0xB + 0x9A, 0xE1, 7);
                color = 2;
            } else {
                ((void (*)(s32, s32, s32, s32))func_8002708C)(0xB4, n * 0xB + 0x9A, 0xB3, 7);
                color = 6;
            }
            func_80029114(0xBC, n * 0xB + 0x9A, func_801D01C0(D_801D70DC->v[i]), 2, color);
            func_80026A34(0, 1, 0x1F, 0);
            func_80026F44(0x78, n * 0xB + 0x98, D_801D63D0[i], 7);
            if (i >= 6) {
                ((void (*)(s32, s32, s32, s32))func_8002708C)(0xCA, n * 0xB + 0x9A, 0xD3, 7);
            }
            n++;
        }
    }
    func_80026A34(0, 1, 0x1F, 0);
}

void func_801D0340(s32 arg0, s32 arg1, s32 arg2) {
    s16 rect[4];
    s32 id;
    s32 s0;
    s32 icon;
    s32 i;
    s32 j;
    s32 y;
    s32 mask;
    s32 color;
    s32 str;
    s32 t;

    id = (u8)arg0;
    if (arg0 == -1) {
        return;
    }
    func_80015248(8, 0xB, 8);
    s0 = D_800730DC[id * 20];
    if (s0 < 9) {
        func_80026F44(0x18, 0x72, D_801D6154[s0], 6);
    }
    func_80026F44(0x18, 0x64, ((void *(*)(s32))func_80021258)(id), 7);
    icon = func_8002603C(id);
    gte_use(icon);
    gte_use(s0);
    func_80028CA0(8, 0x63, 0x80, 0x20, 0x10, 0x10, (s16)icon, 0);
    gte_use(icon);
    gte_use(icon);
    gte_use(icon);
    gte_use(icon);
    gte_use(icon);
    if (id != 0x30 && id != 0x49 && id != 0x5A && id != 0x2C) {
        for (i = 0; i < D_801D70DC->count; i++) {
            if (i < D_801D70DC->filled) {
                func_80028CA0((s16)(0x7C + i * 0xF), 0x63, 0x90, 0x20, 0x10, 0x10, (s16)icon, 0);
            } else {
                func_80028CA0((s16)(0x7C + i * 0xF), 0x63, 0x90, 0x30, 0x10, 0x10, (s16)icon, 0);
            }
        }
        func_80028E00(0x96, 0x7E, D_801D70DC->unk4, 7, 7);
        if ((u32)arg0 >> 8 != 0xFFFFFF) {
            func_80028E00(0x8F, 0x72, (u32)arg0 >> 8, 8, 7);
            func_80026A34(0, 1, 0x1F, 0);
        } else {
            func_80026A34(0, 1, 0x1F, 0);
            func_80026F44(0x96, 0x72, D_801D62F4, 7);
        }
        func_80026F44(0x3C, 0x7E, D_801D62E0, 5);
        func_80026F44(0x70, 0x8C, D_801D62E0 - 0x64, 5);
        func_80026F44(0x7C, 0x72, D_801D62E0 - 0x14, 5);
        func_80026F44(8, 0x8C, D_801D62E0 - 0x78, 5);
        func_80026F44(0x70, 0x8C, D_801D62E0 - 0x64, 5);
        switch ((u8)D_80062FFC) {
        case 1:
            i = 0;
            y = 0x98;
            gte_use10(y);
        loop1:
            if (D_801D70DC->m[i].a != 0xFF) {
                color = -(D_801D70DC->m[i].b != 0) & 7;
                str = func_80015248(0, D_801D70DC->m[i].a, 8);
                gte_clob_s2_6();
                func_80026F44(0x18, y, str, color);
                y += 0xC;
            }
            i++;
            if (i >= 5) {
                break;
            }
            goto loop1;
            break;
        case 2:
            func_80026F44(0x14, 0x98, func_80015248(1, D_801D70DC->m[0].a, 8), 7);
            break;
        case 3:
        case 0x13:
            i = 0;
            y = 0x98;
            gte_use10(y);
        loop3:
            if (D_801D70DC->m[i].a != 0xFF) {
                color = -(D_801D70DC->m[i].b != 0) & 7;
                func_80026F44(0x18, y, func_80015248(5, D_801D70DC->m[i].a, 8), color);
                y += 0xC;
            }
            i++;
            if (i >= 5) {
                break;
            }
            goto loop3;
            break;
        default:
            switch (id) {
            case 0:
                func_80026F44(0x12, 0x98, D_801D6484, 7);
                func_80029114(0x54, 0x9A, D_801D70DC->m[0].b, 2, 6);
                func_8002708C(0x4C, 0x9A, 0xB3, 7);
                func_8002708C(0x62, 0x9A, 0xD3, 7);
                break;
            case 1:
                func_80026F44(0x12, 0x98, D_801D6470, 7);
                func_80029114(0x54, 0x9A, D_801D70DC->m[0].b, 2, 6);
                func_8002708C(0x4C, 0x9A, 0xB3, 7);
                func_8002708C(0x62, 0x9A, 0xD3, 7);
                break;
            case 2:
                func_80026F44(0x12, 0x98, D_801D636C, 7);
                func_80029114(0x56, 0x9A, D_801D70DC->m[0].b, 2, 6);
                func_8002708C(0x4E, 0x9A, 0xB3, 7);
                func_8002708C(0x64, 0x9A, 0xD3, 7);
                break;
            case 3:
                func_80026F44(0x12, 0x98, D_801D6394, 7);
                func_80029114(0x44, 0x9A, D_801D70DC->m[0].b, 2, 6);
                func_8002708C(0x3C, 0x9A, 0xB3, 7);
                func_8002708C(0x52, 0x9A, 0xD3, 7);
                break;
            case 4:
                func_80026F44(0x12, 0x98, D_801D63A8, 7);
                func_80029114(0x3C, 0x9A, D_801D70DC->m[0].b, 2, 6);
                func_8002708C(0x34, 0x9A, 0xB3, 7);
                func_8002708C(0x4A, 0x9A, 0xD3, 7);
                break;
            case 0x10:
                func_80026F44(0x12, 0x98, D_801D6380, 7);
                func_80029114(0x44, 0x9A, D_801D70DC->m[0].b, 3, 6);
                func_8002708C(0x3D, 0x9A, 0xB3, 7);
                func_8002708C(0x59, 0x9A, 0xD3, 7);
                break;
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                func_80026F44(0x12, 0x98, D_801D6434[id], 7);
                break;
            default:
                func_80026F44(0x12, 0x98, ((void *(*)(s32))func_80021258)(id), 7);
                break;
            }
            func_80026A34(0, 1, 0x1F, 0);
            break;
        }
        func_801D01D8();
    } else if (id != 0x49 && id < 0x4A && id == 0x2C) {
        func_80026A34(0, 1, 0x1F, 0);
        rect[0] = 0;
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        func_80026A94((s16 *)arg2, (u16 *)rect);
        mask = arg0 >> 8;
        for (i = 0; i < 7; i++) {
            for (j = 0; j < 2; j++) {
                t = i * 2 + j + arg1 / 12 * 2;
                gte_clob_v1();
                if ((mask >> (t % 24)) & 1) {
                    func_80026F44(j != 0 ? 0x7A : 0x1D, i * 0xC + 0x90 - arg1 % 12, func_80015248(2, t % 24, 8), 7);
                }
            }
        }
        rect[0] = 0x18;
        rect[1] = 0x8F;
        rect[2] = 0xB4;
        rect[3] = 0x49;
        func_80026A94((s16 *)arg2, (u16 *)rect);
        rect[0] = 0x18;
        rect[1] = 0x8E;
        rect[2] = 0xB4;
        rect[3] = 0x4B;
        func_80027B84(rect);
        for (i = 0; i < 0x18; i++) {
            if ((mask >> i) & 1) {
                func_80028CA0((s16)(0x18 + i % 12 * 15), (s16)(i / 12 * 13 + 0x73), 0x90, 0x20, 0x10, 0x10, (s16)icon, 0);
            } else {
                func_80028CA0((s16)(0x18 + i % 12 * 15), (s16)(i / 12 * 13 + 0x73), 0x90, 0x30, 0x10, 0x10, (s16)icon, 0);
            }
        }
        func_80026A34(0, 1, 0x1F, 0);
    }
}

s32 func_801D0C88(s32 arg0) {
    s16 rect[4];
    volatile ShopPrim *p;
    volatile ShopPrim *volatile *pp;

    pp = &D_80062F24;
    D_80062F24->len = 3;
    D_80062F24->code = 0x60;
    func_80046848(*pp, 1);
    D_80062F24->x = 0;
    D_80062F24->y = 0;
    D_80062F24->w = 0x180;
    D_80062F24->h = 0xE8;
    D_80062F24->r = D_801D6588;
    D_80062F24->g = D_801D6588;
    D_80062F24->b = D_801D6588;
    p = *pp;
    *(volatile ShopPrim **)pp = p + 1;
    func_80046794(D_80062FC4, (s32)p);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0xFF;
    rect[3] = 0xFF;
    func_80026A34(0, 1, 0x5F, (s32)rect);
    D_801D6588 += arg0;
    if (D_801D6588 < 0) {
        D_801D6588 = 0;
    }
    if (D_801D6588 >= 0x100) {
        D_801D6588 = 0xFF;
    }
    return D_801D6588;
}

void func_801D0E00(s32 x, s32 y, u8 *slots) {
    s16 rect[4];
    s32 i;

    for (i = 0; i < 8; i++) {
        if (slots[i] != 0) {
            switch (slots[i]) {
            case 3:
            case 7:
                func_80028CA0((s16)(x + i * 0x10 - 8), (s16)y, 0x70, 0x30, 0x10, 0x10, 1, 0);
                break;
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (slots[i] != 0) {
            if (slots[i] >= 5) {
                func_80028CA0((s16)(x + i * 0x10), (s16)y, 0x80, 0x30, 0x10, 0x10, 1, 0);
            } else {
                func_80028CA0((s16)(x + i * 0x10), (s16)y, 0x70, 0x20, 0x10, 0x10, 1, 0);
            }
        }
    }
    rect[0] = x - 2;
    rect[2] = 0x80;
    rect[1] = y;
    rect[3] = 0xB;
    func_80027B84(rect);
    func_80026A34(0, 1, 0x1F, 0);
}

s32 func_801D0F90(s32 id) {
    s32 i;
    s32 n;

    if (id == 0xFF) {
        return 0;
    }
    i = 0;
    n = 0;
    for (; i < 200; i++) {
        if ((u8)D_8009CE60[i] == id) {
            n++;
        }
    }
    return n;
}

void func_801D0FE0(s32 shop) {
    D_80062DFD = 1;
    D_801D70E4 = shop;
    D_801D70EC = D_801D4714[shop].b;
    D_801D70E8 = D_801D4714[shop].a;
    D_801D70F0 = 0;
}

s32 func_801D104C(u32 m) {
    s32 r;

    if (m == -1) {
        return 0;
    }
    r = D_801D70E0->materia[m & 0xFF];
    if (r == 1) {
        return 1;
    }
    m >>= 8;
    if (m == 0xFFFFFF) {
        m = r * 70;
    }
    return m;
}

s32 func_801D10B0(s32 m) {
    s32 r;

    if (m == -1) {
        return 0;
    }
    r = D_801D70E0->materia[m & 0xFF];
    if (r == 1) {
        return 1;
    }
    return r * 70;
}

void func_801D1104(void) {
    s32 w;
    s32 t;
    Rect8 *r;

    ((void (*)(s32))func_80026B5C)(0x80);
    w = func_80026B70(D_801D42C8[D_801D70E8]);
    r = &D_801D70D4;
    t = w / 2 - 0x3B;
    func_80026F44(r->x - t, 0xB, D_801D42C8[D_801D70E8], 7);
    func_8001E040(r);
}

void func_801D11A4(s32 arg0) {
    ShopRc rect;
    s32 i;
    s32 k;
    s32 v;
    s32 x;
    s32 y;
    s32 oa;
    s32 sp38;
    s32 type;
    s32 id;
    s32 cw;
    s32 ca;
    s32 ow;
    s32 off;
    s32 cst;
    s32 cst2;
    s32 g1;
    s32 g2;

    for (i = 0; i < 3; i++) {
        v = D_8009CBDC[i];
        if (v != 0xFF) {
            k = arg0 & 0x7F;
            x = (v % 3) * 0x72 + 0xE;
            y = (v / 3) * 0x19 + 0x91;
            if (k >= 0x40) {
                k = 0x7F - k;
            }
            func_80027990(x, y, 0x18, 0x18, k * 4);
        }
    }
    func_80026B64(2);
    i = 0;
    sp38 = 0;
    for (; i < 9; i++, sp38 += 0x84) {
        if ((D_8009D78A[0] >> i) & 1) {
            x = (i % 3) * 0x72 + 0xE;
            y = (i / 3) * 0x19 + 0x91;
            func_8001D180(x, y, 0x18, 0x18, i >= 5 ? 0x30 : 0, (i % 5) * 0x30, 0x30, 0x30, i, 0);
            rect.x = 0;
            rect.y = 0;
            cst = 0;
            cst = 0x100;
            rect.w = cst;
            rect.h = cst;
            func_80026A34(0, 1, 0x3F, (s32)&rect);
            cw = D_800738A4[D_8009C754[0][sp38]][0];
            ca = D_80071E46[*(&D_8009C754[0][sp38] + 1)].v;
            g2 = D_801D95FC;
            g1 = D_801D9605;
            off = (g1 + g2) * 8 + D_801D70E4 * 0x54;
            id = *(s32 *)(D_801D471C + off);
            gte_use(id);
            oa = ca;
            type = *(s16 *)(D_801D4718 + off);
            ow = cw;
            switch (type) {
            case 0:
                if (id < 0x80) {
                    continue;
                }
                if (id < 0x100) {
                    if (!((D_800738AE[id - 0x80][0] >> i) & 1)) {
                        continue;
                    }
                    cw = D_800738A4[id - 0x80][0];
                } else if (id < 0x120) {
                    if (!((D_80071E56[id - 0x100][0] >> i) & 1)) {
                        continue;
                    }
                    ca = D_80071E46[id - 0x100].v;
                } else if (id < 0x140) {
                    continue;
                }
                break;
            case 1:
                continue;
            case 2:
                continue;
            }
            if (ow < cw) {
                k = 6;
            } else if (cw < ow) {
                k = 2;
            } else {
                k = 7;
            }
            func_80026F44(x + 0x1D, y + 0xE, D_801D678A, 5);
            func_80026F44(x + 0x1D, y + 2, D_801D678A - 2, 5);
            func_80028E00(x + 0x30, y + 4, ow, 3, 7);
            ((void (*)(s32, s32, s32, s32))func_8002708C)(x + 0x45, y + 4, 0xDA, 5);
            func_80028E00(x + 0x4D, y + 4, cw, 3, k);
            if (oa < ca) {
                k = 6;
            } else if (ca < oa) {
                k = 2;
            } else {
                k = 7;
            }
            func_80028E00(x + 0x30, y + 0x10, oa, 3, 7);
            ((void (*)(s32, s32, s32, s32))func_8002708C)(x + 0x45, y + 0x10, 0xDA, 5);
            func_80028E00(x + 0x4D, y + 0x10, ca, 3, k);
            rect.x = 0;
            rect.y = 0;
            cst2 = 0;
            cst2 = 0x100;
            rect.w = cst2;
            rect.h = cst2;
            func_80026A34(0, 1, 0x3F, (s32)&rect);
        }
    }
    ((void (*)(s32))func_80026B64)(0x80);
}

s32 func_801D16D4(void) {
    s32 n;
    s16 type;
    s32 id;

    type = D_801D4714[D_801D70E4].e[D_801D9605 + D_801D95FC].type;
    id = D_801D4714[D_801D70E4].e[D_801D9605 + D_801D95FC].id;
    switch (type) {
    case 0:
        n = func_80025310(id) & 0xFFFF;
        if (n == 0xFFFF) {
            n = 0;
        } else {
            n >>= 9;
        }
        break;
    case 1:
        n = func_801D0F90(id & 0xFF);
        break;
    case 2:
        n = 0;
        break;
    }
    return n;
}

s32 func_801D17B0(s32 id) {
    s32 i;
    s32 j;
    s32 n;
    s32 (*w)[0x21];
    s32 (*a)[0x21];
    u16 *fp;

    n = 0;
    if (id == 0xFF) {
        return 0;
    }
    i = 0;
    fp = D_8009D78A;
    w = (s32 (*)[0x21])((u8 *)D_8009D78A - 0x1012);
    a = (s32 (*)[0x21])((u8 *)D_8009D78A - 0xFF2);
    for (; i < 9; i++) {
        if ((*fp >> i) & 1) {
            for (j = 0; j < 8; j++) {
                if ((u8)w[i][j] == (id & 0xFF)) {
                    n++;
                }
            }
            for (j = 0; j < 8; j++) {
                if ((u8)a[i][j] == (id & 0xFF)) {
                    n++;
                }
            }
        }
    }
    return n;
}

s32 func_801D1868(void) {
    s32 n;
    s32 i;
    s32 id;
    s32 v;
    s32 j;
    u8 idb;
    s16 type;
    s8 *cp;
    u16 *fp;
    u8 *q;
    s32 (*w)[0x21];

    n = 0;
    i = 0;
    cp = &D_801D9605;
    q = (u8 *)cp;
    cp = (s8 *)q;
    fp = D_8009D78A;
    w = (s32 (*)[0x21])((u8 *)D_8009D78A - 0x1012);
    id = D_801D4714[D_801D70E4].e[*cp + D_801D95FC].id;
    idb = id;
    for (; i < 9; i++) {
        if ((*fp >> i) & 1) {
            type = D_801D4714[D_801D70E4].e[*cp + *(s16 *)((u8 *)cp - 9)].type;
            switch (type) {
            case 0:
                if (id < 0x80) {
                    break;
                }
                if (id < 0x100) {
                    v = D_8009C754[i][0] + 0x80;
                } else if (id < 0x120) {
                    v = D_8009C754[i][1] + 0x100;
                } else if (id < 0x140) {
                    v = D_8009C754[i][2] + 0x120;
                } else {
                    break;
                }
                if (v == id) {
                    n++;
                }
                break;
            case 1:
                for (j = 0; j < 8; j++) {
                    if ((u8)w[i][j] == idb) {
                        n++;
                    }
                }
                q = &D_8009C754[i][0x44];
                for (j = 0; j < 8; j++) {
                    if (q[j * 4] == idb) {
                        n++;
                    }
                }
                break;
            case 2:
                break;
            }
        }
    }
    return n;
}

s32 func_801D1A2C(s32 item) {
    s32 n;
    s32 i;
    u16 *fp;
    u8 (*c)[0x84];

    n = 0;
    fp = D_8009D78A;
    c = (u8 (*)[0x84])((u8 *)D_8009D78A - 0x1035);
    for (i = 0; i < 9; i++) {
        if ((*fp >> i) & 1) {
            if (item >= 0x80) {
                if (item < 0x100) {
                    if (D_8009C754[i][0] + 0x80 == item) {
                        n++;
                    }
                } else if (item < 0x120) {
                    if (c[i][0] + 0x100 == item) {
                        n++;
                    }
                } else if (item < 0x140) {
                    if (c[i][0] + 0x120 == item) {
                        n++;
                    }
                }
            }
        }
    }
    return n;
}

void func_801D1AE0(void) {
    s32 pad[2];

    D_801D70E0 = &D_801D6854;
    func_80026448(D_801D95E8, 0, 0, 3, 1, 0, 0, 3, 1, 0, 0, 1, 0, 0);
    func_80026448(D_801D95E8 + 0x24, 0, 0, 2, 0xA, 0, 0, 2, 0xA0, 0, 0, 2, 0, 0);
    func_80026448(D_801D95E8 + 0x36, 0, 0, 1, 0xA, 0, 0, 1, 0xC8, 0, 0, 0, 0, 0);
    func_80025CD4(&D_801DEBBC);
    func_80043DD8(0);
    func_80025B8C(&D_801DBEBC);
    func_80043DD8(0);
    func_80025C14(&D_801D96BC);
    func_80043DD8(0);
    func_80025DF8();
    D_801D7058 = 0;
}

s32 func_801D1C4C(void) {
    s32 n;

    n = func_801D1868();
    return 0x63 - func_801D16D4() - n;
}

s32 func_801D1C84(void) {
    s32 found;
    s32 i;

    found = 0;
    for (i = 0; i < 200; i++) {
        if (D_8009CE60[i] == -1) {
            found = 1;
        }
    }
    return found;
}

s32 func_801D1CC4(s32 arg0) {
    ShopRc box;
    s16 rect[4];
    u8 pad[0x100];
    s32 i3;
    s32 i1;
    s32 i2;
    s32 j;
    s32 n;
    s32 y;
    s32 y1;
    s32 y2;
    s32 v;
    s32 color;
    s32 ra;
    s32 rb;
    s32 id;
    s32 type;
    s32 type1;
    s32 off;
    s32 off1;
    s32 kind;
    s32 slots;
    s32 t;
    s32 qty;
    u16 w;
    char *str;
    s8 *cp;
    s8 *cq;
    s16 *sp16;
    s16 *wp6;
    s16 *wp0;
    s16 *wp3;
    s16 *wp4;
    s16 *wp1;
    s32 k;
    s32 m;
    s32 xv;
    s32 va;
    s32 vb;
    s32 p;
    s32 gg;
    s32 ks;
    s32 ty;
    s32 ci;
    s32 w4;
    s32 *pb;
    s32 ya;
    s32 yb;
    s32 dt;
    s32 bv;
    s32 p2;
    s32 bv2;
    s32 cnt;
    u16 w5;
    u16 w3;
    u16 wa;
    u16 wb;
    s32 y2b;
    s32 v1;
    s32 dtA;
    s32 yc;
    s16 *yd;
    s32 of0;
    s8 *cp6;

    if (D_801D70F4 == 0) {
        if (func_801D0C88(-10) == 0) {
            D_801D70F4 = 1;
        }
    } else if (D_801D70F4 == 2) {
        if (func_801D0C88(10) == 0xFF) {
            D_801D70F4 = -1;
        }
    }
    D_80062F7C = (Obj1A *)(D_801D70DC = (ShopStatDiff *)D_801D7108);
    func_801D1104();
    switch (D_801D7058) {
    case 6:
        ((void (*)(s32))func_80026B5C)(0x80);
        wp6 = &D_801D70AC;
        k = 6;
        func_8001EB2C(*wp6 + (D_801D965E * 0x28 + k) - 0x13, D_801D70AE + 8);
        func_80026F44(*wp6 + 0xC, D_801D70AE + 6, D_801D678C[6], 7);
        func_8001E040(wp6);
        if (arg0 & 2) {
            func_8001EB2C(wp6[-12] + D_801D95F2 * 0x1E - 0x13, D_801D7096 + 8);
            wp6 += 12;
            wp6 -= 12;
        }
        func_80026F44(wp6[-12] + 8, D_801D7096 + 6, D_801D678C[0], 7);
        func_8001E040(wp6 - 12);
        func_8001E040(wp6 - 8);
        func_80026F44(0xC, 0xB, (s32)&D_801D4406[D_801D70EC * 0x1CC], 7);
        break;
    case 0:
        ((void (*)(s32))func_80026B5C)(0x80);
        func_80026F44(0xC, 0xB, (s32)&D_801D437C[D_801D70EC * 0x1CC], 7);
        wp0 = &D_801D7094;
        func_8001EB2C(*wp0 + D_801D95F2 * 0x1E - 0x13, D_801D7096 + 8);
        func_80026F44(*wp0 + 8, D_801D7096 + 6, D_801D678C[0], 7);
        func_8001E040(wp0);
        break;
    case 3:
        ra = func_801D0F90((u8)D_8009CE60[D_801D961E.row + D_801D961E.top]);
        rb = func_801D17B0((u8)D_8009CE60[D_801D961E.row + D_801D961E.top]);
        func_8001EB2C(0xD0, D_801D961E.row * 12 + 0x64);
        func_80026F44(0xC, 0xB, (s32)&D_801D4406[D_801D70EC * 0x1CC], 7);
        va = D_8009CE60[D_801D961E.row + D_801D961E.top];
        if (va != -1) {
            func_80026F44(0x10, D_801D70BE + 6, func_80015248(0xD, va & 0xFF, 0), 7);
        }
        ((void (*)(s32))func_80026B5C)(0xA);
        D_80063020 = 1;
        func_800197B8(D_8009CE60[D_801D961E.row + D_801D961E.top]);
        func_801D0340(D_8009CE60[D_801D961E.row + D_801D961E.top], arg0, (s32)(D_801D9508 + D_801D70F8 * 0x5C));
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[0] = 0;
        rect[3] = 0xDB;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        n = 0xA;
        if (D_801D961E.state != 0) {
            n = 0xB;
        }
        for (i3 = 0; i3 < n; i3++) {
            vb = D_8009CE60[i3 + D_801D961E.top];
            if (vb != -1) {
                k = 0x62;
                func_80026F44(0xF6, i3 * 0xC + (D_801D961E.anim * 3 + k), ((void *(*)(s32))func_80021258)(vb & 0xFF), 7);
            }
        }
        D_801D969C.f0 = 0xA;
        D_801D969C.f2 = 0xC8;
        D_801D969C.x = 0x160;
        D_801D969C.y = 0x61;
        D_801D969C.w = 0xA;
        D_801D969C.h = 0x79;
        D_801D969C.f4 = (u16)D_801D961E.top;
        func_80028484(&D_801D969C);
        for (i3 = 0; i3 < n; i3++) {
            color = func_8002603C((u8)D_8009CE60[i3 + D_801D961E.top]);
            if (D_8009CE60[i3 + D_801D961E.top] != -1) {
                k = 0x62;
                func_80028CA0(0xE8, (s16)(i3 * 0xC + (D_801D961E.anim * 3 + k)), 0x80, 0x20, 0x10, 0x10, (s16)color, 0);
            }
        }
        rect[1] = 0x61;
        rect[2] = 0x16C;
        rect[3] = 0x79;
        rect[0] = 0;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        wp3 = &D_801D708C;
        func_80028E00(*wp3 + 0x23, D_801D708E - 4, func_801D104C(D_8009CE60[D_801D961E.row + D_801D961E.top]) + D_8009D260_s, 0xA, 7);
        func_80028E00(0x7C, D_801D708E - 1, func_801D10B0(D_8009CE60[D_801D961E.row + D_801D961E.top]), 0xA, 7);
        func_80028E00(0x7C, D_801D708E - 0xD, func_801D104C(D_8009CE60[D_801D961E.row + D_801D961E.top]), 0xA, 7);
        gg = D_8009D260_s;
        func_80028E00(*wp3 + 0x23, D_801D708E + 0xB, gg, 0xA, 7);
        func_80028E00(0x23, D_801D708E + 0xB, ra, 8, 7);
        func_80028E00(0x8A, D_801D708E + 0xB, rb, 8, 7);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0xFF;
        rect[3] = 0xFF;
        func_80026A34(0, 1, 0x3F, (s32)rect);
        func_80026F44(*wp3 + 0x12, D_801D708E + 9, D_801D678C[1], 5);
        func_80026F44(0x12, D_801D708E + 9, D_801D678C[2], 5);
        func_80026F44(0x71, D_801D708E + 9, D_801D678C[3], 5);
        func_80026F44(*wp3 - 0x26, D_801D708E - 6, D_801D678C[7], 5);
        func_80026F44(0x12, D_801D708E - 3, D_801D678C[8], 5);
        func_80026F44(0x12, D_801D708E - 0xF, D_801D678C[9], 5);
        func_8001E040(wp3 + 0x14);
        func_8001E040(wp3 + 0x18);
        func_8001E040(wp3 + 0x1C);
        func_8001E040(wp3 + 0x20);
        break;
    case 4:
        id = *(s32 *)(D_801D471C + (D_801D9605 + D_801D95FC) * 8 + D_801D70E4 * 0x54);
        wp4 = &D_801D70A6;
        ya = D_801D70A8 - 0xE6;
        w4 = *(s16 *)((u8 *)&D_801D70A6 - 2);
        yc = w4 + ya;
        k = 6;
        yb = D_801D706E + (D_801D9605 * 16 + k);
        xv = (s16)yb + D_801D70AA - 3;
        *wp4 = yb;
        yb = xv;
        rect[2] = 0x100;
        rect[3] = 0x100;
        rect[0] = 0;
        rect[1] = 0;
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(&box, yc, yb, 0xE6, 0x30);
        func_80028E00(*(s16 *)((u8 *)&D_801D70A6 - 2) + 0x28, *wp4 + 0xA, D_801DF1BC, 0xA, 7);
        func_80028E00(*(s16 *)((u8 *)&D_801D70A6 - 2) + 0x28, *wp4 + 0x17, ((s32 *)D_801D70E0)[id & 0x1FF] * D_801DF1BC, 0xA, 7);
        func_80026A34(0, 1, 0x3F, (s32)rect);
        func_80026F44(*(s16 *)((u8 *)&D_801D70A6 - 2) + 6, *wp4 + 8, D_801D678C[5], 5);
        func_80026F44(*(s16 *)((u8 *)&D_801D70A6 - 2) + 6, *wp4 + 0x15, D_801D678C[4], 5);
        yd = wp4 - 1;
        func_8001E040(yd);
        gte_use(yd);
        dtA = id - 0x80;
        if ((u32)dtA < 0x80) {
            kind = 1;
        } else {
            dtA = id - 0x100;
            kind = ((u32)dtA < 0x20) << 1;
        }
        if (kind != 0) {
            func_80026F44(box.x + 0x10, box.y + 9, func_80015248(8, 0x28, 8), 5);
            func_80026F44(box.x + 0x10, box.y + 0x1D, func_80015248(8, 0x29, 8), 5);
            switch (kind) {
            case 1:
                func_801D0E00(box.x + 0x5C, box.y + 9, D_800722BC + id * 0x2C);
                slots = D_800738A4[id - 0x80][2];
                break;
            case 2:
                func_801D0E00(box.x + 0x5C, box.y + 9, D_8006FA4D + id * 0x24);
                dt = id - 0x100;
                slots = D_80071E55[dt * 0x24];
                break;
            }
            if (slots >= 4) {
                slots = 4;
            } else if (slots < 0) {
                slots = 4;
            }
            str = D_801D672E[slots];
            k = 0x92;
            func_80026F44(box.x - (func_80026B70(str) / 2 - k), box.y + 0x1D, str, 7);
            func_80026A34(0, 1, 0x3F, (s32)rect);
            func_8001E040(&box);
        }
        /* fall through */
    case 1:
        ((void (*)(s32))func_80026B5C)(0x80);
        ra = func_801D16D4();
        rb = func_801D1868();
        switch (D_801D7058) {
        case 1:
            func_80026F44(0xC, 0xB, (s32)&D_801D43AA[D_801D70EC * 0x1CC], 7);
            break;
        case 4:
            func_80026F44(0xC, 0xB, (s32)&D_801D43D8[D_801D70EC * 0x1CC], 7);
            break;
        }
        wp1 = &D_801D708C;
        gg = D_8009D260_s;
        func_80028E00(*wp1 + 0x23, D_801D708E + 0x16, gg, 0xA, 7);
        func_80028E00(*wp1 + 0x23, D_801D708E + 0x38, ra, 0xA, 7);
        func_80028E00(*wp1 + 0x23, D_801D708E + 0x50, rb, 0xA, 7);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0x100;
        rect[3] = 0x100;
        func_80026A34(0, 1, 0x3F, (s32)rect);
        func_80026F44(*wp1 + 0x12, D_801D708E + 0xA, D_801D678C[1], 5);
        func_80026F44(*wp1 + 0x12, D_801D708E + 0x2C, D_801D678C[2], 5);
        func_80026F44(*wp1 + 0x12, D_801D708E + 0x44, D_801D678C[3], 5);
        of0 = (D_801D9605 + D_801D95FC) * 8 + D_801D70E4 * 0x54;
        id = *(s32 *)(D_801D471C + of0);
        type1 = *(s16 *)(D_801D4718 + of0);
        switch (type1) {
        case 0:
            func_80026F44(0x10, D_801D7066 + 6, func_80015248(4, id, 0), 7);
            break;
        case 1:
            func_80026F44(0x10, D_801D7066 + 6, func_80015248(0xD, id & 0xFF, 0), 7);
            break;
        case 2:
            break;
        }
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        rect[0] = 0;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        sp16 = &D_801D9602;
        n = 5;
        if (*sp16 != 0) {
            n = 6;
        }
        for (i1 = 0; i1 < n; i1++) {
            ci = D_801D70E4 * 0x54;
            if (!(i1 + *(s16 *)((u8 *)&D_801D9602 - 6) < *(s16 *)(D_801D4716 + ci))) {
                break;
            }
            off1 = (i1 + *(s16 *)((u8 *)&D_801D9602 - 6)) * 8 + ci;
            id = *(s32 *)(D_801D471C + off1);
            k = 8;
            y1 = *(s8 *)((u8 *)&D_801D9602 + 7) * 4 + (s16)D_801D706E + (i1 * 16 + k);
            gte_use(y1);
            ty = *(s16 *)(D_801D4718 + off1);
            ks = 0;
            switch (ty) {
            case 0:
                func_80026F44(0x2C, y1, func_80015248(4, id, 8), 7);
                ((void (*)(s32, s32, s32, s32))func_801D00C4)(0x1A, y1 - 3, id, 0);
                func_80028E00(0x9C, y1, ((s32 *)D_801D70E0)[id & 0x1FF], 0xA, 7);
                break;
            case 1:
                v1 = id & 0xFF;
                func_80026F44(0x28, y1, func_80015248(0xD, v1, 8), 7);
                color = func_8002603C(v1);
                func_80028CA0(0x1A, (s16)y1, 0x80, 0x20, 0x10, 0x10, (s16)color, 0);
                func_80028E00(0x9C, y1, D_801D70E0->materia[v1], 0xA, 7);
                break;
            case 2:
                break;
            }
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 0x100;
            rect[3] = 0x100;
            func_80026A34(0, 1, 0x3F, (s32)rect);
        }
        if (*(s16 *)D_801D4714[D_801D70E4].pad >= 6) {
            D_801D969C.f0 = 5;
            D_801D969C.f2 = *(u16 *)(D_801D4715 + 1 + D_801D70E4 * 0x54);
            D_801D969C.f4 = (u16)D_801D95FC;
            D_801D969C.x = D_801D706C + D_801D7070 - 0xD;
            D_801D969C.y = D_801D706E + 3;
            D_801D969C.w = 0xA;
            D_801D969C.h = D_801D7072 - 6;
            func_80028484(&D_801D969C);
        }
        rect[0] = D_801D706C;
        rect[1] = D_801D706E + 4;
        rect[2] = D_801D7070;
        rect[3] = D_801D7072 - 7;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        if (D_801D7058 != 4 || (arg0 & 2)) {
            k = 0xB;
            func_8001EB2C(0, (s16)D_801D706E + (D_801D9605 * 16 + k));
        }
        func_801D11A4(arg0);
        func_8001E040(&D_801D7064);
        func_8001E040(&D_801D7064 + 8);
        func_8001E040(&D_801D7064 + 0x14);
        func_8001E040(&D_801D7064 + 4);
        break;
    case 5:
        if (D_801D9616 == 0) {
            t = D_801DF1C0 * 0x24 + 0xB6;
        } else {
            t = -(D_801DF1C0 * 0x24);
        }
        cq = &D_801D9616;
        w3 = D_8009CBE0[D_801D960E * 2 + (D_801D9617 * 2 + *cq)];
        ra = w3 >> 9;
        rb = func_801D1A2C(w3 & 0x1FF);
        id = D_8009CBE0[D_801D960E * 2 + (D_801D9617 * 2 + *cq)] & 0x1FF;
        func_80026F44(0xC, 0xB, (s32)&D_801D4434[D_801D70EC * 0x1CC], 7);
        func_80026F44(t + 0x12, 0x3A, D_801D678C[5], 5);
        func_80026F44(t + 0x12, 0x46, D_801D678C[4], 5);
        func_80026F44(t + 0x12, 0x52, D_801D678C[7], 5);
        func_80026F44(t + 0x42, 0x85, D_801D678C[1], 5);
        func_80026F44(t + 0x42, 0xA7, D_801D678C[2], 5);
        func_80026F44(t + 0x42, 0xBF, D_801D678C[3], 5);
        func_80028E00(t + 0x53, 0x3C, D_801DF1BC, 0xA, 7);
        func_80028E00(t + 0x53, 0x48, (((u32 *)D_801D70E0)[id] >> 1) * D_801DF1BC, 0xA, 7);
        func_80028E00(t + 0x53, 0x60, D_8009D260_s + (((u32 *)D_801D70E0)[id] >> 1) * D_801DF1BC, 0xA, 7);
        func_80028E00(t + 0x53, 0x93, D_8009D260_s, 0xA, 7);
        func_80028E00(t + 0x53, 0xB5, ra, 0xA, 7);
        func_80028E00(t + 0x53, 0xCD, rb, 0xA, 7);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0x100;
        rect[3] = 0x100;
        func_80026A34(0, 1, 0x3F, (s32)rect);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(&box, t, 0x32, 0xAA, 0xAB);
        func_8001E040(&box);
        if (D_801DF1C0 != 0) {
            D_801DF1C0--;
        }
        /* fall through */
    case 2:
        if (D_801D7058 == 5) {
            if (arg0 & 2) {
                func_8001EB2C(D_801D9616 * 0xA6 + 3, D_801D9617 * 16 + 0x3C);
            }
        } else {
            func_80026F44(0xC, 0xB, (s32)&D_801D4406[D_801D70EC * 0x1CC], 7);
            func_8001EB2C(D_801D9616 * 0xA6 + 3, D_801D9617 * 16 + 0x3C);
        }
        id = (D_801D9617 + D_801D960E) * 2 + D_801D9616;
        w = D_8009CBE0[id];
        if (w != 0xFFFF) {
            func_80026F44(0x10, 0x23, func_80015248(4, w & 0x1FF, 0), 7);
        }
        rect[1] = 5;
        rect[2] = 0x16C;
        rect[3] = 0xDB;
        rect[0] = 0;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        D_801D969C.f0 = 0xA;
        D_801D969C.f2 = 0xA0;
        D_801D969C.f4 = (u16)D_801D960E;
        D_801D969C.x = 0x160;
        D_801D969C.y = 0x35;
        D_801D969C.w = 0xA;
        D_801D969C.h = 0xA5;
        func_80028484(&D_801D969C);
        ((void (*)(s32))func_80026B5C)(9);
        n = 0xB;
        if (D_801D9614 == 0) {
            n = 0xA;
        }
        for (i2 = 0; i2 < n; i2++) {
            j = 0;
            y2 = i2 * 16;
            t = (D_801D960E + i2) * 2;
            for (; j < 2; j++) {
                wa = D_8009CBE0[t + j];
                if (wa != 0xFFFF) {
                    id = wa & 0x1FF;
                    color = -((func_8001FAF8(id) & 1) == 0) & 7;
                    k = 0x3A;
                    func_80026F44(j * 0xA6 + 0x2C, y2 + (D_801D961B * 4 + k), func_80015248(4, id, 8), color);
                }
            }
        }
        for (i2 = 0; i2 < n; i2++) {
            j = 0;
            y2b = i2 * 16;
            t = (D_801D960E + i2) * 2;
            for (; j < 2; j++) {
                wb = D_8009CBE0[t + j];
                if (wb != 0xFFFF) {
                    id = wb & 0x1FF;
                    qty = wb >> 9;
                    color = -((func_8001FAF8(id) & 1) == 0) & 7;
                    k = 0x38;
                    ((void (*)(s32, s32, s32, s32))func_801D00C4)(j * 0xA6 + 0x1A, y2b + (D_801D961B * 4 + k), id, 0);
                    k = 0x3C;
                    ((void (*)(s32, s32, s32, s32))func_8002708C)(j * 0xA6 + 0x91, y2b + (D_801D961B * 4 + k), 0xD5, color);
                    k = 0x3B;
                    func_80028E00(j * 0xA6 + 0x92, y2b + (D_801D961B * 4 + k), qty, 3, color);
                }
            }
        }
        rect[1] = 0x35;
        rect[2] = 0x16C;
        rect[3] = 0xA5;
        rect[0] = 0;
        func_80026A94((s16 *)(D_801D9508 + D_801D70F8 * 0x5C), (u16 *)rect);
        func_8001E040(&D_801D7064);
        func_8001E040(&D_801D7064 + 0x1C);
        break;
    }
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x100;
    rect[3] = 0x100;
    func_80026A34(0, 1, 0x3F, (s32)rect);
    func_8001E040(D_801D705C);
    if (D_801D70F4 == 1) {
        func_800264A8(D_801D95E8 + D_801D7058 * 18);
        switch (D_801D7058) {
        case 0:
            if (D_80062D7C & 0x20) {
                cp = &D_801D95F2;
                switch (*cp) {
                case 0:
                    func_801D0084(1);
                    m = 5;
                    cnt = *(s16 *)(D_801D4716 + D_801D70E4 * 0x54);
                    if (cnt < 6) {
                        m = cnt;
                    }
                    func_80026448(cp + 8, 0, 0, 1, m, 0, 0, 1, *(s16 *)(D_801D4715 + 1 + D_801D70E4 * 0x54), 0, 0, 0, 0, 0);
                    gte_use(m);
                    gte_use10(cp);
                    D_801D7058 = 1;
                    break;
                case 1:
                    func_80026448(cp + 0x62, 0, 0, 2, 1, 0, 0, 2, 1, 0, 0, 1, 0, 0);
                    D_801D7058 = 6;
                    break;
                case 2:
                    func_801D0084(1);
                    D_801D70F4 = -1;
                    break;
                }
            } else if (D_80062D7C & 0x40) {
                D_801D70F4 = 2;
                func_801D0084(4);
            }
            break;
        case 1:
            if (D_80062D7C & 0x20) {
                off = (D_801D9605 + D_801D95FC) * 8 + D_801D70E4 * 0x54;
                id = *(s32 *)(D_801D471C + off);
                type = *(s16 *)(D_801D4718 + off);
                switch (type) {
                case 0:
                    if (((u32 *)D_801D70E0)[id] > D_8009D260_s) {
                        func_801D0084(3);
                    } else if (func_801D1C4C() <= 0) {
                        func_801D0084(3);
                    } else {
                        func_801D0084(1);
                        D_801D7058 = 4;
                        D_801DF1BC = 1;
                    }
                    break;
                case 1:
                    id = id & 0xFF;
                    if (D_801D70E0->materia[id] > D_8009D260[0]) {
                        func_801D0084(3);
                    } else if (func_801D1C84() == 0) {
                        func_801D0084(3);
                    } else {
                        func_8002542C(id);
                        D_8009D260[0] = D_8009D260[0] - D_801D70E0->materia[id];
                        func_801D0084(0x108);
                    }
                    break;
                case 2:
                    break;
                }
            } else if (D_80062D7C & 0x40) {
                D_801D7058 = 0;
                func_801D0084(4);
            }
            break;
        case 2:
            if (D_80062D7C & 0x20) {
                id = D_8009CBE0[D_801D960E * 2 + (D_801D9617 * 2 + D_801D9616)];
                if (id == 0xFFFF) {
                    func_801D0084(3);
                } else if (func_8001FAF8(id & 0x1FF) & 1) {
                    func_801D0084(3);
                } else {
                    func_801D0084(1);
                    D_801DF1C0 = 0xA;
                    D_801DF1BC = 1;
                    D_801D7058 = 5;
                }
            } else if (D_80062D7C & 0x40) {
                D_801D7058 = 6;
                func_801D0084(4);
            }
            break;
        case 3:
            if (D_801D961E.state != 0) {
                break;
            }
            if (D_80062D7C & 0x20) {
                pb = D_8009CE60;
                v = -1;
                if (pb[D_801D961E.row + D_801D961E.top] == v) {
                    func_801D0084(3);
                } else {
                    func_801D0084(0x108);
                    D_8009D260_s = D_8009D260_s + func_801D104C(pb[D_801D961E.row + D_801D961E.top]);
                    gte_copyn(pb, pb);
                    pb[D_801D961E.row + D_801D961E.top] = v;
                }
            } else if (D_80062D7C & 0x40) {
                D_801D7058 = 6;
                func_801D0084(4);
            }
            break;
        case 4:
            id = *(s32 *)(D_801D471C + (D_801D9605 + D_801D95FC) * 8 + D_801D70E4 * 0x54);
            if (D_80062D7C & 0x20) {
                func_80025B10(((s32 *)D_801D70E0)[id] * D_801DF1BC);
                func_801D0084(0x108);
                ((void (*)(s32))func_80025380)(id | (D_801DF1BC << 9));
                D_801D7058 = 1;
            } else {
                if ((D_80062D7E & 0x2000) && D_801DF1BC < func_801D1C4C()) {
                    p = ((s32 *)D_801D70E0)[id];
                    bv = D_801DF1BC + 1;
                    if (!(D_8009D260_s < p * bv)) {
                        D_801DF1BC = bv;
                    }
                    break;
                }
                if ((D_80062D7E & 0x1000) && D_801DF1BC + 0xA < func_801D1C4C()) {
                    p2 = ((s32 *)D_801D70E0)[id];
                    bv2 = D_801DF1BC + 0xA;
                    if (!(D_8009D260_s < p2 * bv2)) {
                        D_801DF1BC = bv2;
                    }
                    break;
                }
                if (D_80062D7E & 0x8000) {
                    D_801DF1BC = D_801DF1BC - 1;
                    if (D_801DF1BC <= 0) {
                        D_801DF1BC = 1;
                    }
                } else if (D_80062D7E & 0x4000) {
                    D_801DF1BC = D_801DF1BC - 0xA;
                    if (D_801DF1BC <= 0) {
                        D_801DF1BC = 1;
                    }
                } else {
                    if (D_80062D7C & 0x40) {
                        D_801D7058 = 1;
                        func_801D0084(4);
                    }
                    break;
                }
            }
            break;
        case 5:
            if (D_801DF1C0 != 0) {
                break;
            }
            w5 = D_8009CBE0[D_801D960E * 2 + (D_801D9617 * 2 + D_801D9616)];
            qty = w5 >> 9;
            id = w5 & 0x1FF;
            if (D_80062D7C & 0x20) {
                ((void (*)(s32))func_80025288)(id | (D_801DF1BC << 9));
                func_80025B48((((u32 *)D_801D70E0)[id] >> 1) * D_801DF1BC);
                func_801D0084(0x108);
                D_801D7058 = 2;
            } else if (D_80062D7C & 0x40) {
                D_801D7058 = 2;
                func_801D0084(4);
            } else {
                if ((D_80062D7E & 0x2000) && D_801DF1BC < qty) {
                    D_801DF1BC = D_801DF1BC + 1;
                    break;
                }
                if ((D_80062D7E & 0x1000) && D_801DF1BC + 0xA < qty) {
                    D_801DF1BC = D_801DF1BC + 0xA;
                    break;
                }
                if (D_80062D7E & 0x8000) {
                    D_801DF1BC = D_801DF1BC - 1;
                    if (D_801DF1BC <= 0) {
                        D_801DF1BC = 1;
                    }
                } else if (D_80062D7E & 0x4000) {
                    D_801DF1BC = D_801DF1BC - 0xA;
                    if (D_801DF1BC <= 0) {
                        D_801DF1BC = 1;
                    }
                } else {
                    break;
                }
            }
            break;
        case 6:
            if (D_80062D7C & 0x20) {
                func_801D0084(1);
                cp6 = &D_801D965E;
                if (*cp6 != 0) {
                    func_80026448(cp6 - 0x40, 0, 0, 1, 0xA, 0, 0, 1, 0xC8, 0, 0, 0, 0, 0);
                    D_801D7058 = 3;
                } else {
                    D_801D7058 = 2;
                }
            } else if (D_80062D7C & 0x40) {
                D_801D7058 = 0;
                func_801D0084(4);
            }
            break;
        }
    }
}

void func_801D40A8(void) {
    func_80025C94(&D_801DEBBC);
    func_80025BD0(&D_801DBEBC);
    func_80025C54(&D_801D96BC);
    func_8003CEDC(0);
    func_800444AC(&D_801D95C0);
    func_800443B0(&D_801D9564);
}

void func_801D4118(s32 shop) {
    s32 i;

    func_80021044(D_801D9508, &D_801D95C0);
    func_801D0FE0(shop);
    D_801D70F4 = 0;
    i = 0;
    func_801D1AE0();
    D_801D70F8 = 0;
    while (1) {
        func_8001CB48();
        func_800269C0((s32)(D_80077F64 + D_801D70F8 * 0x3400));
        D_801D70FC = D_801D7100 + D_801D70F8 * 4;
        func_8004418C(D_801D70FC, 1);
        func_80026A00((s32)D_801D70FC);
        func_801D1CC4(i);
        if (D_801D70F4 == -1) {
            break;
        }
        func_80043DD8(0);
        func_8003CEDC(0);
        func_800444AC((void *)((u8 *)&D_801D95C0 + D_801D70F8 * 0x14));
        func_800443B0((void *)(D_801D9508 + D_801D70F8 * 0x5C));
        i++;
        func_8004433C((s32)D_801D70FC);
        D_801D70F8 ^= 1;
    }
    func_801D40A8();
    func_8003CEDC(0);
    func_800444AC((void *)D_801D95D4);
    func_800443B0((void *)D_801D9508);
}
