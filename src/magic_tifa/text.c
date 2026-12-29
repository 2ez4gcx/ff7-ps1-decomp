#include "common.h"
#include "gte.h"
#include "magic_tifa/decls.h"

M2C_UNK *func_801B0088(void) {
    func_801BCD98();
    return &D_801CDC20;
}

void func_801B00B0(s32 a, s32 b) {
    func_801BCE2C(a, b, 1);
}

void func_801B00D0(s32 a, s32 b) {
    func_801BCE2C(a, b, 2);
}

void func_801B00F0(s32 a, s32 b) {
    func_801BCE2C(a, b, 3);
}

void func_801B0110(s32 arg0, s32 arg1) {
    func_801BCE2C(arg0, arg1, 4);
}

void func_801B0130(s32 arg0, s32 arg1) {
    func_801BCE2C(arg0, arg1, 5);
}

void func_801B0150(s32 arg0, s32 arg1) {
    func_801BCE2C(arg0, arg1, 6);
}

void func_801B0170(s32 arg0, s32 arg1) {
    func_801BCE2C(arg0, arg1, 7);
}

s32 func_801B0190(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B026C(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B03E8(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B04C4(MgSVec *p, MgSVec *q, MgVec *n) {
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

TfG3Ent *func_801B05A8(TfG3Ctx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    TfG3Ent *e;
    TfPolyG3 *p;
    s32 i;
    s32 sh;
    s32 n;

    e = (TfG3Ent *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if (i < n) {
        do {
            gte_ldv3(arg1 + e->idx[0], arg1 + e->idx[1], arg1 + e->idx[2]);
            gte_rtpt();
            gte_nclip();
            gte_stopz(&arg0->area);
            if (arg0->area > 0) {
                gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                gte_avsz3();
                gte_stotz(&arg0->otz);
                gte_ldrgb3(&e->c0, &e->c1, &e->c2);
                gte_mtc2(8, arg3);
                gte_dpct();
                gte_strgb3(&p->r0, &p->c1, &p->c2);
                p->tag.len = 6;
                if (arg3 != 0) {
                    p->code = 0x32;
                } else {
                    p->code = 0x30;
                }
                p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                p++;
            }
            i++;
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

MgLineG2 *func_801B0750(void *arg0, s32 arg1) {
    u8 *p;
    u8 *sp_addr;
    s32 *q;
    u8 *a;

    p = *(u8 **)((u8 *)arg0 + 4);
    sp_addr = (u8 *)0x1F8003FC;
    q = (s32 *)(*(s32 *)p + 4);
    q = (s32 *)((s32)q + (s32)p);
    *(u32 *)((u8 *)arg0 + 0x18) = (u32)(*q) & 0xFFFF0000;
    a = *(u8 **)arg0;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    func_801B05A8((TfG3Ctx *)arg0, a, q + 2, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return *(MgLineG2 **)((u8 *)arg0 + 0x10);
}

TfFT3Ent *func_801B07C8(TfFT3Ctx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    TfFT3Ent *e;
    TfPolyFT3 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 mode;
    s32 c;

    e = (TfFT3Ent *)(arg2 + 2);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    mode = arg0->mode;
    if ((u32)i < (u32)n) {
        do {
            gte_ldv3(arg1 + e->idx[0], arg1 + e->idx[1], arg1 + e->idx[2]);
            gte_rtpt();
            p->tag.len = 7;
            p->uvtp1 = e->uv1 | arg0->w18;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) == 0) {
                gte_nclip();
                p->uv2 = e->uv2;
                gte_stopz(&arg0->area);
                if (arg0->area > 0 || (mode & 1) != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_avsz3();
                    gte_stotz(&arg0->otz);
                    c = e->col;
                    if ((mode & 2) != 0) {
                        gte_SetFarColorN(c);
                    } else {
                        arg0->w30 = (c << 16) | (c << 8) | c;
                    }
                    gte_ldrgb(&arg0->w30);
                    gte_mtc2(8, arg3);
                    gte_dpcs();
                    gte_strgb(&p->r0);
                    p->code = 0x24;
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

TfFT4Ent *func_801B09FC(TfFT4Ctx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    TfFT4Ent *e;
    TfPolyFT4 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 mode;
    s32 c;

    e = (TfFT4Ent *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    mode = arg0->mode;
    if (i < n) {
        do {
            gte_ldv3(arg1 + e->idx[0], arg1 + e->idx[1], arg1 + e->idx[2]);
            gte_rtpt();
            *(MgB8 *)&arg0->v4C = *(MgB8 *)(arg1 + e->idx[3]);
            p->tag.len = 9;
            p->uvtp1 = e->uv1 | arg0->w18;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) == 0) {
                gte_nclip();
                p->uv2 = e->uv2;
                p->uv3 = e->uv3;
                gte_stopz(&arg0->area);
                if (arg0->area > 0 || (mode & 1) != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_ldv0c(&arg0->v4C);
                    gte_rtps();
                    gte_stsxy(&p->xy3);
                    gte_avsz4();
                    gte_stotz(&arg0->otz);
                    c = e->col;
                    if ((mode & 2) != 0) {
                        gte_SetFarColorN(c);
                    } else {
                        arg0->w30 = (c << 16) | (c << 8) | c;
                    }
                    gte_ldrgb(&arg0->w30);
                    gte_mtc2(8, arg3);
                    gte_dpcs();
                    gte_strgb(&p->r0);
                    p->code = 0x2C;
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

MgLineG2 *func_801B0CA4(void *arg0, s32 arg1) {
    s32 *temp_s0;
    u16 *temp_a2;
    u8 *temp_s0_2;

    temp_s0 = M2C_FIELD(arg0, s32 **, 4);
    temp_s0_2 = (u8 *)(temp_s0 + 1);
    temp_a2 = (u16 *)(temp_s0_2 + *temp_s0);
    M2C_FIELD(arg0, s32 *, 0x18) = *(s32 *)temp_a2 & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    func_801B09FC((TfFT4Ctx *) arg0, temp_s0_2, (s32 *)func_801B07C8((TfFT3Ctx *) arg0, temp_s0_2, temp_a2, arg1), arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return M2C_FIELD(arg0, MgLineG2 **, 0x10);
}

void func_801B0D40(TfObj2 *o, s32 arg1, s32 arg2) {
    TfPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 k;
    s32 t;

    t = 0x1000 / arg2 * arg1;
    func_8003B69C(o->unkB4, o->unkB5, o->unkB6);
    func_8003B710(&o->unkB8, t, &o->unkBC);
    c0 = o->unkBC;
    c1 = o->unkC0;
    func_8003B69C(o->unkC4, o->unkC5, o->unkC6);
    func_8003B710(&o->unkC8, t, &o->unkCC);
    c2 = o->unkCC;
    c3 = o->unkD0;
    p = (TfPolyG4 *)D_801F3D50;
    k = (o->unk24 + o->unk28) >> 3;
    *(s32 *)((u8 *)p + 8) = o->unk74;
    *(s32 *)((u8 *)p + 0x10) = o->unk7C;
    *(s32 *)((u8 *)p + 0x18) = o->unk94;
    *(s32 *)((u8 *)p + 0x20) = o->unk9C;
    *(s32 *)((u8 *)p + 4) = c0;
    *(s32 *)((u8 *)p + 0xC) = c2;
    *(s32 *)((u8 *)p + 0x14) = c1;
    *(s32 *)((u8 *)p + 0x1C) = c3;
    p->tag.len = 8;
    ((u8 *)p)[7] = 0x3A;
    p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
    ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
    p++;
    *(s32 *)((u8 *)p + 8) = o->unk7C;
    *(s32 *)((u8 *)p + 0x10) = o->unk78;
    *(s32 *)((u8 *)p + 0x18) = o->unk9C;
    *(s32 *)((u8 *)p + 0x20) = o->unk98;
    *(s32 *)((u8 *)p + 4) = c2;
    *(s32 *)((u8 *)p + 0xC) = c0;
    *(s32 *)((u8 *)p + 0x14) = c3;
    *(s32 *)((u8 *)p + 0x1C) = c1;
    p->tag.len = 8;
    ((u8 *)p)[7] = 0x3A;
    p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
    ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
    p++;
    D_801F3D50 = (MgLineG2 *)p;
}

void func_801B0F3C(TfObj *o, s32 arg1, s32 arg2) {
    TfPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 k;
    s32 t;

    t = 0x1000 / arg2 * arg1;
    func_8003B69C(o->unkB4, o->unkB5, o->unkB6);
    func_8003B710(&o->unkB8, t, &o->unkBC);
    c0 = o->unkBC;
    c1 = o->unkC0;
    p = (TfPolyG4 *)D_801F3D50;
    k = (o->unk24 + o->unk28) >> 3;
    *(s32 *)((u8 *)p + 8) = o->unk74;
    *(s32 *)((u8 *)p + 0x10) = o->unk78;
    *(s32 *)((u8 *)p + 0x18) = o->unk94;
    *(s32 *)((u8 *)p + 0x20) = o->unk98;
    *(s32 *)((u8 *)p + 4) = c0;
    *(s32 *)((u8 *)p + 0xC) = c0;
    *(s32 *)((u8 *)p + 0x14) = c1;
    *(s32 *)((u8 *)p + 0x1C) = c1;
    p->tag.len = 8;
    ((u8 *)p)[7] = 0x3A;
    p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
    ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
    p++;
    D_801F3D50 = (MgLineG2 *)p;
}

void func_801B107C(MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;
    MgTag *ot;
    s32 otz;
    s32 sxy;
    s32 flag;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = D_801F3D50;
    otz = func_8003BBDC(v0, &p->x0, &sxy, &flag);
    func_8003BBDC(v1, &p->x1, &sxy, &flag);
    p->tag.len = 4;
    *(s32 *)&p->r0 = color;
    *(s32 *)&p->r1 = color;
    p->code = 0x52;
    ot = (MgTag *)D_801517C0 + (otz >> 2) + 0x1C;
    p->tag.addr = ot->addr;
    ot->addr = (u32)p;
    p++;
    D_801F3D50 = p;
}

void func_801B1180(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    gte_stsxy3(&arg0[0x1D], &arg0[0x1E], &arg0[0x1F]);
    gte_stszotz(&arg0[9]);
}

void func_801B11D8(MgRing *r, s32 v) {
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

void func_801B1258(MgTask *arg0, MgSVec *arg1, MgSVec *arg2) {
    MgSVec v;
    MgMat m1;
    MgMat m2;
    s16 *q;

    q = &D_800FA650;
    v.vx = arg0->unk14 - *q;
    v.vy = arg0->unk18 - D_800FA654;
    v.vz = arg0->unk1C - D_800FA658;
    func_8003BF3C((MgSVec *)(q - 10), &m1);
    func_8003B2CC(&m1, &v, &v);
    func_8003A79C(&m1, arg0, &m2);
    func_8003B2CC(&m2, arg1, arg2);
    arg2->vx += v.vx;
    arg2->vy += v.vy;
    arg2->vz += v.vz;
}

void func_801B135C(s16 *a, u16 *b) {
    MgSVec rot;
    MgMat m;
    MgVec sc;
    s32 sp48;
    s32 sp4C;
    s32 q1;
    s32 q2;
    s32 c;

    q1 = a[2] / (s16)b[2];
    c = (s16)D_80151A46[D_801F3D5C][0] + 0x800 & 0xFFF;
    q2 = a[3] / (s16)b[3];
    if (c) {
        rot.vx = 0x400;
        rot.vy = 0x800;
        rot.vz = 0;
        m.t[0] = a[0] / q1;
        m.t[1] = -(a[1] / q2);
    } else {
        rot.vx = 0x400;
        rot.vy = 0;
        rot.vz = 0;
        m.t[0] = -(a[0] / q1);
        m.t[1] = a[1] / q2;
    }
    m.t[2] = 0x200;
    func_8003BF8C(&rot, &m);
    sc.vx = 0x1000 / q1;
    sc.vy = 1;
    sc.vz = 0x1000 / q2;
    func_8003B35C(&m, &sc);
    func_80044AC0((s32)D_801F3C9C, (Spr *)D_800FAFF4[D_800F8368 ^ 1]);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801F3C9C);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801F3B34);
    func_8003B64C(&sp48, &sp4C);
    func_8003B6BC((s16)b[2] / 2, (s16)b[3] / 2);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk4 = D_8016209C;
    *(s32 *)0x1F80000C = 0;
    *(s32 *)0x1F800014 = 1;
    *(MgLineG2 **)0x1F800010 = D_801F3D50;
    *(s32 *)0x1F800008 = D_801517C0 + 0x4084;
    func_8003B69C(D_800F5B70, D_800F5B71, D_800F5B72);
    D_801F3D50 = func_801B0CA4((void *)0x1F800000, 0x100);
    func_8003B6BC(sp48, sp4C);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801F3B5C);
    func_80044978(D_801F3CDC, b);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801F3CDC);
    D_801F3CF4.v = b[0];
    D_801F3CF6.v = b[1];
    func_800449FC(D_801F3CE8, &D_801F3CF4);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801F3CE8);
}

void func_801B17C0(s16 arg0, s16 *arg1, s16 *arg2) {
    MgSVec v;
    s32 lo;
    s32 hi;
    s32 t;
    s32 i;

    lo = 0x7FFF;
    hi = -0x8000;
    for (i = 0; i < D_801518F4[arg0][0]; i++) {
        func_800D3994(arg0, i, &v);
        t = v.vy;
        if (t < lo) {
            lo = t;
        }
        if (hi < t) {
            hi = t;
        }
    }
    *arg1 = lo;
    *arg2 = hi;
}

void func_801B18C4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    TfObjV *p;
    u8 *q;
    MgSVec *v;
    s32 i;
    s32 t;

    p = arg0;
    p->vx = p->vy = p->vz = 0;
    gte_ldv0c(&p->vx);
    gte_rtps();
    gte_stsxy(&p->sxy0);
    gte_stszotz(&p->otz);
    q = (u8 *)D_801F3D50;
    gte_ldv0c(D_801F5034);
    gte_rtps();
    gte_stsxy(&p->sxy1);
    for (i = 1; i <= arg1; i++) {
        p->sxy2 = p->sxy1;
        v = D_801F5034;
        if (i != arg1) {
            v = &D_801F5034[i];
        }
        gte_ldv0c(v);
        gte_rtps();
        gte_stsxy(&p->sxy1);
        *(s32 *)(q + 8) = p->sxy0;
        *(s32 *)(q + 0x10) = p->sxy1;
        t = p->sxy2;
        *(u8 *)(q + 3) = 6;
        *(s32 *)(q + 4) = arg2;
        *(s32 *)(q + 0x14) = arg3;
        *(s32 *)(q + 0xC) = arg3;
        *(s32 *)(q + 0x18) = t;
        *(u8 *)(q + 7) = 0x32;
        ((MgTag *)q)->addr = ((MgTag *)D_801517C0 + (p->otz >> 2) + 0x1C)->addr;
        ((MgTag *)D_801517C0 + (p->otz >> 2) + 0x1C)->addr = (u32)q;
        q += 0x1C;
    }
    D_801F3D50 = (MgLineG2 *)q;
}

void func_801B1A38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    u8 *p;
    MgSVec *a;
    MgSVec *b;
    s32 v;

    p = (u8 *)D_801F3D50;
    gte_ldv0c(D_801F5134);
    gte_rtps();
    gte_stsxy(&((TfRingCtx *)arg0)->xyB8);
    gte_ldv0c(D_801F5234);
    gte_rtps();
    gte_stsxy(&((TfRingCtx *)arg0)->xyC8);
    gte_stszotz(&((TfRingCtx *)arg0)->otz);
    for (i = 1; i <= arg1; i++) {
        ((TfRingCtx *)arg0)->xyBC = ((TfRingCtx *)arg0)->xyB8;
        ((TfRingCtx *)arg0)->xyCC = ((TfRingCtx *)arg0)->xyC8;
        a = D_801F5134;
        if (i != arg1) {
            a += i;
        }
        gte_ldv0c(a);
        gte_rtps();
        gte_stsxy(&((TfRingCtx *)arg0)->xyB8);
        b = D_801F5234;
        if (i != arg1) {
            b += i;
        }
        gte_ldv0c(b);
        gte_rtps();
        gte_stsxy(&((TfRingCtx *)arg0)->xyC8);
        *(s32 *)(p + 8) = ((TfRingCtx *)arg0)->xyBC;
        *(s32 *)(p + 0x10) = ((TfRingCtx *)arg0)->xyB8;
        *(s32 *)(p + 0x18) = ((TfRingCtx *)arg0)->xyCC;
        v = ((TfRingCtx *)arg0)->xyC8;
        *(u8 *)(p + 3) = 8;
        *(s32 *)(p + 4) = *(s32 *)(p + 0xC) = arg2;
        *(s32 *)(p + 0x14) = *(s32 *)(p + 0x1C) = arg3;
        *(s32 *)(p + 0x20) = v;
        *(u8 *)(p + 7) = 0x3A;
        ((MgTag *)p)->addr = ((MgTag *)D_801517C0 + (((TfRingCtx *)arg0)->otz >> 2) + 0x1C)->addr;
        ((MgTag *)D_801517C0 + (((TfRingCtx *)arg0)->otz >> 2) + 0x1C)->addr = (u32)p;
        p += 0x24;
    }
    D_801F3D50 = (MgLineG2 *)p;
}

void func_801B1BEC(s32 n, s32 r) {
    s32 i;
    s32 step;
    s32 t;

    step = 0x1000 / n;
    for (i = 0; i < n; i++) {
        D_801F5034[i].vx = r * func_80039B40(i * step) >> 12;
        t = r * func_80039A74(i * step);
        D_801F5034[i].vz = 0;
        D_801F5034[i].vy = t >> 12;
    }
}

void func_801B1CD8(s32 n, s32 r, MgSVec *d) {
    MgSVec *p;
    s32 i;
    s32 step;
    s32 t;

    step = 0x1000 / n;
    for (i = 0; i < n; i++) {
        p = &d[i];
        p->vx = r * func_80039B40(i * step) >> 12;
        t = r * func_80039A74(i * step);
        p->vz = 0;
        p->vy = t >> 12;
    }
}

void func_801B1DB0(MgRing *r, MgSVec *dst, MgSVec *end, MgSVec *org, s32 step) {
    u8 pad[24];
    MgVec d1;
    MgVec d2;
    MgVec axis;
    MgVec v;
    MgMat m;
    s32 len1;
    s32 len2;
    s32 n;
    s32 i;
    s32 dlen;
    s32 cur_ang;
    MgSVec *src;
    MgMat *new_var;

    if (r->count != 0) {
        src = (MgSVec *)r->buf[r->last];
        d1.vx = src->vx - org->vx;
        d1.vy = src->vy - org->vy;
        d1.vz = src->vz - org->vz;
        len1 = func_80039F5C(func_8003A08C(&d1, &d1));
        d2.vx = end->vx - org->vx;
        d2.vy = end->vy - org->vy;
        d2.vz = end->vz - org->vz;
        len2 = func_80039F5C(func_8003A08C(&d2, &d2));
        n = func_801B0190(&d1, &d2, &axis) / step;
        if (n >= 2) {
            i = 1;
            if (n >= 4) {
                n--;
            }
            cur_ang = (len2 - len1) / n;
            dlen = cur_ang;
            if (i < n) {
                new_var = &m;
                cur_ang = step;
                do {
                    func_801B026C(cur_ang, new_var, &axis);
                    func_8003AB84(new_var, &d1, &v);
                    len1 += dlen;
                    dst[r->head].vx = ((len1 * v.vx) >> 12) + org->vx;
                    dst[r->head].vy = ((len1 * v.vy) >> 12) + org->vy;
                    dst[r->head].vz = ((len1 * v.vz) >> 12) + org->vz;
                    func_801B11D8(r, (s32)&dst[r->head]);
                    cur_ang += step;
                    i++;
                } while (i < n);
            }
        }
    }
    dst[r->head] = *end;
    func_801B11D8(r, (s32)&dst[r->head]);
}

void func_801B2094(MgRing *r, MgSVec *dst, MgSVec *end, MgSVec *org, s32 step) {
    u8 pad[24];
    MgVec d1;
    MgVec d2;
    MgVec axis;
    MgVec v;
    MgMat m;
    s32 len1;
    s32 len2;
    s32 n;
    s32 i;
    s32 dlen;
    s32 cur_ang;
    MgSVec *src;
    MgMat *new_var;

    if (r->count != 0) {
        src = (MgSVec *)r->buf[r->last];
        d1.vx = src->vx - org->vx;
        d1.vy = src->vy - org->vy;
        d1.vz = src->vz - org->vz;
        len1 = func_80039F5C(func_8003A08C(&d1, &d1));
        d2.vx = end->vx - org->vx;
        d2.vy = end->vy - org->vy;
        d2.vz = end->vz - org->vz;
        len2 = func_80039F5C(func_8003A08C(&d2, &d2));
        n = func_801B0190(&d1, &d2, &axis) / step;
        if (n >= 2) {
            i = 1;
            if (n >= 4) {
                n--;
            }
            cur_ang = (len2 - len1) / n;
            dlen = cur_ang;
            if (i < n) {
                new_var = &m;
                cur_ang = step;
                do {
                    func_801B026C(cur_ang, new_var, &axis);
                    func_8003AB84(new_var, &d1, &v);
                    len1 += dlen;
                    dst[r->head].vx = ((len1 * v.vx) >> 12) + org->vx;
                    dst[r->head].vy = ((len1 * v.vy) >> 12) + org->vy;
                    dst[r->head].vz = ((len1 * v.vz) >> 12) + org->vz;
                    func_801B11D8(r, (s32)&dst[r->head]);
                    cur_ang += step;
                    i++;
                } while (i < n);
            }
        }
    }
    dst[r->head] = *end;
    func_801B11D8(r, (s32)&dst[r->head]);
}

void func_801B2378(s32 arg0) {
    u16 v[3];
    s32 r1;
    s32 r2;
    s32 r3;
    s32 k1;
    s32 k3;

    if (arg0 != 0) {
        func_800D3994(D_801F3D5C, 0x17, v);
    } else {
        func_800D3994(D_801F3D5C, 0x10, v);
    }
    func_800D3F0C(v, 0x1000, 0x1000);
    r1 = func_80042DA8();
    k1 = v[0] - 0x32;
    v[0] = k1 + r1 % 100;
    r2 = func_80042DA8();
    v[1] += r2 % 30;
    r3 = func_80042DA8();
    k3 = v[2] - 0x32;
    v[2] = k3 + r3 % 100;
    func_800D3F0C(v, 0x1000, 0x1000);
}

void func_801B24A8(void) {
    MgTask *p;
    s16 *frame;
    s16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801F3B7C;
    *frame = p->unk2 | 0x8000;
    D_801F3B7E.v = p->unk18 << 6;
    t = p->unkC;
    func_800D4368(&p->unk4, t, -(t >> 3));
    D_801F3D50 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801F3D50);
    if (p->unk2 >= 7) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B258C(void) {
    MgTask *p;
    s16 *frame;
    s16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801F3B88;
    *frame = p->unk2 | 0x8000;
    D_801F3B8A.v = p->unk18 << 6;
    t = p->unkC;
    func_800D4368(&p->unk4, t, -(t >> 3));
    D_801F3D50 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801F3D50);
    if (p->unk2 >= 7) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2670(void) {
    MgTask *p;
    s16 *frame;
    s16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801F3B94;
    *frame = p->unk2 | 0x8000;
    D_801F3B96.v = p->unk18 << 6;
    t = p->unkC;
    func_800D4368(&p->unk4, t, -(t >> 3));
    D_801F3D50 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801F3D50);
    if (p->unk2 >= p->unk1A) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2758(void) {
    MgTask *p;
    s32 t;

    p = &D_80162978[D_8015169C];
    t = p->unkC * D_801F3B98[p->unk2];
    func_800D4368(&p->unk4, (s16)(t << 4 >> 16), -(t >> 16));
    ((MgScratch *)0x1F800000)->unk0 = D_801C83D8;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801F3D50 = (MgLineG2 *)func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= 4) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B286C(void) {
    MgTask *p;
    s32 t;

    p = &D_80162978[D_8015169C];
    t = p->unkC * D_801F3BAC[p->unk2];
    func_800D4368(&p->unk4, (s16)(t << 4 >> 16), -(t >> 16));
    ((MgScratch *)0x1F800000)->unk0 = D_801C83D8;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801F3D50 = (MgLineG2 *)func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= 2) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2980(void) {
    MgTask *p;
    MgMat *m;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 k;
    s16 t;

    p = &D_80162978[D_8015169C];
    t = p->unkC;
    m = func_800D4368(&p->unk4, t, -(t >> 3));
    if (p->unk2 >= p->unk1A) {
        k = 0x1000 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    } else {
        k = 0;
    }
    sp10 = 0x785858;
    sp18 = 0x280202;
    func_8003B69C(0, 0, 0);
    func_8003B710(&sp10, k, &sp14);
    func_8003B710(&sp18, k, &sp1C);
    if (m->t[2] > 0) {
        func_801B1A38((void *)0x1F800000, 0x20, sp14, sp1C);
    }
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE >> 2;
        p->unk2++;
    }
}

void func_801B2B10(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CA730;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x1000 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    func_8003B69C(0, 0, 0);
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk2++;
    }
}

void func_801B2CEC(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CA730;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x1000 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    func_8003B69C(0, 0, 0);
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE / p->unk12;
        p->unk2++;
    }
}

void func_801B2F08(void) {
    MgTask *p;
    TfPart *r;
    TfPart *u;
    u8 *s;
    s32 i;
    s32 o;
    s32 j;
    s32 n;
    s32 k;
    s16 w;
    u8 pad[8];
    MgMat *m;
    s32 a;

    s = (u8 *)0x1F800000;
    *(s32 *)0x1F8000C4 = 0x523020;
    *(s32 *)0x1F8000C8 = 0x100402;
    p = &D_80162978[D_8015169C];
    for (i = 0, o = 0; i < 100; i++, o += 0x18) {
        r = (TfPart *)(o + (s32)D_801F3D48);
        if (r->unk0 != 0) {
            w = r->unk16;
            m = func_800D4368(&r->unk4, w, -(w >> 3));
            a = ((TfPart *)(o + (s32)D_801F3D48))->unk14 + *(s32 *)(s + 0xC4);
            if (m->t[2] > 0) {
                func_801B18C4(s, 8, a, *(s32 *)(s + 0xC8));
            }
            if (D_80062D98 == 0) {
                u = (TfPart *)(o + (s32)D_801F3D48);
                u->unk4 += u->unkC;
                u->unk6 += u->unkE;
                u->unk8 += u->unk10;
                u->unk16 -= (u16)u->unk2 * 2;
                if (u->unk2 >= p->unk1A) {
                    u->unk0 = 0;
                }
                ((TfPart *)(o + (s32)D_801F3D48))->unk2++;
            }
        }
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= p->unk18) {
            p->unk0 = -1;
        }
        if (p->unk2 < p->unk10) {
            n = 0;
            k = p->unkC << 4;
            if (p->unk12 > 0) {
                do {
                    j = 0;
                    while (j < 100 && ((TfPart *)D_801F3D48)[j].unk0 != 0) {
                        j++;
                    }
                    if (j >= 100) {
                        break;
                    }
                    o = j * 0x18;
                    ((TfPart *)(o + (s32)D_801F3D48))->unk0 = 1;
                    ((TfPart *)(o + (s32)D_801F3D48))->unk2 = 0;
                    *(MgB8 *)&((TfPart *)(o + (s32)D_801F3D48))->unk4 = *(MgB8 *)&p->unk4;
                    *(s32 *)(s + 0x11C) = func_80042DA8() % 0x1000 - 0x800;
                    *(s32 *)(s + 0x120) = func_80042DA8() % 0x1000 - 0x800;
                    *(s32 *)(s + 0x124) = func_80042DA8() % 0x1000 - 0x800;
                    func_8003A08C((MgVec *)(s + 0x11C), (MgVec *)(s + 0x11C));
                    u = (TfPart *)((s16)p->unkE + func_80042DA8() % ((s16)p->unkE >> 1));
                    ((TfPart *)(o + (s32)D_801F3D48))->unkC = (s32)u * *(s32 *)(s + 0x11C) >> 12;
                    ((TfPart *)(o + (s32)D_801F3D48))->unkE = (s32)u * *(s32 *)(s + 0x120) >> 12;
                    ((TfPart *)(o + (s32)D_801F3D48))->unk10 = (s32)u * *(s32 *)(s + 0x124) >> 12;
                    ((TfPart *)(o + (s32)D_801F3D48))->unk14 = func_80042DA8() % 48;
                    u = (TfPart *)(func_80042DA8() % 2048 + 0xA00);
                    ((TfPart *)(o + (s32)D_801F3D48))->unk16 = k * (s32)u >> 12;
                    n++;
                } while (n < p->unk12);
            }
        }
        p->unk2++;
    }
}

void func_801B3354(void) {
    MgSVec pos;
    MgSVec pos2;
    MgVec v;
    MgMat m;
    s32 otz;
    s32 flag;
    MgTask *p;
    u8 *pkt;
    u8 *ot;
    s32 n;
    s32 k;

    p = &D_80162978[D_8015169C];
    k = p->unk18;
    pos.vx = D_801F3D60.vx + (k * p->unk4 >> 12);
    pos.vy = D_801F3D60.vy + (k * p->unk6 >> 12);
    pos.vz = D_801F3D60.vz + (k * p->unk8 >> 12);
    k = p->unk14;
    pos2.vx = pos.vx + (k * p->unkC >> 12);
    pos2.vy = pos.vy + (k * p->unkE >> 12);
    pos2.vz = pos.vz + (k * p->unk10 >> 12);
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    pkt = (u8 *)D_801F3D50;
    n = func_8003BD1C(&D_801F3D60, &pos, (s16 *)&pos2, pkt + 8, pkt + 0x10, pkt + 0x18, &otz, &flag);
    if (n > 0) {
        *(s32 *)(pkt + 4) = 0xA08080;
        *(s32 *)(pkt + 0xC) = 0x40404;
        *(s32 *)(pkt + 0x14) = 0x40404;
        pkt[3] = 6;
        pkt[7] = 0x32;
        ot = (u8 *)((n >> 2) * 4 + D_801517C0);
        *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*(u32 *)(ot + 0x70) & 0xFFFFFF);
        *(u32 *)(ot + 0x70) = (*(u32 *)(ot + 0x70) & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
        pkt += 0x1C;
    }
    D_801F3D50 = (MgLineG2 *)pkt;
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < p->unk1C >> 1) {
            p->unk14 += p->unk16;
        } else {
            p->unk14 -= p->unk16;
        }
        p->unk18 += p->unk1A;
        v.vx = p->unk4;
        v.vy = p->unk6;
        v.vz = p->unk8;
        func_801B026C(func_80042DA8() % 60 + 0x1E, &m, &v);
        func_8003B2CC(&m, (MgSVec *)&p->unkC, (MgSVec *)&p->unkC);
        if (p->unk1E != 0) {
            k = p->unkA;
            pos.vx += k * p->unkC >> 12;
            pos.vy += k * p->unkE >> 12;
            pos.vz += k * p->unk10 >> 12;
            pos.vx -= D_801F3D60.vx;
            pos.vy -= D_801F3D60.vy;
            pos.vz -= D_801F3D60.vz;
            func_8003A0B8(&pos, (MgSVec *)&p->unk4);
        }
        p->unk2++;
    }
}

void func_801B36F4(void) {
    MgTask *p;
    MgRing *ra;
    MgRing *rb;
    MgRing *rc;
    MgSVec *pa;
    MgSVec *pb;
    MgSVec *pc;
    s32 idx;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 o;
    s16 t;
    u8 *s;
    u8 *b;

    s = (u8 *)0x1F800000;
    p = &D_80162978[D_8015169C];
    idx = p->unk18;
    ra = (MgRing *)(D_801F3D74 + idx * 0xD8);
    rb = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0xD8);
    rc = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0x1B0);
    pa = (MgSVec *)(D_801F4434 + idx * 0x180);
    pb = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x180);
    pc = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x300);
    if (D_80062D98 == 0 && p->unk2 < p->unk1A) {
        o = D_801F3D5C * 0xB9C;
        b = D_80151A58;
        ((MgSVec *)0x1F800030)->vz = -0xAA;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = -0x50;
        func_801B1258((MgTask *)(b + o + 0x680), (MgSVec *)0x1F800034, &pa[ra->head]);
        func_801B11D8(ra, (s32)&pa[ra->head]);
        ((MgSVec *)0x1F800034)->vx = -0x6E;
        ((MgSVec *)0x1F800034)->vy = -0x78;
        ((MgSVec *)0x1F800034)->vz = -0x50;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x680), (MgSVec *)0x1F800034, &pb[rb->head]);
        func_801B11D8(rb, (s32)&pb[rb->head]);
        ((MgSVec *)0x1F800034)->vx = -0x6E;
        ((MgSVec *)0x1F800034)->vy = 0x78;
        ((MgSVec *)0x1F800034)->vz = -0x50;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x680), (MgSVec *)0x1F800034, &pc[rc->head]);
        func_801B11D8(rc, (s32)&pc[rc->head]);
    }
    t = p->unk2;
    if (t == 0) {
        p->unk2 = t + 1;
        return;
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    *(s32 *)(s + 0xB4) = 0x201010;
    *(s32 *)(s + 0xBC) = 0x60000;
    *(s32 *)(s + 0xB8) = 0x60000;
    *(s32 *)(s + 0xC4) = 0x785858;
    *(s32 *)(s + 0xCC) = 0x280202;
    *(s32 *)(s + 0xC8) = 0x280202;
    i = *(s32 *)((u8 *)ra + 4);
    n = ra->count - 1;
    func_801B1180(s, rb->buf[i], rc->buf[i], ra->buf[i]);
    j = 1;
    if (n > 0) {
        do {
            if (i >= ra->size) {
                i = 0;
            }
            k = i + 1;
            if (k >= ra->size) {
                k = 0;
            }
            *(s32 *)(s + 0x94) = *(s32 *)(s + 0x74);
            *(s32 *)(s + 0x98) = *(s32 *)(s + 0x78);
            *(s32 *)(s + 0x9C) = *(s32 *)(s + 0x7C);
            *(s32 *)(s + 0x28) = *(s32 *)(s + 0x24);
            *(s32 *)(s + 0xC0) = *(s32 *)(s + 0xBC);
            *(s32 *)(s + 0xD0) = *(s32 *)(s + 0xCC);
            func_801B1180(s, rb->buf[k], rc->buf[k], ra->buf[k]);
            func_801B0D40((TfObj2 *)s, j, n);
            j++;
            i++;
        } while (j <= n);
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= p->unk1A) {
            ra->tail++;
            rb->tail++;
            rc->tail++;
            ra->count--;
            rb->count--;
            rc->count--;
            if (ra->tail >= ra->size) {
                rc->tail = 0;
                rb->tail = 0;
                ra->tail = 0;
            }
            if (ra->count == 0) {
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

void func_801B3B84(void) {
    MgTask *t;
    MgTask *t2;
    s16 *scratch;
    s16 unk2;

    if (D_80062D98 == 0) {
        t = &D_80162978[D_8015169C];
        scratch = (s16 *)0x1F800000;
        unk2 = t->unk2;
        if (unk2 == 5 || unk2 == 9 || unk2 == 0xC) {
            s32 val;
            s32 m = 0x1400;
            t2 = &D_80162978[func_800BBEAC(func_801B24A8)];
            scratch[0x34/2] = 0;
            scratch[0x36/2] = 0;
            scratch[0x38/2] = -0x12C;
            func_801B1258((void *)(D_801520D8 + D_801F3D5C * 0xB9C), (MgSVec *)(scratch + 0x34/2), (MgSVec *)&t2->unk4);
            t2->unk4 += func_80042DA8() % 100 - 0x32;
            t2->unk6 += func_80042DA8() % 100 - 0x32;
            t2->unk8 += func_80042DA8() % 100 - 0x32;
            if (t->unk2 == 0xC) {
                val = func_80042DA8() % 0x600 + 0x1000;
            } else {
                val = func_80042DA8() % 0x800 + 0xA00;
            }
            t2->unk18 = 2;
            t2->unkC = (m * val) >> 12;
            func_800D55F4(0x20, func_800D56A8(&t2->unk4), 0x15B);
        }
        if (t->unk2 == 1) {
            t2 = &D_80162978[func_800BBEAC(func_801B36F4)];
            t2->unk1A = 4;
            t2->unk18 = D_801F3D70;
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 5;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 5;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 5;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
        }
        unk2 = t->unk2;
        if (unk2 == 7) {
            t2 = &D_80162978[func_800BBEAC(func_801B36F4)];
            t2->unk1A = 6;
            t2->unk18 = D_801F3D70;
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = unk2;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = unk2;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = unk2;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
        }
        unk2 = t->unk2;
        if (unk2 == 5 || unk2 == 0xC) {
            func_800D3E8C(D_801F3D5C);
            if (t->unk2 == 0xC) {
                func_800D5774(t->unk14);
            }
        }
        if (t->unk2 >= 0x14) {
            t->unk0 = -1;
        }
        t->unk2++;
    }
}

void func_801B416C(void) {
    MgTask *p;
    MgRing *ra;
    MgRing *rb;
    MgRing *rc;
    MgSVec *pa;
    MgSVec *pb;
    MgSVec *pc;
    MgVec w;
    s32 idx;
    s32 j;
    s32 i;
    s32 n;
    s32 k;
    s16 t;
    u8 *s;
    u8 *b;
    MgSVec *u;

    s = (u8 *)0x1F800000;
    p = &D_80162978[D_8015169C];
    idx = p->unk18;
    ra = (MgRing *)(D_801F3D74 + idx * 0xD8);
    rb = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0xD8);
    rc = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0x1B0);
    pa = (MgSVec *)(D_801F4434 + idx * 0x180);
    pb = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x180);
    pc = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x300);
    if (D_80062D98 == 0 && p->unk2 < p->unk1A) {
        b = D_80151A58;
        u = (MgSVec *)0x1F80004C;
        ((MgSVec *)0x1F800030)->vz = 0;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = 0;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x34), (MgSVec *)0x1F800034, u);
        ((MgSVec *)0x1F800034)->vx = 0;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = 0;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x4AC), (MgSVec *)0x1F800034, (MgSVec *)0x1F800044);
        w.vx = ((MgSVec *)0x1F800044)->vx - u->vx;
        w.vy = ((MgSVec *)0x1F800044)->vy - u->vy;
        w.vz = ((MgSVec *)0x1F800044)->vz - u->vz;
        func_8003A08C(&w, &w);
        ((MgSVec *)0x1F800038)->vz = (u16)u->vx + (w.vx * 0x258 >> 12);
        ((MgSVec *)0x1F80003C)->vy = (u16)u->vy + (w.vy * 0x258 >> 12);
        ((MgSVec *)0x1F80003C)->vz = (u16)u->vz + (w.vz * 0x258 >> 12);
        func_801B1DB0(ra, pa, (MgSVec *)0x1F80003C, u, 0xC0);
        ((MgSVec *)0x1F80003C)->vx = (u16)u->vx + (w.vx * 0x12C >> 12);
        ((MgSVec *)0x1F80003C)->vy = (u16)u->vy + (w.vy * 0x12C >> 12);
        ((MgSVec *)0x1F80003C)->vz = (u16)u->vz + (w.vz * 0x12C >> 12);
        func_801B1DB0(rb, pb, (MgSVec *)0x1F80003C, u, 0xC0);
        ((MgSVec *)0x1F80003C)->vx = (u16)u->vx + (w.vx * 0x12C >> 12);
        ((MgSVec *)0x1F80003C)->vy = (u16)u->vy + (w.vy * 0x12C >> 12);
        ((MgSVec *)0x1F80003C)->vz = (u16)u->vz + (w.vz * 0x12C >> 12);
        func_801B1DB0(rc, pc, (MgSVec *)0x1F80003C, u, 0xC0);
    }
    t = p->unk2;
    if (t == 0) {
        p->unk2 = t + 1;
        return;
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    *(s32 *)(s + 0xB4) = 0x201010;
    *(s32 *)(s + 0xBC) = 0x60000;
    *(s32 *)(s + 0xB8) = 0x60000;
    *(s32 *)(s + 0xC4) = 0x785858;
    *(s32 *)(s + 0xCC) = 0x280202;
    *(s32 *)(s + 0xC8) = 0x280202;
    i = ra->tail;
    n = ra->count - 1;
    func_801B1180(s, rb->buf[i], rc->buf[i], ra->buf[i]);
    j = 1;
    if (n > 0) {
        do {
            if (i >= ra->size) {
                i = 0;
            }
            k = i + 1;
            if (k >= ra->size) {
                k = 0;
            }
            *(s32 *)(s + 0x94) = *(s32 *)(s + 0x74);
            *(s32 *)(s + 0x98) = *(s32 *)(s + 0x78);
            *(s32 *)(s + 0x9C) = *(s32 *)(s + 0x7C);
            *(s32 *)(s + 0x28) = *(s32 *)(s + 0x24);
            *(s32 *)(s + 0xC0) = *(s32 *)(s + 0xBC);
            *(s32 *)(s + 0xD0) = *(s32 *)(s + 0xCC);
            func_801B1180(s, rb->buf[k], rc->buf[k], ra->buf[k]);
            func_801B0D40((TfObj2 *)s, j, n);
            j++;
            i++;
        } while (j <= n);
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= p->unk1A) {
            ra->tail++;
            rb->tail++;
            rc->tail++;
            ra->count--;
            rb->count--;
            rc->count--;
            if (ra->tail >= ra->size) {
                rc->tail = 0;
                rb->tail = 0;
                ra->tail = 0;
            }
            if (ra->count == 0) {
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

void func_801B4798(void)
{
  MgTask *t;
  MgTask *t2;
  s32 k;
  s32 scale;
  MgSVec *sv;
  MgSVec *sv2;
  MgSVec sv_local;
  MgVec v;
  MgVec v2;
  MgMat m;
  if (D_80062D98 == 0)
  {
    t = &D_80162978[D_8015169C];
    k = t->unk2;
    if (k == 0xC)
    {
      func_800D3994(t->unk14, D_8015190F[t->unk14][0], &t->unk4);
      t2 = &D_80162978[func_800BBEAC(func_801B24A8)];
      sv = (MgSVec *) 0x1F800034;
      sv2 = (MgSVec *) 0x1F80003C;
      sv->vx = 0;
      sv->vy = 0;
      sv->vz = 0;
      func_801B1258((MgTask *) D_80151F04[D_801F3D5C], sv, sv2);
      if (t->unk6 < sv2->vy)
      {
        t->unk6 = sv2->vy;
      }
      *((MgSVec *) (&t2->unk4)) = *((MgSVec *) (&t->unk4));
      t2->unk4 += (func_80042DA8() % 100) - 0x32;
      t2->unk6 += (func_80042DA8() % 100) - 0x32;
      t2->unk8 += (func_80042DA8() % 100) - 0x32;
      scale = 0x1400;
      t2->unkC = (scale * ((func_80042DA8() % 0x800) + 0x1000)) >> 12;
      t2->unk18 = 1;
      func_800D55F4(0x21, func_800D56A8(&t->unk4), 0x125, 0xE7);
      if (t->unk2 == k)
      {
        s16 *p;
        t2 = &D_80162978[func_800BBEAC(func_801B2F08)];
        *((MgSVec *) (&t2->unk4)) = *((MgSVec *) (&t->unk4));
        t2->unkC = 0x32;
        t2->unkE = 0x8C;
        t2->unk10 = 3;
        t2->unk12 = 0x14;
        t2->unk18 = 8;
        t2->unk1A = 5;
        p = (s16 *) (D_801F3D48 + 0x948);
        scale = 0x63;
        do
        {
          *p = 0;
          p -= 12;
          scale--;
        }
        while (scale >= 0);
      }
    }
    if (((u16) (t->unk2 - 0xC)) < 2)
    {
      D_801F3D60 = *((MgSVec *) (&t->unk4));
      scale = 0;
      do
      {
        t2 = &D_80162978[func_800BBEAC(func_801B3354)];
        t2->unk1C = 3;
        t2->unk1E = 0;
        v.vx = (func_80042DA8() % 0x1000) - 0x800;
        v.vy = (func_80042DA8() % 0x1000) - 0x800;
        v.vz = (func_80042DA8() % 0x1000) - 0x800;
        func_8003A08C(&v, &v);
        t2->unk4 = v.vx;
        t2->unk6 = v.vy;
        t2->unk8 = v.vz;
        t2->unkA = (func_80042DA8() % 0x20) + 0x10;
        t2->unk14 = (t2->unk16 = (func_80042DA8() % 100) + 0x190);
        t2->unk18 = (t2->unk1A = (func_80042DA8() % 200) + 0x384);
        v2.vx = (-v.vy) - v.vz;
        v2.vy = v.vx - v.vz;
        v2.vz = v.vx + v.vy;
        func_8003A08C(&v2, &v2);
        {
          MgMat *mp = &m;
          s32 r = func_80042DA8();
          s32 q = r / 0x1000;
          s32 sh = q << 12;
          gte_use(q);
          func_801B026C(r - sh, mp, &v);
        }
        func_8003AB84(&m, &v2, &v2);
        t2->unkC = v2.vx;
        t2->unkE = v2.vy;
        t2->unk10 = v2.vz;
        scale++;
      }
      while (scale < 8);
    }
    if (t->unk2 == 0xE)
    {
      t2 = &D_80162978[func_800BBEAC(func_801B2758)];
      *((MgSVec *) (&t2->unk4)) = *((MgSVec *) (&t->unk4));
      t2->unkC = 0x1000;
    }
    if (t->unk2 == 0xB)
    {
      t2 = &D_80162978[func_800BBEAC(func_801B416C)];
      t2->unk1A = 6;
      t2->unk18 = D_801F3D70;
      D_801F3D30[D_801F3D70].a = (((TfTr *) D_801F3D74)[D_801F3D70].b = (((TfTr *) D_801F3D74)[D_801F3D70].c = 0));
      D_801F3D80[D_801F3D70].d = 0xA;
      D_801F3D70++;
      if (D_801F3D70 >= 8)
      {
        D_801F3D70 = 0;
      }
      D_801F3D30[D_801F3D70].a = (((TfTr *) D_801F3D74)[D_801F3D70].b = (((TfTr *) D_801F3D74)[D_801F3D70].c = 0));
      D_801F3D80[D_801F3D70].d = 0xA;
      D_801F3D70++;
      if (D_801F3D70 >= 8)
      {
        D_801F3D70 = 0;
      }
      D_801F3D30[D_801F3D70].a = (((TfTr *) D_801F3D74)[D_801F3D70].b = (((TfTr *) D_801F3D74)[D_801F3D70].c = 0));
      D_801F3D80[D_801F3D70].d = 0xA;
      D_801F3D70++;
      if (D_801F3D70 >= 8)
      {
        D_801F3D70 = 0;
      }
    }
    if (t->unk2 == 0xE)
    {
      func_800D3E8C(D_801F3D5C);
    }
    if (t->unk2 == 0xD)
    {
      func_800D5774(t->unk14);
    }
    if (t->unk2 >= 0x1C)
    {
      t->unk0 = -1;
    }
    t->unk2++;
  }
}

void func_801B4F70(void) {
    MgTask *p;
    MgRing *ra;
    MgRing *rb;
    MgRing *rc;
    MgSVec *pa;
    MgSVec *pb;
    MgSVec *pc;
    MgVec w;
    s32 idx;
    s32 j;
    s32 i;
    s32 n;
    s32 k;
    s16 t;
    u8 *s;
    u8 *b;

    s = (u8 *)0x1F800000;
    p = &D_80162978[D_8015169C];
    idx = p->unk18;
    ra = (MgRing *)(D_801F3D74 + idx * 0xD8);
    rb = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0xD8);
    rc = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0x1B0);
    pa = (MgSVec *)(D_801F4434 + idx * 0x180);
    pb = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x180);
    pc = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x300);
    if (D_80062D98 == 0) {
        b = D_80151A58;
        ((MgSVec *)0x1F800030)->vz = 0;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = 0;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x340), (MgSVec *)0x1F800034, (MgSVec *)0x1F80004C);
        ((MgSVec *)0x1F80004C)->vy = 0;
        ((MgSVec *)0x1F800034)->vx = 0;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = 0;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x4AC), (MgSVec *)0x1F800034, (MgSVec *)0x1F800044);
        w.vy = 0;
        w.vx = ((MgSVec *)0x1F800044)->vx - ((MgSVec *)0x1F80004C)->vx;
        w.vz = ((MgSVec *)0x1F800044)->vz - ((MgSVec *)0x1F80004C)->vz;
        func_8003A08C(&w, &w);
        ((MgSVec *)0x1F800044)->vx = (u16)((MgSVec *)0x1F800044)->vx + (w.vx * 0x12C >> 12);
        ((MgSVec *)0x1F800044)->vz = (u16)((MgSVec *)0x1F800044)->vz + (w.vz * 0x12C >> 12);
        func_801B2094(ra, pa, (MgSVec *)0x1F800044, (MgSVec *)0x1F80004C, 0x80);
        ((MgSVec *)0x1F800034)->vx = 0;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = 0;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x4AC), (MgSVec *)0x1F800034, (MgSVec *)0x1F800044);
        ((MgSVec *)0x1F800044)->vy = -0x3C;
        func_801B2094(rb, pb, (MgSVec *)0x1F800044, (MgSVec *)0x1F80004C, 0x80);
        ((MgSVec *)0x1F800044)->vy = -0xA;
        func_801B2094(rc, pc, (MgSVec *)0x1F800044, (MgSVec *)0x1F80004C, 0x80);
    }
    t = p->unk2;
    if (t == 0) {
        p->unk2 = t + 1;
        return;
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    *(s32 *)(s + 0xB4) = 0x201010;
    *(s32 *)(s + 0xBC) = 0x60000;
    *(s32 *)(s + 0xB8) = 0x60000;
    *(s32 *)(s + 0xC4) = 0x785858;
    *(s32 *)(s + 0xCC) = 0x280202;
    *(s32 *)(s + 0xC8) = 0x280202;
    i = *(s32 *)((u8 *)ra + 4);
    n = ra->count - 1;
    func_801B1180(s, rb->buf[i], rc->buf[i], ra->buf[i]);
    j = 1;
    if (n > 0) {
        do {
            if (i >= ra->size) {
                i = 0;
            }
            k = i + 1;
            if (k >= ra->size) {
                k = 0;
            }
            *(s32 *)(s + 0x94) = *(s32 *)(s + 0x74);
            *(s32 *)(s + 0x98) = *(s32 *)(s + 0x78);
            *(s32 *)(s + 0x9C) = *(s32 *)(s + 0x7C);
            *(s32 *)(s + 0x28) = *(s32 *)(s + 0x24);
            *(s32 *)(s + 0xC0) = *(s32 *)(s + 0xBC);
            *(s32 *)(s + 0xD0) = *(s32 *)(s + 0xCC);
            func_801B1180(s, rb->buf[k], rc->buf[k], ra->buf[k]);
            func_801B0D40((TfObj2 *)s, j, n);
            j++;
            i++;
        } while (j <= n);
    }
    if (p->unk2 >= 0xC) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= p->unk1A) {
            i = 0;
            do {
                ra->tail++;
                rb->tail++;
                rc->tail++;
                ra->count--;
                rb->count--;
                rc->count--;
                if (ra->tail >= ra->size) {
                    rc->tail = 0;
                    rb->tail = 0;
                    ra->tail = 0;
                }
                if (ra->count == 0) {
                    p->unk0 = -1;
                    break;
                }
            } while (++i < 5);
        }
        p->unk2++;
    }
}

