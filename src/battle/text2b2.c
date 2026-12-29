#include "common.h"
#include "battle/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
void func_800CD400(s16 arg0, s32 *arg1, s32 arg2);
typedef struct { s16 k; u8 pad[0xB9A]; } BtlB9Ck;
extern BtlB9Ck D_801518F2[];
extern BtlB9Cf D_8015190B[];
extern u8 D_80151A44[];
extern BtlB9Cx D_801518FC[];

s32 func_800D3548(u8 *buf, s32 *pos) {
    s32 p = *pos;
    u8 *q = buf + p / 8;
    s32 bit = p & 7;
    s32 v = (q[0] << 8) | q[1];
    s32 m = 1 << (15 - bit);
    s32 r;
    if (v & m) {
        v = (v << 8) | q[2];
        *pos = p + 17;
        r = (s16)((v << (bit + 1)) >> 8);
    } else {
        *pos = p + 8;
        r = (s16)(v << (bit + 1)) >> 9;
    }
    return r;
}

s32 func_800D35D8(u8 *buf, s32 *pos, s32 n) {
    s32 i;
    s32 v;
    s32 pad;

    v = 0;
    for (i = 0; i < n; i++) {
        v <<= 1;
        if ((buf[*pos / 8] >> (7 - (*pos & 7))) & 1) {
            v++;
        }
        (*pos)++;
    }
    v <<= 32 - n;
    v >>= 32 - n;
    return v;
}

s32 func_800D3658(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 n;
    s32 v;

    if (func_800D35D8(arg0, arg1, 1) == 0) {
        return 0;
    }
    n = func_800D35D8(arg0, arg1, 3) & 7;
    switch (n) {
    case 0:
        return (s32) (0xFFFF0000 << arg2) >> 0x10;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        v = func_800D35D8(arg0, arg1, n);
        if (v >= 0) {
            v += 1 << (n - 1);
        } else {
            v -= 1 << (n - 1);
        }
        return (s16) (v << arg2);
    case 7:
        return (s16) (func_800D35D8(arg0, arg1, 0xC - arg2) << arg2);
    }
}

s32 func_800D376C(u8 *arg0, s32 arg1, s16 arg2, u8 *arg3) {
    s32 i;
    u16 cnt;
    s32 sh;
    u8 pad[16];

    cnt = *(u16 *)(arg3 + 2);
    sh = arg3[4];
    arg3 += 5;
    if (arg1 == 0) {
        *(u16 *)(arg0 + 0x28) = func_800D35D8(arg3, &arg1, 0x10);
        *(u16 *)(arg0 + 0x2A) = func_800D35D8(arg3, &arg1, 0x10);
        *(u16 *)(arg0 + 0x2C) = func_800D35D8(arg3, &arg1, 0x10);
        i = 0;
        if (arg2 > 0) {
            do {
                *(s16 *)(arg0 + i * 0x34 + 0x20) = func_800D35D8(arg3, &arg1, 0xC - sh) << sh;
                *(s16 *)(arg0 + i * 0x34 + 0x22) = func_800D35D8(arg3, &arg1, 0xC - sh) << sh;
                *(s16 *)(arg0 + i * 0x34 + 0x24) = func_800D35D8(arg3, &arg1, 0xC - sh) << sh;
                do {
                    i++;
                } while (0);
            } while (i < arg2);
        }
    } else {
        *(u16 *)(arg0 + 0x28) += func_800D3548(arg3, &arg1);
        *(u16 *)(arg0 + 0x2A) += func_800D3548(arg3, &arg1);
        *(u16 *)(arg0 + 0x2C) += func_800D3548(arg3, &arg1);
        i = 0;
        if (arg2 > 0) {
            do {
                *(u16 *)(arg0 + i * 0x34 + 0x20) += func_800D3658(arg3, &arg1, sh);
                *(u16 *)(arg0 + i * 0x34 + 0x22) += func_800D3658(arg3, &arg1, sh);
                *(u16 *)(arg0 + i * 0x34 + 0x24) += func_800D3658(arg3, &arg1, sh);
                i++;
            } while (i < arg2);
        }
    }
    return arg1 & -((u16)((arg1 + 7) / 8) < cnt);
}

void func_800D3994(s32 arg0, s32 arg1, BtlSVec *arg2) {
    BtlMatrix m;

    arg2->vx = D_80151A6C[arg0].c[arg1].x - D_800FA63C.t[0];
    arg2->vy = D_80151A6C[arg0].c[arg1].y - D_800FA63C.t[1];
    arg2->vz = D_80151A6C[arg0].c[arg1].z - D_800FA63C.t[2];
    ((void (*)(BtlMatrix *, BtlMatrix *))func_8003BF3C)(&D_800FA63C, &m);
    func_8003B2CC(&m, arg2, arg2);
}

void func_800D3A6C(BtlMatrix *arg0, BtlSVec *arg1) {
    BtlMatrix m;

    arg1->vx = arg0->t[0] - D_800FA63C.t[0];
    arg1->vy = arg0->t[1] - D_800FA63C.t[1];
    arg1->vz = arg0->t[2] - D_800FA63C.t[2];
    func_8003BF3C(&D_800FA63C, &m, arg0);
    func_8003B2CC(&m, arg1, arg1);
}

void func_800D3AF0(void) {
    s16 *p;
    s8 *q;
    MgMat *m;
    s32 t;
    s16 *w;
    u16 u;

    p = D_801621F0[D_801590D4];
    t = p[1] * 32;
    q = &D_800F01EC;
    q[0] = t;
    w = &p[7];
    u = p[7];
    m = &D_800F01F8;
    m->m[0][0] = u;
    D_800F0200 = (u16)p[8];
    func_800D4284((MgSVec *)(p + 2), -*w >> 4, m);
    func_8003B48C(m);
    func_8003B51C(m);
    D_80163C74 = func_800D6260(q - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        if (p[1]++ >= 7) {
            p[0] = -1;
        }
    }
}

void func_800D3BF0(void) {
    s32 flag;
    MgMat m;
    s16 *p;
    s16 n;
    s8 *q;
    s32 t;
    s16 v;
    s16 w;

    m = D_800A0D98;
    p = D_801621F0[D_801590D4];
    q = &D_800F021C;
    t = p[1] << 5;
    q[0] = t;
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_8003BC6C((MgSVec *)(p + 2), (MgVec *)m.t, &flag);
    m.t[2] -= (s32)((u16)p[8] << 16) >> 20;
    v = p[7];
    n = v + ((v * p[1]) >> 3);
    m.m[0][0] = n;
    w = p[8];
    m.m[1][1] = w + ((w * p[1]) >> 3);
    func_8003B48C(&m);
    func_8003B51C(&m);
    D_80163C74 = func_800D6260(q - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        if (p[1]++ >= 7) {
            p[0] = -1;
        }
    }
}

void func_800D3D88(void) {
    s16 *p;
    s16 *q;
    s16 i;
    u8 c;
    s32 off;

    p = D_801621F0[D_801590D4];
    i = p[0];
    off = i * 0xB9C;
    c = D_8015191A[off + (p[1] & 1)];
    if (c != 0xFF) {
        q = D_801621F0[func_800BC04C(func_800D3BF0)];
        func_800D3994(i, c, (BtlSVec *)&q[2]);
        q[3] = 0;
        q[7] = p[7];
        q[8] = p[8];
    }
    if (++p[1] == 4) {
        p[0] = -1;
    }
}

void func_800D3E8C(s32 arg0) {
    s16 *p;
    s16 v;

    p = D_801621F0[func_800BC04C(&func_800D3D88)];
    p[0] = arg0;
    v = D_801518EA[arg0].a;
    p[8] = v;
    p[7] = v;
}

void func_800D3F0C(V8 *arg0, s32 arg1, s32 arg2) {
    E21F0b *p;

    p = (E21F0b *)D_801621F0[func_800BC04C(&func_800D3AF0)];
    p->v = *arg0;
    p->d = arg1;
    p->e = arg2;
}

