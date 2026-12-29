#include "common.h"
#include "snobo2/decls.h"

void func_800A0448(void) {
    func_800A1F58();
    func_800A1FA0();
    func_800A2050();
    func_800A20A0();
    D_800E1950 = 0;
    func_8003B6BC(0, 0);
    func_8003B6DC(0xA0);
    func_80043F6C(&D_800B83E8, 0, 0, 0);
    func_80043DD8(0);
    func_80043D3C(1);
    D_800E1944 = 1;
    D_80103984 = 1;
    D_800E194C = (M2C_UNK *)func_800A05FC;
    switch (D_8009D507) {
    case 2:
        D_801069B8 = 1;
        break;
    case 8:
        D_801069B8 = 2;
        break;
    default:
        D_801069B8 = 0;
        break;
    }
    if (*(u8 *)&D_800E1944 != 0) {
        do {
            func_800A1EB4();
            func_800A235C();
            ((void (*)(void))D_800E194C)();
            D_80106A70 = func_80042B10(0x1F8003FC);
            D_8010538C = func_800AD00C(0x80178000, D_80105380, D_8010538C);
            func_80042B10(D_80106A70);
            func_800A23DC();
            func_80034B44();
            D_8010537C += 1;
        } while (*(u8 *)&D_800E1944 != 0);
    }
    func_800A2194();
    func_800A1CC4();
}

void func_800A05FC(void) {
    func_800A1CC4();
    func_800A1E30();
    func_800A2EF0(0, 0, 0x10);
    func_800A71E0(0, D_80105380);
    D_800E194C = &func_800A0654;
}

void func_800A0654(void) {
    s32 *p;
    s32 c;
    s32 n;

    p = &D_80103954;
    c = (u8)*p;
    func_800A71E0((c << 16) | (c << 8) | c, (s32)D_80105380);
    n = *p + 4;
    *p = n;
    if (n >= 0x100) {
        *p = 0;
        D_800E194C = &func_800A06CC;
    }
}

void func_800A06CC(void) {
    s32 t;
    SbBlock16 *p;
    s16 *q;
    s32 *c;
    s32 *d;

    if (D_801053B0 & 0x800) {
        func_800A80E8(0);
        D_80103954 = 0xFF;
    }
    c = &D_80103954;
    t = *c + 1;
    *c = t;
    if (t < 0x80) {
        func_800A7108(0x100 - t * 2, (s32)D_80105380);
    }
    if (t < 0x100) {
        D_800B8384 = (t * 3 * 32 >> 8) - 0x20;
        D_800B8386 = 0x1000 - (t * 0x800 >> 8);
        D_800B838E = (t * 0x40 >> 8) + 0x40;
        D_800B8388 = 0;
        D_800B838C = 0;
        D_800B8390 = (t * 7 * 32 >> 8) + 0x60;
    } else {
        *(Sb2Bytes16 *)&D_800B8384 = D_800B8394;
    }
    p = &D_800DDE88;
    func_800A4870((s32 *)p, (s32 *)p);
    func_800A2560();
    func_800A66D0(0x1F800000);
    func_800A32C8(1, 2);
    q = &D_80103974;
    *q = (p->v[0] >> 0xC) - (u16)D_80106A60;
    D_80103976 = (D_800DDE8C >> 0xC) - (u16)D_80106A64;
    D_80103978 = (D_800DDE90 >> 0xC) - (u16)D_80106A68;
    func_800A8100(q, 0x1F800000, 1, 1);
    func_800A6E18();
    func_800A2664();
    if ((u8)D_800DDE70 != 0x10) {
        d = &D_80103954;
        if (*d > 0x100) {
            D_800E194C = func_800A0910;
            *d = 0;
        }
    }
}

void func_800A0910(void) {
    SbBlock16 *b;
    s16 *p;
    Sb2PairDa *q;
    s32 *r;
    s16 *g;
    s32 a;
    u32 v;

    func_800A2490();
    func_800A0C44();
    D_80106B50 = D_80106A5C == 0;
    if (D_80106B50 != 0) {
        func_800A19C4();
    }
    p = &D_800E18F4;
    b = &D_800DDE88;
    *p = (b->v[0] >> 0xC) - (u16)D_80106A60;
    D_800E18F6 = (D_800DDE8C >> 0xC) - (u16)D_80106A64;
    D_800E18F8 = (D_800DDE90 >> 0xC) - (u16)D_80106A68;
    func_800A32C8(1, M2C_FIELD(D_80106AF8, u8 **, 0x10)[D_801069CC] + 1);
    if (D_80106B50 != 0) {
        func_800A25B0();
    }
    D_80106A70 = func_80042B10(0x1F8003FC);
    func_800A8100(p, 0x1F800000, D_80106B50, 1);
    func_80042B10(D_80106A70);
    if (D_80106B50 != 0) {
        if ((s16)D_801069F8-- < 0 && D_800DDE76 < 4) {
            func_800ACB5C((u8 *)b - 0x24);
            D_801069F8 = 8;
        }
        if (!((u16)D_801053A4 & (u16)D_80103984)) {
            func_800ACCBC(&D_800DDE64, &D_801069FC, 0x1F800000, D_80106B50);
        }
    }
    if (D_801053A4 != 0) {
        func_800A2740();
        func_800A29BC();
        func_800A2AE8();
    }
    a = 0;
    if (M2C_FIELD(D_80106AF8, u8 **, 0xC)[D_801069CC] & 0x80) {
        q = (Sb2PairDa *)&D_80103954;
        r = &q->b;
        D_80105398 = 0;
        q->a = 0;
        if (D_801053A4 != 0) {
            v = *(u32 *)((u8 *)D_801069C0 + ((D_80106A28 - 1) << 2));
            if (v != 0) {
                a = (u32)D_80106AFC < v;
            }
        }
        *r = a;
        func_800A738C(a, r);
        D_80103960 = 0x10;
        D_800E1948 = 1;
        D_800E194C = func_800A0FC0;
        g = &D_8009A000;
        *g = 0xD8;
        D_8009A004 = 0;
        func_8002DA7C();
        *g = 0x10;
        D_8009A004 = D_800B8380 + 0x801F8000;
        func_8002DA7C();
    }
    func_800A6E18();
    func_800A2664();
}

void func_800A0C44(void) {
    s16 a;
    s16 b;

    if (D_80106A5C == 0) {
        if (!(D_801053B0 & 0x800)) {
            return;
        }
        D_80106A5C = 1;
        if (D_801053A4 != 0) {
            D_80103980 = 1;
            D_800E18FC = 1;
        } else {
            D_80103980 = 0;
            D_800E18FC = 0;
        }
        D_8009A000 = 0x99;
        func_8002DA7C();
        return;
    }
    if (D_801053B0 & 0x1000) {
        D_800E18FC--;
    }
    if (D_801053B0 & 0x4000) {
        D_800E18FC++;
    }
    switch (D_80103980) {
    case 0:
        a = 1;
        b = 2;
        break;
    case 1:
        a = 2;
        b = 3;
        break;
    case 2:
        if (D_801069C0[0] > 0x53FFFF) {
            a = 3;
            b = 2;
        } else {
            a = 4;
            b = 3;
        }
        break;
    case 3:
        a = 5;
        b = 1;
        break;
    case 4:
        a = 6;
        b = 1;
        break;
    }
    if (D_800E18FC < 0) {
        D_800E18FC = 0;
    }
    if (D_800E18FC > b) {
        D_800E18FC = b;
    }
    func_800AB9AC(a, D_800E18FC);
    switch (D_80103980) {
    case 0:
    case 1:
        if (D_801053B0 & 0x820) {
            if (D_80103980 != 0) {
                D_800E18FC--;
            }
            switch (D_800E18FC) {
            case -1:
                D_80103980 = 4;
                D_800E18FC = 0;
                break;
            case 1:
                D_800E194C = (M2C_UNK *)func_800A1544;
                D_80106A5C = 0;
                break;
            case 2:
                D_800E194C = (M2C_UNK *)func_800A1670;
                D_80106A5C = 0;
                break;
            case 0:
                D_80106A5C = 0;
                break;
            }
        }
        break;
    case 2:
        D_800B83E4 = D_800E18FC;
        if (D_801053B0 & 0x820) {
            D_80106A5C = 0;
        }
        break;
    case 3:
        D_80103984 = D_800E18FC;
        if (D_801053B0 & 0x820) {
            D_80106A5C = 0;
        }
        break;
    case 4:
        if (D_801053B0 & 0x820) {
            if (D_800E18FC != 0) {
                D_80103980 = 3;
                D_800E18FC = D_80103984;
            } else {
                D_80103980 = 2;
                D_800E18FC = D_800B83E4;
            }
        }
        break;
    }
    if (D_80106A5C == 0) {
        D_8009A000 = 0x98;
        func_8002DA7C();
    }
}

void func_800A0FC0(void) {
    s32 t;

    switch ((u8)D_800DDE70) {
    case 1:
    case 2:
    case 17:
    case 18:
    case 22:
        D_800DDE70 = 0x1C;
        break;
    case 19:
    case 20:
    case 21:
    case 25:
        D_800DDE70 = 0;
        break;
    }
    if (D_80103958 != 0) {
        t = D_80103960;
        D_80103960 = t + 1;
        func_800ABC54(t);
    }
    D_801053B0 = 0;
    D_801053A0 = 0;
    func_800A1718();
    D_80103954 += 1;
    if ((u8)D_800DDE70 == 0) {
        D_80103D0A = 0;
        func_800A7258();
        D_800E194C = func_800A10B4;
    }
}

void func_800A10B4(void) {
    M2C_UNK *var_v1;
    s32 temp_a0;
    s32 temp_v0;

    if (D_80103958 != 0) {
        temp_a0 = D_80103960;
        D_80103960 = temp_a0 + 1;
        func_800ABC54(temp_a0);
    }
    D_801053B0 = 0;
    D_801053A0 = 0;
    func_800A1874();
    temp_v0 = D_80103954 < 0xF1;
    D_80103954 += 1;
    if (temp_v0 == 0) {
        D_80103954 = 0;
        if (D_801053A4 != 0) {
            D_80103964 = func_800A2294();
        } else {
            func_800A21FC();
        }
        var_v1 = &func_800A1194;
        if (D_801053A4 != 0) {
            var_v1 = &func_800A1280;
        }
        D_800E194C = var_v1;
    }
}

void func_800A1194(void) {
    s16 var_v1;
    s32 *p;

    p = &D_80103954;
    func_800ABF3C(0x1F800000, *p, D_80105380 + 4);
    D_801053B0 = 0;
    D_801053A0 = 0;
    func_800A1874();
    if ((*p)++ >= 0x50) {
        if (D_80105396 < 0x64) {
            if (D_80105396 < 0x46) {
                if (D_80105396 < 0x32) {
                    var_v1 = 0x1F;
                    if (D_80105396 >= 0x1E) {
                        var_v1 = 0x1D;
                    }
                } else {
                    var_v1 = 0;
                }
            } else {
                var_v1 = 0x1E;
            }
        } else {
            var_v1 = 0x1B;
        }
        if (p || var_v1) {
            D_800DDE70 = var_v1;
            D_8010395C = 0;
            D_80103968 = func_800A7758();
            D_800E194C = &func_800A13C8;
        } else {
            D_800DDE70 = var_v1;
            D_8010395C = 0;
            D_80103968 = func_800A7758();
            D_800E194C = &func_800A13C8;
        }
    }
}

void func_800A1280(void) {
    s16 var_v1;
    s32 a;
    s32 *p;

    func_800AC1C8(D_80106A28 - 1, D_80103964, D_80103954);
    if ((D_80103958 != 0) && (D_80103954 == 0)) {
        func_800A1C4C(4, 0x1B9, 0x7F);
    }
    D_801053B0 = 0;
    D_801053A0 = 0;
    func_800A1874();
    p = &D_80103954;
    a = *p + 1;
    *p = a;
    if (a >= 0x25) {
        if (D_80103958 == 0) {
            if (D_80105392 < 0x1E) {
                var_v1 = 0x1F;
                if (D_80105392 >= 0xF) {
                    var_v1 = 0x1D;
                }
            } else {
                var_v1 = 0;
            }
        } else {
            var_v1 = 0x1E;
        }
        D_8009A000 = 0xA7;
        D_800DDE70 = var_v1;
        D_8009A004 = 0x12C;
        D_8009A008 = 0;
        func_8002DA7C();
        D_8010395C = 0;
        D_80103968 = func_800A7758();
        D_800E194C = &func_800A13C8;
    }
}

void func_800A13C8(void) {
    s32 *p;
    u32 *q;
    u32 a;
    u32 b;
    void (*f)();

    p = &D_8010395C;
    if (*p != 0) {
        if (D_801053B0 & 0x1000) {
            *p = 0;
        }
    } else if (D_801053B0 & 0x4000) {
        *p = 1;
    }
    func_800AB9AC(0, D_8010395C);
    func_800ABE64(D_80103968);
    if (D_801053A4 != 0) {
        func_800AC1C8(D_80106A28 - 1, D_80103964, D_80103954);
    } else {
        func_800ABF3C(0x1F800000, D_80103954, D_80105380 + 4);
    }
    q = &D_8010396C;
    a = D_801053A0;
    b = D_801053B0;
    D_801053B0 = 0;
    D_801053A0 = 0;
    *q = a;
    D_80103970 = b;
    func_800A1874();
    D_801053B0 = D_80103970;
    D_801053A0 = *q;
    if (D_80103970 & 0x860) {
        f = func_800A1544;
        D_80103954 = 0;
        if (D_8010395C != 0) {
            f = func_800A1670;
        }
        D_800E194C = f;
    }
}

void func_800A1544(void) {
    s32 *p;
    s32 a;

    p = &D_80103954;
    a = *p + 8;
    if (*p == 0) {
        func_800A1DBC();
        a = *p + 8;
    }
    *p = a;
    if (a < 0x100) {
        func_800A7108(a, (s32)D_80105380);
        D_801053B0 = 0;
        D_801053A0 = 0;
        D_80106B50 = 0;
        func_800A1718();
        return;
    }
    if (D_800E1948 != 0 && D_801053A4 != 0 && (s16)D_800B83A6 < 0x1BB0 && D_80106AFC < D_800B83B0[D_80106A28][0]) {
        func_800A294C();
    }
    func_800A71E0(0xFFFFFF, (s32)D_80105380);
    D_800E194C = func_800A7804;
}

void func_800A1670(void) {
    s32 *p;
    s32 a;

    p = &D_80103954;
    a = *p + 8;
    if (*p == 0) {
        func_800A1DBC();
        a = *p + 8;
    }
    *p = a;
    if (a < 0x100) {
        func_800A7030(a, D_80105380);
        D_801053B0 = 0;
        D_801053A0 = 0;
        D_80106B50 = 0;
        func_800A1718();
        return;
    }
    func_800A71E0(0, (s32)D_80105380);
    D_800E1944 = 0;
}

s32 func_800A1718(void) {
    s32 r;
    s16 *p;

    func_800A2490();
    if (D_80106B50 != 0) {
        func_800A19C4();
    }
    p = &D_800E1904;
    *p = (D_800DDE88.v[0] >> 0xC) - (u16)D_80106A60;
    D_800E1906 = (D_800DDE8C >> 0xC) - (u16)D_80106A64;
    D_800E1908 = (D_800DDE90 >> 0xC) - (u16)D_80106A68;
    func_800A32C8(1, M2C_FIELD(D_80106AF8, u8 **, 0x10)[D_801069CC] + 1);
    if (D_80106B50 != 0) {
        func_800A25B0();
    }
    D_80106A70 = func_80042B10(0x1F8003FC);
    func_800A8100(p, 0x1F800000, D_80106B50, 1);
    func_80042B10(D_80106A70);
    func_800A6E18();
    func_800A2664();
    r = D_801053A4;
    if (r != 0) {
        func_800A29BC();
        r = func_800A2AE8();
    }
    return r;
}

s32 func_800A1874(void) {
    s32 r;
    s16 *p;

    if (D_80106B50 != 0) {
        func_800A19C4();
    }
    p = &D_800E1910;
    *p = (D_800DDE88.v[0] >> 0xC) - (u16)D_80106A60;
    D_800E1912 = (D_800DDE8C >> 0xC) - (u16)D_80106A64;
    D_800E1914 = (D_800DDE90 >> 0xC) - (u16)D_80106A68;
    func_800A6854(0x1F800000);
    func_800A32C8(1, M2C_FIELD(D_80106AF8, u8 **, 0x10)[D_801069CC] + 1);
    if (D_80106B50 != 0) {
        func_800A25B0();
    }
    D_80106A70 = func_80042B10(0x1F8003FC);
    func_800A8100(p, 0x1F800000, D_80106B50, 1);
    func_80042B10(D_80106A70);
    func_800A6E18();
    func_800A2664();
    r = D_801053A4;
    if (r != 0) {
        r = func_800A2AE8();
    }
    return r;
}

void func_800A19C4(void) {
    u8 *rec;
    u8 *q;
    u8 *base;
    s32 *p;
    u16 t;
    s32 b;
    s32 i;
    s32 r;

    func_800A5AF8(D_801069CC, D_801069D0, &D_800DDED0, (void *)0x1F800000);
    func_800A9E40(&D_800DDED0 - 0x6C, (void *)0x1F800000);
    func_800A4870((s32 *)(&D_800DDED0 - 0x48), (s32 *)&D_80106B54);
    t = D_801069CC;
    D_80106A30 = t + (u16)D_800B835C[D_80106B04];
    base = D_800B85D8;
    rec = base + (*(u8 **)(D_80106AF8 + 8))[(s16)t] * 0x374;
    gte_copyn(rec, rec);
    func_800A2560();
    func_800A2794(0);
    if (D_801069CC > 0) {
        gte_copyn(base, base);
        q = base + (*(u8 **)(D_80106AF8 + 8))[D_801069CC - 1] * 0x374;
        D_800E1930 = q + 0x158;
    } else {
        D_800E1930 = rec + 8;
    }
    for (i = 0; i < 3; i++) {
        b = *(u8 *)((u8 *)&(rec + D_801069D0 * 4)[i] + 0x254);
        D_800E1918[i] = *(Sb2Bytes8 *)(rec + 8 + b * 8);
        if (b < 7) {
            D_800E191A[i].v = *(u16 *)(D_800E1930 + b * 8 + 2) - *(u16 *)(D_800E1930 + 2);
        }
    }
    r = func_800A58F0((SbPt3 *)&D_80106B44, (SbPt3 *)&D_800E1918[0], (SbPt3 *)&D_800E1918[1], (SbPt3 *)&D_800E1918[2]);
    p = &D_800DDE7C;
    *p = (r + *(s32 *)(*(u8 **)(D_80106AF8 + 0x1C) + D_801069CC * 12 + 4)) << 12;
    func_800AA048(p - 6);
    if (D_800DDE76 >= 9) {
        D_800DDEC4 = 0;
        D_800DDEC0 = 0;
    } else {
        func_800A5A9C(p + 21, p + 17);
    }
}

void func_800A1C4C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        D_8009A000 = arg0 + 0x9F;
        D_8009A004 = arg2;
        func_8002DA7C();
    }
    D_8009A000 = arg0 + 0x27;
    D_8009A004 = 0x40;
    D_8009A008 = arg1;
    func_8002DA7C();
}

s32 func_800A1CC4(void) {
    s16 *p;

    p = &D_8009A000;
    *p = 0x10;
    D_8009A004 = D_800B8378 + 0x801F8000;
    func_8002DA7C();
    *p = 0xC0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xD8;
    D_8009A004 = 0;
    func_8002DA7C();
    *p = 0x23;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    D_8009A00C = 0;
    D_8009A010 = 0;
    D_8009A014 = 0;
    func_8002DA7C();
    *p = 0xB8;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xBC;
    D_8009A004 = 0;
    return func_8002DA7C();
}

void func_800A1DBC(void) {
    s16 *p;

    p = &D_8009A000;
    *p = 0xB9;
    D_8009A004 = 0x1E;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0xC1;
    D_8009A004 = 0x1E;
    D_8009A008 = 0;
    func_8002DA7C();
}

void func_800A1E30(void) {
    s16 *p;

    p = &D_8009A000;
    *p = 0x10;
    D_8009A004 = D_800B837C + 0x801F8000;
    func_8002DA7C();
    *p = 0xC2;
    D_8009A004 = 0x12C;
    D_8009A008 = 0;
    D_8009A00C = 0x7F;
    func_8002DA7C();
}

void func_800A1EB4(void) {
    u32 out;

    D_801053A8 = D_801053A0;
    D_801053A0 = ((s32 (*)(s32))func_8001C808)(0);
    D_801053B0 = (D_801053A8 ^ D_801053A0) & D_801053A0;
    if (D_801053A8 != D_801053A0) {
        D_8010539C = 0;
    }
    out = D_801053A0;
    if (D_8010539C != 0 && D_8010539C < 0x10) {
        out = 0;
    }
    D_801053AC = out;
    D_8010539C += 1;
}

void func_800A1F58(void) {
    func_80033E74(D_800B8260, D_800B8264, 0x801F8000, 0);
    do {

    } while (func_80034B44() != 0);
}

void func_800A1FA0(void) {
    Unk80046D0C sp10;
    s32 i;

    func_80033E74(D_800B8268, D_800B826C, 0x80120000, 0);
    do {

    } while (func_80034B44() != 0);
    for (i = 0; i < 0x12; i++) {
        func_80046CFC(D_800B83F0[i] + 0x80120000);
        func_80046D0C(&sp10);
        func_80044000(sp10.b, (void *)sp10.b_arg);
        func_80044000(sp10.a, (void *)sp10.a_arg);
    }
    func_80043DD8(0);
}

void func_800A2050(void) {
    func_80033E74(D_800B8270, D_800B8274, 0x80178000, 0);
    do {

    } while (func_80034B44() != 0);
    func_800ACF90(0x80178000);
}

void func_800A20A0(void) {
    Sb2PkU u;
    u8 *base;
    u8 *s;
    u32 *p;
    s32 i;
    s32 j;
    s32 off;
    s32 k;

    base = D_8009D4F8;
    for (i = 0; i < 3; i++) {
        s = &base[i * 4];
        u.b.b0 = s[0];
        u.b.b1 = s[1];
        u.b.b2 = s[2];
        u.b.b3 = s[3];
        D_801069C0[i] = u.w;
        D_80106AF4[i] = base[i + 0xC];
    }
    off = 0;
    p = D_801069C0;
    do {
        *(u32 *)((u8 *)&D_80106B08 + off) = *p;
        for (j = 1, k = off + 4; j < 5; j++, k += 4) {
            *(u32 *)((u8 *)&D_80106B08 + k) = 0;
        }
        off += 0x14;
        p++;
    } while (off < 0x3C);
}

void func_800A2194(void) {
    u8 *base;
    u8 *d;
    s32 i;
    u32 v;

    base = D_8009D4F8;
    for (i = 0; i < 3; i++) {
        d = &base[i * 4];
        v = D_801069C0[i];
        d[1] = v >> 8;
        d[0] = v;
        d[2] = v >> 16;
        d[3] = v >> 24;
        base[i + 0xC] = D_80106AF4[i];
    }
}

void func_800A21FC(void) {
    s32 i;
    s32 j;
    u32 t;
    s16 *p;

    i = D_80106A28 - 1;
    j = i << 2;
    t = *(u32 *)((u8 *)D_801069C0 + j);
    if (t == 0 || D_80106AFC < t) {
        *(u32 *)((u8 *)D_801069C0 + j) = D_80106AFC;
    }
    p = &D_80105396;
    if (D_80106AF4[i] < *p) {
        D_80106AF4[i] = *(u8 *)p;
    }
}

s32 func_800A2294(void) {
    s32 i;
    s32 j;
    u32 *row;
    u32 score;

    row = (u32 *)(D_80106AF4 + D_80106A28 * 0x14);
    score = D_80106AFC;
    for (i = 0; i < 5; i++) {
        if (row[i] == 0 || score < row[i]) {
            break;
        }
    }
    if (i < 5) {
        for (j = 3; j >= i; j--) {
            row[j + 1] = row[j];
        }
        row[i] = score;
        if (i == 0) {
            *(u32 *)((u8 *)D_801069C0 + ((D_80106A28 - 1) << 2)) = score;
        }
    }
    return i;
}

void func_800A235C(void) {
    D_800E1950 ^= 1;
    D_80105380 = D_800FB954[D_800E1950];
    func_80044244(D_80105380, 0x1000);
    D_8010538C = D_800E1954[D_800E1950];
}

void func_800A23DC(void) {
    func_80043DD8(0);
    func_8003CEDC((D_80106A5C != 0) * 2);
    func_800443B0(&D_800B8278[D_800E1950]);
    func_800444AC(&D_800B8330[D_800E1950]);
    func_8004433C((s32)D_800FF950[D_800E1950]);
    D_8010398C = 0;
}

void func_800A2490(void) {
    D_80106B54 = D_800DDE88;
    D_80106B64 = D_801069CC;
    D_80106B66 = D_80106A30;
    D_80106B68 = D_801069D0;
}

void func_800A24F8(void) {
    D_800DDE88 = D_80106B54;
    D_801069CC = D_80106B64;
    D_80106A30 = D_80106B66;
    D_801069D0 = D_80106B68;
}

void func_800A2560(void) {
    void *temp_v0;

    temp_v0 = (D_801069CC * 0xC) + M2C_FIELD(D_80106AF8, s32 *, 0x1C);
    D_80106A60 = M2C_FIELD(temp_v0, s32 *, 0);
    D_80106A64 = M2C_FIELD(temp_v0, s32 *, 4);
    D_80106A68 = M2C_FIELD(temp_v0, s32 *, 8);
}

void func_800A25B0(void) {
    s32 d;
    s32 s;

    d = D_800DDEC4 - D_800DDECC;
    if (d != 0) {
        s = (d < 0 ? -d : d) >> 3;
        if (s == 0) {
            s = 1;
        }
        if (d < 0) {
            s = -s;
        }
        D_800DDECC += s;
    }
    d = D_800DDEC0 - D_800DDEC8;
    if (d != 0) {
        s = (d < 0 ? -d : d) >> 2;
        if (s == 0) {
            s = 1;
        }
        if (d < 0) {
            s = -s;
        }
        D_800DDEC8 += s;
    }
}

void func_800A2664(void) {
    s32 sp10;

    if (D_80106B50 != 0) {
        if (D_80105398 != 0) {
            D_8010397C = D_80106AFC;
            func_800AB4DC(&sp10, D_80106AFC, 0x167);
            D_80106AFC = sp10;
        }
        if (D_8010537C & 1) {
            D_80106B6C = func_800ACA34((s16)D_800DDE78 * 0x96 / 0x800);
        }
    }
    func_800AB700(D_80106AFC, -0x98, -0x60);
    func_800AB8D8(D_80106B6C, 0x32, -0x60);
}

void func_800A2740(void) {
    if (!(D_8010537C & 0xF)) {
        D_8009A000 = 0xD0;
        D_8009A004 = (s32) (D_800DDE78 << 0x10) >> 0x15;
        func_8002DA7C();
    }
}

static inline void sb2_rot(s16 *m0, u16 *e) {
    u16 a;
    u16 b;

    a = e[0];
    b = e[1];
    m0[2] = a;
    m0[0] = b;
    m0[6] = -a;
    m0[1] = 0;
    m0[3] = 0;
    m0[4] = 0x1000;
    m0[5] = 0;
    m0[7] = 0;
    m0[8] = b;
}

void func_800A2794(s32 arg0) {
    u16 *e;
    u16 *f;
    u8 *r;
    s16 v;
    u16 w;

    r = D_800B85D8 + ((u8 **)D_80106AF8)[2][D_801069CC] * 0x374;
    v = func_800A59E0(&D_80106B44, r) & 0xFFF;
    D_801053B4 = v;
    e = (u16 *)((v << 2) + (u8 *)D_8004BC98);
    sb2_rot((s16 *)&D_801069D8, e);
    w = ((u16 **)D_80106AF8)[6][D_801069CC];
    D_80106A2C = w;
    f = (u16 *)(((w & 0xFFF) << 2) + (u8 *)D_8004BC98);
    sb2_rot((s16 *)D_80106A34, f);
    func_800A5C54((Sb2CamA *)&D_80106B44, (Sb2CamB *)r, (Sb2CamM *)0x1F800000);
    if (arg0 != 0) {
        func_800A627C((SbCamW *)0x1F800000, arg0);
    } else {
        func_800A5F00((SbCamV *)0x1F800000);
    }
}

void func_800A294C(void) {
    s32 *var_a1;
    s32 *var_v1;
    s32 temp_v0_2;
    s32 var_a0;
    void *temp_v0;

    temp_v0 = D_800B83A4 + D_80106A28 * 0x10;
    var_a1 = M2C_FIELD(temp_v0, s32 **, 8);
    M2C_FIELD(temp_v0, s16 *, 0) = 1;
    var_a0 = 0x67FF;
    M2C_FIELD(temp_v0, u16 *, 4) = (u16) D_800B83A6;
    M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) D_80106AFC;
    var_v1 = D_800B83AC;
    do {
        temp_v0_2 = *var_v1;
        var_v1 += 1;
        var_a0 -= 1;
        *var_a1 = temp_v0_2;
        var_a1 += 1;
    } while (var_a0 != -1);
}

void func_800A29BC(void) {
    u8 *p;
    u16 *cnt;
    s32 w;

    if (D_80106A28 != 0 && D_80106B50 != 0) {
        cnt = &D_800B83A6;
        w = (s16)*cnt;
        if (w < 0x1BB0) {
            p = (u8 *)D_800B83AC + w * 15;
            *cnt = w + 1;
            w = D_800DDE88.v[0];
            p[0] = w >> 24;
            p[1] = w >> 16;
            p[2] = w >> 8;
            w = D_800DDE8C;
            p[3] = w >> 24;
            p[4] = w >> 16;
            p[5] = w >> 8;
            w = D_800DDE90;
            p[6] = w >> 24;
            p[7] = w >> 16;
            p[8] = w >> 8;
            w = (s16)(u16)D_800DDEC8;
            p[9] = w >> 8;
            p[10] = w;
            w = (s16)D_800DDEDA;
            p[11] = w >> 8;
            p[12] = w;
            w = (s16)(u16)D_800DDECC;
            p[13] = w >> 8;
            p[14] = w;
        }
    }
}