void func_801B54E8(void) {
    s16 *scratch;
    MgTask *t;
    MgTask *t2;
    s32 i;
    s32 n;
    s32 scale;

    if (D_80062D98 == 0) {
        MgTask *tasks = D_80162978;
        scratch = (s16 *)0x1F800000;
        t = &tasks[D_8015169C];
        if (t->unk2 == 6) {
            t2 = &D_80162978[func_800BBEAC(&func_801B24A8)];
            *(MgB8 *)&t2->unk4 = *(MgB8 *)&t->unk4;
            t2->unk4 += func_80042DA8() % 100 - 0x32;
            t2->unk6 += func_80042DA8() % 100 - 0x32;
            i = 0x1400;
            t2->unk8 += func_80042DA8() % 100 - 0x32;
            n = func_80042DA8() % 0x800 + 0x1100;
            t2->unk18 = 1;
            t2->unkC = (n * i) >> 0xC;
            n = func_80042DA8() % 4 + 6;
            {
                for (i = 0; i < n; i++) {
                    t2 = &D_80162978[func_800BBEAC(&func_801B258C)];
                    *(MgB8 *)&t2->unk4 = *(MgB8 *)&t->unk4;
                    t2->unk4 += func_80042DA8() % 700 - 0x15E;
                    scale = 0xDC0;
                    t2->unk6 += func_80042DA8() % 700 - 0x15E;
                    t2->unk8 += func_80042DA8() % 700 - 0x15E;
                    t2->unkC = (func_80042DA8() % 1280 + 0xA00) * scale >> 0xC;
                    t2->unk18 = 1;
                }
            }
            func_800D55F4(0x20, func_800D56A8(&t->unk4), 0x125);
        }
        if (t->unk2 == 5) {
            void *mdl = D_80151F04[D_801F3D5C];
            scratch[0x34 / 2] = 0;
            scratch[0x36 / 2] = 0xC8;
            scratch[0x38 / 2] = 0;
            func_801B1258((MgTask *)mdl, (MgSVec *)(scratch + 0x34 / 2), &D_801F3D60);
            func_800D3994(t->unk14, D_8015190F[t->unk14][0], (MgB8 *)&t->unk4);
            t->unk6 = D_801F3D62 - 0x140;
            t2 = &D_80162978[func_800BBEAC(&func_801B2F08)];
            *(MgB8 *)&t2->unk4 = *(MgB8 *)&t->unk4;
            t2->unkC = 0x32;
            t2->unkE = 0x10E;
            t2->unk10 = 3;
            t2->unk12 = 0x14;
            t2->unk18 = 0xA;
            t2->unk1A = 6;
            for (i = 99; i >= 0; i--) {
                ((TfPart *)D_801F3D48)[i].unk0 = 0;
            }
        }
        if (t->unk2 == 6) {
            t2 = &D_80162978[func_800BBEAC(&func_801B2980)];
            *(MgB8 *)&t2->unk4 = *(MgB8 *)&t->unk4;
            t2->unkE = 0xB75;
            t2->unkC = 0xB75;
            t2->unk18 = 9;
            t2->unk1A = 5;
        }
        if (t->unk2 == 8) {
            t2 = &D_80162978[func_800BBEAC(&func_801B2980)];
            *(MgB8 *)&t2->unk4 = *(MgB8 *)&t->unk4;
            t2->unkE = 0x898;
            t2->unkC = 0x898;
            t2->unk18 = 7;
            t2->unk1A = 3;
        }
        if (t->unk2 == 0) {
            t2 = &D_80162978[func_800BBEAC(&func_801B4F70)];
            t2->unk1A = 7;
            t2->unk18 = D_801F3D70;
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x14;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x14;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x14;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            func_800D55F4(0x20, func_800D574C(D_801F3D58), 0xE7);
        }
        if (t->unk2 == 6) {
            func_800D5774(t->unk14);
        }
        if (t->unk2 >= 0x10) {
            t->unk0 = -1;
        }
        t->unk2++;
    }
}

