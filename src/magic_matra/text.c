#include "common.h"
#include "magic_matra/decls.h"

void func_801B0070(void) {
    func_801B1F38();
}

s32 func_801B0090(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B016C(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B02E8(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B03C4(MgSVec *p, MgSVec *q, MgVec *n) {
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

void func_801B04A8(void) {
    MgTask *p;
    u16 *frame;
    s16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801B888C;
    *frame = p->unk2;
    t = p->unkC;
    func_800D4368(&p->unk4, t, -(t >> 3));
    D_801DC890 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801DC890);
    if (p->unk2 >= 0xB) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B0574(void)
{
  typedef struct 
  {
    s32 st;
    s32 step;
    s32 scale;
    s32 timer;
    s32 maxDist;
    s32 dist;
    s32 pad18;
    u8 pad1C[8];
    MgSVec pos;
    MgSVec dst;
    MgSVec rot;
    struct 
    {
      s32 vx;
      s32 vy;
      s32 vz;
    } dir;
    s32 spd;
    struct 
    {
      s32 vx;
      s32 vy;
      s32 vz;
    } vel;
    s32 spd2;
    struct 
    {
      s32 vx;
      s32 vy;
      s32 vz;
    } acc;
    s32 accel;
    s32 minDist;
    s32 head;
    s32 tail;
    MgSVec ring[6];
    u8 padA8[0x30];
  } MatraObj2;
  MgSVec sp10;
  MgSVec sp18;
  MgSVec sp20;
  MgSVec sp28;
  MgVec sp30;
  MgVec sp40;
  MgMat sp50;
  MgTask *t_s5;
  MgTask *q;
  MatraObj2 *t_s3;
  MtBeam *t_s4;
  s16 t_s6;
  s32 t_s1;
  s32 t_s0;
  s32 t_s2;
  s32 t_a3;
  s32 t_v0;
  s32 i;
  t_s5 = &D_80162978[D_8015169C];
  t_s4 = (MtBeam *) 0x1F800000;
  t_s3 = &((MatraObj2 *) D_801DC8BC)[t_s5->unk4];
  gte_use(t_s4);
  t_s6 = (u16) t_s5->unk2;
  if (D_80062D98 != 0)
  {
    t_v0 = 0x63;
  }
  else
  {
    t_v0 = *((u16 *) (&t_s3->st));
  }
  do { t_s1 = 0; } while (0);
  switch ((s16) t_v0)
  {
    case 0:
      t_s3->st = 1;
      t_s3->scale = D_801DC8AC + (D_801DC8AC >> 1);
      t_s3->step = (s16) (D_801DC8AC / 10);

    case 1:
      sp10.vx = (t_s3->step * t_s3->vel.vx) >> 12;
      sp10.vy = (t_s3->step * t_s3->vel.vy) >> 12;
      sp10.vz = (t_s3->step * t_s3->vel.vz) >> 12;
      t_s3->pos.vx += sp10.vx;
      t_s3->pos.vy += sp10.vy;
      t_s3->pos.vz += sp10.vz;
      t_a3 = (func_80039A74((t_s6 + 1) * 0xAA) * t_s3->scale) >> 12;
      sp20.vx = t_s3->pos.vx + ((t_a3 * (-t_s3->dir.vx)) >> 12);
      sp20.vy = t_s3->pos.vy + ((t_a3 * (-t_s3->dir.vy)) >> 12);
      sp20.vz = t_s3->pos.vz + ((t_a3 * (-t_s3->dir.vz)) >> 12);
      t_s1 = 1;
      if (t_s6 == 0xB)
    {
      t_s3->st = 2;
    }
      break;

    case 2:
      t_s3->st = 3;
      t_s3->step = 0x25B;
      t_s3->timer = (func_80042DA8() % 14) + 0x10;
      t_s3->maxDist = (func_80042DA8() % 12) + 0xC;
      t_s3->pad18 = 0;
      t_s3->acc.vx = t_s3->dst.vx - t_s3->pos.vx;
      t_s3->acc.vy = t_s3->dst.vy - t_s3->pos.vy;
      t_s3->acc.vz = t_s3->dst.vz - t_s3->pos.vz;
      t_s3->dist = ((s32 (*)(void *, void *)) func_8003A08C)(&t_s3->acc, &t_s3->acc);
      t_s2 = func_801B0090(&t_s3->dir, &t_s3->acc, &sp30);
      func_801B016C(t_s2, &sp50, &sp30);
      func_8003AB84(&sp50, &t_s3->vel, &t_s3->vel);
      t_s3->scale = (t_s2 << 1) + (t_s2 >> 1);
      t_v0 = (t_s3->spd2 = 0x1000 / ((func_80042DA8() % 8) + 0xA));
      t_s3->spd = t_v0;
      t_s3->accel = (func_80042DA8() % 8) + 6;

    case 3:
      sp10.vx = (t_s3->step * t_s3->acc.vx) >> 12;
      sp10.vy = (t_s3->step * t_s3->acc.vy) >> 12;
      sp10.vz = (t_s3->step * t_s3->acc.vz) >> 12;
      t_s3->pos.vx += sp10.vx;
      t_s3->pos.vy += sp10.vy;
      t_s3->pos.vz += sp10.vz;
      t_a3 = (func_80039A74(t_s3->spd) * t_s3->scale) >> 12;
      sp20.vx = t_s3->pos.vx + ((t_a3 * t_s3->vel.vx) >> 12);
      sp20.vy = t_s3->pos.vy + ((t_a3 * t_s3->vel.vy) >> 12);
      sp20.vz = t_s3->pos.vz + ((t_a3 * t_s3->vel.vz) >> 12);
      t_s1 = 1;
      t_s3->step += t_s3->timer;
      t_s3->scale += t_s3->maxDist;
      t_s3->spd += t_s3->spd2;
      t_s3->spd2 -= t_s3->accel;
      sp30.vx = t_s3->dst.vx - t_s3->pos.vx;
      sp30.vy = t_s3->dst.vy - t_s3->pos.vy;
      sp30.vz = t_s3->dst.vz - t_s3->pos.vz;
      t_s2 = ((s32 (*)(MgVec *, MgVec *)) func_8003A08C)(&sp30, &sp30);
      if ((t_s2 < t_s3->minDist) || (t_s3->dist < t_s2))
    {
      t_s3->st = 4;
      t_s3->rot = sp20;
    }
      t_s3->dist = t_s2;
      break;

    case 4:
      t_s3->st = 5;
      t_s3->step = t_s6;
      t_s0 = func_800BBEAC(func_801B04A8);
      q = &D_80162978[t_s0];
      if (t_s5->unk6 != 0)
    {
      func_800D55F4(0x29, func_800D56A8(&q->unk4), 0xFA);
    }
      *((MgSVec *) (&q->unk4)) = t_s3->rot;
      q->unkC = (t_s3->dst.pad << 12) / 300;

    case 5:
      t_a3 = t_s3->tail;
      t_s3->ring[t_a3].pad = 0;
      t_a3++;
      if (t_a3 >= 6)
    {
      t_a3 = 0;
    }
      if (t_a3 == t_s3->head)
    {
      t_s3->st = 6;
    }
      t_s3->tail = t_a3;
      break;

    case 6:
      t_s5->unk0 = -1;
      t_s3->st = -1;
      break;

  }

  if (t_s1 != 0)
  {
    t_s2 = t_s3->head;
    t_a3 = t_s3->tail;
    t_s3->ring[t_s2] = sp20;
    t_s3->ring[t_s2].pad = 1;
    t_s2++;
    if (t_s2 >= 6)
    {
      t_s2 = 0;
    }
    if (t_s2 == t_a3)
    {
      t_s3->ring[t_s2].pad = 0;
      t_a3 = t_s2 + 1;
      if (t_a3 >= 6)
      {
        t_a3 = 0;
      }
    }
    t_s3->head = t_s2;
    t_s3->tail = t_a3;
  }
  t_s0 = t_s3->tail;
  *((MgSVec *) (&t_s4->x38)) = t_s3->ring[t_s0];
  *((MgSVec *) (&t_s4->x30)) = *((MgSVec *) (&t_s4->x38));
  ((MtRing *) t_s4)->c0 = 0xC0C0C;
  ((MtRing *) t_s4)->rgb = 0xC0C0C;
  t_s4->x30 -= 0x64;
  t_s4->y30 -= 0x64;
  t_s4->z30 -= 0x64;
  func_801B107C(t_s4, 0xC, 0);
  t_s1 = 0;
  t_s2 = t_s0;
  while (1)
  {
    if (t_s2 >= 6)
    {
      t_s2 = 0;
    }
    t_a3 = t_s2 + 1;
    if (t_a3 >= 6)
    {
      t_a3 = 0;
    }
    if (t_s3->ring[t_a3].pad == 0)
    {
      break;
    }
    t_s2++;
    t_s1++;
  }

  t_s2 = t_s0;
  t_s0 = 1;
  while (1)
  {
    if (t_s2 >= 6)
    {
      t_s2 = 0;
    }
    t_a3 = t_s2 + 1;
    if (t_a3 >= 6)
    {
      t_a3 = 0;
    }
    if (t_s3->ring[t_a3].pad == 0)
    {
      break;
    }
    *((MgSVec *) (&t_s4->x30)) = t_s3->ring[t_s2];
    *((MgSVec *) (&t_s4->x38)) = t_s3->ring[t_a3];
    for (i = 0; i < 4; i++)
    {
      (&t_s4->sxy40)[i + 4] = (&t_s4->sxy40)[i];
    }

    ((MtRing *) t_s4)->otz2 = t_s4->otz;
    ((MtRing *) t_s4)->c1 = ((MtRing *) t_s4)->c0;
    func_801B107C(t_s4, 0x30, 0);
    func_801B0EE0((MtRing *) t_s4, t_s0, t_s1, 0);
    if ((t_s0 == t_s1) && (t_s3->st < 4))
    {
      func_801B12B8((MgObjM *) t_s4);
    }
    t_s2++;
    t_s0++;
  }

  if (t_s6 >= 0x37)
  {
    t_s5->unk0 = -1;
    t_s3->st = -1;
  }
  if (D_80062D98 == 0)
  {
    t_s5->unk2++;
  }
}

void func_801B0EE0(MtRing *arg0, s32 arg1, s32 arg2, s32 arg3) {
    MtPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 k;
    s32 i;
    s32 q;
    s32 m;

    if (arg3 != 0) {
        c0 = arg0->c1;
        c1 = arg0->c0;
    } else {
        gte_SetFarColor(0x60, 0x60, 0x60);
        m = arg1;
        q = 0x1000 / arg2;
        arg1 = q * m;
        gte_ldrgb(&arg0->rgb);
        gte_mtc2(8, arg1);
        gte_dpcs();
        gte_strgb(&arg0->c0);
        c0 = arg0->c0;
        c1 = arg0->c1;
    }
    p = (MtPolyG4 *)D_801DC890;
    k = (arg0->otz2 + arg0->otz) >> 3;
    for (i = 0; i < 4; i++) {
        *(s32 *)((u8 *)p + 8) = arg0->sxy[0][i];
        *(s32 *)((u8 *)p + 0x10) = arg0->sxy[0][(i + 1) & 3];
        *(s32 *)((u8 *)p + 0x18) = arg0->sxy[1][i];
        *(s32 *)((u8 *)p + 0x20) = arg0->sxy[1][(i + 1) & 3];
        *(s32 *)((u8 *)p + 4) = c0;
        *(s32 *)((u8 *)p + 0xC) = c0;
        *(s32 *)((u8 *)p + 0x14) = c1;
        *(s32 *)((u8 *)p + 0x1C) = c1;
        p->tag.len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p++;
    }
    D_801DC890 = (MgLineG2 *)p;
}

void func_801B107C(MtBeam *arg0, s32 arg1, s32 arg2) {
    s32 k;

    if (arg2 != 0) {
        k = func_80039F5C(arg0->lenDC) >> 2;
        arg0->m80.t[0] += (k * arg0->dC0.vx) >> 12;
        arg0->m80.t[1] += (k * arg0->dC0.vy) >> 12;
        arg0->m80.t[2] += (k * arg0->dC0.vz) >> 12;
    } else {
        arg0->dC0.vx = arg0->x38 - arg0->x30;
        arg0->dC0.vy = arg0->y38 - arg0->y30;
        arg0->dC0.vz = arg0->z38 - arg0->z30;
        k = ((s32 (*)(MgVec *, MgVec *))func_8003A08C)(&arg0->dC0, &arg0->dC0);
        arg0->lenDC = k;
        func_801B016C(func_801B0090(&D_801B8854, &arg0->dC0, &arg0->vE0), &arg0->m80, &arg0->vE0);
        arg0->m80.t[0] = arg0->x38;
        arg0->m80.t[1] = arg0->y38;
        arg0->m80.t[2] = arg0->z38;
    }
    arg0->v10.vx = 0;
    arg0->v10.vy = -arg1;
    arg0->v10.vz = 0;
    arg0->v18.vx = arg1;
    arg0->v18.vy = 0;
    arg0->v18.vz = 0;
    arg0->v20.vx = 0;
    arg0->v20.vy = arg1;
    arg0->v20.vz = 0;
    arg0->v28.vx = -arg1;
    arg0->v28.vy = 0;
    arg0->v28.vz = 0;
    func_8003A63C(&D_800FA63C, &arg0->m80, &arg0->mA0);
    gte_SetRotMatrix_d(&arg0->mA0);
    gte_SetTransMatrix(&arg0->mA0);
    gte_ldv3(&arg0->v10, &arg0->v18, &arg0->v20);
    gte_rtpt();
    gte_stsxy3(&arg0->sxy40, &arg0->sxy44, &arg0->sxy48);
    gte_ldv0c(&arg0->v28);
    gte_rtps();
    gte_stsxy(&arg0->sxy4C);
    gte_avsz4();
    gte_stotz(&arg0->otz);
}

void func_801B12B8(MgObjM *arg0) {
    MgVec sc;
    s32 s;

    s = func_80039F5C(arg0->fDC) >> 2;
    arg0->m80.t[0] += (s * arg0->fC0) >> 12;
    arg0->m80.t[1] += (s * arg0->fC4) >> 12;
    arg0->m80.t[2] += (s * arg0->fC8) >> 12;
    sc.vx = sc.vy = sc.vz = D_801DC8B0;
    func_8003B35C(&arg0->m80, &sc);
    func_8003A63C(&D_800FA63C, &arg0->m80, &arg0->mA0);
    gte_SetRotMatrix_d(&arg0->mA0);
    gte_SetTransMatrix(&arg0->mA0);
    *(u8 **)0x1F800000 = D_801B84D0;
    *(s32 *)0x1F800004 = 0x80;
    *(s16 *)0x1F800008 = 0;
    *(s16 *)0x1F80000A = 0;
    *(s16 *)0x1F80000C = 0;
    *(s16 *)0x1F80000E = 0;
    D_801DC890 = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801DC890);
}

void func_801B1428(MgRtp *r, MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = D_801DC890;
    r->otz = func_8003BBDC(v0, &p->x0, &r->sxy, &r->flag);
    func_8003BBDC(v1, &p->x1, &r->sxy, &r->flag);
    *(s32 *)&p->r0 = color;
    *(s32 *)&p->r1 = color;
    p->tag.len = 4;
    p->code = 0x52;
    p->tag.addr = ((MgTag *)D_801517C0 + (r->otz >> 2) + 0x1C)->addr;
    ((MgTag *)D_801517C0 + (r->otz >> 2) + 0x1C)->addr = (u32)p;
    p++;
    D_801DC890 = p;
}

void func_801B1558(void) {
    MgVec v;
    MgVec w;
    MgMat m;
    MgTask *p;
    MgTask *q;
    u8 *ptr;
    s32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 k;
    u8 *dst;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (D_801DE0F0 == 1) {
            switch (D_801DC898) {
            case 1:
                D_801DE0D4[0] = 0;
                break;
            case 2:
                i = func_80042DA8() % 2;
                D_801DE0D4[0] = i;
                D_801DE0D4[1] = (i + 1) & 1;
                break;
            case 0:
                break;
            default:
                for (i = 0; i < D_801DC898; i++) {
                    D_801DE0D4[i] = i;
                }
                for (i = 0; i < D_801DC898; i++) {
                    b = D_801DC898 - i;
                    if (b < 2) {
                        break;
                    }
                    d = func_80042DA8() % b + i;
                    c = D_801DE0D4[i];
                    D_801DE0D4[i] = D_801DE0D4[d];
                    D_801DE0D4[d] = c;
                }
                break;
            }
            D_801DE0F0 = 0;
            D_801DE0EC = 0;
        }
        if (D_801DE0F0 == 0) {
            if (*(s32 *)(D_801DC8BC + p->unk14 * 0xD8) == -1) {
                c = p->unk14++;
                if (p->unk14 >= 0x1C) {
                    p->unk14 = 0;
                }
                q = &D_80162978[func_800BBEAC(func_801B0574)];
                q->unk4 = c;
                e = D_801DE0D4[D_801DE0EC];
                b = (s16)D_801DE05C[e].h;
                a = b >> 1;
                a = a * a;
                d = b * 2;
                D_801DE05C[e].unkC++;
                if (D_801DE05C[e].unkC == 1 || D_801DE05C[e].unkC == 4) {
                    q->unk6 = 1;
                } else {
                    q->unk6 = 0;
                }
                c = c * 0xD8;
                *(s32 *)(D_801DC8BC + c) = 0;
                dst = D_801DC8BC + 0x24 + c;
                ptr = dst;
                *(MgB8 *)ptr = *(MgB8 *)D_801DC8A4;
                ptr = D_801DC8BC + c;
                *(MgB8 *)(ptr + 0x34) = *(MgB8 *)&D_801DE05C[e].x;
                *(MgB8 *)(D_801DC8BC + 0x2C + c) = *(MgB8 *)(ptr + 0x34);
                *(u16 *)(D_801DC8BC + 0x2C + c) += func_80042DA8() % d - b;
                *(u16 *)(D_801DC8BC + 0x2E + c) += func_80042DA8() % d - b;
                *(u16 *)(D_801DC8BC + 0x30 + c) += func_80042DA8() % d - b;
                *(u16 *)(D_801DC8BC + 0x32 + c) = b;
                *(s32 *)(D_801DC8BC + 0x6C + c) = a;
                *(s32 *)(D_801DC8BC + 0x70 + c) = 0;
                *(s32 *)(D_801DC8BC + 0x74 + c) = 0;
                a = func_80042DA8() % 0x1000;
                v.vx = *(s16 *)(D_801DC8BC + 0x2C + c) - *(s16 *)D_801DC8A4;
                v.vy = *(s16 *)(D_801DC8BC + 0x2E + c) - *(s16 *)(D_801DC8A4 + 2);
                v.vz = *(s16 *)(D_801DC8BC + 0x30 + c) - *(s16 *)(D_801DC8A4 + 4);
                w.vx = -v.vy - v.vz;
                w.vy = v.vx - v.vz;
                w.vz = v.vx + v.vy;
                func_8003A08C(&v, &v);
                func_8003A08C(&w, &w);
                func_801B016C(a, &m, &v);
                func_8003AB84(&m, (MgMat *)&w, (MgMat *)&w);
                *(MgVec *)(D_801DC8BC + 0x3C + c) = v;
                *(MgVec *)(D_801DC8BC + 0x4C + c) = w;
                for (a = 5, k = c + 0x28; a >= 0; a--, k -= 8) {
                    *(u16 *)(D_801DC8BC + 0x7E + k) = 0;
                }
                D_801DE0EC++;
                if (D_801DE0EC >= D_801DC898) {
                    b = 0;
                    for (i = 0; i < D_801DC898; i++) {
                        if (D_801DE05C[i].unkC >= 8) {
                            b++;
                        }
                    }
                    if (b < D_801DC898) {
                        D_801DE0F0 = 1;
                    } else {
                        D_801DE0F0 = 2;
                    }
                }
            }
        }
        if (D_801DE0F0 == 2) {
            if (D_801DC8A0 == 0xF) {
                for (i = 0; i < D_801DC898; i++) {
                    func_800D5774(D_801DE05C[i].id);
                }
            }
            D_801DC8A0++;
        }
        if (D_801DC8A0 >= 0x14) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1D54(void) {
    s32 i;
    s32 n;
    s32 v;
    s16 t;

    D_80162978[D_8015169C].unk0 = -1;
    for (i = 0; i < D_801DC898; i++) {
        n = D_801DE05C[i].id;
        func_800D3994(n, D_8015190F[n][0], &D_801DE05C[i].x);
        v = (s16)D_801518F6[n][0] + 0x8C;
        if (v >= 0x4F3) {
            v = 0x4F2;
        }
        D_801DE05C[i].h = v;
        D_801DE05C[i].unkC = 0;
    }
    D_80162978[func_800BBEAC(func_801B1558)].unk14 = 0;
    func_800D3994(D_801DC89C, D_8015190F[D_801DC89C][0], D_801DC8A4);
    D_801DC8AA = D_801518F6[D_801DC89C][0];
    t = D_801DC8AA + 0x1F4;
    D_801DC8AC = t;
    if (t >= 0x76D) {
        D_801DC8AC = 0x76C;
    }
}

INCLUDE_RODATA("../asm/us/magic_matra/nonmatchings/text", D_801B001C);

s32 func_801B1F38(arg0, arg1) {
    MgSVec rot;
    MgMat m;
    s32 c;
    s32 k;
    s32 i;
    s32 n;

    D_801DC894 = &D_80162978[func_800BBEAC(D_801B001C)];
    func_800D2980(D_801B20D4, 0, 0, 0);
    c = -1;
    for (k = 0x16C8; k >= 0; k -= 0xD8) {
        *(s32 *)(D_801DC8BC + k) = c;
    }
    for (i = 0, n = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            D_801DE05C[n].id = i;
            n++;
        }
    }
    D_801DC8B0 = 0x400;
    rot.vx = 0;
    D_801DC898 = n;
    D_801DC89C = arg1;
    D_801DC8A0 = 0;
    D_801DC8B4 = 0;
    D_801DC8B8 = 0;
    D_801DE0F0 = 1;
    rot.vy = D_801518F6[arg1][0xA8];
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    func_8003AB84(&m, &D_801B8864, &D_801B8864);
    func_800BBEAC(func_801B1D54);
    return func_800D55F4(0x28, func_800D574C(arg0), 0x82);
}