void func_800D3F8C(void) {
    s16 *p;
    s16 *q;

    p = D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        if (--p[6] == -1) {
            q = D_801621F0[func_800BC04C(func_800D3AF0)];
            func_8003C21C((s32)&D_80151A44[p[9] * 0xB9C], 0x1F800008);
            func_8003B2CC((BtlMatrix *)0x1F800008, (BtlSVec *)&p[2], (BtlSVec *)0x1F800000);
            q[2] = D_80151A4C[p[9]].v.a + *(u16 *)0x1F800000;
            q[3] = D_80151A4C[p[9]].v.b + *(u16 *)0x1F800002;
            q[4] = D_80151A4C[p[9]].v.c + *(u16 *)0x1F800004;
            q[7] = p[7];
            q[8] = p[8];
            p[0] = -1;
        }
    }
}

void func_800D415C(s32 arg0, V8 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    BtlE415C *p;

    p = (BtlE415C *)D_801621F0[func_800BC04C(&func_800D3F8C)];
    p->f = arg0;
    p->v = *arg1;
    p->c = arg2;
    p->d = arg3;
    p->e = arg4;
}

void func_800D41FC(MgMat *arg0, s32 arg1, s32 arg2) {
    MgMat *a;
    MgMat *b;
    s32 *t;

    a = (MgMat *)arg1;
    b = (MgMat *)arg2;
    b->t[0] = a->t[0] - arg0->t[0];
    b->t[1] = a->t[1] - arg0->t[1];
    b->t[2] = a->t[2] - arg0->t[2];
    ((void (*)(MgMat *, MgMat *))func_8003BF3C)(arg0, b);
    t = b->t;
    func_8003AB84(b, t, t);
    func_8003B05C(b, a);
}

MgMat *func_800D4284(MgSVec *arg0, s32 arg1, MgMat *arg2) {
    MgVec v;
    s32 flag;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_8003BC6C(arg0, (MgVec *)arg2->t, &flag);
    if (arg1 != 0) {
        func_8003A08C((MgVec *)arg2->t, &v);
        arg2->t[0] += (arg1 * v.vx) >> 12;
        arg2->t[1] += (arg1 * v.vy) >> 12;
        arg2->t[2] += (arg1 * v.vz) >> 12;
    }
    return arg2;
}

MgMat *func_800D4368(MgSVec *v, s16 scale, s32 dist) {
    MgVec n;
    s32 flag;

    D_800F0228.m[0][0] = D_800F0228.m[1][1] = D_800F0228.m[2][2] = scale;
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_8003BC6C(v, (MgVec *)D_800F0228.t, &flag);
    if (dist != 0) {
        func_8003A08C((MgVec *)D_800F0228.t, &n);
        D_800F0228.t[0] += (dist * n.vx) >> 12;
        D_800F0228.t[1] += (dist * n.vy) >> 12;
        D_800F0228.t[2] += (dist * n.vz) >> 12;
    }
    func_8003B48C(&D_800F0228);
    func_8003B51C(&D_800F0228);
    return &D_800F0228;
}

void func_800D4484(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = D_80163C74;
    func_80044A68(temp_s0, 0, 1, arg1 & 0xFFFF, 0);
    func_80046794(arg0, (s32) temp_s0);
    D_80163C74 = temp_s0 + 0xC;
}

void func_800D44E8(MgSVec *arg0, MgMat *arg1) {
    MgVec b;
    MgVec c;
    MgVec a;

    c = D_800A0DB8;
    a.vx = arg0->vx;
    a.vy = arg0->vy;
    a.vz = arg0->vz;
    func_8003A08C(&a, &a);
    b.vx = a.vz;
    b.vy = 0;
    b.vz = -a.vx;
    func_8003A08C(&b, &b);
    func_8003BA10(&a, &b, &c);
    func_8003A08C(&c, &c);
    arg1->m[0][0] = b.vx;
    arg1->m[1][0] = b.vy;
    arg1->m[2][0] = b.vz;
    arg1->m[0][1] = c.vx;
    arg1->m[1][1] = c.vy;
    arg1->m[2][1] = c.vz;
    arg1->m[0][2] = a.vx;
    arg1->m[1][2] = a.vy;
    arg1->m[2][2] = a.vz;
}

void func_800D461C(MgMat *m) {
    MgVec u;
    MgVec v;
    MgVec w;

    v.vx = m->m[0][1];
    v.vy = m->m[1][1];
    v.vz = m->m[2][1];
    func_8003A08C(&v, &v);
    m->m[0][1] = v.vx;
    m->m[1][1] = v.vy;
    m->m[2][1] = v.vz;
    u.vz = 0;
    u.vx = v.vy;
    u.vy = -v.vx;
    func_8003A08C(&u, &u);
    m->m[0][0] = u.vx;
    m->m[1][0] = u.vy;
    m->m[2][0] = u.vz;
    func_8003BA10(&u, &v, &w);
    func_8003A08C(&w, &w);
    m->m[0][2] = w.vx;
    m->m[1][2] = w.vy;
    m->m[2][2] = w.vz;
}

void func_800D4710(void) {
    s16 *p;
    MgMat *m;
    MgMat *b;
    BtlScr *q;
    u16 u;
    u8 k;

    b = &D_800F10B8;
    p = D_801621F0[D_801590D4];
    ((BtlScr *)0x1F800000)->h8 = p[1] | 0x8000;
    ((BtlScr *)0x1F800000)->hA = p[0xD];
    u = p[9];
    ((BtlScr *)0x1F800000)->w4 = 0x2C808080;
    D_800F10C8 = u;
    D_800F10C0 = u;
    b->m[0][0] = u;
    k = *(u8 *)p;
    q = (BtlScr *)0x1F800000;
    if (k != 8) {
        m = b;
        q->w0 = D_800F0B14[k];
    } else {
        m = (MgMat *)0x1F80000C;
        q->w0 = D_800F0B28;
        *m = *b;
        func_8003CA7C(0x200, m);
    }
    if (p[0] & 0x100) {
        m->m[0][0] = -m->m[0][0];
        m->m[0][1] = -m->m[0][1];
        m->m[0][2] = -m->m[0][2];
    }
    func_800D4284((MgSVec *)&p[2], p[0xC], m);
    m->t[0] += p[0xA];
    m->t[1] += p[0xB];
    func_8003B48C(m);
    func_8003B51C(m);
    D_80163C74 = func_800D4D90((u16 *)q, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        if (++p[1] >= q->w0[1]) {
            p[0] = -1;
        }
    }
}

void func_800D491C(u8 *arg0, V8 *arg1, BtlSrc491C *arg2) {
    BtlE491C *p;
    s32 t;

    p = (BtlE491C *)D_801621F0[func_800BC04C(&func_800D4710)];
    p->v = *arg1;
    p->a = ((s8)*arg0++ - 1) | arg2->a;
    if (arg2->a & 0x100) {
        p->x14 = (-((s8)*arg0++ << 3) * arg2->s) >> 12;
    } else {
        p->x14 = (((s8)*arg0++ << 3) * arg2->s) >> 12;
    }
    p->x16 = (((s8)*arg0++ << 3) * arg2->s) >> 12;
    p->e = arg2->w;
    t = (((s8)*arg0++ << 8) * arg2->s) >> 12;
    if (t > 0x7FFF) {
        t = 0x7FFF;
    }
    p->d = t;
    p->x1A = (s8)*arg0 << 6;
}

