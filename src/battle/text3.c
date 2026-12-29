#include "common.h"
#include "battle/decls.h"

s32 func_800E5F30(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] != 0xFF) {
            ret = D_8009CBDC[i];
        }
    }
    return ret;
}

s32 func_800E5F70(void) {
    s32 r;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] != 0xFF) {
            r = i;
        }
    }
    return r;
}

s32 func_800E5FB4(s32 arg0, s32 arg1) {
    s32 r;

    r = 0;
    switch (arg0) {
    case 0:
        if (arg1 == 4) {
            r = 1;
        }
        break;
    case 1:
        if (arg1 == 10) {
            r = 1;
        }
        break;
    case 2:
        if (arg1 == 5) {
            r = 1;
        }
        break;
    case 3:
        if (arg1 == 9) {
            r = 1;
        }
        break;
    case 4:
        if (arg1 == 8) {
            r = 1;
        }
        break;
    case 5:
        r = 1;
        break;
    }
    return r;
}

void func_800E6018(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_8009C778[arg0].a[i] != -1 && func_800E5FB4(arg1, ((s32 (*)(s32))func_8002603C)(D_8009C778[arg0].a[i])) != 0) {
            D_8009C778[arg0].a[i] = -1;
        }
        if (D_8009C778[arg0].b[i] != -1 && func_800E5FB4(arg1, ((s32 (*)(s32))func_8002603C)(D_8009C778[arg0].b[i])) != 0) {
            D_8009C778[arg0].b[i] = -1;
        }
    }
}

void func_800E60F8(void) {
    s32 i;
    s32 n;
    s32 g;
    s32 v;
    s32 a;
    s32 b;
    u8 t;
    u16 w;
    u32 *mp;
    register u8 *p;

    w = D_80163604;
    gte_copy(p, &D_8009D2F8);
    n = w - 1;
    g = p[0] + (p[1] << 8) + (p[2] << 0x10) + (p[3] << 0x18);
    g += D_800F5778[n * 3 + func_800E5960((1 - D_800F3808[n] / 8) % 3)] & 0xFFFFFF;
    p[1] = g >> 8;
    p[2] = g >> 0x10;
    p[0] = g;
    p[3] = g >> 0x18;
    g = ((BtlS4 *)D_800F5778)[n * 3 + func_800E5960((1 - D_800F3808[n] / 8) % 3)].b[3];
    a = func_800E5F30();
    b = func_800E5F70();
    D_800F9DA0 = 0;
    switch (g) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_800E6018(a, g);
        D_800F90BE[b * 0x240] = 0;
        D_800F90BF[b * 0x240] = 0;
        break;
    case 6:
        D_8009C756[a][0] = 0xFF;
        break;
    case 10:
        D_8009C738[a][6] >>= 1;
        break;
    case 15:
        gte_copy(mp, &D_8009D264);
        D_8009C764[a].v -= func_80023788(*mp) * 0x1E;
        break;
    case 16:
        D_8009C738[a][1] -= 5;
        break;
    case 17:
        D_8009C738[a][1] -= 0xA;
        break;
    case 18:
        D_8009C766[a].a >>= 1;
        break;
    case 19:
        D_8009C766[a].c >>= 1;
        break;
    case 20:
        D_8009C766[a].a >>= 1;
        D_8009C766[a].c >>= 1;
        break;
    case 21:
        D_8009C766[a].b = 0;
        break;
    case 23:
        D_800F9DA0 |= 0x10;
        break;
    case 12:
        D_800F9DA0 |= 2;
        break;
    case 13:
        D_800F9DA0 |= 4;
        break;
    case 14:
        D_800F9DA0 |= 8;
        break;
    }
    t = D_8009C738[a][1];
    if (t >= 0x65 || t == 0) {
        D_8009C738[a][1] = 1;
    }
    w = D_8009C764[a].v;
    if (w >= 0x2710 || w == 0) {
        D_8009C764[a].v = 1;
    }
    func_80020058(b);
    func_8001786C(b & 0xFF);
    for (i = 0; i < D_80163604; i++) {
        v = D_800F3808[i];
        g = ((s8 *)D_800F5778)[(i * 2 + i + func_800E5960((1 - v / 8) % 3)) * 4 + 3];
        switch (g) {
        case 7:
            D_800F9DA0 |= 0x20;
            break;
        case 8:
            D_8009D854[b].b >>= 1;
            break;
        case 9:
            D_8009D854[b].a >>= 1;
            break;
        case 11:
            D_8009D854[b].c >>= 1;
            break;
        }
    }
    do {
        D_801516A4[b] = D_8009D85C[b].hp << 8;
    } while (0);
    do {
        D_801516CC[b] = D_8009D860[b].hp << 8;
    } while (0);
    D_800F90BE[b * 0x240] = 0;
    D_800F90BF[b * 0x240] = 0;
}

