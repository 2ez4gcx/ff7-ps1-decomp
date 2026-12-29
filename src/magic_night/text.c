#include "common.h"
#include "magic_night/decls.h"

void func_801B0054(void) {
    func_801B2528();
}

s32 func_801B0074(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B0150(s32 ang, MgMat *m, MgVec *v) {
    s32 s;
    s32 c;
    s32 x;
    s32 y;
    s32 z;
    s32 xx;
    s32 yy;
    s32 zz;
    s32 omc;

    s = func_80039A74(ang);
    c = func_80039B40(ang);
    x = v->vx;
    y = v->vy;
    z = v->vz;
    omc = 0x1000 - c;
    xx = (x * x) >> 12;
    yy = (y * y) >> 12;
    zz = (z * z) >> 12;
    m->m[0][0] = xx + (((0x1000 - xx) * c) >> 12);
    m->m[0][1] = ((((x * y) >> 12) * omc) >> 12) - ((z * s) >> 12);
    m->m[0][2] = ((((x * z) >> 12) * omc) >> 12) + ((y * s) >> 12);
    m->m[1][0] = ((((x * y) >> 12) * omc) >> 12) + ((z * s) >> 12);
    m->m[1][1] = yy + (((0x1000 - yy) * c) >> 12);
    m->m[1][2] = ((((y * z) >> 12) * omc) >> 12) - ((x * s) >> 12);
    m->m[2][0] = ((((x * z) >> 12) * omc) >> 12) - ((y * s) >> 12);
    m->m[2][1] = ((((y * z) >> 12) * omc) >> 12) + ((x * s) >> 12);
    m->m[2][2] = zz + (((0x1000 - zz) * c) >> 12);
}

void func_801B02CC(MgSVec *p, MgSVec *o, MgVec *n) {
    MgVec d;
    s32 dot;

    d.vx = p->vx - o->vx;
    d.vy = p->vy - o->vy;
    d.vz = p->vz - o->vz;
    dot = (n->vx * d.vx + n->vy * d.vy + n->vz * d.vz) >> 12;
    p->vx -= (dot * n->vx) >> 12;
    p->vy -= (dot * n->vy) >> 12;
    p->vz -= (dot * n->vz) >> 12;
}

s16 func_801B03A8(MgSVec *p, MgSVec *q, MgVec *n) {
    MgVec up;
    s32 a;
    s32 b;

    up.vx = 0;
    up.vy = -0x1000;
    up.vz = 0;
    a = p->vx * n->vx + p->vy * n->vy + p->vz * n->vz;
    b = q->vx * n->vx + q->vy * n->vy + q->vz * n->vz;
    return (b - a) / ((n->vx * up.vx + n->vy * up.vy + n->vz * up.vz) >> 12);
}

NtG3Ent *func_801B048C(NtScr2Work *arg0, u8 *arg1, s32 *arg2) {
    NtG3Ent *e;
    s32 n;
    s32 i;
    s32 j;
    s32 half;
    s32 rem;
    s32 c1;
    u8 prev;
    s32 off2;
    s32 off1;
    s32 sx;
    s32 sy;
    s32 sz;
    MgSVec *v;
    s32 tmp;

    arg0->v9C.vx = 0;
    arg0->v9C.vy = 0;
    arg0->v9C.vz = -0x1000;
    n = arg2[0];
    e = (NtG3Ent *)(arg2 + 1);
    off2 = 0;
    off1 = 0;
    for (i = 0; i < n; i++, e++) {
        v = (MgSVec *)(arg1 + e->idx[0]);
        sx = v->vx;
        sy = v->vy;
        sz = v->vz;
        v = (MgSVec *)(arg1 + e->idx[1]);
        sx += v->vx;
        sy += v->vy;
        sz += v->vz;
        v = (MgSVec *)(arg1 + e->idx[2]);
        sx += v->vx;
        sy += v->vy;
        sz += v->vz;
        v = (MgSVec *)(arg1 + e->idx[3]);
        sx += v->vx;
        sy += v->vy;
        sz += v->vz;
        e->b10 = 0;
        e->bE = 0;
        e->bC = 0;
        e->b8 = 0;
        sx /= 4;
        sy /= 4;
        sz /= 4;
        arg0->vAC.vx = sx;
        arg0->vAC.vy = 0;
        arg0->vAC.vz = sz;
        func_8003A08C(&arg0->vAC, &arg0->vAC);
        half = func_801B0074(&arg0->v9C, &arg0->vAC, &arg0->vBC);
        if (arg0->vBC.vy > 0) {
            half = 0x1000 - half;
        }
        gte_clob_a0();
        gte_clob_a1();
        gte_clob_a2();
        gte_use10(half);
        if (sy < -0x22B) {
            D_801DC734[off1].ang = half;
            D_801DC734[off1].idx = i;
            D_801DC734[off1].flag = 1;
            off1++;
        } else {
            D_801DC794[off2].ang = half;
            D_801DC794[off2].idx = i;
            D_801DC794[off2].flag = 0;
            off2++;
        }
    }

    half = n / 2;
    for (i = 0; i < half - 1; i++) {
        j = i + 1;
        gte_clob_a0();
        gte_clob_a1();
        gte_clob_a2();
        for (; j < half; j++) {
            if (D_801DC734[i].ang > D_801DC734[j].ang) {
                tmp = *(s32 *)&D_801DC734[i];
                *(s32 *)&D_801DC734[i] = *(s32 *)&D_801DC734[j];
                *(s32 *)&D_801DC734[j] = tmp;
            }
            if (D_801DC794[i].ang > D_801DC794[j].ang) {
                tmp = *(s32 *)&D_801DC794[i];
                *(s32 *)&D_801DC794[i] = *(s32 *)&D_801DC794[j];
                *(s32 *)&D_801DC794[j] = tmp;
            }
        }
        gte_use(j);
    }

    c1 = 0xFF;
    gte_clob_a2();
    rem = 0x100 % half;
    e = (NtG3Ent *)(arg2 + 1);
    for (i = 0; i < half; i++) {
        s32 next_c;
        sx = D_801DC734[i].idx;
        sy = D_801DC794[i].idx;
        if (i < half - rem) {
            next_c = c1 - 0x100 / half;
        } else {
            s32 d = c1 - 0x100 / half;
            next_c = d - 1;
            gte_clob_v0();
            if (next_c < 0) {
                next_c = 0;
            }
        }
        prev = c1;
        c1 = next_c;
        {
            u8 c2;
            e[sx].bE = c2 = c1;
            e[sx].b8 = c2;
            e[sx].b10 = prev;
            e[sx].bC = prev;
            e[sx].bD = 0xC0;
            e[sx].b9 = 0xC0;
            e[sx].b11 = 0x80;
            e[sx].bF = 0x80;

            e[sy].bE = prev;
            e[sy].b8 = prev;
            e[sy].b10 = c2;
            e[sy].bC = c2;
            e[sy].bD = 0xC0;
            e[sy].b9 = 0xC0;
            e[sy].b11 = 0xFF;
            e[sy].bF = 0xFF;
        }
    }

    return e;
}

s32 func_801B0948(NtScr2 *arg0) {
    u8 *p;
    s32 off;
    s32 *q;
    u8 *sp_addr;

    p = arg0->f0;
    off = *(s32 *)p;
    p += 4;
    q = (s32 *)(p + off);
    sp_addr = (u8 *)0x1F8003FC;
    arg0->f10 = (u32)(*q) & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    func_801B048C(arg0, p, q + 1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return arg0->fC;
}

NtG4Ent *func_801B09B8(NtColCtx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 n;
    s32 i;
    s32 sh;
    NtG4Ent *e;
    NtPolyG4 *p;
    s32 t;

    e = (NtG4Ent *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (; i < n; i++, e++) {
        *(MgB8 *)&arg0->v64 = *(MgB8 *)(arg1 + e->idx[0]);
        *(MgB8 *)&arg0->v6C = *(MgB8 *)(arg1 + e->idx[1]);
        *(MgB8 *)&arg0->v74 = *(MgB8 *)(arg1 + e->idx[2]);
        *(MgB8 *)&arg0->v7C = *(MgB8 *)(arg1 + e->idx[3]);
        gte_ldv3(&arg0->v64, &arg0->v6C, &arg0->v74);
        gte_rtpt();
        gte_nclip();
        gte_stopz(&arg0->area);
        if (arg0->area != 0) {
            gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
            gte_ldv0c(&arg0->v7C);
            gte_rtps();
            gte_stsxy(&p->xy3);
            gte_avsz4();
            gte_stotz(&arg0->otz);
            if (e->k0 != 0) {
                t = 0x1000 - (e->k0 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->wDC);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wD4);
                func_8003B69C(arg0->bE0, arg0->bE1, arg0->bE2);
                gte_ldrgb(&arg0->wD4);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c0);
            } else {
                p->c0 = 0;
            }
            if (e->k1 != 0) {
                t = 0x1000 - (e->k1 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->wDC);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wD4);
                func_8003B69C(arg0->bE0, arg0->bE1, arg0->bE2);
                gte_ldrgb(&arg0->wD4);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c1);
            } else {
                p->c1 = 0;
            }
            if (e->k2 != 0) {
                t = 0x1000 - (e->k2 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->wDC);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wD4);
                func_8003B69C(arg0->bE0, arg0->bE1, arg0->bE2);
                gte_ldrgb(&arg0->wD4);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c2);
            } else {
                p->c2 = 0;
            }
            if (e->k3 != 0) {
                t = 0x1000 - (e->k3 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->wDC);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wD4);
                func_8003B69C(arg0->bE0, arg0->bE1, arg0->bE2);
                gte_ldrgb(&arg0->wD4);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c3);
            } else {
                p->c3 = 0;
            }
            p->tag.len = 8;
            ((u8 *)p)[7] = 0x3A;
            p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
            (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
            p++;
        }
    }
    arg0->prim = p;
    return e;
}