s32 func_800A2AE8(void) {
    s16 sp10[4];
    Sb2Entry *entry;
    u8 *rec;
    u16 *trig;
    u16 s;
    u16 c;
    u32 sc_u;
    Sb2Sc *sc;
    s16 (*sc40)[3];

    (void)sp10;
    if (D_80106A28 == 0) {
        return;
    }
    entry = (Sb2Entry *)(D_800B83A4 + D_80106A28 * 0x10);
    if (entry->h0 == 0) {
        return;
    }
    sc_u = 0x1F800000;
    {
        gte_reg_a3(idx);
        idx = entry->h2;
        if (D_80106B50 != 0) {
            s32 next;
            gte_use(sc_u);
            next = idx + 1;
            if (next < entry->h4) {
                idx = next;
                entry->h2 = next;
            }
        }
        if (idx < 0 || D_800B83E4 == 0) {
            return;
        }
        sc = (Sb2Sc *)sc_u;
        {
            gte_reg_a0(a0_r);
            s32 p8_r;
            a0_r = sc_u | 0x10;
            gte_use(a0_r);
            rec = (u8 *)(idx * 15);
            gte_copyn(rec, rec);
            p8_r = (s32)entry->p8;
            sc40 = sc->m40;
            rec += p8_r;
            gte_use(sc40);
            gte_use(rec);
            {
                gte_reg_v0(b0);
                gte_reg_v1(b1);
                gte_reg_a1(a1_r);
                b0 = rec[9];
                b1 = rec[10];
                gte_use(b0);
                gte_use(b1);
                a1_r = (s32)sc40;
                gte_use(a1_r);
                sc->y = 0;
                gte_barrier();
                b0 <<= 8;
                b1 |= b0;
                sc->x = b1;
                b0 = rec[13];
                b1 = rec[14];
                sc->z = (b0 << 8) | b1;
                func_8003C21C((void *)a0_r, (void *)a1_r);
            }
        }
    }

    trig = (u16 *)((((rec[11] << 8) | rec[12]) & 0xFFF) * 4 + (u8 *)D_8004BC98);
    s = trig[0];
    c = trig[1];
    sc->m60[0][1] = 0;
    sc->m60[1][0] = 0;
    sc->m60[1][1] = 0x1000;
    sc->m60[1][2] = 0;
    sc->m60[2][1] = 0;
    sc->m60[0][2] = s;
    sc->m60[0][0] = c;
    sc->m60[2][0] = -s;
    sc->m60[2][2] = c;
    func_8003A79C(sc40, (void *)(sc_u | 0x60), sc40);

    {
        gte_reg_a0(fc_a0);
        gte_reg_a1(fc_a1);
        gte_reg_a2(fc_a2);
        fc_a0 = (s32)&D_801069FC;
        fc_a1 = (s32)sc40;
        fc_a2 = fc_a1;
        gte_use(fc_a0);
        gte_use(fc_a1);
        gte_use(fc_a2);
        {
            gte_reg_a3(b0);
            gte_reg_v1(b1);
            gte_reg_v0(b2);
            b0 = rec[0];
            b1 = rec[1];
            b2 = rec[2];
            gte_use(b0);
            gte_use(b1);
            gte_use(b2);
            b0 = (b0 << 24) | (b1 << 16) | (b2 << 8);
            b1 = D_80106A60;
            b2 = (b0 >> 12) - b1;
            sc->t[0] = b2;

            b0 = rec[3];
            b1 = rec[4];
            b2 = rec[5];
            gte_use(b0);
            gte_use(b1);
            gte_use(b2);
            b0 = (b0 << 24) | (b1 << 16) | (b2 << 8);
            b1 = D_80106A64;
            b2 = (b0 >> 12) - b1;
            sc->t[1] = b2;

            b0 = rec[6];
            b1 = rec[7];
            b2 = rec[8];
            gte_use(b0);
            gte_use(b1);
            gte_use(b2);
            b0 = (b0 << 24) | (b1 << 16) | (b2 << 8);
            b1 = D_80106A68;
            b2 = (b0 >> 12) - b1;
            sc->t[2] = b2;
        }
        func_8003A63C((void *)fc_a0, (void *)fc_a1, (void *)fc_a2);
    }

    {
        gte_reg_t0(t_r);
        t_r = D_800B83E4;
        if (t_r < 3) {
            gte_reg_a3(base_r);
            gte_reg_v0(fx_r);
            gte_reg_v1(u1);
            s16 i1;
            u1 = D_80105384;
            gte_barrier();
            base_r = (s32)D_801053B8;
            fx_r = u1 + 1;
            i1 = u1;
            D_80105384 = fx_r;
            fx_r = (s32)&((SbFxRec *)base_r)[i1];
            ((SbFxRec *)fx_r)->m = *(SbBlock32 *)sc->m40;
            {
                gte_reg_a1(idx4);
                gte_reg_v1(hv);
                gte_reg_a0(u2);
                gte_reg_a2(c3);
                idx4 = (t_r - 1) << 2;
                ((SbFxRec *)fx_r)->h20 = 0;
                gte_barrier();
                hv = *(u16 *)((u8 *)D_800B8438 + idx4);
                gte_barrier();
                u2 = D_80105384;
                c3 = 3;
                ((SbFxRec *)fx_r)->w24 = c3;
                ((SbFxRec *)fx_r)->w28 = 0;
                ((SbFxRec *)fx_r)->h22 = hv;
                i1 = u2;
                fx_r = (s32)&((SbFxRec *)base_r)[i1];
                ((SbFxRec *)fx_r)->h20 = 2;
                hv = *(u16 *)((u8 *)&D_800B8438[0].b + idx4);
                u2++;
                D_80105384 = u2;
                ((SbFxRec *)fx_r)->w24 = c3;
                ((SbFxRec *)fx_r)->w28 = 0;
                ((SbFxRec *)fx_r)->h22 = hv;
            }
        } else {
            gte_reg_a0(base_r);
            gte_reg_v0(fx_r);
            gte_reg_v1(u1);
            s16 i1;
            u1 = D_80105384;
            gte_barrier();
            base_r = (s32)D_801053B8;
            fx_r = u1 + 1;
            i1 = u1;
            D_80105384 = fx_r;
            fx_r = (s32)&((SbFxRec *)base_r)[i1];
            ((SbFxRec *)fx_r)->m = *(SbBlock32 *)sc->m40;
            {
                gte_reg_v1(hv);
                gte_reg_a1(u2);
                gte_reg_a2(c3);
                hv = 0x118;
                u2 = D_80105384;
                gte_use(hv);
                gte_use(u2);
                c3 = 3;
                gte_use(c3);
                ((SbFxRec *)fx_r)->h20 = 0;
                ((SbFxRec *)fx_r)->h22 = hv;
                ((SbFxRec *)fx_r)->w24 = c3;
                ((SbFxRec *)fx_r)->w28 = 0;
                gte_barrier();
                i1 = u2;
                fx_r = (s32)&((SbFxRec *)base_r)[i1];
                hv = D_8010537C;
                ((SbFxRec *)fx_r)->h20 = 2;
                hv = *(u16 *)((u8 *)D_800B8440 + (hv & 6));
                u2++;
                D_80105384 = u2;
                ((SbFxRec *)fx_r)->w24 = c3;
                ((SbFxRec *)fx_r)->w28 = 0;
                ((SbFxRec *)fx_r)->h22 = hv;
            }
        }
    }
}

void func_800A2EF0(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp10[4];
    s16 sp18[16];
    u8 *t;
    SbQ *q;

    q = &D_800C824C[arg0];
    gte_barrier();
    D_80106AFC = 0;
    D_8010397C = 0;
    {
        u8 *u8p;
        s32 s1x2;
        gte_reg_a0(idx);

        gte_copy(q, q);
        u8p = q->unk8;
        gte_use(u8p);
        s1x2 = arg1 << 1;
        gte_use(s1x2);
        gte_barrier();
        D_801053A4 = 0;
        D_80105398 = 0;
        D_80106B6C = 0;
        D_80106A5C = 0;
        D_801069F8 = 0;
        D_801069D4 = 0;
        D_801069BC = 0;
        D_80105388 = 0;
        D_80106A28 = 0;
        D_80106B04 = arg0;
        D_80106AF8 = (u8 *)q;
        D_801069CC = arg1;
        gte_barrier();
        idx = u8p[arg1];
        *(Sb2Bytes16 *)&D_800B8384 = D_800B8394;
        gte_barrier();
        {
            gte_reg_v1(qd_r);
            gte_reg_v0(y800);
            qd_r = (s32)D_80106AF8;
            gte_use(qd_r);
            y800 = 0x800;
            gte_use(y800);
            D_80103D04 = 0;
            D_80103D06 = y800;
            D_80103D08 = 0;
            gte_barrier();
            {
                gte_reg_v0(u18_r);
                gte_reg_v1(base_r);
                s32 off;
                u18_r = (s32)((SbQ *)qd_r)->unk18;
                gte_use(u18_r);
                base_r = (s32)D_8004BC98;
                gte_use(base_r);
                off = idx * 0xDD;
                gte_copyn(off, off);
                u18_r = *(s16 *)((u8 *)s1x2 + u18_r);
                off <<= 2;
                u18_r = (s32)&((SbTbl *)base_r)[u18_r & 0xFFF];
                {
                    gte_reg_v1(a_r);
                    gte_reg_a1(b_r);
                    gte_reg_v0(c1000);
                    a_r = ((SbTbl *)u18_r)->a;
                    b_r = ((SbTbl *)u18_r)->b;
                    gte_use(a_r);
                    gte_use(b_r);
                    c1000 = 0x1000;
                    gte_use(c1000);
                    sp18[1] = 0;
                    sp18[3] = 0;
                    sp18[4] = c1000;
                    gte_barrier();
                    t = D_800B85D8 + off;
                    sp18[5] = 0;
                    gte_barrier();
                    sp18[2] = a_r;
                    a_r = -a_r;
                    gte_use(a_r);
                    sp18[0] = b_r;
                    sp18[6] = a_r;
                    sp18[7] = 0;
                    sp18[8] = b_r;
                    gte_barrier();
                }
            }
        }
        {
            gte_reg_a0(a0_r);
            gte_reg_a1(a1_r);
            gte_reg_a2(a2_r);
            s32 v0_sum;
            v0_sum = (*(s16 *)(t + 0xE) + *(s16 *)(t + 0x1E)) >> 1;
            a0_r = (s32)sp18;
            gte_use(a0_r);
            sp10[0] = v0_sum;
            v0_sum = (*(s16 *)(t + 0x22) + *(s16 *)(t + 0x172)) >> 1;
            a1_r = (s32)sp10;
            gte_use(a1_r);
            sp10[1] = v0_sum;
            v0_sum = (*(s16 *)(t + 0x26) + *(s16 *)(t + 0x36)) >> 1;
            a2_r = a1_r;
            gte_use(a2_r);
            gte_barrier();
            sp10[2] = v0_sum;
            ((void (*)(s32, s32, s32))func_8003B2CC)(a0_r, a1_r, a2_r);
        }

        {
            s32 off12 = s1x2 + arg1;
            gte_reg_a0(q2_r);
            gte_reg_a3(x);
            gte_reg_a2(y);
            gte_reg_v1(z);
            gte_use(off12);
            q2_r = (s32)D_80106AF8;
            gte_use(q2_r);
            off12 <<= 2;
            gte_use(off12);
            {
                gte_reg_v0(u1c_r);
                gte_reg_v1(t_v0);
                u1c_r = (s32)((SbQ *)q2_r)->unk1C;
                x = sp10[0];
                gte_copyn(x, x);
                t_v0 = *(s32 *)((u8 *)off12 + u1c_r);
                y = sp10[1];
                x = x + t_v0;
                D_80106A60 = t_v0;
                gte_barrier();
            }
            {
                gte_reg_v0(u1c_r);
                gte_reg_a1(t_v1);
                u1c_r = (s32)((SbQ *)q2_r)->unk1C;
                x <<= 12;
                t_v1 = *(s32 *)((u8 *)off12 + u1c_r + 4);
                z = sp10[2];
                y = y + t_v1;
                D_80106A64 = t_v1;
                gte_barrier();
            }
            {
                gte_reg_v0(u1c_r2);
                gte_reg_a1(t_arg);
                u1c_r2 = (s32)((SbQ *)q2_r)->unk1C;
                y <<= 12;
                off12 = (s32)((u8 *)off12 + u1c_r2);
                gte_copyn(off12, off12);
                u1c_r2 = *(s32 *)(off12 + 8);
                gte_use(u1c_r2);
                t_arg = (s32)t;
                gte_use(t_arg);
                D_800DDE88.v[0] = x;
                x >>= 12;
                D_800DDE8C = y;
                y >>= 12;
                D_800DDE98 = 0;
                D_800DDE9C = 0;
                D_800DDEA0 = 0;
                D_800DDED8 = 0;
                gte_barrier();
                z = z + u1c_r2;
                z <<= 12;
                D_80106A68 = u1c_r2;
                D_800DDE90 = z;
                gte_barrier();
                {
                    gte_reg_v0(u24a);
                    s32 u18 = (s32)((SbQ *)q2_r)->unk18;
                    gte_use(u18);
                    q2_r = (s32)sp10;
                    gte_use(q2_r);
                    u24a = *(u16 *)((u8 *)s1x2 + u18);
                    gte_clob_s2();
                    z >>= 12;
                    D_800DDEDC = 0;
                    D_800DDEC8 = 0;
                    D_800DDEC0 = 0;
                    D_800DDECA = 0;
                    D_800DDEC2 = 0;
                    D_800DDECC = 0;
                    D_800DDEC4 = 0;
                    D_800DDE70 = arg2;
                    D_800DDE78 = 0;
                    sp10[0] = x;
                    D_800DDEDA = u24a;
                    gte_barrier();
                    sp10[1] = y;
                    sp10[2] = z;
                    D_801069D0 = ((s32 (*)(s32, s32))func_800A4B78)(q2_r, t_arg);
                }
            }
            func_800ACB2C();
            func_800B3B14();
            func_800B3BB4();
            func_800A80C4();
            func_800AB494();
            D_800B83B6 = -1;
            D_800B83C6 = -1;
            D_800B83D6 = -1;
            D_800B83A6 = 0;
            D_800B83A8 = 0;
            D_801053B4 = 0;
            D_80106A2C = 0;
            D_800E1948 = 0;
            D_80103954 = 0;
            D_800C828E = D_80106AF4[0] < 0x46;
            D_800C82CE = D_80106AF5 < 0x46;
        }
    }
}

static inline s32 SbStep2E(SbScratch_A32C8 *p) {
    u16 old = p->f2E;
    u16 dec;
    gte_clob_v1();
    dec = old - 1;
    gte_clob_a0();
    p->f2E = dec;
    return (s16)old;
}

void func_800A32C8(s32 arg0, s32 arg1) {
    SbScratch_A32C8 *p;
    s16 var_t2;
    s16 var_t4;
    s16 idx;
    u16 n;
    u16 m;

    p = (SbScratch_A32C8 *)0x1F800000;
    p->f28 = 0;
    p->f0 = ((u8)D_801053A4) & ((u8)D_80103984);
    p->m84 = D_801069FC;
    n = D_801069CC;
    m = D_80106B04;
    p->f2E = arg1;
    p->f36 = 0;
    var_t4 = n - arg0;
    var_t2 = m;
    p->f32 = var_t2;
    p->f34 = n;
    p->f39C = D_80105380;
    p->f3A0 = D_8010538C;
    p->f18 = D_80106A60;
    p->f1C = D_80106A64;
    p->f20 = D_80106A68;
    var_t4 = var_t4;
    if (var_t4 < 0) {
        idx = D_80106AF8[3];
        if (idx == 0xFF) {
            var_t4 = 0;
        } else {
            var_t4 = var_t4 + ((SbQ_A32C8 *)D_800C824C)[idx].f0;
            if (var_t4 < 0) {
                var_t4 = 0;
            }
            var_t2 = idx;
        }
    }
    p->f24 = var_t4;
    p->f26 = var_t2;
    p->f38 = &((SbQ_A32C8 *)D_800C824C)[var_t2];
    p->f40 = p->f38->unk1C + (p->f24 * 12);
    func_800A370C((SbObjM *)p);
    func_800A4180((SbMesh *)p);
    while (1) {
        u16 c;
        func_800A3AE4((SbMeshA3 *)p);
        func_800A3674(p);
        p->f3 = 0;
        if (SbStep2E(p) > 0) {
            gte_clob_v0();
            do {
                if (*(s16 *)p->f3C == 3) {
                    p->f26 = p->f38->f4;
                    p->f28 = p->f38->f5;
                    p->f24 = 0;
                    p->f38 = &((SbQ_A32C8 *)D_800C824C)[p->f26];
                    p->f40 = (*(SbQ_A32C8 * volatile *)&p->f38)->unk1C;
                    p->f30 = --p->f2E;
                    p->f2 = 1;
                } else {
                    p->f24++;
                    if (p->f24 >= p->f38->f0) {
                        break;
                    }
                    p->f2 = 0;
                    p->f40 += 0xC;
                }
                func_800A370C((SbObjM *)p);
                if (p->f2 != 0) {
                    func_800A39AC((SbMesh *)p, (s32 *)p->f268, (s32 *)p->f368, (s32 *)p->f168);
                } else {
                    func_800A39AC((SbMesh *)p, (s32 *)p->f244, (s32 *)p->f344, (s32 *)p->f14C);
                }
                func_800A3AE4((SbMeshA3 *)p);
                func_800A3674(p);
            } while (p->f2E-- > 0);
        }
        c = p->f28;
        if (c == 0) {
            break;
        }
        p->f26 = c;
        p->f38 = &((SbQ_A32C8 *)D_800C824C)[*(volatile s16 *)&p->f26];
        p->f28 = 0;
        p->f24 = 0;
        p->f40 = p->f38->unk1C;
        p->f2E = p->f30;
        func_800A370C((SbObjM *)p);
        if (func_800A39AC((SbMesh *)p, (s32 *)((s32)p | 0x280), (s32 *)((s32)p | 0x380), (s32 *)((s32)p | 0x180)) != 0) {
            break;
        }
    }
    D_8010538C = p->f3A0;
    func_800A4494((SbFxSrc *)p);
    func_800A47D0(p);
    func_800B3BEC((void *)p);
}

void func_800A3674(void *arg0) {
    SbFF784 *p;

    p = &D_80103994[M2C_FIELD(arg0, s16 *, 0x36)];
    p->unk0 = M2C_FIELD(arg0, u16 *, 0x26);
    p->unk2 = M2C_FIELD(arg0, u16 *, 0x24);
    p->unk8 = M2C_FIELD(arg0, s32 *, 0x3C);
    p->unkC = M2C_FIELD(arg0, SbBlock32 *, 0x44);
    M2C_FIELD(arg0, s16 *, 0x36) += 1;
}

void func_800A370C(SbObjM *arg0) {
    SbTbl *t;
    s16 *m;
    s16 *r;
    s32 a;
    s32 b;
    s32 x;

    x = arg0->f38->unk18[arg0->f24];
    t = &D_8004BC98[x & 0xFFF];
    a = t->a;
    b = t->b;
    arg0->m64[4] = 0x1000;
    arg0->m64[1] = 0;
    arg0->m64[3] = 0;
    arg0->m64[5] = 0;
    arg0->m64[7] = 0;
    arg0->m64[2] = a;
    arg0->m64[0] = b;
    arg0->m64[6] = -a;
    arg0->m64[8] = b;
    arg0->f78 = arg0->f40[0] - arg0->f18;
    arg0->f7C = arg0->f40[1] - arg0->f1C;
    arg0->f80 = arg0->f40[2] - arg0->f20;
    r = arg0->m64;
    gte_SetRotMatrix(arg0->m84);
    gte_ldmcol_m(r);
    gte_mvmva(1, 0, 3, 3, 0);
    m = arg0->m44;
    gte_stir3h_m(m);
    gte_ldmcol_m(&arg0->m64[1]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m44[1]);
    gte_ldmcol_m(&arg0->m64[2]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m44[2]);
    gte_SetTransMatrix_m(arg0->m84);
    gte_ldv0w_m(&arg0->f78);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m(&arg0->m44[0xA]);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix_m(m);
    arg0->f3C = D_800B85D8 + arg0->f38->unk8[arg0->f24] * 0x374;
}

s32 func_800A39AC(SbMesh *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 *p;
    s32 *q;
    s32 *r;
    s32 *v;
    s32 *s;
    s32 i;

    p = (s32 *)arg0->xy;
    q = (s32 *)arg0->z;
    r = (s32 *)arg0->col;
    for (i = 6; i != -1; i--) {
        *p++ = *arg1++;
        *q++ = *arg2++;
        *r++ = *arg3++;
    }
    v = (s32 *)((u8 *)*(s32 *)((u8 *)arg0 + 0x3C) + 0x40);
    for (i = 0x2A; i > 0;) {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, p + 1, p + 2);
        gte_stsz3_m(q);
        i -= 3;
        v += 6;
        p += 3;
        q += 3;
    }
    s = (s32 *)((u8 *)*(s32 *)((u8 *)arg0 + 0x3C) + 0x1AC);
    for (i = 0x29; i != -1; i--) {
        *r++ = *s++;
    }
    if (*(s16 *)*(s32 *)((u8 *)arg0 + 0x3C) == 3) {
        func_800A4338(arg0);
    }
    return 0;
}

static inline void link_prim(SbMeshA3 *arg0, s32 otz, s32 *prim) {
    ((SbPTag *)prim)->addr = ((SbPTag *)&arg0->ot[otz])->addr;
    ((SbPTag *)&arg0->ot[otz])->addr = (u32)prim;
}

void func_800A3AE4(SbMeshA3 *arg0) {
    if (arg0->f0 == 0) {
        s32 col_cnt = 0x47;
        if (arg0->f350 < 0x1000U) {
            s32 *prim = arg0->prim;
            u32 *tri = (u32 *)(arg0->f3C + 0x254);
            do {
                u32 t = *tri++;
                s32 i1 = t >> 8;
                s32 i2 = t >> 16;
                t &= 0xFF;
                i1 &= 0xFF;
                i2 &= 0xFF;
                gte_mv12(arg0->xy[t]);
                gte_mv13(arg0->xy[i1]);
                gte_mv14(arg0->xy[i2]);
                gte_ldsxy3_k();
                gte_nclip();
                gte_stopz_m(&arg0->cross);
                if (arg0->cross >= 0) {
                    u32 max_z = arg0->z[t];
                    s32 otz;
                    if (max_z < arg0->z[i1]) {
                        max_z = arg0->z[i1];
                    }
                    if (max_z < arg0->z[i2]) {
                        max_z = arg0->z[i2];
                    }
                    otz = (s32)max_z >> 2;
                    if ((u32)(otz - 1) < 0xFFFU) {
                        *prim = 0x06000000;
                        prim[1] = arg0->col[t];
                        prim[2] = arg0->xy[t];
                        prim[3] = arg0->col[i1];
                        prim[4] = arg0->xy[i1];
                        prim[5] = arg0->col[i2];
                        prim[6] = arg0->xy[i2];
                        link_prim(arg0, otz, prim);
                        prim += 7;
                    }
                }
                col_cnt--;
            } while (col_cnt != -1);
            arg0->prim = prim;
            return;
        }
        {
            s32 *prim = arg0->prim;
            s32 i = 0;
            s32 j = 0;
            do {
                s32 i1 = i + 1;
                s32 i2 = i + 7;
                s32 i3 = i + 8;
                gte_mv12(arg0->xy[i]);
                gte_mv13(arg0->xy[i1]);
                gte_mv14(arg0->xy[i2]);
                gte_ldsxy3_k();
                gte_nclip();
                gte_stopz_m(&arg0->cross);
                if (arg0->cross >= 0) {
                    u32 max_z = arg0->z[i];
                    s32 otz;
                    if (max_z < arg0->z[i1]) {
                        max_z = arg0->z[i1];
                    }
                    if (max_z < arg0->z[i2]) {
                        max_z = arg0->z[i2];
                    }
                    if (max_z < arg0->z[i3]) {
                        max_z = arg0->z[i3];
                    }
                    otz = (s32)max_z >> 2;
                    if ((u32)(otz - 1) < 0xFFFU) {
                        *prim = 0x08000000;
                        prim[1] = arg0->col[i] | 0x08000000;
                        prim[2] = arg0->xy[i];
                        prim[3] = arg0->col[i1];
                        prim[4] = arg0->xy[i1];
                        prim[5] = arg0->col[i2];
                        prim[6] = arg0->xy[i2];
                        prim[7] = arg0->col[i3];
                        prim[8] = arg0->xy[i3];
                        link_prim(arg0, otz, prim);
                        prim += 9;
                    }
                }
                j++;
                i++;
                if (j >= 6) {
                    j = 0;
                    i++;
                }
            } while (i < 0x29);
            arg0->prim = prim;
            return;
        }
    }
    {
        s32 i = 0;
        s32 *prim;
        arg0->f4 = 0;
        arg0->fC[0] = D_800B8448[arg0->f26 * 2];
        prim = arg0->prim;
        arg0->fC[1] = D_800B844C[arg0->f26 * 2];
        do {
            arg0->f4 += 1;
            if ((s16)arg0->f4 >= 7) {
                arg0->f4 = 0;
            } else {
                s32 i1 = i + 1;
                s32 i2 = i + 7;
                s32 i3 = i + 8;
                u32 max_z = arg0->z[i];
                if (max_z < arg0->z[i1]) {
                    max_z = arg0->z[i1];
                }
                if (max_z < arg0->z[i2]) {
                    max_z = arg0->z[i2];
                }
                if (max_z < arg0->z[i3]) {
                    max_z = arg0->z[i3];
                }
                max_z = (s32)max_z >> 2;
                if ((u32)(max_z - 1) < 0xFFFU) {
                    gte_mv12(arg0->xy[i]);
                    gte_mv13(arg0->xy[i1]);
                    gte_mv14(arg0->xy[i2]);
                    gte_ldsxy3_k();
                    gte_nclip();
                    gte_stopz_m(&arg0->cross);
                    gte_clob_t7();
                    if (arg0->cross > 0) {
                        *prim = 0x04000000;
                        prim[1] = arg0->fC[i & 1];
                        prim[2] = arg0->xy[i];
                        prim[3] = arg0->xy[i1];
                        prim[4] = arg0->xy[i2];
                        link_prim(arg0, max_z, prim);
                        prim += 5;
                    }
                    gte_mv12(arg0->xy[i1]);
                    gte_mv13(arg0->xy[i3]);
                    gte_mv14(arg0->xy[i2]);
                    gte_ldsxy3_k();
                    gte_nclip();
                    gte_stopz_m(&arg0->cross);
                    if (arg0->cross > 0) {
                        *prim = 0x04000000;
                        prim[1] = arg0->fC[i & 1];
                        prim[2] = arg0->xy[i1];
                        prim[3] = arg0->xy[i3];
                        prim[4] = arg0->xy[i2];
                        link_prim(arg0, max_z, prim);
                        prim += 5;
                    }
                }
            }
            i++;
        } while (i < 0x2A);
        arg0->prim = prim;
    }
}

void func_800A4180(SbMesh *arg0) {
    s32 *p;
    s32 *q;
    s32 *r;
    s32 *v;
    s32 *s;
    SbQ *h;
    s32 i;
    s32 k;
    s32 n;
    u8 idx;

    p = (s32 *)arg0->xy;
    q = (s32 *)arg0->z;
    v = (s32 *)(((SbMeshH *)arg0)->f3C + 8);
    n = 0x31;
    do {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, p + 1, p + 2);
        gte_stsz3_m(q);
        n -= 3;
        v += 6;
        p += 3;
        q += 3;
    } while (n > 0);
    i = ((SbMeshH *)arg0)->f24 - 1;
    if (i < 0) {
        idx = ((u8 *)((SbMeshH *)arg0)->f38)[3];
        if (idx == 0xFF) {
            s = (s32 *)(((SbMeshH *)arg0)->f3C + 0x190);
        } else {
            h = &D_800C824C[idx];
            idx = h->unk8[*(s16 *)h - 1];
            s = (s32 *)(D_800B8810 + idx * 0x374);
        }
    } else {
        idx = ((SbMeshH *)arg0)->f38->unk8[i];
        s = (s32 *)(D_800B8810 + idx * 0x374);
    }
    r = (s32 *)arg0->col;
    for (k = 6; k != -1; k--) {
        *r++ = *s++;
    }
    s = (s32 *)(((SbMeshH *)arg0)->f3C + 0x1AC);
    for (k = 0x29; k != -1; k--) {
        *r++ = *s++;
    }
    if (*(s16 *)((SbMeshH *)arg0)->f3C == 3) {
        func_800A4338(arg0);
    }
}

void func_800A4338(SbMesh *p) {
    s32 i;
    s32 k;
    u32 z0;
    u32 z1;
    s32 a;
    s32 b;
    u32 ca;
    u32 cb;
    SbCol c;
    u32 n0;
    u32 n1;
    u32 n2;
    u32 n3;
    SbXY t;

    i = 0;
    for (k = 0x2A; k < 0x30; k++) {
        a = *(volatile s32 *)&p->xy[k];
        b = *(volatile s32 *)&p->xy[k + 1];
        t.x = ((s16)a + (s16)b) >> 1;
        t.y = ((a >> 16) + (b >> 16)) >> 1;
        *(s32 *)&p->xy2[i] = a;
        p->xy2[i + 1] = t;
        z0 = p->z[k];
        z1 = p->z[k + 1];
        p->z2[i] = z0;
        p->z2[i + 1] = (z0 + z1) >> 1;
        ca = *(u32 *)&p->col[k];
        cb = *(u32 *)&p->col[k + 1];
        c.r = (ca & 0xFF) + (cb & 0xFF) >> 1;
        n0 = ca >> 8;
        n1 = cb >> 8;
        c.g = ((u8)n0 + (u8)n1) >> 1;
        n2 = ca >> 16;
        n3 = cb >> 16;
        c.b = ((u8)n2 + (u8)n3) >> 1;
        c.cd = ca >> 24;
        *(u32 *)&p->col2[i] = ca;
        p->col2[i + 1] = c;
        i += 2;
    }
    p->xy2[i] = p->xy[k];
    p->z2[i] = p->z[k];
    p->col2[i] = p->col[k];
}

void func_800A4494(SbFxSrc *arg0) {
    SbFF784 *e;
    SbFxRec *rb;
    s16 *idx;
    s16 *ib;
    s16 i;
    s32 n;
    s32 k;
    u32 flags;
    u16 *v;

    e = D_80103994;
    n = arg0->f36;
    n--;
    while (n != -1) {
        rb = D_801053B8;
        ib = D_800B8480;
        arg0->m44 = e->unkC;
        flags = D_800C8260[(s16)e->unk0].unk0[(s16)e->unk2];
        if (flags != 0) {
            i = D_80105384++;
            rb[i].m = arg0->m44;
            rb[i].h20 = 0;
            rb[i].h22 = flags & 0xFF;
            flags >>= 8;
            rb[i].w24 = 0;
            rb[i].w28 = 0;
            while (flags != 0) {
                i = D_80105384++;
                rb[i].h20 = 2;
                rb[i].h22 = flags & 0xFF;
                flags >>= 8;
                rb[i].w24 = 0;
                rb[i].w28 = 0;
            }
        } else {
            arg0->v78 = arg0->m44.v[5];
            arg0->v7C = arg0->m44.v[6];
            arg0->v80 = arg0->m44.v[7];
            k = 0;
            idx = ib;
            do {
                v = ((SbVtxTab *)e->unk8)->v[*idx];
                arg0->v3A4[0] = v[0];
                arg0->v3A4[1] = v[1];
                arg0->v3A4[2] = v[2];
                gte_SetRotMatrix(&arg0->m44);
                gte_ldv0(arg0->v3A4);
                gte_mvmva(1, 0, 0, 3, 0);
                gte_stlvnl(&arg0->m44.v[5]);
                k++;
                arg0->m44.v[5] += arg0->v78;
                arg0->m44.v[6] += arg0->v7C;
                arg0->m44.v[7] += arg0->v80;
                i = D_80105384++;
                rb[i].m = arg0->m44;
                rb[i].h20 = 0;
                rb[i].h22 = 0xAF;
                rb[i].w24 = 2;
                rb[i].w28 = 0;
                idx++;
            } while (k < 6);
        }
        e++;
        n--;
    }
}

void func_800A47D0(void *arg0) {
    SbFF784 *p;
    s16 n;

    p = D_80103994;
    n = M2C_FIELD(arg0, u16 *, 0x36);
    while (--n != -1) {
        ((void (*)(s32))func_800B3B44)(D_800B835C[(s16)p->unk0] + (s16)p->unk2);
        p++;
    }
}

void func_800A4870(s32 *arg0, s32 *arg1) {
    Sb2ScrDa *p;
    s16 temp_v0_2;
    s32 m;
    s32 x;
    s32 y;
    s32 var_a0;
    s32 var_a2;
    u16 temp_v0;
    u8 temp_a1;
    s16 *temp_a3;
    s16 *var_v1;
    s16 *var_v1_2;

    p = (Sb2ScrDa *)0x1F800000;
    p->unk8 = 0;
    p->unk0 = D_80106B04;
    p->unk2 = D_801069CC;
    p->unk10 = D_80106AF8;
    p->unk40 = arg0[0] >> 12;
    p->unk48 = arg0[2] >> 12;
    p->unk50 = arg1[0] >> 12;
    p->unk58 = arg1[2] >> 12;
    func_800A4A78((SbObjA *)p, (s16)D_801069CC);
    var_a2 = 0;
    temp_a3 = p->unk3C + 4;
    var_v1 = temp_a3;
    x = p->unk34;
loop_1:
    var_a0 = 0;
    if (x >= var_v1[3]) {
        var_a2 += 1;
        var_v1 += 4;
        if (var_a2 < 3) {
            goto loop_1;
        }
    }
    var_v1_2 = temp_a3;
    y = (s16)p->unk38;
loop_4:
    if (var_v1_2[0xF] >= y) {
        var_a0 += 1;
        var_v1_2 += 4;
        if (var_a0 < 3) {
            goto loop_4;
        }
    }
    m = *p->unk3C * 0x10;
    temp_a1 = D_800B848C[var_a0 * 4 + var_a2 + m];
    do {
        temp_v0 = D_800B84CC[temp_a1](p, temp_a1, var_a2, temp_a3);
        p->unk6 = temp_v0;
        if ((temp_v0 << 0x10) != 0) {
            temp_v0_2 = p->unk8 + 1;
            p->unk8 = temp_v0_2;
            if (temp_v0_2 < 4) {
                *(Sb2Vec4 *)arg0 = *(Sb2Vec4 *)arg1;
                ((void (*)())func_800A56B8)(p, arg0, arg1);
                return;
            }
        }
    } while (0);
    D_80106B44 = p->unk34;
    D_80106B48 = p->unk38;
}

void func_800A4A78(SbObjA *p, s16 i) {
    SbTbl *e;
    SbRec12 *r;
    u16 a;
    s32 b;

    p->unk3C = D_800B85D8 + p->unk10->unk8[i] * 0x374;
    e = (SbTbl *)(((-p->unk10->unk18[i] & 0xFFF) << 2) + (u8 *)D_8004BC98);
    a = e->a;
    b = e->b;
    p->unk1C = 0x1000;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk20 = -a;
    p->unk24 = b;
    r = &p->unk10->unk1C[i];
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, &p->unk34, &p->unk34, b);
}

s32 func_800A4B78(void *arg0, s32 arg1, void *arg2) {
    SbSV8 *a0 = arg0;
    SbWorld *a1 = (SbWorld *)arg1;
    SbHit *a2 = arg2;
    s32 i;
    s32 lim;
    s32 p;
    s32 p0;
    s32 p1;
    s32 p2;
    s32 d;
    SbSV8 *v;

    gte_clob_t0123_89();
    gte_clob_t123_89();
    lim = ((SbWorldL *)a1)->lim;
    p = ((u16)a0->vx << 16) | (u16)a0->vz;
    for (i = 0x47; i != -1; i--) {
        do {
            gte_use(lim);
            gte_use(lim);
            gte_use(lim);
            gte_use(lim);
            gte_use(i);
            gte_use(p);
        } while (0);
        gte_use(i);
        d = a1->v[a1->tri[i].b[0]].vx - a0->vx;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[0]].vz - a0->vz;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[1]].vx - a0->vx;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        d = a1->v[a1->tri[i].b[1]].vz - a0->vz;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[2]].vx - a0->vx;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        d = a1->v[a1->tri[i].b[2]].vz - a0->vz;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        a2->idx = a1->tri[i];
        v = &a1->v[a2->idx.b[0]];
        p0 = (v->vx << 16) | (u16)v->vz;
        v = &a1->v[a2->idx.b[2]];
        p2 = (v->vx << 16) | (u16)v->vz;
        gte_ldsxy3_rk(p, p2, p0);
        gte_nclip();
        do {
            gte_stopz_m(&a2->cross);
        } while (0);
        if (a2->cross < 0) {
            continue;
        }
        v = &a1->v[a2->idx.b[1]];
        p1 = (v->vx << 16) | (u16)v->vz;
        gte_ldsxy3_rk(p, p0, p1);
        gte_nclip();
        gte_stopz_m(&a2->cross);
        if (a2->cross < 0) {
            continue;
        }
        gte_ldsxy3_rk(p, p1, p2);
        gte_nclip();
        gte_stopz_m(&a2->cross);
        if (a2->cross >= 0) {
            break;
        }
    }
    return i;
}