void func_800D4A64(void) {
    BtlE4C08 *p;
    u8 *s;
    u8 *t;
    s32 more;
    s32 n;
    u8 c;
    u8 d;

    p = (BtlE4C08 *)D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        more = 0;
        s = (u8 *)p->c;
        c = *s++;
        while ((s8)c != -1) {
            if ((s8)*s != -2) {
                if ((s8)c == p->b) {
                    func_800D491C(s, &p->v, (BtlSrc491C *)p);
                } else {
                    if (p->b < (s8)c) {
                        more = 1;
                    }
                }
                s += 5;
            } else {
                t = D_800F0C44[(s8)s[1]];
                s += 2;
                d = *t++;
                while ((s8)d != -1) {
                    n = (s8)c + (s8)d;
                    if (n == p->b) {
                        func_800D491C(t, &p->v, (BtlSrc491C *)p);
                    } else {
                        if (p->b < n) {
                            more = 1;
                        }
                    }
                    t += 5;
                    d = *t++;
                }
            }
            c = *s++;
        }
        if (more == 0) {
            p->a = -1;
        }
        p->b++;
    }
}

void func_800D4C08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    BtlE4C08 *p;

    p = (BtlE4C08 *)D_801621F0[func_800BC04C(&func_800D4A64)];
    p->a = arg1 & 0xFF00;
    p->c = D_800F0F98[arg1 & 0xFF];
    p->v = *(V8 *)arg0;
    p->d = arg2;
    p->e = arg3;
}

void func_800D4CBC(s32 arg0, s32 arg1, s32 arg2) {
    BtlSVec v;
    func_800D3994(arg0, D_8015190F[arg0][0], &v);
    func_800D4C08((s32)&v, arg1, arg2, -D_801518F6[arg0][0]);
}

void func_800D4D4C(s32 arg0, s32 arg1) {
    func_800D4CBC(arg0, arg1, 0x1000);
}

void func_800D4D6C(s32 arg0, s32 arg1, s32 arg2) {
    func_800D4C08(arg0, arg1, 0x1000, arg2);
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b2", func_800D4D90);

Q20 *func_800D4FA8(s32 arg0) {
    s32 i;

    i = D_800F10D8;
    D_800F4CEC[i] = arg0;
    D_800F10D8 = (i + 1) & 0xF;
    return &D_800F4D2C[i];
}

s32 func_800D4FF0(Q20 **arg0) {
    s32 ret;

    if (D_800F10D8 == D_800F10DC) {
        *arg0 = &D_800F4D2C[(D_800F10D8 - 1) & 0xF];
        return 0;
    } else {
        ret = D_800F4CEC[D_800F10DC];
        *arg0 = &D_800F4D2C[D_800F10DC];
        D_800F10DC = (D_800F10DC + 1) & 0xF;
        return ret;
    }
}

void func_800D508C(void) {
    B20 *p;
    s32 v;
    u8 c;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0 && M2C_FIELD(p, s32 *, 0xC) != 0) {
        v = M2C_FIELD(p, s32 *, 4) + M2C_FIELD(p, s32 *, 0xC);
        M2C_FIELD(p, s32 *, 4) = v;
        if (v <= 0) {
            p->a = -1;
            D_800F10E0 = NULL;
            return;
        }
        if (v > 0xFFFF) {
            M2C_FIELD(p, s32 *, 4) = 0xFFFF;
            M2C_FIELD(p, s32 *, 0xC) = 0;
        }
    }
    c = M2C_FIELD(p, u8 *, 5);
    D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C4FC8)(c, c, c);
}

void func_800D5138(s32 arg0) {
    s32 t;

    if (D_800F10E0 == NULL) {
        D_800F10E0 = (u8 *) &D_80162978[func_800BBEAC(&func_800D508C)];
    }
    t = 0x10000 / arg0;
    M2C_FIELD(D_800F10E0, s32 *, 4) = 0;
    M2C_FIELD(D_800F10E0, s32 *, 0xC) = t;
}

void func_800D51D4(s32 arg0) {
    if (D_800F10E0 != NULL) {
        M2C_FIELD(D_800F10E0, s32 *, 0xC) = (s32) ((s32) -M2C_FIELD(D_800F10E0, s32 *, 4) / arg0);
    }
}

void func_800D5230(void) {
    B20 *p;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        M2C_FIELD(p, s32 *, 4) += M2C_FIELD(p, s32 *, 8);
        D_800F5B74 = M2C_FIELD(p, s32 *, 4) >> 16;
        if (--M2C_FIELD(p, s32 *, 0xC) == 0) {
            D_800F10E4 = 0;
            p->a = -1;
        }
    }
}

void func_800D52A0(s32 arg0, s32 arg1) {
    B20 *p;
    s32 start;

    if (D_800F10E4 == 0) {
        p = &D_80162978[func_800BBEAC(&func_800D5230)];
        start = D_800F5B74 << 16;
        D_800F10E4 = (s32) p;
        M2C_FIELD(p, s32 *, 0xC) = arg1;
        M2C_FIELD(p, s32 *, 4) = start;
        M2C_FIELD(p, s32 *, 8) = ((arg0 << 16) - start) / arg1;
    }
}

void func_800D5350(void) {
    BtlTask20 *p;

    p = (BtlTask20 *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->b == 0) {
            do {
                while (!((p->c >> p->a) & 1)) {
                    p->a++;
                }
                p->fn(p->a, p->d);
                p->a++;
                if (p->c < (1 << p->a)) {
                    p->a = -1;
                    return;
                }
            } while (p->x8 == 0);
        }
        if (++p->b >= p->x8) {
            p->b = 0;
        }
    }
}

void func_800D5444(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    B20 *temp_v0;

    temp_v0 = &D_80162978[func_800BBEAC(&func_800D5350)];
    temp_v0->a = 0;
    temp_v0->c = arg0;
    temp_v0->d = arg1;
    M2C_FIELD(temp_v0, s16 *, 8) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0xC) = arg3;
}

s32 func_800D54BC(s32 arg0) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            n++;
        }
    }
    return n;
}

void *func_800D54EC(s32 arg0, void *arg1) {
    s32 minx, maxx, minz, maxz;
    s32 i;
    BtlB9CPos *p;
    s32 v;

    minx = 0x7FFF;
    minz = 0x7FFF;
    maxx = -0x8000;
    maxz = -0x8000;
    for (i = 0; i < 10; i++) {
        p = &D_80151A24[i];
        if ((arg0 >> i) & 1) {
            v = p->x;
            if (v < minx) {
                minx = v;
            }
            if (v > maxx) {
                maxx = v;
            }
            v = p->z;
            if (v < minz) {
                minz = v;
            }
            if (v > maxz) {
                maxz = v;
            }
        }
    }
    ((s16 *)arg1)[0] = (minx + maxx) / 2;
    ((s16 *)arg1)[2] = (minz + maxz) / 2;
    ((s16 *)arg1)[1] = 0;
    return arg1;
}

s32 func_800D55A4(s32 arg0) {
    return (D_801518EA[arg0].b * (D_801518EA[arg0].a << 4)) >> 12;
}

void func_800D55F4(s32 cmd, ...) {
    s32 n;
    s32 i;
    s32 *args;
    u16 c;

    args = &cmd;
    c = cmd;
    D_8009A000 = c;
    switch (c) {
    case 0x21:
        n = 3;
        break;
    case 0x22:
        n = 4;
        break;
    case 0x23:
        n = 5;
        break;
    default:
        n = 2;
        break;
    }
    for (i = 1; i <= n; i++) {
        (&D_8009A004)[i - 1] = args[i];
    }
    func_8002DA7C();
}

s32 func_800D56A8(void *arg0) {
    s16 xy[2];
    s32 p;
    s32 flag;

    func_8003B48C((s32)&D_800FA63C);
    func_8003B51C((s32)&D_800FA63C);
    func_8003BBDC(arg0, xy, &p, &flag);
    if (xy[0] < 0) {
        xy[0] = 0;
    } else if (xy[0] >= 0x140) {
        xy[0] = 0x13F;
    }
    return (xy[0] << 7) / 320;
}

void func_800D574C(s32 arg0) {
    s32 sp10[2];

    func_800D54EC(arg0, sp10);
    func_800D56A8(sp10);
}