s32 func_801B0E58(NtScr2 *arg0, s32 arg1) {
    u8 *p;
    s32 off;
    s32 *q;
    u8 *sp_addr;

    p = arg0->f0;
    off = *(s32 *)p;
    p += 4;
    q = (s32 *)(p + off);
    sp_addr = (u8 *)0x1F8003FC;
    arg0->f10 = (u32)(*q) & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    func_801B09B8(arg0, p, q + 3, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return arg0->fC;
}

void func_801B0ECC(MgRing *r, s32 v) {
    s32 head;
    s32 tail;
    s32 count;
    s32 size;
    s32 last;

    tail = r->tail;
    last = r->head;
    count = r->count;
    r->prev = r->last;
    size = r->size;
    r->last = last;
    head = last;
    r->buf[head] = v;
    head++;
    count++;
    if (head >= size) {
        head = 0;
    }
    if (count >= size) {
        count = size;
    }
    if (head == tail) {
        tail++;
        count--;
        if (tail >= size) {
            tail = 0;
        }
    }
    r->head = head;
    r->tail = tail;
    r->count = count;
    r->size = size;
}

void func_801B0F4C(void)
{
  MgTask *p;
  NtFx *fx;
  MgSVec *pts;
  MgSVec rot;
  MgSVec vec;
  MgMat m;
  MgMat m2;
  MgVec scale;
  MgVec v1;
  MgVec v2;
  MgSVec *a;
  MgSVec *b;
  MgScratch *s;
  s32 s0;
  s32 k;
  s32 v;
  s32 res;
  u8 *p_col;
  s16 *p_idx;
  p = &D_80162978[D_8015169C];
  fx = &D_801DBEF4[p->unk1C];
  pts = D_801DC234[p->unk1C];
  if (p->unk1E < p->unkA)
  {
    if (D_80062D98 == 0)
    {
      p->unk1E++;
    }
    return;
  }
  rot.vx = 0;
  rot.vy = p->unkC;
  rot.vz = 0;
  func_8003BF8C(&rot, &m);
  vec.vx = 0;
  vec.vy = 0;
  vec.vz = -p->unk10;
  func_8003B2CC(&m, &vec, &vec);
  vec.vx += p->unk4;
  vec.vy += p->unk6;
  vec.vz += p->unk8;
  if (D_80062D98 == 0)
  {
    pts[fx->w[0]] = vec;
    func_801B0ECC((MgRing *) fx, (s32) (&pts[fx->w[0]]));
  }
  if (p->unk2 == 0)
  {
    if (D_80062D98 == 0)
    {
      p->unk2++;
      p->unkC += p->unkE;
    }
    return;
  }
  a = (MgSVec *)(fx->w[4] * 8 + (s32)pts);
  b = (MgSVec *)((v = fx->w[5]) * 8 + (s32)pts);
  v1.vx = a->vx - b->vx;
  v1.vy = 0;
  v1.vz = a->vz - b->vz;
  func_8003A08C(&v1, &v1);
  func_801B0150(func_801B0074(&D_801C3EB8, &v1, &v2), &m, &v2);
  v2.vx = a->vx - b->vx;
  v2.vy = a->vy - b->vy;
  v2.vz = a->vz - b->vz;
  func_8003A08C(&v2, &v2);
  func_801B0150(func_801B0074(&v1, &v2, &v2), &m2, &v2);
  func_8003B16C(&m2, &m);
  m.t[0] = a->vx;
  m.t[1] = a->vy;
  m.t[2] = a->vz;
  scale.vx = (scale.vy = (scale.vz = p->unk18));
  func_8003B35C(&m, &scale);
  func_8003A63C(&D_800FA63C, &m, &m);
  func_8003B48C(&m);
  func_8003B51C(&m);
  s = (MgScratch *) 0x1F800000;
  s->unk0 = &D_801C291C;
  ((MgScratch *) 0x1F800000)->unk4 = 0x88;
  ((MgScratch *) 0x1F800000)->unk8 = 0;
  ((MgScratch *) 0x1F800000)->unkA = 0;
  ((MgScratch *) 0x1F800000)->unkC = 0;
  ((MgScratch *) 0x1F800000)->unkE = 0;
  if (p->unk2 < 4)
  {
    ((MgScratch *) 0x1F800000)->unkA = 0x1000 - (p->unk2 * 512);
    s0 = p->unk2 * 14;
  }
  else if (p->unk2 >= 0x14)
  {
    k = p->unk2 - 0x14;
    ((MgScratch *) 0x1F800000)->unkA = k << 9;
    s0 = 0x70 - (k * 14);
  }
  else
  {
    ((MgScratch *) 0x1F800000)->unkA = 0;
    s0 = 0x70;
  }
  func_8003B69C(0, 0, 0);
  res = func_800D29D4(s, D_801517C0 + 0x70, 0xC, D_801DBEE0);
  D_801C3ECE = s0;
  D_801C3ECD = s0;
  p_col = &D_801C3ECC;
  gte_copyn(p_col, p_col);
  *p_col = s0;
  D_801DBEE0 = res;
  k = fx->w[1];
  v = 0x1C20;
  gte_copyn(fx, fx);
  for (s0 = 0; s0 < fx->w[2]; s0++)
  {
    p_idx = (s16 *) (p_col + 4);
    gte_copyn(p_idx, p_idx);
    if (k >= 8)
    {
      k = 0;
    }
    *p_idx = s0 * 2;
    func_800D4368((void *) fx->w[k + 6], (s16) v, -(v >> 4));
    k++;
    D_801DBEE0 = func_800D4D90(((u8 *) p_idx) - 8, D_801517C0 + 0x70, 0xC, D_801DBEE0);
  }

  if (p->unk2 >= 0x1C)
  {
    p->unk0 = -1;
  }
  if (D_80062D98 == 0)
  {
    p->unkC += p->unkE;
    p->unkE += p->unkE >> 6;
    p->unk6 += p->unk1A;
    if (p->unk2 < 0xC)
    {
      p->unk1A += p->unk1A >> 4;
    }
    else
    {
      p->unk1A += p->unk1A / 12;
    }
    p->unk2++;
  }
}

void func_801B14C8(void) {
    MgSVec rot;
    MgMat m;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    NtScr *s;
    s16 k;
    s32 v;

    rot.vx = 0;
    p = &D_80162978[D_8015169C];
    rot.vy = p->unkC;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    rot.vx = p->unk10;
    rot.vy = 0;
    rot.vz = p->unk14;
    func_8003BF8C(&rot, &m2);
    func_8003B16C(&m2, &m);
    scale.vx = scale.vy = scale.vz = p->unk18;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    s = (NtScr *)0x1F800000;
    s->unk0 = &D_801C3964;
    ((NtScr *)0x1F800000)->unk8 = 0xC;
    ((NtScr *)0x1F800000)->unk4 = D_801517C0 + 0x70;
    ((NtScr *)0x1F800000)->unkC = D_801DBEE0;
    k = p->unk1C / 3;
    if (p->unk2 < k) {
        ((NtScr *)0x1F800000)->unkDC = 0x80;
        ((NtScr *)0x1F800000)->unkDD = 8;
        ((NtScr *)0x1F800000)->unkDE = 0x10;
        ((NtScr *)0x1F800000)->unkE0 = 0x60;
        ((NtScr *)0x1F800000)->unkE1 = 8;
        ((NtScr *)0x1F800000)->unkE2 = 0x80;
        v = (0x1000 / k) * p->unk2;
    } else if (p->unk2 < k * 2) {
        ((NtScr *)0x1F800000)->unkDC = 0x60;
        ((NtScr *)0x1F800000)->unkDD = 8;
        ((NtScr *)0x1F800000)->unkDE = 0x80;
        ((NtScr *)0x1F800000)->unkE0 = 0x10;
        ((NtScr *)0x1F800000)->unkE1 = 8;
        ((NtScr *)0x1F800000)->unkE2 = 0x80;
        v = (0x1000 / k) * (p->unk2 - k);
    } else if (p->unk2 < 9) {
        ((NtScr *)0x1F800000)->unkDC = 0x10;
        ((NtScr *)0x1F800000)->unkDD = 8;
        ((NtScr *)0x1F800000)->unkDE = 0x80;
        ((NtScr *)0x1F800000)->unkE0 = 0x10;
        ((NtScr *)0x1F800000)->unkE1 = 8;
        ((NtScr *)0x1F800000)->unkE2 = 0x80;
        v = 0;
    } else {
        ((NtScr *)0x1F800000)->unkDC = 0x10;
        ((NtScr *)0x1F800000)->unkDD = 8;
        ((NtScr *)0x1F800000)->unkDE = 0x80;
        ((NtScr *)0x1F800000)->unkE0 = 0;
        ((NtScr *)0x1F800000)->unkE1 = 0;
        ((NtScr *)0x1F800000)->unkE2 = 0;
        v = (p->unk2 - 9) << 9;
    }
    D_801DBEE0 = func_801B0E58(s, v);
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk18 += p->unk1A;
        p->unk2++;
        p->unk1A += p->unk1A >> 4;
    }
}