s32 func_800A4DF8(u8 *arg0) {
    s32 r;

    r = func_800A4B78(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        return 1;
    }
    D_801069D0 = r;
    D_80106B4C = arg0[0x63];
    return 0;
}

s32 func_800A4E60(Sb2ObjDa *p) {
    SbTbl *e;
    SbRec12 *r;
    s16 *q;
    u16 a;
    s32 b;
    s32 res;
    s16 i;

    i = p->unk2 + 1;
    p->unk2 = i;
    if (i >= p->unk10->unk0) {
        return 2;
    }
    p->unk3C = (SbRecC *)(D_800B85D8 + p->unk10->unk8[i] * 0x374);
    e = &D_8004BC98[-p->unk10->unk18[i] & 0xFFF];
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk14 = b;
    p->unk18 = a;
    p->unk1C = 0x1000;
    p->unk20 = -a;
    p->unk24 = b;
    r = &p->unk10->unk1C[i];
    q = &p->unk34;
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, q, q, i);
    if (p->unk38 > 0) {
        p->unk38 = 0;
    }
    res = func_800A4B78(q, (s32)p->unk3C, p);
    p->unk4 = res;
    if ((s16)res < 0) {
        return 1;
    }
    D_801069CC = p->unk2;
    D_801069D0 = p->unk4;
    D_80106B4C = p->unk63;
    return 0;
}

s32 func_800A4FF8(SbObjD *p) {
    SbTbl *e;
    SbRec12 *r;
    SbRec12 *r2;
    s16 *q;
    SbQ *h;
    s16 i;
    s16 a;
    s16 b;
    s16 a2;
    s16 b2;
    s32 res;
    u8 idx;

    i = (s16)p->unk2 - 1;
    p->unk2 = i;
    if (i < 0) {
        h = p->unk10;
        if (h->pad0[3] == 0xFF) {
            goto ret1;
        }
        idx = h->pad0[3];
        p->unk0 = idx;
        p->unk10 = &D_800C824C[idx];
        i = *(s16 *)p->unk10 - 1;
        p->unk2 = i;
        p->unk3C = (SbRecC *)(D_800B85D8 + p->unk10->unk8[i] * 0x374);
        e = &D_8004BC98[-p->unk10->unk18[i] & 0xFFF];
        a = e->a;
        b = e->b;
        p->unk16 = 0;
        p->unk1C = 0x1000;
        p->unk1A = 0;
        p->unk1E = 0;
        p->unk22 = 0;
        p->unk18 = a;
        p->unk14 = b;
        a = -a;
        p->unk20 = a;
        p->unk24 = b;
        r = &p->unk10->unk1C[i];
        p->unk34 = p->unk40 - r->unk0;
        p->unk38 = p->unk48 - r->unk8;
        func_8003B2CC(&p->unk14, &p->unk34, &p->unk34);
        res = func_800A4B78(&p->unk34, (s32)p->unk3C, p);
        p->unk4 = res;
        if ((s16)res < 0) {
            return 1;
        }
        D_80106B04 = p->unk0;
        D_80106AF8 = p->unk10->pad0;
    } else {
        p->unk3C = (SbRecC *)(D_800B85D8 + p->unk10->unk8[i] * 0x374);
        e = &D_8004BC98[-p->unk10->unk18[i] & 0xFFF];
        a2 = e->a;
        b2 = e->b;
        p->unk16 = 0;
        p->unk1C = 0x1000;
        p->unk1A = 0;
        p->unk1E = 0;
        p->unk22 = 0;
        p->unk18 = a2;
        p->unk14 = b2;
        a2 = -a2;
        p->unk20 = a2;
        p->unk24 = b2;
        r2 = &p->unk10->unk1C[i];
        p->unk34 = p->unk40 - r2->unk0;
        p->unk38 = p->unk48 - r2->unk8;
        func_8003B2CC(&p->unk14, &p->unk34, &p->unk34);
        res = func_800A4B78(&p->unk34, (s32)p->unk3C, p);
        p->unk4 = res;
        if ((s16)res < 0) {
        ret1:
            return 1;
        }
    }
    D_801069CC = p->unk2;
    D_801069D0 = p->unk4;
    D_80106B4C = p->unk63;
    return 0;
}

s32 func_800A52E4(u8 *arg0) {
    s32 r;

    r = func_800A4B78(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        return func_800A4E60(arg0);
    }
    D_801069D0 = r;
    D_80106B4C = arg0[0x63];
    return 0;
}

s32 func_800A5350(Sb2Act *p) {
    Sb2Cmd *c;

    c = p->unk10;
    if (D_800C824E[c->unk4 << 5] != 0) {
        return 3;
    }
    p->unk0 = c->unk4;
    return func_800A53A0();
}

s32 func_800A53A0(arg0) {
    SbObjD *p;
    SbTbl *e;
    SbRec12 *r;
    s16 *q;
    u16 a;
    s32 b;
    s32 res;

    p = (SbObjD *)arg0;
    p->unk10 = &D_800C824C[(s16)p->unk0];
    p->unk2 = 0;
    p->unk3C = (SbRecC *)(D_800B85D8 + *p->unk10->unk8 * 0x374);
    q = &p->unk34;
    e = (SbTbl *)(((-*p->unk10->unk18 & 0xFFF) << 2) + (u8 *)D_8004BC98);
    a = e->a;
    b = e->b;
    p->unk1C = 0x1000;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk20 = -a;
    p->unk24 = b;
    r = p->unk10->unk1C;
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, q, q);
    res = func_800A4B78(q, (s32)p->unk3C, p);
    p->unk4 = res;
    if ((s16)res < 0) {
        return 1;
    }
    D_80106B04 = p->unk0;
    D_801069CC = p->unk2;
    D_801069D0 = p->unk4;
    D_80106AF8 = (u8 *)p->unk10;
    D_80106B4C = p->unk63;
    return 0;
}

s32 func_800A5520(Sb2Act *p) {
    Sb2Cmd *c;

    c = p->unk10;
    if (D_800C824E[c->unk5 << 5] != 0) {
        return 4;
    }
    p->unk0 = c->unk5;
    return func_800A53A0();
}

s32 func_800A5570(u8 *arg0) {
    s32 r;
    Sb2Cmd *c;

    r = func_800A4B78(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        c = *(Sb2Cmd **)(arg0 + 0x10);
        if (D_800C824E[c->unk4 << 5] != 0) {
            return 3;
        }
        *(s16 *)arg0 = c->unk4;
        return func_800A53A0(arg0);
    }
    D_801069D0 = r;
    D_80106B4C = arg0[0x63];
    return 0;
}

s32 func_800A5610(u8 *arg0) {
    s32 r;
    Sb2Cmd *c;

    r = func_800A4B78(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        c = *(Sb2Cmd **)(arg0 + 0x10);
        if (D_800C824E[c->unk5 << 5] != 0) {
            return 4;
        }
        *(s16 *)arg0 = c->unk5;
        return func_800A53A0(arg0);
    }
    D_801069D0 = r;
    D_80106B4C = arg0[0x63];
    return 0;
}

s32 func_800A56B0(void) {
    return 1;
}

void func_800A56B8(void) {
    s32 a;

    if (((u8)D_800DDE70 == 2) || ((s16)D_800DDE78 < 0x80)) {
        D_800DDE98 = 0;
        D_800DDEA0 = 0;
        return;
    }
    a = func_800A5744();
    if (a >= 0x801) {
        a = 0x1000 - a;
    }
    func_800AA188((u8 *)&D_800DDE70 - 0xC, a);
}

s32 func_800A5744(arg0) {
    Sb2ObjDb *p;
    SbTbl *e;
    s16 *v;
    u16 a;
    u16 b;
    s32 ang;
    s32 r;

    p = (Sb2ObjDb *)arg0;
    p->unk10 = (Sb2QDa *)D_80106AF8;
    p->unk2 = D_801069CC;
    *(SbRecC **)((u8 *)p + 0x3C) = (SbRecC *)(D_800B85D8 + p->unk10->unk8[(s16)p->unk2] * 0x374);
    ang = func_8003CC1C(D_800DDE98, D_800DDEA0) & 0xFFF;
    if (p->unk6 == 1) {
        v = &(*(SbRecC **)((u8 *)p + 0x3C))->e[(s16)(D_801069D0 / 6)].x;
        r = *v + p->unk10->unk18[(s16)p->unk2] + 0x800;
    } else if (p->unk6 > 0) {
        if (p->unk6 < 5) {
            r = D_801053B4 + 0x400;
        }
    }
    r = ((0x800 - (ang - (r & 0x7FF))) * 2) & 0xFFF;
    e = &D_8004BC98[r];
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1C = 0x1000;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk24 = b;
    p->unk20 = -a;
    func_8003AB84((s32)&p->unk14, &D_800DDE98, &D_800DDE98);
    return r;
}

s32 func_800A58F0(SbPt3 *p, SbPt3 *a, SbPt3 *b, SbPt3 *c) {
    s16 y1;
    s16 z1;
    s32 nx;
    s32 ny;
    s32 nz;
    s32 x1;
    s32 t1;
    s32 t2;

    y1 = a->y;
    z1 = a->z;
    nx = (y1 - b->y) * (z1 - c->z) - (y1 - c->y) * (z1 - b->z);
    x1 = a->x;
    t1 = nx * (x1 - p->x);
    ny = (z1 - b->z) * (x1 - c->x) - (z1 - c->z) * (x1 - b->x);
    nz = (x1 - b->x) * (y1 - c->y) - (x1 - c->x) * (y1 - b->y);
    t2 = nz * (z1 - p->z);
    if (ny != 0) {
        ny = (t1 + t2) / ny;
    }
    return ny + y1;
}

s16 func_800A59E0(void *arg0, void *arg1) {
    s16 d;

    d = M2C_FIELD(arg1, s16 *, 4);
    if (d > 0) {
        D_80106B00 = -func_8003CC1C(M2C_FIELD(arg0, s16 *, 4), d + M2C_FIELD(arg0, s16 *, 0));
    } else if (d < 0) {
        D_80106B00 = func_8003CC1C(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg1, s16 *, 0x38) - M2C_FIELD(arg0, s16 *, 0) - d);
    } else {
        D_80106B00 = 0;
    }
    return M2C_FIELD(D_80106AF8, s16 **, 0x18)[D_801069CC] + D_80106B00;
}

void func_800A5A9C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = func_8003CC1C((s32) -M2C_FIELD(arg0, s16 *, 4), (s32) M2C_FIELD(arg0, s16 *, 2));
    M2C_FIELD(arg1, s16 *, 2) = 0;
    M2C_FIELD(arg1, s16 *, 4) = func_8003CC1C((s32) M2C_FIELD(arg0, s16 *, 0), (s32) M2C_FIELD(arg0, s16 *, 2));
}

void func_800A5AF8(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *base;
    u8 *idx;
    u8 *tbl;
    SbVtx8 *a;
    SbVtx8 *b;
    SbVtx8 *c;
    s32 rec;
    s32 ax, ay, az;
    s32 bx, by, bz;
    s32 cx, cy, cz;

    if (arg1 >= 0) {
        rec = M2C_FIELD(D_80106AF8, u8 **, 8)[arg0] * 0x374;
        base = rec + D_800B882C;
        idx = base + arg1 * 4;
        tbl = rec + (D_800B882C - 0x24C);
        a = (SbVtx8 *)(tbl + idx[0] * 8);
        b = (SbVtx8 *)(tbl + idx[1] * 8);
        c = (SbVtx8 *)(tbl + idx[2] * 8);
        by = b->y;
        bz = b->z;
        az = a->z;
        cy = c->y;
        ay = a->y;
        cz = c->z;
        bx = b->x;
        cx = c->x;
        ax = a->x;
        M2C_FIELD(arg3, s16 *, 0x10) = ((bz - az) * (cy - by) - (by - ay) * (cz - bz)) >> 3;
        M2C_FIELD(arg3, s16 *, 0x12) = ((bz - az) * (cx - bx) - (bx - ax) * (cz - bz)) >> 3;
        M2C_FIELD(arg3, s16 *, 0x14) = ((by - ay) * (cx - bx) - (bx - ax) * (cy - by)) >> 3;
        func_8003B2CC(D_80106A34, (u8 *)arg3 + 0x10, arg2);
    }
}

void func_800A5C54(Sb2CamA *arg0, Sb2CamB *arg1, Sb2CamM *arg2) {
    SbTbl *e;
    u8 *rec;
    s32 t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 s;
    s32 r;
    s16 *p;
    u16 x;
    u16 y;

    s = arg1->unk4;
    t = *(s32 *)(M2C_FIELD(D_80106AF8, u8 **, 0x1C) + D_801069CC * 12 + 4);
    rec = D_800B85E0 + M2C_FIELD(D_80106AF8, u8 **, 8)[D_801069CC] * 0x374;
    a = ((t + (t + *(s16 *)(rec + 0x32))) >> 1) - D_80106A64;
    d = t + *(s16 *)(rec + 0x182);
    b = ((t + *(s16 *)(rec + 0x152) + d) >> 1) - D_80106A64;
    if (s != 0) {
        arg2->unk12 = 0;
        arg2->unk14 = 0;
        c = D_80106B00;
        e = &D_8004BC98[c & 0xFFF];
        x = e->a;
        y = e->b;
        arg2->unk42 = 0;
        arg2->unk46 = 0;
        arg2->unk48 = 0x1000;
        arg2->unk4A = 0;
        arg2->unk4E = 0;
        arg2->unk44 = x;
        arg2->unk40 = y;
        arg2->unk50 = y;
        arg2->unk4C = -x;
        p = &arg2->unk40;
        if (s > 0) {
            arg2->unk10 = s + arg1->unk20;
            func_8003B2CC(p, &arg2->unk10, &arg2->unk10, arg0);
            arg2->unk10 -= s;
        } else {
            s = (s16)arg1->unk20 - s;
            arg2->unk10 = -s;
            func_8003B2CC(p, &arg2->unk10, &arg2->unk10, arg0);
            arg2->unk10 += s + arg1->unk20;
        }
        c = D_80106B00;
        a += (b - a) * abs(c) / arg1->unk6;
    } else {
        arg2->unk10 = arg1->unk20;
        arg2->unk14 = arg0->unk4;
        a += (b - a) * (s16)arg0->unk4 / arg1->unk36;
    }
    r = a;
    b = (D_800DDE8C >> 0xC) - D_80106A64 + 0x40;
    if (b < r) {
        r = b;
    }
    D_80103D0C.y = r;
    D_80103D0C.x = (D_800DDE88.v[0] >> 0xC) - (u16)D_80106A60;
    D_80103D0C.z = (D_800DDE90 >> 0xC) - (u16)D_80106A68;
}

void func_800A5F00(SbCamV *arg0) {
    s16 *cam;
    s32 a;
    s32 b;
    s32 t;
    s16 h;
    s32 x;

    if (D_801069CC >= 0) {
        cam = (s16 *)&D_80103D04;
        switch (D_800B84F0[(u8)D_800DDE70]) {
        case 1:
            if ((s16)D_800DDE78 > 0x80) {
                a = func_8003CC1C(-((SbBlock16 *)&D_800DDE98)->v[0], -D_800DDEA0) & 0xFFF;
                goto common;
            }
        case 2:
            a = D_801053B4;
common:
            b = D_801053B4;
            t = (a - b) & 0xFFF;
            if ((u32)(t - 0x401) < 0x7FF) {
                a = (a + 0x800) & 0xFFF;
            }
            t = (a - b) & 0xFFF;
            if ((u32)(t - 0x201) < 0x5FF) {
                a = b + 0x200;
            } else if ((u32)(t - 0x801) < 0x5FF) {
                a = b - 0x200;
            }
            if (a > 0) {
                h = ((u16)D_800DDE78 << 16) >> 20;
            } else {
                h = ((u16)D_800DDE78 << 16) >> 20;
            }
            b = h << 16;
            a = (0x800 - a) & 0xFFF;
            t = b >> 16;
            if (t < 4) {
                t = 4;
            }
            cam[1] = func_800AA140(a, cam[1], t);
        }
        if (((u8 **)D_80106AF8)[3][D_801069CC] & 8) {
            a = 0x20;
        } else if (D_800DDE76 > 8) {
            a = 0x80;
        } else {
            a = D_800B85CC[((u8 **)D_80106AF8)[2][D_801069CC]].f * 3;
        }
        x = cam[0];
        a += 0x40;
        a -= x;
        if (a != 0) {
            if (a > 0) {
                x += 4;
            } else {
                x -= 4;
            }
            cam[0] = x;
        }
        cam[2] = 0;
        func_8003BF8C(&D_80103D04, &D_801069FC);
        func_8003B2CC(&D_801069FC, (u8 *)&D_80103D04 + 8, &arg0->v);
        D_80106A10.x = -arg0->v[0];
        D_80106A10.y = 0x80 - arg0->v[1];
        D_80106A10.z = 0x140 - arg0->v[2];
        arg0->v[0] = (D_800DDE88.v[0] >> 12) - (u16)D_80106A60;
        arg0->v[1] = (D_800DDE8C >> 12) - (u16)D_80106A64;
        arg0->v[2] = (D_800DDE90 >> 12) - (u16)D_80106A68;
        func_8003B6BC(0, 0);
        func_8003B6DC(0xA0);
        func_8003B48C(&D_801069FC);
        func_8003B51C(&D_801069FC);
        gte_ldv0(&arg0->v);
        gte_rtps();
        gte_stsxy_m(arg0);
        a = arg0->sy;
        if (a < 0) {
            a = -a;
        } else if (a > 0x40) {
            a = (0x40 - a) * 2;
        } else {
            a = 0;
        }
        D_80106A10.y += a;
    }
}

void func_800A627C(SbCamW *arg0, s32 arg1) {
    s16 *cam;
    SbH8 *tgt;
    s32 a;
    s16 g;
    s32 b;
    s32 t;
    s32 d;
    s16 h;
    s16 k;
    s32 u;
    s32 x;

    if (D_801069CC >= 0) {
        cam = (s16 *)&D_80103D04;
        tgt = (SbH8 *)&D_800B8384;
        if (arg1 == 1) {
            u = (u16)D_801053B4;
            D_80103D06 = func_800AA140((D_800B8386 - u) & 0xFFF, (s16)D_80103D06, 0x40);
        } else {
            switch (D_800B84F0[(u8)D_800DDE70]) {
            case 1:
                if ((s16)D_800DDE78 > 0x80) {
                    a = func_8003CC1C(-((SbBlock16 *)&D_800DDE98)->v[0], -D_800DDEA0) & 0xFFF;
                    goto common;
                }
            case 2:
                a = (u16)D_801053B4;
common:
                b = (u16)D_801053B4;
                if ((u32)(((a - b) & 0xFFF) - 0x401) < 0x7FF) {
                    a = (a + 0x800) & 0xFFF;
                }
                t = (a - b) & 0xFFF;
                if ((u32)(t - 0x201) < 0x5FF) {
                    a = b + 0x200;
                } else if ((u32)(t - 0x801) < 0x5FF) {
                    a = b - 0x200;
                }
                k = ((u16)D_800DDE78 << 16) >> 20;
                if (k < 4) {
                    k = 4;
                }
                cam[1] = func_800AA140((0x800 - a) & 0xFFF, cam[1], k);
            }
        }
        if (((u8 **)D_80106AF8)[3][D_801069CC] & 8) {
            g = 0x20;
        } else if (D_800DDE76 > 8) {
            g = 0x80;
        } else {
            g = D_800B85CC[((u8 **)D_80106AF8)[2][D_801069CC]].f * 3;
        }
        g += (u16)tgt->v[0];
        if (arg1 == 1 && (D_801053A0 & 1)) {
            cam[0] = g;
        } else {
            d = (s16)(g - (u16)cam[0]);
            if (d != 0) {
                x = (s16)cam[0];
                if (d > 0) {
                    x += 4;
                } else {
                    x -= 4;
                }
                cam[0] = x;
            }
        }
        cam[2] = tgt->v[2];
        func_8003BF8C(&D_80103D04, &arg0->m);
        func_8003B2CC(&arg0->m, (u8 *)&D_80103D04 + 8, &arg0->v);
        *(s32 *)((u8 *)arg0 + 0x54) = tgt->v[4] - arg0->v[0];
        *(s32 *)((u8 *)arg0 + 0x58) = tgt->v[5] - arg0->v[1];
        *(s32 *)((u8 *)arg0 + 0x5C) = tgt->v[6] - arg0->v[2];
        arg0->v[0] = (D_800DDE88.v[0] >> 12) - (u16)D_80106A60;
        arg0->v[1] = (D_800DDE8C >> 12) - (u16)D_80106A64;
        arg0->v[2] = (D_800DDE90 >> 12) - (u16)D_80106A68;
        func_8003B6BC(0, 0);
        func_8003B6DC(0xA0);
        func_8003B48C(&arg0->m);
        func_8003B51C(&arg0->m);
        gte_ldv0(&arg0->v);
        gte_rtps();
        gte_stsxy_m(arg0);
        a = arg0->sy;
        h = a;
        if (h < 0) {
            a = -a;
        } else if (h > 0x40) {
            a = (0x40 - a) * 2;
        } else {
            a = 0;
        }
        arg0->m.v[6] += (s16)a;
        D_801069FC = arg0->m;
    }
}

void func_800A66D0(arg0) {
    s32 k;

    k = (u16)D_80106A2C;
    D_80103D0C.x = (D_800DDE88.v[0] >> 12) - (u16)D_80106A60;
    D_80103D0C.y = (D_800DDE8C >> 12) - (u16)D_80106A64;
    D_80103D0C.z = (D_800DDE90 >> 12) - (u16)D_80106A68;
    (&D_80103D0C)[-1].x = (u16)((Sb2H1 *)&D_800B8384)->v[0];
    (&D_80103D0C)[-1].y = (D_800B8386 - k) & 0xFFF;
    (&D_80103D0C)[-1].z = (u16)((Sb2H1 *)&D_800B8388)->v[0];
    func_8003BF8C(&(&D_80103D0C)[-1], arg0 + 0x40);
    func_8003B2CC(arg0 + 0x40, &D_80103D0C, arg0 + 0x10);
    *(s32 *)(arg0 + 0x54) = D_800B838C - *(s16 *)(arg0 + 0x10);
    *(s32 *)(arg0 + 0x58) = D_800B838E - *(s16 *)(arg0 + 0x12);
    *(s32 *)(arg0 + 0x5C) = D_800B8390 - *(s16 *)(arg0 + 0x14);
    *(SbBlock32 *)&D_801069FC = *(SbBlock32 *)(arg0 + 0x40);
}

void func_800A6854(s32 arg0) {
    u16 t;
    u16 *p;

    p = &D_800B838A;
    t = *p;
    if ((s16)*p < 0x40) {
        t += 1;
        *p = t;
    }
    D_800B8386 -= (s16)t >> 4;
    if (D_800B838E >= 0x31) {
        D_800B838E -= 1;
    }
    if (D_800B8390 >= 0x101) {
        D_800B8390 -= 1;
    }
    func_800A66D0(arg0, arg0);
}

void func_800A68FC(void *arg0) {
    SbSVec v;
    s32 z;
    s16 *q;
    SbLineF2 *p;
    u8 *ot;
    s32 i;
    s32 k;

    gte_SetRotMatrix(arg0);
    do {
        gte_SetTransMatrix_m(arg0);
        p = (SbLineF2 *)D_8010538C;
        q = (s16 *)D_800B8510;
        gte_clob_a2();
    } while (0);
    for (i = 0; i < 3;) {
        p++;
        p--;
        k = i * 4;
        do {
            p->len = 3;
            p->code = 0x40;
        } while (0);
        p->r = D_800B8540[k];
        p->g = D_800B8541[k];
        p->b = D_800B8542[k];
        v.x = q[0];
        v.y = q[1];
        v.z = q[2];
        q += 4;
        gte_ldv0_k(&v);
        gte_rtps();
        gte_stsxy_m(&p->xy0);
        gte_stszotz_m(&z);
        v.x = q[0];
        v.y = q[1];
        v.z = q[2];
        q += 4;
        gte_ldv0_k(&v);
        gte_rtps();
        gte_stsxy_m(&p->xy1);
        gte_stszotz_m(&z);
        ot = D_80105380;
        ((SbTag *)p)->addr = ((SbTag *)ot)->addr;
        ((SbTag *)ot)->addr = (u32)p;
        i++;
        p++;
    }
    D_8010538C = (u8 *)p;
}

void func_800A6AD4(SbObjQ *arg0, s32 *arg1) {
    SbQ *q;
    SbTbl *t;
    SbPoly7 *p;
    s16 *m;
    s32 *rec;
    s32 i;
    s32 x;
    s32 a;
    s32 b;
    s32 o;

    i = D_801069CC;
    arg0->f0 = i;
    q = (SbQ *)D_80106AF8;
    x = q->unk18[i];
    t = &D_8004BC98[x & 0xFFF];
    a = t->a;
    b = t->b;
    arg0->m40[4] = 0x1000;
    arg0->m40[1] = 0;
    arg0->m40[3] = 0;
    arg0->m40[5] = 0;
    arg0->m40[7] = 0;
    arg0->m40[2] = a;
    arg0->m40[6] = -a;
    o = arg0->f0 * 12;
    arg0->m40[0] = b;
    arg0->m40[8] = b;
    rec = (s32 *)(o + (s32)q->unk1C);
    arg0->v54 = rec[0] - D_80106A60;
    arg0->v58 = rec[1] - D_80106A64;
    arg0->v5C = rec[2] - D_80106A68;
    m = arg0->m40;
    gte_SetRotMatrix(&D_801069FC);
    gte_ldmcol_m(m);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(m);
    gte_ldmcol_m(&arg0->m40[1]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m40[1]);
    gte_ldmcol_m(&arg0->m40[2]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m40[2]);
    gte_SetTransMatrix_m(&D_801069FC);
    gte_ldv0w_m(&arg0->v54);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m(&arg0->v54);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix_m(m);
    p = (SbPoly7 *)D_8010538C;
    p->tag = 0x06000000;
    p->c0 = 0x30F08080;
    p->c1 = 0x80F080;
    p->c2 = 0x8080F0;
    gte_ldv3_m(arg1, arg1 + 2, arg1 + 4);
    gte_rtpt();
    gte_stsxy3_m(&p->xy0, &p->xy1, &p->xy2);
    func_80046794((s32)D_80105380 + 4, (s32)p);
    D_8010538C = (u8 *)(p + 1);
}

s32 func_800A6E18(void) {
    Sb2PolyDa *p;
    Sb2RowDa *r;
    u8 *base;
    s32 n;
    s32 y;
    s32 z;
    s32 k;
    Sb2Tag *ot;
    u32 u;

    p = (Sb2PolyDa *)D_8010538C;
    base = D_80105380;
    ot = (Sb2Tag *)(base + 0x3FFC);
    if (M2C_FIELD(D_80106AF8, u8 **, 0xC)[D_801069CC] & 2) {
        p->w0 = 0x03000000;
        p->c0 = 0x60F0A050;
        p->xy0 = 0xFF88FF60;
        p->c1 = 0xF00140;
        ((Sb2Tag *)p)->addr = ot->addr;
        D_8010538C = (u8 *)p + 0x10;
        ot->addr = (u32)p;
        return;
    }
    r = D_800B854C;
    k = -((s32)(D_80103D04 << 16) >> 18) + 0x20;
    for (n = 2; n != -1; n--) {
        p->w0 = 0x08000000;
        u = r->c0;
        p->c1 = u;
        p->c0 = u;
        u = r->c1;
        p->c3 = u;
        p->c2 = u;
        y = k + r->y;
        p->xy0 = (y << 16) | 0xFF60;
        p->xy1 = (y << 16) | 0xA0;
        z = (y + r->h) << 16;
        p->xy2 = z | 0xFF60;
        p->xy3 = z | 0xA0;
        ((Sb2Tag *)p)->addr = ot->addr;
        ot->addr = (u32)p;
        p++;
        r++;
    }
    if (y >= -0x77) {
        p->w0 = 0x03000000;
        p->c0 = 0x60D75C0F;
        p->xy0 = 0xFF88FF60;
        p->c1 = (-(y + 0x78) << 16) | 0x140;
        ((Sb2Tag *)p)->addr = ot->addr;
        ot->addr = (u32)p;
        p = (Sb2PolyDa *)((u8 *)p + 0x10);
    }
    D_8010538C = (u8 *)p;
}

void func_800A7030(s32 arg0, s32 arg1) {
    u8 *p;
    s32 h;

    arg0 |= (arg0 << 16) | (arg0 << 8);
    p = D_8010538C;
    M2C_FIELD(p, s32 *, 0) = 0x03000000;
    M2C_FIELD(p, s32 *, 4) = arg0 | 0x62000000;
    M2C_FIELD(p, s32 *, 8) = 0xFF88FF60;
    M2C_FIELD(p, s32 *, 0xC) = 0xF00140;
    func_80046794(arg1, (s32)p);
    p += 0x10;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        h = 0x100;
    } else {
        h = 0x40;
    }
    func_80044A68(p, 1, 0, h, 0);
    func_80046794(arg1, (s32)p);
    D_8010538C = p + 0xC;
}

void func_800A7108(s32 arg0, s32 arg1) {
    u8 *p;
    s32 h;

    arg0 |= (arg0 << 16) | (arg0 << 8);
    p = D_8010538C;
    M2C_FIELD(p, s32 *, 0) = 0x03000000;
    M2C_FIELD(p, s32 *, 4) = arg0 | 0x62000000;
    M2C_FIELD(p, s32 *, 8) = 0xFF88FF60;
    M2C_FIELD(p, s32 *, 0xC) = 0xF00140;
    func_80046794(arg1, (s32)p);
    p += 0x10;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        h = 0x80;
    } else {
        h = 0x20;
    }
    func_80044A68(p, 1, 0, h, 0);
    func_80046794(arg1, (s32)p);
    D_8010538C = p + 0xC;
}

void func_800A71E0(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = D_8010538C;
    M2C_FIELD(temp_s0, s32 *, 0) = 0x03000000;
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) ((arg0 & 0xFFFFFF) | 0x61000000);
    M2C_FIELD(temp_s0, s32 *, 8) = 0xFF88FF60;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0xF00140;
    func_80046794(arg1, (s32) temp_s0);
    D_8010538C = temp_s0 + 0x10;
}

void func_800A7258(void) {
    s32 a;
    s32 b;
    s32 c;

    a = 0x1E - ((s16)(((s16)D_801069D4) / 3));
    if (a < 0) {
        a = 0;
    }
    D_80105390 = a;
    a = ((u32)D_80106AFC) >> 0x10;
    b = 0x1E - (((s32)(((((a & 0xF) + (((((u32)D_80106AFC) >> 0x14) & 0xF) * 0xA)) + (((((u32)D_80106AFC) >> 0x18) & 0xF) * 0x3C)) + ((((u32)D_80106AFC) >> 0x1C) * 0xE10)) - D_800B856E[D_80106A28])) >> 1);
    if (b >= 0x1F) {
        b = 0x1E;
    } else if (b < 0) {
        b = 0;
    }
    c = D_801069BC;
    D_80105392 = b;
    if (c >= 0x29) {
        c = 0x28;
    }
    D_80105394 = c;
    D_80105396 = (D_80105390 + b) + c;
}

static inline void SbPrep(SbScrE *p, s16 i, u16 *q) {
    SbTbl *e;
    SbRec12 *r;
    u16 a;
    s32 b;

    p->unk3C = D_800B85D8 + p->unk10->unk8[i] * 0x374;
    e = (SbTbl *)(((-p->unk10->unk18[i] & 0xFFF) << 2) + (u8 *)D_8004BC98);
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1C = 0x1000;
    p->unk1E = 0;
    p->unk22 = 0;
    *q = b;
    p->unk18 = a;
    p->unk20 = -a;
    p->unk24 = b;
    r = &p->unk10->unk1C[i];
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(q, &p->unk34, &p->unk34);
}

