#include "common.h"
#include "itemmenu/decls.h"

void func_801D01E8(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    D_8009A000 = 0x30;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_801D0228(s16 arg0, s16 arg1, s32 arg2) {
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

void func_801D031C(void) {
    s32 i;
    s32 n;
    u8 *p;

    i = 0;
    n = 0;
    p = D_801D3D90;
    for (; i < 0x40; i++) {
        if ((D_8009D2C8[i / 8] >> (i & 7)) & 1) {
            *p++ = i;
            n++;
        }
    }
    for (; n < 0x40; n++) {
        D_801D3D90[n] = 0xFF;
    }
}

void func_801D03B4(s32 *arg0, s32 *arg1) {
    s32 temp_v1;

    temp_v1 = *arg0;
    *arg0 = *arg1;
    *arg1 = temp_v1;
}

s32 func_801D03C8(void *base, u32 n, s32 (*cmp)(), void (*swap)()) {
    u32 lo[64];
    u32 hi[64];
    u32 r;
    u32 l;
    u32 i;
    u32 sp;

    if (n < 2) {
        return 1;
    }
    if (0) {
    overflow:
        return 0;
    }
    sp = 0;
    lo[0] = 0;
    hi[0] = n - 1;
    do {
        l = lo[sp];
        i = l + 1;
        n = r = hi[sp];
        while (i < r) {
            while (i < r && cmp(i, l, &base) <= 0) {
                i++;
            }
            while (i <= r && cmp(l, r, &base) <= 0) {
                r--;
            }
            if (i < r) {
                swap(i++, r--, &base);
            }
        }
        if (cmp(l, r, &base) > 0) {
            swap(l, r, &base);
        }
        if (l < r && l < --r) {
            if (i < n && r - l < n - i) {
                func_801D03B4(&r, &n);
                func_801D03B4(&l, &i);
            }
            if (r > l) {
                lo[sp] = l;
                hi[sp] = r;
                sp++;
            }
        }
        if (n > i) {
            lo[sp] = i;
            hi[sp] = n;
            sp++;
        }
        if (sp >= 0x40) {
            goto overflow;
        }
    } while (sp-- != 0);
    return 1;
}

void func_801D0618(u16 *arg0, u16 *arg1) {
    u16 temp_v1;

    temp_v1 = *arg0;
    *arg0 = *arg1;
    *arg1 = temp_v1;
}

s32 func_801D062C(s32 arg0) {
    s32 var_v0;

    if (arg0 != 0) {
        var_v0 = 1;
        if (arg0 < 0) {
            return -1;
        }
        
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}

s32 func_801D0650(s16 arg0, s16 arg1, u16 **arg2) {
    return func_801D062C(((*arg2)[arg0] & 0x1FF) - ((*arg2)[arg1] & 0x1FF));
}

s32 func_801D069C(s16 arg0, s16 arg1, u16 **arg2) {
    s16 a;
    s16 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 0;
    } else {
        a = (*arg2)[arg0] >> 9;
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 0;
    } else {
        b = (*arg2)[arg1] >> 9;
    }
    b -= a;
    return func_801D062C(b);
}

s32 func_801D0704(s16 arg0, s16 arg1, u16 **arg2) {
    s16 a;
    s16 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 20000;
    } else {
        a = (*arg2)[arg0] >> 9;
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 20000;
    } else {
        b = (*arg2)[arg1] >> 9;
    }
    return func_801D062C(a - b);
}

s32 func_801D076C(s16 arg0, s16 arg1, u16 **arg2) {
    s16 a;
    s16 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 20000;
    } else {
        a = D_801D35B4[(*arg2)[arg0] & 0x1FF];
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 20000;
    } else {
        b = D_801D35B4[(*arg2)[arg1] & 0x1FF];
    }
    return func_801D062C(a - b);
}

s32 func_801D081C(s16 arg0, s16 arg1, u16 **arg2) {
    s32 a;
    s32 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 0;
    } else if (func_8001FAF8((*arg2)[arg0] & 0x1FF) & 4) {
        a = 1;
    } else {
        a = 2;
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 0;
    } else if (func_8001FAF8((*arg2)[arg1] & 0x1FF) & 4) {
        b = 1;
    } else {
        b = 2;
    }
    return func_801D062C(b - a);
}

s32 func_801D08E4(s16 arg0, s16 arg1, u16 **arg2) {
    s32 a;
    s32 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 0;
    } else if (func_8001FAF8((*arg2)[arg0] & 0x1FF) & 2) {
        a = 1;
    } else {
        a = 2;
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 0;
    } else if (func_8001FAF8((*arg2)[arg1] & 0x1FF) & 2) {
        b = 1;
    } else {
        b = 2;
    }
    return func_801D062C(b - a);
}

