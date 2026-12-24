#include "common.h"
#include "batres/decls.h"

void func_801B0000(void) {
    s32 res;
    s32 mask;
    s32 exp;
    s32 ap;
    s32 i;
    s32 j;
    s32 n;
    s32 wait;
    s32 busy;
    s32 f;
    s32 k;
    s32 off;
    s32 st;
    s32 u;
    s32 *tab;
    BrInv *inv;
    BrResult *win;
    s32 cnt;
    s32 num;
    s32 x;
    s32 e;
    s32 r;
    s32 gain;
    u8 *p;
    u8 *en;
    u8 *c;
    u8 *out;

    f = D_800F83C6;
    wait = 0;
    n = 0;
    res = 0;
    exp = 0;
    ap = 0;
    mask = D_8009D78A[0];
    for (i = 0; i < 10; i++) {
        if (D_800F83E0[i].kind != -1) {
            func_800A6000(i, 6, 6);
        }
    }
    if (D_800F83D0 & 4) {
        i = 0;
        gte_copy(off, 0x1A0);
        tab = D_80075D08.v[D_80075D08.num];
        for (; i < 6; i++) {
            tab[i] = *(s32 *)((u8 *)D_800F83E0 + off + 0x2C);
            off += 0x68;
        }
    }
    if (D_800F7DD2 != 0) {
        num = func_80014A58(D_800F7DD2);
        cnt = 0;
        for (i = 0; i < 4; i++) {
            if (D_800F83E0[i].kind != -1) {
                exp += D_800F83E0[i].exp;
                ap += D_800F83E0[i].ap;
                cnt++;
            }
        }
        exp /= num;
        ap /= num;
        if (cnt == 0) {
            D_800F7DD2 = 0;
        }
    }
    if (D_8016376A & 0x40) {
        f |= 0x40;
    }
    if (D_8016376A & 0x80) {
        f |= 0x80;
    }
    if (f & 0x40) {
        f &= ~0x20;
    }
    if (f & 0x20) {
        f &= ~4;
    }
    if (f & 2) {
        f &= ~8;
        if (D_800F7DCC & 0xF) {
            f &= ~2;
            f |= 8;
        }
    }
    func_801B0E20();
    for (i = 0; i < 10; i++) {
        func_800A7254(0, i, 4, 0);
    }
    for (i = 0; i < 3; i++) {
        D_801636C0[i].cm0 &= 0x1831;
        D_801636C0[i].cm1 = D_801636C0[i].cm0;
    }
    if (!(f & 8)) {
        if (f & 2) {
            if (!(f & 0x40)) {
                wait = 0x1E;
                func_800B1060(8);
                D_80163B80 = 1;
            }
        } else if (f & 4) {
            if (!(f & 0x40)) {
                st = 0xE;
                wait = 8;
                for (k = 0xD0; k >= 0; k -= 0x68) {
                    ((u8 *)D_800F83E0)[k + 0x16] = st;
                }
            }
        } else if ((D_80163624 & 8) && !(D_8016376A & 0x100)) {
            st = 0xC;
            for (k = 0xD0; k >= 0; k -= 0x68) {
                ((u8 *)D_800F83E0)[k + 0x16] = st;
            }
            wait = 0x31;
            D_800FA6B8 = 1;
        }
    }
    busy = D_800FA6B8 | D_80163B80;
    if (busy == 0) {
        func_80014540();
    }
    for (i = 0; i < wait; i++) {
        func_800A3354();
    }
    while (D_800FA6B8 | D_80163B80) {
        func_800A3354();
    }
    if (busy != 0) {
        func_80014540();
    }
    if (!(D_800F83D0 & 8)) {
        func_800A31A0(0, 0, 0, 0);
    }
    if (f & 2) {
        D_800707BE[0] |= 1;
    } else if (f & 0xC) {
        D_800707BE[0] |= 8;
    }
    for (i = 0; i < 6; i++) {
        if (D_800F83E0[i + 4].kind != -1 && !((*(u16 *)((u8 *)D_800F5F44 + 0x1E88) >> (i + 4)) & 1)) {
            break;
        }
    }
    if (i == 6) {
        D_800707BE[0] |= 8;
    }
    for (i = 0; i < 0x10; i++) {
        func_800A3354();
        func_800A56B0(0xA);
        for (j = 0; j < 3; j++) {
            func_800A56B0(j);
        }
    }
    func_800DCF94(-1);
    for (i = 0; i < 0x140; i++) {
        inv = &D_801671B8[i];
        D_8009CBE0[i] = 0xFFFF;
        if (inv->item != 0xFFFF) {
            D_8009CBE0[i] = (inv->item & 0x1FF) | ((inv->count << 9) & ~0x1FF);
        }
    }
    if (!(f & 0xDE) && !(D_800F83D0 & 0x20)) {
        res = 4;
        for (i = 0, en = (u8 *)D_800F5F44, win = (BrResult *)&D_8009D7D8; i < 6; i++) {
            e = D_80163658[i].kind;
            if (e != -1) {
                p = (u8 *)(e * 0xB8 + (s32)en);
                if ((D_800F83E0[i + 4].flags & 0x4001) && !((*(u16 *)(en + 0x1E88) >> (u = i + 4)) & 1)) {
                    win->gil += D_800F83E0[i + 4].x5C;
                    win->x8 += D_800F83E0[i + 4].x58;
                    win->x4 += *(u16 *)(p + 0x9E);
                    if (!(D_800F5BE1[u].v & 0x11)) {
                        r = func_800B0F04(p, 0, 0, 0x100);
                        if ((r & 0xFFFF) != 0xFFFF) {
                            for (j = 0; j < n; j++) {
                                if (D_8009D808[j].a == (r & 0xFFFF)) {
                                    win->drop[j].count = D_8009D808[j].pad + 1;
                                    break;
                                }
                            }
                            if (j == n) {
                                n = j + 1;
                                D_8009D808[j].a = r;
                                D_8009D808[j].pad = 1;
                            }
                        }
                    }
                }
            }
        }
        if (D_80062F18.a != 0) {
            tab = &D_8009D7E0;
            *tab = *tab * D_80062F18.a >> 4;
        }
        func_800254D8();
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 9; j++) {
                if (D_8009CBDC[i] == D_8009C738[j][0]) {
                    gain = 0;
                    mask &= ~(1 << D_8009CBDC[i]);
                    c = D_8009C738[j];
                    out = D_8009D84C[i];
                    if (!(D_800F83E0[i].flags & 0x4001)) {
                        func_800A4ACC(i, D_8009D7DC, 0);
                        gain = D_8009D7D8;
                        if (*out != 0) {
                            gain = (u32)(gain * *out) >> 4;
                        }
                    }
                    func_801B0EF8(c, gain, i);
                    D_8009D7EC[i].b = func_801B17CC(c, D_800F5E67[i].v, D_800F5E64[i].v);
                    x = D_800F5E84[i].v ^ D_800F5E88[i].v;
                    if (x != 0) {
                        func_801B0C74((BrChr *)c, x);
                    }
                }
            }
        }
        func_801B0D14(mask);
    }
    func_801B09C0(exp, ap);
    func_800BB944();
    D_80095DD4 = res;
    if ((s16)D_80095DD4 == 4) {
        func_80022DE4();
    }
}