void func_800A738C(s32 arg0, s32 *arg1) {
    SbScrE *p;
    u32 sp10;
    s32 d;
    s32 t;
    s32 *w;

    p = (SbScrE *)0x1F800000;
    p->unk0 = D_80106B04;
    p->unk2 = D_801069CC;
    p->unk10 = (SbQ *)D_80106AF8;
    ((s32 *)p)[0x10] = D_80106B54.v[0] >> 12;
    ((s32 *)p)[0x12] = D_80106B5C >> 12;
    SbPrep(p, p->unk2, &p->unk14);
    p->unk64 = p->unk38;
    ((s32 *)p)[0x10] = D_800DDE88.v[0] >> 12;
    ((s32 *)p)[0x12] = D_800DDE90 >> 12;
    SbPrep(p, p->unk2, &p->unk14);
    p->unk68 = (d = p->unk38);
    t = p->unk64;
    d = t - p->unk38;
    if (d < 0) {
        d = -d;
    }
    p->unk6C = d;
    if (d != 0) {
        p->unk64 = func_800ACA34(t * 0xA7 / d);
        func_800AB4DC(&sp10, D_8010397C, p->unk64);
        D_80106AFC = sp10;
    }
    w = &D_80106AFC;
    *w &= ~0xF;
}

s32 func_800A7758(void) {
    u32 a;
    u32 *p;
    s32 i;

    if (D_801053A4 == 0) {
        a = D_80105396;
        if (a >= 0x64) {
            return 8;
        }
        if (a >= 0x46) {
            return 9;
        }
        if (a >= 0x1E) {
            return 10;
        }
        return 11;
    }
    p = D_800B8558[D_80106A28];
    a = D_80106AFC;
    i = 0;
    while (a >= *p) {
        p++;
        i++;
    }
    return i;
}

void func_800A7804(void) {
    func_800A1CC4();
    func_800A1E30();
    func_800A2EF0(0, 0, 0x10);
    func_800A71E0(0xFFFFFF, D_80105380);
    D_800E194C = &func_800A06CC;
}

s32 func_800A7860(void) {
    s32 i;
    u8 *op;
    u8 c;

    goto start;
found:
    D_80103E40 = D_80103E4C[i];
    D_80103E48[i] = 0;
    D_80103E44[i] = 0;
    D_800D1D8E = 0;
    goto after;
start:
    i = 0;
loop:
    if (D_80103E44[i] != 0 && D_80103E48[i] != 0) {
        goto found;
    }
    i += 1;
    if (i < 4) {
        goto loop;
    }
after:
    if (D_800D1D8E == 0) {
        while (1) {
            op = (u8 *)((((u8)D_800DDE70 << 6) + (s16)D_80103E40) * 4 + M2C_FIELD(D_80103E5C, s32 *, 0xC));
            c = *op;
            if (c >= 0xE) {
                break;
            }
            if (D_800DDF1C[c](op) != 0) {
                break;
            }
        }
    }
    return func_800A7ECC();
}

s32 func_800A7984(void) {
    return 1;
}

s32 func_800A798C(u8 *arg0) {
    s32 n;

    D_800D1D90 = arg0[1];
    func_800A7D48(arg0[2], arg0[3]);
    do {
        n = D_80103E40;
        D_80103E40 = ++n;
    } while (0);
    return 1;
}

s32 func_800A79E0(u8 *arg0) {
    if (D_80103E3C >= 3) {
        return 1;
    }
    D_80103E3C++;
    D_80103E34[D_80103E3C] = D_80103E40 + 1;
    D_80103E38[D_80103E3C] = arg0[1];
    D_80103E40++;
    return 0;
}

s32 func_800A7A70(void) {
    if (D_80103E3C <= 0) {
        return 1;
    }
    if (D_80103E38[D_80103E3C] != 0) {
        D_80103E38[D_80103E3C]--;
        D_80103E40 = D_80103E34[D_80103E3C];
    } else {
        D_80103E3C--;
        D_80103E40++;
    }
    return 0;
}

s32 func_800A7AFC(void *arg0) {
    D_80103E40 = (u16) M2C_FIELD(arg0, u8 *, 1);
    return 0;
}

s32 func_800A7B10(u8 *arg0) {
    D_80103E44[arg0[1]] = 1;
    D_80103E48[arg0[1]] = 0;
    D_80103E4C[arg0[1]] = arg0[2];
    D_80103E40 += 1;
    return 0;
}

s32 func_800A7B68(void) {
    return 1;
}

s32 func_800A7B70(void *arg0) {
    D_800DDE70 = (s16) M2C_FIELD(arg0, u8 *, 1);
    return 1;
}

s32 func_800A7B84(u8 *arg0) {
    s32 n;
    s32 t;

    t = arg0[1];
    do {
        n = D_80103E40;
        D_800DDEA4 = 0x1000;
        D_800DDE76 = 1;
        D_800DDE9C = -t << 9;
        D_80103E40 = ++n;
    } while (0);
    return 0;
}

s32 func_800A7BCC(u8 *arg0) {
    u16 pad;

    pad = D_801053A0;
    if (arg0[2] != 0) {
        pad = ~pad;
    }
    if (pad & D_800DDF54[arg0[1]]) {
        D_80103E40 += 1;
        return 0;
    }
    return 1;
}

s32 func_800A7C34(u8 *arg0) {
    if (D_80103E50 != 0) {
        D_80103E40 = arg0[D_80103E50];
    } else {
        D_80103E40 += 1;
    }
    return 0;
}

s32 func_800A7C78(u8 *arg0) {
    D_80103E44[arg0[1]] = 0;
    D_80103E40 += 1;
    return 0;
}

s32 func_800A7CA8(void *arg0) {
    D_80103E54 = M2C_FIELD(arg0, u8 *, 1);
    D_80103E40 += 1;
    return 0;
}

s32 func_800A7CD0(u8 *arg0) {
    D_8009A000 = arg0[1] + 0x27;
    D_8009A004 = arg0[3];
    D_8009A008 = D_800DDF64[arg0[2]];
    func_8002DA7C();
    D_80103E40 += 1;
    return 0;
}

void func_800A7D48(s32 arg0, s32 arg1) {
    s32 *d;
    s32 *s;
    s32 i;
    s32 n;
    Sb2Rec6 *r;

    func_800A7E88((s32 *)&D_80103D24, (s32 *)&D_80106A74);
    n = M2C_FIELD(D_80103E5C, s16 *, 2);
    s = M2C_FIELD(D_80103E5C, s32 **, 4) + D_800D1D90 * n;
    d = (s32 *)&D_80103DA4;
    for (i = n - 1; i != -1; i--) {
        *d++ = *s++;
    }
    *(Sb2Bytes8 *)&D_80103D14 = *(Sb2Bytes8 *)&D_80106A54;
    r = M2C_FIELD(D_80103E5C, Sb2Rec6 **, 8) + D_800D1D90;
    D_80103D1C.a = r->a;
    D_80103D1C.b = r->b;
    D_80103D1C.c = r->c;
    D_80103E28 = arg0;
    D_800D1D8E = arg0;
    D_80103E24 = (s32 (*)(s32))D_800D1D94[arg1];
}

void func_800A7E88(s32 *dst, s32 *src) {
    s32 n;

    n = D_80103E5C->n;
    while (--n != -1) {
        *dst++ = *src++;
    }
}

s32 func_800A7ECC() {
    s16 *p;
    s16 *q;
    s16 *dst;
    s16 n;
    s32 i;
    s32 t;

    n = D_800D1D8E;
    if (n != 0) {
        n -= 1;
        D_800D1D8E = n;
        t = D_80103E24(((D_80103E28 - n) << 12) / D_80103E28);
        if (t < 0) {
            t = 0;
        } else if (t >= 0x1001) {
            t = 0x1000;
        }
        p = &D_80103D24;
        q = &D_80103DA4;
        dst = &D_80106A74;
        i = M2C_FIELD(D_80103E5C, s16 *, 0);
        while (--i != -1) {
            *dst++ = *p + (((*q - *p) * t) >> 12);
            p++;
            q++;
        }
        p = &D_80103D14;
        q = &D_80103D1C;
        dst = &D_80106A54;
        for (i = 2; i != -1; i--) {
            *dst++ = *p + (((*q - *p) * t) >> 12);
            p++;
            q++;
        }
    }
}

s32 func_800A8038(s32 arg0) {
    return arg0;
}

s32 func_800A8040(s32 arg0) {
    return (s32) (func_80039A74(((arg0 >> 2) * 2) - 0x400) + 0x1000) >> 1;
}

s32 func_800A8070(s32 arg0) {
    return 0x1000 - func_80039A74((arg0 >> 2) + 0x400);
}

s32 func_800A809C(s32 arg0) {
    return -func_80039A74((arg0 >> 2) + 0x800);
}

void func_800A80C4(void) {
    D_800D1D8E = 0;
    D_80103E2C = 0;
    D_80103E30 = 0x7F;
}

void func_800A80E8(s32 arg0) {
    D_80103E48[arg0] = 1;
}

s32 func_800A8100(s16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 init;
    s32 r;
    s16 *p;
    s16 *q;
    s16 *u;
    u8 *s;
    SbTbl *e;
    u16 a;
    u16 b;

    D_80103E5C = (Sb2Cnt *)(D_800DDDBC + D_801069B8 * 0x38);
    if (arg2 != 0) {
        init = 0;
        if (!(D_800DDE70 & 0x8000)) {
            D_80103E40 = 0;
            D_80103E3C = 0;
            D_80103E50 = 0;
            D_80103E54 = 0;
            D_800D1D8E = 0;
            D_800DDE64 = 0;
            i = 0;
loop:
            D_80103E44[i] = 0;
            D_80103E48[i] = 0;
            i++;
            init = 1;
            if (i < 4) {
                goto loop;
            }
            D_800DDE72 = 0;
            *(u16 *)&D_800DDE70 |= 0x8000;
        }
        s = (u8 *)&D_800DDE70;
        p = (s16 *)(s - 12);
        D_800DDF74[*s](p, init, arg1);
        D_800DDE72 += 1;
        func_800AA2D4(p);
    }
    q = (s16 *)(arg1 + 0x40);
    func_8003C21C(&D_800DDEC8, q);
    e = &D_8004BC98[D_800DDEDA & 0xFFF];
    a = e->a;
    b = e->b;
    *(s16 *)(arg1 + 0x62) = 0;
    *(s16 *)(arg1 + 0x66) = 0;
    *(s16 *)(arg1 + 0x68) = 0x1000;
    *(s16 *)(arg1 + 0x6A) = 0;
    *(s16 *)(arg1 + 0x6E) = 0;
    *(u16 *)(arg1 + 0x64) = a;
    *(u16 *)(arg1 + 0x60) = b;
    *(s16 *)(arg1 + 0x6C) = -a;
    *(u16 *)(arg1 + 0x70) = b;
    func_8003A79C(q, arg1 + 0x60, q);
    u = &D_800DDEC8 + 0x1A;
    func_8003A79C(q, &D_800D1DA4, u);
    D_800DDF10.x = arg0[0];
    D_800DDF10.y = arg0[1];
    D_800DDF10.z = arg0[2];
    r = func_800AA440(u, &D_801069FC);
    if (arg3 != 0) {
        r = func_800A832C(arg1);
    }
    return r;
}

s32 func_800A832C(s32 arg0) {
    SbObjQ *o;
    s16 *m;
    SbTbl *t;
    SbFxRec *r;
    s32 d;
    s32 v;
    s32 a;
    s32 b;
    s16 i;

    o = (SbObjQ *)arg0;
    d = (D_800DDE7C - D_800DDE8C) >> 12;
    if (D_800D1DB6 != 0) {
        if ((s16)d <= 0) {
            D_800D1DB6 = 0;
        }
    } else {
        v = D_800DDFF4[(u8)D_800DDE70];
        if (v != 0 && v < (s16)d) {
            D_800D1DB6 = 1;
        }
    }
    if (D_800D1DB6 != 0) {
        m = o->m40;
        func_8003C21C(&D_800DDEC0, m);
        t = &D_8004BC98[D_800DDEDA & 0xFFF];
        a = t->a;
        b = t->b;
        m[0] = b;
        m[1] = 0;
        m[2] = a;
        m[3] = 0;
        m[4] = 0x1000;
        m[5] = 0;
        m[6] = -a;
        m[7] = 0;
        m[8] = b;
        o->v54 = D_800DDF10.x;
        o->v58 = (((SbWord *)&D_800DDE7C)->f >> 12) - ((SbWord *)&D_80106A64)->f;
        o->v5C = D_800DDF10.z;
        gte_SetRotMatrix(&D_801069FC);
        gte_ldmcol_m(m);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(m);
        gte_ldmcol_m(&o->m40[1]);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(&o->m40[1]);
        gte_ldmcol_m(&o->m40[2]);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(&o->m40[2]);
        gte_SetTransMatrix_m(&D_801069FC);
        gte_ldv0w_m(&o->v54);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stir3_m(&o->v54);
        i = D_80105384++;
        r = &D_801053B8[i];
        r->m = *(SbBlock32 *)o->m40;
        r->h22 = 0xAD;
        r->w24 = 3;
        r->h20 = 0;
        r->w28 = 2;
    }
}

void func_800A8684(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_800DDEF4 = 0;
        D_800DDEF2 = 0;
        D_800DDEF0 = 0;
    }
    func_800A7860();
}

void func_800A86C0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    M2C_FIELD(arg0, s16 *, 0x72) = 0;
    D_80103E50 = M2C_FIELD(arg0, s16 *, 0x14) < 0x100;
    func_800A7860();
    if ((D_801053B0 & 0x40) && (M2C_FIELD(arg0, s16 *, 0x12) < 8)) {
        M2C_FIELD(arg0, s16 *, 0xC) = func_800A8DEC(arg0);
    } else if (D_801053A0 & 0x8000) {
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x21) {
            M2C_FIELD(arg0, u16 *, 0x76) -= 0x20;
        } else {
            M2C_FIELD(arg0, s16 *, 0xC) = 0x11;
        }
    } else if (D_801053A0 & 0x2000) {
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x21) {
            M2C_FIELD(arg0, u16 *, 0x76) += 0x20;
        } else {
            M2C_FIELD(arg0, s16 *, 0xC) = 0x12;
        }
    } else if ((D_801053A0 & 0x4080) && (M2C_FIELD(arg0, s16 *, 0x14) >= 0x101)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 0x16;
    } else if ((M2C_FIELD(arg0, s16 *, 0x14) < 0x100) && (D_801053A0 & 0x1000)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 2;
    }
    func_800A9DE4(arg0);
}

void func_800A8804(Sb2Plr *arg0, s32 arg1, void *arg2) {
    Sb2Cnt *cnt;
    s32 n;
    s32 *src;
    s32 *dst;
    s32 step;
    s32 clip;

    if (arg1 != 0) {
        cnt = D_80103E5C;
        dst = (s32 *)&D_80103D24;
        arg0->f10 = 0;
        arg0->fA = 0;
        arg0->f72 = 0;
        n = cnt->n;
        src = (s32 *)M2C_FIELD(cnt, s32 *, 0x10);
        while (--n != -1) {
            *dst = *src;
            src++;
            dst++;
        }
        *(Sb2Bytes8 *)&D_80103D14 = *(Sb2Bytes8 *)&D_80106A54;
    }
    if (D_801053A0 & 0x8000) {
        clip = 0x20;
        if (D_801053A0 & 0xC) {
            clip = 0x80;
        }
    } else {
        clip = 0;
    }
    step = (D_801053A0 & 0xC) ? 2 : 1;
    if (clip == 0) {
        step = step << 1;
    }
    if (arg0->f10 < clip) {
        arg0->f10 += step;
        if (arg0->f10 > clip) {
            arg0->f10 = clip;
        }
    } else if (arg0->f10 > clip) {
        arg0->f10 -= step;
        if (arg0->f10 < 0) {
            arg0->f10 = 0;
        }
    }
    clip = arg0->f10;
    if (clip >= 0x21) {
        arg0->f66 = (0x20 - clip) << 3;
        clip = 0x20;
    } else {
        arg0->f66 = 0;
    }
    func_800A9D20(&D_80103D24, (s16 *)M2C_FIELD(D_80103E5C, s32 *, 0x20), &D_80103D14,
                  (s16 *)M2C_FIELD(D_80103E5C, s32 *, 0x24), clip << 7);
    if ((s16)*(u16 *)&arg0->f10 >= 0x21) {
        arg0->fA = *(u16 *)&arg0->fA + ((s16)*(u16 *)&arg0->f10 >> 5);
    } else {
        if (arg0->fA != 0) {
            arg0->fA -= 1;
        }
    }
    func_800A8E7C(arg0, -arg0->f10, arg2);
    func_800A9DE4(arg0);
    if (func_800A8FD0((Sb2B *)arg0) != 0) {
        arg0->fC = 0x17;
    } else if ((D_801053B0 & 0x40) && arg0->f12 < 8) {
        arg0->fC = func_800A8DEC(arg0);
    } else if (arg0->f10 == 0) {
        arg0->fC = (D_801053A0 & 0x2000) ? 0x12 : 1;
    } else if ((D_801053A0 & 0x4080) && arg0->f14 >= 0x101) {
        arg0->fC = 0x16;
    } else if (arg0->f14 < 0x100 && (D_801053A0 & 0x1000)) {
        arg0->fC = 2;
    }
}

void func_800A8AFC(Sb2Plr *arg0, s32 arg1, void *arg2) {
    Sb2Cnt *cnt;
    s32 n;
    s32 *src;
    s32 *dst;
    s32 step;
    s32 clip;

    if (arg1 != 0) {
        cnt = D_80103E5C;
        dst = (s32 *)&D_80103D24;
        arg0->f10 = 0;
        arg0->fA = 0;
        arg0->f72 = 0;
        n = cnt->n;
        src = (s32 *)M2C_FIELD(cnt, s32 *, 0x10);
        while (--n != -1) {
            *dst = *src;
            src++;
            dst++;
        }
        *(Sb2Bytes8 *)&D_80103D14 = *(Sb2Bytes8 *)&D_80106A54;
    }
    if (D_801053A0 & 0x2000) {
        clip = 0x20;
        if (D_801053A0 & 0xC) {
            clip = 0x80;
        }
    } else {
        clip = 0;
    }
    step = (D_801053A0 & 0xC) ? 2 : 1;
    if (clip == 0) {
        step = step << 1;
    }
    if (arg0->f10 < clip) {
        arg0->f10 += step;
        if (arg0->f10 > clip) {
            arg0->f10 = clip;
        }
    } else if (arg0->f10 > clip) {
        arg0->f10 -= step;
        if (arg0->f10 < 0) {
            arg0->f10 = 0;
        }
    }
    clip = arg0->f10;
    if (clip >= 0x21) {
        arg0->f66 = (clip - 0x20) << 3;
        clip = 0x20;
    } else {
        arg0->f66 = 0;
    }
    func_800A9D20(&D_80103D24, (s16 *)M2C_FIELD(D_80103E5C, s32 *, 0x28), &D_80103D14,
                  (s16 *)M2C_FIELD(D_80103E5C, s32 *, 0x2C), clip << 7);
    if ((s16)*(u16 *)&arg0->f10 >= 0x21) {
        arg0->fA = *(u16 *)&arg0->fA + ((s16)*(u16 *)&arg0->f10 >> 5);
    } else {
        if (arg0->fA != 0) {
            arg0->fA -= 1;
        }
    }
    func_800A8E7C(arg0, arg0->f10, arg2);
    func_800A9DE4(arg0);
    if (func_800A8FD0((Sb2B *)arg0) != 0) {
        arg0->fC = 0x18;
    } else if ((D_801053B0 & 0x40) && arg0->f12 < 8) {
        arg0->fC = func_800A8DEC(arg0);
    } else if (arg0->f10 == 0) {
        arg0->fC = (D_801053A0 & 0x8000) ? 0x11 : 1;
    } else if ((D_801053A0 & 0x4080) && arg0->f14 >= 0x101) {
        arg0->fC = 0x16;
    } else if (arg0->f14 < 0x100 && (D_801053A0 & 0x1000)) {
        arg0->fC = 2;
    }
}

s32 func_800A8DEC(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) > 0x400) {
        if (D_80106B4C & 8) {
            return 6;
        }
        if (M2C_FIELD(D_80106AF8, u8 **, 0xC)[D_801069CC] & 1) {
            return 6;
        }
    }
    if (D_801053A0 & 0x8000) {
        return 5;
    }
    if (D_801053A0 & 0x2000) {
        return 4;
    }
    return 3;
}

void func_800A8E7C(void *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    a = M2C_FIELD(arg0, s16 *, 0x12);
    if (a < 0x19) {
        r = M2C_FIELD(arg0, s16 *, 0x14);
        t = (r * r) >> 15;
        arg1 = (arg1 * (0x180 - t)) / 384;
        if (a >= 9) {
            arg1 = (arg1 * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((arg1 & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = arg1 < 0 ? -arg1 : arg1;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        M2C_FIELD(arg0, s32 *, 0x34) = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        M2C_FIELD(arg0, s32 *, 0x3C) = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
}

s32 func_800A8FD0(Sb2B *p) {
    s32 t;

    if (p->f12 != 0) {
        return 0;
    }
    t = p->f14;
    return (0x8C - ((t * t) >> 16)) < p->f10;
}

void func_800A9014(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    func_800A7860();
    func_800A9DE4(arg0);
}

void func_800A9048(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    func_800A7860();
    func_800A9DE4(arg0);
}

void func_800A907C(void *arg0, s32 arg1, u8 *arg2) {
    SbTbl *e;
    u16 ca;
    u16 cb;
    s32 v;
    s32 s;
    s16 a;

    if (arg1 != 0) {
        a = 0x18;
        if (M2C_FIELD(arg0, u8 *, 0xC) == 8) {
            a = -0x18;
        }
        M2C_FIELD(arg0, u16 *, 4) = a;
        M2C_FIELD(arg0, s16 *, 0x66) = 0;
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
        M2C_SFIELD(arg0, s32 *, 0x34) = M2C_SFIELD(arg0, s32 *, 0x34) / 3;
        D_801069D4 += 1;
        M2C_SFIELD(arg0, s32 *, 0x3C) = M2C_SFIELD(arg0, s32 *, 0x3C) / 3;
    }
    if (D_801053A0 & 0x8000) {
        v = -((func_80042DA8() & 0xF) + 4);
    } else if (D_801053A0 & 0x2000) {
        v = (func_80042DA8() & 0xF) + 4;
    } else {
        v = 0;
    }
    e = &D_8004BC98[(v + M2C_FIELD(arg0, u16 *, 4)) & 0xFFF];
    ca = e->a;
    cb = e->b;
    M2C_FIELD(arg2, s16 *, 0x42) = 0;
    M2C_FIELD(arg2, s16 *, 0x46) = 0;
    M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
    M2C_FIELD(arg2, s16 *, 0x4A) = 0;
    M2C_FIELD(arg2, s16 *, 0x4E) = 0;
    M2C_FIELD(arg2, u16 *, 0x44) = ca;
    M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
    M2C_FIELD(arg2, u16 *, 0x40) = cb;
    M2C_FIELD(arg2, u16 *, 0x50) = cb;
    func_8003AB84((s32)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg0 + 0x34);
    s = (s16)M2C_FIELD(arg0, u16 *, 4);
    if (s != 0) {
        if (s > 0) {
            s -= 2;
        } else {
            s += 2;
        }
        M2C_FIELD(arg0, u16 *, 4) = s;
    }
    func_800A7860();
    func_800A9DE4(arg0);
}

void func_800A9200(Sb2PlDa *arg0, s32 arg1, Sb2PlDb *arg2) {
    SbTbl *temp_v0;
    SbTbl *temp_v0_2;
    s32 temp_v1_2;
    s32 var_v1;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_v1;
    u16 temp_v1_3;
    u8 var_v1_2;
    void *temp_a1;
    void *temp_a1_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x72) = 1;
    }
    if (D_80103E54 != 0) {
        temp_a1 = (u8 *)arg2 + 0x20;
        M2C_FIELD(arg2, s32 *, 0x20) = 0;
        M2C_FIELD(arg2, s32 *, 0x24) = 0;
        M2C_FIELD(arg2, s32 *, 0x28) = -0x3000;
        temp_v0 = &D_8004BC98[M2C_FIELD(arg0, u16 *, 0x76) & 0xFFF];
        temp_v1 = temp_v0->a;
        temp_a3 = temp_v0->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, u16 *, 0x44) = temp_v1;
        M2C_FIELD(arg2, u16 *, 0x40) = temp_a3;
        M2C_FIELD(arg2, s16 *, 0x4C) = (s16) -(s16) temp_v1;
        M2C_FIELD(arg2, u16 *, 0x50) = temp_a3;
        func_8003AB84((u8 *)arg2 + 0x40, temp_a1, temp_a1);
        arg0->unk34 += arg2->unk20;
        arg0->unk3C += arg2->unk28;
        D_80103E54--;
    }
    temp_v1_2 = 0x20 - ((s32) (M2C_FIELD(arg0, u16 *, 0x14) << 0x10) >> 0x14);
    if (D_801053A0 & 0x8000) {
        var_v1 = -temp_v1_2;
    } else {
        var_v1 = temp_v1_2 & -((D_801053A0 & 0x2000) != 0);
    }
    if ((var_v1 << 0x10) != 0) {
        temp_a1_2 = (u8 *)arg0 + 0x34;
        M2C_FIELD(arg0, u16 *, 0x76) = (u16) (var_v1 + M2C_FIELD(arg0, u16 *, 0x76));
        temp_v0_2 = &D_8004BC98[var_v1 & 0xFFF];
        temp_v1_3 = temp_v0_2->a;
        temp_a3_2 = temp_v0_2->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, u16 *, 0x44) = temp_v1_3;
        M2C_FIELD(arg2, u16 *, 0x40) = temp_a3_2;
        M2C_FIELD(arg2, s16 *, 0x4C) = (s16) -(s16) temp_v1_3;
        M2C_FIELD(arg2, u16 *, 0x50) = temp_a3_2;
        func_8003AB84((s32)((u8 *)arg2 + 0x40), temp_a1_2, temp_a1_2);
    }
    var_v1_2 = 0;
    if (((s16) M2C_FIELD(arg0, u16 *, 0x14) >= 0x100) || !(D_801053A0 & 0x1000)) {
        var_v1_2 = 1;
    }
    D_80103E50 = var_v1_2;
    func_800A7860();
    if (M2C_FIELD(arg0, u8 *, 0xC) != 2) {
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
    }
}

void func_800A93EC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_SFIELD(arg0, s32 *, 0x34) = 0;
        M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
        D_80103E50 = (s8) D_80103E58;
        M2C_SFIELD(arg0, s32 *, 0) = (s32) (M2C_SFIELD(arg0, s32 *, 0) | 1);
    }
    func_800A7860();
    if (D_80103E54 != 0) {
        M2C_SFIELD(arg0, s16 *, 0x76) = func_800AA140((s32) D_801053B4, M2C_SFIELD(arg0, s16 *, 0x76), 0x10);
    }
}

void func_800A946C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    }
    D_80103E50 = ((u32) D_801053A0 >> 0xC) & 1;
    func_800A7860();
}

void func_800A94C0(void *arg0, s32 arg1) {
    s32 t;
    s32 target;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s16 *, 0x72) = 4;
    }
    t = M2C_FIELD(arg0, s16 *, 0x10);
    target = 0;
    if (D_801053A0 & 0x4080) {
        target = (M2C_FIELD(arg0, s16 *, 4) == 0) << 5;
    }
    if (t < target) {
        t += 2;
    } else if (t > target) {
        t -= 2;
        if (t < 0) {
            t = 0;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x10) = t;
    func_800A9D20(M2C_FIELD(D_80103E5C, s32 *, 0x18), M2C_FIELD(D_80103E5C, s32 *, 0x30), M2C_FIELD(D_80103E5C, s32 *, 0x1C), M2C_FIELD(D_80103E5C, s32 *, 0x34), -func_80039A74((t << 5) + 0x800));
    if (M2C_FIELD(arg0, s16 *, 0x12) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 5;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 5;
        func_800A9DE4(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = 1;
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
    }
}

void func_800A95D0(SbObjH *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 v;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    if (arg1 != 0) {
        arg0->unk4 = -0x80;
        arg0->unk6 = 0;
        arg0->unk8 = 0x40;
        arg0->unk66 = 0;
        arg0->unk72 = 0;
        D_801069D4 += 1;
    }
    v = -arg0->unk10;
    a = arg0->unk12;
    if (a < 0x19) {
        r = arg0->unk14;
        t = (r * r) >> 15;
        v = (v * (0x180 - t)) / 384;
        if (a >= 9) {
            v = (v * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((v & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = v < 0 ? -v : v;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        arg0->unk34 = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        arg0->unk3C = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
    ((void (*)(void *, void *))func_800A9900)(arg0, arg2);
}

void func_800A9768(SbObjH *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 v;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    if (arg1 != 0) {
        arg0->unk4 = 0x80;
        arg0->unk6 = 0;
        arg0->unk8 = 0x40;
        arg0->unk66 = 0;
        arg0->unk72 = 0;
        D_801069D4 += 1;
    }
    v = -arg0->unk10;
    a = arg0->unk12;
    if (a < 0x19) {
        r = arg0->unk14;
        t = (r * r) >> 15;
        v = (v * (0x180 - t)) / 384;
        if (a >= 9) {
            v = (v * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((v & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = v < 0 ? -v : v;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        arg0->unk34 = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        arg0->unk3C = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
    ((void (*)(void *, void *))func_800A9900)(arg0, arg2);
}

void func_800A9900(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) < 0x200) {
        M2C_FIELD(arg0, s16 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s16 *, 8) != 0) {
        if (M2C_FIELD(arg0, s16 *, 4) != M2C_FIELD(arg0, s16 *, 6)) {
            M2C_FIELD(arg0, s16 *, 6) += M2C_FIELD(arg0, s16 *, 4) >> 3;
        }
        M2C_FIELD(arg0, s16 *, 8) -= 1;
    } else if (M2C_FIELD(arg0, s16 *, 6) != 0) {
        M2C_FIELD(arg0, s16 *, 6) -= M2C_FIELD(arg0, s16 *, 4) >> 1;
    } else {
        D_80103E49 = 1;
    }
    M2C_FIELD(arg0, s16 *, 0x76) += M2C_FIELD(arg0, s16 *, 6);
    func_800A7860();
}

void func_800A99C8(void *arg0, s32 arg1) {
    u8 var_a0;

    if (arg1 != 0) {
        if (M2C_SFIELD(arg0, u8 *, 0xC) == 0xC) {
            M2C_SFIELD(arg0, s32 *, 0x34) = (s32) -M2C_SFIELD(arg0, s32 *, 0x34);
            M2C_SFIELD(arg0, s32 *, 0x3C) = (s32) -M2C_SFIELD(arg0, s32 *, 0x3C);
        }
        M2C_SFIELD(arg0, s16 *, 0x66) = 0;
        M2C_SFIELD(arg0, s16 *, 0x72) = 0;
        M2C_SFIELD(arg0, s32 *, 0x34) = (s32) ((s32) M2C_SFIELD(arg0, s32 *, 0x34) >> 1);
        M2C_SFIELD(arg0, s32 *, 0x3C) = (s32) ((s32) M2C_SFIELD(arg0, s32 *, 0x3C) >> 1);
        D_801069D4 += 2;
        if (M2C_SFIELD(arg0, s16 *, 0x14) >= 0x501) {
            var_a0 = (D_8010537C % 3) + 1;
        } else {
            var_a0 = 0;
        }
        D_80103E58 = var_a0;
    }
    if (D_80103E54 != 0) {
        func_800A9B18(arg0);
    }
    func_800A7860();
    func_800A9DE4(arg0);
}

void func_800A9AC0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_SFIELD(arg0, s16 *, 0x66) = 0;
        D_801069D4 += 1;
    }
    func_800A9B18(arg0);
    func_800A7860();
    func_800A9DE4(arg0);
}

void func_800A9B18(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x12) < 5) {
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 5;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 5;
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x180) {
            M2C_FIELD(arg0, s16 *, 0x72) = 3;
        }
        if ((D_80103E50 == 0 && M2C_FIELD(arg0, s16 *, 0x14) < 0x100) || M2C_FIELD(arg0, s16 *, 0xE) > 0xF0) {
            M2C_FIELD(arg0, s16 *, 0x72) = 0;
            D_80103E50 = 1;
        }
    }
}

void func_800A9BB4(void *arg0) {
    func_800A7860();
    if ((D_80103E54 != 0) && (D_801053A0 & 0x1000)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 2;
    }
}

void func_800A9C0C(s32 *arg0) {
    func_800A7860();
    *arg0 |= 1;
}

void func_800A9C44(void *arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 d;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 6) = 0;
    }
    if (D_80103E50 == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x34);
        b = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x34) = a - (a >> 4);
        M2C_FIELD(arg0, s32 *, 0x3C) = b - (b >> 4);
        if (M2C_FIELD(arg0, s16 *, 6) < 0x40) {
            M2C_FIELD(arg0, s16 *, 6) += 8;
        }
        M2C_FIELD(arg0, u16 *, 0x76) -= M2C_FIELD(arg0, u16 *, 6);
        d = (s16)M2C_FIELD(arg0, u16 *, 0x76) - D_80106A2C;
        if (d < 0) {
            d = -d;
        }
        if (((d + 0x800) & 0xFFF) < 0x40) {
            D_80103E50 = 1;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_SFIELD(arg0, s32 *, 0) |= 1;
        }
    }
    func_800A7860();
}

void func_800A9D20(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3, s32 arg4) {
    s16 *p;
    s16 *q;
    s16 *dst;
    s32 n;

    p = arg0;
    q = arg1;
    dst = &D_80106A74;
    n = *(s16 *)D_80103E5C;
    while (--n != -1) {
        *dst++ = *p + (((*q - *p) * arg4) >> 12);
        p++;
        q++;
    }
    p = arg2;
    q = arg3;
    dst = &D_80106A54;
    n = 3;
    while (--n != -1) {
        *dst++ = *p + (((*q - *p) * arg4) >> 12);
        p++;
        q++;
    }
}