s32 func_801D09AC(s16 arg0, s16 arg1, u16 **arg2) {
    s32 a;
    s32 b;

    if ((*arg2)[arg0] == 0xFFFF) {
        a = 0;
    } else if (func_8001FAF8((*arg2)[arg0] & 0x1FF) & 8) {
        a = 1;
    } else {
        a = 2;
    }
    if ((*arg2)[arg1] == 0xFFFF) {
        b = 0;
    } else if (func_8001FAF8((*arg2)[arg1] & 0x1FF) & 8) {
        b = 1;
    } else {
        b = 2;
    }
    return func_801D062C(b - a);
}

void func_801D0A74(s16 arg0, s16 arg1, u16 **arg2) {
    func_801D0618(*arg2 + arg0, *arg2 + arg1);
}

void func_801D0AAC(u32 arg0) {
    switch (arg0) {
    case 0:
        break;
    case 1:
        func_801D03C8(D_8009CBE0, 0x140, func_801D081C, func_801D0A74);
        break;
    case 2:
        func_801D03C8(D_8009CBE0, 0x140, func_801D08E4, func_801D0A74);
        break;
    case 3:
        func_801D03C8(D_8009CBE0, 0x140, func_801D09AC, func_801D0A74);
        break;
    case 4:
        func_801D03C8(D_8009CBE0, 0x140, func_801D0650, func_801D0A74);
        break;
    case 5:
        func_801D03C8(D_8009CBE0, 0x140, func_801D076C, func_801D0A74);
        break;
    case 6:
        func_801D03C8(D_8009CBE0, 0x140, func_801D069C, func_801D0A74);
        break;
    case 7:
        func_801D03C8(D_8009CBE0, 0x140, func_801D0704, func_801D0A74);
        break;
    }
}

void func_801D0BA0(void) {
    D_801D3E48 = 1;
    func_80026448(D_801D3DDC, 0, 0, 3, 1, 0, 0, 3, 1, 0, 0, 1, 0, 0);
    func_80026448(D_801D3DDC + 0x12, 0, 0, 1, 0xA, 0, 0, 1, 0x140, 0, 0, 0, 0, 0);
    func_80026448(D_801D3DDC + 0x24, 0, 0, 1, 3, 0, 0, 1, 3, 0, 0, 0, 1, 0);
    func_801D031C();
}

s32 func_801D0CAC(s32 arg0) {
    return *(s16 *)((u8 *)&D_8009D85E + arg0 * 0x440) == D_8009D85C[arg0].hp;
}

s32 func_801D0CE8(s32 arg0) {
    return *(s16 *)((u8 *)&D_8009D862 + arg0 * 0x440) == D_8009D860[arg0].hp;
}

s32 func_801D0D24(s32 arg0) {
    s32 i;
    s32 m;

    i = 0;
    m = 0;
    for (; i < 10; i++) {
        if (func_80015AFC(arg0, i) != 0x7F) {
            m |= 1 << i;
        }
    }
    m &= ~0x200;
    return D_8009C75A[arg0].v == m;
}

s32 func_801D0DCC(s32 arg0) {
    s32 v;

    v = ((s32 (*)(s32))func_8001FAF8)(arg0);
    switch (arg0) {
    case 0x62:
        if (!(D_8009D5E8 & 2)) {
            v |= 4;
        }
        break;
    case 0x46:
        if (D_80062F50 & 0x200) {
            v |= 4;
        }
        break;
    }
    return v;
}

void func_801D0E4C(u8 *arg0) {
    s32 i;

    for (i = 0; i < 0x50; i++) {
        D_801D3E60[i] = *arg0++;
    }
}