void func_801B09C0(s32 arg0, s32 arg1) {
    u8 buf[4];
    u32 i;
    s32 j;
    s32 k;
    s32 s;
    u8 *r;
    s32 id;
    s32 a;
    s32 b;
    BrRec84 *dst;
    u8 by;
    BrRec84 *src;

    for (i = 0; i < 4; i++) {
        buf[i] = D_8009D58A[i];
    }
    *(s32 *)buf += D_8009D7DC;
    for (i = 0; i < 4; i++) {
        D_8009D58A[i] = buf[i];
    }
    for (s = 0; s < 3; s++) {
        a = D_800F83E0[s].exp;
        b = D_800F83E0[s].ap;
        id = D_80163790[s];
        if ((D_800F7DD2 >> s) & 1) {
            a = arg0;
            b = arg1;
        }
        if (a == 0x1E61) {
            a = 1;
        }
        for (j = 0; j < 9; j++) {
            r = D_8009C738[j];
            if (id == r[0]) {
                *(s16 *)(r + 0x2C) = a;
                *(u16 *)(r + 0x30) = b;
                r[0xF] = D_800F5E68[s].f0;
                r[0x1F] = D_800F83E0[s].flags & 0x30;
                if (D_800F83D0 & 0x10) {
                    if (r[0] == 0) {
                        for (k = 0; k < 12; k++) {
                            if (func_80015AFC(id, k) != 0x7F) {
                                *(u16 *)(r + 0x22) |= 1 << k;
                            }
                        }
                        r[0xE] = 4;
                        r[0xF] = 0;
                    }
                }
                break;
            }
        }
    }
    if (D_8016376A & 0x40) {
        by = *(u8 *)&D_80167938;
        for (j = 0; j < 9; j++) {
            if (by == D_8009C738[j][0]) {
                dst = (BrRec84 *)D_8009C738 + j;
                src = &D_80167938;
                *dst = *src;
                return;
            }
        }
    }
}