void func_800A9DE4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) >= 0x80) {
        M2C_FIELD(arg0, s16 *, 0x76) = func_800AA140(func_8003CC1C(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x3C)) + 0x800, M2C_FIELD(arg0, s16 *, 0x76), 0x10);
    }
}

void func_800A9E40(void *arg0, void *arg1) {
    s32 t;
    s32 r;
    s32 a;
    s32 b;
    s32 u;
    s32 v;
    s32 x;
    s32 y;
    s32 n;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        t = M2C_FIELD(arg0, u16 *, 0x12) << 16;
        if (t <= 0) {
            r = (s16)M2C_FIELD(arg0, s16 *, 0x6C) >> M2C_FIELD(arg0, s16 *, 0x72);
            a = r;
            if ((r ^ M2C_FIELD(arg0, s32 *, 0x34)) >= 0) {
                a = r - (r * M2C_FIELD(arg0, s16 *, 0x14)) / 2048;
            }
            r = (s16)M2C_FIELD(arg0, s16 *, 0x70) >> M2C_FIELD(arg0, s16 *, 0x72);
            b = r;
            if ((r ^ M2C_FIELD(arg0, s32 *, 0x3C)) >= 0) {
                b = r - (r * M2C_FIELD(arg0, s16 *, 0x14)) / 2048;
            }
            if (D_80105388 != 0) {
                a *= 2;
                b *= 2;
            }
            M2C_FIELD(arg0, s32 *, 0x34) = a + M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(arg0, s32 *, 0x3C) = b + M2C_FIELD(arg0, s32 *, 0x3C);
            if (((u32)(M2C_FIELD(arg0, u8 *, 0xC) - 3) >= 4U) && (D_80106B4C & 8)) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s16 *, 0x14);
            }
        } else {
            r = 0x10 - (t >> 18);
            if (r < 6) {
                r = 6;
            }
            u = M2C_FIELD(arg0, s32 *, 0x34);
            v = M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x34) = u - (u >> r);
            M2C_FIELD(arg0, s32 *, 0x3C) = v - (v >> r);
        }
        M2C_FIELD(arg1, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg1, s32 *, 0x24) = 0;
        M2C_FIELD(arg1, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x3C);
        func_8003A08C((u8 *)arg1 + 0x20, (u8 *)arg0 + 0x44);
        M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x3C);
    }
    x = M2C_FIELD(arg0, s32 *, 0x34) >> 8;
    y = M2C_FIELD(arg0, s32 *, 0x3C) >> 8;
    x *= x;
    y *= y;
    n = x + y;
    if (n != 0) {
        M2C_FIELD(arg0, s16 *, 0x14) = func_80039F5C(n);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
}

void func_800AA048(void *arg0) {
    s32 t;
    s32 v;

    M2C_SFIELD(arg0, s32 *, 0x38) += M2C_SFIELD(arg0, s32 *, 0x40);
    M2C_SFIELD(arg0, s32 *, 0x28) += M2C_SFIELD(arg0, s32 *, 0x38);
    if ((M2C_FIELD(D_80106AF8, u8 **, 0xC)[D_801069CC] & 0x20) && M2C_FIELD(arg0, s16 *, 0x12) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) >= 0 && M2C_FIELD(arg0, s32 *, 0x28) > M2C_FIELD(arg0, s32 *, 0x18)) {
        t = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = t;
        D_80103E48[0] = 1;
        v = M2C_FIELD(arg0, s32 *, 0x40);
        if (v > 0x1000) {
            M2C_FIELD(arg0, s32 *, 0x40) = v - 0x1000;
        } else {
            M2C_FIELD(arg0, s32 *, 0x40) = 0x1000;
        }
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x12) += 1;
}

s16 func_800AA140(s32 arg0, s16 arg1, s32 arg2) {
    s32 d;

    d = (arg0 & 0xFFF) - (arg1 & 0xFFF);
    if (d < 0) {
        d += 0x1000;
    }
    if (d < 0x800) {
        if (arg2 < d) {
            d = arg2;
        }
    } else {
        d -= 0x1000;
        arg2 = -arg2;
        if (d < arg2) {
            d = arg2;
        }
    }
    return (arg1 + d) & 0xFFF;
}

void func_800AA188(void *arg0, s32 arg1) {
    s32 idx;
    s16 a;
    u16 c;
    s16 d;

    a = M2C_FIELD(arg0, s16 *, 0x14);
    idx = M2C_FIELD(arg0, u8 *, 0xC) * 9;
    if (a >= 0x201) {
        idx += 1;
    }
    if (a >= 0x501) {
        idx += 1;
    }
    if (arg1 >= 0x201) {
        idx += 3;
    }
    if (arg1 >= 0x401) {
        idx += 3;
    }
    c = D_800DE034[idx];
    switch (c) {
    case 0xFF:
        break;
    case 0xFE:
        func_800A1C4C(3, 0x135, 0);
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 2;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 2;
        break;
    case 8:
        d = *(u16 *)&D_801069D0;
        if ((s16)(d % 12) >= 7) {
            c += 1;
        }
    default:
        func_800A1C4C(3, 0xEF, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = c;
    }
}

void func_800AA2D4(void *arg0) {
    u16 id;
    s16 vol;
    s32 t;

    id = 0;
    if (M2C_FIELD(arg0, s16 *, 0x12) < 9) {
        id = D_800DE154[M2C_FIELD(arg0, u8 *, 0xC)];
        if (D_800DE154[M2C_FIELD(arg0, u8 *, 0xC)] == 0xED) {
            if (D_80106B4C & 4) {
                id = 0x105;
            }
        }
    }
    t = (s16)id;
    if (t != D_80103E2C) {
        D_80103E2C = id;
        if (t == 0) {
            D_8009A000 = 0xA4;
            D_80103E30 = 0;
            D_8009A004 = 1;
            D_8009A008 = 0;
        } else {
            D_8009A000 = 0x28;
            D_8009A004 = 0x40;
            D_8009A008 = t;
        }
        func_8002DA7C();
    }
    if (id != 0) {
        vol = M2C_FIELD(arg0, s16 *, 0x14) >> 3;
        if (vol >= 0x80) {
            vol = 0x7F;
        }
        if (vol != D_80103E30) {
            D_8009A000 = 0xA0;
            D_80103E30 = vol;
            D_8009A004 = vol;
            func_8002DA7C();
        }
    }
}

s32 func_800AA440(void *arg0, void *arg1) {
    Sb2Mat32 unused_mat;
    u8 pad[16];
    u8 *sc;
    Sb2Scratch *spad;

    {
        Sb2Mat20 *mat = ((Sb2Scratch *)0x1F800000)->mats;
        Sb2Rot6 *rot = (Sb2Rot6 *)D_80106A74;
        Sb2BoneInit *bone;
        s32 i;

        ((Sb2Scratch *)0x1F800000)->count = D_800DF404[D_801069B8];
        i = (s16)((Sb2Scratch *)0x1F800000)->count;
        bone = D_800DF40C[D_801069B8];
        ((Sb2Scratch *)0x1F800000)->bones = bone;
        i--;
        ((Sb2Scratch *)0x1F800000)->links = D_800DF5A0[D_801069B8];
        sc = (u8 *)0x1F800000;
        spad = (Sb2Scratch *)sc;
        if (i != -1) {
            do {
                void *p1;
                void *p2;
                u16 a, b;

                p1 = &D_8004BC98[rot->z & 0xFFF];
                a = ((SbTbl *)p1)->a;
                b = ((SbTbl *)p1)->b;
                spad->m354.m[2] = 0;
                spad->m354.m[5] = 0;
                spad->m354.m[6] = 0;
                spad->m354.m[7] = 0;
                spad->m354.m[8] = 0x1000;
                spad->m354.m[0] = b;
                spad->m354.m[1] = -a;
                spad->m354.m[3] = a;
                spad->m354.m[4] = b;

                p1 = &spad->m354;
                p2 = &D_8004BC98[rot->x & 0xFFF];
                a = ((SbTbl *)p2)->a;
                b = ((SbTbl *)p2)->b;
                p2 = &spad->m368;
                spad->m368.m[0] = 0x1000;
                spad->m368.m[1] = 0;
                spad->m368.m[2] = 0;
                spad->m368.m[3] = 0;
                spad->m368.m[6] = 0;
                spad->m368.m[4] = b;
                spad->m368.m[5] = -a;
                spad->m368.m[7] = a;
                spad->m368.m[8] = b;

                gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(p2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x36A); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x356); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x36C); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x358); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                {
                    SbTbl *p3 = &D_8004BC98[rot->y & 0xFFF];
                    u16 sy = p3->a;
                    u16 cy = p3->b;
                    spad->m368.m[1] = 0;
                    spad->m368.m[3] = 0;
                    spad->m368.m[4] = 0x1000;
                    spad->m368.m[5] = 0;
                    spad->m368.m[7] = 0;
                    spad->m368.m[2] = sy;
                    spad->m368.m[0] = cy;
                    spad->m368.m[6] = -sy;
                    spad->m368.m[8] = cy;
                }

                gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(p2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x36A); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x356); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x36C); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x358); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                gte_SetRotMatrix(bone->m2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x356); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x356); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(sc + 0x358); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(sc + 0x358); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(bone->v); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&bone->v[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&bone->v[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                mat++;
                rot++;
                i--;
                bone++;
            } while (i != -1);
        }
    }

    {
        Sb2Mat20 *mat = spad->mats;
        Sb2Vec8 *pos = spad->pos;
        Sb2BoneInit *bone = spad->bones;
        s32 i;
        spad->v38C[1] = 0;
        spad->v38C[0] = 0;
        spad->mat2F4.t[2] = 0;
        spad->mat2F4.t[1] = 0;
        spad->mat2F4.t[0] = 0;
        gte_SetTransMatrix_m(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

        i = (s16)spad->count;
        i--;
        if (i != -1) {
            do {
                if (bone->padE >= 0) {
                    gte_SetRotMatrix(&spad->mats[bone->padE]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                }
                if (bone->f12 == 0) {
                    gte_SetRotMatrix(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(bone->m); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(&bone->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(&spad->mat2F4.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_ldmcol_m(&bone->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                    gte_stir3h_m(&spad->mat2F4.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    gte_SetRotMatrix(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    spad->v38C[2] = bone->f10;
                    gte_mv12(spad->v38C); gte_ldv0_t(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
                    gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    pos->x = spad->mac[0] >> 3;
                    pos->y = spad->mac[1] >> 3;
                    pos->z = spad->mac[2] >> 3;
                }
                bone++;
                mat++;
                pos++;
                i--;
            } while (i != -1);
        }
    }

    {
        Sb2BoneInit *bone;
        Sb2Vec8 *pos = spad->pos;
        s32 i = (s16)spad->count;
        bone = spad->bones;
        i--;
        if (i != -1) {
            do {
                s32 pidx = bone->padC;
                bone++;
                if (pidx >= 0) {
                    Sb2Vec8 *src_pos = &spad->pos[pidx];
                    pos->x += src_pos->x;
                    pos->y += src_pos->y;
                    pos->z += src_pos->z;
                }
                pos++;
                i--;
            } while (i != -1);
        }
    }

    gte_SetRotMatrix(arg0); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
    gte_mv12(&D_80106A54); gte_ldv0_t(); gte_clob_t7();
    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 3, 0);
    gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
    spad->mac[1] -= 0x371;

    spad->m354.m[0] = ((Sb2Mat32 *)arg0)->m[0];
    spad->m354.m[3] = ((Sb2Mat32 *)arg0)->m[3];
    spad->m354.m[6] = ((Sb2Mat32 *)arg0)->m[6];
    spad->m354.m[1] = -((Sb2Mat32 *)arg0)->m[1];
    spad->m354.m[4] = -((Sb2Mat32 *)arg0)->m[4];
    spad->m354.m[7] = -((Sb2Mat32 *)arg0)->m[7];
    spad->m354.m[2] = -((Sb2Mat32 *)arg0)->m[2];
    spad->m354.m[5] = -((Sb2Mat32 *)arg0)->m[5];
    spad->m354.m[8] = -((Sb2Mat32 *)arg0)->m[8];
    gte_SetRotMatrix(&spad->m354); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

    spad->mat2F4.t[0] = (spad->mac[0] >> 4) + ((Sb2Mat32 *)arg0)->t[0];
    spad->mat2F4.t[1] = (spad->mac[1] >> 4) + ((Sb2Mat32 *)arg0)->t[1];
    spad->mat2F4.t[2] = (spad->mac[2] >> 4) + ((Sb2Mat32 *)arg0)->t[2];
    gte_SetTransMatrix_m(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

    {
        Sb2OutLink *link = spad->links;
        if (link->id >= 0) {
            Sb2Vec8 *pos = spad->out;
            do {
                if (link->parent >= 0) {
                    gte_mv12(&spad->pos[link->parent]); gte_ldv0_t(); gte_clob_t7();
                    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
                    gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                    pos->x = spad->mac[0];
                    pos->y = spad->mac[1];
                    pos->z = spad->mac[2];
                } else {
                    pos->x = spad->mat2F4.t[0];
                    pos->y = spad->mat2F4.t[1];
                    pos->z = spad->mat2F4.t[2];
                }
                link++;
                pos++;
            } while (link->id >= 0);
        }
    }

    {
        Sb2Vec8 *pos = spad->out;
        Sb2OutLink *link;
        spad->mat2F4 = *(Sb2Mat32 *)arg1;
        gte_SetRotMatrix(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(arg0); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m334); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(&((Sb2Mat32 *)arg0)->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m334.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(&((Sb2Mat32 *)arg0)->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m334.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

        link = spad->links;
        if (link->id >= 0) {
            do {
                Sb2Mat20 *mat;
                SbFxRec *ent;
                gte_SetRotMatrix(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_SetTransMatrix_m(&spad->mat2F4); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_mv12(pos); gte_ldv0_t(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
                gte_stlvnl(spad->mat314.t); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                mat = &spad->mats[link->b];
                spad->mat314.m[0] = mat->m[0];
                spad->mat314.m[1] = -mat->m[1];
                spad->mat314.m[2] = -mat->m[2];
                spad->mat314.m[3] = -mat->m[3];
                spad->mat314.m[4] = mat->m[4];
                spad->mat314.m[5] = mat->m[5];
                spad->mat314.m[6] = -mat->m[6];
                spad->mat314.m[7] = mat->m[7];
                spad->mat314.m[8] = mat->m[8];

                gte_SetRotMatrix(&spad->m334); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&spad->mat314); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat314); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&spad->mat314.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat314.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&spad->mat314.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat314.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

                pos++;
                ent = &D_801053B8[(s16)D_80105384++];
                *(Sb2Mat32 *)&ent->m = spad->mat314;
                ent->h20 = 0;
                ent->h22 = (u16)link->id;
                {
                    s32 va = link->a;
                    ent->w28 = 0;
                    ent->w24 = va;
                }
                link++;
            } while (link->id >= 0);
        }
    }
}

void func_800AB494(void) {
    func_80044A68(&D_80103E60, 1, 0, func_8004656C(0, 0, 0x180, 0x100) & 0xFFFF, 0);
}

u32 *func_800AB4DC(u32 *arg0, u32 arg1, u16 arg2) {
    Sb2BcdU x;
    u16 a;

    a = (arg1 & 0xF) + (arg2 & 0xF);
    arg2 = arg2 >> 4;
    if (a >= 10) {
        a -= 10;
        arg2 += 1;
    }
    x.w = arg1;
    x.b.d0 = a;
    a = x.b.d1 + (arg2 & 0xF);
    arg2 = arg2 >> 4;
    if (a >= 10) {
        a -= 10;
        arg2 += 1;
    }
    x.b.d1 = a;
    x.b.d2 += arg2;
    if (x.b.d2 >= 10) {
        x.b.d2 -= 10;
        x.b.d3 += 1;
        if (x.b.d3 >= 10) {
            x.b.d3 -= 10;
            x.b.d4 += 1;
            if (x.b.d4 >= 10) {
                x.b.d4 -= 10;
                x.b.d5 += 1;
                if (x.b.d5 >= 6) {
                    x.b.d5 -= 6;
                    x.b.d6 += 1;
                    if (x.b.d6 >= 10) {
                        x.b.d6 -= 10;
                        x.b.d7 += 1;
                        if (x.b.d7 >= 10) {
                            x.w = 0x99999999;
                        }
                    }
                }
            }
        }
    }
    *arg0 = x.w;
    return arg0;
}

INCLUDE_RODATA("../asm/us/snobo2/nonmatchings/text", D_800A0094);

INCLUDE_RODATA("../asm/us/snobo2/nonmatchings/text", D_800A034C);

INCLUDE_RODATA("../asm/us/snobo2/nonmatchings/text", D_800A0350);

s32 func_800AB700(s32 arg0, s32 arg1, s16 arg2) {
    u8 *s;
    s16 x;
    s32 sy;

    sy = (s16)arg2;
    func_800AC42C(D_800A034C, (s16)arg1, sy, 0x808080);
    func_800AC42C(D_800A0350, (s16)arg1, sy + 0xE, 0x808080);
    gte_use(arg1);
    gte_use(sy);
    arg1 += 0x24;
    x = arg1;
    if (D_80106A28 != 0) {
        func_800AB868(D_800DF5AC, arg0, 0x10);
        s = D_800DF5AC;
    } else {
        s = D_800DF5B8;
    }
    func_800AC42C(s, (s16)arg1, sy, 0x808080);
    arg0 = ((s32 *)&D_801069BC)[D_80106A28];
    if (D_80106A28 != 0 && arg0 != 0) {
        func_800AB868(D_800DF5C4, arg0, 0x30);
        s = D_800DF5C4;
    } else {
        s = D_800DF5D0;
    }
    func_800AC42C(s, x, (s16)arg2 + 0xE, 0x808080);
}

void func_800AB868(void *arg0, u32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0) = (s8) (arg2 + (arg1 >> 0x1C));
    M2C_FIELD(arg0, s8 *, 1) = (s8) (arg2 + ((arg1 >> 0x18) & 0xF));
    M2C_FIELD(arg0, s8 *, 3) = (s8) (arg2 + ((arg1 >> 0x14) & 0xF));
    M2C_FIELD(arg0, s8 *, 4) = (s8) (arg2 + ((arg1 >> 0x10) & 0xF));
    M2C_FIELD(arg0, s8 *, 6) = (s8) (arg2 + ((arg1 >> 0xC) & 0xF));
    M2C_FIELD(arg0, s8 *, 7) = (s8) (arg2 + ((arg1 >> 8) & 0xF));
    M2C_FIELD(arg0, s8 *, 8) = (s8) (arg2 + ((arg1 >> 4) & 0xF));
}

void func_800AB8D8(s32 arg0, s16 arg1, s16 arg2) {
    s16 i;
    s32 sh;

    for (i = 1, sh = 8; i < 4; i++, sh -= 4) {
        D_800DF5DC[i] = (((arg0 & 0xFFFF) >> sh) & 0xF) + 0x10;
    }
    for (i = 1; i < 3; i++) {
        if (D_800DF5DC[i] != 0x10) {
            break;
        }
        D_800DF5DC[i] = 0x40;
    }
    func_800AC42C(D_800DF5DC, arg1, arg2, 0x808080);
}

INCLUDE_RODATA("../asm/us/snobo2/nonmatchings/text", D_800A03C0);

s32 func_800AB9AC(s32 arg0, s32 arg1) {
    Sb2MenuDa *m;
    s32 x;
    s32 y;
    s32 c;
    s32 col;
    s32 f;
    s32 i;
    s32 **sp;
    u8 pad[8];

    m = &D_800DF61C[arg0];
    y = m->y;
    c = (s16)D_8010537C << m->sh;
    c &= 0x1F;
    x = m->x - ((s16)m->w >> 1);
    if (c >= 0x11) {
        c = 0x20 - c;
    }
    c = c * 2 + 0x60;
    i = 0;
    col = c | ((c << 16) | (c << 8));
    if (m->n > 0) {
        do {
            sp = &m->strs[i];
            f = 0x505050;
            if (i == arg1) {
                f = col;
            }
            func_800AC42C(*sp, x, y, f);
            i++;
            y += 0xC;
        } while (i < m->n);
    }
    func_800AC42C(D_800A03C0, x - 9, arg1 * 0xC + m->y, col);
    D_1F800080.a = -((s16)m->w + 0x20) / 2;
    D_1F800080.b = m->y - 6;
    D_1F800080.c = m->w + 0x20;
    D_1F800080.d = m->n * 0xC + 8;
    return func_800AC580(0x1F800000, 0x100, D_80105380 + 4);
}

void func_800ABB50(s16 arg0) {
    s32 c;
    s32 a;
    Sb2Prim *p;

    a = arg0;
    c = a & 0xF;
    if (c >= 9) {
        c = 0x10 - c;
    }
    c = (c * 0x10) + 0x40;
    p = (Sb2Prim *)D_8010538C;
    p->tag = 0x04000000;
    a = c | ((c << 0x10) | (c << 8));
    p->w1 = a | 0x66000000;
    p->w2 = 0xFFC8FFA2;
    p->w3 = 0x79C00000;
    p->w4 = 0x3100BC;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
    p = (Sb2Prim *)((u8 *)p + 0x14);
    *(u32 *)p = 0x01000000;
    *((u32 *)p + 1) = 0xE1000498;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    D_8010538C = (u8 *)p + 8;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
}

void func_800ABC54(s32 arg0) {
    s32 c;
    s32 a;
    Sb2Prim *p;

    a = arg0;
    c = a & 0xF;
    if (c >= 9) {
        c = 0x10 - c;
    }
    c = (c * 0x10) + 0x40;
    p = (Sb2Prim *)D_8010538C;
    p->tag = 0x04000000;
    a = c | ((c << 0x10) | (c << 8));
    p->w1 = a | 0x66000000;
    p->w2 = 0xFFCBFF92;
    p->w3 = 0x79C03200;
    p->w4 = 0x4A00E6;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
    p = (Sb2Prim *)((u8 *)p + 0x14);
    *(u32 *)p = 0x01000000;
    *((u32 *)p + 1) = 0xE1000498;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    D_8010538C = (u8 *)p + 8;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
}

void func_800ABD5C(s16 arg0) {
    s32 c;
    s32 a;
    Sb2Prim *p;

    a = arg0;
    c = a & 0xF;
    if (c >= 9) {
        c = 0x10 - c;
    }
    c = (c * 0x10) + 0x40;
    p = (Sb2Prim *)D_8010538C;
    p->tag = 0x04000000;
    a = c | ((c << 0x10) | (c << 8));
    p->w1 = a | 0x66000000;
    p->w2 = 0xFFC6FFA6;
    p->w3 = 0x7A408000;
    p->w4 = 0x2400B4;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
    p = (Sb2Prim *)((u8 *)p + 0x14);
    *(u32 *)p = 0x01000000;
    *((u32 *)p + 1) = 0xE1000498;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    D_8010538C = (u8 *)p + 8;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
}

void func_800ABE64(s32 arg0) {
    u8 *p;
    u8 *q;

    p = D_8010538C;
    M2C_FIELD(p, s32 *, 0) = 0x04000000;
    M2C_FIELD(p, s32 *, 4) = 0x65000000;
    q = D_800DF68C + arg0 * 0x10;
    M2C_SFIELD(p, s32 *, 8) = M2C_SFIELD(q, s32 *, 0);
    M2C_SFIELD(p, s32 *, 0xC) = M2C_SFIELD(q, s32 *, 4);
    M2C_SFIELD(p, s32 *, 0x10) = M2C_SFIELD(q, s32 *, 8);
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 8))->addr;
    ((Sb2Tag *)(D_80105380 + 8))->addr = (u32)p;
    p += 0x14;
    M2C_FIELD(p, s32 *, 0) = 0x01000000;
    M2C_SFIELD(p, s32 *, 4) = M2C_SFIELD(q, s32 *, 0xC);
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 8))->addr;
    D_8010538C = p + 8;
    ((Sb2Tag *)(D_80105380 + 8))->addr = (u32)p;
}

M2C_UNK func_800ABF3C(M2C_UNK arg0, s32 arg1, u8 *arg2) {
    struct SbRankBox {
        s32 rb_0;
        s32 rb_4;
        u8 rb_8[120];
        s16 rb_80;
        s16 rb_82;
        s16 rb_84;
        s16 rb_86;
    };
    s32 i;
    s32 val;
    s32 tens;
    u8 *str;
    s32 t;
    s32 c;

    if (arg1 >= 0x10) {
        ((struct SbRankBox *)arg0)->rb_0 = ((arg1 - 0x10) >> 4) + 1;
        if (((struct SbRankBox *)arg0)->rb_0 >= 6) {
            ((struct SbRankBox *)arg0)->rb_0 = 5;
        }
        for (i = 0; i < ((struct SbRankBox *)arg0)->rb_0; i++) {
            str = D_800DF760[i];
            if (i >= 4) {
                val = D_80106AF3[D_80106A28];
            } else {
                val = ((s16 *)&D_80105390)[i];
            }
            if (val >= 100) {
                *(s32 *)str = 0x2F303031;
            } else {
                str[0] = 0x40;
                tens = val / 10;
                if (tens != 0) {
                    str[1] = tens + 0x30;
                } else {
                    str[1] = 0x40;
                }
                tens = val % 10;
                str[2] = tens + 0x30;
            }
        }
        for (i = 0; i < ((struct SbRankBox *)arg0)->rb_0; i++) {
            if (i == 3) {
                c = *(s16 *)&D_8010537C;
                c &= 0x1F;
                if (c >= 0x11) {
                    c = 0x20 - c;
                }
                c = (c * 2) + 0x60;
                c = (c << 16) | (c << 8) | c;
                ((struct SbRankBox *)arg0)->rb_4 = c;
            } else {
                ((struct SbRankBox *)arg0)->rb_4 = 0x787878;
            }
            func_800AC42C(D_800DF74C[i], -0x45, D_800DF774[i], ((struct SbRankBox *)arg0)->rb_4);
            func_800AC42C(D_800DF760[i], -7, D_800DF774[i], ((struct SbRankBox *)arg0)->rb_4);
            func_800AC42C("PTS.\0\0\0\0" "5TH.\0\0\0\0" "4TH.\0\0\0\0" "3RD.\0\0\0\0" "2ND.\0\0\0\0" "1ST.", 0x2C, D_800DF774[i], ((struct SbRankBox *)arg0)->rb_4);
        }
    }
    t = arg1 * 0x10;
    ((struct SbRankBox *)arg0)->rb_80 = -0x4D;
    ((struct SbRankBox *)arg0)->rb_82 = -0x36;
    ((struct SbRankBox *)arg0)->rb_84 = 0x99;
    ((struct SbRankBox *)arg0)->rb_86 = 0x4C;
    if (t >= 0x101) {
        t = 0x100;
    }
    if (t != 0) {
        return func_800AC580(arg0, t, arg2);
    }
}

void func_800AC1C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 t;
    s32 c;
    s32 i;
    s32 y;
    s32 col;
    u32 *sp;
    u32 *b;
    Sb2BcdU x;
    s8 *p;
    s8 *a;

    n = (arg2 - 0x10) >> 2;
    if (n >= 6) {
        n = 5;
    }
    if (n > 0) {
        t = *(s16 *)&D_8010537C;
        t = t & 0x1F;
        if (t >= 0x11) {
            t = 0x20 - t;
        }
        t = t * 2 + 0x60;
        p = &D_800DF787;
        *p = arg0 + 0x41;
        c = t | ((t << 16) | (t << 8));
        func_800AC42C(p - 7, -0x32, -0x3A, 0x787878);
        i = 0;
        if (i < n) {
            y = -0x2A;
            b = &D_80106B08;
        sp = b + arg0 * 5;
            do {
                col = 0x787878;
                if (i == arg1) {
                    col = c;
                }
                func_800AC42C(D_800DF7A8[i], -0x30, y, col);
                x.w = *sp;
                if (x.w != 0) {
                    a = &D_800DF790;
                    D_800DF790 = x.b.d7 + 0x30;
                    D_800DF791 = x.b.d6 + 0x30;
                    D_800DF793 = x.b.d5 + 0x30;
                    D_800DF794 = x.b.d4 + 0x30;
                    D_800DF796 = x.b.d3 + 0x30;
                    D_800DF797 = x.b.d2 + 0x30;
                    D_800DF798 = x.b.d1 + 0x30;
                } else {
                    a = &D_800DF79C;
                }
                func_800AC42C(a, -0x10, y, col);
                y += 0xE;
                i++;
                sp++;
            } while (i < n);
        }
    }
    D_1F800080.a = -0x3E;
    D_1F800080.b = -0x40;
    D_1F800080.c = 0x7C;
    D_1F800080.d = 0x5C;
    i = arg2 * 0x10;
    if (i >= 0x101) {
        i = 0x100;
    }
    if (i != 0) {
        func_800AC580(0x1F800000, i, D_80105380 + 4);
    }
}

void func_800AC42C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 *p;
    Sb2Glyph *g;
    s32 x;
    u8 c;
    s32 i;
    u32 w;

    x = arg1;
    c = *arg0++;
    p = (u32 *)D_8010538C;
    if (c != 0) {
        do {
            if (c == 0x20) {
                x += 4;
            } else {
                w = 0x04000000;
                *p = w;
                i = c;
                i -= 0x10;
                g = &D_800DF7C4[i];
                p[1] = arg3 | 0x64000000;
                w = (arg2 << 0x10) | (x & 0xFFFF);
                p[2] = w;
                p[3] = g->w0;
                p[4] = g->w1;
                ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
                ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
                p += 5;
                x = x + (u8)g->w1 - 1;
            }
            c = *arg0++;
        } while (c != 0);
    }
    *(Sb2Blk12 *)p = *(Sb2Blk12 *)&D_80103E60;
    ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
    ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
    p += 3;
    D_8010538C = (u8 *)p;
}

s32 func_800AC580(s32 arg0_i, s32 arg1, u8 *arg2_u) {
    Sb2WinBox *arg0 = (Sb2WinBox *)arg0_i;
    Sb2Tag *arg2 = (Sb2Tag *)arg2_u;
    Sb2Tile *p;
    u16 sp_x0;
    u16 sp_x1m1;
    u16 sp_y1m1;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 t;

    p = (Sb2Tile *)D_8010538C;
    arg0->c = 0x00E0E0E0;
    t = (arg0->w * arg1) >> 8;
    x0 = arg0->x + (arg0->w >> 1) - ((arg0->w * arg1) >> 9);
    x1 = x0 + t;
    sp_x0 = x0;
    arg0->x0 = sp_x0;
    sp_x1m1 = x1 - 1;
    arg0->x1 = arg0->x2 = sp_x1m1;
    arg0->x3 = x0 - 1;

    t = (arg0->h * arg1) >> 8;
    y0 = arg0->y + (arg0->h >> 1) - ((arg0->h * arg1) >> 9);
    y1 = y0 + t;
    arg0->y0 = arg0->y1 = y0 - 2;
    arg0->y2 = arg0->y3 = y0 - 1;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = arg0->x1 = x1;
    arg0->x2 = arg0->x3 = x1 + 1;
    arg0->y0 = y0 - 1;
    sp_y1m1 = y1 - 1;
    arg0->y1 = arg0->y2 = sp_y1m1;
    arg0->y3 = y0;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = x1;
    arg0->x1 = arg0->x2 = sp_x0;
    arg0->x3 = sp_x1m1;
    arg0->y0 = arg0->y1 = y1;
    arg0->y2 = arg0->y3 = y1 + 1;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = arg0->x1 = x0 - 1;
    arg0->x2 = arg0->x3 = x0 - 2;
    arg0->y0 = y1;
    arg0->y1 = arg0->y2 = y0;
    arg0->y3 = sp_y1m1;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = sp_x0;
    arg0->y0 = y0;
    p = func_800AC9C8(arg0, p, (s32 *)arg2);
    arg0->x0 = sp_x1m1;
    p = func_800AC9C8(arg0, p, (s32 *)arg2);
    arg0->y0 = sp_y1m1;
    p = func_800AC9C8(arg0, p, (s32 *)arg2);
    arg0->x0 = sp_x0;
    p = func_800AC9C8(arg0, p, (s32 *)arg2);

    arg0->c = 0x00202020;
    arg0->x0 = arg0->x1 = sp_x0;
    arg0->x2 = x0 + 1;
    arg0->x3 = x1 - 2;
    arg0->y0 = y1 - 2;
    arg0->y1 = y0 + 1;
    arg0->y2 = arg0->y3 = y0;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = x0 + 2;
    arg0->x1 = sp_x1m1;
    arg0->x2 = arg0->x3 = x1 + 2;
    arg0->y0 = arg0->y1 = y1 + 2;
    arg0->y2 = sp_y1m1;
    arg0->y3 = y0 + 2;
    p = func_800AC914(arg0, p, (s32 *)arg2);

    arg0->x0 = x0 + 1;
    arg0->y0 = y0 + 1;
    p = func_800AC9C8(arg0, p, (s32 *)arg2);

    *(u32 *)p = 0x03000000;
    p->r0 = 0x62402020;
    p->xy0 = (((s16)y0 + 1) << 16) | (u16)(x0 + 1);
    p->wh = (((s16)(y1 - 1) - (s16)y0) << 16) | (u16)((x1 - 1) - x0);
    p->tag.addr = arg2->addr;
    arg2->addr = (u32)p;
    p++;
    D_8010538C = (u8 *)p;
}

void *func_800AC914(void *arg0, void *arg1, s32 *arg2) {
    M2C_FIELD(arg1, s32 *, 0) = 0x06000000;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x4C000000);
    M2C_FIELD(arg1, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s16 *, 0x8A) << 0x10) | M2C_FIELD(arg0, u16 *, 0x88));
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s16 *, 0x8E) << 0x10) | M2C_FIELD(arg0, u16 *, 0x8C));
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s16 *, 0x92) << 0x10) | M2C_FIELD(arg0, u16 *, 0x90));
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) ((M2C_FIELD(arg0, s16 *, 0x96) << 0x10) | M2C_FIELD(arg0, u16 *, 0x94));
    M2C_FIELD(arg1, s32 *, 0x18) = 0x55555555;
    M2C_FIELD(arg1, s32 *, 0) = (s32) ((M2C_FIELD(arg1, s32 *, 0) & 0xFF000000) | (*arg2 & 0xFFFFFF));
    *arg2 = (*arg2 & 0xFF000000) | ((s32) arg1 & 0xFFFFFF);
    return arg1 + 0x1C;
}

