#include "common.h"
#include "magic_satan/decls.h"

s32 func_801B00E0(void) {
    func_801B664C();
    return 0;
}

s32 func_801B0104(void) {
    func_801B672C();
    return 0;
}

s32 func_801B0128(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B0204(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B0380(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B045C(MgSVec *p, MgSVec *q, MgVec *n) {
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

SaPolyEnt *func_801B0540(SaPolyCtx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    SaPolyEnt *e;
    SaPolyFT3 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 c;
    s32 fl;

    e = (SaPolyEnt *)(arg2 + 2);
    i = 0;
    p = arg0->prim;
    fl = arg0->flags;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if ((u32)i < (u32)n) {
        do {
            *(MgB8 *)&arg0->v70 = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->v78 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->v80 = *(MgB8 *)(arg1 + e->idx[2]);
            gte_ldv3(&arg0->v70, &arg0->v78, &arg0->v80);
            gte_rtpt();
            p->tag.len = 7;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) == 0) {
                gte_nclip();
                p->uv2 = e->uv2;
                gte_stopz(&arg0->area);
                if (arg0->area > 0 || (fl & 1)) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_avsz3();
                    gte_stotz(&arg0->otz);
                    c = e->col;
                    if (fl & 2) {
                        gte_SetFarColorN(c);
                    } else {
                        arg0->w28 = (c << 16) | (c << 8) | c;
                    }
                    gte_ldrgb(&arg0->w28);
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

SaQuadEnt *func_801B0818(SaQuadCtx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    SaQuadEnt *e;
    SaPolyFT4 *p;
    s32 i;
    s32 sh;
    s32 n;
    s32 c;
    s32 fl;

    e = (SaQuadEnt *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    fl = arg0->flags;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if (i < n) {
        do {
            *(MgB8 *)&arg0->v70 = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->v78 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->v80 = *(MgB8 *)(arg1 + e->idx[2]);
            *(MgB8 *)&arg0->v88 = *(MgB8 *)(arg1 + e->idx[3]);
            gte_ldv3(&arg0->v70, &arg0->v78, &arg0->v80);
            gte_rtpt();
            p->tag.len = 9;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) == 0) {
                gte_nclip();
                p->uv2 = e->uv2;
                p->uv3 = e->uv3;
                gte_stopz(&arg0->area);
                if (arg0->area > 0 || (fl & 1)) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_ldv0c(&arg0->v88);
                    gte_rtps();
                    gte_stsxy(&p->xy3);
                    gte_avsz4();
                    gte_stotz(&arg0->otz);
                    if (arg0->otz > 0) {
                        c = e->col;
                        if (fl & 2) {
                            gte_SetFarColorN(c);
                        } else {
                            arg0->w28 = (c << 16) | (c << 8) | c;
                        }
                        gte_ldrgb(&arg0->w28);
                        gte_mtc2(8, arg3);
                        gte_dpcs();
                        gte_strgb(&p->r0);
                        p->code = 0x2C;
                        p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                        (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                        p++;
                    }
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    arg0->prim = p;
    return e;
}

s32 func_801B0B5C(void *arg0, s32 arg1) {
    u8 *p;
    s32 off;
    u32 *q;
    u8 *sp_addr;
    SaPolyEnt *r;

    p = *(u8 **)arg0;
    off = *(s32 *)p;
    p += 4;
    q = (u32 *)(p + off);
    sp_addr = (u8 *)0x1F8003FC;
    ((SaPolyCtx *)arg0)->w14 = *q & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    r = func_801B0540((SaPolyCtx *)arg0, p, (u16 *)q, arg1);
    func_801B0818((SaQuadCtx *)arg0, p, (s32 *)r, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return (s32)((SaPolyCtx *)arg0)->prim;
}

void *func_801B0BF8(SatCtx3 *arg0, u8 *arg1, u16 *arg2) {
    u16 *e;
    s16 *a;
    s32 i;
    s32 n;
    s32 cnt;
    s32 k;
    s32 x;
    s32 y;
    s32 z;
    s32 r;

    e = (u16 *)((u8 *)arg2 + 4);
    n = arg0->unk2C;
    cnt = *arg2;
    k = 0x4D85C;
    for (i = 0; i < cnt; i++) {
        a = (s16 *)(arg1 + e[0]);
        x = a[0];
        y = a[1];
        z = a[2];
        a = (s16 *)(arg1 + e[1]);
        x += a[0];
        y += a[1];
        z += a[2];
        a = (s16 *)(arg1 + e[2]);
        x += a[0];
        y += a[1];
        z += a[2];
        x /= 3;
        y /= 3;
        z /= 3;
        D_801E1A6C[n].vy = y;
        y += 0x8CE;
        y = y * y / k;
        D_801E1A6C[n].vx = x;
        D_801E1A6C[n].vz = z;
        D_801E1A6C[n].f6 = y;
        D_801E1A6C[n].f8 = D_801E1A6C[n].fA = D_801E1A6C[n].fC = D_801E1A6C[n].fE = 0;
        y >>= 1;
        r = func_80042DA8();
        if (r & 0x800) {
            D_801E1A6C[n].f10 = (r & 7) * 12;
        } else {
            D_801E1A6C[n].f10 = -((r & 7) * 12);
        }
        D_801E1A6C[n].f12 = 0;
        if (r & 0x204080) {
            D_801E1A6C[n].f14 = ((r >> 3) & 7) * 12;
        } else {
            D_801E1A6C[n].f14 = -(((r >> 3) & 7) * 12);
        }
        D_801E1A6C[n].f16 = -((y + 0x1C) * ((r & 7) + 2));
        n++;
        e += 8;
    }
    arg0->unk2C = n;
    return e;
}

u16 *func_801B0EA8(SatCtx3 *arg0, u8 *arg1, s32 *arg2) {
    u16 *e;
    s16 *a;
    s32 i;
    s32 n;
    s32 cnt;
    s32 k;
    s32 x;
    s32 y;
    s32 z;
    s32 r;

    e = (u16 *)(arg2 + 1);
    i = 0;
    n = arg0->unk2C;
    cnt = *arg2;
    k = 0x4D85C;
    for (; i < cnt; i++) {
        a = (s16 *)(arg1 + e[0]);
        x = a[0];
        y = a[1];
        z = a[2];
        a = (s16 *)(arg1 + e[1]);
        x += a[0];
        y += a[1];
        z += a[2];
        a = (s16 *)(arg1 + e[2]);
        x += a[0];
        y += a[1];
        z += a[2];
        a = (s16 *)(arg1 + e[3]);
        x += a[0];
        y += a[1];
        z += a[2];
        x /= 4;
        y /= 4;
        z /= 4;
        D_801E1A6C[n].vy = y;
        y += 0x8CE;
        y = y * y / k;
        D_801E1A6C[n].vx = x;
        D_801E1A6C[n].vz = z;
        D_801E1A6C[n].f6 = y;
        D_801E1A6C[n].f8 = D_801E1A6C[n].fA = D_801E1A6C[n].fC = D_801E1A6C[n].fE = 0;
        y >>= 1;
        r = func_80042DA8();
        if (r & 0x800) {
            D_801E1A6C[n].f10 = (r & 7) * 12;
        } else {
            D_801E1A6C[n].f10 = -((r & 7) * 12);
        }
        D_801E1A6C[n].f12 = 0;
        if (r & 0x204080) {
            D_801E1A6C[n].f14 = ((r >> 3) & 7) * 12;
        } else {
            D_801E1A6C[n].f14 = -(((r >> 3) & 7) * 12);
        }
        D_801E1A6C[n].f16 = -((y + 0x1C) * ((r & 7) + 2));
        n++;
        e += 10;
    }
    arg0->unk2C = n;
    return e;
}

s32 func_801B1178(SatCtx3 *arg0) {
    s32 *p;
    u8 *p1;
    s32 off;
    u8 *p2;

    p = *(s32 **)arg0;
    p1 = M2C_FIELD(arg0, u8 **, 4);
    off = *p + 4;
    arg0->unk2C = 0;
    p2 = (u8 *)(off + (s32)p);
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    func_801B0EA8(arg0, p1, (void *)func_801B0BF8(arg0, p1, p2));
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
}

SaPolyEnt *func_801B11F8(SaShCtx3 *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    s32 i;
    s32 n;
    s32 sh;
    SaPolyEnt *e;
    SaPolyFT3 *p;
    SatTri *t;
    s32 idx;
    s32 c;
    s32 ir0;
    s32 code;
    SaPolyEnt *r;

    idx = arg0->cnt;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    e = (SaPolyEnt *)(arg2 + 2);
    for (i = 0; i < n; i++, idx++, e++) {
        if (D_801E1A6C[idx].fE < 0xC) {
            t = &D_801E1A6C[idx];
            *(MgB8 *)&arg0->v90 = *(MgB8 *)t;
            *(MgB8 *)&arg0->v70 = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->v70.vx -= arg0->v90.vx;
            arg0->v70.vy -= arg0->v90.vy;
            arg0->v70.vz -= arg0->v90.vz;
            *(MgB8 *)&arg0->v78 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->v78.vx -= arg0->v90.vx;
            arg0->v78.vy -= arg0->v90.vy;
            arg0->v78.vz -= arg0->v90.vz;
            *(MgB8 *)&arg0->v80 = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->v80.vx -= arg0->v90.vx;
            arg0->v80.vy -= arg0->v90.vy;
            arg0->v80.vz -= arg0->v90.vz;
            arg0->m50.t[0] = arg0->v90.vx;
            arg0->m50.t[1] = arg0->v90.vy + D_801E1A6C[idx].f12;
            arg0->m50.t[2] = arg0->v90.vz;
            if (D_801E1A6C[idx].f6 < arg3) {
                if (D_80062D98 == 0) {
                    D_801E1A6C[idx].f8 += D_801E1A6C[idx].f10;
                    D_801E1A6C[idx].fC += D_801E1A6C[idx].f14;
                    D_801E1A6C[idx].f12 += D_801E1A6C[idx].f16;
                    t->fE = D_801E1A6C[idx].fE + 1;
                }
            }
            func_8003BF8C((MgSVec *)&D_801E1A6C[idx].f8, &arg0->m50);
            func_8003A63C(&arg0->m30, &arg0->m50, &arg0->m50);
            gte_SetRotTrans_d4(&arg0->m50);
            gte_ldv3(&arg0->v70, &arg0->v78, &arg0->v80);
            gte_rtpt();
            p->tag.len = 7;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            if (D_801E1A6C[idx].fE < 5) {
                ir0 = 0;
                code = 0x24;
            } else {
                ir0 = (D_801E1A6C[idx].fE - 4) << 9;
                code = 0x26;
            }
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) != 0) {
                D_801E1A6C[idx].fE = 0xC;
            } else {
                gte_nclip();
                p->uv2 = e->uv2;
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_avsz3();
                    gte_stotz(&arg0->otz);
                    c = e->col;
                    arg0->w28 = (c << 16) | (c << 8) | c;
                    gte_ldrgb(&arg0->w28);
                    gte_mtc2(8, ir0);
                    gte_dpcs();
                    gte_strgb(&p->r0);
                    p->code = code;
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    gte_copy(r, e);
    arg0->cnt = idx;
    arg0->prim = p;
    return r;
}

SaQuadEnt *func_801B1790(SaShCtx4 *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 i;
    s32 n;
    s32 idx;
    s32 sh;
    SaQuadEnt *e;
    SaPolyFT4 *p;
    SatTri *t;
    s32 c;
    s32 ir0;
    s32 code;
    SaQuadEnt *r;
    s32 k;

    idx = arg0->cnt;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    e = (SaQuadEnt *)(arg2 + 1);
    for (i = 0; i < n; i++, idx++, e++) {
        if (D_801E1A6C[idx].fE < 0xC) {
            t = &D_801E1A6C[idx];
            *(MgB8 *)&arg0->v90 = *(MgB8 *)t;
            *(MgB8 *)&arg0->v70 = *(MgB8 *)(arg1 + e->idx[0]);
            arg0->v70.vx -= arg0->v90.vx;
            arg0->v70.vy -= arg0->v90.vy;
            arg0->v70.vz -= arg0->v90.vz;
            *(MgB8 *)&arg0->v78 = *(MgB8 *)(arg1 + e->idx[1]);
            arg0->v78.vx -= arg0->v90.vx;
            arg0->v78.vy -= arg0->v90.vy;
            arg0->v78.vz -= arg0->v90.vz;
            *(MgB8 *)&arg0->v80 = *(MgB8 *)(arg1 + e->idx[2]);
            arg0->v80.vx -= arg0->v90.vx;
            arg0->v80.vy -= arg0->v90.vy;
            arg0->v80.vz -= arg0->v90.vz;
            *(MgB8 *)&arg0->v88 = *(MgB8 *)(arg1 + e->idx[3]);
            arg0->v88.vx -= arg0->v90.vx;
            arg0->v88.vy -= arg0->v90.vy;
            arg0->v88.vz -= arg0->v90.vz;
            arg0->m50.t[0] = arg0->v90.vx;
            arg0->m50.t[1] = arg0->v90.vy + D_801E1A6C[idx].f12;
            arg0->m50.t[2] = arg0->v90.vz;
            if (D_801E1A6C[idx].f6 < arg3) {
                if (D_80062D98 == 0) {
                    D_801E1A6C[idx].f8 += D_801E1A6C[idx].f10;
                    D_801E1A6C[idx].fC += D_801E1A6C[idx].f14;
                    D_801E1A6C[idx].f12 += D_801E1A6C[idx].f16;
                    t->fE = D_801E1A6C[idx].fE + 1;
                }
            }
            func_8003BF8C((MgSVec *)&D_801E1A6C[idx].f8, &arg0->m50);
            func_8003A63C(&arg0->m30, &arg0->m50, &arg0->m50);
            gte_SetRotTrans_d4(&arg0->m50);
            gte_ldv3(&arg0->v70, &arg0->v78, &arg0->v80);
            gte_rtpt();
            p->tag.len = 9;
            p->uvtp1 = e->uv1 | arg0->w14;
            p->uvclut0 = e->w8;
            if (D_801E1A6C[idx].fE < 5) {
                ir0 = 0;
                code = 0x2C;
            } else {
                ir0 = (D_801E1A6C[idx].fE - 4) << 9;
                code = 0x2E;
            }
            gte_stflg(&arg0->flag);
            if ((arg0->flag & 0x60000) != 0) {
                D_801E1A6C[idx].fE = 0xC;
            } else {
                gte_nclip();
                p->uv2 = e->uv2;
                p->uv3 = e->uv3;
                gte_stopz(&arg0->area);
                if (arg0->area != 0) {
                    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
                    gte_ldv0c(&arg0->v88);
                    gte_rtps();
                    gte_stsxy(&p->xy3);
                    gte_avsz4();
                    gte_stotz(&arg0->otz);
                    c = e->col;
                    arg0->w28 = (c << 16) | (c << 8) | c;
                    gte_ldrgb(&arg0->w28);
                    gte_mtc2(8, ir0);
                    gte_dpcs();
                    gte_strgb(&p->r0);
                    p->code = code;
                    p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
                    (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
                    p++;
                }
            }
        }
    }
    gte_copy(k, idx);
    gte_copy(r, e);
    gte_clob_va();
    gte_clob_t123_89();
    gte_clob_t7();
    arg0->cnt = k;
    arg0->prim = p;
    return r;
}

s32 func_801B1DC0(void *arg0, s32 arg1) {
    u8 *p;
    s32 off;
    u32 *q;
    u8 *sp_addr;
    SaPolyEnt *r;

    p = *(u8 **)arg0;
    off = *(s32 *)p;
    p += 4;
    q = (u32 *)(p + off);
    sp_addr = (u8 *)0x1F8003FC;
    ((SaShCtx3 *)arg0)->w14 = *q & 0xFFFF0000;
    ((SaShCtx3 *)arg0)->cnt = 0;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    r = func_801B11F8((SaShCtx3 *)arg0, p, (u16 *)q, arg1);
    func_801B1790((SaShCtx4 *)arg0, p, (s32 *)r, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return (s32)((SaShCtx3 *)arg0)->prim;
}

u8 *func_801B1E60(SatMdl *m, u8 *base, u8 *blk) {
    u16 *p;
    s32 i;
    s32 n;
    s32 x;
    s32 z;
    s32 *cell;
    s32 old;
    s32 k;
    SatRow *tab;
    s32 r;

    n = *(u16 *)blk;
    p = (u16 *)(blk + 4);
    i = 0;
    if (i < n) {
        do {
            *(MgB8 *)&m->v[0] = *(MgB8 *)(base + p[0]);
            *(MgB8 *)&m->v[1] = *(MgB8 *)(base + p[1]);
            *(MgB8 *)&m->v[2] = *(MgB8 *)(base + p[2]);
            x = m->v[0].vx + m->v[1].vx + m->v[2].vx;
            x /= 3;
            z = m->v[0].vz + m->v[1].vz + m->v[2].vz;
            z /= 3;
            x += 0x888;
            z += 0xE70;
            x /= 0x200;
            z /= 0x200;
            tab = D_801E4B44;
            r = z * 0x24 + (s32)tab;
            cell = (s32 *)(x * 4 + r);
            old = *cell;
            i++;
            if (old != 1) {
                D_801E4D38.node[D_801E4D3C].next = old;
            }
            k = D_801E4D3C;
            *cell = (s32)&D_801E4D38.node[k];
            D_801E4D38.node[k].face = (u8 *)p;
            D_801E4D38.node[k].unk8 = 0;
            D_801E4D3C = k + 1;
            p += 8;
        } while (i < n);
    }
    return (u8 *)p;
}

u8 *func_801B2048(SatMdl *m, u8 *base, u8 *blk) {
    u16 *p;
    s32 i;
    s32 n;
    s32 x;
    s32 z;
    s32 *cell;
    s32 old;
    s32 k;
    SatRow *tab;
    s32 r;

    n = *(u16 *)blk;
    p = (u16 *)(blk + 4);
    i = 0;
    if (i < n) {
        tab = D_801E4B44;
        do {
            *(MgB8 *)&m->v[0] = *(MgB8 *)(base + p[0]);
            *(MgB8 *)&m->v[1] = *(MgB8 *)(base + p[1]);
            *(MgB8 *)&m->v[2] = *(MgB8 *)(base + p[2]);
            *(MgB8 *)&m->v[3] = *(MgB8 *)(base + p[3]);
            x = m->v[0].vx + m->v[1].vx + m->v[2].vx + m->v[3].vx;
            x /= 4;
            z = m->v[0].vz + m->v[1].vz + m->v[2].vz + m->v[3].vz;
            z /= 4;
            x += 0x888;
            z += 0xE70;
            x /= 0x200;
            z /= 0x200;
            r = z * 0x24 + (s32)tab;
            cell = (s32 *)(x * 4 + r);
            old = *cell;
            i++;
            if (old != 1) {
                D_801E4D38.node[D_801E4D3C].next = old;
            }
            k = D_801E4D3C;
            *cell = (s32)&D_801E4D38.node[k];
            D_801E4D38.node[k].face = (u8 *)p;
            D_801E4D38.node[k].unk8 = 1;
            D_801E4D3C = k + 1;
            p += 10;
        } while (i < n);
    }
    return (u8 *)p;
}

void func_801B226C(u8 **arg0) {
    s32 i;
    s32 j;
    s32 o;
    s32 k;
    u8 *d;
    u8 *p;

    D_801E4D3C = 0;
    for (i = 0; i < 14; i++) {
        for (j = 8; j >= 0; j--) {
            D_801E4B44[i].v[j] = 1;
        }
    }
    k = 1;
    for (o = 0x30CC; o >= 0; o -= 0xC) {
        *(s32 *)(D_801E4D40 + o) = k;
    }
    d = *arg0;
    p = d + 4;
    func_801B2048(arg0, p, func_801B1E60(arg0, p, p + *(s32 *)d));
}

u32 func_801B2328(MgSVec *p, MgSVec *a, MgSVec *b, MgSVec *c) {
    s32 e0;
    s32 e1;
    s32 e2;

    e0 = (p->vx - a->vx) * (a->vz - b->vz) + (p->vz - a->vz) * (b->vx - a->vx);
    e1 = (p->vx - b->vx) * (b->vz - c->vz) + (p->vz - b->vz) * (c->vx - b->vx);
    e2 = (p->vx - c->vx) * (c->vz - a->vz) + (p->vz - c->vz) * (a->vx - c->vx);
    if (e0 == 0) {
        e0 = -1;
    }
    if (e1 == 0) {
        e1 = -1;
    }
    if (e2 == 0) {
        e2 = -1;
    }
    e0 = e0 & e1 & e2;
    return (u32)e0 >> 31;
}

void func_801B23E0(SatCtxG *ctx, MgSVec *pos) {
    s32 best;
    s32 x;
    s32 z;
    s32 a;
    s32 b;
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;
    s32 h;
    u32 r;
    u8 *base;
    SatNode *node;
    u16 *f;

    best = 1;
    a = pos->vx - *(s32 *)&D_801E0838;
    b = pos->vz - *(s32 *)&D_801E0840;
    base = ctx->unk0 + 4;
    if (ctx->unk10 != 0) {
        a = -a;
        b = -b;
    }
    ctx->unk98.vx = a;
    ctx->unk98.vy = pos->vy;
    ctx->unk98.vz = b;
    a += 0x888;
    b += 0xE70;
    a /= 0x200;
    b /= 0x200;
    x0 = a - 1;
    x1 = a + 2;
    z0 = b - 1;
    z1 = b + 2;
    x0 = x0 < 0 ? 0 : (x0 < 9 ? x0 : 8);
    x1 = x1 < 0 ? 0 : (x1 < 9 ? x1 : 8);
    z0 = z0 < 0 ? 0 : (z0 < 14 ? z0 : 13);
    z1 = z1 < 0 ? 0 : (z1 < 14 ? z1 : 13);
    ctx->unkDC = 0;
    ctx->unkD8 = 0;
    for (z = z0; z < z1; z++) {
        for (x = x0; x < x1; x++) {
            if ((D_801E4B44 + z)->v[x] != 1) {
                ctx->unkDC++;
                node = (SatNode *)D_801E4B44[z].v[x];
                do {
                    f = (u16 *)node->face;
                    *(MgB8 *)&ctx->v[0] = *(MgB8 *)(base + f[0]);
                    *(MgB8 *)&ctx->v[1] = *(MgB8 *)(base + f[1]);
                    *(MgB8 *)&ctx->v[2] = *(MgB8 *)(base + f[2]);
                    *(MgB8 *)&ctx->v[3] = *(MgB8 *)(base + f[3]);
                    r = func_801B2328(&ctx->unk98, &ctx->v[0], &ctx->v[1], &ctx->v[2]);
                    h = ctx->v[0].vy + ctx->v[1].vy + ctx->v[2].vy;
                    if (node->unk8 != 0) {
                        if (r == 0) {
                            r = func_801B2328(&ctx->unk98, &ctx->v[1], &ctx->v[3], &ctx->v[2]);
                        }
                        h += ctx->v[3].vy;
                        h /= 4;
                    } else {
                        h /= 3;
                    }
                    if (r == 1) {
                        if (h < best) {
                            ctx->unkB8.vx = ctx->v[1].vx - ctx->v[2].vx;
                            ctx->unkB8.vy = ctx->v[1].vy - ctx->v[2].vy;
                            ctx->unkB8.vz = ctx->v[1].vz - ctx->v[2].vz;
                            ctx->unkC8.vx = ctx->v[0].vx - ctx->v[1].vx;
                            ctx->unkC8.vy = ctx->v[0].vy - ctx->v[1].vy;
                            ctx->unkC8.vz = ctx->v[0].vz - ctx->v[1].vz;
                            func_8003BA10(&ctx->unkB8, &ctx->unkC8, &ctx->unkA8);
                            if (ctx->unkA8.vy <= 0) {
                                func_8003A08C(&ctx->unkA8, &ctx->unkA8);
                                best = h;
                                *(MgB8 *)&ctx->unkA0 = *(MgB8 *)&ctx->v[0];
                                ctx->unkD8++;
                                D_800D3546++;
                            }
                        }
                    }
                    D_800D3544++;
                    if (node->next == 1) {
                        break;
                    }
                    node = (SatNode *)node->next;
                } while (1);
            }
        }
    }
}

s32 func_801B2898(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801E7E16[-v];
    }
    return v;
}

s32 func_801B28D4(s32 a, s32 b) {
    s32 i;
    s32 n;
    s32 orig;

    orig = a;
    if (b > 0) {
        n = b >> 8;
        for (i = 0; i < n; i++) {
            a = func_80039A74(a / 4);
        }
    } else if (b < 0) {
        b = -b;
        n = b >> 8;
        a = 0x1000 - a;
        for (i = 0; i < n; i++) {
            a = func_80039A74(a / 4);
        }
        a = 0x1000 - a;
    } else {
        return a;
    }
    n = (b & 0xFF) + 1;
    a = (a * n + orig * (0x100 - n)) >> 8;
    return a;
}

void func_801B29CC(void) {
    MgCamTask *p;
    MgSVec *sv;
    MgSVec *sv2;
    MgVec *vec;
    s32 i;
    u16 op;
    s32 k;
    MgCam *cam;
    u8 pad[0x100];
    s32 flag;

    p = (MgCamTask *)&D_801621F0[D_801590D4];
    if (D_801E1A10 & 0x80) {
        p->unk0 = -1;
        return;
    }
    sv2 = (MgSVec *)0x1F800008;
    vec = (MgVec *)0x1F800010;
    sv = (MgSVec *)0x1F800000;
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801C86F0.actor = -1;
            D_801C871C.actor = -1;
            D_801C86F0.frames = 0;
            D_801C871C.frames = 0;
            p->unk2 = 1;
        }
        while (D_801C86F0.frames == 0 || D_801C871C.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801C8748 = &D_801C86F0;
                D_801C874C = &D_801C871C;
            } else {
                D_801C8748 = &D_801C871C;
                D_801C874C = &D_801C86F0;
            }
            D_801C8748->mode = op & 0xFF3F;
            switch (D_801C8748->mode) {
            case 1:
                D_801C8748->pos.vx = *p->script++;
                D_801C8748->pos.vy = *p->script++;
                D_801C8748->pos.vz = *p->script++;
                break;
            case 2:
                D_801C8748->frames = func_801B2898(&p->script);
                D_801C8748->vel.vx = (*p->script++ - D_801C8748->pos.vx) / D_801C8748->frames;
                D_801C8748->vel.vy = (*p->script++ - D_801C8748->pos.vy) / D_801C8748->frames;
                D_801C8748->vel.vz = (*p->script++ - D_801C8748->pos.vz) / D_801C8748->frames;
                break;
            case 3:
                sv->vx = D_801C874C->pos.vx - D_801C8748->pos.vx;
                sv->vy = D_801C874C->pos.vy - D_801C8748->pos.vy;
                sv->vz = D_801C874C->pos.vz - D_801C8748->pos.vz;
                D_801C8748->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801C8748->unk18 = D_801C8748->pos;
                D_801C8748->frames = func_801B2898(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801C8748->vel.vx = (sv->vx - D_801C8748->pos.vx) / D_801C8748->frames;
                D_801C8748->vel.vy = (sv->vy - D_801C8748->pos.vy) / D_801C8748->frames;
                D_801C8748->vel.vz = (sv->vz - D_801C8748->pos.vz) / D_801C8748->frames;
                if (D_801C874C->mode == 2) {
                    sv2->vx = D_801C874C->pos.vx + D_801C874C->vel.vx * D_801C8748->frames;
                    sv2->vy = D_801C874C->pos.vy + D_801C874C->vel.vy * D_801C8748->frames;
                    sv2->vz = D_801C874C->pos.vz + D_801C874C->vel.vz * D_801C8748->frames;
                } else {
                    sv2->vx = D_801C874C->pos.vx;
                    sv2->vy = D_801C874C->pos.vy;
                    sv2->vz = D_801C874C->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801C8748->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801C8748->unk4) / D_801C8748->frames;
                break;
            case 4:
                D_801C8748->frames = func_801B2898(&p->script);
                sv->vx = *p->script++ - D_801C8748->pos.vx;
                sv->vy = *p->script++ - D_801C8748->pos.vy;
                sv->vz = *p->script++ - D_801C8748->pos.vz;
                D_801C8748->unk18.vx = ((sv->vx - D_801C8748->vel.vx * D_801C8748->frames) * 2) / (D_801C8748->frames * D_801C8748->frames);
                D_801C8748->unk18.vy = ((sv->vy - D_801C8748->vel.vy * D_801C8748->frames) * 2) / (D_801C8748->frames * D_801C8748->frames);
                D_801C8748->unk18.vz = ((sv->vz - D_801C8748->vel.vz * D_801C8748->frames) * 2) / (D_801C8748->frames * D_801C8748->frames);
                break;
            case 5:
                D_801C8748->frames = func_801B2898(&p->script);
                D_801C8748->unk28 = *p->script++;
                D_801C8748->unk4 = 0;
                D_801C8748->unk8 = 0x1000 / D_801C8748->frames;
                D_801C8748->unk18.vx = D_801C8748->pos.vx;
                D_801C8748->unk18.vy = D_801C8748->pos.vy;
                D_801C8748->unk18.vz = D_801C8748->pos.vz;
                D_801C8748->vel.vx = *p->script++ - D_801C8748->pos.vx;
                D_801C8748->vel.vy = *p->script++ - D_801C8748->pos.vy;
                D_801C8748->vel.vz = *p->script++ - D_801C8748->pos.vz;
                break;
            case 6:
                if ((D_801C8748->actor = *p->script++) == 0) {
                    D_801C8748->actor = p->actor;
                }
                D_801C8748->part = *p->script++;
                break;
            case 7:
                D_801C8748->actor = -1;
                break;
            case 0:
            case 9:
                D_801C8748->frames = func_801B2898(&p->script);
                break;
            case 8:
                D_80162084 = *p->script++;
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801C8748 = &D_801C86F0;
        D_801C874C = &D_801C871C;
        for (i = 0; i < 2; i++) {
            switch (D_801C8748->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801C8748->vel.vx += D_801C8748->unk18.vx;
                D_801C8748->vel.vy += D_801C8748->unk18.vy;
                D_801C8748->vel.vz += D_801C8748->unk18.vz;
            case 2:
                D_801C8748->pos.vx += D_801C8748->vel.vx;
                D_801C8748->pos.vy += D_801C8748->vel.vy;
                D_801C8748->pos.vz += D_801C8748->vel.vz;
                break;
            case 3:
                D_801C8748->unk18.vx += D_801C8748->vel.vx;
                D_801C8748->unk18.vy += D_801C8748->vel.vy;
                D_801C8748->unk18.vz += D_801C8748->vel.vz;
                D_801C8748->unk4 += D_801C8748->unk8;
                vec->vx = D_801C874C->pos.vx - D_801C8748->unk18.vx;
                vec->vy = D_801C874C->pos.vy - D_801C8748->unk18.vy;
                vec->vz = D_801C874C->pos.vz - D_801C8748->unk18.vz;
                func_8003A078(vec, sv);
                D_801C8748->pos.vx = D_801C874C->pos.vx - ((sv->vx * D_801C8748->unk4) >> 12);
                D_801C8748->pos.vy = D_801C874C->pos.vy - ((sv->vy * D_801C8748->unk4) >> 12);
                D_801C8748->pos.vz = D_801C874C->pos.vz - ((sv->vz * D_801C8748->unk4) >> 12);
                break;
            case 5:
                D_801C8748->unk4 += D_801C8748->unk8;
                k = func_801B28D4(D_801C8748->unk4, D_801C8748->unk28);
                D_801C8748->pos.vx = D_801C8748->unk18.vx + ((D_801C8748->vel.vx * k) >> 12);
                D_801C8748->pos.vy = D_801C8748->unk18.vy + ((D_801C8748->vel.vy * k) >> 12);
                D_801C8748->pos.vz = D_801C8748->unk18.vz + ((D_801C8748->vel.vz * k) >> 12);
                break;
            }
            cam = D_801C8748;
            D_801C8748 = &D_801C871C;
            D_801C874C = &D_801C86F0;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801C86F0.mode != 9) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801C86F0.actor == -1) {
                func_8003BC6C(&D_801C86F0.pos, vec, &flag);
                D_80158D00.vx = vec->vx;
                D_80158D00.vy = vec->vy;
                D_80158D00.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801C86F0.pos, vec);
                if (D_801C86F0.part != -1) {
                    func_800D3994(D_801C86F0.actor, D_801C86F0.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801C86F0.actor].vx;
                    sv->vy = D_80151A4C[D_801C86F0.actor].vy;
                    sv->vz = D_80151A4C[D_801C86F0.actor].vz;
                }
                D_80158D00.vx = vec->vx + sv->vx;
                D_80158D00.vy = vec->vy + sv->vy;
                D_80158D00.vz = vec->vz + sv->vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
            }
        }
        if (D_801C871C.mode != 9) {
            if (D_801C871C.actor == -1) {
                func_8003BC6C(&D_801C871C.pos, vec, &flag);
                D_801031E8.vx = vec->vx;
                D_801031E8.vy = vec->vy;
                D_801031E8.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801C871C.pos, vec);
                if (D_801C871C.part != -1) {
                    func_800D3994(D_801C871C.actor, D_801C871C.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801C871C.actor].vx;
                    sv->vy = D_80151A4C[D_801C871C.actor].vy;
                    sv->vz = D_80151A4C[D_801C871C.actor].vz;
                }
                D_801031E8.vx = vec->vx + sv->vx;
                D_801031E8.vy = vec->vy + sv->vy;
                D_801031E8.vz = vec->vz + sv->vz;
            }
        }
    } else {
        if (D_801C86F0.mode != 9) {
            D_80158D00 = D_801C86F0.pos;
        }
        if (D_801C871C.mode != 9) {
            D_801031E8 = D_801C871C.pos;
        }
    }
}

void func_801B3A14(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_801621F0[func_800BC04C(&func_801B29CC)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

void func_801B3A78(void) {
    MgTask *p;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (D_801E1A10 & 2) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B3AD4(void) {
    MgSVec rot;
    MgSVec v;
    MgMat m;
    s32 flag[2];
    MgSat5 *p;
    s32 n;

    if (D_80062D98 != 0) {
        func_8003B48C(&D_801E0824);
        func_8003B51C(&D_801E0824);
        func_8003BADC(&D_801E1A14.cam[0].cur, &D_80158D00, flag);
        func_8003BADC(&D_801E1A14.cam[1].cur, &D_801031E8, flag);
    } else {
        p = &D_801621F0[D_801590D4];
        if (D_801E1A10 & 0x80) {
            D_800FAFDC = 0;
            p->unk0 = -1;
            return;
        }
        switch (p->unk14) {
        case 0:
            D_801E1A14.cam[0].cur.vx = -0xBB8;
            D_801E1A14.cam[0].cur.vy = -0x1F4;
            D_801E1A14.cam[0].cur.vz = -0x2328;
            D_801E1A14.cam[1].cur.vx = 0;
            D_801E1A14.cam[1].cur.vy = 0;
            D_801E1A14.cam[1].cur.vz = 0;
            *(MgB8 *)&D_801E1A14.cam[2].cur = *(MgB8 *)&D_801E1A14.cam[1].cur;
            D_801E1A14.cam[2].dst.pad = 0;
            D_801E1A14.cam[1].dst.pad = 0;
            D_801E1A14.cam[0].dst.pad = 0;
            D_800FAFDC = 1;
            p->unk14++;
        case 1:
            if (p->unk16 < 10) {
                break;
            }
            p->unk16 = 0;
            p->unk14++;
        case 2:
            if (p->unk16 == 0) {
                D_801E1A14.cam[0].dst.vy = -0xDAC;
                D_801E1A14.cam[0].dst.pad = -0x18;
                D_801E1A14.cam[2].step.vy = 0x10;
                D_801E1A14.cam[0].dst.vx = 0;
                D_801E1A14.cam[0].dst.vz = 0;
                D_801E1A14.cam[2].dst.pad = 0xA0;
            }
            if (D_801E1A14.cam[0].dst.pad != 0) {
                break;
            }
            p->unk16 = 0;
            p->unk14++;
        case 3:
            if (p->unk16 == 0) {
                D_801E1A14.cam[2].step.vy = 0x10;
                D_801E1A14.cam[2].dst.pad = 0x50;
            }
            if (D_801E1A14.cam[0].dst.pad != 0) {
                break;
            }
            p->unk16 = 0;
            p->unk14++;
        case 4:
            if (p->unk16 == 0) {
                D_801E1A14.cam[0].dst.vy = -0xDAC;
                D_801E1A14.cam[0].dst.pad = -0x20;
                D_801E1A14.cam[2].step.vy = 0x10;
                D_801E1A14.cam[0].dst.vx = 0;
                D_801E1A14.cam[0].dst.vz = 0;
                D_801E1A14.cam[2].dst.pad = 0xA0;
            }
            break;
        case 5:
            if (p->unk16 == 0) {
                D_801E1A14.cam[0].cur.vx = 0xBB8;
                D_801E1A14.cam[0].cur.vy = -0xAF0;
                D_801E1A14.cam[0].cur.vz = -0x2710;
                func_800BBEAC(func_801B3A78);
            }
            if ((D_801E1A10 & 0x80) == 0) {
                break;
            }
            p->unk16 = 0;
            p->unk14++;
        case 6:
            if (p->unk16 < 4) {
                break;
            }
            D_800FAFDC = 0;
            p->unk0 = -1;
            D_801E1A10 |= 2;
            break;
        case 10:
            if (p->unk16 == 0) {
                n = 0x640;
                D_801E1A14.cam[0].dst.vx = D_801E1A14.dir.vx * n >> 12;
                D_801E1A14.cam[0].dst.vz = D_801E1A14.dir.vz * n >> 12;
                D_801E1A14.cam[0].dst.vy = 0x7D0;
                D_801E1A14.cam[0].dst.pad = -0x28;
                D_801E1A14.cam[2].step.vy = 0x10;
                D_801E1A14.cam[2].dst.pad = 0x50;
                func_800BBEAC(func_801B3A78);
            }
            if (D_801E1A10 & 0x80) {
                p->unk14 = 6;
                p->unk16 = 0;
            }
            break;
        }
        if (D_801E1A14.cam[0].dst.pad != 0) {
            if (D_801E1A14.cam[0].dst.pad < 0) {
                s32 x;
                s32 y;
                s32 z;

                n = -D_801E1A14.cam[0].dst.pad;
                x = D_801E1A14.cam[0].dst.vx;
                x /= n;
                y = D_801E1A14.cam[0].dst.vy;
                y /= n;
                z = D_801E1A14.cam[0].dst.vz;
                z /= n;
                D_801E1A14.cam[0].dst.pad = n;
                D_801E1A14.cam[0].step.vx = x;
                D_801E1A14.cam[0].step.vy = y;
                D_801E1A14.cam[0].step.vz = z;
            } else {
                D_801E1A14.cam[0].dst.pad--;
                D_801E1A14.cam[0].cur.vx += D_801E1A14.cam[0].step.vx;
                D_801E1A14.cam[0].cur.vy += D_801E1A14.cam[0].step.vy;
                D_801E1A14.cam[0].cur.vz += D_801E1A14.cam[0].step.vz;
            }
        }
        if (D_801E1A14.cam[1].dst.pad != 0) {
            if (D_801E1A14.cam[1].dst.pad < 0) {
                s32 x;
                s32 y;
                s32 z;

                n = -D_801E1A14.cam[1].dst.pad;
                x = D_801E1A14.cam[1].dst.vx;
                x /= n;
                y = D_801E1A14.cam[1].dst.vy;
                y /= n;
                z = D_801E1A14.cam[1].dst.vz;
                z /= n;
                D_801E1A14.cam[1].dst.pad = n;
                D_801E1A14.cam[1].step.vx = x;
                D_801E1A14.cam[1].step.vy = y;
                D_801E1A14.cam[1].step.vz = z;
            } else {
                D_801E1A14.cam[1].dst.pad--;
                D_801E1A14.cam[1].cur.vx += D_801E1A14.cam[1].step.vx;
                D_801E1A14.cam[1].cur.vy += D_801E1A14.cam[1].step.vy;
                D_801E1A14.cam[1].cur.vz += D_801E1A14.cam[1].step.vz;
            }
        }
        if (D_801E1A14.cam[2].dst.pad != 0) {
            if (D_801E1A14.cam[2].dst.pad < 0) {
                s32 x;

                n = -D_801E1A14.cam[2].dst.pad;
                x = D_801E1A14.cam[2].dst.vy;
                x /= n;
                D_801E1A14.cam[2].dst.pad = n;
                D_801E1A14.cam[2].step.vy = x;
            } else {
                D_801E1A14.cam[2].dst.pad--;
                rot.vx = 0;
                rot.vy = D_801E1A14.cam[2].step.vy;
                rot.vz = 0;
                func_8003BF8C(&rot, &m);
                v.vx = D_801E1A14.cam[0].cur.vx - D_801E1A14.cam[2].cur.vx;
                v.vy = 0;
                v.vz = D_801E1A14.cam[0].cur.vz - D_801E1A14.cam[2].cur.vz;
                func_8003B2CC(&m, &v, &v);
                D_801E1A14.cam[0].cur.vx = v.vx + D_801E1A14.cam[2].cur.vx;
                D_801E1A14.cam[0].cur.vz = v.vz + D_801E1A14.cam[2].cur.vz;
            }
        }
        func_8003B48C(&D_801E0824);
        func_8003B51C(&D_801E0824);
        func_8003BADC(&D_801E1A14.cam[0].cur, &D_80158D00, flag);
        func_8003BADC(&D_801E1A14.cam[1].cur, &D_801031E8, flag);
        D_801E1A14.dir.vx = D_801E1A14.cam[1].cur.vx - D_801E1A14.cam[0].cur.vx;
        D_801E1A14.dir.vy = D_801E1A14.cam[1].cur.vy - D_801E1A14.cam[0].cur.vy;
        D_801E1A14.dir.vz = D_801E1A14.cam[1].cur.vz - D_801E1A14.cam[0].cur.vz;
        func_8003A08C(&D_801E1A14.dir, &D_801E1A14.dir);
        p->unk2++;
        p->unk16++;
    }
}

void func_801B4350(void) {
    s32 i;
    s32 j;
    MgSatLst *p;

    for (i = 0; i < 8; i++) {
        p = &D_801E16B0[i];
        p->unk8 = 0;
        p->unk4 = 0;
        D_801E16B0[i].unk0 = 0;
        for (j = 7; j >= 0; j--) {
            D_801E16B0[i].unkC[j] = NULL;
        }
    }
}

void func_801B43B0(MgSatLst *r, MgSVec *val) {
    s32 head;
    s32 tail;
    s32 count;

    do {
        head = r->unk0;
        tail = r->unk4;
    } while (0);
    count = r->unk8;
    r->unkC[head] = (MgSatObj *)val;
    head++;
    count++;
    if (count >= 8) {
        count = 8;
    }
    if (head >= 8) {
        head = 0;
    }
    if (head == tail) {
        count--;
        tail++;
        if (count < 0) {
            count = 0;
        }
        if (tail >= 8) {
            tail = 0;
        }
    }
    r->unk0 = head;
    r->unk4 = tail;
    r->unk8 = count;
}

void func_801B4424(void) {
    s32 o;

    D_801E11EC = 0;
    for (o = 0x428; o >= 0; o -= 0x98) {
        *(s32 *)((u8 *)D_801E11F0 + o) = 0;
    }
}

void func_801B4454(SatObj2 *o) {
    MgVec a;
    MgVec b;
    MgMat m1;
    MgMat m2;
    s32 r;
    s32 sp;

    o->diff.vx = o->tgt.vx - o->pos.vx;
    o->diff.vy = o->tgt.vy - o->pos.vy;
    o->diff.vz = o->tgt.vz - o->pos.vz;
    sp = func_80039F5C(func_8003A08C(&o->diff, &o->diff));
    if (o->unk64 >= sp) {
        if (!(o->flags & 0x40000000)) {
            o->flags |= 0x80000000;
        }
    } else {
        o->flags &= 0x3FFFFFFF;
    }
    if (o->unk4C) {
        o->unk60 = sp;
    } else {
        o->unk60 = sp;
    }
    sp = o->unk58;
    o->unk5C = sp;
    r = func_801B0128(&o->vel, &o->diff, &a);
    o->unk54 = r;
    if (o->flags & 0x4000000) {
        if (o->unk4C < r) {
            r = o->unk4C;
        }
    }
    o->unk50 = r;
    func_801B0204(r, &m1, &a);
    func_8003AB84(&m1, &o->vel, &o->vel);
    *(MgB8 *)&o->prev = *(MgB8 *)&o->pos;
    o->pos.vx += sp * o->vel.vx >> 12;
    o->pos.vy += sp * o->vel.vy >> 12;
    o->pos.vz += sp * o->vel.vz >> 12;
    if (o->flags & 0x10000000) {
        r = func_801B0128(&o->unk68, &o->vel, &a);
        func_801B0204(r, &o->unk78, &a);
    } else {
        a.vx = o->vel.vx;
        a.vy = 0;
        a.vz = o->vel.vz;
        func_8003A08C(&a, &a);
        r = func_801B0128(&o->unk68, &a, &b);
        func_801B0204(r, &m1, &b);
        r = func_801B0128(&a, &o->vel, &b);
        func_801B0204(r, &m2, &b);
        func_8003A79C(&m2, &m1, &o->unk78);
    }
}

void func_801B46C0(void) {
    MgTask *p;
    MgSatObj *o;
    MgSatLst *l;
    u8 pad0[8];
    MgMat m;
    MgVec sc;
    MgVec w;
    MgVec un;
    MgSVec v;
    u8 pad1[8];
    MgScratch *sp;
    u8 *fr;
    u8 *c;
    s32 col;
    s32 i;
    s32 n;
    s32 k;
    s32 a;
    MgSVec8 *q;

    p = &D_80162978[D_8015169C];
    o = &D_801E11F0[p->unk16];
    l = &D_801E16B0[p->unk16];
    if (D_80062D98 == 0) {
        func_801B4454(o);
        q = &D_801E1810[p->unk16];
        q->v[l->unk0] = *(MgSVec *)&o->unk4;
        func_801B43B0(l, &D_801E1810[p->unk16].v[l->unk0]);
    }
    switch (p->unk14) {
    case 0:
        if (o->unk0 < 0) {
            func_8003B2CC(&D_801E0824, &D_801C8468[p->unkE], &v);
            v.vx += D_801E0838;
            v.vy += D_801E083C;
            v.vz += D_801E0840;
            w.vx = v.vx - o->unk4;
            w.vy = 0;
            w.vz = v.vz - o->unk8;
            func_8003A08C(&w, &w);
            i = 0x4B0;
            o->unk34 = o->unk4 + ((w.vx * i) >> 12);
            o->unk36 = o->unk6;
            o->unk38 = o->unk8 + ((w.vz * i) >> 12);
            o->unk4C = D_801C8468[p->unkE].unk20;
            o->unk0 |= 0x40000000;
            p->unk14 = 1;
        }
        break;
    case 1:
        o->unk36 -= 5;
        break;
    }
    m = D_801E0824;
    func_8003B16C(&o->unk78, &m);
    m.t[0] = o->unk4;
    m.t[1] = o->unk6;
    m.t[2] = o->unk8;
    sc.vx = sc.vy = sc.vz = p->unkC;
    func_8003B35C(&m, &sc);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    sp = (MgScratch *)0x1F800000;
    sp->unk0 = &D_801BEF4C;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= 0x2B) {
        col = p->unk2 - 0x2B;
        ((MgScratch *)0x1F800000)->unkA = col * 0x155;
        col = 0x40 - col * 5;
    } else {
        ((MgScratch *)0x1F800000)->unkA = 0;
        col = 0x40;
    }
    func_8003B69C(0, 0, 0);
    D_801E07AC = func_800D29D4(sp, D_801517C0 + 0x70, 0xC, D_801E07AC);
    i = 0;
    c = D_801C8694;
    c[2] = col;
    c[1] = col;
    c[0] = col;
    n = l->unk4;
    k = 0x1F40;
    if (l->unk8 > 0) {
        fr = c + 4;
        do {
            if (n >= 8) {
                n = 0;
            }
            *(s16 *)fr = i * 2;
            func_800D4368(l->unkC[n], k, -(k >> 4));
            n++;
            D_801E07AC = func_800D4D90(fr - 8, D_801517C0 + 0x70, 0xC, D_801E07AC);
            i++;
        } while (i < l->unk8);
    }
    if (p->unk2 >= 0x37) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B4B98(void) {
    MgTask *s7;
    s32 s5;
    s32 s1;
    MgSVec sp10;
    MgVec sp18;
    MgTask *t;

    if (D_80062D98 == 0) {
        s7 = &D_80162978[D_8015169C];
        if ((u16)s7->unk2 < 10) {
            s1 = D_801E11EC;
            for (s5 = 0; s5 < 8; s5++) {
                if (D_801C8454[s5].s_0 == s7->unk2) {
                    D_801C8454[s5].s_0 = -1;
                    t = &D_80162978[func_800BBEAC((void *)func_801B46C0)];
                    t->unkC = 0x1B85;
                    t->unkE = s5;
                    t->unk14 = 0;
                    t->unk16 = s1;
                    D_801E11F0[s1].s_0 |= 0x04000000;
                    func_8003B2CC(&D_801E0824, &D_801C8454[s5].s_4, &sp10);
                    D_801E11F0[s1].s_4.vx = sp10.vx + D_801E0838;
                    D_801E11F0[s1].s_4.vy = sp10.vy + D_801E083C;
                    D_801E11F0[s1].s_4.vz = sp10.vz + D_801E0840;
                    func_8003B2CC(&D_801E0824, &D_801C8454[s5].s_C, &sp10);
                    D_801E11F0[s1].s_34 = sp10.vx + D_801E0838;
                    D_801E11F0[s1].s_36 = sp10.vy + D_801E083C;
                    D_801E11F0[s1].s_38 = sp10.vz + D_801E0840;
                    func_8003A08C((MgVec *)&D_801C8454[s5].s_1C, &sp18);
                    func_8003AB84(&D_801E0824, &sp18, &D_801E11F0[s1].s_14);
                    D_801E11F0[s1].s_4C = D_801C8454[s5].s_2C;
                    D_801E11F0[s1].s_58 = D_801C8454[s5].s_30;
                    D_801E11F0[s1].s_64 = 0x4B0;
                    func_8003AB84(&D_801E0824, (MgVec *)&D_801C8614, &D_801E11F0[s1].s_68);
                    D_801E1810[s1].v[0] = D_801E11F0[s1].s_4;
                    func_801B43B0(&D_801E16B0[s1], &D_801E1810[s1].v[0]);
                    s1++;
                }
            }
            D_801E11EC = s1;
        }
        if (s7->unk2 >= 12) {
            s7->unk0 = -1;
        }
        s7->unk2++;
    }
}

void func_801B4F68(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgVec a;
    MgVec b;
    MgVec w;
    MgTask *p;
    s32 k;

    p = &D_80162978[D_8015169C];
    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    a.vx = -0x366;
    a.vy = -0x55A;
    a.vz = -0x3CA;
    b.vx = 0x366;
    b.vy = -0x55A;
    b.vz = -0x3CA;
    v.vx = v.vy = v.vz = p->unkC;
    func_8003B35C(&m, &v);
    func_8003AB84(&D_801E0824, &a, &a);
    func_8003AB84(&D_801E0824, &b, &b);
    a.vx += D_801E0824.t[0];
    a.vy += D_801E0824.t[1];
    a.vz += D_801E0824.t[2];
    b.vx += D_801E0824.t[0];
    b.vy += D_801E0824.t[1];
    b.vz += D_801E0824.t[2];
    func_8003AB84(&D_800FA63C, &a, &a);
    func_8003AB84(&D_800FA63C, &b, &b);
    a.vx += D_800FA63C.t[0];
    a.vy += D_800FA63C.t[1];
    a.vz += D_800FA63C.t[2];
    b.vx += D_800FA63C.t[0];
    b.vy += D_800FA63C.t[1];
    b.vz += D_800FA63C.t[2];
    k = -((s16)p->unkC >> 3);
    func_8003A08C(&a, &w);
    a.vx += w.vx * k >> 12;
    a.vy += w.vy * k >> 12;
    a.vz += w.vz * k >> 12;
    func_8003A08C(&b, &w);
    b.vx += w.vx * k >> 12;
    b.vy += w.vy * k >> 12;
    b.vz += w.vz * k >> 12;
    func_8003B48C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801BE990;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    func_8003B69C(0, 0, 0);
    *(MgVec *)m.t = a;
    func_8003B51C(&m);
    D_801E07AC = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801E07AC);
    *(MgVec *)m.t = b;
    func_8003B51C(&m);
    D_801E07AC = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801E07AC);
    if (p->unk2 >= 0xC) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 4) {
            p->unkC = p->unkC + p->unkE;
        } else {
            p->unkC = (s16)p->unkC >> 1;
        }
        p->unk2++;
    }
}

s32 func_801B5388(u16 *arg0) {
    MgSVec rot;
    MgMat m;
    MgVec sc;
    s32 sp48;
    s32 sp4C;
    s32 kx;
    s32 kz;

    kx = 23;
    kz = 28;
    if (D_801E07C4 != 0) {
        rot.vz = 0;
        rot.vx = 0x400;
        rot.vy = 0x800;
        m.t[0] = *(s32 *)&D_801E0838 / kx;
        m.t[1] = -(*(s32 *)&D_801E0840 / kz) - 5;
    } else {
        rot.vy = 0;
        rot.vz = 0;
        rot.vx = 0x400;
        m.t[0] = -(*(s32 *)&D_801E0838 / kx);
        m.t[1] = *(s32 *)&D_801E0840 / kz - 5;
    }
    m.t[2] = 0x200;
    func_8003BF8C(&rot, &m);
    sc.vy = 1;
    sc.vx = 0x1000 / kx;
    sc.vz = 0x1000 / kz;
    func_8003B35C(&m, &sc);
    func_80044AC0((s32)D_801C8750, (Spr *)D_800FAFF4[D_800F8368 ^ 1]);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801C8750);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801C869C);
    func_8003B64C(&sp48, &sp4C);
    func_8003B6BC((s16)arg0[2] / 2, (s16)arg0[3] / 2);
    func_8003B48C(&m);
    func_8003B51C(&m);
    *(s32 *)0x1F800000 = D_8016209C;
    *(s32 *)0x1F800008 = 0;
    *(s32 *)0x1F800010 = 1;
    *(s32 *)0x1F80000C = D_801E07AC;
    *(s32 *)0x1F800004 = D_801517C0 + 0x4084;
    func_8003B69C(D_800F5B70, D_800F5B71, D_800F5B72);
    D_801E07AC = func_801B0B5C(0x1F800000, 0x200);
    func_8003B6BC(sp48, sp4C);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801C86C4);
    func_80044978(D_801C8790, arg0);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801C8790);
    D_801C87A8.v = arg0[0];
    D_801C87AA = arg0[1];
    func_800449FC(D_801C879C, &D_801C87A8);
    return func_80046794(D_801517C0 + 0x4084, (s32)D_801C879C);
}

void func_801B5760(MgB8 *src) {
    s32 i;

    for (i = 0; i < 0x135; i++) {
        D_801BF984[i] = src[i];
    }
}

void func_801B57AC(MgSVec *a, MgSVec *b, MgSVec *d) {
    s32 i;

    for (i = 0; i < 0x135; i++) {
        d[i].vx = b[i].vx - a[i].vx;
        d[i].vy = b[i].vy - a[i].vy;
        d[i].vz = b[i].vz - a[i].vz;
    }
}

void func_801B5804(void) {
    *(M2C_UNK **)0x1F800000 = &D_801BF980;
    *(s32 *)0x1F800004 = 0x80;
    *(s16 *)0x1F800008 = 0;
    *(s16 *)0x1F80000A = 0;
    *(s16 *)0x1F80000C = 0x20;
    *(s16 *)0x1F80000E = 0;
    D_801E07AC = func_800D29D4(0x1F800000, D_801517C0 + 0x70, 0xC, D_801E07AC);
}

void func_801B5884(void *arg0) {
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_801BF980;
    M2C_SFIELD(arg0, s32 *, 8) = 0xC;
    M2C_SFIELD(arg0, s32 *, 0x10) = 0;
    M2C_SFIELD(arg0, s32 *, 4) = (s32) (D_801517C0 + 0x70);
    M2C_SFIELD(arg0, s32 *, 0xC) = (s32) D_801E07AC;
    D_801E07AC = ((s32 (*)(void))func_801B0B5C)();
}

void func_801B58DC(SatCtx *ctx, s32 amp) {
    s32 i;
    s32 o;
    s32 k;
    s32 lox;
    s32 hix;
    s32 loz;
    s32 hiz;
    SatActor *e;
    MgSVec *q;
    s32 px;
    s32 pz;
    u8 *fl;
    u16 *h;

    ctx->unk0 = &D_801BF980;
    ctx->unk10 = D_801E07C4;
    if (D_801E07C4 != 0) {
        lox = *(s32 *)&D_801E0838 - 0x888;
        hix = *(s32 *)&D_801E0838 + 0x888;
        loz = *(s32 *)&D_801E0840 - 0xD58;
        hiz = *(s32 *)&D_801E0840 + 0xE70;
    } else {
        lox = *(s32 *)&D_801E0838 - 0x888;
        hix = *(s32 *)&D_801E0838 + 0x888;
        loz = *(s32 *)&D_801E0840 - 0xE70;
        hiz = *(s32 *)&D_801E0840 + 0xD58;
    }
    i = 0;
    fl = D_80151909;
    h = D_801E07CA;
    o = 0;
    D_800D3544 = 0;
    D_800D3546 = 0;
    do {
        e = (SatActor *)(D_80151A24 + o);
        q = &e->pos;
        px = e->pos.vx;
        if (px >= lox && px <= hix) {
            pz = e->pos.vz;
            if (pz >= loz && pz <= hiz) {
                func_801B23E0(ctx, q);
                if (ctx->unkD8 != 0) {
                    ctx->unk98.vy = *h;
                    k = func_801B045C(&ctx->unk98, &ctx->unkA0, &ctx->unkA8) * amp >> 12;
                    *(s16 *)((u8 *)D_80151A4C + 2 + o) = *h - k;
                    if (k != 0) {
                        *fl |= 0x10;
                    } else if (!(D_801E0818[i] & 0x10)) {
                        *fl &= 0xEF;
                    }
                }
            }
        }
        fl += 0xB9C;
        h += 4;
        i++;
        o += 0xB9C;
    } while (i < 10);
}

void func_801B5ACC(void) {
    u8 pad[8];
    MgMat m;
    MgVec sc;
    MgSat5 *p;
    MgScr *sp;
    MgTask *q;
    s32 a;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 v;

    p = &D_801621F0[D_801590D4];
    sp = (MgScr *)0x1F800000;
    switch (p->unk14) {
    case 0:
        a = p->unk16;
        s2 = a * 0xDB;
        s3 = (a + 1) * 0xDB;
        s4 = a << 8;
        if (D_80062D98 != 0) {
            break;
        }
        if (a == 0) {
            func_800D55F4(0x20, func_800D574C(D_801E07B4), 0x14C);
        }
        if (p->unk16 < 0x10) {
            break;
        }
        p->unk14 = 1;
        p->unk16 = 0;
    case 1:
        s3 = 0xDB6;
        s2 = 0xDB6;
        s4 = 0x1000;
        if (D_80062D98 != 0) {
            break;
        }
        if (p->unk16 == 4) {
            q = &D_80162978[func_800BBEAC(func_801B4F68)];
            q->unkC = 0;
            q->unkE = 0xE49;
            func_800D55F4(0x20, func_800D574C(D_801E07B4), 0x189);
        }
        if (p->unk16 == 0x15) {
            D_801E1A10 |= 0x40000040;
            p->unk16 += 1;
        }
        if (p->unk16 < 0x20) {
            break;
        }
        if (D_801E1A10 & 0x20000000) {
            p->unk14 = 4;
            p->unk16 = 0;
        } else {
            p->unk14 = 2;
            p->unk16 = 0;
        }
        break;
    case 2:
        s3 = 0xDB6;
        s2 = 0xDB6;
        s4 = 0x1000;
        if (D_80062D98 != 0) {
            break;
        }
        if (p->unk16 == 1) {
            func_800D55F4(0x20, func_800D574C(D_801E07B4), 0x14B);
        }
        v = p->unk16 << 8;
        func_801B5760(D_801C58C8);
        func_8003A28C(D_801BF984, D_801E0844, 0x135, v);
        if (p->unk16 < 0x10) {
            break;
        }
        p->unk14 = 3;
        p->unk16 = 0;
    case 3:
        s3 = 0xDB6;
        s2 = 0xDB6;
        s4 = 0x1000;
        if (D_80062D98 != 0) {
            break;
        }
        if (p->unk16 == 0) {
            func_800D55F4(0x20, func_800D574C(D_801E07B4), 0x1A5);
        }
        if (p->unk16 == 6) {
            func_800BBEAC(func_801B4B98);
        }
        if (p->unk16 < 0x46) {
            break;
        }
        p->unk14 = 4;
        p->unk16 = 0;
        break;
    case 4:
        a = p->unk16;
        s2 = 0xDB6;
        s3 = 0xDB6 - (a + 1) * 0x6D;
        if (s3 < 0) {
            s3 = 0;
        }
        if (D_80062D98 != 0) {
            break;
        }
        if (a == 1) {
            func_800D55F4(0x20, func_800D574C(D_801E07B4), 0x152);
        }
        if (p->unk16 < 0x21) {
            break;
        }
        p->unk14 = 5;
        p->unk16 = 0;
        break;
    case 5:
        s4 = 0;
        s3 = 0;
        s2 = 0;
        if (D_80062D98 != 0) {
            break;
        }
        if (p->unk16 < 2) {
            break;
        }
        p->unk14 = 6;
        p->unk16 = 0;
    case 6:
        s4 = 0;
        s3 = 0;
        s2 = 0;
        p->unk0 = -1;
        D_801E1A10 |= 0x10000000;
        break;
    }
    m = D_801E0824;
    sc.vz = 0x1000;
    sc.vx = 0x1000;
    sc.vy = s2;
    func_8003B35C(&m, &sc);
    sp->unk0 = (u8 *)&D_801BF980;
    sp->unk8 = 0xC;
    sp->unk4 = D_801517C0 + 0x70;
    sp->unkC = D_801E07AC;
    if (p->unk14 < 4) {
        func_8003A63C(&D_800FA63C, &m, &m);
        func_8003B48C(&m);
        func_8003B51C(&m);
        sp->unk10 = 2;
        sp->unk28 = 0x80808080;
        D_801E07AC = func_801B0B5C(sp, s4);
    } else {
        func_8003A63C(&D_800FA63C, &m, (MgMat *)((u8 *)sp + 0x30));
        func_8003B69C(0, 0, 0);
        D_801E07AC = func_801B1DC0(sp, p->unk16 + 4);
    }
    func_801B58DC(sp, s3);
    if ((D_801E1A10 & 0x40000000) == 0) {
        if (D_80062D98 == 0) {
            p->unk2++;
            p->unk16++;
        }
    }
}

extern s16 D_80151A4E[][0x5CE];
extern s16 D_800F5B74;
void func_800D5774(s32);

void func_801B6060(void) {
    MgSat5 *p;
    MgSat5 *q;
    char mask;
    s32 cnt;
    s32 i;
    s32 off2;
    u8 *p1909;
    s32 off1;
    if (((D_801E1A10 & 0x40000000) == 0) && (D_80062D98 == 0)) {
        p = &D_801621F0[D_801590D4];
        if (p->unk14 == 1) {
            goto do_spawn;
        }
        if (((p->unk14 < 2) && (p->unk14 == 0)) && (p->unk2 >= 0xF)) {
            p->unk14 = 1;
do_spawn:
            q = &D_801621F0[func_800BC04C((M2C_UNK *)func_801B5ACC)];

            *((MgB8 *)(((u8 *)q) + 4)) = *((MgB8 *)(((u8 *)p) + 4));
            q->unk16 = 0;
            q->unk14 = 0;
            p->unk14 = 2;
        }
        if (D_801E1A10 & 0x10000000) {
            D_801E1A10 &= ~0x10000000;
            p->unk16 = p->unk2;
        }
        if (p->unk2 < 0x10) {
            cnt = 0;
        } else if ((p->unk2 >= 0x10) && (p->unk2 < 0x20)) {
            do {
                D_800F5B72 = 0;
                D_800F5B71 = 0;
                D_800F5B70 = 0;
            } while (0);
            cnt = (p->unk2 - 0x10) << 7;
        } else if (p->unk2 < p->unk16) {
            cnt = 0x800;
        } else {
            cnt = 0x800 - ((p->unk2 - p->unk16) << 8);
        }
        if (p->unk2 == 0x29) {
            mask = 1;
            for (i = 0; i < 0xA; i++) {
                if (D_801E07B4 & (mask << i)) {
                    func_800D5774(i);
                }
            }
        }
        if ((p->unk2 == 0x61) && (!(D_801E1A10 & 0x20000000))) {
            mask = 1;
            for (i = 0; i < 0xA; i++) {
                if (D_801E07B4 & (mask << i)) {
                    func_800D5774(i);
                }
            }
        }
        if (p->unk2 >= (p->unk16 + 8)) {
            if (!(D_801E1A10 & 0x20000000)) {
                i = 0;
                do {
                    p1909 = D_80151909;
                } while (0);
                off2 = 0;
                off1 = 0;
                do {
                    do {
                        *((s16 *)(((u8 *)D_80151A4E) + off1)) = *((u16 *)(((u8 *)D_801E07CA) + off2));
                    } while (0);
                    if (!(D_801E0818[i] & 0x10)) {
                        p1909[0] &= ~0x10;
                    }
                    off2 += 8;
                    p1909 += 0xB9C;
                    i++;
                    off1 += 0xB9C;
                } while (i < 0xA);
            }
            cnt = 0;
            p->unk0 = -1;
            D_800FAFDC = 0;
            D_801E1A10 |= 0x800000C0;
        }
        do {
            D_800F5B74 = cnt;
        } while (0);
        p->unk2++;
    }
}

void func_801B639C(void) {
    MgSVec rot;
    SatSpawn *q;
    s32 o;
    s32 k;
    s32 i;

    D_80162978[D_8015169C].unk0 = -1;
    q = (SatSpawn *)&D_801621F0[func_800BC04C((M2C_UNK *)func_801B6060)];
    func_800D54EC(D_801E07B4, &q->pos);
    q->pos.vy = 0;
    q->unk14 = 0;
    q->unk16 = 0x16A;
    i = D_80151A46[D_801E07B8][0];
    if ((u32)(i - 0x400) < 0x800) {
        D_801E07C4 = 0;
    } else {
        D_801E07C4 = 1;
    }
    rot.vx = 0;
    rot.vz = 0;
    k = D_801E07C4 << 11;
    rot.vy = k;
    func_8003BF8C(&rot, &D_801E0824);
    ((MgVec *)&D_801E0838)->vx = q->pos.vx;
    ((MgVec *)&D_801E0838)->vy = 0;
    ((MgVec *)&D_801E0838)->vz = q->pos.vz;
    func_801B5388(D_801C86DC);
    for (i = 0; i < 10; i++) {
        D_801E07C8[i] = *(MgB8 *)&D_80151A4C[i];
        o = i * 0xB9C;
        D_801E0818[i] = D_80151909[o];
    }
    *(M2C_UNK **)0x1F800000 = &D_801BF980;
    func_801B226C((u8 **)0x1F800000);
    func_801B57AC((MgSVec *)((u8 *)&D_801BF980 + 4), (MgSVec *)D_801C2514, (MgSVec *)D_801E0844);
    func_801B4424();
    func_801B4350();
    *(u8 **)0x1F800004 = D_801C2514;
    func_801B1178(0x1F800000);
    ((void (*)(u8 *, MgMat *, s32))func_801B3A14)(D_801C8624, &D_801E0824, D_801E07B8);
}

void func_801B65BC(void) {
    MgTask *p;

    p = &D_80162978[D_8015169C];
    if (p->unk14 & D_801E1A10) {
        p->unk0 = -1;
    }
}

void func_801B65FC(void) {
    M2C_UNK *var_v1;

    var_v1 = &D_801D47AC;
    if (D_800F8368 == 0) {
        var_v1 = &D_801C87AC;
    }
    D_801E07AC = var_v1;
    if (D_801E1A10 < 0) {
        *D_801E07B0 = -1;
    }
}

void func_801B664C(arg0, arg1) {
    D_801E07B0 = (s32 *)&D_801621F0[func_800BC04C((M2C_UNK *)func_801B65FC)];
    func_800D2980(&D_801B67C8, 3, 0x80, 0);
    func_800D2538(&D_801C86E8, &D_801C86E4);
    D_8016298C[func_800BBEAC(func_801B65BC)].unk0 = 0x40;
    func_800BBEAC(&func_801B639C);
    D_801E07B4 = arg0;
    D_801E07B8 = arg1;
    D_801E1A10 = 0;
    D_800FAFDC = 1;
}

void func_801B672C(arg0, arg1) {
    D_8016298C[func_800BBEAC((void *)func_801B65BC)].unk0 = 0x80;
    D_801E1A10 &= 0xBFFFFFFF;
    if (arg0 == (1 << arg1)) {
        D_801E1A10 |= 0x20000000;
    }
    D_801E07B4 = arg0;
    D_801E07B8 = arg1;
}

INCLUDE_RODATA("../asm/us/magic_satan/nonmatchings/text", D_801B008C);