void func_800D5774(s32 arg0) {
    s16 *p;

    if ((D_800F836C >> arg0) & 1) {
        p = (s16 *) func_800D4FA8(6);
    } else {
        p = (s16 *) func_800D4FA8(4);
    }
    *p = arg0;
}

void func_800D57C0(void) {
    B20 *p;
    s16 i;
    s16 b;
    s16 c;
    s16 m;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        b = p->b;
        c = p->c;
        if (b >= c && (b - c) % p->d == 0) {
            i = p->a;
            while (!((M2C_FIELD(p, s16 *, 8) >> i) & 1)) {
                i = i + 1;
                p->a = i;
            }
            *(s16 *)func_800D4FA8(4) = p->a;
            m = (u16)M2C_FIELD(p, s16 *, 8) & ~(1 << p->a);
            M2C_FIELD(p, s16 *, 8) = m;
            if (m == 0) {
                p->a = -1;
            }
        }
        p->b = p->b + 1;
    }
}

void func_800D58D0(s32 arg0, s32 arg1, s32 arg2) {
    B20 *p;

    p = &D_80162978[func_800BBEAC(&func_800D57C0)];
    p->a = 0;
    M2C_SFIELD(p, s16 *, 8) = arg0;
    p->d = arg2;
    p->c = arg1;
}

void func_800D5938(void) {
    B20 *e;
    s16 b;
    s16 c;
    s32 v;
    s16 *p;

    e = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        b = e->b;
        c = e->c;
        if (b >= c && (b - c) % (s16)e->d == 0) {
            v = D_801517F0[e->a];
            if (v == 0xFF) {
                e->a = -1;
            } else {
                p = func_800D4FA8(0xA);
                p[0] = v;
                p[8] = e->a;
                e->a++;
                if (D_801517F0[e->a] == 0xFF) {
                    e->a = -1;
                }
            }
        }
        e->b++;
    }
}

void func_800D5A68(s16 arg0, s16 arg1) {
    B20 *p;

    p = &D_80162978[func_800BBEAC(&func_800D5938)];
    p->a = 0;
    p->d = arg1;
    p->c = arg0;
}

s32 func_800D5AC0(s32 arg0, s32 arg1) {
    return (((s32) (arg0 & 0xFF0000) / arg1) & 0xFF0000) | (((s32) (arg0 & 0xFF00) / arg1) & 0xFF00) | (((s32) (arg0 & 0xFF) / arg1) & 0xFF);
}

void func_800D5B6C(void) {
    BtlE5B6C *p;
    u8 *q;
    u8 *r;
    s32 sp28;
    s32 sp2C;
    s32 n;
    s32 v;
    s32 d;

    p = (BtlE5B6C *)D_801621F0[D_801590D4];
    r = p->t;
    if (r != NULL) {
        q = D_80163C74;
        func_8003B48C(&D_800FA63C);
        func_8003B51C(&D_800FA63C);
        n = func_8003BD7C(&p->cur[0], &p->tgt[0], r + 4, r + 0xC, q + 8, q + 0x10, q + 0x18, q + 0x20, &sp28, &sp2C);
        if (!(sp2C & 0x60000)) {
            *(s32 *)q = 0x08000000;
            v = p->c;
            *(s32 *)(q + 0xC) = v;
            *(s32 *)(q + 4) = v;
            v = *(s32 *)(r + 0x14);
            *(s32 *)(q + 0x1C) = v;
            *(s32 *)(q + 0x14) = v;
            func_80046794(D_801517C0 + 0x70 + ((n >> 2) << 2), q);
            D_80163C74 = q + 0x24;
        }
    }
    if (D_80062D98 == 0) {
        if (!(p->c & 0xFFFFFF)) {
            p->a = -1;
        }
        d = p->c & 0xFFFFFF;
        d -= p->s;
        if (d < 0) {
            d = 0;
        }
        p->c = d | 0x3A000000;
p->cur[0] += (p->tgt[0] - p->cur[0]) >> 3;
p->cur[1] += (p->tgt[1] - p->cur[1]) >> 3;
p->cur[2] += (p->tgt[2] - p->cur[2]) >> 3;
    }
}

void func_800D5D28(void) {
    Btl5DObj *p;
    Btl5DNode *t;
    MgSVec *s1;
    MgSVec *s3;
    MgVec *w;
    s32 n;
    s32 sp10;
    s16 m;

    w = (MgVec *)0x1F800020;
    s1 = (MgSVec *)0x1F800030;
    p = (Btl5DObj *)D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        func_800D41FC(&D_800FA63C, p->b, 0x1F800000);
        func_8003B48C((MgMat *)0x1F800000);
        func_8003B51C((MgMat *)0x1F800000);
        s1[1].vx = 0;
        s1[1].vy = 0;
        s1->vx = *(u16 *)0x1F800014;
        s1->vy = *(u16 *)0x1F800018;
        s1->vz = *(u16 *)0x1F80001C;
        ((MgSVec *)0x1F800038)->vz = p->f;
        func_8003BC6C((MgSVec *)0x1F800038, w, &sp10);
        s3 = (MgSVec *)0x1F800038;
        s3->vx = *(u16 *)w;
        s3->vy = *(u16 *)0x1F800024;
        s3->vz = *(u16 *)0x1F800028;
        if (p->a == 0 && (s16)p->n >= 2) {
            t = (Btl5DNode *)D_801621F0[func_800BC04C(func_800D5B6C)];
            n = D_800F10E8;
            t->v0.vx = (s1->vx - D_800F4E6C[n].a.vx) / 4 + (u16)D_800F4E6C[n ^ 1].a.vx;
            t->v0.vy = (s1->vy - D_800F4E6C[n].a.vy) / 4 + (u16)D_800F4E6C[n ^ 1].a.vy;
            t->v0.vz = (s1->vz - D_800F4E6C[n].a.vz) / 4 + (u16)D_800F4E6C[n ^ 1].a.vz;
            t->v1.vx = (s3->vx - D_800F4E6C[n].b.vx) / 4 + (u16)D_800F4E6C[n ^ 1].b.vx;
            t->v1.vy = (s3->vy - D_800F4E6C[n].b.vy) / 4 + (u16)D_800F4E6C[n ^ 1].b.vy;
            t->v1.vz = (s3->vz - D_800F4E6C[n].b.vz) / 4 + (u16)D_800F4E6C[n ^ 1].b.vz;
            t->d = p->d;
            t->e = p->e;
            t->next = 0;
            if (p->c != 0) {
                p->c->next = t;
            }
            p->c = t;
        }
        t = (Btl5DNode *)D_801621F0[func_800BC04C(func_800D5B6C)];
        t->v0 = s1[0];
        t->v1 = s1[1];
        D_800F4E6C[D_800F10E8].a = s1[0];
        D_800F4E6C[D_800F10E8].b = s1[1];
        t->d = p->d;
        t->e = p->e;
        t->next = 0;
        D_800F10E8 ^= 1;
        if (p->c != 0) {
            p->c->next = t;
        }
        m = p->n + 1;
        p->n = m;
        p->c = t;
        if (m >= p->g) {
            p->a = -1;
        }
    }
}

