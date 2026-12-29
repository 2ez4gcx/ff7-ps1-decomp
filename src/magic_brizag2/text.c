#include "common.h"
#include "magic_brizag2/decls.h"

void func_801B0054(void) {
    func_801B58B4();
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

BzPolyEnt *func_801B048C(BzPolyCtx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    BzPolyEnt *e;
    BzPolyFT3 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 c;

    e = (BzPolyEnt *)(arg2 + 2);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if ((u32)i < (u32)n) {
        do {
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            p->tag.len = 7;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_nclip();
            p->uv2 = e->uv2;
            gte_stopz(&arg0->area);
            i++;
            if (arg0->area > 0) {
                gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                gte_avsz3();
                gte_stotz(&arg0->otz);
                c = e->col;
                arg0->w28 = (c << 16) | (c << 8) | c;
                gte_ldrgb(&arg0->w28);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->r0);
                p->code = (*(u16 *)&e->col >> 8) | 0x24;
                p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                p++;
            }
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

BzQuadEnt *func_801B06F8(BzQuadCtx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    BzQuadEnt *e;
    BzPolyFT4 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 c;

    e = (BzQuadEnt *)(arg2 + 2);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if ((u32)i < (u32)n) {
        do {
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            *(MgB8 *)&arg0->vD4 = *(MgB8 *)(arg1 + e->idx[3]);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            p->tag.len = 9;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_nclip();
            p->uv2 = e->uv2;
            p->uv3 = e->uv3;
            gte_stopz(&arg0->area);
            i++;
            if (arg0->area > 0) {
                gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                gte_ldv0c(&arg0->vD4);
                gte_rtps();
                gte_stsxy(&p->xy3);
                gte_avsz4();
                gte_stotz(&arg0->otz);
                c = e->col;
                arg0->w28 = (c << 16) | (c << 8) | c;
                gte_ldrgb(&arg0->w28);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->r0);
                p->code = (*(u16 *)&e->col >> 8) | 0x2C;
                p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                p++;
            }
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

BzG3Ent *func_801B09C4(BzG3Ctx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    BzG3Ent *e;
    BzPolyG3 *p;
    s32 i;
    s32 sh;
    s32 n;

    e = (BzG3Ent *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if (i < n) {
        do {
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            gte_nclip();
            gte_stopz(&arg0->area);
            i++;
            if (arg0->area > 0) {
                gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                gte_avsz3();
                gte_stotz(&arg0->otz);
                gte_ldrgb3(&e->c0, &e->c1, &e->c2);
                gte_mtc2(8, arg3);
                gte_dpct();
                gte_strgb3(&p->r0, &p->c1, &p->c2);
                p->tag.len = 6;
                p->code = ((u32)e->c0 >> 24) | 0x30;
                p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                p++;
            }
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

BzG4Ent *func_801B0C04(BzG4Ctx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    BzG4Ent *e;
    BzPolyG4 *p;
    s32 i;
    s32 sh;
    s32 n;

    e = (BzG4Ent *)(arg2 + 2);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if ((u32)i < (u32)n) {
        do {
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            *(MgB8 *)&arg0->vD4 = *(MgB8 *)(arg1 + e->idx[3]);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            gte_nclip();
            gte_stopz(&arg0->area);
            i++;
            if (arg0->area > 0) {
                gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                gte_ldv0c(&arg0->vD4);
                gte_rtps();
                gte_stsxy(&p->xy3);
                gte_avsz4();
                gte_stotz(&arg0->otz);
                gte_ldrgb3(&e->c0, &e->c1, &e->c2);
                gte_mtc2(8, arg3);
                gte_dpct();
                gte_strgb3(&p->r0, &p->c1, &p->c2);
                gte_ldrgb(&e->c3);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c3);
                p->tag.len = 8;
                p->code = ((u32)e->c0 >> 24) | 0x38;
                p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                p++;
            }
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

s32 func_801B0EB4(void *arg0, s32 arg1) {
    s32 *temp_s0;
    s32 *temp_a2;
    u8 *temp_s0_2;

    temp_s0 = M2C_FIELD(arg0, s32 **, 0);
    temp_s0_2 = (u8 *)(temp_s0 + 1);
    temp_a2 = (s32 *)(temp_s0_2 + *temp_s0);
    M2C_FIELD(arg0, s32 *, 0x14) = *temp_a2 & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    func_801B0C04((BzG4Ctx *) arg0, temp_s0_2, func_801B09C4((BzG3Ctx *) arg0, temp_s0_2, func_801B06F8((BzQuadCtx *) arg0, temp_s0_2, func_801B048C((BzPolyCtx *) arg0, temp_s0_2, (u16 *)temp_a2, arg1), arg1), arg1), arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return M2C_FIELD(arg0, s32 *, 0xC);
}

BzIdx *func_801B0F78(BzCtx *ctx, u8 *verts, BzList *list) {
    BzRec *r;
    BzIdx *l;
    MgSVec *va;
    s32 cx;
    s32 cy;
    s32 cz;
    s32 cnt;
    s32 i;
    s32 k;
    s32 t;
    s32 len;
    s32 ux;
    s32 uy;
    s32 uz;
    s32 w;

    l = list->e;
    cnt = list->cnt;
    r = ctx->unk2C;
    for (i = 0; i < cnt; i++, l++, r++) {
        va = (MgSVec *)(verts + l->a);
        cx = va->vx;
        cy = va->vy;
        cz = va->vz;
        va = (MgSVec *)(verts + l->b);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->c);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        ux = cx / 3;
        cx = ux;
        uy = cy / 3;
        cy = uy;
        uz = cz / 3;
        cz = uz;
        r->unk0 = cx;
        r->unk8 = r->unkA = r->unkC = r->unkE = 0;
        r->unk2 = cy;
        r->unk4 = cz;
        t = func_80042DA8();
        r->unk10 = (t & 7) << 4;
        r->unk14 = t * 2 & 0x70;
        if (t & 0x800) {
            k = r->unk10;
            r->unk10 = -k;
        }
        if (t & 0x204080) {
            k = r->unk14;
            r->unk14 = -k;
        }
        r->unk18 = r->unk1A = r->unk1C = 0;
        ctx->n.vx = cx - ctx->c.vx;
        ctx->n.vy = cy - ctx->c.vy;
        ctx->n.vz = cz - ctx->c.vz;
        len = func_8003A08C(&ctx->n, &ctx->n) >> 12;
        len = (w = len + 0x84) + func_80042DA8() % 160;
        r->unk20 = len * ctx->n.vx >> 12;
        r->unk22 = len * ctx->n.vy >> 12;
        r->unk24 = len * ctx->n.vz >> 12;
        r->unk26 = func_80042DA8() % 100 + 0x48;
    }
    ctx->unk2C = r;
    return l;
}

BzIdx4 *func_801B123C(BzCtx *ctx, u8 *verts, BzList4 *list) {
    BzRec *r;
    s32 cnt;
    BzIdx4 *l;
    MgSVec *va;
    s32 cx;
    s32 cy;
    s32 cz;
    s32 i;
    s32 k;
    s32 t;
    s32 w;

    l = list->e;
    cnt = list->cnt;
    r = ctx->unk2C;
    for (i = 0; i < cnt; i++, l++, r++) {
        va = (MgSVec *)(verts + l->a);
        cx = va->vx;
        cy = va->vy;
        cz = va->vz;
        va = (MgSVec *)(verts + l->b);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->c);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->d);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        cx = cx / 4;
        cy = cy / 4;
        cz = cz / 4;
        r->unk0 = cx;
        r->unk2 = cy;
        r->unk4 = cz;
        r->unk8 = r->unkA = r->unkC = r->unkE = 0;
        t = func_80042DA8();
        r->unk10 = (t & 7) << 4;
        r->unk14 = t * 2 & 0x70;
        if (t & 0x800) {
            k = r->unk10;
            r->unk10 = -k;
        }
        if (t & 0x204080) {
            k = r->unk14;
            r->unk14 = -k;
        }
        r->unk18 = r->unk1A = r->unk1C = 0;
        ctx->n.vx = cx - ctx->c.vx;
        ctx->n.vy = cy - ctx->c.vy;
        ctx->n.vz = cz - ctx->c.vz;
        cx = func_8003A08C(&ctx->n, &ctx->n) >> 12;
        w = cx + 0x84;
        cx = w + func_80042DA8() % 160;
        r->unk20 = cx * ctx->n.vx >> 12;
        r->unk22 = cx * ctx->n.vy >> 12;
        r->unk24 = cx * ctx->n.vz >> 12;
        r->unk26 = func_80042DA8() % 100 + 0x48;
    }
    ctx->unk2C = r;
    return l;
}

BzIdxT3 *func_801B1524(BzCtx *ctx, u8 *verts, BzListT3 *list) {
    BzRec *r;
    BzIdxT3 *l;
    MgSVec *va;
    s32 cx;
    s32 cy;
    s32 cz;
    s32 cnt;
    s32 i;
    s32 k;
    s32 t;
    s32 len;
    s32 ux;
    s32 uy;
    s32 uz;
    s32 w;

    l = list->e;
    cnt = list->cnt;
    r = ctx->unk2C;
    for (i = 0; i < cnt; i++, l++, r++) {
        va = (MgSVec *)(verts + l->a);
        cx = va->vx;
        cy = va->vy;
        cz = va->vz;
        va = (MgSVec *)(verts + l->b);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->c);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        ux = cx / 3;
        cx = ux;
        uy = cy / 3;
        cy = uy;
        uz = cz / 3;
        cz = uz;
        r->unk0 = cx;
        r->unk8 = r->unkA = r->unkC = r->unkE = 0;
        r->unk2 = cy;
        r->unk4 = cz;
        t = func_80042DA8();
        r->unk10 = (t & 7) << 4;
        r->unk14 = t * 2 & 0x70;
        if (t & 0x800) {
            k = r->unk10;
            r->unk10 = -k;
        }
        if (t & 0x204080) {
            k = r->unk14;
            r->unk14 = -k;
        }
        r->unk18 = r->unk1A = r->unk1C = 0;
        ctx->n.vx = cx - ctx->c.vx;
        ctx->n.vy = cy - ctx->c.vy;
        ctx->n.vz = cz - ctx->c.vz;
        len = func_8003A08C(&ctx->n, &ctx->n) >> 12;
        len = (w = len + 0x84) + func_80042DA8() % 160;
        r->unk20 = len * ctx->n.vx >> 12;
        r->unk22 = len * ctx->n.vy >> 12;
        r->unk24 = len * ctx->n.vz >> 12;
        r->unk26 = func_80042DA8() % 100 + 0x48;
    }
    ctx->unk2C = r;
    return l;
}

BzIdx4b *func_801B17E8(BzCtx *ctx, u8 *verts, BzList4b *list) {
    BzRec *r;
    s32 cnt;
    BzIdx4b *l;
    MgSVec *va;
    s32 cx;
    s32 cy;
    s32 cz;
    s32 i;
    s32 k;
    s32 t;
    s32 w;

    l = list->e;
    cnt = list->cnt;
    r = ctx->unk2C;
    for (i = 0; i < cnt; i++, l++, r++) {
        va = (MgSVec *)(verts + l->a);
        cx = va->vx;
        cy = va->vy;
        cz = va->vz;
        va = (MgSVec *)(verts + l->b);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->c);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        va = (MgSVec *)(verts + l->d);
        cx += va->vx;
        cy += va->vy;
        cz += va->vz;
        cx = cx / 4;
        cy = cy / 4;
        cz = cz / 4;
        r->unk0 = cx;
        r->unk2 = cy;
        r->unk4 = cz;
        r->unk8 = r->unkA = r->unkC = r->unkE = 0;
        t = func_80042DA8();
        r->unk10 = (t & 7) << 4;
        r->unk14 = t * 2 & 0x70;
        if (t & 0x800) {
            k = r->unk10;
            r->unk10 = -k;
        }
        if (t & 0x204080) {
            k = r->unk14;
            r->unk14 = -k;
        }
        r->unk18 = r->unk1A = r->unk1C = 0;
        ctx->n.vx = cx - ctx->c.vx;
        ctx->n.vy = cy - ctx->c.vy;
        ctx->n.vz = cz - ctx->c.vz;
        cx = func_8003A08C(&ctx->n, &ctx->n) >> 12;
        w = cx + 0x84;
        cx = w + func_80042DA8() % 160;
        r->unk20 = cx * ctx->n.vx >> 12;
        r->unk22 = cx * ctx->n.vy >> 12;
        r->unk24 = cx * ctx->n.vz >> 12;
        r->unk26 = func_80042DA8() % 100 + 0x48;
    }
    ctx->unk2C = r;
    return l;
}

void func_801B1AD0(BzCtx *arg0) {
    s32 *p;
    u8 *p1;
    void *q;
    BzCtx *ctx;

    ctx = arg0;
    p = *(s32 **)ctx;
    p1 = (u8 *)(p + 1);
    q = p1 + *p;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    q = func_801B0F78(ctx, p1, (BzList *)q);
    q = func_801B123C(ctx, p1, (BzList4 *)q);
    q = func_801B1524(ctx, p1, (BzListT3 *)q);
    func_801B17E8(ctx, p1, (BzList4b *)q);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
}

BzPolyEnt *func_801B1B68(BzTCtxF *arg0, u8 *arg1, u16 *arg2) {
    BzPolyEnt *e;
    BzPolyFT3 *p;
    BzRec *r;
    MgMat *m;
    s32 i;
    s32 n;
    s32 sh;

    e = (BzPolyEnt *)(arg2 + 2);
    r = arg0->rec;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (i = 0; i < n; i++, e++, r++) {
        if (r->unkE == 0) {
            *(MgB8 *)&arg0->vDC = *(MgB8 *)r;
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->vBC.vx -= arg0->vDC.vx;
            arg0->vBC.vy -= arg0->vDC.vy;
            arg0->vBC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->vC4.vx -= arg0->vDC.vx;
            arg0->vC4.vy -= arg0->vDC.vy;
            arg0->vC4.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->vCC.vx -= arg0->vDC.vx;
            arg0->vCC.vy -= arg0->vDC.vy;
            arg0->vCC.vz -= arg0->vDC.vz;
            arg0->m54.t[0] = arg0->vDC.vx + r->unk18;
            arg0->m54.t[1] = arg0->vDC.vy + r->unk1A;
            arg0->m54.t[2] = arg0->vDC.vz + r->unk1C;
            if (D_80062D98 == 0) {
                r->unk8 += r->unk10;
                r->unkC += r->unk14;
                r->unk18 += r->unk20;
                r->unk1A += r->unk22;
                r->unk1C += r->unk24;
                r->unk22 += r->unk26;
                r->unk26 += (s16)r->unk26 >> 4;
            }
            m = &arg0->m54;
            func_8003BF8C((MgSVec *)&r->unk8, m);
            func_8003A63C(&arg0->m34, m, m);
            gte_SetRotTrans_d4(m);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            p->tag.len = 7;
            *(s32 *)&p->r0 = 0x26686868;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if (arg0->flag & 0x60000) {
                r->unkE = 1;
            } else {
                gte_nclip();
                p->uv2 = e->uv2;
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_avsz3();
                    gte_stotz(&arg0->otz);
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    arg0->rec = r;
    arg0->prim = p;
    return e;
}

BzQuadEnt *func_801B200C(BzTCtxQ *arg0, u8 *arg1, s32 *arg2) {
    s32 n;
    s32 sh;
    BzQuadEnt *e;
    BzPolyFT4 *p;
    BzRec *r;
    MgMat *m;
    s32 i;

    e = (BzQuadEnt *)(arg2 + 1);
    r = arg0->rec;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (i = 0; i < n; i++, e++, r++) {
        if (r->unkE == 0) {
            *(MgB8 *)&arg0->vDC = *(MgB8 *)r;
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->vBC.vx -= arg0->vDC.vx;
            arg0->vBC.vy -= arg0->vDC.vy;
            arg0->vBC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->vC4.vx -= arg0->vDC.vx;
            arg0->vC4.vy -= arg0->vDC.vy;
            arg0->vC4.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->vCC.vx -= arg0->vDC.vx;
            arg0->vCC.vy -= arg0->vDC.vy;
            arg0->vCC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vD4 = *(MgB8 *)(arg1 + e->idx[3]);
            arg0->vD4.vx -= arg0->vDC.vx;
            arg0->vD4.vy -= arg0->vDC.vy;
            arg0->vD4.vz -= arg0->vDC.vz;
            arg0->m54.t[0] = arg0->vDC.vx + r->unk18;
            arg0->m54.t[1] = arg0->vDC.vy + r->unk1A;
            arg0->m54.t[2] = arg0->vDC.vz + r->unk1C;
            if (D_80062D98 == 0) {
                r->unk8 += r->unk10;
                r->unkC += r->unk14;
                r->unk18 += r->unk20;
                r->unk1A += r->unk22;
                r->unk1C += r->unk24;
                r->unk22 += r->unk26;
                r->unk26 += (s16)r->unk26 >> 4;
            }
            m = &arg0->m54;
            func_8003BF8C((MgSVec *)&r->unk8, m);
            func_8003A63C(&arg0->m34, m, m);
            gte_SetRotTrans_d4(m);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            p->tag.len = 9;
            *(s32 *)&p->r0 = 0x2E686868;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if (arg0->flag & 0x60000) {
                r->unkE = 1;
            } else {
                gte_nclip();
                p->uv2 = e->uv2;
                p->uv3 = e->uv3;
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_ldv0c(&arg0->vD4);
                    gte_rtps();
                    gte_stsxy(&p->xy3);
                    gte_avsz4();
                    gte_stotz(&arg0->otz);
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    arg0->rec = r;
    arg0->prim = p;
    return e;
}

BzG3Ent *func_801B2548(BzTCtx *arg0, u8 *arg1, s32 *arg2) {
    BzG3Ent *e;
    BzPolyG3 *p;
    BzRec *r;
    MgMat *m;
    s32 i;
    s32 n;
    s32 sh;

    e = (BzG3Ent *)(arg2 + 1);
    i = 0;
    r = arg0->rec;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (; i < n; i++, e++, r++) {
        if (r->unkE == 0) {
            *(MgB8 *)&arg0->vDC = *(MgB8 *)r;
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->vBC.vx -= arg0->vDC.vx;
            arg0->vBC.vy -= arg0->vDC.vy;
            arg0->vBC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->vC4.vx -= arg0->vDC.vx;
            arg0->vC4.vy -= arg0->vDC.vy;
            arg0->vC4.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->vCC.vx -= arg0->vDC.vx;
            arg0->vCC.vy -= arg0->vDC.vy;
            arg0->vCC.vz -= arg0->vDC.vz;
            arg0->m54.t[0] = arg0->vDC.vx + r->unk18;
            arg0->m54.t[1] = arg0->vDC.vy + r->unk1A;
            arg0->m54.t[2] = arg0->vDC.vz + r->unk1C;
            if (D_80062D98 == 0) {
                r->unk8 += r->unk10;
                r->unkC += r->unk14;
                r->unk18 += r->unk20;
                r->unk1A += r->unk22;
                r->unk1C += r->unk24;
                r->unk22 += r->unk26;
                r->unk26 += (s16)r->unk26 >> 4;
            }
            m = &arg0->m54;
            func_8003BF8C((MgSVec *)&r->unk8, m);
            func_8003A63C(&arg0->m34, m, m);
            gte_SetRotTrans_d4(m);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            *(s32 *)&p->r0 = e->c0;
            p->c1 = e->c1;
            p->c2 = e->c2;
            p->tag.len = 6;
            p->code = 0x32;
            gte_stflg(&arg0->flag);
            if (arg0->flag & 0x60000) {
                r->unkE = 1;
            } else {
                gte_nclip();
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_avsz3();
                    gte_stotz(&arg0->otz);
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    arg0->rec = r;
    arg0->prim = p;
    return e;
}

BzG4Ent *func_801B29DC(BzTCtxG4 *arg0, u8 *arg1, s32 *arg2) {
    s32 n;
    s32 sh;
    BzG4Ent *e;
    BzPolyG4 *p;
    BzRec *r;
    MgMat *m;
    s32 i;

    e = (BzG4Ent *)(arg2 + 1);
    i = 0;
    r = arg0->rec;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (; i < n; i++, e++, r++) {
        if (r->unkE == 0) {
            *(MgB8 *)&arg0->vDC = *(MgB8 *)r;
            *(MgB8 *)&arg0->vBC = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->vBC.vx -= arg0->vDC.vx;
            arg0->vBC.vy -= arg0->vDC.vy;
            arg0->vBC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vC4 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->vC4.vx -= arg0->vDC.vx;
            arg0->vC4.vy -= arg0->vDC.vy;
            arg0->vC4.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vCC = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->vCC.vx -= arg0->vDC.vx;
            arg0->vCC.vy -= arg0->vDC.vy;
            arg0->vCC.vz -= arg0->vDC.vz;
            *(MgB8 *)&arg0->vD4 = *(MgB8 *)(arg1 + e->idx[3]);
            arg0->vD4.vx -= arg0->vDC.vx;
            arg0->vD4.vy -= arg0->vDC.vy;
            arg0->vD4.vz -= arg0->vDC.vz;
            arg0->m54.t[0] = arg0->vDC.vx + r->unk18;
            arg0->m54.t[1] = arg0->vDC.vy + r->unk1A;
            arg0->m54.t[2] = arg0->vDC.vz + r->unk1C;
            if (D_80062D98 == 0) {
                r->unk8 += r->unk10;
                r->unkC += r->unk14;
                r->unk18 += r->unk20;
                r->unk1A += r->unk22;
                r->unk1C += r->unk24;
                r->unk22 += r->unk26;
                r->unk26 += (s16)r->unk26 >> 4;
            }
            m = &arg0->m54;
            func_8003BF8C((MgSVec *)&r->unk8, m);
            func_8003A63C(&arg0->m34, m, m);
            gte_SetRotTrans_d4(m);
            gte_ldv3(&arg0->vBC, &arg0->vC4, &arg0->vCC);
            gte_rtpt();
            *(s32 *)&p->r0 = e->c0;
            p->c1 = e->c1;
            p->c2 = e->c2;
            p->c3 = e->c3;
            p->tag.len = 8;
            p->code = 0x3A;
            gte_stflg(&arg0->flag);
            if (arg0->flag & 0x60000) {
                r->unkE = 1;
            } else {
                gte_nclip();
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_ldv0c(&arg0->vD4);
                    gte_rtps();
                    gte_stsxy(&p->xy3);
                    gte_avsz4();
                    gte_stotz(&arg0->otz);
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    arg0->rec = r;
    arg0->prim = p;
    return e;
}

s32 func_801B2F08(void *arg0, s32 arg1) {
    s32 *temp_s0;
    s32 *temp_a2;
    u8 *temp_s0_2;

    temp_s0 = M2C_FIELD(arg0, s32 **, 0);
    temp_s0_2 = (u8 *)(temp_s0 + 1);
    temp_a2 = (s32 *)(temp_s0_2 + *temp_s0);
    M2C_FIELD(arg0, s32 *, 0x14) = *temp_a2 & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    ((void *(*)(BzTCtxG4 *, u8 *, void *, s32))func_801B29DC)((BzTCtxG4 *) arg0, temp_s0_2,
        ((void *(*)(BzTCtx *, u8 *, void *, s32))func_801B2548)((BzTCtx *) arg0, temp_s0_2,
            ((void *(*)(BzTCtxQ *, u8 *, void *, s32))func_801B200C)((BzTCtxQ *) arg0, temp_s0_2,
                ((void *(*)(BzTCtxF *, u8 *, u16 *, s32))func_801B1B68)((BzTCtxF *) arg0, temp_s0_2, (u16 *)temp_a2, arg1),
                arg1),
            arg1),
        arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void func_801B2FCC(MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;
    MgTag *ot;
    s32 otz;
    s32 sxy;
    s32 flag;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = D_801EA264;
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
    D_801EA264 = p;
}

void func_801B30D0(MgSVec *p, MgSVec *q, u8 arg2) {
    MgSVec v;
    MgVec n;
    BzCol *e;
    s32 *a;
    s32 *d;
    s32 len;
    s32 *b;
    s32 i;
    s32 k;
    s32 o;
    u8 c;

    n.vx = q->vx - p->vx;
    n.vy = q->vy - p->vy;
    c = arg2;
    n.vz = q->vz - p->vz;
    len = func_80039F5C(func_8003A08C(&n, &n));
    b = D_801D9174;
    a = D_801D9174 - 1;
    d = D_801D9174 + 1;
    for (i = 0; i < 0x1E; i += 3) {
        gte_use(len);
        k = len * b[i] >> 12;
        v.vx = p->vx + (k * n.vx >> 12);
        v.vy = p->vy + (k * n.vy >> 12);
        v.vz = p->vz + (k * n.vz >> 12);
        o = a[i] << 4;
        e = (BzCol *)((u8 *)D_801D90F0 + o);
        e->unkA = c;
        e->unk9 = c;
        D_801D90F8[o] = c;
        k = d[i];
        ((void (*)(void *, s16, s32))func_800D4368)(&v, k, -(k >> 4));
        D_801EA264 = func_800D6260(&D_801D90F0[a[i]], D_801517C0 + 0x70, 0xC, D_801EA264);
    }
}

void func_801B3294(void) {
    MgSVec rot;
    MgSVec v;
    MgMat m;
    MgVec n;
    MgTask *p;
    s32 k;
    s32 t;
    s32 c;
    s32 u;

    p = &D_80162978[D_8015169C];
    n.vx = D_80158D00 - p->unk4;
    n.vy = 0;
    n.vz = D_80158D04 - p->unk8;
    k = func_80039F5C(func_8003A08C(&n, &n)) / 3 * 2;
    rot.vx = 0;
    rot.vy = -(p->unk2 << 2) - 0x14;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    func_8003AB84(&m, &n, &n);
    v.vx = p->unk4 + (k * n.vx >> 12);
    u = p->unk2 * 18 - 0xE0;
    v.vy = p->unk6 - u;
    v.vz = p->unk8 + (k * n.vz >> 12);
    t = p->unk2;
    if (t < 6) {
        c = t * 21;
    } else if (t >= 10) {
        c = -0x80 - ((t - 10) << 4);
    } else {
        c = 0x80;
    }
    func_801B30D0((MgSVec *)&p->unk4, &v, c);
    if (p->unk2 >= 0x12) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3474(void) {
    MgSVec rot;
    MgSVec pad;
    MgSVec v;
    MgMat m;
    MgMat pad2;
    MgVec scale;
    MgTask *p;
    s16 t;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unkC;
    rot.vy = p->unkE;
    rot.vz = 0;
    func_8003C21C(&rot, &m);
    v.vx = 0;
    v.vy = -p->unk14;
    v.vz = 0;
    func_8003B27C(&m, &v, (MgVec *)m.t);
    m.t[0] += p->unk4;
    m.t[1] += p->unk6;
    m.t[2] += p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk10;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801D5E58;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801EA264 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801EA264);
    if (p->unk2 >= p->unk18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        t = p->unk14 - p->unk16;
        p->unk14 = t;
        if (t < 0) {
            p->unk14 = 0;
        }
        p->unk2++;
    }
}

void func_801B3640(void) {
    MgSVec rot;
    s32 c;
    MgSVec pad;
    MgSVec v;
    MgMat m;
    MgMat pad2;
    MgVec scale;
    MgTask *p;
    s16 t;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unkC;
    rot.vy = p->unkE;
    rot.vz = 0;
    func_8003C21C(&rot, &m);
    v.vx = 0;
    v.vy = -p->unk14;
    v.vz = 0;
    func_8003B27C(&m, &v, (MgVec *)m.t);
    m.t[0] += p->unk4;
    m.t[1] += p->unk6;
    m.t[2] += p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk10;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    c = 0x80;
    ((MgScratch *)0x1F800000)->unk0 = D_801D5E58;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = c;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= p->unk18) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - (p->unk2 - p->unk18) * 0x15;
    }
    D_801EA264 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801EA264);
    if (p->unk2 >= p->unk18 + 6) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        t = p->unk14 - p->unk16;
        p->unk14 = t;
        if (t < 0) {
            p->unk14 = 0;
        }
        p->unk2++;
    }
}

void func_801B3844(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk10;
    func_8003B35C(&m, &scale);
    *(M2C_UNK **)0x1F800000 = &D_801D73C0;
    *(s32 *)0x1F800004 = D_801517C0 + 0x70;
    *(s32 *)0x1F800008 = 0xC;
    *(s32 *)0x1F80000C = D_801EA264;
    *(s32 *)0x1F800010 = 0;
    func_8003B69C(0, 0, 0);
    if (p->unk2 < 0x24) {
        func_8003A63C(&D_800FA63C, &m, &m);
        func_8003B48C(&m);
        func_8003B51C(&m);
        D_801EA264 = func_801B0EB4((void *)0x1F800000, 0);
    } else {
        func_8003A63C(&D_800FA63C, &m, (MgMat *)0x1F800034);
        *(M2C_UNK **)0x1F80002C = &D_801ECA7C;
        D_801EA264 = func_801B2F08((void *)0x1F800000, 0);
    }
    if (p->unk2 >= 0x32) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 0x12) {
            p->unk10 += p->unk12;
        }
        p->unk2++;
    }
}

void func_801B3A1C(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6 + p->unk14;
    m.t[2] = p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk10;
    func_8003B35C(&m, &scale);
    *(M2C_UNK **)0x1F800000 = &D_801D5F9C;
    *(s32 *)0x1F800004 = D_801517C0 + 0x70;
    *(s32 *)0x1F800008 = 0xC;
    *(s32 *)0x1F80000C = D_801EA264;
    *(s32 *)0x1F800010 = 0;
    func_8003B69C(0, 0, 0);
    if (p->unk2 < 2) {
        func_8003A63C(&D_800FA63C, &m, &m);
        func_8003B48C(&m);
        func_8003B51C(&m);
        D_801EA264 = func_801B0EB4((void *)0x1F800000, 0);
    } else {
        func_8003A63C(&D_800FA63C, &m, (MgMat *)0x1F800034);
        *(M2C_UNK **)0x1F80002C = &D_801EA27C;
        D_801EA264 = func_801B2F08((void *)0x1F800000, 0);
    }
    if (p->unk2 >= 0x10) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 2) {
            p->unk14 += p->unk16;
        }
        p->unk2++;
    }
}

void func_801B3BFC(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;
    s32 t;

    rot.vx = -0x400;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003C21C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk10;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801D879C;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    t = p->unk2;
    if (t >= 4) {
        ((MgScratch *)0x1F800000)->unkA = (t - 4) << 9;
    }
    func_8003B69C(0, 0, 0);
    D_801EA264 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801EA264);
    if (p->unk2 >= 0xC) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk10 += p->unk12;
        p->unk2++;
    }
}

void func_801B3D94(void) {
    MgTask *p;
    s32 i;
    s32 k;
    s32 sv;

    p = &D_80162978[D_8015169C];
    D_801D9200.v = p->unk2;
    k = p->unk1A;
    for (i = 0; i < 8; i++) {
        sv = D_801EE87C[k].v[3];
        func_800D4368(&D_801EE87C[k], sv, -(sv >> 3));
        D_801EA264 = func_800D4D90(D_801D91F8, D_801517C0 + 0x70, 0xC, D_801EA264);
        if (D_80062D98 == 0) {
            sv = (s16)D_801EE87C[k].v[7];
            D_801EE87C[k].v[1] += sv;
            D_801EE87C[k].v[7] = sv - (sv >> 4);
        }
        k++;
        if (k >= 0xDE) {
            k = 0;
        }
    }
    if (p->unk2 >= 7) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3F24(void) {
    MgTask *p;
    MgVec *n;
    u16 *frame;
    s32 k;

    n = (MgVec *)0x1F800084;
    p = &D_80162978[D_8015169C];
    *n = *(MgVec *)&p->unkC;
    func_801B0150(func_801B0074(&D_801D91E8, n, (MgVec *)0x1F800094), (MgMat *)0x1F800054, (MgVec *)0x1F800094);
    ((MgMat *)0x1F800054)->t[0] = p->unk4;
    ((MgMat *)0x1F800054)->t[1] = p->unk6;
    ((MgMat *)0x1F800054)->t[2] = p->unk8;
    ((MgVec *)0x1F800074)->vx = ((MgVec *)0x1F800074)->vy = ((MgVec *)0x1F800074)->vz = p->unk1C;
    func_8003B35C((MgMat *)0x1F800054, (MgVec *)0x1F800074);
    func_8003A63C(&D_800FA63C, (MgMat *)0x1F800054, (MgMat *)0x1F800054);
    func_8003B48C((MgMat *)0x1F800054);
    func_8003B51C((MgMat *)0x1F800054);
    frame = &D_801D920C;
    *frame = p->unk2;
    D_801EA264 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801EA264);
    if (p->unk2 >= 7) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        k = p->unk1E;
        p->unk4 += k * n->vx >> 12;
        p->unk6 += k * n->vy >> 12;
        p->unk8 += k * n->vz >> 12;
        p->unk2++;
    }
}

void func_801B4124(void) {
    MgTask *p;
    s32 i;
    s32 k;
    s32 sv;

    p = &D_80162978[D_8015169C];
    D_801D9218.v = (s16)p->unk2 >> 1;
    k = p->unk1A;
    for (i = 0; i < 0x14; i++) {
        sv = (s16)D_801EE87C[k].v[3];
        func_800D4368(&D_801EE87C[k], sv, -(sv >> 4));
        D_801EA264 = func_800D4D90(D_801D9210, D_801517C0 + 0x70, 0xC, D_801EA264);
        if (D_80062D98 == 0) {
            D_801EE87C[k].v[0] += D_801EE87C[k].v[4];
            D_801EE87C[k].v[1] += D_801EE87C[k].v[5];
            D_801EE87C[k].v[2] += D_801EE87C[k].v[6];
            D_801EE87C[k].v[4] += (s16)D_801EE87C[k].v[4] >> 3;
            D_801EE87C[k].v[5] -= (s16)D_801EE87C[k].v[5] >> 4;
            D_801EE87C[k].v[6] += (s16)D_801EE87C[k].v[6] >> 3;
        }
        k++;
        if (k >= 0xDE) {
            k = 0;
        }
    }
    if (p->unk2 >= 0xD) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B438C(void) {
    MgTask *p;
    MgTask *q;
    s32 base;
    s32 o;
    u16 *tp;
    u16 *up;
    s32 i;
    s32 k;
    s32 t;
    s32 m;
    s32 v;
    s32 a;
    s32 n;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        k = p->unk1A;
        t = p->unk2;
        if (t == D_801D9234[k] && k < 6) {
            do {
                i = 0;
            } while (0);
            n = p->unk10;
            if (n > 0x3E8) {
                n = 0x3E8;
            }
            m = (n << 12) / 1250;
            base = (s32)D_801D9240;
            o = k * 2;
            tp = (u16 *)((u8 *)base + o);
            up = (u16 *)((u8 *)D_801D924C + o);
loop:
            do {
                if (k < 3) {
                    q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B3640)];
                    q->unk14 = func_80042DA8() % 2000 + 0xFA0;
                    a = *tp;
                    a += q->unk14 & 3;
                    q->unk18 = a;
                    q->unk16 = q->unk14 / (s16)a;
                } else {
                    q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B3474)];
                    v = func_80042DA8() % 2000 + 0xFA0;
                    q->unk14 = v;
                    q->unk16 = (s16)v / (*(s16 *)tp + (v & 3));
                    q->unk18 = 0x18 - *(u16 *)((u8 *)D_801D9234 + o);
                }
                *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
                q->unkC = D_801D921C[i] + *up;
                q->unkE = D_801D9228[i] + *(u16 *)((u8 *)D_801D9258 + o);
                q->unk10 = m;
                i++;
            } while (0);
            if (i < 6) {
                goto loop;
            }
            k++;
            p->unk1A = k;
            do {
            } while (0);
            t = p->unk2;
        }
        if (t == 0x18) {
            func_800D5138(1);
        } else if (t == 0x1A) {
            func_800D51D4(4);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B46E0(void) {
    MgVec v;
    MgTask *p;
    MgTask *q;
    s32 h;
    s32 d;
    s32 n;
    s32 i;
    s32 k;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if ((u16)p->unk2 - 1 < 9U) {
            k = 0x2BC0;
            h = (s16)((s16)p->unk10 >> 1);
            d = h >> 1;
            i = 0;
            do {
                q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B3F24)];
                v.vx = func_80042DA8() % 0x1000 - 0x800;
                v.vy = -(func_80042DA8() % 0x800);
                v.vz = func_80042DA8() % 0x1000 - 0x800;
                func_8003A08C(&v, &v);
                i++;
                n = h + func_80042DA8() % d;
                q->unk4 = p->unk4 + (n * v.vx >> 12);
                q->unk6 = n * v.vy >> 12;
                q->unk8 = p->unk8 + (n * v.vz >> 12);
                *(MgVec *)&q->unkC = v;
                q->unk1C = k * (func_80042DA8() % 0x1100 + 0xA00) >> 12;
                q->unk1E = func_80042DA8() % 210 + 0x82;
            } while (i < 8);
        }
        if (p->unk2 >= 0x10) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B498C(void) {
    Bz2_498CScr *scr;
    Bz2PolyG4 *p;
    Bz2PolyG4 *p2;
    MgTask *task;
    s32 i;
    s32 n;
    s32 half;
    s32 t;
    s16 a;
    MgSVec pad[3];

    scr = (Bz2_498CScr *)0x1F800000;
    p = (Bz2PolyG4 *)D_801EA264;
    scr->sv0.vx = 0;
    task = &D_80162978[D_8015169C];
    scr->sv0.vy = task->unk6;
    scr->sv0.vz = 0;
    func_8003BF8C(&scr->sv0, &scr->m10);
    scr->m10.t[0] = *(s16 *)&D_801EA270;
    scr->m10.t[1] = task->unk4;
    scr->m10.t[2] = D_801EA274;
    func_8003A63C(&D_800FA63C, &scr->m10, &scr->m10);

    scr->sv1.vx = 0;
    scr->sv1.vy = task->unk10;
    scr->sv1.vz = 0;
    func_8003BF8C(&scr->sv1, &scr->m30);

    scr->v58.vx = task->unk18;
    scr->v58.vy = 0;
    scr->v58.vz = 0;
    scr->v68.vx = (u16)task->unk18 - (u16)task->unk1C - (u16)task->unk1C;
    scr->v68.vy = -(s16)task->unk1A;
    scr->v68.vz = 0;
    scr->v78.vx = (u16)task->unk18 - (u16)task->unk1C;
    scr->v78.vy = task->unk1A;
    scr->v78.vz = 0;

    *(u32 *)&scr->c80 = D_801D8E30[task->unk1E];
    *(u32 *)&scr->c84 = D_801D8E34[task->unk1E];
    *(u32 *)&scr->c88 = D_801D8E38[task->unk1E];
    *(u32 *)&scr->c8C = D_801D8E3C[task->unk1E];

    if (task->unk2 >= task->unk14) {
        t = (0x1000 / task->unk16) * (task->unk2 - task->unk14);
        func_8003B69C(0, 0, 0);
        func_8003B91C((u8 *)0x1F800080, (u8 *)0x1F800084, (u8 *)0x1F800088, t, (u8 *)0x1F800080, (u8 *)0x1F800084, (u8 *)0x1F800088);
        func_8003B710((u8 *)0x1F80008C, t, (u8 *)0x1F80008C);
    } else if (task->unk2 < 6) {
        t = 0x1000 - task->unk2 * 0x2AA;
        func_8003B69C(0, 0, 0);
        func_8003B91C((u8 *)0x1F800080, (u8 *)0x1F800084, (u8 *)0x1F800088, t, (u8 *)0x1F800080, (u8 *)0x1F800084, (u8 *)0x1F800088);
        func_8003B710((u8 *)0x1F80008C, t, (u8 *)0x1F80008C);
    }

    scr->c90 = scr->c80;
    scr->c94 = scr->c88;

    n = task->unkA;
    half = n / 2;
    gte_SetTransMatrix(&scr->m10);

    for (i = 0; i < n; i++) {
        p2 = p + 1;
        *(Bz2B8 *)&scr->v50 = *(Bz2B8 *)&scr->v58;
        gte_SetRotMatrix_d(&scr->m30);
        gte_ldv0c(&scr->v50);
        gte_mvmva(1, 0, 0, 3, 0);
        *(Bz2B8 *)&scr->v60 = *(Bz2B8 *)&scr->v68;
        gte_stlvnl_c(&scr->lvA8);

        gte_ldv0c(&scr->v60);
        gte_mvmva(1, 0, 0, 3, 0);
        scr->v58.vx = scr->lvA8[0];
        scr->v58.vy = scr->lvA8[1];
        scr->v58.vz = scr->lvA8[2];
        *(Bz2B8 *)&scr->v70 = *(Bz2B8 *)&scr->v78;
        gte_stlvnl_c(&scr->lvA8);

        gte_ldv0c(&scr->v70);
        gte_mvmva(1, 0, 0, 3, 0);
        scr->v68.vx = scr->lvA8[0];
        scr->v68.vy = scr->lvA8[1];
        scr->v68.vz = scr->lvA8[2];
        gte_stlvnl_c(&scr->lvA8);

        scr->v78.vx = scr->lvA8[0];
        scr->v78.vy = scr->lvA8[1];
        scr->v78.vz = scr->lvA8[2];

        gte_SetRotMatrix_d(&scr->m10);
        gte_ldv3(&scr->v50, &scr->v58, &scr->v78);
        gte_rtpt();

        t = (((i < half) ? (i + 1) : (n - i)) << 12) / half;

        gte_stsxy3(&p2->xy0, &p2->xy1, &p2->xy3);

        gte_ldv3(&scr->v60, &scr->v68, &scr->v70);
        gte_rtpt();

        ((u8 *)p)[3] = 8;
        ((u8 *)p)[7] = 0x38;
        ((u8 *)p2)[3] = 8;
        ((u8 *)p2)[7] = 0x38;
        p->xy2 = p2->xy0;
        p->xy3 = p2->xy1;

        gte_stsxy3(&p->xy0, &p->xy1, &p2->xy2);
        gte_avsz3();
        gte_stotz(&scr->otz);

        gte_SetFarColor(scr->c84.r, scr->c84.g, scr->c84.b);
        gte_ldrgb(&scr->c80);
        gte_mtc2(8, t);
        gte_dpcs();
        p->c0 = *(u32 *)&scr->c90 | 0x3A000000;
        p->c2 = *(u32 *)&scr->c94;
        p2->c0 = *(u32 *)&scr->c94 | 0x3A000000;
        p2->c2 = *(u32 *)&scr->c90;
        gte_strgb(&scr->c90);

        gte_SetFarColor(scr->c8C.r, scr->c8C.g, scr->c8C.b);
        gte_ldrgb(&scr->c88);
        gte_dpcs();
        p->c1 = *(u32 *)&scr->c90;
        p2->c3 = *(u32 *)&scr->c90;
        gte_strgb(&scr->c94);
        p->c3 = *(u32 *)&scr->c94;
        *(s32 *)((u8 *)p2 + 0xC) = *(u32 *)&scr->c94;

        p->tag.addr = ((MgTag *)D_801517C0 + (scr->otz >> 2) + 0x1C)->addr;
        D_800D3544 += 2;
        ((MgTag *)D_801517C0 + (scr->otz >> 2) + 0x1C)->addr = (u32)p;
        D_800D3546 += 2;
        p2->tag.addr = ((MgTag *)D_801517C0 + (scr->otz >> 2) + 0x1C)->addr;
        ((MgTag *)D_801517C0 + (scr->otz >> 2) + 0x1C)->addr = (u32)p2;
        p += 2;
    }

    D_801EA264 = (s32)p;
    if (task->unk2 >= task->unk12) {
        task->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (task->unkA >= task->unkE) {
            task->unk6 += task->unk8;
        }
        task->unkA += task->unkC;
        if (task->unkA >= 2) {
            a = task->unkA;
            if (task->unkE < a) {
                a = task->unkE;
            }
        } else {
            a = 2;
        }
        task->unkA = a;
        task->unk2++;
    }
}

void func_801B5258(void) {
    MgTask *t;
    s32 i;
    s32 idx;
    MgTask *dst;
    s16 val;

    if (D_80062D98 != 0) {
        return;
    }

    t = &D_80162978[D_8015169C];
    if (t->unk2 < 4) {
        for (i = 0; i < 18; i++) {
            if (t->unk2 == D_801D8EB0[i].unk0) {
                {
                    MgTask *d;
                    idx = func_800BBEAC(func_801B498C);
                    d = &D_80162978[idx];
                    *(s32 *)&d->unk4 = *(s32 *)&D_801D8EB0[i].unk4;
                    *(s32 *)&d->unk8 = *(s32 *)&D_801D8EB0[i].unk8;
                    *(s32 *)&d->unkC = *(s32 *)&D_801D8EB0[i].unkC;
                    *(s32 *)&d->unk10 = *(s32 *)&D_801D8EB0[i].unk10;
                    *(s32 *)&d->unk14 = *(s32 *)&D_801D8EB0[i].unk14;
                    *(s32 *)&d->unk18 = *(s32 *)&D_801D8EB0[i].unk18;
                    *(s32 *)&d->unk1C = *(s32 *)&D_801D8EB0[i].unk1C;
                }
            }
        }
    }

    if (t->unk2 == 0x14) {
        idx = func_800BBEAC(func_801B438C);
        dst = &D_80162978[idx];
        *(MgB8 *)&dst->unk4 = *(MgB8 *)&t->unk4;
        dst->unk10 = t->unk10;
        dst->unk1A = 0;
    }

    if (t->unk2 == 0x12) {
        idx = func_800BBEAC(func_801B3844);
        dst = &D_80162978[idx];
        *(MgB8 *)&dst->unk4 = *(MgB8 *)&t->unk4;
        dst->unk6 = 0;
        dst->unk10 = 0;
        dst->unk12 = (t->unk10 << 12) / 9900;
        func_800D55F4(0x28, func_800D574C(D_801EA26C), 0x1DF);
    }

    if (t->unk2 == 0x1C) {
        idx = func_800BBEAC(func_801B3294);
        *(MgB8 *)((u8 *)&D_80162978[0].unk4 + (idx << 5)) = *(MgB8 *)&t->unk4;

        *(M2C_UNK **)0x1F800000 = &D_801D5F9C;
        D_1F80002C = &D_801EA27C;
        D_1F8000B4 = 0;
        D_1F8000B6 = 0x384;
        D_1F8000B8 = 0;
        func_801B1AD0((BzCtx *)0x1F800000);

        *(M2C_UNK **)0x1F800000 = &D_801D73C0;
        D_1F80002C = &D_801ECA7C;
        D_1F8000B4 = 0;
        D_1F8000B6 = 0x12C;
        D_1F8000B8 = 0;
        func_801B1AD0((BzCtx *)0x1F800000);
    }

    if (t->unk2 == 0x34) {
        idx = func_800BBEAC(func_801B3A1C);
        dst = &D_80162978[idx];
        *(MgB8 *)&dst->unk4 = *(MgB8 *)&t->unk4;
        dst->unk6 -= 0x15E;
        dst->unk10 = (t->unk10 << 12) / 1100;
        dst->unk14 = -0x1770;
        dst->unk16 = 0xBB8;
    }

    if (t->unk2 == 0x36) {
        idx = func_800BBEAC(func_801B3BFC);
        dst = &D_80162978[idx];
        *(MgB8 *)&dst->unk4 = *(MgB8 *)&t->unk4;
        dst->unk6 = 0;
        dst->unk10 = 0;
        dst->unk12 = (t->unk10 << 12) / 3600;
    }

    if (t->unk2 == 0x35) {
        idx = func_800BBEAC(func_801B46E0);
        dst = &D_80162978[idx];
        *(MgB8 *)&dst->unk4 = *(MgB8 *)&t->unk4;
        dst->unk10 = t->unk10;
    }

    if (t->unk2 < 0xA) {
        D_800F5B70[2] = 0;
        D_800F5B70[1] = 0;
        D_800F5B70[0] = 0;
        val = t->unk2 * 0xCC;
    } else if (t->unk2 < 0x3C) {
        val = 0x800;
    } else {
        val = 0x800 - (t->unk2 - 0x3C) * 0xCC;
    }

    if (t->unk2 == 0x3E) {
        for (i = 0; i < 10; i++) {
            if ((1 << i) & D_801EA26C) {
                func_800D5774(i);
            }
        }
    }

    if (t->unk2 >= 0x46) {
        val = 0;
        t->unk0 = -1;
    }

    do { D_800F5B74 = val; } while (0);
    t->unk2++;
}

void func_801B57EC(void) {
    MgTask *b;
    MgTask *q;

    D_80162978[D_8015169C].unk0 = -1;
    b = D_80162978;
    q = &b[func_800BBEAC((M2C_UNK *)func_801B5258)];
    func_800D54EC(D_801EA26C, &q->unk4);
    q->unk6 = -0x600;
    q->unk10 = 0x900;
    D_801EA270 = *(MgB8 *)&q->unk4;
    func_800D55F4(0x29, func_800D574C(D_801EA26C), 0xA3);
}

INCLUDE_RODATA("../asm/us/magic_brizag2/nonmatchings/text", D_801B0000);

void func_801B58B4(arg0) {
    D_801EA268 = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B5938, 0, 0, 0);
    func_800BBEAC(&func_801B57EC);
    D_801EA26C = arg0;
    D_801EA278 = 0;
}