void func_801B0C74(BrChr *arg0, s32 arg1) {
    s32 i;
    u32 m;

    arg1 <<= 8;
    for (i = 0; i < 8; i++) {
        m = arg0->wpn[i];
        if ((m & 0xFF) != 0xFF && (D_800730DD[m & 0xFF].a & 0xF) == 7) {
            arg0->wpn[i] = m | arg1;
        }
        m = arg0->arm[i];
        if ((m & 0xFF) != 0xFF && (D_800730DD[m & 0xFF].a & 0xF) == 7) {
            arg0->arm[i] = m | arg1;
        }
    }
}

void func_801B0D14(s32 arg0) {
    s32 i;
    u8 *p;
    s32 hp;
    s32 mp;
    s32 cur;

    for (i = 0; i < 9; i++) {
        if (D_8009C738[i][0] < 9 && ((arg0 >> D_8009C738[i][0]) & 1)) {
            p = D_8009C738[i];
            hp = *(u16 *)(p + 0x2E);
            mp = *(u16 *)(p + 0x32);
            func_801B0EF8(p, D_8009D7D8 / 2, -1);
            if (*(u16 *)(p + 0x2C) != 0) {
                cur = *(u16 *)(p + 0x2E);
                if (hp < cur) {
                    *(u16 *)(p + 0x2C) += cur - hp;
                }
                cur = *(u16 *)(p + 0x32);
                if (mp < cur) {
                    *(u16 *)(p + 0x30) += cur - mp;
                }
            }
        }
    }
}

void func_801B0E20(void) {
    s32 mask;
    s32 i;

    mask = 0;
    D_8009D7D8 = 0;
    D_8009D7DC = 0;
    D_8009D7E0 = 0;
    for (i = 0; i < 4; i++) {
        D_8009D808[i].a = -1;
        D_8009D808[i].b = 0;
    }
    for (i = 0; i < 3; i++) {
        D_8009D7EC[i].b = 0;
        D_8009D7EC[i].a = 0;
    }
    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] == 0xFF) {
            mask |= 1 << i;
        }
    }
    func_80015654(mask);
}

void func_801B0EF8(u8 *arg0, s32 arg1, s32 arg2) {
    BrLvl lv;
    s32 i;
    s32 *dst;

    func_801B1008(&lv, arg0);
    if (arg2 != -1) {
        D_80075DE4[arg2] = 0;
        D_80075DE8[arg2] = lv.lvl;
    }
    func_801B118C((NmLvl *)&lv);
    lv.f34 = arg1;
    func_801B1204((NmLvl *)&lv);
    if (arg2 != -1) {
        D_80075D14[arg2] = lv.f30;
        D_80075D14[arg2 - 4] = lv.f2C;
        D_80075D24[arg2 * 12] = lv.f38;
        dst = &D_80075D14[arg2 * 12 + 4];
        for (i = 0; i < 11; i++) {
            dst[i + 1] = lv.c[i];
        }
    }
    func_801B108C((NmLvl *)&lv, arg0);
}

void func_801B1008(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) M2C_FIELD(arg1, u8 *, 5);
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(arg1, u8 *, 6);
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) M2C_FIELD(arg1, u8 *, 7);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg1, u16 *, 0x2E);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0x32);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
}

void func_801B108C(NmLvl *arg0, NmOut *arg1) {
    u32 a;
    u32 b;

    arg1->lvl = arg0->lvl;
    arg1->s[0] = arg0->stat[0];
    arg1->s[1] = arg0->stat[1];
    arg1->s[2] = arg0->stat[2];
    arg1->s[3] = arg0->stat[3];
    arg1->s[4] = arg0->stat[4];
    arg1->s[5] = arg0->stat[5];
    arg1->f2E = arg0->stat[6];
    arg1->f32 = arg0->stat[7];
    arg1->f3C = M2C_FIELD(arg0, s32 *, 0x30);
    arg1->f80 = M2C_FIELD(arg0, s32 *, 0x80) - M2C_FIELD(arg0, s32 *, 0x30);
    arg1->pct = 0;
    a = M2C_FIELD(arg0, u32 *, 0x80);
    b = M2C_FIELD(arg0, u32 *, 0x7C);
    if (a != b) {
        arg1->pct = (M2C_FIELD(arg0, u32 *, 0x30) - b) * 0x3D / (a - b);
    }
    if (arg0->lvl >= 0x63) {
        arg1->f80 = 0;
        arg1->pct = 0x3D;
    }
}