void func_800D61AC(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    BtlE61AC *p;

    p = (BtlE61AC *)D_801621F0[func_800BC04C(&func_800D5D28)];
    p->a = arg2 >> 24;
    p->b = arg0;
    p->f = -arg1;
    p->c = 0;
    p->d = (arg2 & 0xFFFFFF) | 0x3A000000;
    p->e = func_800D5AC0(arg2, arg3);
    p->g = arg4;
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b2", func_800D6260);

void func_800D6394(s32 arg0, s16 arg1) {
    s32 *p;

    p = &D_800F14D0;
    *p = arg0;
    D_800F14DA = arg1;
    func_8003B69C(0, 0, 0);
    func_8003AE38();
    D_80163C74 = func_800D29D4(p, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003AED8();
    func_8003AE38();
    D_800F14D4 |= 1;
    D_80163C74 = func_800D29D4(p, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003AED8();
    func_8003AE38();
    D_800F14D4 |= 2;
    D_80163C74 = func_800D29D4(p, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003AED8();
    D_800F14D4 &= ~1;
    D_80163C74 = func_800D29D4(p, D_801517C0 + 0x70, 0xC, D_80163C74);
    D_800F14D4 &= ~2;
}

void func_800D650C(void) {
    BtlSVec sp10;
    MgMat sp18;
    s32 sp38[3];
    s16 *e;
    u8 *c;
    s32 t;
    s16 a;

    e = D_801621F0[D_801590D4];
    c = (u8 *)&D_801518E4[e[4]];
    func_8003C21C((s32)(c + 0x160), (s32)&sp18);
    sp38[0] = sp38[1] = sp38[2] = *(s16 *)(c + 6);
    func_8003B35C(&sp18, sp38);
    func_800D3994(e[4], c[0x2B], &sp10);
    sp10.vx = sp10.vx - ((func_80039A74(*(s16 *)(c + 0x162)) * (*(s16 *)(c + 0x12) + 0x64)) >> 12);
    sp10.vz = sp10.vz - ((func_80039B40(*(s16 *)(c + 0x162)) * (*(s16 *)(c + 0x12) + 0x64)) >> 12);
    sp18.t[0] = (sp10.vx * *(s16 *)(c + 6)) >> 12;
    sp18.t[1] = (sp10.vy * *(s16 *)(c + 6)) >> 12;
    sp18.t[2] = (sp10.vz * *(s16 *)(c + 6)) >> 12;
    func_8003A63C(&D_800FA63C, &sp18, &sp18);
    func_8003B48C(&sp18);
    func_8003B51C(&sp18);
    t = e[1];
    if (t < 4) {
        a = 0x1000 - (t << 12) / 4;
    } else {
        t -= 4;
        a = 0;
        if (t >= 8) {
            t -= 8;
            if (t < 4) {
                a = (t << 12) / 4;
            } else {
                e[0] = -1;
                return;
            }
        }
    }
    if (D_80062D98 == 0) {
        e[1]++;
    }
    func_800D6394(*(s32 *)&e[2], (s16)a);
}

BtlE6734 *func_800D6734(s32 arg0, s32 arg1) {
    BtlTbl3 t;
    BtlE6734 *p;
    t = D_800A0DC8;
    p = (BtlE6734 *)D_801621F0[func_800BC04C(&func_800D650C)];
    p->x8 = arg0;
    p->x4 = t.a[arg1];
    return p;
}

void func_800D67BC(s32 arg0) {
    D_800F14D4 = 0x88;
    func_800D6734(arg0, 0);
}

void func_800D67E8(s32 arg0) {
    D_800F14D4 = 0xA8;
    func_800D6734(arg0, 1);
}

void func_800D6814(s32 arg0) {
    D_800F14D4 = 0x88;
    func_800D6734(arg0, 2);
}

void func_800D6840(s32 arg0) {
    S800F169C *p;
    void *q;

    func_8003B69C(0, 0, 0);
    func_8003B48C((MgMat *)arg0);
    func_8003B51C((MgMat *)arg0);
    p = &D_800F169C;
    q = (u8 *)p - 4;
    p->z0 &= ~5;
    D_80163C74 = func_800D29D4(q, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003B48C((MgMat *)arg0);
    p->z0 |= 1;
    D_80163C74 = func_800D29D4(q, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003B48C((MgMat *)arg0);
    p->z0 |= 4;
    D_80163C74 = func_800D29D4(q, D_801517C0 + 0x70, 0xC, D_80163C74);
    func_8003B48C((MgMat *)arg0);
    p->z0 &= ~1;
    D_80163C74 = func_800D29D4(q, D_801517C0 + 0x70, 0xC, D_80163C74);
    q = &p->z4;
    *(s16 *)q = 0;
    q = (u8 *)q + 6;
    *(s16 *)q = 0;
}

void func_800D6998(void) {
    u8 *e;
    s32 *p;
    s32 v;
    s32 t;
    s32 k;
    s32 w;

    e = (u8 *)D_801621F0[D_801590D4];
    D_800F16B0 = func_80039A74(*(s16 *)(e + 2) << 7) + 0x1000;
    t = *(s16 *)(e + 2) << 10;
    D_800F16B8 = t;
    D_800F16A8 = t;
    v = *(s16 *)(e + 2);
    if (v < 8) {
        D_800F16A2 = 0;
    } else {
        D_800F16A2 = (v - 8) << 9;
    }
    p = &D_800F16BC;
    do {
        w = *(s16 *)(e + 4);
    } while (0);
    k = D_800F16C8;
    D_800F16C0 = 0;
    *p = w;
    D_800F16C4 = *(s16 *)(e + 8);
    func_8003A63C(&D_800FA63C, p - 5, k);
    D_800F1698 = D_800F15AC;
    func_800D6840(D_800F16C8);
    if (D_80062D98 == 0) {
        *(s16 *)(e + 2) += 1;
        if (*(s16 *)(e + 2) == 0x10) {
            *(s16 *)e = -1;
        }
    }
}

void func_800D6ACC(void) {
    s16 *p;
    s16 v;

    p = D_801621F0[D_801590D4];
    v = p[1] * 0x600;
    D_800F16DC.v = v;
    D_800F16CC.v = v;
    if (p[1] < 8) {
        D_800F16D4.v = p[1] * 0xC00;
        D_800F16A2 = 0;
    } else if (p[1] < 0x10) {
        D_800F16D4.v = 0x6000;
        D_800F16A2 = (p[1] - 8) << 9;
    }
    D_800F16E4 = 0;
    D_800F16E0[0] = p[2];
    D_800F16E8 = p[4];
    func_8003A63C(&D_800FA63C, &D_800F16E0[-5], (MgMat *)D_800F16EC);
    D_800F1698 = &D_800F14E0;
    func_800D6840(D_800F16EC);
    if (D_80062D98 == 0) {
        p[1]++;
        if (p[1] == 0x10) {
            p[0] = -1;
        }
    }
}

void func_800D6C20(void) {
    s16 *p;
    s32 v;
    s32 t;

    p = D_801621F0[D_801590D4];
    D_800F16F8.v = func_80039A74((0xE - p[1]) << 7) + 0x1000;
    v = (0xE - p[1]) << 10;
    D_800F1700.v = v;
    D_800F16F0.v = v;
    t = p[1];
    if (t < 8) {
        D_800F16A2 = -(t << 12) / 8 + 0x1000;
    } else {
        D_800F16A2 = (t - 8) << 9;
    }
    D_800F1708 = 0;
    D_800F1704[0] = p[2];
    D_800F170C = p[4];
    func_8003A63C(&D_800FA63C, &D_800F1704[-5], (MgMat *)D_800F1710);
    D_800F1698 = &D_800F15AC;
    D_800F16A0 = 0x80;
    D_800F16A6 = 0x80;
    func_800D6840(D_800F1710);
    if (D_80062D98 == 0) {
        p[1]++;
        if (p[1] == 0x10) {
            p[0] = -1;
        }
    }
}

void func_800D6D8C(void) {
    MgVec sp10;
    s32 sp20;
    s16 *p;
    s16 *w;
    MgMat *m;
    s32 a;
    s32 b;
    s32 t;
    u16 *q;

    p = D_801621F0[D_801590D4];
    t = p[1] << 12;
    a = 0x1000 - t / 8;
    b = func_80039A74(a / 2);
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    w = &p[2];
    func_8003BC6C((MgSVec *)w, &sp10, &sp20);
    m = func_800D4368((MgSVec *)w, (-(a * 0x500) >> 12) + 0xA00, ((0x200 - sp10.vz) * a) >> 12);
    m->t[0] += ((p[6] * a) >> 12) + ((p[10] * b) >> 11);
    m->t[1] += ((p[7] * a) >> 12) + ((p[11] * b) >> 11);
    func_8003B51C(m);
    q = &D_800F171E;
    *q = D_800F1720[p[0]];
    D_80163C74 = func_800D4D90(q - 5, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        if (++p[1] >= 8) {
            p[0] = -1;
        }
    }
}

void func_800D6F78(void) {
    BtlE6F78 *p;
    BtlE6F78 *q;
    s32 r;
    s32 c;
    s32 j;
    u8 pad[0x50];

    p = (BtlE6F78 *)D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        q = (BtlE6F78 *)D_801621F0[func_800BC04C(&func_800D6D8C)];
        q->a = (p->b + j) % 5;
        q->v = p->v;
        r = func_80042DA8() & 0xFFF;
        q->xC = ((u32)func_80039A74(r) * 25) >> 9;
        c = func_80039B40(r);
        q->xE = (c * 200) >> 12;
        q->x14 = q->xE;
        q->x16 = -q->xC;
        if (++p->b >= 0x17) {
            p->a = -1;
        }
    }
}

void func_800D70C0(void) {
    BtlE70C0 *p;

    p = (BtlE70C0 *)D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        if (!(p->b & 3)) {
            ((BtlE70C0 *)D_801621F0[func_800BC04C(p->fn)])->v = p->v;
        }
        if (++p->b == 13) {
            p->a = -1;
        }
    }
}

void func_800D7178(s32 arg0, s32 arg1) {
    BtlE70C0 *p;

    p = (BtlE70C0 *)D_801621F0[func_800BC04C(func_800D70C0)];
    func_800D3994(arg0, D_8015190F[arg0][0], (BtlSVec *)&p->v);
    switch (arg1) {
    case 0:
        p->fn = (void *)func_800D6998;
        break;
    case 1:
        p->fn = (void *)func_800D6ACC;
        break;
    case 2:
        p->fn = (void *)func_800D6C20;
        break;
    case 3:
        p->fn = (void *)func_800D6998;
        ((BtlE70C0 *)D_801621F0[func_800BC04C(func_800D6F78)])->v = p->v;
        break;
    }
}

void func_800D72B4(void) {
    s16 *temp_s0;

    temp_s0 = D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        if (temp_s0[1] == 0) {
            func_800D5138(1);
        }
        if (temp_s0[1] == 2) {
            func_800D51D4(1);
            M2C_FIELD(temp_s0, s16 *, 0) = -1;
        }
        temp_s0[1] = (u16) temp_s0[1] + 1;
    }
}

void func_800D7340(void) {
    func_800BBEAC(&func_800D72B4);
}

void func_800D7368(void) {
    MgMat m;
    MgSVec rot;
    s16 *p;

    rot.vz = 0;
    rot.vx = 0;
    p = D_801621F0[D_801590D4];
    rot.vy = p[0xC];
    func_8003C21C((s32)&rot, (s32)&m);
    m.t[0] = p[4];
    m.t[1] = p[5];
    m.t[2] = p[6];
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    D_80163C74 = func_800D29D4(&D_800F1904, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p[4] += p[8];
        p[5] += p[9];
        p[6] += p[0xA];
        p[9] += 0x1E;
        if (p[5] >= 0) {
            p[9] = (-p[9] >> 2) - (func_80042DA8() & 0x1F);
            p[5] = -p[5] >> 2;
            p[8] = (p[8] >> 2) + (func_80042DA8() & 0x1F) - 0x10;
            p[0xA] = (p[0xA] >> 2) + (func_80042DA8() & 0x1F) - 0x10;
            if (++p[0] == 2) {
                p[0] = -1;
            }
            func_800D3F0C((V8 *)&p[4], 0x200, 0x400);
        }
    }
}

void func_800D751C(void) {
    MgMat m;
    s32 sp48;
    s32 sp4C;
    s16 *p;
    s16 *r;
    u8 *q;
    s32 n;

    p = D_801621F0[D_801590D4];
    r = &D_800F1956;
    *r = func_80042DA8() & 0x3FF;
    func_8003C21C((s32)r - 2, (s32)&D_800F1934);
    D_800F1948.a = p[4];
    D_800F1948.b = p[6];
    func_8003A63C(&D_800FA63C, &D_800F1934, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    q = D_80163C74;
    n = func_8003BD7C(&D_800F1914, &D_800F191C, &D_800F1924, &D_800F192C, q + 8, q + 0x10, q + 0x18, q + 0x20, &sp48, &sp4C);
    if (n > 0) {
        *(s32 *)q = 0x09000000;
        if (p[0] == 0) {
            *(s32 *)(q + 4) = 0x2E808080;
        } else {
            *(s32 *)(q + 4) = 0x2E202020;
        }
        *(s16 *)(q + 0xE) = 0x78C7;
        *(s16 *)(q + 0x16) = 0x3A;
        *(s16 *)(q + 0xC) = -0x4000;
        *(s16 *)(q + 0x14) = -0x3FC1;
        *(s16 *)(q + 0x1C) = -0x100;
        *(s16 *)(q + 0x24) = -0xC1;
        func_80046794(D_801517C0 + 0x70 + ((n >> 2) << 2), q);
        D_80163C74 = q + 0x28;
    }
    p[0] = -1;
}

void func_800D76B8(V8 *arg0) {
    E21F0 *p;

    p = (E21F0 *) D_801621F0[func_800BC04C(func_800D751C)];
    p->v = *arg0;
    p->a = 1;
}

void func_800D7724(void) {
    MgMat m;
    BtlT7724 *p;
    BtlT7724q *q;

    p = (BtlT7724 *)D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        if (p->b != 0) {
            p->a = -1;
            return;
        }
    }
    D_800F1978[0] = -p->c;
    func_8003A63C(p->d, &D_800F1978[-7], &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    D_80163C74 = func_800D29D4(D_800F197C, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (*(u8 *)0x80062D98 == 0) {
        q = (BtlT7724q *)D_801621F0[func_800BC04C(func_800D751C)];
        q->v.vx = m.t[0] - D_800FA63C.t[0];
        q->v.vy = m.t[1] - D_800FA63C.t[1];
        q->v.vz = m.t[2] - D_800FA63C.t[2];
        ((void (*)(MgMat *, MgMat *))func_8003BF3C)(&D_800FA63C, &m);
        func_8003B2CC((BtlMatrix *)&m, &q->v, &q->v);
        q->a = 0;
        p->b++;
    }
}

void func_800D7888(void) {
    BtlMatrix m;
    BtlSVec v;
    s16 *p;
    s16 *q;
    s32 d;
    s32 a;
    u16 c;

    p = D_801621F0[D_801590D4];
    if (D_80062D98 == 0) {
        d = p[1];
        a = p[4];
        if (d >= a) {
            d -= a;
            if (d < (s16)(p[5] & 0xFF7F)) {
                if (!(d & 1)) {
                    q = D_801621F0[func_800BC04C(func_800D7724)];
                    q[3] = p[3];
                    q[2] = p[2];
                    *(BtlMatrix **)&q[0xE] = *(BtlMatrix **)&p[0xE];
                    q[0xD] = p[0xD];
                    if (!(p[5] & 0x80)) {
                        q = D_801621F0[func_800BC04C(func_800D7368)];
                        func_800D3A6C(*(BtlMatrix **)&p[0xE], (BtlSVec *)&q[4]);
                        v.vx = -0x3C - (func_80042DA8() & 0xF);
                        v.vy = (func_80042DA8() & 0x1F) - 0x96;
                        v.vz = (func_80042DA8() & 0xF) + 0x14;
                        func_8003C21C((s32)&D_80151A44[p[3] * 0xB9C], (s32)&m);
                        func_8003B2CC(&m, &v, (BtlSVec *)&q[8]);
                        c = p[3];
                        q[0] = 0;
                        q[3] = c;
                        q[0xC] = D_80151A46[p[3]][0];
                        func_800D3F0C((V8 *)&q[4], 0x400, 0x800);
                    }
                }
            } else {
                p[0] = -1;
            }
        }
        p[1]++;
    }
}

void func_800D7A88(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    BtlE7A88 *p = (BtlE7A88 *)D_801621F0[func_800BC04C(&func_800D7888)];
    p->x4 = arg0;
    p->x6 = arg1;
    p->x1C = arg2;
    p->x1A = arg3;
    p->x8 = arg4;
    p->xA = arg5;
}

void func_800D7B1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800D7A88(arg0, arg1, D_801518FC[arg1].buf + D_801518FC[arg1].x19 * 0x34, D_801518FC[arg1].x2, arg2, arg3);
}

void func_800D7BA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800D7A88(arg0, arg1, D_801518FC[arg1].buf + D_801518FC[arg1].x1A * 0x34, D_801518FC[arg1].x4, arg2, arg3);
}

void func_800D7C2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p;

    p = D_80151A58[arg1];
    func_800D7A88(arg0, arg1, p + D_801518FC[arg1].x19 * 0x34, D_801518FC[arg1].x2, arg2, arg3);
    func_800D7A88(arg0, arg1, p + D_801518FC[arg1].x1A * 0x34, D_801518FC[arg1].x4, arg2, arg3);
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b2", func_800D7D3C);

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b2", func_800D8304);

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b2", func_800D83A4);

void func_800D8468(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 8) = (u16) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(arg1, u16 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
}

void func_800D84F8(MgMat *arg0, s32 arg1, MgMat *arg2) {
    func_8003BF8C(arg2, arg0);
    gte_SetRotMatrix(arg0);
    gte_ldv0(arg1);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stlvnl(arg0->t);
    arg0->t[0] = -arg0->t[0];
    arg0->t[1] = -arg0->t[1];
    arg0->t[2] = -arg0->t[2];
}

void func_800D85B0(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    MgVec sp10;
    MgVec sp20;
    MgVec sp30;
    MgVec sp40;
    s32 t;

    sp10.vx = ((MgSVec *)arg2)->vx - ((MgSVec *)arg1)->vx;
    sp10.vy = ((MgSVec *)arg2)->vy - ((MgSVec *)arg1)->vy;
    sp10.vz = ((MgSVec *)arg2)->vz - ((MgSVec *)arg1)->vz;
    func_8003A08C(&sp10, &sp40);
    if (sp40.vz == ((MgVec *)arg3)->vz) {
        sp40.vz++;
    }
    gte_SetRotDiag(&sp40);
    gte_ldlvl3_m(arg3);
    gte_op1();
    gte_stlvnl(&sp10);
    func_8003A08C(&sp10, &sp20);
    gte_SetRotDiag(&sp40);
    gte_ldlvl3_m(&sp20);
    gte_op1();
    gte_stlvnl(&sp10);
    func_8003A08C(&sp10, &sp30);
    t = sp20.vx;
    ((MgMat *)arg0)->m[0][0] = t;
    t = sp20.vy;
    ((MgMat *)arg0)->m[0][1] = t;
    t = sp20.vz;
    ((MgMat *)arg0)->m[0][2] = t;
    t = sp30.vx;
    ((MgMat *)arg0)->m[1][0] = t;
    t = sp30.vy;
    ((MgMat *)arg0)->m[1][1] = t;
    t = sp30.vz;
    ((MgMat *)arg0)->m[1][2] = t;
    t = sp40.vx;
    ((MgMat *)arg0)->m[2][0] = t;
    t = sp40.vy;
    ((MgMat *)arg0)->m[2][1] = t;
    t = sp40.vz;
    ((MgMat *)arg0)->m[2][2] = t;
    gte_SetRotMatrix(arg0);
    gte_ldv0(arg1);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stlvnl(((MgMat *)arg0)->t);
    ((MgMat *)arg0)->t[0] = -((MgMat *)arg0)->t[0];
    ((MgMat *)arg0)->t[1] = -((MgMat *)arg0)->t[1];
    ((MgMat *)arg0)->t[2] = -((MgMat *)arg0)->t[2];
}

void func_800D87EC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    MgVec sp10;
    MgVec sp20;
    MgVec sp30;
    MgVec sp40;
    s32 t;

    sp10.vx = ((MgSVec *)arg2)->vx - ((MgSVec *)arg1)->vx;
    sp10.vy = ((MgSVec *)arg2)->vy - ((MgSVec *)arg1)->vy;
    sp10.vz = ((MgSVec *)arg2)->vz - ((MgSVec *)arg1)->vz;
    func_8003A08C(&sp10, &sp40);
    if (sp40.vz == ((MgVec *)arg3)->vz) {
        sp40.vz++;
    }
    gte_SetRotDiag(&sp40);
    gte_ldlvl3_m(arg3);
    gte_op1();
    gte_stlvnl(&sp10);
    func_8003A08C(&sp10, &sp20);
    gte_SetRotDiag(&sp40);
    gte_ldlvl3_m(&sp20);
    gte_op1();
    gte_stlvnl(&sp10);
    func_8003A08C(&sp10, &sp30);
    t = sp20.vx;
    ((MgMat *)arg0)->m[0][0] = t;
    t = sp20.vy;
    ((MgMat *)arg0)->m[0][1] = t;
    t = sp20.vz;
    ((MgMat *)arg0)->m[0][2] = t;
    t = sp30.vx;
    ((MgMat *)arg0)->m[1][0] = t;
    t = sp30.vy;
    ((MgMat *)arg0)->m[1][1] = t;
    t = sp30.vz;
    ((MgMat *)arg0)->m[1][2] = t;
    t = sp40.vx;
    ((MgMat *)arg0)->m[2][0] = t;
    t = sp40.vy;
    ((MgMat *)arg0)->m[2][1] = t;
    t = sp40.vz;
    ((MgMat *)arg0)->m[2][2] = t;
    gte_SetRotMatrix(arg0);
    gte_ldv0(arg1);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stlvnl(((MgMat *)arg0)->t);
}

void func_800D8A04(void) {
}

s32 func_800D8A0C(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (var_v0 < 0) {
        var_v0 = -var_v0;
    }
    return var_v0;
}

void func_800D8A24(void) {
}

void func_800D8A2C(void) {
    D_800F199C = 0;
}

void func_800D8A3C(s32 arg0) {
    D_800F9780[D_800F199C++] = arg0;
}

void func_800D8A70(void) {
}

void func_800D8A78(s8 arg0) {
    D_800F19A4 = arg0;
}

s32 func_800D8A88(void) {
    s32 p;
    s32 r;

    func_80043DD8(0);
    r = func_8003CEDC((u8) D_800F19A4);
    p = (s32) D_800FAFF4[0];
    if (D_801517C0 == p) {
        p = (s32) D_800FAFF4[1];
    }
    D_801517C0 = p;
    D_800F8368 ^= 1;
    return r;
}

void func_800D8AF0(s16 arg0) {
    s32 temp_a0;

    D_8009A000 = arg0;
    temp_a0 = arg0 & 0xFFFF;
    D_8009A004 = temp_a0;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_800D8B2C(void) {
    if (D_80062D99 != 0) {
        func_800D8AF0(0x98);
    }
    D_80062D99 = 0;
}

void func_800D8B60(void) {
    s32 m;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FF098 + m))->w = (u32)(D_800F8368 == 0 ? D_80103158 : D_800FF064) & 0xFFFFFF;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FF068 + m))->w = (u32)(D_800F8368 == 0 ? D_80103160 : D_800FF06C) & 0xFFFFFF;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FF070 + m))->w = (u32)(D_800F8368 == 0 ? D_80103154 : D_800FF060) & 0xFFFFFF;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FB064 + m))->w = (u32)(D_800F8368 == 0 ? D_80103188 : D_800FF094) & 0xFFFFFF;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FF074 + m))->w = (u32)(D_800F8368 == 0 ? D_801031CC : D_800FF0D8) & 0xFFFFFF;

    m = -(D_800F8368 == 0) & 0x40F4;
    ((BtlBuf4 *)(D_800FF0DC + m))->w = (u32)(D_800F8368 == 0 ? D_801031D4 : D_800FF0E0) & 0xFFFFFF;
}