void func_801B5C74(void) {
    MgTask *task;
    MgSVec sp10;
    MgSVec sp18;
    MgSVec sp20;
    MgMat sp28;
    u8 sp48[0x1C];
    s32 ang;

    if (D_80062D98 != 0) {
        return;
    }
    task = &D_80162978[D_8015169C];
    if (task->unk2 == 0) {
        gte_reg_a2(q);
        q = (s32)&D_801F5334;
        *(MgB8 *)q = *(MgB8 *)&D_80151A4C[task->unk14];
        *(MgB8 *)&D_801F533C = *(MgB8 *)((u8 *)&D_80151A4C[task->unk14] - 8);
        {
            gte_reg_a3(arr);
            gte_reg_v1(t1);
            gte_reg_a1(t2);
            gte_reg_a0(o1);
            gte_reg_v0(o2);
            gte_reg_a1(fl);
            gte_reg_v1(val);
            t1 = task->unk14;
            gte_copyn(task, task);
            t2 = task->unk14;
            o1 = t1 * 0xB9C;
            o2 = t2 * 0xB9C;
            fl = *(u8 *)((u8 *)D_80151909 + o1);
            gte_copyn(fl, fl);
            val = *(u16 *)((u8 *)&D_801518F4[0][4] + o2);
            gte_use(val);
            ang = 0;
            *(u16 *)((u8 *)D_80151A46 + o2) = val;
            {
                gte_reg_a0(t3);
                t3 = task->unk14;
                gte_use(t3);
                arr = (s32)D_801F5388;
                D_801F5344 = fl;
                gte_barrier();
                D_80151909[t3][0] |= 0x11;
            }
            D_801F53B0 = 0;
            for (; ang < 0xA; ang++) {
                if (ang != task->unk14 && D_80151A4C[ang].vx == ((MgSVec *)q)->vx && D_80151A4C[ang].vz == ((MgSVec *)q)->vz) {
                    D_801F53B4[ang] = D_80151909[ang][0];
                    do {
                        D_80151909[ang][0] |= 0x11;
                    } while (0);
                    ((s32 *)arr)[D_801F53B0] = ang;
                    D_801F53B0++;
                }
            }
        }
    } else {
        if (task->unk2 == 1) {
            sp10.vx = 0;
            sp10.vy = 0;
            sp10.vz = -0x64;
            func_801B1258((MgTask *)&D_801520D8[D_801F3D5C * 0xB9C], &sp10, (MgSVec *)D_801F5360);
            func_800D3994(D_801F3D5C, 0x1C, &sp10);
            *(s16 *)D_801F5360 += (sp10.vx - *(s16 *)D_801F5360) / 4;
            D_801F5362 += (sp10.vy - (s16)D_801F5362) / 4;
            ((MgSVec *)D_801F5360)->vz += (sp10.vz - ((MgSVec *)D_801F5360)->vz) / 4;
            func_800D3994(task->unk14, D_80151909[task->unk14][0x10], &D_801F5348);
            ((MgVec *)&D_801F3CF8)->vx = 0;
            ((MgVec *)&D_801F3CF8)->vy = 0x1000;
            ((MgVec *)&D_801F3CF8)->vz = 0;
            D_801F3D28.vx = 0;
            D_801F3D28.vy = D_801F5348.vy - D_801F5336;
            D_801F3D28.vz = D_801F5348.vz - D_801F5338;
            if (D_801F3D28.vz == 0) {
                D_801F3D28.vz = -1;
            }
            func_8003A08C(&D_801F3D28, &D_801F3D38);
            ang = func_801B0190(&D_801F3D38, (MgVec *)&D_801F3CF8, &D_801F5378);
            D_801F3D08.vx = D_80151A4C[D_801F3D5C].vx - D_801F5334;
            D_801F3D08.vy = D_80151A4C[D_801F3D5C].vy;
            D_801F3D08.vz = D_80151A4C[D_801F3D5C].vz - D_801F5338;
            func_8003A08C(&D_801F3D08, &D_801F3D18);
            {
                gte_reg_a0(p1);
                gte_reg_v0(p2);
                gte_reg_t0(dot);
                p1 = D_801F3D08.vy * D_801F3D28.vy;
                p2 = D_801F3D08.vz * D_801F3D28.vz;
                dot = p1 + p2;
                if (dot <= 0) {
                    D_801F536E = 1;
                    D_801F5378.vx = -D_801F5378.vx;
                    D_801F5378.vy = -D_801F5378.vy;
                    D_801F5378.vz = -D_801F5378.vz;
                    ang = 0x1000 - ang;
                } else {
                    D_801F536E = 0;
                }
            }
            task->unkC = ang / 14;
        }
        {
            u8 *b;
            D_800D3544 = D_801F5348.vx;
            D_800D3546 = D_80151A4C[task->unk14].vx;
            b = D_80151A58;
            sp10.vx = 0;
            sp10.vy = 0;
            sp10.vz = -0x64;
            func_801B1258((MgTask *)((b + D_801F3D5C * 0xB9C) + 0x680), &sp10, (MgSVec *)D_801F5360);
            func_800D3994(D_801F3D5C, 0x1C, &sp10);
            *(s16 *)D_801F5360 += (sp10.vx - *(s16 *)D_801F5360) / 4;
            D_801F5362 += (sp10.vy - (s16)D_801F5362) / 4;
            ((MgSVec *)D_801F5360)->vz += (sp10.vz - ((MgSVec *)D_801F5360)->vz) / 4;
            D_801F5368.vx = *(s16 *)D_801F5360 - D_801F5348.vx;
            D_801F5368.vy = D_801F5362 - D_801F5348.vy;
            D_801F5368.vz = ((MgSVec *)D_801F5360)->vz - D_801F5348.vz;
            if (task->unk2 < 0xF) {
                D_80151A44[task->unk14].a += task->unkC;
            }
            func_801B026C(D_80151A44[task->unk14].a, &sp28, &D_801F5378);
            sp10.vx = D_801F5348.vx - ((MgSVec *)&D_801F5334)->vx;
            sp10.vy = D_801F5348.vy - D_801F5336;
            sp10.vz = D_801F5348.vz - D_801F5338;
            func_8003B2CC(&sp28, &sp10, &sp18);
            sp20.vx = ((MgSVec *)&D_801F5334)->vx + sp10.vx - sp18.vx + D_801F5368.vx;
            sp20.vy = D_801F5336 + sp10.vy - sp18.vy + D_801F5368.vy;
            sp20.vz = D_801F5338 + sp10.vz - sp18.vz + D_801F5368.vz;
            *(MgB8 *)((D_80151A58 + task->unk14 * 0xB9C) - 0xC) = *(MgB8 *)&sp20;
            for (ang = 0; ang < D_801F53B0; ang++) {
                s32 o1 = D_801F5388[ang] * 0xB9C;
                s32 o2 = task->unk14 * 0xB9C;
                *(MgB8 *)((D_80151A58 + o1) - 0xC) = *(MgB8 *)((D_80151A58 + o2) - 0xC);
                o1 = D_801F5388[ang] * 0xB9C;
                o2 = task->unk14 * 0xB9C;
                *(MgB8 *)((D_80151A58 + o1) - 0x14) = *(MgB8 *)((D_80151A58 + o2) - 0x14);
            }
            gte_clob_s2();
            gte_clob_s3();
        }
        if (task->unk2 >= 0x2F) {
            *(MgB8 *)&D_80151A4C[task->unk14] = *(MgB8 *)&D_801F5334;
            *(MgB8 *)((u8 *)&D_80151A4C[task->unk14] - 8) = D_801F533C;
            if (!(D_801F5344 & 0x10)) {
                D_80151909[task->unk14][0] &= 0xEF;
            }
            if (!(D_801F5344 & 1)) {
                D_80151909[task->unk14][0] &= 0xFE;
            }
            task->unk0 = -1;
            for (ang = 0; ang < D_801F53B0; ang++) {
                s32 idx = D_801F5388[ang];
                *(MgB8 *)&D_80151A4C[idx] = *(MgB8 *)&D_801F5334;
                *(MgB8 *)((u8 *)&D_80151A4C[idx] - 8) = D_801F533C;
                if (!(D_801F53B4[idx] & 0x10)) {
                    D_80151909[idx][0] &= 0xEF;
                }
                if (!(D_801F53B4[idx] & 1)) {
                    D_80151909[idx][0] &= 0xFE;
                }
            }
        }
    }
    task->unk2++;
}