void *func_800AC9C8(void *arg0, void *arg1, s32 *arg2) {
    M2C_FIELD(arg1, s32 *, 0) = 0x02000000;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x68000000);
    M2C_FIELD(arg1, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s16 *, 0x8A) << 0x10) | M2C_FIELD(arg0, u16 *, 0x88));
    M2C_FIELD(arg1, s32 *, 0) = (s32) ((M2C_FIELD(arg1, s32 *, 0) & 0xFF000000) | (*arg2 & 0xFFFFFF));
    *arg2 = (*arg2 & 0xFF000000) | ((s32) arg1 & 0xFFFFFF);
    return arg1 + 0xC;
}

u16 func_800ACA34(u16 arg0) {
    s32 r;
    u16 *p;

    r = 0;
    p = D_800DFA1C;
    while (arg0 != 0) {
        if (arg0 & 1) {
            r = func_800ACAA4(r, *p);
        }
        arg0 >>= 1;
        p++;
    }
    return r;
}

s32 func_800ACAA4(u16 arg0, u16 arg1) {
    s32 r;
    u16 carry;
    s16 sh;
    u16 d;

    r = 0;
    carry = 0;
    for (sh = 0; sh < 13; sh += 4) {
        carry += ((arg0 >> sh) & 0xF) + ((arg1 >> sh) & 0xF);
        d = carry;
        if (d >= 10) {
            d -= 10;
            carry = 1;
        } else {
            carry = 0;
        }
        r |= d << sh;
    }
    return (u16)r;
}

void func_800ACB2C(void) {
    SbUnkFFC40 *p;
    s32 i;

    D_80103F6C = 0;
    p = D_80103E6C;
    for (i = 7; i != -1; i--) {
        p->unk0 = 0;
        p++;
    }
}

void func_800ACB5C(Sb2FxP *arg0) {
    Sb2Spark *p;
    s32 i;
    s32 v;
    s32 n;
    s32 y;

    if (arg0->unk14 >= 0x80) {
        i = D_80103F6C;
        n = 8;
        while (D_80103E6C[i].unk0 != 0 && --n != 0) {
            i = (i + 1) & 7;
        }
        p = &D_80103E6C[i];
        p->unk0 = 1;
        v = (*(s32 *)&arg0->u40 >> 12) + 0x80;
        D_80103F6C = (i + 1) & 7;
        if (v > 0xF0) {
            v = 0xF0;
        }
        p->unk14 = v;
        p->unk16 = 0x10;
        p->unk18 = 0x10;
        y = (arg0->unk14 >> 8) + arg0->u40.h.unk42;
        p->unk1A = y;
        p->unk1C = 0x10;
        y = (arg0->unk14 >> 7) + arg0->u40.h.unk42;
        p->unk1E = y;
        p->unkC = -(arg0->unk34 >> 14);
        p->unkE = (-(arg0->unk14 >> 7) * 3) / 2;
        p->unk10 = -(arg0->unk3C >> 14);
        p->unk4 = 0;
        p->unk6 = 0;
        p->unk8 = 0;
        p->unkA = 8;
    }
}

void func_800ACCBC(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    Sb2PolyFT4 *p;
    s32 c;
    s32 x, y;
    s32 xl, yb, c2;
    s32 u2, u3, w;

    if (!(M2C_FIELD(D_80106AF8, u8 **, 0xC)[D_801069CC] & 0x10)) {
        if (arg3 != 0) {
            D_800DFA3C += 1;
        }
        if (*(s16 *)(arg0 + 0x12) < 3) {
            p = (Sb2PolyFT4 *)D_8010538C;
            p->tag = 0x09000000;
            c = (*(s16 *)(arg0 + 0x14)) >> 3;
            if ((u32)c >= 0xF1U) {
                c = 0xF0;
            }
            p->r0g0b0code = (c << 0x10) | 0x2E000000 | (c << 8) | c;
            *(s16 *)(arg2 + 0x10) = (*(s32 *)(arg0 + 0x24) >> 0xC) - D_80106A60;
            *(s16 *)(arg2 + 0x12) = (*(s32 *)(arg0 + 0x28) >> 0xC) - D_80106A64;
            *(s16 *)(arg2 + 0x14) = (*(s32 *)(arg0 + 0x2C) >> 0xC) - D_80106A68;
            func_8003B27C((s32)arg1, (s32)(arg2 + 0x10), (s32)(arg2 + 0x54));
            *(s32 *)(arg2 + 0x54) += *(s32 *)(arg1 + 0x14);
            *(s32 *)(arg2 + 0x58) += *(s32 *)(arg1 + 0x18);
            *(s32 *)(arg2 + 0x5C) += *(s32 *)(arg1 + 0x1C);
            func_8003B51C((s32)(arg2 + 0x40));
            *(s16 *)(arg2 + 0x14) = 0;
            *(s16 *)(arg2 + 0x12) = 0;
            *(s16 *)(arg2 + 0x10) = 0;
            gte_ldv0(arg2 + 0x10);
            gte_rtps();
            gte_stsxy_m(arg2);
            gte_stszotz_m(arg2 + 4);
            x = *(s16 *)arg2;
            y = *(s16 *)(arg2 + 2);
            xl = x - 0x20;
            x += 0x20;
            yb = y - 0x28;
            c2 = y + 0x18;
            y = ((D_800DFA3C * 0x10) & 0x60) + 0x80;
            u3 = y << 8;
            p->xy0 = (yb << 0x10) | (xl & 0xFFFF);
            p->xy1 = (yb << 0x10) | (x & 0xFFFF);
            p->xy2 = (c2 << 0x10) | (xl & 0xFFFF);
            p->xy3 = (c2 << 0x10) | (x & 0xFFFF);
            u2 = u3 & 0xFFFF;
            p->uv0 = u2 | 0x78C00000;
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                w = 0xA5001F;
            } else {
                w = 0x35001F;
            }
            u3 = u2 | w;
            p->uv1 = u3;
            p->uv2 = ((y + 0x1F) << 8) & 0xFF00;
            p->uv3 = (u16)(((y + 0x1F) << 8) | 0x1F);
            ((Sb2Tag *)p)->addr = ((Sb2Tag *)(D_80105380 + 4))->addr;
            D_8010538C = (u8 *)p + 0x28;
            ((Sb2Tag *)(D_80105380 + 4))->addr = (u32)p;
        }
    }
}

void func_800ACF90(SbRelocHdr *h) {
    SbRelocEnt *e;
    s32 n;
    u32 base;

    if (h->unk4 >= 0) {
        n = h->unk8;
        e = h->ents;
        base = (u32)e >> 2;
        while (--n != -1) {
            e->unk0 += base;
            e->unk8 += base;
            e->unk10 += base;
            e++;
        }
        h->unk4 |= 0x80000000;
    }
}

u8 *func_800AD00C(s32 arg0, u8 *arg1, u8 *arg2) {
    SbScr *p;
    SbEnt *e;
    s16 *t;
    s32 i;
    s32 c;

    p = (SbScr *)0x1F800000;
    c = 0xFF;
    gte_SetBackColorN(c);
    e = (SbEnt *)D_801053B8;
    i = (s16)D_80105384;
    p->f0 = (u8 *)arg0;
    *(u8 **)0x1F800008 = arg1;
    *(u8 **)0x1F8002CC = arg2;
    i--;
    if (i == -1) {
        goto done;
    }
    do {
        t = &e->type;
    } while (0);
loop:
    p->f4 = t[1];
    p->fC = *(s32 *)(t + 2);
    p->f10 = *(s32 *)(t + 4);
    switch (*t) {
    case 0:
        gte_SetRotMatrix(e);
    case 1:
        gte_SetTransMatrix_m(e);
    }
    func_800AD15C(p);
    t = (s16 *)((u8 *)t + 0x2C);
    i--;
    e++;
    if (i != -1) {
        goto loop;
    }
done:
    D_80105384 = 0;
    return (u8 *)p->f2CC;
}

void func_800AD15C(SbScr *arg0) {
    SbRec *rec;
    s32 *v;
    s32 *p;
    s32 *q;
    s32 n;

    p = arg0->xy;
    q = arg0->z;
    rec = (SbRec *)(arg0->f0 + arg0->f4 * 0x1C + 0xC);
    n = rec->n;
    v = rec->v;
    if (n < 0x55) {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, &arg0->xy[1], &arg0->xy[2]);
        p = &arg0->xy[3];
        gte_stsz3_m(q);
        v += 6;
        n -= 3;
        while (n > 0) {
            q += 3;
            gte_ldv3_m(v, v + 2, v + 4);
            gte_rtpt();
            gte_stsxy3_m(p, p + 1, p + 2);
            p += 3;
            gte_stsz3_m(q);
            n -= 3;
            v += 6;
        }
        D_800DFA40[*(u16 *)&arg0->fC](arg0, rec->f10, rec->f14);
    }
}

void func_800AD2C8(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 n;

    xy = arg0->xy;
    p = arg0->prim;
    zz = arg0->z;
    for (n = arg2 - 1; n != -1;) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        do {
            do {
                n--;
            } while (0);
        } while (0);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->c0 = arg1->w4;
                p->c1 = arg1->w8;
                p->c2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg1++;
    }
    arg0->prim = p;
}

void func_800AD4C4(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 ir0;

    xy = arg0->xy;
    p = arg0->prim;
    ir0 = arg0->f10;
    zz = arg0->z;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                gte_mv12(&arg1->wC);
                gte_mv13(&arg1->w8);
                gte_mv14(&arg1->w4);
                gte_ldrgb3_t();
                gte_mv12(ir0);
                gte_mtir0_t();
                gte_dpct();
                gte_mv12(&p->c2);
                gte_mv13(&p->c1);
                gte_mv14(&p->c0);
                gte_strgb3_t();
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800AD714(SbPolyBuf *arg0, SbPolyIn2 *arg1, s32 arg2) {
    SbPoly8 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 c0;
    s32 tp;
    s32 x;

    xy = arg0->xy;
    zz = arg0->z;
    x = arg0->f10;
    c0 = (x & 0xFFFF0000) | 0x25000000;
    tp = x << 16;
    if (tp == 0) {
        tp = arg1->h6 << 16;
    }
    p = arg0->prim;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x07000000;
                p->c0 = c0;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->w0 = arg1->uv0 | tp;
                p->w1 = arg1->w8;
                p->w2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800AD958(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 mode;

    xy = arg0->xy;
    zz = arg0->z;
    p = arg0->prim;
    mode = ((arg0->f10 & 3) << 5) | 0xE1000200;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->c0 = arg1->w4 | 0x02000000;
                p->c1 = arg1->w8;
                p->c2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
                do {
                    ((SbDrMode *)p)->tag = 0x01000000;
                    ((SbDrMode *)p)->mode = mode;
                    ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                    arg0->ot[arg0->cross].addr = (u32)p;
                    p = (SbPoly7 *)((u8 *)p + 8);
                } while (0);
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800ADBD8(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    s32 t;
    u8 one;

    if (D_801053A4 == 0) {
        D_800DFA98.unk1C = arg1->id;
        one = 1;
        q = &D_800C5A8C[arg0];
        D_800DFA98.unk24 = (arg1->x + q->x) << 12;
        n = 0x1F;
        t = (arg1->y + q->y) << 12;
        D_800DFA98.unk28 = t;
        D_800DFA98.unk2C = (arg1->z + q->z) << 12;
        D_800DFA98.unk30 = t;
        i = D_801050F0;
        D_800DFA98.unk0 = arg1->a + 0xB2;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFA98;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800ADD64(void *arg0) {
    void (*var_v0)(void *);

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        D_80105374 = M2C_FIELD(arg0, u16 *, 2);
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFD8000;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            func_800A1C4C(3, 0xF0, 0);
            var_v0 = func_800ADDFC;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
        } else {
            var_v0 = func_800B43C8;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = var_v0;
    }
}

void func_800ADDFC(void *arg0) {
    s32 y;

    y = M2C_FIELD(arg0, s32 *, 0x2C);
    if (M2C_FIELD(arg0, s32 *, 0x34) < y) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
        return;
    }
    M2C_FIELD(arg0, u16 *, 2) = D_80106A30;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) += M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x2C) += M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x30) += M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x70) += 0x1000;
    M2C_FIELD(arg0, u16 *, 0x1E) -= 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x70) > 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) += 1;
    }
}

void func_800ADE94(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        D_800DFAE0.unk38 = (s16)arg1->a;
        one = 1;
        D_800DFAE0.unk0 = arg1->a + 0xB2;
        D_800DFAE0.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800DFAE0.unk24 = (arg1->x + q->x) << 12;
        D_800DFAE0.unk28 = (arg1->y + q->y) << 12;
        n = 0x1F;
        i = D_801050F0;
        D_800DFAE0.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFAE0;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE024(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1C4C(3, 0xF0, 0);
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AE0B0;
        } else {
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 2) {
        func_800AE138(arg0);
    }
}

void func_800AE0B0(void *arg0) {
    u16 temp_v0;
    u16 temp_v1;

    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) ((s32) -func_80039A74(func_80039A74(M2C_FIELD(arg0, s16 *, 0x84) << 5) >> 4) >> 3);
    temp_v1 = (u16) M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v1 + 1);
    if ((s16) temp_v1 >= 0x79) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 + 1);
        if ((s16) temp_v0 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800AE138(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) (func_80039A74(func_80039A74((s32) (temp_v0 << 0x10) >> 0xB) >> 4) >> 3);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}

s32 func_800AE18C(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 two;

    if (D_801053A4 == 0) {
        two = 2;
        D_800DFB28.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFB28.unk24 = (arg1->x + q->x) << 12;
        D_800DFB28.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFB28.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = two;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFB28;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk8A = -1;
        s->unk84 = ((arg1->id >> 11) ^ 1) & 1;
    }
}

void func_800AE324(void *arg0) {
    s32 var_v1;

    if ((M2C_FIELD(arg0, s32 *, 0x30) - D_800DDE90) <= 0x700000) {
        var_v1 = (s32) D_800DDEA0 >> 1;
        if (var_v1 <= 0x7FFF) {
            var_v1 = 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 0x74) = var_v1;
        if (M2C_FIELD(arg0, s16 *, 0x84) != 0) {
            var_v1 = -var_v1;
        }
        M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x6C) = var_v1;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AE3A4;
    }
}