s32 func_800D8D78(void) {
    struct BtlUnk1517C0 {
        u8 b_pad0[0x19];
        u8 b_b19;
        u8 b_b1A;
        u8 b_b1B;
    };
    struct BtlUnk512C {
        u8 b_unk0;
        u8 b_unk1;
        u8 b_unk2;
        u8 b_unk3;
        s8 b_unk4;
        s8 b_unk5;
        s8 b_unk6;
        u8 b_unk7;
        s16 b_unk8;
        s16 b_unkA;
        s16 b_unkC;
        s16 b_unkE;
    };
    s32 pad[4];
    u8 *var_a0;
    u32 temp_v0;
    u32 temp_v0_3;

    D_80062FDC = 0;
    if (D_800F1990 != D_800F8368) {
        D_80062FDC = 1;
        func_800444AC((void *)(D_801517C0 + 0x5C));
        func_800443B0((void *)D_801517C0);
        if (D_801620A0 == 0) {
            func_80043F6C((Rect16 *)D_801517C0, ((struct BtlUnk1517C0 *)D_801517C0)->b_b19, ((struct BtlUnk1517C0 *)D_801517C0)->b_b1A, ((struct BtlUnk1517C0 *)D_801517C0)->b_b1B);
        }
        func_800D8B60();
        var_a0 = D_800FF0D4;
        if (D_800F8368 == 0) {
            var_a0 += 0x40F4;
        }
        func_8004433C(var_a0);
        D_800F198C = D_80163762;
        func_800D9F80();
        D_800F199C = 0;
    }
    D_800F1994 ^= 1;
    func_800DBF54();
    func_8004418C((s32)D_800F508C[D_800F1994], 2);
    func_8004418C((s32)D_800F4E8C[D_800F1994], 0x40);
    temp_v0 = func_800484A8();
    if (temp_v0 != -1U) {
        func_800DBEC8((s32)D_800F508C[D_800F1994]);
        while (func_80048540(1) != 0);
        func_800485A0(D_800F508C[D_800F1994], temp_v0);
    }
    {
        struct BtlUnk512C *p;
        u8 (*ot)[0x100];
        gte_reg_v1(c3);
        gte_reg_a2(base);
        gte_reg_a0(h);
        c3 = 3;
        gte_copyn(c3, c3);
        base = (s32)D_800F512C;
        gte_copyn(base, base);
        {
            gte_reg_v0(i0);
            i0 = D_800F1994;
            gte_copyn(i0, i0);
            h = 0x4A;
            gte_copyn(h, h);
            i0 <<= 4;
            D_800F512F[i0] = c3;
        }
        D_800F5133[D_800F1994 * 0x10] = 0x60;
        {
            gte_reg_v0(p0);
            c3 = 0x140;
            p0 = (D_800F1994 << 4) + base;
            gte_copyn(p0, p0);
            p = (struct BtlUnk512C *)p0;
            p->b_unkC = c3;
            p->b_unk4 = 0;
            c3 = D_800F1994;
            gte_hide(c3);
            ot = D_800F4E8C;
            gte_copyn(ot, ot);
            gte_use10(ot);
            p->b_unk8 = 0;
            p->b_unkA = 0;
            p->b_unkE = h;
            gte_barrier();
            c3 = (c3 << 4) + base;
            ((struct BtlUnk512C *)c3)->b_unk5 = 0;
        }
        ((struct BtlUnk512C *)((D_800F1994 << 4) + base))->b_unk6 = 0;
        {
            gte_reg_a1(i1);
            gte_reg_a0(a0p);
            i1 = D_800F1994;
            a0p = i1 << 8;
            gte_copyn(a0p, a0p);
            a0p += (s32)ot;
            gte_copyn(a0p, a0p);
            func_80046794((s32 *)a0p, (void *)((i1 << 4) + base));
        }
        {
            gte_reg_a2(y);
            BtlWinR *w;
            y = 0xA6;
            gte_copyn(y, y);
            w = &D_800F57D8;
            if (D_800F8368 == 0) {
                gte_barrier();
                y = 0x196;
            }
            ((M2C_UNK (*)(BtlWinR *, s32, s32, s32, s32))func_80043814)(w, 0, y, 0x140, 0x4A);
            D_800F57F0 = 0;
            D_800F57EF = 1;
            func_80044AC0(&D_800F50AC, w);
        }
        {
            gte_reg_a0(a0p);
            a0p = D_800F1994 << 8;
            gte_copyn(a0p, a0p);
            func_80046794((s32 *)(a0p + (s32)ot), &D_800F50AC);
        }
        {
            gte_reg_v0(ot4);
            gte_reg_a0(idx8);
            idx8 = D_800F1994;
            gte_copyn(idx8, idx8);
            ot4 = (s32)ot + 4;
            gte_copyn(ot4, ot4);
            idx8 <<= 8;
            gte_copyn(idx8, idx8);
            func_800DDE90((u8 *)(idx8 + ot4));
        }
    }
    temp_v0_3 = func_800484A8();
    if (temp_v0_3 != -1U) {
        while (func_80048540(1) != 0);
        func_800485A0(D_800F4E8C[D_800F1994], temp_v0_3);
    }
    func_8001CB48();
    if (D_800F1990 != D_800F8368) {
        D_800F1990 = D_800F8368;
        func_8001C980();
        D_80062D98 = D_80062D99;
    }
    if (D_80062D99 == 0) {
        func_800E0E34();
    }
    if ((D_80062D7C & 0x800) && (D_80163C7C == 4)) {
        D_80062D99 ^= 1;
        func_800D8AF0((D_80062D99 != 0) ? 0x99 : 0x98);
    }
    if (D_80062D99 == 0) {
        func_800A38FC();
    }
    D_800F1998 += 1;
    gte_barrier();
    return D_800F1998;
}