void func_801B6938(void) {
    MgTask *b;
    MgTask *p;
    MgTask *q;
    s32 k;
    s32 h;
    s32 kk;
    u16 t;
    s32 i;

    if (D_80062D98 == 0) {
        b = D_80162978;
        p = &b[D_8015169C];
        if (p->unk2 == 0) {
            q = &b[func_800BBEAC(func_801B5C74)];
            q->unk14 = p->unk14;
        }
        if (p->unk2 == 0x24) {
            func_800D55F4(0x20, func_800D56A8(D_801F5360), 0xE7);
        }
        if (p->unk2 == 0x2A) {
            i = D_801518F4[p->unk14][1] + 0x140;
            q = &b[func_800BBEAC(func_801B2B10)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)D_801F5360;
            q->unk18 = 0xA;
            q->unk6 = 0;
            q->unk1A = 6;
            q->unkC = q->unkE = (i << 12) / 3600;
            func_800D55F4(0x20, func_800D56A8(D_801F5360), 0x14);
        }
        if ((u32)((u16)p->unk2 - 0x2A) < 2) {
            k = D_801518F4[p->unk14][1] + 0x140;
            h = k >> 1;
            kk = k * 2;
            if (h < 0x140) {
                h = 0x140;
            }
            i = 0;
            do {
                i++;
                q = &D_80162978[func_800BBEAC(func_801B258C)];
                q->unk4 = *(u16 *)&D_801F5360[0] + func_80042DA8() % kk - k;
                q->unk6 = -(func_80042DA8() % k);
                q->unk8 = *(u16 *)&D_801F5360[4] + func_80042DA8() % kk - k;
                q->unkC = h * (func_80042DA8() % 2560 + 0x800 << 4) >> 12;
                q->unk18 = 0;
            } while (i < 6);
        }
        if (p->unk2 == 0x22) {
            func_800D3E8C(D_801F3D5C);
            func_801B2378(1);
        }
        t = p->unk2;
        if ((u32)(t - 0x2B) < 4) {
            D_800FA666 = (t & 1) * 5 << 5;
        }
        if (p->unk2 == 0x2B) {
            func_800D5774(p->unk14);
        }
        if (p->unk2 >= 0x2F) {
            D_800FA666 = 0;
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B6D34(void) {
    MgTask *p;
    MgByte *q;
    s32 c;
    s32 t;
    s16 v;

    p = &D_80162978[D_8015169C];
    if (p->unk2 < p->unk1E) {
        if (D_80062D98 == 0) {
            p->unk2++;
        }
        return;
    }
    t = p->unk2;
    if (t >= 2) {
        c = -0x80 - (t - 2) * 0x10;
    } else {
        c = 0x80;
    }
    q = &D_801F3BBC;
    D_801F3BBE.v = c;
    D_801F3BBD.v = c;
    q->v = c;
    v = p->unk14;
    func_800D4368(&p->unk4, v, -(v >> 3));
    D_801F3D50 = func_800D4D90((u8 *)q - 4, D_801517C0 + 0x70, 0xC, D_801F3D50);
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        p->unk6 += p->unkE;
        p->unkE += p->unk12;
        if (p->unkE > 0) {
            p->unkE >>= 1;
        }
        p->unk12 += p->unk12 >> 5;
        p->unk2++;
    }
}

void func_801B6EA4(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CB46C;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - 0x80 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE >> 3;
        p->unk2++;
    }
}

void func_801B7090(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vz = p->unkC;
    v.vy = p->unk10;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CB0D8;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - 0x80 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE >> 3;
        p->unk10 += p->unk12;
        p->unk2++;
    }
}