void func_800E6820(void) {
    func_80026B70(&D_800F384A);
}

void func_800E6848(void) {
    func_80026F44(0x10, 8, D_800F3828[0], 7);
    func_80026F44(0x2C, 0x1C, D_800F3828[1], 7);
    func_80026F44(((s32 (*)(void)) func_800E6820)() + 0x4C, 0x1C, D_800F3828[2], 7);
}

void func_800E68B4(void) {
    switch (D_800F38A5) {
    case 0:
        D_801516F8 = D_8016375C;
        break;
    case 1:
        D_801516F8 = D_8016375E;
        break;
    }
}

void func_800E6904(s32 arg0) {
    s32 m;
    s32 i;

    m = D_801516F8 & 0xFFFF;
    if (m != 0) {
        switch (arg0 & 3) {
        case 0:
            if (D_800F38A7 < 4 && (D_801516F8 & 0xF)) {
a:
                i = 0;
                while (1) {
                    D_800F38A7 = (D_800F38A7 + 1) & 3;
                    if ((D_801516F8 >> D_800F38A7) & 1) {
                        break;
                    }
                    i++;
                    if (i >= 0x14) {
                        break;
                    }
                }
                break;
            }
            i = 0;
            do {
                D_800F38A7++;
                if (D_800F38A7 >= 0xC) {
                    D_800F38A7 = 4;
                }
                if ((D_801516F8 >> D_800F38A7) & 1) {
                    break;
                }
                i++;
            } while (i < 0x14);
            if (!((D_801516F8 >> D_800F38A7) & 1)) {
                goto a;
            }
            break;
        case 1:
            if (D_801516F8 & 0xF) {
                i = 0;
                while (1) {
                    D_800F38A7 = (D_800F38A7 + 1) & 3;
                    if ((D_801516F8 >> D_800F38A7) & 1) {
                        break;
                    }
                    i++;
                    if (i >= 0x14) {
                        break;
                    }
                }
            }
            break;
        case 2:
            if (m & 0xFFF0) {
                i = 0;
                do {
                    D_800F38A7++;
                    if (D_800F38A7 >= 0xC) {
                        D_800F38A7 = 4;
                    }
                    if ((D_801516F8 >> D_800F38A7) & 1) {
                        break;
                    }
                    i++;
                } while (i < 0x14);
            }
            break;
        }
        D_800F38A8 = D_800F38A7;
        D_800F38A9 = D_800F38A7;
    }
}

s32 func_800E6B40(void) {
    s32 i;
    s32 m;

    m = (1 << D_800F38A7) & D_801516F8;
    for (i = 0; i < 3; i++) {
        if (m & D_8016376E[i]) {
            return i;
        }
    }
}