void func_800AE3A4(Sb2FxJ *p) {
    s32 v;
    s32 a;

    if (p->unk1 != 0) {
        func_800AE534(p);
        return;
    }
    v = (D_800DDE90 - p->unk30) >> 12;
    if (v >= 0x201) {
        p->unk0 = 0;
        return;
    }
    a = p->unk30 + p->unk74;
    p->unk30 = a;
    p->unk28 += p->unk6C;
    p->unk2C = (((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    v = p->unk28 >> 12;
    if (p->unk84 != 0) {
        if (v <= 0xF0363) {
            p->unk24 = 0;
            p->unk70 = 0xFFFF0000;
            p->unk20 += 0x80;
            if (v > 0xEFDE5) {
                return;
            }
            goto set;
        }
    } else if (v > 0xF0364) {
        p->unk24 = 0;
        p->unk70 = 0xFFFF0000;
        p->unk20 -= 0x80;
        if (v > 0xF08E5) {
set:
            p->unk38 = func_800AE9D8;
            p->unk4 = 0xD3;
            p->unk6 = 0xD4;
        }
    }
}

void func_800AE534(void *arg0) {
    s32 var_v0;
    s32 var_v0_2;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x7C) * 3;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    if (var_v0 < 0) {
        var_v0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (var_v0 >> 2);
    M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFE0000;
    var_v0_2 = M2C_FIELD(arg0, s32 *, 0x80) * 3;
    if (var_v0_2 < 0) {
        var_v0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (var_v0_2 >> 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AE5B0;
    func_800A1C4C(3, 0x135, 0);
}

void func_800AE5B0(Sb2FxDg *p) {
    Sb2SlotA *q;
    Sb2SlotA *s;
    s32 a;
    s32 b;
    s32 c;
    s32 t;
    s32 d;
    s32 i;
    s32 n;
    u16 m;
    s16 id;
    u8 one;

    if (((D_800DDE90 - p->unk30) >> 12) >= 0x201) {
        p->unk0 = 0;
        return;
    }
    p->unk4 = 0xD3;
    p->unk6 = 0xD4;
    a = p->unk30 + p->unk74;
    b = p->unk70 + 0x1000;
    p->unk28 += p->unk6C;
    t = ((((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12);
    p->unk30 = a;
    c = b + p->unk2C;
    p->unk70 = b;
    if (b > 0 && t - 0x40000 < c) {
        p->unk6C >>= 1;
        p->unk6 = 0;
        p->unk4 = 0xE2;
        p->unk74 >>= 1;
        i = D_801050F0;
        p->unk20 = 0x200;
        p->unk38 = func_800AE8A8;
        p->unk70 = -0x20000;
        p->unk84 = 0;
        one = 1;
        D_800DFB70.unk24 = p->unk28;
        c = t;
        D_800DFB70.unk28 = c;
        D_800DFB70.unk2C = p->unk30;
        id = (((p->unk30 >> 12) - 0xB042) / 1483) + 0x8E;
        n = 0x1F;
        do {
            q = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (q->flag != 0) {
                i = (i + 1) & 0x1F;
            } else {
                D_801050F0 = (i + 1) & 0x1F;
                s = q;
                goto found;
            }
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(Sb2Block48 *)&D_800DFB70;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        d = p->unk30 - D_800DDE90;
        if ((u32)((d >> 12) - 1) < 0xFFF) {
            func_800A1C4C(4, 0x1AB, 0x7F - (d >> 17));
        }
    }
    m = p->unk86;
    p->unk2C = c;
    p->unk86 = m + 1;
    if ((s16)m < 0x40) {
        p->unk24 = 0;
        p->unk1E -= 0x20;
    }
}

void func_800AE8A8(void *arg0) {
    s32 temp_v0_3;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x6C));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x70) + 0x1000;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_v0_3 + M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) - 0x200);
}

void func_800AE944(void *arg0) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1C4C(3, 0x135, 0);
        }
        M2C_FIELD(arg0, u16 *, 0x84) = 0U;
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    M2C_FIELD(arg0, u16 *, 4) = (u16) *(u16 *)(D_800DFBB8 + ((temp_v0 >> 1) & 6));
}

void func_800AE9D8(Sb2FxI *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 t;

    if (((D_800DDE90 - p->unk30) >> 12) >= 0x201) {
        goto kill;
    }
    a = p->unk30 + p->unk74;
    p->unk28 += p->unk6C;
    p->unk30 = a;
    b = p->unk70 + 0x1000;
    p->unk70 = b;
    t = ((((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12);
    c = b + p->unk2C;
    if (b > 0 && t - 0x40000 < c) {
kill:
        p->unk0 = 0;
    } else {
        p->unk2C = c;
        p->unk24 = 0;
        p->unk1E -= 0x40;
    }
}

void func_800AEAD0(s16 arg0, Sb2PosDa *arg1) {
    Sb2SlotDa *p;
    Sb2SlotDa *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 two;

    if (D_801053A4 == 0) {
        two = 2;
        D_800DFBC0.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFBC0.unk24 = (arg1->x + q->x) << 12;
        D_800DFBC0.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFBC0.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotDa *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = two;
            s->unk1 = 0;
            s->unk2 = arg0;
            *(Sb2Block48 *)&s->unk4 = *(Sb2Block48 *)&D_800DFBC0;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk84 = arg1->a;
        s->unk3C = (arg1->b << 12) + s->unk30;
        s->unk8A = -1;
    }
}

void func_800AEC70(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x30) - D_800DDE90) <= 0x200000) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = D_800DDEA0;
        M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        M2C_FIELD(arg0, void **, 0x38) = &func_800AECBC;
    }
}

void func_800AECBC(Sb2FxDf *p) {
    s32 t;
    s32 s;
    s32 d;
    s32 e;
    s32 v;
    u16 n;

    if (p->unk1 != 0) {
        v = p->unk7C * 3;
        p->unk14 = 0;
        if (v < 0) {
            v += 3;
        }
        p->unk6C = v >> 2;
        p->unk70 = 0xFFFE0000;
        v = p->unk80 * 3;
        if (v < 0) {
            v += 3;
        }
        p->unk74 = v >> 2;
        p->unk38 = &func_800AE5B0;
        func_800A1C4C(3, 0x135, 0);
        return;
    }
    e = D_800DDE90;
    t = p->unk74;
    if (e >= p->unk30) {
        s = t + 0x800;
    } else {
        s = t - 0x400;
    }
    if (s < 0x4000) {
        s = 0x4000;
    }
    p->unk74 = s;
    s = p->unk30 + p->unk74;
    d = e - s;
    if ((s16)D_800DDE78 >= 0x201) {
        if (d > 0x80000) {
            s = e - 0x80000;
            if (p->unk74 < D_800DDEA0) {
                p->unk74 = D_800DDEA0;
            }
        } else if (d < (s32)0xFF000000) {
            s = e + 0x1000000;
        }
    }
    p->unk30 = s;
    n = p->unk84 + 0x10;
    p->unk84 = n;
    p->unk2C = (((((s >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    p->unk28 += func_80039B40((s16)n) << 4;
    if (p->unk3C < s) {
        p->unk86 = 0;
        p->unk38 = func_800AEEAC;
    }
}

void func_800AEEAC(Sb2FxDa *p) {
    s32 a;
    s32 v;
    s32 m;
    u16 n;
    u16 t;

    if (p->unk1 != 0) {
        v = p->unk7C * 3;
        p->unk14 = 0;
        if (v < 0) {
            v += 3;
        }
        p->unk6C = v >> 2;
        p->unk70 = 0xFFFE0000;
        v = p->unk80 * 3;
        if (v < 0) {
            v += 3;
        }
        p->unk74 = v >> 2;
        p->unk38 = &func_800AE5B0;
        func_800A1C4C(3, 0x135, 0);
        return;
    }
    p->unk84 += 0x10;
    m = func_80039B40((s16)p->unk84) * 8;
    p->unk24 = 0;
    a = p->unk30 + p->unk74;
    p->unk28 += m;
    p->unk30 = a;
    n = p->unk86;
    t = p->unk88 + 8;
    p->unk88 = t;
    p->unk20 = t + p->unk20;
    p->unk86 = n + 1;
    p->unk2C = (((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    if ((s16)n >= 0x1F) {
        p->unk70 = 0xFFFE0000;
        p->unk14 = 0;
        p->unk38 = &func_800AE5B0;
    }
}

s32 func_800AF040(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 two;

    if (D_801053A4 == 0) {
        two = 2;
        D_800DFC08.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFC08.unk24 = (arg1->x + q->x) << 12;
        D_800DFC08.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFC08.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = two;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFC08;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk8A = -1;
        s->unk84 = ((arg1->id >> 11) ^ 1) & 1;
    }
}

void func_800AF1D8(void *arg0) {
    s32 var_v1;

    if ((M2C_FIELD(arg0, s32 *, 0x30) - D_800DDE90) <= 0x700000) {
        var_v1 = (s32) D_800DDEA0 >> 1;
        if (var_v1 <= 0x7FFF) {
            var_v1 = 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 0x74) = var_v1;
        if (M2C_FIELD(arg0, s16 *, 0x84) != 0) {
            var_v1 = -var_v1;
        }
        M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x6C) = var_v1;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AF258;
    }
}

void func_800AF258(Sb2FxG *p) {
    s32 v;
    s32 a;

    if (p->unk1 != 0) {
        func_800AF3D8(p);
        return;
    }
    v = (D_800DDE90 - p->unk30) >> 12;
    if (v >= 0x201) {
        p->unk0 = 0;
        return;
    }
    a = p->unk30 + p->unk74;
    p->unk30 = a;
    p->unk28 += p->unk6C;
    p->unk2C = (((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    v = p->unk28 >> 12;
    if (p->unk84 != 0) {
        if (v <= 0xF0363) {
            p->unk24 = 0;
            p->unk70 = 0xFFFF0000;
            p->unk20 += 0x80;
            if (v > 0xEFDE5) {
                return;
            }
            goto set;
        }
    } else if (v > 0xF0364) {
        p->unk24 = 0;
        p->unk70 = 0xFFFF0000;
        p->unk20 -= 0x80;
        if (v > 0xF08E5) {
set:
            p->unk38 = func_800AE9D8;
        }
    }
}

void func_800AF3D8(Sb2FxG *arg0) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    s32 i;
    s32 n;
    s32 v;
    u16 id;
    u8 one;

    id = D_80106A30;
    i = D_801050F0;
    D_800DFC50.unk24 = arg0->unk28;
    one = 1;
    D_800DFC50.unk28 = arg0->unk2C;
    n = 0x1F;
    D_800DFC50.unk2C = arg0->unk30;
    D_800DFC50.unk1A = M2C_FIELD(arg0, u16 *, 0x1E);
    D_800DFC50.unk1C = arg0->unk20;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = one;
        s->unk1 = 0;
        s->unk2 = id;
        s->unk4 = *(Sb2Block48 *)&D_800DFC50;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    s->unk6C.x = (arg0->unk6C * 4) / 5;
    s->unk6C.y = 0xFFFDE000;
    s->unk6C.z = (arg0->unk74 * 4) / 5;
    v = M2C_FIELD(arg0, s32 *, 0x7C) * 3;
    arg0->unk1 = 0;
    if (v < 0) {
        v += 3;
    }
    arg0->unk6C = v >> 2;
    arg0->unk70 = -0x20000;
    v = M2C_FIELD(arg0, s32 *, 0x80) * 3;
    if (v < 0) {
        v += 3;
    }
    arg0->unk74 = v >> 2;
    M2C_FIELD(arg0, s16 *, 4) = 0xC9;
    M2C_FIELD(arg0, s16 *, 6) = 0xD0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    arg0->unk38 = func_800AF5EC;
    func_800A1C4C(3, 0x135, 0);
}

void func_800AF5EC(Sb2FxDd *p) {
    s32 *g;
    s32 a;
    s32 b;
    s32 c;
    s32 t;
    s32 d;
    u16 n;

    g = &D_800DDE90;
    if (((*g - p->unk30) >> 12) >= 0x201) {
        p->unk0 = 0;
        return;
    }
    a = p->unk30 + p->unk74;
    b = p->unk70 + 0x1000;
    t = ((((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12);
    p->unk28 += p->unk6C;
    c = b + p->unk2C;
    p->unk30 = a;
    p->unk70 = b;
    if (b > 0 && t - 0x40000 < c) {
        p->unk0 = 1;
        p->unk4 = 0xD5;
        p->unk6 = 0;
        p->unk14 = 0x40;
        p->unk2 = (((p->unk30 >> 12) - 0xB042) / 1483) + 0x8E;
        p->unk2C = t;
        p->unk20 = 0;
        p->unk24 = 0;
        *(s16 *)&p->unk1E = -0xAA;
        p->unk38 = func_800AE944;
        p->unk18 = 0x40;
        p->unk16 = 0x40;
        p->unk1D = 0xA;
        p->unk1C = 0xA;
        d = p->unk30 - *g;
        if ((u32)((d >> 12) - 1) < 0xFFF) {
            func_800A1C4C(4, 0x1AB, 0x7F - (d >> 17));
        }
    } else {
        n = p->unk86;
        p->unk2C = c;
        p->unk86 = n + 1;
        if ((s16)n < 0x40) {
            p->unk24 = 0;
            p->unk1E -= 0x20;
        }
    }
}

void func_800AF7D4(void *arg0) {
    s32 temp_v0_3;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x6C));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x70) + 0x1000;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_v0_3 + M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) - 0x200);
}

void func_800AF868(s16 arg0, Sb2PosDa *arg1) {
    Sb2SlotDa *p;
    Sb2SlotDa *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 two;

    if (D_801053A4 == 0) {
        two = 2;
        D_800DFC98.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFC98.unk24 = (arg1->x + q->x) << 12;
        D_800DFC98.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFC98.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotDa *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = two;
            s->unk1 = 0;
            s->unk2 = arg0;
            *(Sb2Block48 *)&s->unk4 = *(Sb2Block48 *)&D_800DFC98;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk84 = arg1->a;
        s->unk3C = (arg1->b << 12) + s->unk30;
        s->unk8A = -1;
    }
}

void func_800AFA08(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x30) - D_800DDE90) <= 0x200000) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = D_800DDEA0;
        M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        M2C_FIELD(arg0, void **, 0x38) = &func_800AFA54;
    }
}

void func_800AFA54(Sb2FxDb *p) {
    s32 t;
    s32 s;
    s32 d;
    s32 e;
    u16 n;

    if (p->unk1 != 0) {
        func_800AF3D8((Sb2FxG *)p);
        return;
    }
    e = D_800DDE90;
    t = p->unk74;
    if (e >= p->unk30) {
        s = t + 0x800;
    } else {
        s = t - 0x400;
    }
    if (s < 0x4000) {
        s = 0x4000;
    }
    p->unk74 = s;
    s = p->unk30 + p->unk74;
    d = e - s;
    if ((s16)D_800DDE78 >= 0x201) {
        if (d > 0x80000) {
            s = e - 0x80000;
            if (p->unk74 < D_800DDEA0) {
                p->unk74 = D_800DDEA0;
            }
        } else if (d < (s32)0xFF000000) {
            s = e + 0x1000000;
        }
    }
    p->unk30 = s;
    n = p->unk84 + 0x20;
    p->unk84 = n;
    p->unk2C = (((((s >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    p->unk28 += func_80039B40((s16)n) << 5;
    if (p->unk3C < s) {
        p->unk86 = 0;
        p->unk38 = func_800AFBE8;
    }
}

void func_800AFBE8(Sb2FxDa *p) {
    s32 a;
    s32 v;
    s32 m;
    u16 n;
    u16 t;

    if (p->unk1 != 0) {
        v = p->unk7C * 3;
        p->unk14 = 0;
        if (v < 0) {
            v += 3;
        }
        p->unk6C = v >> 2;
        p->unk70 = 0xFFFE0000;
        v = p->unk80 * 3;
        if (v < 0) {
            v += 3;
        }
        p->unk74 = v >> 2;
        p->unk38 = &func_800AE5B0;
        func_800A1C4C(3, 0x135, 0);
        return;
    }
    p->unk84 += 0x10;
    m = func_80039B40((s16)p->unk84) * 8;
    p->unk24 = 0;
    a = p->unk30 + p->unk74;
    p->unk28 += m;
    p->unk30 = a;
    n = p->unk86;
    t = p->unk88 + 8;
    p->unk88 = t;
    p->unk20 = t + p->unk20;
    p->unk86 = n + 1;
    p->unk2C = (((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12;
    if ((s16)n >= 0x1F) {
        p->unk70 = 0xFFFE0000;
        p->unk14 = 0;
        p->unk38 = func_800AF5EC;
    }
}

void func_800AFD7C(s16 arg0, Sb2PosD *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    D_800DFCE0.unk38 = arg1->a;
    if (D_801053A4 == 0) {
        one = 1;
        D_800DFCE0.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800DFCE0.unk24 = (arg1->x + q->x) << 12;
        D_800DFCE0.unk28 = (arg1->y + q->y) << 12;
        n = 0x1F;
        i = D_801050F0;
        D_800DFCE0.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFCE0;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AFEFC(Sb2FxT *arg0) {
    Sb2FxT *p;
    Sb2FxT *s;
    s32 i;
    s32 n;
    Sb2FxT *q;
    s32 i2;

    if (arg0->unk1 != 0) {
        if (arg0->unk1 & 2) {
            arg0->unk14 = 0;
            func_800A1C4C(3, 0xF0, 0);
            i = D_801050F0;
            arg0->unk6C = -0x1260;
            arg0->unk74 = -0x1A40;
            arg0->unk70 = 0xFFFDC000;
            arg0->unk14 = 0;
            arg0->unk38 = func_800B01EC;
            arg0->unk4 = arg0->unk4 + 1;
            n = 0x1F;
            do {
                p = (Sb2FxT *)((u8 *)&D_80103F70 + i * 0x8C);
                if (p->flag == 0) {
                    D_801050F0 = (i + 1) & 0x1F;
                    s = p;
                    goto found1;
                }
                i = (i + 1) & 0x1F;
            } while (--n != -1);
            s = NULL;
found1:
            if (s != NULL) {
                *s = *arg0;
                s->unk6C = -arg0->unk74;
                arg0->unk70 = 0xFFFDB800;
                s->unk74 = arg0->unk6C;
                i2 = D_801050F0;
                s->unk4 = arg0->unk4 + 1;
                n = 0x1F;
                do {
                    q = (Sb2FxT *)((u8 *)&D_80103F70 + i2 * 0x8C);
                    if (q->flag == 0) {
                        D_801050F0 = (i2 + 1) & 0x1F;
                        s = q;
                        goto found2;
                    }
                    i2 = (i2 + 1) & 0x1F;
                } while (--n != -1);
                s = NULL;
found2:
                if (s != NULL) {
                    *s = *arg0;
                    s->unk6C = arg0->unk74;
                    arg0->unk70 = 0xFFFDC800;
                    s->unk74 = -arg0->unk6C;
                    s->unk4 = arg0->unk4 + 2;
                    switch (arg0->unk3C) {
                    case 1:
                        func_800B027C(arg0);
                        break;
                    case 2:
                        func_800B0BA8((Sb2FxQ *)arg0);
                        break;
                    case 3:
                        func_800B0CF0((Sb2FxQ *)arg0, 0);
                        break;
                    case 4:
                        func_800B0CF0((Sb2FxQ *)arg0, 1);
                        break;
                    }
                }
            }
        } else {
            arg0->unk38 = func_800B43C8;
        }
    }
}

void func_800B01EC(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x29) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) + 0x1000);
}

typedef struct { u16 f0; u16 f2; u8 pad4[0x20]; s32 f24; s32 f28; s32 f2C; s32 f30; void (*f34)(); u8 pad38[0x10]; } Sb2BlockD8;
extern Sb2BlockD8 D_800DFD28;
typedef struct { u8 flag; s8 unk1; u16 unk2; Sb2Block48 unk4; u8 pad4C[0x20]; s32 unk6C; s32 unk70; s32 unk74; s32 unk78; u8 pad7C[8]; s16 unk84; s16 unk86; s16 unk88; s16 unk8A; } Sb2SlotB;
typedef struct { u8 flag; s8 unk1; u16 unk2; u8 pad4[0x24]; s32 unk28; s32 unk2C; s32 unk30; u8 pad34[8]; void *unk3C; void *unk40; void *unk44; u8 pad48[0x28]; s32 unk70; } Sb2ArgB027C;
void func_800B0788(Sb2Fx *p);
void func_800B0748(Sb2A *p);

static inline Sb2SlotB *alloc_slot_b027c(u16 id) {
    u8 one = 1;
    s32 n = 0x1F;
    s32 i = D_801050F0;
    Sb2SlotB *p;
    Sb2SlotB *s;

    do {
        p = (Sb2SlotB *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = one;
        s->unk1 = 0;
        s->unk2 = id;
        s->unk4 = *(Sb2Block48 *)&D_800DFD28;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    return s;
}

void func_800B027C(Sb2ArgB027C *arg0) {
    Sb2ArgB027C *s0;
    Sb2ArgB027C *s1;
    s32 y;

    D_800DFD28.f0 = 0xD8;
    D_800DFD28.f2 = 0xD9;
    D_800DFD28.f24 = arg0->unk28;
    y = arg0->unk2C;
    D_800DFD28.f28 = y;
    D_800DFD28.f2C = arg0->unk30;
    D_800DFD28.f30 = y + 0x600000;
    D_800DFD28.f34 = (void (*)())func_800B0788;
    s0 = (Sb2ArgB027C *)alloc_slot_b027c(arg0->unk2);

    D_800DFD28.f0 = 0;
    D_800DFD28.f2 = 0;
    D_800DFD28.f34 = (void (*)())func_800B0748;
    s1 = (Sb2ArgB027C *)alloc_slot_b027c(arg0->unk2);

    s0->unk3C = s1;
    D_800DFD28.f0 = 0xDC;
    D_800DFD28.f2 = 0;
    D_800DFD28.f24 = arg0->unk28;
    D_800DFD28.f28 = arg0->unk2C - 0x22000;
    D_800DFD28.f2C = arg0->unk30 - 0x80000;
    D_800DFD28.f34 = NULL;
    s1 = (Sb2ArgB027C *)alloc_slot_b027c(arg0->unk2);

    s0->unk40 = s1;
    s1->unk70 = 0xFFFE8000;

    D_800DFD28.f0 = 0xDD;
    D_800DFD28.f2 = 0;
    D_800DFD28.f34 = NULL;
    s1 = (Sb2ArgB027C *)alloc_slot_b027c(arg0->unk2);

    s0->unk44 = s1;
    s1->unk70 = 0xFFFE2000;
}

void func_800B0748(Sb2A *p) {
    u16 r;
    s32 t;

    r = p->f84;
    p->f84 = r + 1;
    t = (s16)r;
    if (t >= 0x3D) {
        if (t & 4) {
            p->f4 = 0xDE;
            return;
        }
        p->f4 = 0;
    }
}

void func_800B0788(Sb2Fx *p) {
    Sb2Fx *q;
    u16 t;

    t = p->unk84;
    p->unk84 = t + 1;
    if ((s16)t >= 0x79) {
        p->unk4 = 0xDA;
        p->unk6 = 0xDB;
        q = p->unk40;
        p->unk38 = func_800B0888;
        p->unk84 = 0;
        p->unk14 = 0x40;
        p->unk16 = 0x80;
        q->unk38 = func_800B09B8;
        q->unk14 = 0xC0;
        q->unk16 = 0x40;
        q->unk1D = 0xC;
        q->unk1C = 0xC;
        q->unk1B = 0xC;
        q->unk1A = 0xC;
        M2C_FIELD(q, s32 *, 0x6C) = (D_800DDE88.v[0] - q->unk28) >> 4;
        M2C_FIELD(q, s32 *, 0x74) = (D_800DDE90 - q->unk30) >> 4;
        q = p->unk44;
        q->unk38 = func_800B0AE4;
        q->unk6C = (0x10 - (func_80042DA8() & 0x1F)) << 0xB;
    }
}

void func_800B0888(void *arg0) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFE0000;
            M2C_FIELD(arg0, s16 *, 4) = 0xCA;
            M2C_FIELD(arg0, s16 *, 6) = 0xD0;
            M2C_FIELD(arg0, u8 *, 1) = 0U;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            *M2C_FIELD(arg0, s8 **, 0x3C) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AF5EC;
            func_800A1C4C(3, 0x135, 0);
            return;
        }
        M2C_FIELD(arg0, u16 *, 0x84) = 0U;
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B0960;
        return;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84) + 1;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_v0;
    if ((s16) temp_v0 == 0x3D) {
        M2C_FIELD(arg0, s16 *, 4) = 0xD8;
        M2C_FIELD(arg0, s16 *, 6) = 0xD9;
    }
}

void func_800B0960(void *arg0) {
    u16 temp_a1;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        temp_v1 = M2C_FIELD(arg0, void **, 0x3C);
        temp_a1 = temp_v0_2 + 1;
        M2C_FIELD(arg0, u16 *, 0x8A) = temp_a1;
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            M2C_FIELD(temp_v1, s8 *, 0) = 0;
            return;
        }
        M2C_FIELD(temp_v1, u16 *, 0x8A) = temp_a1;
    }
}

void func_800B09B8(Sb2FxC *p) {
    s32 v;
    s32 a;
    s32 b;
    u16 t;

    p->unk30 += p->unk74;
    v = p->unk70 + 0x1000;
    p->unk28 += p->unk6C;
    a = v + p->unk2C;
    p->unk70 = v;
    b = (((((p->unk30 >> 0xC) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 0xC;
    if (b < a) {
        a = b;
        p->unk14 = 0;
        p->unk38 = func_800B43C8;
    }
    t = p->unk86;
    p->unk2C = a;
    p->unk86 = t + 1;
    if (((s16)t) < 0x15) {
        p->unk24 = 0;
        p->unk1E += 0x60;
    }
    if (p->unk1 != 0) {
        p->unk14 = 0;
        p->unk1 = 0;
        func_800A1C4C(3, 0xF0, 0);
    }
}

void func_800B0AE4(Sb2FxC *p) {
    s32 v;
    s32 a;
    s32 b;

    p->unk30 -= 0x4000;
    v = p->unk70 + 0x1000;
    p->unk28 += p->unk6C;
    a = v + p->unk2C;
    p->unk70 = v;
    b = ((((((p->unk30 >> 0xC) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 0xC) + 0x20;
    if (b < a) {
        a = b;
        p->unk38 = func_800B43C8;
    }
    p->unk2C = a;
}

void func_800B0BA8(Sb2FxQ *arg0) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    s32 i;
    s32 n;
    u8 one;
    u16 id;

    D_800DFD94 = arg0->unk28;
    one = 1;
    n = 0x1F;
    id = D_80106A30;
    i = D_801050F0;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = one;
        s->unk1 = 0;
        s->unk2 = id;
        s->unk4 = D_800DFD70;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    s->unk6C = arg0->unk6C;
}

void func_800B0CF0(Sb2FxQ *arg0, s32 arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    s32 i;
    s32 n;
    s32 *tp;
    u8 one;
    u16 id;

    tp = &D_800DFDF0;
    if (arg1 == 0) {
        goto neg;
    }
    *tp = 0x20;
    goto join;
inner:
    D_801050F0 = (i + 1) & 0x1F;
    s = p;
    goto found;
neg:
    *tp = -0x20;
join:
    D_800DFDDC = arg0->unk28;
    one = 1;
    n = 0x1F;
    id = D_80106A30;
    i = D_801050F0;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            goto inner;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = one;
        s->unk1 = 0;
        s->unk2 = id;
        s->unk4 = D_800DFDB8;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    s->unk6C = arg0->unk6C;
}

void func_800B0E54(Sb2FxH *p) {
    s32 a;
    s32 b;
    s32 c;
    s32 t;

    if (((D_800DDE90 - p->unk30) >> 12) >= 0x201) {
        p->unk0 = 0;
        return;
    }
    a = p->unk30 + p->unk74;
    p->unk28 += p->unk6C;
    p->unk30 = a;
    b = p->unk70 + 0x1000;
    p->unk70 = b;
    t = ((((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12);
    c = b + p->unk2C;
    if (b > 0 && t - 0x40000 < c) {
        p->unk0 = 1;
        p->unk4 = 0xDB;
        p->unk6 = 0xDA;
        p->unk14 = 0x40;
        p->unk18 = 0x40;
        p->unk16 = 0x40;
        p->unk1D = 0xA;
        p->unk1C = 0xA;
        p->unk2C = t;
        p->unk1E = 0;
        p->unk20 = 0;
        p->unk24 = 0;
        p->unk86 = 0;
        p->unk84 = 0;
        p->unk38 = func_800B0FE4;
        func_800A1C4C(3, 0x38, 0);
        return;
    }
    p->unk2C = c;
    if ((s16)p->unk86++ < 0x40) {
        p->unk24 = 0;
        p->unk1E -= 0x40;
    }
}

void func_800B0FE4(Sb2FxK *p, Sb2MatDb *m) {
    SbTbl *e;
    s32 a;
    s32 t;
    s16 v;
    s32 n;
    s16 w;
    u16 x;
    u16 y;
    s32 z;

    if (p->unk1 != 0) {
        if (p->unk1 & 2) {
            p->unk70 = 0xFFFE0000;
            p->unk4 = 0xCA;
            p->unk6 = 0xD0;
            p->unk1 = 0;
            p->unk14 = 0;
            p->unk38 = func_800AF5EC;
            p->unk6C = p->unk7C;
            p->unk74 = p->unk80;
            func_800A1C4C(3, 0x135, 0);
        } else {
            p->unk84 = 0;
            p->unk38 = func_800B43C8;
        }
    } else if (p->unk86 != 0) {
        w = p->unk1E;
        if (w != 0x400) {
            p->unk1E = w + 0x80;
            p->unk24 = 0;
        }
    } else {
        v = p->unk84;
        p->unk84 = v + 1;
        if (v >= 0xF) {
            p->unk24 = 0;
            n = (s16)(p->unk20 + p->unk3C);
            e = &D_8004BC98[n & 0xFFF];
            p->unk20 = n;
            x = e->a;
            y = e->b;
            m->unk4C = 0x1000;
            m->unk46 = 0;
            m->unk4A = 0;
            m->unk4E = 0;
            m->unk52 = 0;
            m->unk3A4 = 0;
            m->unk3A8 = -0xC00;
            m->unk48 = x;
            m->unk44 = y;
            m->unk50 = -x;
            m->unk54 = y;
            func_8003B27C(&m->unk44, &m->unk3A4, &m->unk58);
            p->unk28 += m->unk58 << 4;
            a = (m->unk60 << 4) + p->unk30;
            n = p->unk28;
            t = ((((((a >> 12) - 0xB042) * 0x5865) / 84531) + 0x10A36) << 12);
            n = (u32)n >> 12;
            z = (u32)(n - 0xEFDA0) < 0xB61;
            p->unk30 = a;
            p->unk2C = t;
            if (!z) {
                p->unk86 = 1;
                p->unk4 = 0xE3;
                p->unk6 = 0xE4;
            }
            p->unk4 = 0xC9;
            p->unk6 = func_800B1588(p->unk84 >> 1);
        }
    }
}

void func_800B1248(s16 arg0, Sb2ArgB1248 *arg1) {
    Sb2V3 *q;
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2SlotA *head;
    Sb2SlotA *s2;
    Sb2SlotA *p2;
    s32 i2;
    s32 i;
    s32 n;
    s32 t;
    u8 one1;
    u8 one2;

    if (D_801053A4 == 0) {
        if (arg1->md != 0) {
            D_800DFE00.m0 = 0xE8;
            D_800DFE00.m10 = 0xA0;
            D_800DFE00.m12 = 0x100;
            D_800DFE00.m14 = 0xE0;
        } else {
            D_800DFE00.m0 = 0xE9;
            D_800DFE00.m10 = 0x60;
            D_800DFE00.m12 = 0xC0;
            D_800DFE00.m14 = 0xA0;
        }
        one1 = 1;
        D_800DFE00.m1C = arg1->mid;
        q = &D_800C5A8C[arg0];
        D_800DFE00.m24 = (arg1->mx + q->x) << 12;
        D_800DFE00.m28 = (arg1->my + q->y) << 12;
        D_800DFE00.m2C = (arg1->mz + q->z) << 12;
        n = 0x1F;
        i = D_801050F0;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found1;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found1:
        if (s != NULL) {
            s->flag = one1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFE00;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        head = s;
        t = ((s32 *)head)[0x2C / 4] + (arg1->md != 0 ? -0x80000 : -0x40000);
        ((s32 *)head)[0x2C / 4] = t;
        D_800DFE48.m28 = t + (arg1->md != 0 ? -0x80000 : -0x40000);
        one2 = 1;
        D_800DFE48.m1C = arg1->mid;
        n = 0x1F;
        i2 = D_801050F0;
        do {
            p2 = (Sb2SlotA *)((u8 *)&D_80103F70 + i2 * 0x8C);
            if (p2->flag == 0) {
                D_801050F0 = (i2 + 1) & 0x1F;
                s2 = p2;
                goto found2;
            }
            i2 = (i2 + 1) & 0x1F;
        } while (--n != -1);
        s2 = NULL;
found2:
        if (s2 != NULL) {
            s2->flag = one2;
            s2->unk1 = 0;
            s2->unk2 = arg0;
            s2->unk4 = *(Sb2Block48 *)&D_800DFE48;
            s2->unk6C.x = 0;
            s2->unk6C.y = 0;
            s2->unk6C.z = 0;
            s2->unk6C.w = 0;
            s2->unk84 = 0;
            s2->unk86 = 0;
            s2->unk88 = 0;
            s2->unk8A = 0;
        }
        ((Sb2SlotA **)head)[0x3C / 4] = s2;
        ((s32 *)head)[0x40 / 4] = arg1->mb;
        ((s32 *)head)[0x44 / 4] = arg1->mc;
        head->unk86 = arg1->ma;
    }
}

s16 func_800B1588(s32 arg0) {
    return D_800DFE90[arg0 % 6];
}

void func_800B15C8(u8 *arg0, u8 *arg1)
{
  SbTbl *temp_v1;
  s16 temp_a3_2;
  s32 temp_s0;
  
  s32 temp_s2;
  s32 temp_s3;
  s32 temp_v0_3;
  s32 temp_v1_3;
  u16 temp_a0;
  u16 temp_a3;
  u16 temp_v0;
  u16 temp_v0_2;
  u16 temp_v1_2;
  void *temp_a1;
  u8 *temp_s7;
  temp_s7 = *((u8 **) (((s8 *) arg0) + 0x3C));
  if ((*((s16 *) (((s8 *) arg0) + 0x84))) != 0)
  {
    temp_v0 = *((u16 *) (((s8 *) arg0) + 0x86));
    *((u16 *) (((s8 *) arg0) + 0x86)) = (u16) (temp_v0 + 1);
    if (((s16) temp_v0) >= 0x3D)
    {
      *((u16 *) (((s8 *) arg0) + 0x8A)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0x8A))) + 1);
      *((u16 *) (((s8 *) temp_s7) + 0x8A)) = (u16) ((*((u16 *) (((s8 *) temp_s7) + 0x8A))) + 1);
      if (((s16) (*((u16 *) (((s8 *) arg0) + 0x8A)))) >= 0x1F)
      {
        *((s8 *) (((s8 *) arg0) + 0)) = 0;
        *((s8 *) (((s8 *) temp_s7) + 0)) = 0;
        return;
      }
    }
    goto block_8;
  }
  if ((*((u8 *) (((s8 *) arg0) + 1))) != 0)
  {
    D_80105374 = *((u16 *) (((s8 *) arg0) + 2));
    if ((*((u8 *) (((s8 *) arg0) + 1))) & 2)
    {
      temp_s2 = (s32) (arg1 + 0x3A4);
      temp_s3 = (s32) (arg1 + 0x58);
      *((s16 *) (((s8 *) arg0) + 0x14)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x3A4)) = (s16) (((s32) (*((s32 *) (((s8 *) arg0) + 0x7C)))) >> 0xC);
      *((s16 *) (((s8 *) arg1) + 0x3A8)) = (s16) (((s32) (*((s32 *) (((s8 *) arg0) + 0x80)))) >> 0xC);
      {
      u16 a = D_8004C098;
      u16 b = D_8004C09A;
      *((s16 *) (((s8 *) arg1) + 0x46)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x4A)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x4C)) = 0x1000;
      *((s16 *) (((s8 *) arg1) + 0x4E)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x52)) = 0;
      *((u16 *) (((s8 *) arg1) + 0x48)) = a;
      *((s16 *) (((s8 *) arg1) + 0x50)) = -(s16)a;
      *((u16 *) (((s8 *) arg1) + 0x44)) = b;
      *((u16 *) (((s8 *) arg1) + 0x54)) = b;
      }
      func_8003B27C(arg1 + 0x44, (void *) temp_s2, (void *) temp_s3);
      *((s32 *) (((s8 *) arg0) + 0x6C)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x58))) << 0xC);
      *((s32 *) (((s8 *) arg0) + 0x70)) = 0xFFFD8000;
      *((s32 *) (((s8 *) arg0) + 0x74)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x60))) << 0xC);
      *((void (**)(void *)) (((s8 *) arg0) + 0x38)) = func_800B192C;
      {
      u16 a = D_8004F898;
      u16 b = D_8004F89A;
      *((s16 *) (((s8 *) arg1) + 0x46)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x4A)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x4C)) = 0x1000;
      *((s16 *) (((s8 *) arg1) + 0x4E)) = 0;
      *((s16 *) (((s8 *) arg1) + 0x52)) = 0;
      *((u16 *) (((s8 *) arg1) + 0x48)) = a;
      *((s16 *) (((s8 *) arg1) + 0x50)) = -(s16)a;
      *((u16 *) (((s8 *) arg1) + 0x44)) = b;
      *((u16 *) (((s8 *) arg1) + 0x54)) = b;
      }
      func_8003B27C(arg1 + 0x44, (void *) temp_s2, (void *) temp_s3);
      *((s32 *) (((s8 *) temp_s7) + 0x6C)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x58))) << 0xC);
      *((s32 *) (((s8 *) temp_s7) + 0x70)) = 0xFFFD8000;
      *((s32 *) (((s8 *) temp_s7) + 0x74)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x60))) << 0xC);
      *((s16 *) (((s8 *) temp_s7) + 4)) = 0xCA;
      *((void (**)(void *)) (((s8 *) temp_s7) + 0x38)) = func_800B192C;
      *((u16 *) (((s8 *) temp_s7) + 6)) = 0xD0U;
      func_800A1C4C(3, 0x135, 0);
      *((s16 *) (((s8 *) arg1) + 0x3A4)) = 0;
    }
    else
    {
      *((s16 *) (((s8 *) arg0) + 0x84)) = 1;
      goto block_8;
    }
  }
  else
  {
    block_8:
    *((s16 *) (((s8 *) arg1) + 0x3A4)) = 0;

  }
  *((s16 *) (((s8 *) arg1) + 0x3A6)) = 0;
  temp_v0_2 = *((u16 *) (((s8 *) arg0) + 0x86));
  temp_s0 = *((s32 *) (((s8 *) arg0) + 0x40));
  *((u16 *) (((s8 *) arg0) + 0x86)) = (u16) (temp_v0_2 + 1);
  *((s16 *) (((s8 *) arg1) + 0x3A8)) = func_80039B40(((s16) temp_v0_2) << temp_s0);
  temp_a1 = arg1 + 0x3A4;
  *((s16 *) (((s8 *) arg0) + 0x22)) = func_80039A74(((s16) (*((u16 *) (((s8 *) arg0) + 0x86)))) << temp_s0);
  *((s16 *) (((s8 *) arg0) + 0x24)) = 0;
  temp_v1 = &D_8004BC98[((*((u16 *) (((s8 *) arg0) + 0x20))) + 0x400) & 0xFFF];
  temp_a3 = temp_v1->a;
  temp_v1_2 = temp_v1->b;
  *((s16 *) (((s8 *) arg1) + 0x46)) = 0;
  *((s16 *) (((s8 *) arg1) + 0x4A)) = 0;
  *((s16 *) (((s8 *) arg1) + 0x4C)) = 0x1000;
  *((s16 *) (((s8 *) arg1) + 0x4E)) = 0;
  *((s16 *) (((s8 *) arg1) + 0x52)) = 0;
  *((u16 *) (((s8 *) arg1) + 0x48)) = temp_a3;
  *((u16 *) (((s8 *) arg1) + 0x44)) = temp_v1_2;
  *((s16 *) (((s8 *) arg1) + 0x50)) = -((s16) temp_a3);
  *((u16 *) (((s8 *) arg1) + 0x54)) = temp_v1_2;
  func_8003B2CC(arg1 + 0x44, temp_a1, temp_a1);
  temp_s0 = *((s32 *) (((s8 *) arg0) + 0x44));
  temp_v0_3 = ((*((s16 *) (((s8 *) arg1) + 0x3A4))) << temp_s0) + (*((s32 *) (((s8 *) arg0) + 0x28)));
  *((s32 *) (((s8 *) arg0) + 0x28)) = temp_v0_3;
  *((s32 *) (((s8 *) temp_s7) + 0x28)) = temp_v0_3;
  temp_v1_3 = ((*((s16 *) (((s8 *) arg1) + 0x3A8))) << temp_s0) + (*((s32 *) (((s8 *) arg0) + 0x30)));
  *((s32 *) (((s8 *) arg0) + 0x30)) = temp_v1_3;
  temp_a0 = *((u16 *) (((s8 *) temp_s7) + 0x86));
  *((s32 *) (((s8 *) temp_s7) + 0x30)) = temp_v1_3;
  *((u16 *) (((s8 *) temp_s7) + 0x86)) = (u16) (temp_a0 + 1);
  {
    s32 idx = (s16) (((s16) temp_a0) >> 2);
    *((u16 *) (((s8 *) temp_s7) + 6)) = D_800DFE90[idx % 6];
  }
}

void func_800B192C(void *arg0) {
    s32 temp_v0_3;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_SFIELD(arg0, u16 *, 0x84);
    M2C_SFIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_SFIELD(arg0, u16 *, 0x8A);
        M2C_SFIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_SFIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    M2C_SFIELD(arg0, s32 *, 0x28) = (s32) (M2C_SFIELD(arg0, s32 *, 0x28) + M2C_SFIELD(arg0, s32 *, 0x6C));
    M2C_SFIELD(arg0, s16 *, 0x24) = 0;
    M2C_SFIELD(arg0, u16 *, 2) = (u16) D_80106A30;
    temp_v0_3 = M2C_SFIELD(arg0, s32 *, 0x70) + 0x1000;
    M2C_SFIELD(arg0, s32 *, 0x70) = temp_v0_3;
    M2C_SFIELD(arg0, s32 *, 0x2C) = (s32) (temp_v0_3 + M2C_SFIELD(arg0, s32 *, 0x2C));
    M2C_SFIELD(arg0, s32 *, 0x30) = (s32) (M2C_SFIELD(arg0, s32 *, 0x30) + M2C_SFIELD(arg0, s32 *, 0x74));
    M2C_SFIELD(arg0, u16 *, 0x1E) = (u16) (M2C_SFIELD(arg0, u16 *, 0x1E) + 0x80);
}

void func_800B19D4(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    s32 t;
    u8 one;

    if (D_801053A4 == 0) {
        D_800DFE9C.unk0 = arg1->a + 0xE6;
        D_800DFE9C.unk1C = arg1->id;
        one = 1;
        q = &D_800C5A8C[arg0];
        D_800DFE9C.unk24 = (arg1->x + q->x) << 12;
        n = 0x1F;
        t = (arg1->y + q->y) << 12;
        D_800DFE9C.unk28 = t;
        D_800DFE9C.unk2C = (arg1->z + q->z) << 12;
        D_800DFE9C.unk30 = t;
        i = D_801050F0;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFE9C;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B1B60(void *arg0) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            func_800B1C7C(arg0);
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
        goto block_4;
    }
block_4:
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x10) {
        M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFF0000;
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B1BEC;
    }
}

void func_800B1BEC(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(arg0, u8 *, 1) & 2) {
        func_800B1C7C(arg0);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x70) + 0x1000;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0;
    temp_v0_2 = temp_v0 + M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_v0_2;
    if (M2C_FIELD(arg0, s32 *, 0x34) < temp_v0_2) {
        M2C_FIELD(arg0, s16 *, 6) = 0xE5;
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B1B60;
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        return;
    }
    M2C_FIELD(arg0, s16 *, 6) = 0xD0;
}

void func_800B1C7C(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 2;
    M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFE0000;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800B1CD8;
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
    func_800A1C4C(3, 0x135, 0);
}

void func_800B1CD8(void *arg0) {
    s32 temp_v0_3;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x6C));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x70) + 0x1000;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_v0_3 + M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) + 0x80);
}

void func_800B1D74(s16 arg0, Sb2PosDc *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (arg1->a == 4 || D_801053A4 == 0) {
        one = 1;
        n = 0x1F;
        D_800DFEE4.unk38 = arg1->a;
        D_800DFEE4.unkC = (((arg1->a + 0x1F0) << 6) & 0xFFFF) | 0x02000000;
        D_800DFEE4.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800DFEE4.unk24 = (arg1->x + q->x) << 12;
        i = D_801050F0;
        D_800DFEE4.unk28 = (arg1->y + q->y) << 12;
        D_800DFEE4.unk2C = (arg1->z + q->z) << 12;
        D_800DFEE4.unk28 -= 0xC0000;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFEE4;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B1F34(Sb2FxR *arg0) {
    s32 t;
    s32 u;
    s32 v;
    u16 w;

    if (arg0->unk1 != 0) {
        arg0->unk0 = 0;
        func_800A1C4C(3, 0xF9, 0);
        switch (arg0->unk3C) {
        case 3:
            func_800B2110();
            D_801053A4 = 1;
            return;
        case 4:
            func_800B2260();
            D_80105388 = 1;
            return;
        default:
            D_801069BC += D_800DFF2C[arg0->unk3C];
            return;
        }
    } else {
        w = arg0->unk84;
        t = w << 0x10;
        arg0->unk84 = w + 1;
        arg0->unk4 = ((t >> 0x13) & 3) + 0xB8;
        arg0->unk2C = (func_80039A74(t >> 0xB) * 2) + arg0->unk2C;
        u = (s16)D_80105374;
        if (u != 0) {
            v = u - arg0->unk2;
            if (v < 0) {
                v = -v;
            }
            if (v < 2) {
                arg0->unk38 = func_800B2084;
                D_80105374 = 0;
            }
        }
    }
}

void func_800B2084(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x88);
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0_3 + 1);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (((temp_v0_3 >> 3) & 3) + 0xB8);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) - 0x800);
}

void func_800B2110(arg0) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    s32 i;
    s32 n;
    u8 two;

    D_800DFA84 = func_800B220C;
    two = 2;
    n = 0x1F;
    i = D_801050F0;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = two;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = D_800DFA50;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
}

void func_800B220C(void *arg0) {
    u16 temp_v0;

    func_800ABB50(M2C_FIELD(arg0, s16 *, 0x84));
    temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
}

void func_800B2260(arg0) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    s32 i;
    s32 n;
    u8 two;

    D_800DFA84 = func_800B235C;
    two = 2;
    n = 0x1F;
    i = D_801050F0;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = two;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = D_800DFA50;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
}

void func_800B235C(void *arg0) {
    u16 temp_v0;

    func_800ABD5C(M2C_FIELD(arg0, s16 *, 0x84));
    temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
}

void func_800B23B0(s16 arg0, Sb2PosC *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        D_800DFF38.unk0 = arg1->a + 0xAE;
        one = 1;
        D_800DFF38.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFF38.unk24 = (arg1->x + q->x) << 12;
        D_800DFF38.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFF38.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFF38;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2534(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B25A0;
            func_800A1C4C(1, 0x10C, 0x7F);
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B25A0(void *arg0) {
    u16 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0x86);
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_a0 + 1);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) - (func_80039A74((s32) (temp_a0 << 0x10) >> 0x11) >> 2));
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) < -0x480) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B2610(s16 arg0, Sb2PosC *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        D_800DFF80.unk0 = arg1->a + 0xAE;
        one = 1;
        D_800DFF80.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800DFF80.unk24 = (arg1->x + q->x) << 12;
        D_800DFF80.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800DFF80.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800DFF80;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2794(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B2800;
            func_800A1C4C(1, 0x10C, 0x7F);
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B2800(void *arg0) {
    u16 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0x86);
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_a0 + 1);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) + (func_80039A74((s32) (temp_a0 << 0x10) >> 0x11) >> 2));
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) >= 0x481) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B2870(s16 arg0, Sb2PosB *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    one = 1;
    D_800DFFC8.unk0 = arg1->a;
    D_800DFFC8.unk2 = arg1->b;
    D_800DFFC8.unk1C = arg1->id;
    q = &D_800C5A8C[arg0];
    D_800DFFC8.unk24 = (arg1->x + q->x) << 12;
    D_800DFFC8.unk28 = (arg1->y + q->y) << 12;
    n = 0x1F;
    i = D_801050F0;
    D_800DFFC8.unk2C = (arg1->z + q->z) << 12;
    do {
        p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
        if (p->flag == 0) {
            D_801050F0 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = one;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = *(Sb2Block48 *)&D_800DFFC8;
        s->unk6C.x = 0;
        s->unk6C.y = 0;
        s->unk6C.z = 0;
        s->unk6C.w = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
}

void func_800B29EC(s16 arg0, Sb2Pos *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        one = 1;
        D_800E0010.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800E0010.unk24 = (arg1->x + q->x) << 12;
        D_800E0010.unk28 = (arg1->y + q->y) << 12;
        n = 0x1F;
        i = D_801050F0;
        D_800E0010.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800E0010;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2B60(s16 arg0, Sb2PosDc *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        if (arg1->a != 0) {
            D_800E0058.unk0 = 0xF2;
            D_800E0058.unk10 = 0x100;
        } else {
            D_800E0058.unk0 = 0xF3;
            D_800E0058.unk10 = 0xC0;
        }
        one = 1;
        D_800E0058.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800E0058.unk24 = (arg1->x + q->x) << 12;
        D_800E0058.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800E0058.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800E0058;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2D0C(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1C4C(2, 0x10C, 0);
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B2D70(s16 arg0, Sb2Pos *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        one = 1;
        D_800E00A0.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800E00A0.unk24 = (arg1->x + q->x) << 12;
        D_800E00A0.unk28 = (arg1->y + q->y) << 12;
        n = 0x1F;
        i = D_801050F0;
        D_800E00A0.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800E00A0;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2EE4(void *arg0) {
    void (*var_v1)(void *);

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1C4C(2, 0x10C, 0);
            var_v1 = func_800B2FB4;
            if ((u16) D_801053B4 & 0x800) {
                var_v1 = func_800B2F74;
            }
            M2C_FIELD(arg0, void (**)(void *), 0x38) = var_v1;
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B43C8;
    }
}

void func_800B2F74(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84) + 8;
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) - temp_v0);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_v0;
    if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) < -0x500) {
        M2C_FIELD(arg0, u16 *, 0x84) = 0U;
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800B43C8;
    }
}

void func_800B2FB4(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84) + 8;
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (temp_v0 + M2C_FIELD(arg0, u16 *, 0x1E));
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_v0;
    if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) >= 0x501) {
        M2C_FIELD(arg0, u16 *, 0x84) = 0U;
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800B43C8;
    }
}