void func_801B7294(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;
    TfScratch *s;
    s32 t;
    s32 k;
    s32 u;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unk18;
    rot.vy = D_80151A46[D_801F3D5C][0] + 0x800;
    rot.vz = 0;
    func_8003C21C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk14;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    s = (TfScratch *)0x1F800000;
    t = p->unk2;
    if (t >= 0xD) {
        t = 0xC;
    }
    u = D_801F3B00[t];
    ((TfScratch *)0x1F800000)->unk4 = D_801BD138;
    ((TfScratch *)0x1F800000)->unkC = 0xC;
    s->unk0 = u;
    ((TfScratch *)0x1F800000)->unk8 = D_801517C0 + 0x70;
    ((TfScratch *)0x1F800000)->unk10 = D_801F3D50;
    if (p->unk2 >= p->unk1E) {
        k = 0x1000 / (p->unk1C - p->unk1E) * (p->unk2 - p->unk1E);
    } else {
        k = 0;
    }
    func_8003B69C(0, 0, 0);
    D_801F3D50 = func_801B0750(s, k);
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unkE += p->unk12;
        if (p->unkE > 0) {
            p->unkE = p->unkE >> 2;
        }
        p->unk12 += p->unk12 / 14;
        if (p->unk2 >= 8) {
            p->unk18 += p->unk1A;
            p->unk1A += 5;
        }
        p->unk2++;
    }
}