void func_801B1860(void) {
    MgTask *p;
    u16 *frame;
    s16 v;

    p = &D_80162978[D_8015169C];
    frame = &D_801C3EDC;
    *frame = p->unk2 | 0x8000;
    D_801C3EDE.v = p->unk1A;
    v = p->unk18;
    func_800D4368(&p->unk4, v, -(v >> 4));
    D_801DBEE0 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801DBEE0);
    if (p->unk2 >= 8) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B1940(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;
    s32 c;

    rot.vx = 0;
    p = &D_80162978[D_8015169C];
    rot.vy = p->unkC;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    scale.vx = scale.vz = p->unk10;
    scale.vy = p->unk14;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801C3350;
    ((MgScratch *)0x1F800000)->unk4 = 0x28;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = c = 0x80;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= 0x18) {
        ((MgScratch *)0x1F800000)->unkA = c - (p->unk2 - 0x18) * 10;
    }
    D_801DBEE0 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801DBEE0);
    if (p->unk2 >= 0x24) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE >> 6;
        p->unk10 += p->unk12;
        if (p->unk2 < 0x16) {
            p->unk14 += p->unk16;
        }
        if (p->unk2 == 0) {
            func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x21B);
        }
        p->unk2++;
    }
}

void func_801B1B54(void) {
    MgTask *p;
    MgTask *q;
    u16 t;
    s32 i;
    s32 b;
    s32 a;
    s32 c;
    s32 r;
    s32 r2;
    s16 v;
    s16 w;
    s32 s0;
    NtFx *d;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        t = p->unk2;
        if ((t >= 13) && (t < 21)) {
            if (((s16) t) == 13) {
                func_800D5138(1);
            }
            if (p->unk2 == 15) {
                func_800D51D4(2);
            }
        }
        if (p->unk2 == 21) {
            q = &D_80162978[func_800BBEAC(&func_801B1940)];
            *((MgB8 *) (((u8 *) q) + 4)) = *((MgB8 *) (((u8 *) p) + 4));
            q->unk6 = 0;
            q->unkC = 0;
            q->unkE = 0x120;
            v = (p->unk18 << 12) / 655;
            q->unk10 = v;
            q->unk14 = 0;
            q->unk12 = (v >> 1) / 22;
            w = q->unk10 / 3;
            q->unk16 = w / 11;
        }
        if ((((u16) p->unk2) >= 36) && (((u16) p->unk2) < 57)) {
            v = p->unk18;
            w = v / 3;
            a = w * 2;
            if (a >= 0x4F3) {
                b = 0x4F2;
            } else {
                b = a;
            }
            b <<= 4;
            i = 0;
            c = w * 4;
            do {
                q = &D_80162978[func_800BBEAC(&func_801B1860)];
                i++;
                *((MgB8 *) (((u8 *) q) + 4)) = *((MgB8 *) (((u8 *) p) + 4));
                q->unk4 += (func_80042DA8() % c) - a;
                q->unk6 += (func_80042DA8() % c) - a;
                q->unk8 += (func_80042DA8() % c) - a;
                q->unk18 = (b * ((func_80042DA8() % 0x900) + 0x600)) >> 12;
                q->unk1A = (func_80042DA8() % 3) << 6;
            } while (i < 2);
        }
        t = p->unk2;
        if (((t >= 50) && (t < 65)) && (t & 1)) {
            q = &D_80162978[func_800BBEAC(&func_801B14C8)];
            *((MgB8 *) (((u8 *) q) + 4)) = *((MgB8 *) (((u8 *) p) + 4));
            q->unkC = func_80042DA8() % 0x1000;
            q->unkE = (func_80042DA8() % 170) + 0x80;
            if (q->unkC & 1) {
                q->unkE = -q->unkE;
            }
            q->unk10 = (func_80042DA8() % 0x400) - 0x200;
            q->unk14 = ((p->unk2 * 700) & 0xFFF) + (func_80042DA8() % 500);
            b = (p->unk18 << 12) / 1350;
            q->unk18 = (b * ((func_80042DA8() % 0x600) + 0xB00)) >> 12;
            q->unk1A = b >> 4;
            q->unk1C = (func_80042DA8() % 9) + 0x11;
        }
        if (p->unk2 == 60) {
            i = 0;
            a = p->unk18 + (p->unk18 >> 1);
            do {
                q = &D_80162978[func_800BBEAC(&func_801B0F4C)];
                *((MgB8 *) (((u8 *) q) + 4)) = *((MgB8 *) (((u8 *) p) + 4));
                q->unk6 = -0x6C;
                q->unkA = (func_80042DA8() % 8) + (b = i);
                q->unkC = func_80042DA8() % 0x1000;
                q->unkE = (func_80042DA8() % 120) + 0x46;
                if (q->unkC & 1) {
                    q->unkE = -q->unkE;
                }
                r = func_80042DA8();
                q->unk18 = 0x1851;
                q->unk10 = a + (r % 200);
                r2 = func_80042DA8();
                q->unk1C = b;
                q->unk1E = 0;
                q->unk1A = -((r2 % 50) + 0x1C);
                d = &D_801DBEF4[i];
                d->w[2] = 0;
                d->w[1] = 0;
                D_801DBF00[i].w[0] = 8;
                D_801DBEF4[i].w[0] = 0;
                D_801DBF04[i].w[0] = -1;
                i++;
            } while (i < 4);
        }
        if (p->unk2 == 50) {
            func_800D55F4(0x28, func_800D56A8(&p->unk4), 0x16A);
        } else
            if (p->unk2 == 60) {
            func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x17B);
        } else
            if (p->unk2 == 85) {
            func_800D55F4(0x29, func_800D56A8(&p->unk4), 0);
        }
        if (p->unk2 < 6) {
            D_800F5B72[0] = 0;
            D_800F5B71[0] = 0;
            D_800F5B70[0] = 0;
            s0 = p->unk2 * 341;
        } else
            if (p->unk2 < 0x4D) {
            s0 = 0x800;
        } else {
            s0 = 0x800 - ((p->unk2 - 0x4D) << 8);
        }
        if (p->unk2 == 0x41) {
            func_800D5774(D_801DBEEC);
        }
        if (p->unk2 >= 0x55) {
            s0 = 0;
            p->unk0 = -1;
        }
        D_800F5B74[0] = s0;
        p->unk2++;
    }
}

void func_801B2420(void) {
    MgTask *p;
    MgTask *base;
    s32 n;
    s32 t;

    D_80162978[D_8015169C].unk0 = -1;
    n = func_800BBEAC(&func_801B1B54);
    base = D_80162978;
    p = base + n;
    func_800D3994(D_801DBEEC, D_8015190F[D_801DBEEC][0], &p->unk4);
    t = D_801518F6[D_801DBEEC][0] + 0x1B0;
    if (t >= 0x76D) {
        t = 0x76C;
    }
    p->unk18 = t;
    *(void **)0x1F800000 = &D_801C3350;
    func_801B0948((void *)0x1F800000);
}

INCLUDE_RODATA("../asm/us/magic_night/nonmatchings/text", D_801B0000);

void func_801B2528(mask, arg1) {
    s32 i;
    s32 n;

    D_801DBEE4 = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B25F4, 0, 0, 0);
    D_801DBEE8 = mask;
    for (i = 0, n = 0; i < 10; i++) {
        if ((mask >> i) & 1) {
            n++;
            if (n == 1) {
                D_801DBEEC = i;
            }
        }
    }
    D_801DBEF0 = arg1;
    func_800BBEAC(&func_801B2420);
}