void func_800B2FF4(s16 arg0, Sb2PosDd *arg1) {
    Sb2SlotA *p;
    Sb2SlotA *s;
    Sb2V3 *q;
    void (*fn)(void *);
    s32 i;
    s32 n;
    s32 t;
    s16 v;
    u8 one;

    if (D_801053A4 == 0) {
        fn = NULL;
        if (arg1->c == 0) {
            fn = func_800B31D8;
        }
        D_800E00E8.unk34 = fn;
        D_800E00E8.unk1C = arg1->id;
        q = &D_800C5A8C[arg0];
        D_800E00E8.unk24 = (arg1->x + q->x) << 12;
        t = (arg1->y + q->y) << 12;
        D_800E00E8.unk28 = t;
        D_800E00E8.unk2C = (arg1->z + q->z) << 12;
        D_800E00E8.unk38 = arg1->d;
        v = 0xF6;
        if (arg1->d != 0) {
            v = 0xF1;
        }
        one = 1;
        n = 0x1F;
        D_800E00E8.unk0 = v;
        D_800E00E8.unk30 = t;
        i = D_801050F0;
        D_800E00E8.unk28 = t - (arg1->e << 12);
        do {
            p = (Sb2SlotA *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = *(Sb2Block48 *)&D_800E00E8;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B31D8(void *arg0) {
    s32 dx;
    s32 dz;

    M2C_FIELD(arg0, s16 *, 0x8A) = -(M2C_FIELD(arg0, s16 *, 2) - D_80106A30 >= 3);
    dx = (D_800DDE88.v[0] - M2C_FIELD(arg0, s32 *, 0x28)) >> 12;
    dz = (D_800DDE90 - M2C_FIELD(arg0, s32 *, 0x30)) >> 12;
    if (func_80039F5C(dx * dx + dz * dz) < (s16)D_800DDE78 + 0x400) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800B32B0;
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0x180;
        } else {
            M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        }
        M2C_FIELD(arg0, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg0, s16 *, 0x18) = 0x100;
    }
}

void func_800B32B0(Sb2FxE *p) {
    p->unk70 += 0x1000;
    p->unk2C += p->unk70;
    if (p->unk34 < p->unk2C) {
        p->unk38 = func_800B3370;
        p->unk84 = 0x3C;
    }
    if (p->unk86 == 0 && p->unk34 - 0x20000 < p->unk2C) {
        func_800A1C4C(3, 0x1AB, 0);
        p->unk86 = 1;
    }
    if (p->unk1 & 2) {
        func_800A1C4C(2, 0xF0, 0);
        p->unk1 = 0;
        p->unk14 = 0;
    }
}

void func_800B3370(void *arg0) {
    s16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x84);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v0 - 1);
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            func_800A1C4C(2, 0xF0, 0);
            M2C_FIELD(arg0, u8 *, 1) = 0U;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, s16 *, 0x14) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800B33F8(s16 arg0, Sb2PosE *arg1) {
    Sb2SlotDb *p;
    Sb2SlotDb *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        one = 1;
        D_800E0130.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800E0130.unk24 = (arg1->x + q->x) << 12;
        D_800E0130.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800E0130.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotDb *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            *(Sb2Block48 *)&s->unk4 = *(Sb2Block48 *)&D_800E0130;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk88 = arg1->a;
        s->unk3C = s->unk28;
        s->unk40 = s->unk30;
        s->unk44 = s->unk2C - 0x60000;
    }
}

void func_800B3598(Sb2FxF *p) {
    s32 t;
    s32 v;

    if (func_800B3664(p) == 0) {
        t = (p->unk86 << 5) + p->unk88;
        p->unk28 = func_80039A74(t) * 0x1C0 + p->unk3C;
        v = func_80039B40(t);
        p->unk2C = 0;
        p->unk24 = 0;
        p->unk30 = v * 0x1C0 + p->unk40;
        p->unk20 += 0x20;
        p->unk2C = (func_80039A74((p->unk86 << 6) + p->unk88) << 6) + p->unk44;
        p->unk86++;
    }
}

s32 func_800B3664(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0x84);
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v1 + 1);
        if (temp_v1 >= 0x3D) {
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
            M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 + 1);
            if ((s16) temp_v0 >= 0x1F) {
                M2C_FIELD(arg0, s8 *, 0) = 0;
                return 1;
            }
            goto block_8;
        }
        
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x84) = 0;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800B3738;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            func_800A1C4C(2, 0x10C, 0);
            return 1;
        }
        M2C_FIELD(arg0, s16 *, 0x84) = 1;
block_8:
        
        return 0;
    }
    return 0;
}

void func_800B3738(Sb2FxD *p) {
    if ((s16)p->unk84++ >= 0x3D) {
        if ((s16)p->unk8A++ >= 0x1F) {
            p->unk0 = 0;
        }
    }
    p->unk24 = 0;
    p->unk28 += p->unk6C;
    p->unk30 += p->unk74;
    p->unk70 -= 0xC00;
    p->unk2C = p->unk70 + p->unk2C;
    p->unk20 += p->unk48;
    if (p->unk48 < 0) {
        p->unk48 -= 4;
    } else {
        p->unk48 += 4;
    }
}

void func_800B37E8(s16 arg0, Sb2PosDb *arg1) {
    Sb2SlotDc *p;
    Sb2SlotDc *s;
    Sb2V3 *q;
    s32 i;
    s32 n;
    u8 one;

    if (D_801053A4 == 0) {
        one = 1;
        D_800E0178.unk1C = arg1->id;
        n = 0x1F;
        q = &D_800C5A8C[arg0];
        D_800E0178.unk24 = (arg1->x + q->x) << 12;
        D_800E0178.unk28 = (arg1->y + q->y) << 12;
        i = D_801050F0;
        D_800E0178.unk2C = (arg1->z + q->z) << 12;
        do {
            p = (Sb2SlotDc *)((u8 *)&D_80103F70 + i * 0x8C);
            if (p->flag == 0) {
                D_801050F0 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = one;
            s->unk1 = 0;
            s->unk2 = arg0;
            *(Sb2Block48 *)&s->unk4 = *(Sb2Block48 *)&D_800E0178;
            s->unk6C.x = 0;
            s->unk6C.y = 0;
            s->unk6C.z = 0;
            s->unk6C.w = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        s->unk88 = arg1->c;
        s->unk48 = arg1->b;
        s->unk44 = s->unk2C - (arg1->a << 12);
    }
}

void func_800B398C(Sb2FxS *p) {
    s16 temp_v1;
    u16 temp_v0;
    s32 r;
    s32 w;
    u16 v;

    temp_v1 = p->unk84;
    if (temp_v1 != 0) {
        p->unk84 = temp_v1 + 1;
        if (temp_v1 >= 0x3D) {
            temp_v0 = p->unk8A;
            p->unk8A = temp_v0 + 1;
            if ((s16)temp_v0 >= 0x1F) {
                p->unk0 = 0;
                r = 1;
                goto done;
            }
            goto block_8;
        }
        r = 0;
        goto done;
    }
    if (p->unk1 != 0) {
        if (p->unk1 & 2) {
            p->unk84 = 0;
            p->unk14 = 0;
            p->unk38 = (void (*)())&func_800B3738;
            p->unk6C = p->unk7C;
            p->unk74 = p->unk80;
            func_800A1C4C(2, 0x10C, 0);
            r = 1;
            goto done;
        }
        p->unk84 = 1;
block_8:
        r = 0;
        goto done;
    }
    r = 0;
done:
    if (r == 0) {
        v = p->unk86;
        p->unk86 = v + 1;
        w = (func_80039A74((((s32)(v << 0x10)) >> 0xB) + p->unk88) << 5) + p->unk44;
        p->unk24 = 0;
        p->unk2C = w;
        p->unk20 = p->unk20 + p->unk48;
    }
}

void func_800B3AB4(void) {
    s32 var_v1;

    var_v1 = D_800DDE9C;
    D_800DDE70 = 0xB;
    if (var_v1 < 0) {
        var_v1 = -var_v1;
    }
    if (var_v1 <= 0x3FFFF) {
        var_v1 = 0x40000;
    }
    D_800DDE9C = var_v1;
    func_800A1C4C(2, 0x10C, 0);
}

void func_800B3B14(void) {
    s32 *p;
    s32 i;

    p = D_801050F4;
    for (i = 0x9F; i != -1; i--) {
        *p++ = 0;
    }
    D_80105374 = 0;
}

void func_800B3B44(s16 arg0) {
    s32 first;

    first = 0;
    if (((u8 *)D_801050F4)[arg0] == 0) {
        first = 1;
        ((u8 *)D_801050F4)[arg0] = 1;
    }
    if (D_800E0F04[arg0] != NULL) {
        D_800E0F04[arg0](arg0, first);
    }
}

void func_800B3BB4(void) {
    s32 var_v0;
    s8 *var_v1;

    var_v1 = &D_80103F70;
    var_v0 = 0x1F;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 += 0x8C;
    } while (var_v0 != -1);
    D_801050F0 = 0;
    D_80105378 = 0;
}

void func_800B3BEC(Sb2ObjBC *arg0) {
    void (*fn)(void *, void *);
    s32 *fp;
    s32 temp_s1;
    u32 shift;
    s32 i;
    s16 *m84;
    Sb2SlotBC *p;
    s32 var_a2_3;

    fp = arg0->f29C;
    i = 0;
    p = (Sb2SlotBC *)&D_80103F70;
    m84 = arg0->m84;
    arg0->f24 = D_80106A30;
    arg0->f02 = D_80106B50;
    fp[0] = D_800DDE88.v[0] >> 12;
    fp[1] = D_800DDE88.v[1] >> 12;
    fp[2] = D_800DDE88.v[2] >> 12;
    do {
        if (p->flag != 0) {
            if (!(p->flag & 2) && (p->f02 < arg0->f24)) {
                p->flag = 0;
                D_801050F0 = i;
                goto next;
            }
            if (((arg0->f02 == 0) || (fn = p->f38, fn == NULL) || (fn(p, arg0), p->flag != 0)) && !(p->f8A & 1)) {
                if (p->f24 == 0) {
                    func_8003BF8C(p->f1E, &arg0->f44);
                    if ((shift = p->f08) != 0) {
                        s16 *var_a0;
                        s32 var_a2;
                        var_a0 = (s16 *)&arg0->f44;
                        var_a2 = 8;
                        gte_use10(shift);
                        gte_clob_a1();
                        do {
                            var_a2 -= 1;
                            *var_a0 <<= shift;
                            var_a0++;
                        } while (var_a2 != -1);
                    }
                    p->m = arg0->f44;
                    p->f24 = 1;
                } else {
                    arg0->f44 = p->m;
                }
                arg0->f44.v[5] = (p->f28 >> 12) - arg0->f18;
                arg0->f44.v[6] = (p->f2C >> 12) - arg0->f1C;
                arg0->f44.v[7] = (p->f30 >> 12) - arg0->f20;
                gte_SetRotMatrix(m84);
                gte_ldmcol_m(&arg0->f44);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m(&arg0->f44);
                gte_ldmcol_m((s16 *)&arg0->f44 + 1);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m((s16 *)&arg0->f44 + 1);
                gte_ldmcol_m((s16 *)&arg0->f44 + 2);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m((s16 *)&arg0->f44 + 2);
                gte_SetTransMatrix_m(m84);
                gte_ldv0w_m(&arg0->f44.v[5]);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3_m(&arg0->f44.v[5]);
                if (p->f04 != 0) {
                    gte_clob_s3();
                    {
                        SbFxRec *e1 = &D_801053B8[(s16)D_80105384++];
                        e1->m = arg0->f44;
                        e1->h20 = 0;
                        e1->h22 = (u16)p->f04;
                        e1->w24 = p->f0C;
                        e1->w28 = p->f10;
                    }
                    if (p->f06 != 0) {
                        SbFxRec *e2 = &D_801053B8[(s16)D_80105384++];
                        e2->h20 = 2;
                        e2->h22 = (u16)p->f06;
                        e2->w24 = p->f0C;
                        e2->w28 = p->f10;
                    }
                }
                if ((p->f14 != 0) && ((p->flag & 2) || (p->f02 == arg0->f24))) {
                    switch ((u8)D_800DDE70) {
                    case 0xA:
                    case 0xC:
                    case 0xE:
                        if ((s16)D_800DDE72 < 8) {
                            goto next;
                        }
                        break;
                    }
                    {
                        s32 temp_v1_3 = p->f2C >> 12;
                        s32 var_a2_2;
                        if (((var_a2_2 = temp_v1_3 - p->f16) <= fp[1]) && ((var_a2_2 = temp_v1_3 + 0x100) >= fp[1])) {
                            s32 temp_v1_4;
                            gte_use(temp_v1_3);
                            gte_clob_s0();
                            temp_s1 = p->f14;
                            var_a2_2 = temp_v1_3 - p->f18;
                            {
                                s32 temp_s3 = fp[1] < var_a2_2;
                                temp_v1_4 = fp[0] - (p->f28 >> 12);
                                var_a2_2 = (temp_v1_4 < 0) ? -temp_v1_4 : temp_v1_4;
                                gte_clob_a0();
                                gte_clob_a1();
                                if (temp_s1 >= var_a2_2) {
                                    s32 var_v1;
                                    temp_v1_4 = fp[2] - (p->f30 >> 12);
                                    var_v1 = (temp_v1_4 < 0) ? -temp_v1_4 : temp_v1_4;
                                    if ((temp_s1 >= var_v1) && (temp_s1 >= func_80039F5C((var_a2_2 * var_a2_2) + (var_v1 * var_v1)))) {
                                        gte_clob_t0123_89();
                                        gte_clob_t7();
                                        p->f01 |= 1;
                                        if (p->f1A[0] != 0xFF) {
                                            func_800A24F8();
                                            if (M2C_FIELD((&D_800DDE88 - 1), s16 *, 0) >= 0x101) {
                                                p->f01 |= 2;
                                                p->f7C = M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x20);
                                                p->f80 = M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x28);
                                                temp_s3 += 2;
                                            }
                                            if (p->f1A[temp_s3] != 0) {
                                                var_a2_3 = p->f1A[temp_s3];
                                                if (var_a2_3 == 0x80) {
                                                    if ((u32)(M2C_FIELD((&D_800DDE88 - 1), u8 *, -8) - 0xB) < 5U) {
                                                        var_a2_3 = 0xC;
                                                    } else {
                                                        var_a2_3 = 0xC;
                                                        if (M2C_FIELD((&D_800DDE88 - 1), s16 *, 0) >= 0x281) {
                                                            var_a2_3 = 8;
                                                        }
                                                    }
                                                } else if (var_a2_3 == 0x81) {
                                                    var_a2_3 = 0xC;
                                                    M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x20) >>= 2;
                                                    M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x28) >>= 2;
                                                }
                                                if (var_a2_3 == 8) {
                                                    if ((s16)(D_801069D0 % 12) >= 6) {
                                                        var_a2_3 = 9;
                                                    }
                                                    (&D_800DDE88)[1].v[0] -= (&D_800DDE88)[1].v[0] >> 1;
                                                    D_800DDEA0 -= D_800DDEA0 >> 1;
                                                }
                                                D_800DDE70 = (s16)var_a2_3;
                                                goto next;
                                            }
                                            M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x28) = 0;
                                            M2C_FIELD((&D_800DDE88 - 1), s32 *, 0x20) = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
next:
        i++;
        p += 1;
    } while (i < 0x20);
}

void func_800B43C8(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800B4414(s16 arg0, s32 arg1) {
    if ((arg1 != 0) && ((u8) D_80106AF6 >= 0x46U)) {
        func_800B1D74(arg0, &D_800E01C0);
    }
}

void func_800B4458(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E01CC);
        if (D_801053A4 != 0 && D_80106B08 != 0 && D_80106B08 <= 0x104FFFF) {
            func_800B1D74(arg0, &D_800E01D8);
        }
    }
    if (D_80105398 == 0 && D_80106A30 == arg0) {
        D_80106A28 = 1;
        D_80105398 = 1;
    }
}

void func_800B4524(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E01E4);
    }
}

void func_800B4554(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E01F0);
    }
}

void func_800B4584(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E01FC);
    }
}

void func_800B45B4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0208);
    }
}

void func_800B45E4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0214);
    }
}

void func_800B4614(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0220);
    }
}

void func_800B4644(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E022C);
    }
}

void func_800B4674(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0238);
    }
}

void func_800B46A4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0244);
    }
}

void func_800B46D4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0250);
    }
}

void func_800B4704(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E025C);
    }
}

void func_800B4734(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0268);
    }
}

void func_800B4764(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0274);
    }
}

void func_800B4794(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0280);
    }
}

void func_800B47C4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E028C);
    }
}

void func_800B47F4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0298);
    }
}

void func_800B4824(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E02A4);
    }
}

void func_800B4854(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E02B0);
    }
}

void func_800B4884(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E02D0);
        func_800ADBD8(arg0, D_800E02BC);
        func_800ADBD8(arg0, D_800E02BC + 0xA);
    }
}

void func_800B48E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E02DC);
    }
}

void func_800B4918(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E02E8);
    }
}

void func_800B4948(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E02F4);
    }
}

void func_800B4978(s32 arg0, s32 arg1) {
    s32 t;

    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0300);
    }
    if (arg0 == D_80106A30 && (u32)((u16)D_801069D0 - 0x18) < 0x18 && (u8)D_800DDE70 != 0xA && (u8)D_800DDE70 != 0xC) {
        t = (D_800DDE7C - D_800DDE8C) >> 12;
        if (t >= 0x100) {
            if (t < 0x1C0) {
                D_800DDE70 = 0xC;
                func_800A1C4C(2, 0xF0, 0);
            } else if (t < 0x1C8) {
                D_800DDE70 = 0xA;
                func_800A1C4C(2, 0xF0, 0);
            }
        }
    }
}

void func_800B4A54(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AE18C(arg0, &D_800E030C);
        func_800B23B0(arg0, &D_800E0314);
    }
}

void func_800B4AA0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AE18C(arg0, &D_800E0320);
        func_800B23B0(arg0, &D_800E0328);
    }
}

void func_800B4AEC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0334);
    }
}

void func_800B4B1C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E0340);
        func_800AEAD0(arg0, &D_800E034C);
    }
}

void func_800B4B68(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E0358);
        func_800AEAD0(arg0, &D_800E0364);
    }
}

void func_800B4BB4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0370);
    }
}

void func_800B4BE4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E037C);
    }
}

void func_800B4C14(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0388);
    }
}

void func_800B4C44(s16 arg0, s32 arg1) {
    s32 i;

    if (arg1 != 0) {
        for (i = 0; i < 5; i++) {
            func_800B23B0(arg0, D_800E0394 + i * 0xA);
        }
    }
}

void func_800B4CA4(s16 arg0, s32 arg1) {
    s32 i;

    if (arg1 != 0) {
        for (i = 0; i < 6; i++) {
            func_800B23B0(arg0, D_800E03C8 + i * 0xA);
        }
    }
}

void func_800B4D04(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AF040(arg0, &D_800E0404);
        func_800B23B0(arg0, &D_800E040C);
    }
}

void func_800B4D50(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AF040(arg0, &D_800E0418);
        func_800B23B0(arg0, &D_800E0420);
    }
}

void func_800B4D9C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E042C);
    }
}

void func_800B4DCC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0438);
    }
}

void func_800B4DFC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E0444);
        func_800AF868(arg0, &D_800E0450);
    }
}

void func_800B4E48(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E045C);
        func_800AF868(arg0, &D_800E0468);
    }
}

void func_800B4E94(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E0474);
        func_800AF868(arg0, &D_800E0480);
    }
}

void func_800B4EE0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E048C);
    }
}

void func_800B4F10(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, &D_800E0498);
    }
}

void func_800B4F40(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, D_800E04A4);
        func_800AFD7C(arg0, D_800E04A4 + 0xA);
    }
}

void func_800B4F94(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, D_800E04B8);
        func_800AFD7C(arg0, D_800E04B8 + 0xA);
    }
}

void func_800B4FE8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AFD7C(arg0, D_800E04CC);
        func_800AFD7C(arg0, D_800E04CC + 0xA);
    }
}

void func_800B503C(s32 arg0, s32 arg1) {
    s32 t;

    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E04E0);
    }
    if (arg0 == D_80106A30 && (u32)((u16)D_801069D0 - 0x18) < 0x18 && (u8)D_800DDE70 != 0xA && (u8)D_800DDE70 != 0xC) {
        t = (D_800DDE7C - D_800DDE8C) >> 12;
        if (t >= 0x100) {
            if (t < 0x1C0) {
                D_800DDE70 = 0xC;
                func_800A1C4C(2, 0xF0, 0);
            } else if (t < 0x1C8) {
                D_800DDE70 = 0xA;
                func_800A1C4C(2, 0xF0, 0);
            }
        }
    }
}

void func_800B5118(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E04EC);
    }
}

void func_800B5148(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E04F8);
    }
}

void func_800B5178(s16 arg0, s32 arg1) {
    if ((arg1 != 0) && (D_800C828E != 0)) {
        func_800B2870(arg0, &D_800E0504);
    }
}

void func_800B51B8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E0510);
        func_800B1D74(arg0, &D_800E051C);
        func_800B29EC(arg0, &D_800E0528);
        if (D_801053A4 != 0 && D_80106B1C != 0 && D_80106B1C <= 0x11FFFFF) {
            func_800B1D74(arg0, &D_800E0530);
        }
    }
    if (D_80105398 == 0 && D_80106A30 == arg0) {
        D_80106A28 = 2;
        D_80105398 = 1;
    }
}

void func_800B52A4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E053C);
        func_800B1D74(arg0, &D_800E0544);
    }
}

void func_800B52F0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E0550);
    }
}

void func_800B5320(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E0558);
    }
}

void func_800B5350(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E0560);
    }
}

void func_800B5380(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E0568);
        func_800B1D74(arg0, &D_800E0570);
    }
}

void func_800B53CC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E057C);
    }
}

void func_800B53FC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, &D_800E0584);
    }
}

void func_800B542C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B29EC(arg0, D_800E058C);
        func_800B29EC(arg0, D_800E058C + 8);
    }
}

void func_800B5480(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E059C);
    }
}

void func_800B54B0(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05A8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5544(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05B0);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B55D8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05B8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B566C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05C0);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5700(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05C8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5794(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05DC);
        func_800B1D74(arg0, &D_800E05D0);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5844(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05E4);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B58D8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05EC);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B596C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E05F4);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5A00(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E05FC);
    }
}

void func_800B5A30(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E0608);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5AC4(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E0610);
        func_800B2D70(arg0, D_800E0610 + 8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5B7C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0620);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5C10(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E062C);
        func_800B2D70(arg0, D_800E062C + 8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5CC8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E063C);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5D5C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E0644);
        func_800B2D70(arg0, D_800E0644 + 8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5E14(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E0654);
        func_800B2D70(arg0, D_800E0654 + 8);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5ECC(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E0664);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B5F60(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E066C);
        func_800B2D70(arg0, D_800E066C + 8);
        func_800B1D74(arg0, &D_800E067C);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6028(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E0688);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B60BC(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, &D_800E0690);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6150(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0698);
    }
}

void func_800B6180(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E06A4);
        func_800B2D70(arg0, D_800E06A4 + 8);
        func_800B2D70(arg0, D_800E06A4 + 0x10);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6244(s32 arg0) {
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B62AC(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E06BC);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6340(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E06C8);
        func_800B2D70(arg0, D_800E06C8 + 8);
        func_800B2D70(arg0, D_800E06C8 + 0x10);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6404(s32 arg0) {
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B646C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E06E0);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B6500(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2D70(arg0, D_800E06EC);
        func_800B2D70(arg0, D_800E06EC + 8);
        func_800B2D70(arg0, D_800E06EC + 0x10);
    }
    if ((D_80106A30 == arg0) && ((u8)D_800DDE70 != 0xB) && (((D_800DDE7C - D_800DDE8C) >> 12) >= 0x241)) {
        func_800B3AB4();
    }
}

void func_800B65C4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0704);
    }
}

void func_800B65F4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0710);
    }
}

void func_800B6624(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E071C);
    }
}

void func_800B6654(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0728);
        func_800B33F8(arg0, D_800E0734);
        func_800B33F8(arg0, D_800E0734 + 0xA);
    }
}

void func_800B66B8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, D_800E0748);
        func_800B37E8(arg0, D_800E0748 + 0xE);
    }
}

void func_800B670C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, D_800E0764);
        func_800B37E8(arg0, D_800E0764 + 0xE);
    }
}

void func_800B6760(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, D_800E0780);
        func_800B37E8(arg0, D_800E0780 + 0xE);
    }
}

void func_800B67B4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, D_800E079C);
        func_800B37E8(arg0, D_800E079C + 0xE);
    }
}

void func_800B6808(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, &D_800E07B8);
    }
}

void func_800B6838(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B37E8(arg0, D_800E07C8);
        func_800B37E8(arg0, D_800E07C8 + 0xE);
    }
}

void func_800B688C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, D_800E07E4);
        func_800B1D74(arg0, D_800E07F0);
        func_800ADBD8(arg0, D_800E07FC);
        func_800ADBD8(arg0, D_800E07FC + 0xA);
    }
}

void func_800B6900(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADE94(arg0, &D_800E0810);
    }
}

void func_800B6930(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E081C);
    }
}

void func_800B6960(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0828);
    }
}

void func_800B6990(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0834);
    }
}

void func_800B69C0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0840);
        func_800ADBD8(arg0, &D_800E084C);
    }
}

void func_800B6A0C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0858);
    }
}

void func_800B6A3C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0864);
        func_800ADBD8(arg0, D_800E0870);
        func_800ADBD8(arg0, D_800E0870 + 0xA);
    }
}

void func_800B6AA0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0884);
    }
}

void func_800B6AD0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0890);
    }
}

void func_800B6B00(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E089C);
    }
}

void func_800B6B30(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E08A8);
    }
}

void func_800B6B60(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E08B4);
    }
}

void func_800B6B90(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E08C0);
    }
}

void func_800B6BC0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E08CC);
    }
}

void func_800B6BF0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, D_800E08D8);
        func_800B2610(arg0, D_800E08D8 + 0xA);
    }
}

void func_800B6C44(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, D_800E08EC);
        func_800B2610(arg0, D_800E08EC + 0xA);
        func_800B1D74(arg0, D_800E0900);
    }
}

void func_800B6CA8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E090C);
    }
}

void func_800B6CD8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0918);
    }
}

void func_800B6D08(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0924);
    }
}

void func_800B6D38(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0930);
    }
}

void func_800B6D68(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E093C);
    }
}

void func_800B6D98(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, D_800E0948);
        func_800B2610(arg0, D_800E0948 + 0xA);
    }
}

void func_800B6DEC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E095C);
    }
}

void func_800B6E1C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0968);
    }
}

void func_800B6E4C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2610(arg0, &D_800E0974);
    }
}

void func_800B6E7C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0980);
        func_800ADE94(arg0, &D_800E098C);
    }
}

void func_800B6EC8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0998);
    }
}

void func_800B6EF8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E09A4);
    }
}

void func_800B6F28(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E09B0);
    }
}

void func_800B6F58(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E09BC);
    }
}

void func_800B6F88(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADE94(arg0, &D_800E09C8);
    }
}

void func_800B6FB8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E09D4);
    }
}

void func_800B6FE8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E09E0);
    }
}

void func_800B7018(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E09EC);
    }
}

void func_800B7048(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADE94(arg0, &D_800E09F8);
    }
}

void func_800B7078(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E0A04);
    }
}

void func_800B70A8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A10);
    }
}

void func_800B70D8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E0A1C);
    }
}

void func_800B7108(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A28);
    }
}

void func_800B7138(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A34);
    }
}

void func_800B7168(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A40);
    }
}

void func_800B7198(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A4C);
    }
}

void func_800B71C8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B19D4(arg0, &D_800E0A58);
    }
}

void func_800B71F8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0A64);
    }
}

void func_800B7228(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADE94(arg0, D_800E0A70);
        func_800ADE94(arg0, D_800E0A70 + 0xA);
    }
}

void func_800B727C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0A84);
    }
}

void func_800B72AC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E0A90);
    }
}

void func_800B72DC(s16 arg0, s32 arg1) {
    if ((arg1 != 0) && (D_800C82CE != 0)) {
        func_800B2870(arg0, &D_800E0A9C);
    }
}

void func_800B731C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E0AA8);
        if (D_801053A4 != 0 && D_80106B30 != 0 && D_80106B30 <= 0x134FFFF) {
            func_800B1D74(arg0, &D_800E0AB4);
        }
    }
    if (D_80105398 == 0 && D_80106A30 == arg0) {
        D_80106A28 = 3;
        D_80105398 = 1;
    }
}

void func_800B73E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0AC0);
        func_800B1D74(arg0, D_800E0AC0 + 0xA);
    }
}

void func_800B743C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0AD4);
        func_800B1D74(arg0, D_800E0AD4 + 0xA);
    }
}

void func_800B7490(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0AE8);
        func_800B1D74(arg0, D_800E0AE8 + 0xA);
    }
}

void func_800B74E4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, D_800E0AFC);
        func_800B1D74(arg0, D_800E0AFC + 0xA);
    }
}

void func_800B7538(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B10);
    }
}

void func_800B7568(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B1C);
    }
}

void func_800B7598(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B28);
    }
}

void func_800B75C8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B34);
    }
}

void func_800B75F8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B40);
    }
}

void func_800B7628(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0B4C);
    }
}

void func_800B7658(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0B58);
    }
}

void func_800B7688(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0B64);
    }
}

void func_800B76B8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0B74);
    }
}

void func_800B76E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0B84);
    }
}

void func_800B7718(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0B94);
    }
}

void func_800B7748(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BA4);
    }
}

void func_800B7778(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BB4);
    }
}

void func_800B77A8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BC4);
    }
}

void func_800B77D8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BD4);
    }
}

void func_800B7808(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BE4);
    }
}

void func_800B7838(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0BF4);
    }
}

void func_800B7868(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C04);
    }
}

void func_800B7898(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C14);
    }
}

void func_800B78C8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C24);
    }
}

void func_800B78F8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C34);
    }
}

void func_800B7928(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C44);
    }
}

void func_800B7958(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C54);
    }
}

void func_800B7988(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C64);
    }
}

void func_800B79B8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C74);
    }
}

void func_800B79E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0C84);
        func_800B1D74(arg0, &D_800E0C94);
    }
}

void func_800B7A34(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0CA0);
    }
}

void func_800B7A64(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0CB0);
    }
}

void func_800B7A94(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0CC0);
    }
}

void func_800B7AC4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2FF4(arg0, &D_800E0CD0);
        func_800B1D74(arg0, &D_800E0CE0);
    }
}

void func_800B7B10(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0CEC);
    }
}

void func_800B7B40(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0CF8);
    }
}

void func_800B7B70(void) {
}

void func_800B7B78(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D04);
        func_800B1D74(arg0, &D_800E0D10);
    }
}

void func_800B7BC4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D1C);
    }
}

void func_800B7BF4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D28);
    }
}

void func_800B7C24(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D34);
    }
}

void func_800B7C54(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0D40);
    }
}

void func_800B7C84(void) {
}

void func_800B7C8C(void) {
}

void func_800B7C94(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D4C);
    }
}

void func_800B7CC4(void) {
}

void func_800B7CCC(void) {
}

void func_800B7CD4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D58);
    }
}

void func_800B7D04(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D64);
        func_800B1D74(arg0, &D_800E0D70);
    }
}

void func_800B7D50(void) {
}

void func_800B7D58(void) {
}

void func_800B7D60(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D7C);
    }
}

void func_800B7D90(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, &D_800E0D88);
        func_800B1D74(arg0, &D_800E0D94);
    }
}

void func_800B7DDC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2B60(arg0, D_800E0DA0);
        func_800B2B60(arg0, D_800E0DA0 + 0xA);
    }
}

void func_800B7E30(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0DB4);
    }
}

void func_800B7E60(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0DC0);
    }
}

void func_800B7E90(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0DCC);
    }
}

void func_800B7EC0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0DD8);
    }
}

void func_800B7EF0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0DE4);
    }
}

void func_800B7F20(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0DF0);
    }
}

void func_800B7F50(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0DFC);
    }
}

void func_800B7F80(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0E08);
    }
}

void func_800B7FB0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADBD8(arg0, &D_800E0E14);
    }
}

void func_800B7FE0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0E20);
    }
}

void func_800B8010(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, &D_800E0E2C);
        func_800B1D74(arg0, &D_800E0E3C);
    }
}

void func_800B805C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, &D_800E0E48);
    }
}

void func_800B808C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, D_800E0E58);
        func_800B1248(arg0, D_800E0E58 + 0x10);
        func_800B1D74(arg0, D_800E0E78);
    }
}

void func_800B80F0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, &D_800E0E84);
    }
}

void func_800B8120(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, D_800E0E94);
        func_800B1248(arg0, D_800E0E94 + 0x10);
        func_800B1D74(arg0, D_800E0EB4);
    }
}

void func_800B8184(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, &D_800E0EC0);
        func_800B1D74(arg0, &D_800E0ED0);
    }
}

void func_800B81D0(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1248(arg0, &D_800E0EDC);
    }
}

void func_800B8200(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B1D74(arg0, &D_800E0EEC);
    }
}

void func_800B8230(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B2870(arg0, &D_800E0EF8);
    }
}