void func_801B7574(void) {
    MgTask *s6;
    MgTask *s0;
    s32 s1;
    s32 s4;
    s32 i;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;

    if (D_80062D98 != 0) {
        return;
    }
    s6 = &D_80162978[D_8015169C];
    func_800D3994(D_801F3D5C, 1, &D_801F3D68);
    if (s6->unk2 == 10) {
        s1 = D_801518F6[D_801F3D5C][0] + 0x32;
        i = (s16)D_80151A46[D_801F3D5C][0];
        if (s1 >= 0x641) {
            s1 = 0x640;
        }
        if (s1 < 0x100) {
            s1 = 0x100;
        }
        s6->unkC = s1;
        s0 = &D_80162978[func_800BBEAC(func_801B7294)];
        s4 = -((s1 * 300) / 256);
        s0->unk4 = D_801F3D68.vx + ((s4 * func_80039A74(i)) >> 12);
        s0->unk8 = D_801F3D68.vz + ((s4 * func_80039B40(i)) >> 12);
        s0->unk6 -= (s1 * 400) / 256;
        s0->unkC = (D_801F3D68.vx - s0->unk4) / 20;
        s0->unkE = -(s1 * 480) / 256;
        s0->unk10 = (D_801F3D68.vz - s0->unk8) / 20;
        s0->unk12 = (s1 * 60) / 256;
        s0->unk14 = s1 * 16;
        s0->unk18 = 0;
        s0->unk1A = 5;
        s0->unk1C = 0x14;
        s0->unk1E = 0xE;

        s0 = &D_80162978[func_800BBEAC(func_801B7090)];
        s4 = -((s1 * 300) / 256);
        s0->unk4 = D_801F3D68.vx + ((s4 * func_80039A74(i)) >> 12);
        s0->unk6 = 0;
        s0->unk8 = D_801F3D68.vz + ((s4 * func_80039B40(i)) >> 12);
        s0->unk10 = (s1 << 12) / 750;
        s0->unkC = s0->unkE = s0->unk10 / 3;
        s0->unk12 = -(s0->unk10 / 24);
        s0->unk18 = 0x14;
        s0->unk1A = 0xE;

        s0 = &D_80162978[func_800BBEAC(func_801B6EA4)];
        s4 = -((s1 * 300) / 256);
        s0->unk4 = D_801F3D68.vx + ((s4 * func_80039A74(i)) >> 12);
        s0->unk6 = 0;
        s0->unk8 = D_801F3D68.vz + ((s4 * func_80039B40(i)) >> 12);
        s0->unk18 = 0x14;
        s0->unk1A = 0xE;
        s0->unkC = s0->unkE = (s1 << 12) / 1350;
        func_800D55F4(0x20, func_800D56A8(&D_801F3D68), 0x196);
    }
    if ((u16)(s6->unk2 - 10) < 4U) {
        s1 = D_801518F6[D_801F3D5C][0];
        i = (s16)D_80151A46[D_801F3D5C][0];
        if (s1 >= 0x4F3) {
            s1 = 0x4F2;
        }
        if (s1 < 0x100) {
            s1 = 0x100;
        }
        s4 = -((s6->unkC * 300) / 256);
        D_801F3D60.vx = D_801F3D68.vx + ((s4 * func_80039A74(i)) >> 12);
        D_801F3D60.vz = D_801F3D68.vz + ((s4 * func_80039B40(i)) >> 12);
        t0 = (s1 * 580) / 256;
        t1 = (s1 * 470) / 256;
        t2 = (s1 * 58) / 256;
        t3 = (s1 * 300) / 256;
        for (i = 0; i < 0x12; i++) {
            s0 = &D_80162978[func_800BBEAC(func_801B6D34)];
            s0->unk4 = D_801F3D60.vx + (func_80042DA8() % (t0 * 2)) - t0;
            s0->unk6 = -(func_80042DA8() % t3);
            s0->unk8 = D_801F3D60.vz + (func_80042DA8() % (t0 * 2)) - t0;
            s0->unkE = -(t1 + (func_80042DA8() % (t1 >> 2)));
            s0->unk12 = t2 + (func_80042DA8() % (t2 >> 2));
            s4 = (func_80042DA8() % 0x500) + 0x700;
            s0->unk1C = 10;
            s0->unk14 = (s1 * (s4 << 3)) >> 12;
            s0->unk1E = func_80042DA8() % 4;
        }
    }
    if (s6->unk2 >= D_801F3BC4[0] && s6->unk2 <= D_801F3BD8) {
        func_800D3994(s6->unk14, D_8015190F[s6->unk14][0], &D_801F3D60);
        for (i = 0; i < 6; i++) {
            if (s6->unk2 == D_801F3BC4[i]) {
                s0 = &D_80162978[func_800BBEAC(func_801B2758)];
                s0->unk4 = D_801F3D60.vx + (func_80042DA8() % 500) - 0xFA;
                s0->unk6 = D_801F3BDC[i * 2];
                s0->unk8 = D_801F3D60.vz + (func_80042DA8() % 500) - 0xFA;
                s1 = (func_80042DA8() % 0x400) + 0xD00;
                s0->unkC = (s1 * 0x999) >> 12;
            }
        }
    }
    if (s6->unk2 == 10 || s6->unk2 == 0x10) {
        func_800D3E8C(D_801F3D5C);
        func_801B2378(1);
    }
    if (s6->unk2 == 0xB) {
        func_800D5774(s6->unk14);
    }
    if (s6->unk2 >= 0x17) {
        s6->unk0 = -1;
    }
    s6->unk2++;
}

void func_801B7F28(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CAD44;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - 0x80 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk2++;
        p->unkE -= p->unkE / 6;
    }
}

void func_801B8128(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    p = &D_80162978[D_8015169C];
    rot.vy = p->unk10;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    v.vy += p->unkC >> 2;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801C76EC;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = p->unk16;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - 0x80 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unkE -= p->unkE / 6;
        p->unk10 += p->unk12;
        p->unk2++;
        p->unk12 -= p->unk12 / 6;
    }
}

void func_801B8380(void) {
    MgSVec rot;
    MgMat m2;
    MgMat m;
    MgVec sc;
    MgVec v;
    MgVec w;
    MgSVec loc;
    MgTask *p;
    s32 k;
    s32 ang;
    s16 q;

    p = &D_80162978[D_8015169C];
    *(MgB8 *)&loc = *(MgB8 *)&D_80151A4C[p->unk14];
    v.vx = D_801F5334 - D_80151A4C[p->unk14].vx;
    v.vy = D_801F5336 - D_80151A4C[p->unk14].vy;
    v.vz = D_801F5338 - D_80151A4C[p->unk14].vz;
    func_8003A08C(&v, &v);
    ang = func_801B0190(&D_801F3BF4, &v, &w);
    func_801B026C(ang, &m, &w);
    q = (s16)p->unkC / 3;
    k = q * 2;
    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    func_8003BF8C(&rot, &m2);
    m2.t[0] = loc.vx + (k * v.vx >> 12);
    m2.t[1] = loc.vy + (k * v.vy >> 12) - D_801F534A + D_801F5352;
    m2.t[2] = loc.vz + (k * v.vz >> 12);
    func_8003B16C(&m, &m2);
    sc.vx = sc.vy = sc.vz = (p->unkC << 12) / 840;
    func_8003B35C(&m2, &sc);
    func_8003A63C(&D_800FA63C, &m2, &m2);
    func_8003B48C(&m2);
    func_8003B51C(&m2);
    ((MgScratch *)0x1F800000)->unk0 = D_801C8C94;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = (p->unk2 & 1) << 6;
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B872C(void) {
    MgTask *p;
    s32 i;
    s32 idx;
    MgSVec *q;
    s16 *py;
    s16 *pz;
    MgSVec v;
    u8 pad[8];

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0) {
            i = 0;
            func_801B17C0(p->unk14, &D_801F534A, &D_801F5352);
            *(MgB8 *)&D_801F3D68 = D_80151A40[D_801F3D5C].pos;
            p->unk10 = 0x348;
            p->unk12 = 0x1D2;
            *(MgB8 *)&D_801F5334 = D_80151A40[p->unk14].pos;
            q = (MgSVec *)&D_801F5334;
            *(MgB8 *)&D_801F533C = D_80151A40[p->unk14].pre;
            D_801F5344 = D_80151909[p->unk14][0];
            D_80151909[p->unk14][0] |= 0x11;
            D_801F53B0 = 0;
            for (; i < 0xA; i++) {
                if (i != p->unk14) {
                    if (D_80151A4C[i].vx == q->vx && D_80151A4C[i].vz == q->vz) {
                        D_801F5390[i + 0x24] = D_80151909[i][0];
                        D_80151909[i][0] |= 0x11;
                        D_801F5388[D_801F53B0] = i;
                        D_801F53B0++;
                    }
                }
            }
            for (i = 0; i < D_801F53B0; i++) {
                s16 *mn = &D_801F534A;
                s16 *mx = &D_801F5352;

                ((void (*)(s32, s16 *, s16 *))func_801B17C0)(D_801F5388[i], &v.vx, &v.vz);
                if (v.vx < *mn) {
                    *mn = v.vx;
                }
                if (*mx < v.vz) {
                    *mx = v.vz;
                }
            }
        } else {
            v.vx = 0;
            v.vy = 0;
            v.vz = -0x64;
            func_801B1258((MgTask *)&D_801520D8[D_801F3D5C * 0xB9C], &v, (MgSVec *)D_801F5360);
            if (p->unk2 >= 0x1F) {
                if (p->unk2 < 0x24) {
                    D_80151A4C[D_801F3D5C].vy -= p->unk10;
                    D_801F5362 -= p->unk10;
                } else if (p->unk2 >= 0x30) {
                    if (p->unk2 < 0x39) {
                        D_80151A4C[D_801F3D5C].vy += p->unk12;
                    }
                }
            }
            py = &D_801F5336;
            pz = &D_801F5352;
            D_800D3544 = *py;
            D_800D3546 = *pz;
            if (p->unk2 >= 8) {
                if (p->unk2 < 0x13) {
                    *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)D_801F5360;
                    D_80151A4C[p->unk14].vy -= -*py + *pz;
                } else if (p->unk2 < 0x2D) {
                    *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)D_801F5360;
                    D_80151A4C[p->unk14].vy -= -*py + *pz;
                    D_80151A46[p->unk14][0] = D_800FA704[D_801F3D5C][0];
                    if (p->unk2 == 0x1E) {
                        D_80151A4C[p->unk14].vy -= p->unk10;
                    }
                    if (p->unk2 == 0x2C) {
                        *(MgB8 *)&p->unk4 = *(MgB8 *)&D_80151A4C[p->unk14];
                        p->unk6 -= *pz;
                        D_801F5368.vx = (D_801F5334 - D_80151A4C[p->unk14].vx) / 5;
                        D_801F5368.vy = -D_80151A4C[p->unk14].vy / 5;
                        D_801F5368.vz = (D_801F5338 - D_80151A4C[p->unk14].vz) / 5;
                    }
                } else if (p->unk2 < 0x32) {
                    p->unk4 += D_801F5368.vx;
                    p->unk6 += D_801F5368.vy;
                    p->unk8 += D_801F5368.vz;
                    *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)&p->unk4;
                    D_80151A4C[p->unk14].vy += (&D_801F534A)[0] + *pz;
                    D_80151A44[p->unk14].a = 0x800;
                } else {
                    *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)&D_801F5334;
                    D_80151A4C[p->unk14].vy = (&D_801F534A)[0];
                    D_80151A44[p->unk14].a = 0x800;
                    D_80151A46[p->unk14][0] += (0x3C - p->unk2) << 7;
                }
            }
            for (i = 0; i < D_801F53B0; i++) {
                D_80151A40[D_801F5388[i]].pos = D_80151A40[p->unk14].pos;
                D_80151A40[D_801F5388[i]].pre = D_80151A40[p->unk14].pre;
            }
            if (p->unk2 >= 0x3C) {
                D_80151A4C[D_801F3D5C].vy = D_801F3D6A;
                *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)&D_801F5334;
                *(MgB8 *)((u8 *)&D_80151A4C[p->unk14] - 8) = *(MgB8 *)&D_801F533C;
                if (!(D_801F5344 & 0x10)) {
                    D_80151909[p->unk14][0] &= 0xEF;
                }
                if (!(D_801F5344 & 1)) {
                    D_80151909[p->unk14][0] &= 0xFE;
                }
                for (i = 0; i < D_801F53B0; i++) {
                    idx = D_801F5388[i];
                    *(MgB8 *)&D_80151A4C[idx] = *(MgB8 *)&D_801F5334;
                    *(MgB8 *)((u8 *)&D_80151A4C[idx] - 8) = *(MgB8 *)&D_801F533C;
                    if (!(D_801F53B4[idx] & 0x10)) {
                        D_80151909[idx][0] &= 0xEF;
                    }
                    if (!(D_801F53B4[idx] & 1)) {
                        D_80151909[idx][0] &= 0xFE;
                    }
                }
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

typedef struct { u8 pad0[0xF6]; s16 unkF6; u8 padF8[0xAA4]; } TfAct180;
extern TfAct180 D_80151800[];