void func_801B118C(NmLvl *arg0) {
    s32 i;
    u16 *q;

    arg0->p = D_80082268 + arg0->id * 0x38;
    q = (u16 *)arg0;
    for (i = 0; i < 8; i++) {
        if (q[i + 4] == 0) {
            q[i + 4] = 1;
        }
        q[i + 12] = q[i + 4];
    }
    for (i = 0; i < 16; i++) {
        arg0->c[i] = 0;
    }
}

void func_801B1204(NmLvl *arg0) {
    s32 n;
    s32 i;
    u32 next;
    u32 exp;
    s32 lvl;
    u32 prev;

    exp = arg0->f2C + M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0x30) = exp;
    n = 0;
    if (exp > 999999999) {
        M2C_FIELD(arg0, u32 *, 0x30) = 999999999;
    }
    prev = func_801B1320(arg0, arg0->lvl - 1);
    M2C_FIELD(arg0, u32 *, 0x38) = prev;
    M2C_FIELD(arg0, u32 *, 0x7C) = prev;
    while ((lvl = arg0->lvl) < 99) {
        next = func_801B1320(arg0, lvl);
        M2C_FIELD(arg0, u32 *, 0x80) = next;
        if (n < 16) {
            arg0->c[n] = next;
            n++;
        }
        if (M2C_FIELD(arg0, u32 *, 0x30) < next) {
            break;
        }
        for (i = 0; i < 6; i++) {
            func_801B1564(arg0, i);
        }
        func_801B15E4(arg0);
        func_801B16D8(arg0);
        arg0->lvl++;
        M2C_FIELD(arg0, u32 *, 0x7C) = next;
    }
}

s32 func_801B1320(NmLvl *arg0, s32 arg1) {
    s32 sum;
    s32 i;

    sum = 0;
    arg0->rank = 0;
    if (arg1 != 0) {
        if (arg1 < 0x3D) {
            arg0->rank = (arg1 - 1) / 10;
        } else {
            arg0->rank = (arg1 - 0x3D) / 20 + 6;
        }
    }
    for (i = 1; i <= arg1; i++) {
        sum += D_80082484[arg0->p[8] * 0x10 + arg0->rank * 2] * i * i / 10;
    }
    return sum;
}

s32 func_801B13F4(s32 arg0) {
    s32 v;

    v = arg0 + (func_80014B70() & 7) + 1;
    if (v < 0) {
        v = 0;
    } else if ((u32)v > 11) {
        v = 11;
    }
    return v;
}

s32 func_801B1448(NmLvl *arg0, s32 arg1, s32 arg2) {
    s32 i;

    i = arg0->rank * 2 + arg0->p[arg2] * 0x10;
    return D_80082484[i] * arg1 / 100 + D_80082485[i];
}

s32 func_801B14AC(NmLvl *arg0, s32 arg1) {
    s32 i;

    i = arg0->rank * 2 + arg0->p[6] * 0x10;
    return D_80082484[i] * arg1 + D_80082485[i] * 0x28;
}

s32 func_801B1500(NmLvl *arg0, s32 arg1) {
    s32 i;

    i = arg0->rank * 2 + arg0->p[7] * 0x10;
    return D_80082484[i] * arg1 / 10 + D_80082485[i] * 2;
}

void func_801B1564(NmLvl *arg0, s32 arg1) {
    s32 v;

    v = func_801B1448(arg0, arg0->lvl + 1, arg1);
    v = arg0->stat[arg1] + D_80082460[func_801B13F4(v - arg0->stat[arg1])];
    if (v > 100) {
        v = 100;
    }
    arg0->stat[arg1] = v;
}

void func_801B15E4(NmLvl *arg0) {
    s32 a;
    s32 b;
    s32 v;

    a = func_801B14AC(arg0, arg0->lvl);
    b = func_801B14AC(arg0, arg0->lvl + 1);
    v = arg0->stat[6] + (b - a) * D_8008246C[func_801B13F4(a * 100 / arg0->stat[6] - 100)] / 100;
    if (v > 9999) {
        v = 9999;
    }
    arg0->stat[6] = v;
}

void func_801B16D8(NmLvl *arg0) {
    s32 a;
    s32 b;
    s32 v;

    a = func_801B1500(arg0, arg0->lvl);
    b = func_801B1500(arg0, arg0->lvl + 1);
    v = arg0->stat[7] + (b - a) * D_80082478[func_801B13F4(a * 100 / arg0->stat[7] - 100)] / 100;
    if (v > 999) {
        v = 999;
    }
    arg0->stat[7] = v;
}

INCLUDE_ASM("../asm/us/batres/nonmatchings/text", func_801B17CC);