s32 func_800D91DC(s32 arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    s32 t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    func_8001CB48();
    func_8001C980();
    func_80039EDC();
    func_8003B6BC(arg0 / 2, arg1 / 2);
    func_8003B6DC(arg2);
    ((M2C_UNK (*)(void *, s32, s32, s32, s32))func_80043814)(D_800FAFF4, 0, 0, 0x140, 0x1D8);
    D_800FB00C = 1;
    D_800FB00B = 1;
    func_800443B0(D_800FAFF4);
    func_8003CEDC(0);
    t = arg1 - 0x4A;
    ((M2C_UNK (*)(void *, s32, s32, s32, s32))func_80043814)(D_800FAFF4, 0, 0, arg0, t);
    ((M2C_UNK (*)(void *, s32, s32, s32, s32))func_80043814)(D_800FAFF4[0] + 0x40F4, 0, 0xF0, arg0, t);
    func_800438D4(&D_800FAFF4[0][0x5C], 0, 0xF0, arg0, arg1);
    func_800438D4(D_800FAFF4[0] + 0x4150, 0, 0, arg0, arg1);
    a = *(u16 *)&D_800FAFF4[0][2] + 8;
    *(u16 *)&D_800FAFF4[0][2] = a;
    b = D_800FAFFA - 8;
    D_800FAFFA = b;
    D_800FF100 = 0;
    D_800FB00C = 0;
    D_800FF0FF = 0;
    D_800FB00B = 0;
    D_800FF0FE = 1;
    D_800FB00A = 1;
    D_800FB00D = arg3;
    D_800FF101 = arg3;
    D_800FB00E = arg4;
    D_800FB00F = arg5;
    D_800FF102 = arg4;
    D_800FF103 = arg5;
    c = D_800FF0EA + 8;
    D_800FF0EA = c;
    d = D_800FF0EE - 8;
    D_800FF0EE = d;
}

void func_800D93DC(void) {
}