void func_801B96B4(void) {
    s32 i;
    MgTask *p;
    MgTask *q;

    if (D_80062D98 != 0) {
        return;
    }
    p = &D_80162978[D_8015169C];
    if (p->unk2 == 0) {
        q = &D_80162978[func_800BBEAC(func_801B872C)];
        q->unk14 = p->unk14;
    }
    if (p->unk2 == 9) {
        func_800D55F4(0x20, func_800D56A8(D_801F5360), 0x15);
    } else if (p->unk2 == 0x1F) {
        func_800D55F4(0x20, func_800D56A8(D_801F5360), 0x21);
    }
    if (p->unk2 == 0x2D) {
        q = &D_80162978[func_800BBEAC(func_801B8380)];
        i = D_80151800[p->unk14].unkF6 + 0x2A8;
        if (i > 0x76C) {
            i = 0x76C;
        }
        q->unkC = p->unkC = i;
        q->unk14 = p->unk14;
        q->unk18 = 5;
    }
    if (p->unk2 == 0x32) {
        q = &D_80162978[func_800BBEAC(func_801B8128)];
        *(MgB8 *)&q->unk4 = *(MgB8 *)&D_801F5334;
        q->unk6 = 0;
        q->unkC = q->unkE = (p->unkC << 12) / 2700;
        q->unk10 = func_80042DA8() % 0x1000;
        q->unk12 = func_80042DA8() % 180 + 0x106;
        q->unk16 = 0;
        q->unk18 = 0x12;
        q->unk1A = 0xC;

        q = &D_80162978[func_800BBEAC(func_801B8128)];
        *(MgB8 *)&q->unk4 = *(MgB8 *)&D_801F5334;
        q->unk6 = 0;
        q->unkC = q->unkE = (p->unkC << 12) / 3300;
        q->unk10 = func_80042DA8() % 0x1000;
        q->unk12 = -(func_80042DA8() % 180 + 0x106);
        q->unk16 = 0x40;
        q->unk18 = 0x12;
        q->unk1A = 0xC;

        q = &D_80162978[func_800BBEAC(func_801B7F28)];
        *(MgB8 *)&q->unk4 = *(MgB8 *)&D_801F5334;
        q->unk6 = 0;
        q->unkC = q->unkE = (p->unkC << 12) / 3390;
        q->unk18 = 0x12;
        q->unk1A = 0xC;
        func_800D55F4(0x20, func_800D56A8(&D_801F5334), 0xFA);
    }
    if ((u16)(p->unk2 - 0x32) < 0xB && (p->unk2 & 1)) {
        q = &D_80162978[func_800BBEAC(func_801B2CEC)];
        q->unk4 = ((MgSVec *)&D_801F5334)->vx;
        q->unk8 = ((MgSVec *)&D_801F5334)->vz;
        i = (p->unk2 - 0x32) * (func_80042DA8() % 0x37 + 0xBE) + 0x122;
        q->unk6 = -(p->unkC * i / 800);
        i = 0xDC + func_80042DA8() % 300 + (p->unk2 - 0x32) * (func_80042DA8() % 25);
        q->unkC = q->unkE = ((p->unkC << 12) / i) / 4;
        q->unk12 = 5;
        q->unk18 = 0xA;
        q->unk1A = 4;
    }
    if (p->unk2 == 0x1C || p->unk2 == 0x3A) {
        func_800D3E8C(D_801F3D5C);
        func_801B2378(1);
        func_801B2378(0);
    }
    if ((u16)(p->unk2 - 0x31) < 8) {
        D_800FA666 = (p->unk2 & 1) * 250;
    }
    if (p->unk2 == 0x37) {
        func_800D5774(p->unk14);
    }
    if (p->unk2 >= 0x3C) {
        D_800FA666 = 0;
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B9D18(void) {
    MgTask *p;
    MgRing *ra;
    MgRing *rb;
    MgRing *rc;
    MgSVec *pa;
    MgSVec *pb;
    MgSVec *pc;
    s32 idx;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 o;
    s16 t;
    u8 *s;
    u8 *b;

    s = (u8 *)0x1F800000;
    p = &D_80162978[D_8015169C];
    idx = p->unk18;
    ra = (MgRing *)(D_801F3D74 + idx * 0xD8);
    rb = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0xD8);
    rc = (MgRing *)(D_801F3D74 + idx * 0xD8 + 0x1B0);
    pa = (MgSVec *)(D_801F4434 + idx * 0x180);
    pb = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x180);
    pc = (MgSVec *)(D_801F4434 + idx * 0x180 + 0x300);
    if (D_80062D98 == 0 && p->unk2 < p->unk1A) {
        o = D_801F3D5C * 0xB9C;
        b = D_80151A58;
        ((MgSVec *)0x1F800030)->vz = -0xAA;
        ((MgSVec *)0x1F800034)->vy = 0;
        ((MgSVec *)0x1F800034)->vz = -0x82;
        func_801B1258((MgTask *)(b + o + 0x680), (MgSVec *)0x1F800034, &pa[ra->head]);
        func_801B11D8(ra, (s32)&pa[ra->head]);
        ((MgSVec *)0x1F800034)->vx = -0x6E;
        ((MgSVec *)0x1F800034)->vy = -0x78;
        ((MgSVec *)0x1F800034)->vz = -0x82;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x680), (MgSVec *)0x1F800034, &pb[rb->head]);
        func_801B11D8(rb, (s32)&pb[rb->head]);
        ((MgSVec *)0x1F800034)->vx = -0x6E;
        ((MgSVec *)0x1F800034)->vy = 0x78;
        ((MgSVec *)0x1F800034)->vz = -0x82;
        func_801B1258((MgTask *)(b + D_801F3D5C * 0xB9C + 0x680), (MgSVec *)0x1F800034, &pc[rc->head]);
        func_801B11D8(rc, (s32)&pc[rc->head]);
    }
    t = p->unk2;
    if (t == 0) {
        p->unk2 = t + 1;
        return;
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    *(s32 *)(s + 0xB4) = 0x201010;
    *(s32 *)(s + 0xBC) = 0x60000;
    *(s32 *)(s + 0xB8) = 0x60000;
    *(s32 *)(s + 0xC4) = 0x785858;
    *(s32 *)(s + 0xCC) = 0x280202;
    *(s32 *)(s + 0xC8) = 0x280202;
    i = *(s32 *)((u8 *)ra + 4);
    n = ra->count - 1;
    func_801B1180(s, rb->buf[i], rc->buf[i], ra->buf[i]);
    j = 1;
    if (n > 0) {
        do {
            if (i >= ra->size) {
                i = 0;
            }
            k = i + 1;
            if (k >= ra->size) {
                k = 0;
            }
            *(s32 *)(s + 0x94) = *(s32 *)(s + 0x74);
            *(s32 *)(s + 0x98) = *(s32 *)(s + 0x78);
            *(s32 *)(s + 0x9C) = *(s32 *)(s + 0x7C);
            *(s32 *)(s + 0x28) = *(s32 *)(s + 0x24);
            *(s32 *)(s + 0xC0) = *(s32 *)(s + 0xBC);
            *(s32 *)(s + 0xD0) = *(s32 *)(s + 0xCC);
            func_801B1180(s, rb->buf[k], rc->buf[k], ra->buf[k]);
            func_801B0D40((TfObj2 *)s, j, n);
            j++;
            i++;
        } while (j <= n);
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= p->unk1A) {
            ra->tail++;
            rb->tail++;
            rc->tail++;
            ra->count--;
            rb->count--;
            rc->count--;
            if (ra->tail >= ra->size) {
                rc->tail = 0;
                rb->tail = 0;
                ra->tail = 0;
            }
            if (ra->count == 0) {
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

void func_801BA1A8(void) {
    MgSVec sp10;
    MgSVec sp18;
    MgSVec sp20;
    MgMat sp28;
    MgTask *p;
    s32 i;
    s32 idx;
    u8 *b;
    MgSVec *q;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0) {
            gte_reg_a2(rq);
            rq = (s32)&D_801F5334;
            *(MgB8 *)rq = *(MgB8 *)&D_80151A4C[p->unk14];
            *(MgB8 *)&D_801F533C = *(MgB8 *)((u8 *)&D_80151A4C[p->unk14] - 8);
            D_801F5344 = D_80151909[p->unk14][0];
            i = 0;
            D_80151909[p->unk14][0] |= 0x11;
            D_801F53B0 = 0;
            for (; i < 0xA; i++) {
                if (i != p->unk14 && D_80151A4C[i].vx == ((MgSVec *)rq)->vx && D_80151A4C[i].vz == ((MgSVec *)rq)->vz) {
                    D_801F53B4[i] = D_80151909[i][0];
                    gte_barrier();
                    D_80151909[i][0] |= 0x11;
                    D_801F5388[D_801F53B0] = i;
                    D_801F53B0++;
                }
            }
            func_801B17C0(p->unk14, &D_801F5348.vx, &D_801F5350);
            func_800D3994(p->unk14, D_8015190F[p->unk14][0], &D_801F5358);
            p->unkC = func_80042DA8() % 0xB4 + 0xA8;
            p->unkE = func_80042DA8() % 0xD0 + 0x96;
            p->unk10 = -(func_80042DA8() % 0x64 + 0x28A);
            p->unk12 = func_80042DA8() % 0xE + 0x26;
            gte_barrier();
            D_801F5368.vy = D_801F5336;
        } else {
            D_801F5368.vy += p->unk10;
            p->unk10 += p->unk12;
            p->unk12 += p->unk12 >> 4;
            D_80151A44[p->unk14].a += p->unkC;
            {
                gte_reg_v0(off);
                off = p->unk14 * 0xB9C;
                *(s16 *)((u8 *)D_80151A48 + off) += p->unkE;
            }
            b = D_80151A24;
            func_8003C21C((MgSVec *)((b + p->unk14 * 0xB9C) + 0x20), &sp28);
            q = (MgSVec *)&D_801F5334;
            sp10.vx = D_801F5358.vx - q->vx;
            sp10.vy = D_801F5358.vy - D_801F5336;
            sp10.vz = D_801F5358.vz - D_801F5338;
            func_8003B2CC(&sp28, &sp10, &sp18);
            sp20.vx = q->vx + sp10.vx - sp18.vx;
            sp20.vy = D_801F5336 + sp10.vy - sp18.vy + D_801F5368.vy - D_801F5358.vy;
            sp20.vz = D_801F5338 + sp10.vz - sp18.vz;
            if (D_801F5368.vy < D_801F5336) {
                if (p->unkC != 0) {
                    s32 off = p->unk14 * 0xB9C;
                    u8 *dst = b + 0x28;
                    *(MgB8 *)(dst + off) = *(MgB8 *)&sp20;
                }
            } else {
                if (p->unkC != 0 && p->unkE != 0) {
                    s32 off = p->unk14 * 0xB9C;
                    u8 *dst = b + 0x28;
                    *(MgB8 *)(dst + off) = *(MgB8 *)q;
                    D_80151A4E[p->unk14][0] = D_801F534A;
                    D_80151A44[p->unk14].a = 0x800;
                    D_80151A46[p->unk14][0] = (p->unkC + p->unkE) << 2;
                    D_80151A48[p->unk14].a = 0;
                    p->unkE = 0;
                    p->unkC = 0;
                    func_800D5774(p->unk14);
                }
            }
            if (p->unkE < 6) {
                D_800FA666 = (p->unk2 & 1) * 0x12C;
                gte_barrier();
                p->unkE++;
            } else if (p->unkE < 8 && !(p->unk2 & 1)) {
                D_800FA666 = 0;
            }
            for (i = 0; i < D_801F53B0; i++) {
                D_80151A40[D_801F5388[i]].pos = D_80151A40[p->unk14].pos;
                D_80151A40[D_801F5388[i]].pre = D_80151A40[p->unk14].pre;
            }
            if (p->unk2 >= 0x1F) {
                ((TfB2 *)&D_800FA666)->v = 0;
                *(MgB8 *)&D_80151A4C[p->unk14] = *(MgB8 *)&D_801F5334;
                *(MgB8 *)((u8 *)&D_80151A4C[p->unk14] - 8) = D_801F533C;
                if (!(D_801F5344 & 0x10)) {
                    D_80151909[p->unk14][0] &= 0xEF;
                }
                if (!(D_801F5344 & 1)) {
                    D_80151909[p->unk14][0] &= 0xFE;
                }
                for (i = 0; i < D_801F53B0; i++) {
                    idx = D_801F5388[i];
                    *(MgB8 *)&D_80151A4C[idx] = *(MgB8 *)&D_801F5334;
                    *(MgB8 *)((u8 *)&D_80151A4C[idx] - 8) = D_801F533C;
                    if (!(D_801F53B4[idx] & 0x10)) {
                        D_80151909[idx][0] &= 0xEF;
                    }
                    if (!(D_801F53B4[idx] & 1)) {
                        D_80151909[idx][0] &= 0xFE;
                    }
                }
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

void func_801BADB8(void) {
    MgSVec rot;
    MgMat m1;
    MgMat m2;
    MgVec v;
    MgTask *p;
    s32 lim;
    s32 k;
    s32 n;
    s32 t;
    s32 u;
    s32 w;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unkC;
    rot.vy = 0;
    rot.vz = p->unk10;
    func_8003BF8C(&rot, &m1);
    m1.t[0] = p->unk4;
    w = p->unk6;
    m1.t[1] = w;
    m1.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk14;
    func_8003B35C(&m1, &v);
    func_8003A63C(&D_800FA63C, &m1, &m1);
    func_8003B48C(&m1);
    func_8003B51C(&m1);
    u = D_801F3C04[p->unk18];
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = (void *)u;
    func_8003B69C(0, 0, 0);
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    lim = 0x184000;
    if (D_800F8368 == 0) {
        lim = 0x168000;
    }
    lim += 0x1B000;
    if ((D_80163C74 & 0x7FFFFFFF) < lim) {
        rot.vx = 0;
        rot.vy = p->unkA;
        rot.vz = 0;
        func_8003BF8C(&rot, &m2);
        m2.t[0] = p->unk4;
        m2.t[1] = 0;
        m2.t[2] = p->unk8;
        n = p->unk1C;
        t = p->unk2;
        if (t < n - 4) {
            k = p->unk14;
        } else {
            lim = p->unk14;
            w = lim / 4;
            u = t + 4;
            u -= n;
            k = lim - w * u;
        }
        v.vx = v.vz = k;
        v.vy = 0;
        func_8003B35C(&m2, &v);
        func_8003A63C(&D_800FA63C, &m2, &m2);
        func_8003B48C(&m2);
        func_8003B51C(&m2);
        u = D_801F3C04[p->unk18];
        ((MgScratch *)0x1F800000)->unk4 = 0x80;
        ((MgScratch *)0x1F800000)->unkA = 0x1000;
        ((MgScratch *)0x1F800000)->unk8 = 0;
        ((MgScratch *)0x1F800000)->unkC = 0x20;
        ((MgScratch *)0x1F800000)->unkE = 0;
        ((MgScratch *)0x1F800000)->unk0 = (void *)u;
        func_8003B69C(0, 0, 0);
        D_80163C74 = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_80163C74);
    }
    if (p->unk6 > 0) {
        p->unk0 = -1;
    }
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk6 += p->unkE;
        p->unkE += p->unk12;
        p->unk12 += p->unk12 >> 4;
        p->unkC += p->unk16;
        p->unk2++;
        p->unk10 += p->unk1A;
    }
}

void func_801BB144(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    p = &D_80162978[D_8015169C];
    rot.vy = p->unk10;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vz = p->unkC;
    v.vy = p->unkA;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CC2B4;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x1000 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    func_8003B69C(0, 0, 0);
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk10 += p->unk12;
        p->unk2++;
        p->unkE -= p->unkE / 6;
    }
}

void func_801BB364(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;

    rot.vx = 0;
    p = &D_80162978[D_8015169C];
    rot.vy = p->unk10;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801CBB20;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk1A) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - 0x80 / (p->unk18 - p->unk1A) * (p->unk2 - p->unk1A);
    }
    D_801F3D50 = (MgLineG2 *)func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, (s32)D_801F3D50);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk2++;
        p->unkE -= p->unkE / 6;
    }
}

void func_801BB568(void) {
    MgTask *p;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 t;
    s32 k;
    s16 v;
    u8 pad[1];

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (p->unk2 < 0xC) {
        if (D_80062D98 == 0) {
            p->unk2++;
        }
        return;
    }
    k = 0;
    if (t >= 0x54) {
        k = (t - 0x54) << 10;
    }
    sp10 = 0x108888;
    sp18 = 0x404;
    func_8003B69C(0, 0, 0);
    func_8003B710(&sp10, k, &sp14);
    func_8003B710(&sp18, k, &sp1C);
    v = p->unkC;
    func_800D4368(D_801F5360, v, -(v >> 4));
    func_801B18C4((void *)0x1F800000, 0x20, sp14, sp1C);
    if (p->unk2 >= 0x58) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        t = p->unk2;
        if (t < 0x12) {
            p->unkC += p->unkE;
        } else if (t < 0x44) {
            p->unkC += (func_80039A74(p->unk10) * 0xF0) >> 12;
            p->unk10 += 0x17C;
        } else {
            p->unkC -= p->unkC >> 3;
            if (p->unkC < 0) {
                p->unkC = 0;
            }
        }
        p->unk2++;
    }
}