void func_800E6B94(void) {
    s32 s0;

    s0 = (s16)((s32 (*)(s32))func_800D9DEC)(1);
    func_800E68B4();
    if (D_800F38A2 & 4) {
        if (!(D_800F38A2 & 0x40)) {
            if (s0 == 2) {
                if (!(D_800F38A2 & 2)) {
                    D_800F38A6 = 1;
                    D_800F38A7 = D_800F38A0;
                } else {
                    D_800F38A6 = 2;
                    D_800F38A7 = 4;
                }
            } else {
                if (D_800F38A2 & 2) {
                    D_800F38A6 = 1;
                    D_800F38A7 = 0;
                } else {
                    D_800F38A6 = 2;
                    D_800F38A7 = 4;
                }
            }
            D_80151698 = func_800E6B40();
            D_800F38A6 |= 4;
        } else {
            D_800F38A6 = 4;
        }
    } else if (D_800F38A2 & 2) {
        if (s0 == 2) {
            if (D_800F38A2 & 0x10) {
                D_800F38A6 = 2;
            } else {
                D_800F38A6 = 0;
            }
            D_800F38A7 = 4;
        } else {
            if (D_800F38A2 & 0x10) {
                D_800F38A6 = 1;
            } else {
                D_800F38A6 = 0;
            }
            D_800F38A7 = 0;
        }
    } else {
        if (s0 == 2) {
            if (D_800F38A2 & 0x10) {
                D_800F38A6 = 1;
            } else {
                D_800F38A6 = 0;
            }
            D_800F38A7 = D_800F38A0;
        } else {
            if (D_800F38A2 & 0x10) {
                D_800F38A6 = 2;
            } else {
                D_800F38A6 = 0;
            }
            D_800F38A7 = D_80158CFC;
        }
    }
    if (!((D_801516F8 >> D_800F38A7) & 1)) {
        func_800E6904(D_800F38A6);
        D_80151698 = func_800E6B40();
    }
    D_800F38A8 = D_800F38A7;
    D_800F38A9 = D_800F38A7;
}

s32 func_800E6DCC(s16 arg0, s16 arg1, s16 arg2) {
    s16 sp00[12];
    s16 sp18[12];
    s16 sp30[12];
    s16 best;
    s16 t6;
    s16 t5;
    s16 t4, t3;
    s16 t1, t2;
    s16 i;

    t6 = 0;
    t5 = 0;
    t4 = D_801516FC[arg0].a.a;
    t3 = D_801516FC[arg0].a.b;
    for (i = 0; i < 12; i++) {
        if (i != arg0 && !(arg1 == 1 && i >= 3) && !(arg1 == 2 && i < 3) && ((D_801516F8 >> i) & 1)) {
            s16 ok;
            t1 = D_801516FC[i].a.a;
            t2 = D_801516FC[i].a.b;
            switch (arg2) {
            case 0: {
                s32 dx = abs(t4 - t1);
                s32 dy = abs(t3 - t2);
                ok = 0;
                if (dy >= dx) ok = (t3 >= t2);
                break;
            }
            case 4: {
                s32 dx = abs(t4 - t1);
                s32 dy = abs(t3 - t2);
                ok = 0;
                if (dy >= dx) ok = (t2 >= t3);
                break;
            }
            case 2: {
                s32 dx = abs(t4 - t1);
                s32 dy = abs(t3 - t2);
                ok = 0;
                if (dx >= dy) ok = (t1 >= t4);
                break;
            }
            case 6: {
                s32 dx = abs(t4 - t1);
                s32 dy = abs(t3 - t2);
                ok = 0;
                if (dx >= dy) ok = (t4 >= t1);
                break;
            }
            case 1:
                ok = 0;
                if (t3 >= t2) ok = (t1 >= t4);
                break;
            case 7:
                ok = 0;
                if (t3 >= t2) ok = (t4 >= t1);
                break;
            case 3:
                ok = 0;
                if (t2 >= t3) ok = (t1 >= t4);
                break;
            case 5:
                ok = 0;
                if (t2 >= t3) ok = (t4 >= t1);
                break;
            }
            if (ok) {
                sp00[t6] = i;
                sp18[t6] = t1;
                sp30[t6] = t2;
                t6++;
            }
        }
    }
    if (t6 == 0) {
        return arg0;
    } else {
        s16 min_d = 0x7D00;
        for (i = 0; i < t6; i++) {
            s32 dx = abs(t4 - sp18[i]);
            s32 dy = abs(t3 - sp30[i]);
            s16 d;
            d = (dx + dy) >> 1;
            if (d < min_d) {
                min_d = d;
                best = sp00[i];
            }
        }
        return best;
    }
}