s32 func_801D0E80(s32 arg0) {
    s16 box[4];
    s16 rect[4];
    u8 pad[16];
    s32 ra;
    s32 rb;
    s32 rc;
    s32 rd;
    s32 rf;
    s32 rg;
    s32 rb2;
    s32 id;
    u16 v;
    u16 v2;
    u16 v3;
    u16 v4;
    s32 k;
    s32 ks;
    s32 kt;
    s32 ch;
    u16 tp;
    u16 tq;
    s32 t1;
    u16 va;
    u16 vb;
    u16 vc;
    u8 kc;
    s32 ka;
    s32 kd;
    s32 kf;
    u8 *cp;
    s32 ry;
    s32 rx;

    func_800230C4(D_80062F58);
    if (D_801D3E48 == 2) {
        if (D_801D3E5C == 0) {
            t1 = D_8009CBE0[D_801D3DEE.pos + D_801D3DEE.top] & 0x1FF;
            if (t1 == 6 || t1 == 0x46) {
                func_8001EB2C(0, arg0 % 3 * 0x38 + 0x4B);
            } else {
                func_8001EB2C(0, D_801D3E00.pos * 0x38 + 0x4B);
            }
        }
        if (arg0 & 2) {
            func_8001EB2C(0xA9, D_801D3DEE.pos * 0x10 + 0x3C);
        }
        if (D_801D3E5C != 0) {
            D_801D3E5C = D_801D3E5C - 1;
        }
    }
    ((void (*)(s32))func_80026B5C)(0x80);
    switch (D_801D3E48) {
    case 0:
        func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        break;
    case 1:
        if (arg0 & 2) {
            func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        }
        func_8001EB2C(0xA9, D_801D3DEE.pos * 0x10 + 0x3C);
        id = D_801D3DEE.pos + D_801D3DEE.top;
        va = D_8009CBE0[id];
        if (va != 0xFFFF) {
            func_80026F44(0x10, 0x23, func_80015248(4, va & 0x1FF, 0), 7);
        }
        break;
    case 2:
        if (arg0 & 2) {
            func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        }
        id = D_801D3DEE.pos + D_801D3DEE.top;
        vb = D_8009CBE0[id];
        if (vb != 0xFFFF) {
            func_80026F44(0x10, 0x23, func_80015248(4, vb & 0x1FF, 0), 7);
        }
        break;
    case 3:
        if (arg0 & 2) {
            func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        }
        func_8001EB2C(D_801D3E12.col * 0xA6 + 3, D_801D3E12.pos * 0x10 + 0x3C);
        id = (D_801D3E12.pos + D_801D3E12.top) * 2 + D_801D3E12.col;
        kc = D_801D3D90[id];
        if (kc != 0xFF) {
            func_80026F44(0x10, 0x23, func_80015248(0xE, kc, 0), 7);
        }
        break;
    case 4:
        if (arg0 & 2) {
            func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        }
        ra = 0;
        func_8001EB2C(D_801D3D74[0].x - 0x12, D_801D3D76 + 8 + D_801D3E24.pos * 0xC);
        rd = (s32)D_801D3D74;
        rb = (s32)D_801D3CF8[0];
        rc = 6;
        do {
            func_80026F44(((ItmWin *)rd)->x + 8, ((ItmWin *)rd)->y + rc, rb, 7);
            rb += 0xC;
            ra++;
            rc += 0xC;
        } while (ra < 8);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0x100;
        rect[3] = 0x100;
        func_80026A34(0, 1, 0x7F, (s32)rect);
        func_8001E040(D_801D3D74);
        break;
    case 5:
        if (arg0 & 2) {
            func_8001EB2C(((ItmCur *)D_801D3DDC)->col * 0x38 + 8, 0xC);
        }
        id = D_801D3E36.pos + D_801D3E36.top;
        vc = D_8009CBE0[id];
        if (vc != 0xFFFF) {
            func_80026F44(0x10, 0x23, func_80015248(4, vc & 0x1FF, 0), 7);
        }
        break;
    }
    ((void (*)(s32))func_80026B5C)(8);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x100;
    rect[3] = 0x100;
    func_80026A34(0, 1, 0x7F, (s32)rect);
    if (((ItmCur *)D_801D3DDC)->col != 2) {
        for (ra = 0; ra < 3; ra++) {
            if (D_8009CBCF[ra + 0xD] != 0xFF) {
                func_80020B68(0x50, ra * 0x38 + 0x3B, ra);
                func_8001CF3C(0x16, ra * 0x38 + 0x36, 0x30, 0x30, 0, ra * 0x30 + 0x38, 0x30, 0x30, ra + 0xD, 0);
                rect[0] = 0;
                rect[1] = 0;
                rect[2] = 0x100;
                rect[3] = 0x100;
                func_80026A34(0, 1, 0x7F, (s32)rect);
            }
        }
        func_8001DE0C(box, 0, 0x32, 0xAA, 0xAB);
        func_8001E040(box);
    }
    for (rb = 0; rb < 3; rb++) {
        func_80026F44(rb * 0x38 + 0x22, 0xD, (s32)D_801D3CD4[rb], 7);
    }
    rect[2] = 0x16C;
    rect[3] = 0xE0;
    rect[0] = 0;
    rect[1] = 0;
    func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
    if (((ItmCur *)D_801D3DDC)->col != 2) {
        if (D_801D3E48 == 5) {
            if (D_801D3D84 != 0 && (arg0 & 2)) {
                ks = (D_801D3D8C - D_801D3E36.top) * 0x10 + D_801D3E36.fF * 4;
                if ((u32)(ks + 0xB) < 0x10F) {
                    func_8001EB2C(0xA5, ks + 0x38);
                }
            }
            func_8001EB2C(0xA9, (D_801D3E36.pos << 4) + 0x3C);
            rf = 5;
        } else {
            rf = 1;
        }
        do {
            D_801D3E4C.f0 = 0xA;
            D_801D3E4E = 0x140;
        } while (0);
        ra = rf * 0x12;
        tp = *(u16 *)((u8 *)D_801D3DDE + ra);
        D_801D3E52 = 0x160;
        D_801D3E54 = 0x35;
        D_801D3E56 = 0xA;
        D_801D3E58 = 0xA5;
        D_801D3E50 = tp;
        rg = 0xA;
        func_80028484(&D_801D3E4C);
        if (D_801D3DDE[rf].f8 != 0) {
            rg = 0xB;
        }
        ((void (*)(s32))func_80026B5C)(9);
        rb = 0;
        if (rg != 0) {
            do {
                rc = D_801D3DDE[rf].top + rb;
                v = D_8009CBE0[rc];
                if (v != 0xFFFF) {
                    id = v & 0x1FF;
                    rd = -((func_801D0DCC(id) & 4) == 0) & 7;
                    ka = 0x3A;
                    func_80026F44(0xD6, rb * 0x10 + (D_801D3DDE[rf].fF * 4 + ka), (s32)func_80015248(4, id, 8), rd);
                }
                rb++;
            } while (rb < rg);
        }
        rb2 = 0;
        if (rg != 0) {
            do {
                rc = D_801D3DDE[rf].top + rb2;
                v2 = D_8009CBE0[rc];
                rx = v2;
                if (rx != 0xFFFF) {
                    id = v2 & 0x1FF;
                    ry = (u32)rx >> 9;
                    ks = func_801D0DCC(id);
                    rd = -((ks & 4) == 0) & 7;
                    ka = 0x38;
                    ((void (*)(s32, s32, s32, s32))func_801D0228)(0xC4, rb2 * 0x10 + (D_801D3DDE[rf].fF * 4 + ka), id, 0);
                    do { } while (0);
                    ra = rb2 * 0x10;
                    ka = 0x3C;
                    ((void (*)(s32, s32, s32, s32))func_8002708C)(0x13F, ra + (D_801D3DDE[rf].fF * 4 + ka), 0xD5, rd);
                    ka = 0x3B;
                    rc = ry;
                    func_80028E00(0x140, ra + (D_801D3DDE[rf].fF * 4 + ka), rc, 3, rd);
                }
                rb2++;
            } while (rb2 < rg);
        }
    } else {
        D_801D3E4C.f0 = 0xA;
        gte_clob_v0();
        do {
            D_801D3E56 = 0xA;
            tq = D_801D3E12.top;
            D_801D3E4E = 0x20;
            D_801D3E52 = 0x160;
            D_801D3E54 = 0x35;
            D_801D3E58 = 0xA5;
            D_801D3E50 = tq;
        } while (0);
        rb = 0;
        func_80028484(&D_801D3E4C);
        ((void (*)(s32))func_80026B5C)(9);
        ra = 0;
        do {
            rf = rb * 0x10;
            rd = 0x20;
            rc = (D_801D3E12.top + rb) * 2;
            do {
                id = rc + ra;
                ka = 0;
                kt = D_801D3D90[id];
                ka = 0xFF;
                if (kt != ka) {
                    ka = 0x3A;
                    func_80026F44(rd, rf + (D_801D3E12.fF * 4 + ka), (s32)func_80015248(0xE, kt, 8), 7);
                }
                ra++;
                rd += 0xA6;
            } while (ra < 2);
            rb++;
            gte_use10(ra);
            ra = 0;
        } while (rb < 0xC);
    }
    rect[1] = 0x35;
    rect[2] = 0x16C;
    rect[3] = 0xA5;
    rect[0] = 0;
    func_80026A94((s16 *)D_800706A4[D_80062F58], (u16 *)rect);
    ra = 0;
    rc = (s32)D_801D3D5C[0];
    do {
        func_8001E040((void *)rc);
        ra++;
        rc += 8;
    } while (ra < 3);
    if (func_80023050() != 0) {
        return;
    }
    func_800264A8(D_801D3DDC + D_801D3E48 * 0x12);
    switch (D_801D3E48) {
    case 0:
        if (D_80062D7C & 0x20) {
            func_801D01E8(1);
            cp = (u8 *)&D_801D3DE6;
            switch (*(s8 *)cp) {
            case 0:
                D_801D3E48 = 1;
                return;
            case 1:
                func_80026448(cp + 0x3E, 0, 0, 1, 8, 0, 0, 1, 8, 0, 0, 0, 1, 0);
                D_801D3E48 = 4;
                return;
            case 2:
                func_80026448(cp + 0x2C, 0, 0, 2, 0xA, 0, 0, 2, 0x20, 0, 0, 2, 0, 0);
                D_801D3E48 = 3;
                return;
            }
        } else if (D_80062D7E & 0x40) {
            func_801D01E8(4);
            func_8002305C(5, 0);
            func_8002120C(0);
            return;
        }
        break;
    case 1:
        if (D_801D3DEE.f8 == 0) {
            if (D_80062D7C & 0x20) {
                id = D_801D3DEE.pos + D_801D3DEE.top;
                v3 = D_8009CBE0[id];
                if (v3 == 0xFFFF || (func_801D0DCC(id = v3 & 0x1FF) & 4)) {
                    func_801D01E8(3);
                    return;
                }
                switch (id) {
                case 0x67:
                    func_801D01E8(0x107);
                    D_8009CA51 = 1;
                    D_8009CA50 = 6;
                    D_8009CA5E = 1;
                    D_8009CA5F = 0xFF;
                    D_8009CA8C = 0xFFFFFF;
                    D_8009CAD5 = 1;
                    D_8009CAD4 = 7;
                    D_8009CAE2 = 1;
                    D_8009CAE3 = 0xFF;
                    D_8009CB10 = 0xFFFFFF;
                    return;
                case 0x62:
                    func_801D01E8(0x107);
                    D_8009D5E8 |= 1;
                    func_8002305C(5, 0);
                    func_8002120C(0);
                    func_80023AC4();
                    return;
                default:
                    func_801D01E8(1);
                    D_801D3E5C = 0;
                    D_801D3E48 = 2;
                    return;
                }
            }
            if (D_80062D7C & 0x40) {
                func_801D01E8(4);
                D_801D3E48 = 0;
            }
        }
        break;
    case 2:
        if (D_801D3E5C == 0) {
            if (D_80062D7C & 0x20) {
                id = D_8009CBE0[D_801D3DEE.pos + D_801D3DEE.top] & 0x1FF;
                ch = D_8009CBDC[D_801D3E00.pos];
                if (ch == 0xFF && id != 6 && id != 0x46) {
                    func_801D01E8(3);
                    return;
                }
                switch (id) {
                case 0xD: {
                    u8 b;
                    s32 n;
                    s32 off;

                    off = ch * 0x84;
                    b = D_8009C757[off];
                    if (b & 0x20) {
                        func_801D01E8(3);
                        return;
                    }
                    if (b & 0x10) {
                        n = b & 0xEF;
                    } else {
                        n = b | 0x20;
                    }
                    D_8009C757[off] = n;
                    func_801D01E8(0x107);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                }
                case 0xE: {
                    u8 b;
                    s32 n;
                    s32 off;

                    off = ch * 0x84;
                    b = D_8009C757[off];
                    if (b & 0x20) {
                        n = b & 0xDF;
                    } else {
                        if (b & 0x10) {
                            func_801D01E8(3);
                            return;
                        }
                        n = b | 0x10;
                    }
                    D_8009C757[off] = n;
                    func_801D01E8(0x107);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                }
                case 0x57:
                case 0x58:
                case 0x59:
                case 0x5A:
                case 0x5B:
                case 0x5C:
                case 0x5D:
                case 0x5E: {
                    u8 *q;
                    s32 n;

                    if (ch == D_801D3D25[id]) {
                        if (func_801D0D24(ch) != 0) {
                            func_801D01E8(0x180);
                            D_8009C75A[D_801D3D25[id]].v |= 0x200;
                            ((s32 (*)(s32))func_80025288)(id | 0x200);
                            if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                                D_801D3E48 = 1;
                            }
                            func_801D0E4C(D_801D3260 + (id - 0x57) * 0x66);
                            func_8001F6C0((s32)D_801D3E60, 7);
                            return;
                        }
                        kd = id - 0x57;
                        q = (u8 *)(kd << 1);
                        q = (u8 *)((s32)q + kd);
                        q = (u8 *)((s32)q + ((s32)q << 4));
                        q = (u8 *)((s32)q << 1);
                        q += (s32)D_801D3282;
L1:
                        func_801D0E4C(q);
                        func_8001F6C0((s32)D_801D3E60, 7);
                        func_801D01E8(3);
                        return;
                    }
                    if (ch == 6) {
                        q = D_801D3590;
                        goto L1;
                    }
                    if (ch >= 6) {
                        n = (ch - 1) * 3;
                    } else {
                        n = ch * 3;
                    }
                    q = D_801D3260 + (n + 2) * 0x22;
                    goto L1;
                }
                case 0x47:
                case 0x48:
                case 0x49:
                case 0x4A:
                case 0x4B:
                case 0x4C: {
                    u8 t;
                    s32 off;

                    switch (id) {
                    case 0x47:
                        off = ch * 0x84;
                        t = D_8009C740[off];
                        if (t < 0xFF) {
                            D_8009C740[off] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    case 0x48:
                        off = ch * 0x84;
                        t = D_8009C740[off + 1];
                        if (t < 0xFF) {
                            D_8009C740[off + 1] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    case 0x49:
                        off = ch * 0x84;
                        t = D_8009C740[off + 2];
                        if (t < 0xFF) {
                            D_8009C740[off + 2] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    case 0x4A:
                        off = ch * 0x84;
                        t = D_8009C740[off + 3];
                        if (t < 0xFF) {
                            D_8009C740[off + 3] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    case 0x4B:
                        off = ch * 0x84;
                        t = D_8009C744[off];
                        if (t < 0xFF) {
                            D_8009C744[off] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    case 0x4C:
                        off = ch * 0x84;
                        t = D_8009C744[off + 1];
                        if (t < 0xFF) {
                            D_8009C744[off + 1] = t + 1;
                        } else {
                            func_801D01E8(3);
                            return;
                        }
                        break;
                    }
                    func_801D01E8(0x107);
                    func_80020058(D_801D3E00.pos);
                    func_8001786C(D_801D3E00.pos);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                }
                case 0:
                    if (func_801D0CAC(D_801D3E00.pos) != 0 || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_800258BC(D_801D3E00.pos, 0x64);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 1:
                    if (func_801D0CAC(D_801D3E00.pos) != 0 || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_800258BC(D_801D3E00.pos, 0x1F4);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 3:
                    if (func_801D0CE8(D_801D3E00.pos) != 0 || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_80025A44(D_801D3E00.pos, 0x64);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 4:
                    if (func_801D0CE8(D_801D3E00.pos) != 0 || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_80025A44(D_801D3E00.pos, 0x2710);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 7:
                    if (D_8009D85C[D_801D3E00.pos].hp != 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    k = D_8009D85C[D_801D3E00.pos].maxhp;
                    if (k < 0) {
                        k += 3;
                    }
                    func_800258BC(D_801D3E00.pos, k >> 2);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 0x46: {
                    s32 a;
                    s32 b;
                    s32 c;

                    a = 0;
                    b = 0;
                    do {
                        if (D_8009CBDC[a] != 0xFF && (func_801D0CAC(a) == 0 || func_801D0CE8(a) == 0)) {
                            b = 1;
                        }
                        a++;
                    } while (a < 3);
                    a = 0;
                    if (b != 0) {
                        kf = 0xFF;
                        c = 0;
                        do {
                            if (*(s16 *)((u8 *)D_8009D85C + c) != 0 && D_8009CBDC[a] != kf) {
                                func_800258BC(a, 0x2710);
                                func_80025A44(a, 0x2710);
                            }
                            a++;
                            c += 0x440;
                        } while (a < 3);
                        func_801D01E8(0x107);
                        ((s32 (*)(s32))func_80025288)(id | 0x200);
                        if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                            D_801D3E48 = 1;
                        }
                        return;
                    }
                    func_801D01E8(3);
                    return;
                }
                case 2:
                    if (func_801D0CAC(D_801D3E00.pos) != 0 || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_800258BC(D_801D3E00.pos, 0x2710);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 5:
                    if ((func_801D0CAC(D_801D3E00.pos) != 0 && func_801D0CE8(D_801D3E00.pos) != 0) || D_8009D85C[D_801D3E00.pos].hp == 0) {
                        func_801D01E8(3);
                        return;
                    }
                    func_801D01E8(0x107);
                    func_800258BC(D_801D3E00.pos, 0x2710);
                    func_80025A44(D_801D3E00.pos, 0x2710);
                    ((s32 (*)(s32))func_80025288)(id | 0x200);
                    if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                        D_801D3E48 = 1;
                    }
                    return;
                case 6: {
                    s32 a;
                    s32 b;
                    s32 c;

                    a = 0;
                    b = 0;
                    do {
                        if (D_8009CBDC[a] != 0xFF && (func_801D0CAC(a) == 0 || func_801D0CE8(a) == 0)) {
                            b = 1;
                        }
                        a++;
                    } while (a < 3);
                    a = 0;
                    if (b != 0) {
                        kf = 0xFF;
                        c = 0;
                        do {
                            if (*(s16 *)((u8 *)D_8009D85C + c) != 0 && D_8009CBDC[a] != kf) {
                                func_800258BC(a, 0x2710);
                                func_80025A44(a, 0x2710);
                            }
                            a++;
                            c += 0x440;
                        } while (a < 3);
                        func_801D01E8(0x107);
                        ((s32 (*)(s32))func_80025288)(id | 0x200);
                        if ((func_80025310(id) & 0xFFFF) == 0xFFFF) {
                            D_801D3E48 = 1;
                        }
                        return;
                    }
                    func_801D01E8(3);
                    return;
                }
                }
            } else if (D_80062D7C & 0x40) {
                func_801D01E8(4);
                D_801D3E48 = 1;
                return;
            }
        }
        break;
    case 3:
        if (D_80062D7C & 0x40) {
            func_801D01E8(4);
            D_801D3E48 = 0;
        }
        break;
    case 4:
        if (D_80062D7C & 0x20) {
            func_801D01E8(1);
            if (D_801D3E24.pos == 0) {
                func_80026448((u8 *)&D_801D3E24 + 0x12, 0, 0, 1, 0xA, 0, 0, 1, 0x140, 0, 0, 0, 0, 0);
                D_801D3D84 = 0;
                D_801D3D88 = 0;
                D_801D3D8C = 0;
                D_801D3E48 = 5;
                return;
            }
            func_801D0AAC(D_801D3E24.pos);
            D_801D3E48 = 0;
        } else if (D_80062D7C & 0x40) {
            func_801D01E8(4);
            D_801D3E48 = 0;
        }
        break;
    case 5:
        if (D_80062D7C & 0x20) {
            switch (D_801D3D84) {
            case 0:
                func_801D01E8(1);
                D_801D3D88 = D_801D3E36.col;
                D_801D3D8C = D_801D3E36.pos + D_801D3E36.top;
                D_801D3D84 += 1;
                return;
            case 1:
                func_801D01E8(1);
                v4 = D_8009CBE0[D_801D3D8C];
                D_8009CBE0[D_801D3D8C] = D_8009CBE0[D_801D3E36.pos + D_801D3E36.top];
                D_801D3D84 = 0;
                D_8009CBE0[D_801D3E36.pos + D_801D3E36.top] = v4;
                return;
            }
        } else if (D_80062D7C & 0x40) {
            func_801D01E8(4);
            D_801D3E48 = 0;
        }
        break;
    }
}

void func_801D296C(void) {
}

void func_801D2974(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x30; i++) {
        if (D_801D3834[*(u8 *)&D_801D3F60[i]] == arg1) {
            D_801D3F60[i] = arg0;
            return;
        }
    }
}

s32 func_801D29C4(void) {
    s32 i;
    s32 min;
    s32 v;

    min = 0xFF;
    for (i = 0; i < 0x30; i++) {
        v = D_801D3834[*(u8 *)&D_801D3F60[i]];
        if (v < min) {
            min = v;
        }
    }
    return min;
}

void func_801D2A18(s32 *arg0) {
    s32 i;
    s32 min;

    if (*arg0 == -1) {
        return;
    }
    for (i = 0; i < 0x30; i++) {
        if (D_801D3F60[i] == -1) {
            D_801D3F60[i] = *arg0;
            return;
        }
    }
    min = func_801D29C4();
    if (D_801D3834[*arg0 & 0xFF] >= min) {
        func_801D2974(*arg0, min);
    }
}

s32 func_801D2ABC(s32 arg0) {
    s32 i;
    s32 j;
    s32 k;

    for (i = 8; i != -1; i--) {
        if ((D_8009D78A[0] >> i) & 1) {
            for (j = 0; j < 8; j++) {
                if (D_8009C778[i].wm[j] == -1 && D_800738BC[D_8009C754[i][0]][j] != 0) {
                    D_8009C778[i].wm[j] = arg0;
                    return 0;
                }
            }
            for (k = 0; k < 8; k++) {
                if (D_8009C778[i].am[k] == -1 && D_80071E48[D_8009C754[i][1]].slot[k] != 0) {
                    D_8009C778[i].am[k] = arg0;
                    return 0;
                }
            }
        }
    }
    return 1;
}

void func_801D2C00(s32 arg0) {
    s32 i;
    s32 j;
    s32 (*w)[0x21];
    s32 (*a)[0x21];
    u16 *fp;

    i = 0;
    fp = D_8009D78A;
    w = (s32 (*)[0x21])((u8 *)D_8009D78A - 0x1012);
    a = (s32 (*)[0x21])((u8 *)D_8009D78A - 0xFF2);
    for (; i < 9; i++) {
        if ((*fp >> i) & 1) {
            for (j = 0; j < 8; j++) {
                if (w[i][j] == arg0) {
                    w[i][j] = -1;
                    return;
                }
            }
            for (j = 0; j < 8; j++) {
                if (a[i][j] == arg0) {
                    a[i][j] = -1;
                    return;
                }
            }
        }
    }
    for (j = 0; j < 200; j++) {
        if (D_8009CE60[j] == arg0) {
            D_8009CE60[j] = -1;
            return;
        }
    }
}

void func_801D2CDC(void) {
    s32 i;

    for (i = 0; i < 0x30; i++) {
        if (D_801D3F60[i] != -1) {
            func_801D2C00(D_801D3F60[i]);
        }
    }
    for (i = 0; i < 0x30; i++) {
        D_8009D180[i] = D_801D3F60[i];
    }
}

s32 func_801D2D74(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    for (l = 0; l < 0x30; l++) {
        D_801D3F60[l] = -1;
    }
    for (i = 0; i < 9; i++) {
        if ((D_8009D78A[0] >> i) & 1) {
            for (j = 0; j < 8; j++) {
                func_801D2A18(&((ItmChr *)D_8009C738)[i].wm[j]);
            }
            for (k = 0; k < 8; k++) {
                func_801D2A18(&((ItmChr *)D_8009C738)[i].am[k]);
            }
        }
    }
    for (j = 0; j < 200; j++) {
        func_801D2A18(&D_8009CE60[j]);
    }
    func_801D2CDC();
}

s32 func_801D2E84(void) {
    s32 i;

    for (i = 0; i < 0x30; i++) {
        if (D_8009D180[i] != -1 && func_801D2ABC(D_8009D180[i]) != 0) {
            func_8002542C(D_8009D180[i]);
        }
    }
}

s32 func_801D2F00(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_8009C778[arg0].wm[i] != -1) {
            func_8002542C(D_8009C778[arg0].wm[i]);
            D_8009C778[arg0].wm[i] = -1;
        }
    }
    for (i = 0; i < 8; i++) {
        if (D_8009C798[arg0].m[i] != -1) {
            func_8002542C(D_8009C798[arg0].m[i]);
            D_8009C798[arg0].m[i] = -1;
        }
    }
    if (D_8009C754[arg0][2] != 0xFF) {
        ((void (*)(s32))func_80025380)((D_8009C754[arg0][2] + 0x120) | 0x200);
        D_8009C754[arg0][2] = 0xFF;
    }
}

s32 func_801D3018(s32 arg0) {
    s32 i;
    ItmSave *p;

    p = (ItmSave *)D_8009D180;
    for (i = 0; i < 3; i++) {
        p->party[i] = D_8009CBDC[i];
    }
    p->wpn = D_8009C754[arg0][0];
    p->arm = D_8009C754[arg0][1];
    for (i = 0; i < 3; i++) {
        p->m[i] = D_8009CE60[i];
        D_8009CE60[i] = -1;
    }
    for (i = 0; i < 8; i++) {
        p->wm[i] = D_8009C778[arg0].wm[i];
        D_8009C778[arg0].wm[i] = -1;
        p->am[i] = D_8009C778[arg0].am[i];
        D_8009C778[arg0].am[i] = -1;
    }
    D_8009C754[arg0][0] = 0;
}

s32 func_801D3138(s32 arg0) {
    s32 i;
    ItmSave *p;

    p = (ItmSave *)D_8009D180;
    for (i = 0; i < 3; i++) {
        D_8009CBDC[i] = p->party[i];
    }
    D_8009C754[arg0][0] = p->wpn;
    D_8009C754[arg0][1] = p->arm;
    for (i = 0; i < 3; i++) {
        D_8009CE60[i] = p->m[i];
    }
    for (i = 0; i < 8; i++) {
        D_8009C778[arg0].wm[i] = p->wm[i];
        D_8009C778[arg0].am[i] = p->am[i];
    }
}

s32 func_801D3228(void) {
    func_80025D14(D_801D3890, 0x3F0, 0x120, 0x110, 0x1E0);
}