void func_801BB734(void) {
    MgVec d;
    MgSVec e;
    s32 sxy;
    s32 flag;
    MgTask *p;
    MgLineG2 *q;
    MgTag *ot;
    s32 otz;
    s32 ang;
    s32 col;
    u16 old;

    p = &D_80162978[D_8015169C];
    do {
        d.vx = *(s16 *)&D_801F5360[0] - p->unk4;
        d.vy = *(s16 *)&D_801F5360[2] - p->unk6;
        d.vz = *(s16 *)&D_801F5360[4] - p->unk8;
        ang = func_80039F5C(func_8003A08C(&d, &d));
        e.vx = p->unk4 + (-p->unkC * d.vx >> 12);
        e.vy = p->unk6 + (-p->unkC * d.vy >> 12);
        e.vz = p->unk8 + (-p->unkC * d.vz >> 12);
        col = ((p->unk12 + 0x38) << 8) | 0x200020;
        func_8003B48C(&D_800FA63C);
        func_8003B51C(&D_800FA63C);
        q = D_801F3D50;
        otz = func_8003BBDC(&p->unk4, &q->x0, &sxy, &flag);
        func_8003BBDC(&e, &q->x1, &sxy, &flag);
        q->tag.len = 4;
        *(s32 *)&q->r1 = col;
        *(s32 *)&q->r0 = col;
        q->code = 0x52;
        ot = (MgTag *)D_801517C0 + (otz >> 2) + 0x1C;
        q->tag.addr = ot->addr;
        ot->addr = (u32)q;
    } while (0);
    old = p->unk1A;
    q++;
    D_801F3D50 = q;
    *(volatile s16 *)&p->unk1A = ang;
    *(volatile s16 *)&p->unk18 = old;
    if (ang < 0x3C || p->unk18 < (s16)ang || p->unkC < 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unk10 * d.vx >> 12;
        p->unk6 += p->unk10 * d.vy >> 12;
        p->unk8 += p->unk10 * d.vz >> 12;
        p->unkC -= p->unkE;
        p->unk12++;
        p->unk2++;
        p->unkE += p->unkE >> 3;
    }
}

void func_801BBA30(void) {
    MgVec v;
    MgVec w;
    MgSVec sv;
    MgMat m;
    MgSVec b;
    MgTask *p;
    MgTask *q;
    MgTask *o;
    MgTask *t;
    s32 i;
    s32 k;
    s32 r;
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r5;
    s32 r6;
    s32 r7;
    s16 y;
    s32 h;
    s32 kind;
    s32 spd;

    sv.vx = 0;
    sv.vy = 0;
    sv.vz = -0xB4;
    func_801B1258((MgTask *)&D_801520D8[D_801F3D5C * 0xB9C], &sv, (MgSVec *)D_801F5360);
    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0) {
            q = &D_80162978[func_800BBEAC(func_801BB568)];
            q->unkC = 0;
            q->unkE = 0x96;
            q->unk10 = 0;
            func_801B1BEC(0x20, 0x400);
        }
        if (p->unk2 == 0xC) {
            func_800D55F4(0x20, func_800D56A8(D_801F5360), 0x241);
        }
        h = (u16)p->unk2;
        if ((u32)(h - 0xC) < 0x32) {
            for (i = 0; i < 6; i++) {
                if (D_80162080 >= 0x5A) {
                    break;
                }
                q = &D_80162978[func_800BBEAC(func_801BB734)];
                *(MgB8 *)&q->unk4 = *(MgB8 *)D_801F5360;
                v.vx = func_80042DA8() % 0x1000 - 0x800;
                v.vy = func_80042DA8() % 0x1000 - 0x800;
                v.vz = func_80042DA8() % 0x1000 - 0x800;
                func_8003A08C(&v, &v);
                k = p->unk2 * 9 + (r1 = func_80042DA8() % 240 + 0x15E);
                q->unk4 += k * v.vx >> 12;
                q->unk6 += k * v.vy >> 12;
                q->unk8 += k * v.vz >> 12;
                q->unkC = func_80042DA8() % 100 + 0xD2;
                q->unkE = (p->unk2 >> 1) + (r7 = func_80042DA8() % 16 + 0x10);
                q->unk10 = (p->unk2 >> 1) + (r3 = func_80042DA8() % 26 + 0x16);
                q->unk12 = (p->unk2 >> 1) + (r7 = func_80042DA8() % 56 + 0xA);
                q->unk18 = q->unk1A = 0x2710;
            }
        }
        if (p->unk2 == 0x44) {
            for (i = 0; i < 0xA; i++) {
                D_8015120C[i].f |= 2;
            }
            func_800D3994(p->unk14, D_8015190F[p->unk14][0], &p->unk4);
            i = D_801518F4[p->unk14][1] + 0x12C;
            if (i < 0x3E8) {
                i = 0x3E8;
            }
            if (i >= 0x76D) {
                i = 0x76C;
            }
            p->unkC = i + (i >> 1);
            b.vx = p->unk4;
            b.vy = p->unk8;
            b.vz = b.pad = i << 1;
            func_801B135C((s16 *)&b, (u16 *)D_801F3C10);
            func_800D3994(D_801F3D5C, D_8015190F[D_801F3D5C][0], &D_801F3D68);
            D_801F5370.vx = (p->unk4 - D_801F3D68.vx) / 3;
            D_801F5370.vz = (p->unk8 - D_801F3D68.vz) / 3;
            t = func_800D4FA8(7);
            t->unk10 = 0x1A;
            *(void **)&t->unkC = &D_801D3900;
        }
        if (p->unk2 >= 0x44 && p->unk2 < 0x47) {
            D_801F3D60 = *(MgSVec *)D_801F5360;
            for (i = 0; i < 7; i++) {
                o = &D_80162978[func_800BBEAC(func_801B3354)];
                o->unk1C = 0xA;
                o->unk1E = 1;
                v.vx = func_80042DA8() % 0x1000 - 0x800;
                v.vy = func_80042DA8() % 0x1000 - 0x800;
                v.vz = func_80042DA8() % 0x1000 - 0x800;
                func_8003A08C(&v, &v);
                o->unk4 = v.vx;
                o->unk6 = v.vy;
                o->unk8 = v.vz;
                o->unkA = func_80042DA8() % 96 + 0x7E;
                r5 = func_80042DA8() % 300 + 0x3E8;
                o->unk1A = 0;
                o->unk18 = 0x1194;
                o->unk14 = o->unk16 = r5 / o->unk1C;
                w.vx = -v.vy - v.vz;
                w.vy = v.vx - v.vz;
                w.vz = v.vx + v.vy;
                func_8003A08C(&w, &w);
                k = func_80042DA8() % 0x1000;
                func_801B026C(k, &m, (MgVec *)&v);
                func_8003AB84(&m, &w, &w);
                o->unkC = w.vx;
                o->unkE = w.vy;
                o->unk10 = w.vz;
            }
        }
        if (p->unk2 == 0x50) {
            func_800C610C();
            func_800D2980(&D_801D3900, 0, 0, 0);
        }
        if (p->unk2 == 0x52) {
            for (i = 0; i < 0xA; i++) {
                D_8015120C[i].f &= 0xFFFD;
            }
        }
        if (p->unk2 == 0x55) {
            q = &D_80162978[func_800BBEAC(func_801B286C)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unkC = (p->unkC * 3 << 12) / 1000;
        }
        if (p->unk2 == 0x59) {
            q = &D_80162978[func_800BBEAC(func_801BB364)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unk6 = 0;
            q->unkC = q->unkE = (p->unkC << 12) / 4290;
            q->unk10 = func_80042DA8() % 0x1000;
            q->unk18 = 0x12;
            q->unk1A = 0xC;
            for (i = 0; i < 3; i++) {
                r = func_80042DA8() % 100;
                k = p->unkC + (r2 = i * (r + 0x64) + 0x64) + func_80042DA8() % 200;
                q = &D_80162978[func_800BBEAC(func_801BB144)];
                *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
                q->unk6 = -(i * (r * 4 + 0x2BC) + (r6 = func_80042DA8() % 650 + 0x1F4));
                q->unkA = 0x8F5;
                q->unkC = q->unkE = (k << 12) / 3750;
                q->unk10 = func_80042DA8() % 0x1000;
                q->unk12 = func_80042DA8() % 64 + 0x2E;
                q->unk18 = 0x12;
                q->unk1A = 0xC;
            }
            func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x176);
        }
        if (p->unk2 >= 0x59 && p->unk2 < 0x5F) {
            k = p->unkC + (p->unkC >> 1);
            r = k * 2;
            for (i = 0; i < 0xC; i++) {
                kind = func_80042DA8() % 3;
                o = &D_80162978[func_800BBEAC(func_801BADB8)];
                *(MgB8 *)&o->unk4 = *(MgB8 *)&p->unk4;
                o->unk4 += func_80042DA8() % r - k;
                o->unk6 = (y = o->unk6 - 0x1C2) - func_80042DA8() % (k >> 2);
                o->unk8 += func_80042DA8() % r - k;
                o->unkE = -(func_80042DA8() % 240 + 0x17C);
                o->unk12 = func_80042DA8() % 16 + 0x18;
                o->unkA = o->unkC = o->unk10 = func_80042DA8() % 0x1000;
                o->unk16 = func_80042DA8() % 180 + 0x60;
                o->unk1A = func_80042DA8() % 200 + 0x4E;
                spd = (D_801F3C24[kind] << 12) / D_801F3C18[kind];
                o->unk14 = spd * (func_80042DA8() % 5632 + 0x500) >> 12;
                o->unk18 = kind;
                o->unk1C = func_80042DA8() % 10 + 0xC;
                o->unk1E = o->unk1C - 6;
            }
        }
        if (p->unk2 == 0x59) {
            D_80162978[func_800BBEAC(func_801BA1A8)].unk14 = p->unk14;
        }
        if (p->unk2 == 0xB || p->unk2 == 0x45) {
            func_800D3E8C(D_801F3D5C);
        }
        if (p->unk2 >= 0x52 && p->unk2 < 0x58) {
            func_800D3E8C(D_801F3D5C);
        }
        if (p->unk2 >= 0x55 && p->unk2 < 0x5F) {
            D_800FA666 = (p->unk2 & 1) * 0x154;
        }
        if (p->unk2 >= 0x54 && p->unk2 < 0x57) {
            D_80151A4C[D_801F3D5C].vx += D_801F5370.vx;
            D_80151A4C[D_801F3D5C].vz += D_801F5370.vz;
        }
        if (p->unk2 == 0x52) {
            q = &D_80162978[func_800BBEAC(func_801B9D18)];
            q->unk1A = 0xA;
            q->unk18 = D_801F3D70;
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x10;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x10;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
            D_801F3D30[D_801F3D70].a = ((TfTr *)D_801F3D74)[D_801F3D70].b = ((TfTr *)D_801F3D74)[D_801F3D70].c = 0;
            D_801F3D80[D_801F3D70].d = 0x10;
            D_801F3D70++;
            if (D_801F3D70 >= 8) {
                D_801F3D70 = 0;
            }
        }
        if (p->unk2 < 0x10) {
            ((TfB1 *)&D_800F5B72)->v = 0;
            ((TfB1 *)&D_800F5B71)->v = 0;
            ((TfB1 *)&D_800F5B70)->v = 0;
            h = p->unk2 << 7;
        } else if (p->unk2 >= 0x75) {
            h = 0x800 - ((p->unk2 - 0x75) << 8);
        } else {
            h = 0x800;
        }
        if (p->unk2 >= 0x7D) {
            h = 0;
            D_800FA666 = 0;
            p->unk0 = -1;
            D_800FAFDC = 0;
        }
        ((TfB2 *)&D_800F5B74)->v = h;
        p->unk2++;
    }
}

void func_801BCCD4(void) {
    MgTask *p;
    MgTask *q;

    p = &D_80162978[D_8015169C];
    if (p->unk2 >= 5) {
        q = func_800D4FA8(7);
        q->unk10 = 0x1A;
        *(M2C_UNK **)&q->unkC = &D_801D3900;
        p->unk0 = -1;
    }
    p->unk2++;
}

s32 func_801BCD54(s32 arg0) {
    s32 r;
    s32 n;
    s32 i;

    for (i = 0, n = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            n++;
            if (n == 1) {
                r = i;
            }
        }
    }
    return r;
}

void func_801BCD98(void) {
    u8 *a;

    a = (u8 *)&D_801D3900;
    D_801F3D4C = a;
    D_801F3D48 = a + 0x9000;
    func_800D2980(&D_801D3900, 0, 0, 0);
    func_800D2538(&D_801F3C94, &D_801F3C90);
    func_801B1BEC(8, 0x100);
    func_801B1CD8(0x20, 0x200, D_801F5134);
    func_801B1CD8(0x20, 0x180, D_801F5234);
}

void func_801BCE2C(s32 arg0, s32 arg1, s32 arg2) {
    MgTask *p;

    D_801F3D54 = &D_80162978[func_800BBEAC(D_801B0020)];
    switch (arg2) {
    case 1:
        p = &D_80162978[func_800BBEAC(func_801B3B84)];
        break;
    case 2:
        p = &D_80162978[func_800BBEAC(func_801B4798)];
        break;
    case 3:
        p = &D_80162978[func_800BBEAC(func_801B54E8)];
        break;
    case 4:
        p = &D_80162978[func_800BBEAC(func_801B6938)];
        break;
    case 5:
        p = &D_80162978[func_800BBEAC(func_801B7574)];
        break;
    case 6:
        p = &D_80162978[func_800BBEAC(func_801B96B4)];
        break;
    case 7:
        p = &D_80162978[func_800BBEAC(func_801BBA30)];
        D_800FAFDC = 1;
        break;
    case 0:
    default:
        break;
    }
    p->unk14 = func_801BCD54(arg0);
    p->unk16 = arg2;
    p->unk18 = 0;
    D_801F3D58 = arg0;
    D_801F3D5C = arg1;
    D_801F3D70 = 0;
}

INCLUDE_RODATA("../asm/us/magic_tifa/nonmatchings/text", D_801B0020);