void func_800E7170(void) {
    s16 s0;
    u32 s1;
    u16 v1;
    u32 r;
    s32 t;
    u16 bits;
    u16 p;
    s32 ty;
    s32 x;
    s32 y;
    s32 w;
    u8 *q;
    s32 i;

    s1 = D_80062D7E >> 12;
    switch (D_800F38A6) {
    case 5:
        if (D_80062D7E & 0xA000) {
            func_800BB9B8(1);
            switch (D_80163626) {
            case 3:
            case 5:
            case 6:
            case 7:
                if (!(D_800F38A2 & 0x10)) {
                    if (D_800F38A2 & 1) {
                        p = D_80062D7E;
                        if (p & 0x2000) {
                            if (D_80151698 != 0) {
                                if (D_801516F8 & D_80163770) {
                                    D_800F38A6 = 6;
                                    D_80151698 = 1;
                                }
                            } else {
                                if (D_801516F8 & D_80163772) {
                                    D_80151698 = 2;
                                }
                            }
                        } else if (p & 0x8000) {
                            if (D_80151698 == 0) {
                                if (D_801516F8 & D_80163770) {
                                    D_80151698 = 1;
                                    D_800F38A6 = 6;
                                }
                            } else {
                                if (D_801516F8 & D_8016376E[0]) {
                                    D_80151698 = 0;
                                }
                            }
                        }
                    }
                } else if (D_800F38A2 & 1) {
                    if (D_80151698 == 0) {
                        if (D_801516F8 & D_80163772) {
                            D_80151698 = 2;
                        }
                    } else {
                        if (D_801516F8 & D_8016376E[0]) {
                            D_80151698 = 0;
                        }
                    }
                }
                break;
            case 4:
                if (!(D_800F38A2 & 0x10) && (D_800F38A2 & 1)) {
                    p = D_80062D7E;
                    if (p & 0x8000) {
                        if (D_801516F8 & D_8016376E[0]) {
                            D_800F38A6 = 6;
                            D_80151698 = 0;
                        }
                    } else if (p & 0x2000) {
                        if (D_801516F8 & D_80163772) {
                            D_800F38A6 = 6;
                            D_80151698 = 2;
                        }
                    }
                }
                break;
            default:
                if (!(D_800F38A2 & 0x10) && (D_800F38A2 & 1)) {
                    D_800F38A6 = 6;
                }
                break;
            }
        }
        break;
    case 6:
        if (D_80062D7E & 0xA000) {
            func_800BB9B8(1);
            switch (D_80163626) {
            case 3:
            case 5:
            case 6:
            case 7:
                if (!(D_800F38A2 & 0x10) && (D_800F38A2 & 1)) {
                    p = D_80062D7E;
                    if (p & 0x2000) {
                        if (D_801516F8 & D_8016376E[0]) {
                            D_800F38A6 = 5;
                            D_80151698 = 0;
                        }
                    } else if (p & 0x8000) {
                        if (D_801516F8 & D_80163772) {
                            D_800F38A6 = 5;
                            D_80151698 = 2;
                        }
                    }
                }
                break;
            case 4:
                if (!(D_800F38A2 & 0x10)) {
                    if (D_800F38A2 & 1) {
                        p = D_80062D7E;
                        if (p & 0x8000) {
                            if (D_80151698 != 0) {
                                if (D_801516F8 & D_80163770) {
                                    D_80151698 = 1;
                                    D_800F38A6 = 5;
                                }
                            } else {
                                if (D_801516F8 & D_80163772) {
                                    D_80151698 = 2;
                                }
                            }
                        } else if (p & 0x2000) {
                            if (D_80151698 == 0) {
                                if (D_801516F8 & D_80163770) {
                                    D_80151698 = 1;
                                    D_800F38A6 = 5;
                                }
                            } else {
                                if (D_801516F8 & D_8016376E[0]) {
                                    D_80151698 = 0;
                                }
                            }
                        }
                    }
                } else if (D_800F38A2 & 1) {
                    if (D_80151698 == 0) {
                        if (D_801516F8 & D_80163772) {
                            D_80151698 = 2;
                        }
                    } else {
                        if (D_801516F8 & D_8016376E[0]) {
                            D_80151698 = 0;
                        }
                    }
                }
                break;
            default:
                if (!(D_800F38A2 & 0x10) && (D_800F38A2 & 1)) {
                    D_800F38A6 = 5;
                }
                break;
            }
        }
        break;
    }
    switch (D_800F38A6) {
    case 0:
    case 1:
    case 2:
        if (!((D_801516F8 >> D_800F38A7) & 1)) {
            func_800E6904(D_800F38A6);
        } else if (s1 != 0) {
            func_800BB9B8(1);
            switch (s1) {
            case 1:
                s0 = 0;
                break;
            case 4:
                s0 = 4;
                break;
            case 2:
                s0 = 2;
                break;
            case 8:
                s0 = 6;
                break;
            case 3:
                s0 = 1;
                break;
            case 9:
                s0 = 7;
                break;
            case 6:
                s0 = 3;
                break;
            case 12:
                s0 = 5;
                break;
            }
            if (D_800F38A2 & 1) {
                D_800F38A7 = func_800E6DCC(D_800F38A7, D_800F38A6, s0);
            }
        }
        D_800F38A9 = D_800F38A7;
        break;
    case 4:
        i = 0;
        if (D_801516F8 != 0) {
            do {
                r = D_800F38A8 + 1 & 0xFF;
                ty = r / 12;
                v1 = r - ty * 12;
                D_800F38A8 = v1;
                do {
                } while (0);
                i++;
            } while (!((D_801516F8 >> v1) & 1) && i < 0x14);
            D_800F38A9 = v1;
            func_800E6B40();
        }
        break;
    case 5:
        gte_copy(q, &D_80163626);
        ty = *q;
        bits = D_801516F8;
        if (ty < 8) {
            if (ty >= 3) {
                bits &= *(u16 *)((s32)q + (D_80151698 << 1) + 0x148);
            }
        }
        i = 0;
        if (bits & 0xF) {
            do {
                t = (D_800F38A8 + 1) & 3;
                v1 = t;
                D_800F38A8 = t;
                do {
                } while (0);
                i++;
            } while (!((bits >> v1) & 1) && i < 0x14);
            D_800F38A9 = v1;
            func_800E6B40();
        }
        break;
    case 6:
        gte_copy(q, &D_80163626);
        ty = *q;
        bits = D_801516F8;
        if (ty < 8) {
            if (ty >= 3) {
                bits &= *(u16 *)((s32)q + (D_80151698 << 1) + 0x148);
            }
        }
        x = bits;
        i = 0;
        if (x & 0xFFF0) {
            w = 4;
            y = x;
            do {
                D_800F38A8 = D_800F38A8 + 1;
                if (D_800F38A8 >= 0xC) {
                    D_800F38A8 = w;
                }
                v1 = D_800F38A8;
                i++;
            } while (!((y >> v1) & 1) && i < 0x14);
            D_800F38A9 = v1;
            func_800E6B40();
        }
        break;
    case 7:
    case 8:
        break;
    }
    if (D_80062D7E & 0xC) {
        if ((D_800F38A2 & 8) && (D_800F38A2 & 1) && !(D_800F38A2 & 0x40)) {
            func_800BB9B8(1);
            if (D_800F38A6 & 4) {
                D_800F38A6 &= 0xFB;
                if (!(D_800F38A2 & 0x10)) {
                    D_800F38A6 = 0;
                }
            } else {
                D_800F38A6 |= 4;
                if (D_800F38A6 == 4) {
                    bits = D_800F38A9 < 4;
                    if (bits) {
                        D_800F38A6 = 5;
                    } else {
                        D_800F38A6 = 6;
                    }
                }
                D_80151698 = func_800E6B40();
            }
        }
    }
}
