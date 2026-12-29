#include "common.h"
#include "jet/decls.h"

u16 func_800A0450(void) {
    s32 *gp;
    s32 *sc;
    s32 *p88;
    s32 a;
    s32 pad[2];

    func_800A2214();
    func_80044A68(&D_800D9934, 0, 1, func_8004656C(1, 1, 0x300, 0) & 0xFFFF, 0);
    D_800EE424 = D_800D1BF0;
    func_800A2DE4(0, 0);
    sc = &D_800A897C;
    gp = &D_800D1964;
    p88 = &D_800A8988;
    D_800D1C58 = (JetPair *) *p88;
    func_800A2DE4(1, 0);
    D_800EE194 = (JetPair *) *p88;
    func_800A2860();
    func_80039BE0(D_800A89D0, D_800A89D4, 0x100);
    D_800A8A74 = func_800A80F8(0x1E, 0, 0, 1, &D_800D16E4, 0x4B0, 0x32, 0xBB8, 0U, 0x3E8U, 0U);
    while (1) {
        if ((D_800D16E0 * 4) <= (D_800D1724 - 0x10)) {
            if (D_800E2600 != 1) {
                func_800A2E38();
                if (D_800D16DC == 0) {
                    func_800A2C50();
                    func_800A35DC(*sc);
                    func_800A1450();
                    func_800A13AC();
                    func_800A12EC();
                    func_800A1B64(*gp, D_800A8A88, 5, 0x28, 0);
                    ((void (*)(s32))func_800A372C)(*sc);
                    func_800A46E8(*gp);
                    ((void (*)())func_800A1CD8)(D_800D16D8, 0xF4, 0xC8, 0, 0);
                    {
                        s32 k27 = 0x27;

                        func_800A1F18(7, 0xCC, 0xC8, 0x27, 0x11, 0, 0, k27, 0x11, 0);
                    }
                    {
                        s32 kC = 0xC;

                        func_800A1F18(0xB, 0x12, 0x56, 0xC, 0x8C, 0, 0x70, kC, 0x8C, 0);
                    }
                    func_800A1A64();
                    if (*sc < 0x4000) {
                        D_800A8338 = 0;
                    } else {
                        D_800A8338 = 0x7F;
                    }
                } else {
                    func_800A1F18(9, 0xCA, 0xC0, 0x60, 0x20, 0, 0x50, 0x60, 0x20, 0);
                    D_800A8338 = 0;
                    D_800A833C = 0;
                }
                func_800A2B78();
                func_800A2058();
                func_800A1F18(0xA, 0xC8, 0xC0, 0x6F, 0x1F, 0, 0x30, 0x70, 0x20, 0);
                func_80043DD8(0);
                func_8003CEDC(0);
                func_80043938(1);
                func_800443B0((s32 *) *gp);
                func_800444AC((void *)(*gp + 0x5C));
                func_80043F6C(*gp, 0, 0, 0);
                if (D_800E25F4 != 0) {
                    func_8004433C(*gp + 0x406C);
                    func_8004433C(*gp + 0x4364);
                }
                a = (s32) &D_800AB898;
                *(volatile s32 *)&D_800E25FC = 0;
                *gp = (*gp == a) ? a + 0x1265C : a;
                func_80044244(*gp + 0x70, 0x1000);
                func_80044244(*gp + 0x4098, 0xB4);
                func_800A7FAC((void *)(*gp + 0x4368));
                continue;
            }
        }
        break;
    }
    D_8009A000 = 0xB8;
    D_8009A004 = 0;
    func_8002DA7C();
    return (u16) D_800D16D8;
}

void func_800A0874(s32 arg0, JetNode *arg1, u16 arg2, s32 arg3, JetObjA *arg4) {
    s32 sp10[4];
    s16 sp20[8];
    s16 sp30[8];
    volatile s32 *g;
    JetMat *d;
    JetMat *s;
    u8 *m;
    JetNode *parent;
    s16 minx, maxx, miny, maxy;
    s16 i;

    g = &D_800D1BD0;
    d = (JetMat *)*g;
    s = (JetMat *)&arg1->pad0[4];
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->t[0] = s->t[0];
    d->t[1] = s->t[1];
    d->t[2] = s->t[2];
    parent = arg1->parent;
    if (parent != &D_800D16E4) {
        func_8003A63C(&parent->pad0[4], (u8 *)d, (u8 *)d);
    }
    { JetMat *t = (JetMat *)*g;
    t->t[0] -= ((JetV3 *)&D_800A83A8)->x;
    t->t[1] -= ((JetV3 *)&D_800A83A8)->y;
    t->t[2] -= ((JetV3 *)&D_800A83A8)->z; }
    m = &D_800EE404;
    gte_SetRotMatrix(m);
    gte_ldmcol_m((void *)*g);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((void *)*g);
    gte_ldmcol_m((u16 *)*g + 1);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 1);
    gte_ldmcol_m((u16 *)*g + 2);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 2);
    gte_SetTransMatrix_m(m);
    gte_ldv0w_m(&((JetMat *)*g)->t[0]);
    gte_mvmva_m(1, 0, 0, 0, 0);
    gte_stir3_m(&((JetMat *)*g)->t[0]);
    gte_SetRotMatrix((void *)*g);
    gte_SetTransMatrix_m((void *)*g);

    { s32 k;
    sp10[0] = *(s32 *)(*(s32 *)arg1 + 0xC);
    sp10[1] = *(s32 *)(arg0 + 0x4370);
    k = (s16)arg2 * 4 + 0x70;
    sp10[2] = arg0 + k;
    sp10[3] = *(s32 *)arg1; }
    *(s32 *)(arg0 + 0x4370) = func_800A84DC(sp10);
    func_800A83F0((s32 *)arg4->padDC, (s32 *)&arg4->padDC[0x40]);

    {
    s32 v;
    sp30[0] = (*(u32 *)&arg4->padDC[0x40] & 0xFFFF0000) >> 16;
    miny = sp30[0];
    maxy = miny;
    v = *(s32 *)&arg4->padDC[0x40];
    sp20[0] = v;
    minx = v;
    maxx = minx;
    for (i = 1; i < 6; i++) {
        sp30[i] = (*(u32 *)&arg4->padDC[0x40 + i * 4] & 0xFFFF0000) >> 16;
        {
            s32 w = *(s32 *)&arg4->padDC[0x40 + i * 4];
            s16 x;
            sp20[i] = w;
            x = w;
            if (minx > x) {
                minx = w;
            }
            if (maxx < x) {
                maxx = w;
            }
        }
        if (miny > sp30[i]) {
            miny = sp30[i];
        }
        if (maxy < sp30[i]) {
            maxy = sp30[i];
        }
    }
    }
    if (func_800A7414(&((JetMat *)D_800D1BD0)->t[0]) != 0) {
        arg4->st.f2C = 0;
        if ((s16)D_800E25EC < maxx && minx < (s16)D_800E25EC && (s16)D_800E25F0 < maxy && miny < (s16)D_800E25F0) {
            if ((u8)D_800D1C4C == 1) {
                arg4->st.f2C = (u8)D_800D1C4C;
            }
        }
    }
}

extern s16 D_800A895C;
extern s16 D_800A8960;
extern s16 D_800A8964;
extern s16 D_800A896C;
extern s16 D_800A8970;
extern s16 D_800A8974;
extern s16 D_800A8978;
extern s16 D_800A8980;
extern void *D_800D186C;

void func_800A0D78(s32 arg0, JetNode *arg1, u16 arg2, s32 arg3, JetObjA *arg4) {
    s32 sp10[4];
    s16 sp20[8];
    s16 sp30[8];
    u32 sp40[12];
    s32 *g;
    JetMat *d;
    JetMat *s;
    u8 *m;
    JetNode *parent;

    g = &D_800D1BD0;
    d = (JetMat *)*g;
    s = (JetMat *)&arg1->pad0[4];
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->t[0] = s->t[0];
    d->t[1] = s->t[1];
    d->t[2] = s->t[2];
    parent = arg1->parent;
    if (parent != &D_800D16E4) {
        func_8003A63C(&parent->pad0[4], (u8 *)d, (u8 *)d);
    }
    { JetMat *t = (JetMat *)*g;
    t->t[0] -= ((JetV3 *)&D_800A83A8)->x;
    t->t[1] -= ((JetV3 *)&D_800A83A8)->y;
    t->t[2] -= ((JetV3 *)&D_800A83A8)->z; }
    m = &D_800EE404;
    gte_SetRotMatrix(m);
    gte_ldmcol_m((void *)*g);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((void *)*g);
    gte_ldmcol_m((u16 *)*g + 1);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 1);
    gte_ldmcol_m((u16 *)*g + 2);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 2);
    gte_SetTransMatrix_m(m);
    gte_ldv0w_m(&((JetMat *)*g)->t[0]);
    gte_mvmva_m(1, 0, 0, 0, 0);
    gte_stir3_m(&((JetMat *)*g)->t[0]);
    gte_SetRotMatrix_mm((void *)*g);
    gte_SetTransMatrix_m((void *)*g);

    {
    s32 k = (s16)arg2 * 4 + 0x4098;
    sp10[0] = *(s32 *)(*(s32 *)arg1 + 0xC);
    sp10[1] = *(s32 *)(arg0 + 0x4370);
    sp10[2] = arg0 + k;
    sp10[3] = *(s32 *)arg1;
    *(s32 *)(arg0 + 0x4370) = func_800A84DC(sp10);
    }

    {
    s32 *h = (s32 *)&D_800D186C;
    u32 *buf = sp40;
    {
        u32 a, b;
        u8 *cam, *p2;
        s32 *p = *(s32 **)((u8 *)*h + 0xC);
        gte_use(buf);
        func_800A84A4(p, (s32 *)buf);
        a = buf[1];
        cam = (u8 *)*h;
        D_800A8964 = (s16)(a >> 16);
        gte_clob_a0();
        D_800A895C = (s16)a;
        b = buf[2];
        p2 = *(u8 **)(cam + 0xC);
        D_800A896C = (s16)(b >> 16);
        D_800A8960 = (s16)b;
        func_800A84A4((s32 *)(p2 + 0x24), (s32 *)buf);
    }
    {
        u32 c, d;
        c = buf[1];
        d = buf[2];
        D_800A8978 = (s16)(c >> 16);
        D_800A8970 = (s16)c;
        D_800A8980 = (s16)(d >> 16);
        D_800A8974 = (s16)d;
    }
    }
}

s32 func_800A1198(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    JetMat *d;
    JetMat *s;
    s32 l[4];
    s32 r;
    s32 k;
    volatile s32 *g;

    g = &D_800D1BD0;
    d = (JetMat *)*g;
    s = &((JetMdl *)arg1)->mat;
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->t[0] = s->t[0];
    d->t[1] = s->t[1];
    d->t[2] = s->t[2];
    gte_SetRotMatrix((void *)*g);
    gte_SetTransMatrix_m((void *)*g);
    k = (s16)arg2 * 4 + 0x4098;
    l[0] = *(s32 *)(arg1[0] + 0xC);
    l[1] = *(s32 *)(arg0 + 0x4370);
    l[2] = arg0 + k;
    l[3] = arg1[0];
    r = func_800A8604(l);
    *(s32 *)(arg0 + 0x4370) = r;
    return r;
}

void func_800A12EC(void) {
    s32 acc;
    JetUnk24 *base;
    JetUnk24 *e;
    u16 i;
    JetLink *tbl;

    acc = *(s32 *)(D_800D1964 + 0x4370);
    base = (JetUnk24 *)D_800D1BFC;
    if (D_800D1C78 != 0) {
        i = D_800A8A60;
        tbl = D_800E2608;
        do {
            e = &base[i];
            acc = func_800A8734(e, acc, D_800D1964 + 0x70, e);
            i = tbl[i].next;
        } while (i != 0xFFFF);
    }
    *(s32 *)(D_800D1964 + 0x4370) = acc;
}

void func_800A13AC(void) {
    u16 i;
    s32 acc;
    JetLink *tbl;
    JetPair *p;
    JetPair *q;

    i = D_800A89DC;
    tbl = D_800D9948;
    acc = *(s32 *)(D_800D1964 + 0x437C);
loop:
    p = D_800D1C58;
    q = D_800EE194;
    acc = func_800A882C(&p[i], acc, D_800D1964 + 0x70, &q[i]);
    i = tbl[i].next;
    if (i != 0xFFFF) {
        goto loop;
    }
    *(s32 *)(D_800D1964 + 0x437C) = acc;
}

void func_800A1450(void) {
    volatile s32 *h;
    volatile s32 *g;
    JetMat *t;
    u8 *m;

    h = &D_800D1728;
    t = (JetMat *)*h;
    t->t[0] = -((JetV3 *)&D_800A83A8)->x;
    t->t[1] = -((JetV3 *)&D_800A83A8)->y;
    t->t[2] = -((JetV3 *)&D_800A83A8)->z;
    m = &D_800EE404;
    gte_SetRotMatrix(m);
    gte_ldmcol_m((void *)*h);
    gte_mvmva_m(1, 0, 3, 3, 0);
    g = &D_800D1BD0;
    gte_stir3h_m((void *)*g);
    gte_ldmcol_m((u16 *)*h + 1);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 1);
    gte_ldmcol_m((u16 *)*h + 2);
    gte_mvmva_m(1, 0, 3, 3, 0);
    gte_stir3h_m((u16 *)*g + 2);
    gte_SetTransMatrix_m(m);
    gte_ldv0w_m(&((JetMat *)*h)->t[0]);
    gte_mvmva_m(1, 0, 0, 0, 0);
    gte_stir3_m(&((JetMat *)*g)->t[0]);
    gte_SetRotMatrix((void *)*g);
    gte_SetTransMatrix_m((void *)*g);
}

s32 func_800A16A4(s32 arg0, s32 arg1, JetV4 *arg2, s16 *arg3) {
    JetV4 v10;
    JetV4 v20;
    JetV4 v30;
    JetV4 v40;
    JetV4 v50;
    JetV4 v60;
    JetV4 v70;
    JetV4 v80;
    JetV4 v90;
    JetV4 vA0;
    JetV4 vB0;
    s32 i;
    s32 frac;
    JetSV8 *base0;
    JetSV8 *p0;
    JetSV8 *p1;
    JetSV8 *base1;
    JetSV8 *j1_0;
    JetSV8 *j1_1;
    JetSV8 *base2;
    JetSV8 *j2_0;
    JetSV8 *j2_1;
    s32 dx, dy, dz;
    s32 vx, vy, vz;

    i = (u32)arg0 >> 16;
    frac = arg0 & 0xFFFF;
    base0 = (JetSV8 *)D_800EE424;
    p0 = &base0[i];
    p1 = &base0[i + 1];
    dx = p1->vx - p0->vx;
    dy = p0->vy - p1->vy;
    dz = p1->vz - p0->vz;
    if (dx >= 0x801) dx -= 0x1000;
    if (dy >= 0x801) dy -= 0x1000;
    if (dz >= 0x801) dz -= 0x1000;
    if (dx < -0x800) dx += 0x1000;
    if (dy < -0x800) dy += 0x1000;
    if (dz < -0x800) dz += 0x1000;
    dx *= frac;
    dy *= frac;
    dz *= frac;

    base1 = (JetSV8 *)D_800D1C58;
    j1_0 = &base1[i];
    j1_1 = &base1[i + 1];
    vA0.x = (j1_1->vx - j1_0->vx) * frac;
    vA0.y = (j1_1->vy - j1_0->vy) * frac;
    vA0.z = (j1_1->vz - j1_0->vz) * frac;

    base2 = (JetSV8 *)D_800EE194;
    j2_0 = &base2[i];
    j2_1 = &base2[i + 1];

    v10.x = j1_0->vx + (vA0.x >> 16);
    v10.y = j1_0->vy + (vA0.y >> 16);
    v10.z = j1_0->vz + (vA0.z >> 16);

    vB0.x = (j2_1->vx - j2_0->vx) * frac;
    vB0.y = (j2_1->vy - j2_0->vy) * frac;
    vB0.z = (j2_1->vz - j2_0->vz) * frac;

    v20.x = j2_0->vx + (vB0.x >> 16);
    v20.y = j2_0->vy + (vB0.y >> 16);
    v20.z = j2_0->vz + (vB0.z >> 16);

    v30.x = (v20.x + v10.x) >> 1;
    v30.y = (v20.y + v10.y) >> 1;
    v30.z = (v20.z + v10.z) >> 1;

    v50.x = (j2_0->vx + j1_0->vx) >> 1;
    v50.y = (j2_0->vy + j1_0->vy) >> 1;
    v50.z = (j2_0->vz + j1_0->vz) >> 1;

    v40.x = (j2_1->vx + j1_1->vx) >> 1;
    v40.y = (j2_1->vy + j1_1->vy) >> 1;
    v40.z = (j2_1->vz + j1_1->vz) >> 1;

    v70.x = v40.x - v50.x;
    v70.y = v40.y - v50.y;
    v60.x = v20.x - v10.x;
    v60.y = v20.y - v10.y;
    v60.z = v20.z - v10.z;
    v70.z = v40.z - v50.z;

    ((void (*)(JetV4 *, JetV4 *, JetV4 *))func_8003BA68)(&v70, &v60, &v80);
    func_8003A08C(&v80, &v90);

    vx = v90.x; arg2->x = (s16)v30.x + ((vx * arg1) >> 12);
    vy = v90.y; arg2->y = (s16)v30.y + ((vy * arg1) >> 12);
    vz = v90.z; arg2->z = (s16)v30.z + ((vz * arg1) >> 12);

    dx >>= 16;
    arg3[0] = (u16)p0->vx + dx;
    dy >>= 16;
    arg3[1] = dy - (u16)p0->vy;
    dz >>= 16;
    arg3[2] = (u16)p0->vz + dz;
}

void func_800A1A64(void) {
    s32 *gp = &D_800D1964;
    u8 *p;
    s32 c;
    s32 ty;
    s32 tr;
    s16 x0;
    s16 x1;
    u8 pad[8];

    x0 = 0x14;
    x1 = 0x1C;
    do {
        p = ((JetDrawCtx *)*gp)->prim;
        c = D_800D1C5C;
        ty = 0xDC - c;
        *(s16 *)(p + 0xA) = ty;
        *(s16 *)(p + 0x12) = ty;
        *(s16 *)(p + 0x1A) = 0xDC;
        *(s16 *)(p + 0x22) = 0xDC;
        tr = -0x80 - c;
        *(u8 *)(p + 4) = tr;
        *(u8 *)(p + 0xC) = tr;
        *(s16 *)(p + 0x10) = x1;
        *(s16 *)(p + 0x20) = x1;
        *(s16 *)(p + 8) = x0;
        *(s16 *)(p + 0x18) = x0;
        *(u8 *)(p + 5) = c;
        *(u8 *)(p + 6) = 0;
        *(u8 *)(p + 0xD) = c;
        *(u8 *)(p + 0xE) = 0;
        *(u8 *)(p + 0x14) = 0x80;
        *(u8 *)(p + 0x15) = 0;
        *(u8 *)(p + 0x16) = 0;
        *(u8 *)(p + 0x1C) = 0x80;
        *(u8 *)(p + 0x1D) = 0;
        *(u8 *)(p + 0x1E) = 0;
        func_80046848(p, 0);
        ((JetTag *)p)->addr = ((JetDrawCtx *)*gp)->ot.addr;
        ((JetDrawCtx *)*gp)->ot.addr = (u32)p;
        p += 0x24;
        ((JetDrawCtx *)*gp)->prim = p;
    } while (0);
}

void func_800A1B64(s32 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 **pp;
    u8 *fl;
    u16 *cnt;
    u16 *q;
    s32 extra;
    s32 t;

    if (arg1 != 0 && arg1 != 0x5B) {
        pp = &D_800A8A74;
        **pp = D_800D1730[arg1];
        q = &D_800EE18C;
        *q += arg2;
        D_800EE18E += arg3;
        D_800EE190 += arg4;
        fl = &D_800E25E8;
        if (*fl == 1) {
            func_8003BF8C(q, (u8 *)*pp + 4);
            func_800A1198(arg0, *pp, 0, 0, extra);
            func_800A1CD8(D_800A8CC4, 0xDC, 0xA0, 0, 0x18);
        }
        cnt = (u16 *)&D_800A89CC;
        t = *cnt - 1;
        *cnt = t;
        if ((s16) t < 0x32) {
            if (*fl == 0) {
                *fl = 1;
            } else {
                *fl = 0;
            }
        }
        if (D_800A89CC == 0) {
            D_800A8A88 = 0;
        }
    }
}

void func_800A1CD8(s32 arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4) {
    s32 divisor;
    u8 leading_zero;
    s32 val;
    s32 i;
    s32 digit;
    s32 x_off;
    s32 x;
    u16 base_x;
    JetPolyFT4 *p;
    JetPolyFT4 *p2;

    divisor = 1000;
    leading_zero = 1;
    val = arg0 + 1;
    base_x = arg1;
    p = (JetPolyFT4 *)((JetDrawCtx3 *)D_800D1964)->prim;

    for (i = 0; i < 4; i++) {
        x = arg1 + i * 0xE;
        x_off = i * 0xE + 0x10;
        digit = 0;
        while (divisor < val) {
            val -= divisor;
            digit++;
        }
        if (digit != 0) {
            leading_zero = 0;
        }
        if (arg0 == 0) {
            if (divisor == 1) {
                leading_zero = 0;
            }
        }
        if (arg3 == 1 || digit != 0 || !leading_zero) {
            p->x0 = x;
            p->y0 = arg2;
            p->x1 = base_x + x_off;
            p->y1 = arg2;
            p->x2 = x;
            p->y2 = arg2 + 0x10;
            p->x3 = base_x + x_off;
            p->y3 = arg2 + 0x10;
            p->r0 = 0x80;
            p->g0 = 0x80;
            p->b0 = 0x80;
            p->u0 = (digit << 4) + 0x30;
            p->v0 = arg4;
            p->u1 = (digit << 4) + 0x40;
            p->v1 = arg4;
            p->u2 = (digit << 4) + 0x30;
            p->v2 = arg4 + 0x12;
            p->u3 = (digit << 4) + 0x40;
            p->v3 = arg4 + 0x12;
            gte_clob_v1();
            p->tpage = D_800A89A0;
            gte_copy(p2, p);
            gte_clob_v1();
            p->clut = D_800EE1A8;
            func_80046848(p2, 1);
            p->tag.addr = ((JetDrawCtx3 *)D_800D1964)->ot.addr;
            ((JetDrawCtx3 *)D_800D1964)->ot.addr = (u32)p;
            p++;
        }
        divisor /= 10;
    }

    ((JetDrawCtx3 *)D_800D1964)->prim = (u8 *)p;
}

void func_800A1F18(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 arg9) {
    s32 *gp = &D_800D1964;
    JetPolyFT4 *p;
    s16 x;
    s16 y;
    s16 u;
    s16 v;

    x = arg1;
    y = arg2;
    p = (JetPolyFT4 *)((JetDrawCtx3 *)*gp)->prim;
    p->x0 = x;
    p->y0 = y;
    p->x1 = arg1 + arg3;
    p->y1 = y;
    p->x2 = x;
    p->y2 = arg2 + arg4;
    p->x3 = arg1 + arg3;
    p->y3 = arg2 + arg4;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    u = arg5;
    v = arg6;
    p->u0 = u;
    p->v0 = v;
    p->u1 = arg5 + arg7;
    p->v1 = v;
    p->u2 = u;
    p->v2 = arg6 + arg8;
    p->u3 = arg5 + arg7;
    p->v3 = arg6 + arg8;
    p->tpage = (&D_800A8990)[arg0];
    p->clut = (&D_800EE198)[arg0];
    func_80046848(p, arg9);
    p->tag.addr = ((JetDrawCtx3 *)*gp)->ot.addr;
    ((JetDrawCtx3 *)*gp)->ot.addr = (u32)p;
    p++;
    ((JetDrawCtx3 *)*gp)->prim = (u8 *)p;
}

void func_800A2058(void) {
    s32 *gp = &D_800D1964;
    u8 *p;
    u16 *tp;
    u16 *cp;

    tp = &D_800A899A;
    cp = &D_800EE1A2;
    p = ((JetDrawCtx4 *)*gp)->prim;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x18) = 0;
    *(s16 *)(p + 0x1A) = 0;
    *(s16 *)(p + 0x20) = 0;
    *(s16 *)(p + 0x22) = 0;
    *(u8 *)(p + 4) = 0x80;
    *(u8 *)(p + 5) = 0x80;
    *(u8 *)(p + 6) = 0x80;
    *(u8 *)(p + 0xC) = 0;
    *(u8 *)(p + 0xD) = 0;
    *(u8 *)(p + 0x14) = 0;
    *(u8 *)(p + 0x15) = 0;
    *(u8 *)(p + 0x1C) = 0;
    *(u8 *)(p + 0x1D) = 0;
    *(u8 *)(p + 0x24) = 0;
    *(u8 *)(p + 0x25) = 0;
    *(u16 *)(p + 0x16) = *tp;
    *(u16 *)(p + 0xE) = *cp;
    func_80046848(p, 0);
    ((JetTag *)p)->addr = ((JetDrawCtx4 *)*gp)->ot1.addr;
    ((JetDrawCtx4 *)*gp)->ot1.addr = (u32)p;
    p += 0x28;
    *(s16 *)(p + 8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x18) = 0;
    *(s16 *)(p + 0x1A) = 0;
    *(s16 *)(p + 0x20) = 0;
    *(s16 *)(p + 0x22) = 0;
    *(u8 *)(p + 4) = 0x80;
    *(u8 *)(p + 5) = 0x80;
    *(u8 *)(p + 6) = 0x80;
    *(u8 *)(p + 0xC) = 0;
    *(u8 *)(p + 0xD) = 0;
    *(u8 *)(p + 0x14) = 0;
    *(u8 *)(p + 0x15) = 0;
    *(u8 *)(p + 0x1C) = 0;
    *(u8 *)(p + 0x1D) = 0;
    *(u8 *)(p + 0x24) = 0;
    *(u8 *)(p + 0x25) = 0;
    *(u16 *)(p + 0x16) = *tp;
    *(u16 *)(p + 0xE) = *cp;
    func_80046848(p, 0);
    ((JetTag *)p)->addr = ((JetDrawCtx4 *)*gp)->ot2.addr;
    ((JetDrawCtx4 *)*gp)->ot2.addr = (u32)p;
    p += 0x28;
    ((JetDrawCtx4 *)*gp)->prim = p;
}

void func_800A2214(void) {
    s32 i;

    *(volatile s32 *)&D_800A8A84 = 0;
    D_80110BB8 = 0x1F800000;
    D_800D16D4 = 0x1F800000;
    D_800D16DC = 0;
    D_800D1BD0 = 0x1F800010;
    D_800D1728 = 0x1F800030;
    D_800D1A38 = 0x1F800050;
    D_800D1A3C = 0x1F800058;
    D_800A891C = 0x1F800060;
    D_800A8920 = 0x1F800064;
    *(s16 *)0x1F800030 = 0x1000;
    *(s16 *)0x1F800032 = 0;
    *(s16 *)0x1F800034 = 0;
    *(s16 *)0x1F800036 = 0;
    *(s16 *)0x1F800038 = 0x1000;
    *(s16 *)0x1F80003A = 0;
    *(s16 *)0x1F80003C = 0;
    *(s16 *)0x1F80003E = 0;
    *(s16 *)0x1F800040 = 0x1000;
    func_800A7C88();
    func_800A2420();
    *(volatile s32 *)&D_800A8A84 = 0x99;
    func_800A334C();
    func_800A8010();
    func_800A7AF8();
    func_800A2BE0();
    func_800A3AAC();
    func_800A70D4();
    for (i = 0; i < 100; i++) {
        D_800D1730[i] = (s32) func_800A7B48(i);
    }
    D_800A897C = 0x2710;
    D_800A89D0 = 0x28AA;
    D_800A89D4 = 0x37DC;
    D_800D16E0 = 0;
    D_800D1C54 = 0;
    D_800D16D8 = 0;
    D_800E25F4 = 0;
    D_800E2600 = 0;
    D_800A8A88 = 0;
    D_800E25E8 = 0;
    D_800EE18C = 0;
    D_800EE18E = 0;
    D_800EE190 = 0;
    D_800A8928 = 0;
    D_800A8330 = 0x7F;
    D_800A8334 = 0x7F;
    D_800A8338 = 0;
    D_800A833C = 0;
    D_800A89CC = 0;
}

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0000);

void func_800A2420(void) {
    JetRect r = D_800A0000;

    func_80033E34(D_800A8310, D_800A8314, (s32) &D_800A89E4, 0);
    do {
    } while (func_80034B44() != 0);
    func_80033E34(D_800A8318, D_800A831C, 0x800F0000, 0);
    do {
    } while (func_80034B44() != 0);
    func_800A2518();
    func_80033E34(D_800A8320, D_800A8324, (s32) &D_800D1BD4, 0);
    do {
    } while (func_80034B44() != 0);
    func_80033E74(D_800A8328, D_800A832C, 0x800F0000, 0);
    do {
    } while (func_80034B44() != 0);
}

void func_800A2518(void) {
    Unk80046D0C sp10;
    s32 *p;
    s32 x;
    s32 i;

    i = 0;
    p = &D_800A89E4;
    do {
        x = *p;
        p++;
        i++;
        func_800A27F0(x);
        func_80046CFC(x);
        func_80046D0C(&sp10);
    } while (i < 9);
    D_800AB894 = func_8004656C(0, 2, 0x280, 0);
    D_800A8A68 = func_80046634(0, 0x1E0);
    D_800A8990 = func_8004656C(0, 1, 0x280, 0);
    D_800EE198 = func_80046634(0, 0x1E0);
    D_800A8992 = func_8004656C(1, 1, 0x2C0, 0);
    D_800EE19A = func_80046634(0, 0x1E1);
    D_800A8994 = func_8004656C(1, 1, 0x2D0, 0);
    D_800EE19C = func_80046634(0, 0x1E1);
    D_800A8996 = func_8004656C(1, 1, 0x2E0, 0);
    D_800EE19E = func_80046634(0, 0x1E1);
    D_800A8998 = func_8004656C(0, 1, 0x280, 0x100);
    D_800EE1A0 = func_80046634(0, 0x1FF);
    D_800A899A = func_8004656C(0, 1, 0x280, 0x100);
    D_800EE1A2 = func_80046634(0, 0x1FE);
    D_800A899C = func_8004656C(0, 1, 0x300, 0);
    D_800EE1A4 = func_80046634(0x10, 0x1E0);
    D_800A899E = func_8004656C(0, 1, 0x240, 0);
    D_800EE1A6 = func_80046634(0x40, 0x1E0);
    D_800A89A0 = func_8004656C(0, 1, 0x240, 0x18);
    D_800EE1A8 = func_80046634(0x30, 0x1E0);
    D_800A89A2 = func_8004656C(0, 1, 0x240, 0x50);
    D_800EE1AA = func_80046634(0x50, 0x1E0);
    D_800A89A4 = func_8004656C(0, 1, 0x240, 0x30);
    D_800EE1AC = func_80046634(0x20, 0x1E0);
    D_800A89A6 = func_8004656C(0, 1, 0x240, 0);
    D_800EE1AE = func_80046634(0x60, 0x1E0);
}

void func_800A27F0(s32 arg0) {
    Unk80046D0C sp10;

    func_80046CFC(arg0);
loop_1:
    if (func_80046D0C(&sp10) != 0) {
        if (sp10.a_arg != 0) {
            func_80044000(sp10.a, (void *) sp10.a_arg);
        }
        if (sp10.b_arg != 0) {
            func_80044000(sp10.b, (void *) sp10.b_arg);
        }
        goto loop_1;
    }
}

void func_800A2860(void) {
    s16 *p = &D_8009A000;

    *p = 0x10;
    D_8009A004 = D_800D1BD4;
    func_8002DA7C();
    *p = 0xC0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xB8;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xBC;
    D_8009A004 = 0;
    func_8002DA7C();
    *p = 0xA2;
    D_8009A004 = 0;
    func_8002DA7C();
    *p = 0x2A;
    D_8009A004 = 0x40;
    D_8009A008 = 0x177;
    func_8002DA7C();
}

void func_800A2938(void) {
    s16 *p = &D_8009A000;

    *p = 0xC1;
    D_8009A004 = 0xF0;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0xB9;
    D_8009A004 = 0xF0;
    D_8009A008 = 0;
    func_8002DA7C();
}

void func_800A29AC(s16 arg0) {
    u8 *flag = &D_800A8928;
    s16 *p;
    s32 t;

    t = (*flag + 1) & 1;
    *flag = t;
    if (t == 0) {
        p = &D_8009A000;
        *p = 0xB0;
        D_8009A004 = 0;
        func_8002DA7C();
        *p = 0x28;
        D_8009A004 = 0x40;
        D_8009A008 = arg0;
        func_8002DA7C();
    }
    if (*flag == 1) {
        p = &D_8009A000;
        *p = 0xB1;
        D_8009A004 = 0;
        func_8002DA7C();
        *p = 0x29;
        D_8009A004 = 0x40;
        D_8009A008 = arg0;
        func_8002DA7C();
    }
}

void func_800A2AA0(s32 arg0) {
    s32 *p = &D_800A8958;

    if (*p == 0) {
        if ((arg0 & 0xFF) == 0) {
            goto zero;
        }
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 0x22B;
        func_8002DA7C();
    }
    arg0 = arg0 & 0xFF;
    if (arg0 != 0) {
        D_800A833C = arg0;
        D_8009A000 = 0xB3;
        D_8009A004 = arg0;
        func_8002DA7C();
        *p = arg0;
        return;
    }
zero:
    D_8009A000 = 0x2B;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    func_8002DA7C();
    D_800A8958 = 0;
}

void func_800A2B78(void) {
    s16 *p = &D_8009A000;

    *p = 0xA2;
    D_8009A004 = D_800A8338;
    func_8002DA7C();
    *p = 0xA3;
    D_8009A004 = D_800A833C;
    func_8002DA7C();
}

void func_800A2BE0(void) {
    D_800A83CC = -0x1B76;
    D_800A83C8 = 0;
    D_800A83D0 = 0xC8;
    D_800E2604 = D_800D1BEC;
    D_800A8CC0 = D_800D1BE8;
    func_800A2DE4(0, 3);
    D_800D1960 = 1;
}

void func_800A2C50(void) {
    s32 v[3];
    u16 r[4];
    u16 w[4];
    s32 t;
    s32 *p;
    s32 *q;
    s32 *q2;

    p = &D_800D1C54;
    func_800A16A4(*p, -0x64, v, r);
    q = &D_800A897C;
    *p += *q;
    D_800A83B8 = v[0];
    D_800A83BC = v[1];
    D_800A83C0 = v[2];
    if ((s16) r[0] < 0) {
        r[0] += 0x1000;
    }
    D_800A83A4 = -r[2];
    t = func_80039A74((s16) r[0]) / 15;
    if (t > 0 && *q > 0xA7F8) {
        *q -= t;
    }
    if (t < 0) {
        q2 = &D_800A897C;
        if (*q2 <= 0x1D4BF) {
            *q2 -= t;
        }
    }
    D_800A83A8 = v[0];
    D_800A83AC = v[1];
    w[2] = 0;
    D_800A83B0 = v[2];
    w[0] = -r[0];
    w[1] = -r[1];
    func_8003BF8C(w, &D_800EE404);
    func_8003BF8C(&D_800A83A0, &D_800A8380);
    func_8003A63C(&D_800A8380, &D_800EE404, &D_800EE404);
}

void func_800A2DE4(s32 arg0, s32 arg1) {
    s32 b;
    s32 x;

    x = D_800A8CC0[arg0 & 0xFF];
    b = D_800D1BE4;
    D_800A8988 = b + x;
    D_800D1724 = *D_800E2604;
}

void func_800A2E30(void) {
}

void func_800A2E38(void) {
    s32 pad;

    pad = ((s32 (*)(s32))func_8001C808)(1);
    if (D_800D16DC == 0) {
        s32 *d = &D_800A8A6C;
        *d = 0;
        D_800A8A7C = 0;
        if (pad & 0x8000) {
            *d = 4;
        }
        if (pad & 0x2000) {
            *d = 6;
        }
        if (pad & 0x1000) {
            *d = 8;
            if (pad & 0x8000) {
                *d = 7;
            }
            if (pad & 0x2000) {
                *d = 9;
            }
        }
        if (pad & 0x4000) {
            s32 *d2 = &D_800A8A6C;
            *d2 = 2;
            if (pad & 0x8000) {
                *d2 = 1;
            }
            if (pad & 0x2000) {
                *d2 = 3;
            }
        }
        if ((u8) D_800D1960 == 1) {
            s8 *c4;
            if (pad & 0x4000) {
                s16 *q = (s16 *)&D_800E25F0;
                *q += 5;
            }
            if (pad & 0x1000) {
                s16 *q = (s16 *)&D_800E25F0;
                *q -= 5;
            }
            if (pad & 0x8000) {
                s16 *q = (s16 *)&D_800E25EC;
                *q -= 5;
            }
            if (pad & 0x2000) {
                s16 *q = (s16 *)&D_800E25EC;
                *q += 5;
            }
            c4 = &D_800D1C4C;
            *c4 = 0;
            if (pad & 0x20) {
                s16 *c5 = &D_800D1C5C;
                u8 *c7;
                s32 v7;
                func_800A2AA0((u8) *c5);
                if (*c5 >= 9) {
                    *c5 -= 1;
                }
                c7 = (u8 *)&D_800D1C7C;
                v7 = *c7;
                if (v7 == 0) {
                    u8 *c20 = &D_800D1720;
                    *c7 = 1;
                    *c4 = 1;
                    *c20 = (u8) (*c20 + 3) % 15;
                } else {
                    *c7 = v7 - 1;
                }
            } else {
                s16 *c5b;
                func_800A2AA0(0);
                c5b = &D_800D1C5C;
                if (*c5b < 0x80) {
                    *c5b += 1;
                }
            }
            {
                s16 *e = (s16 *)&D_800E25EC;
                if (*e >= 0x141) {
                    *e = 0x140;
                }
                if (*e < 0) {
                    *e = 0;
                }
            }
            {
                s16 *f = (s16 *)&D_800E25F0;
                if (*f >= 0xF1) {
                    *f = 0xF0;
                }
                if (*f < 0) {
                    *f = 0;
                }
            }
        }
        if (*(u8 *)&D_800D1960 == 0) {
            if (pad & 0x4000) {
                s32 *p = &D_800A89D4;
                *p -= 0xA;
            }
            if (pad & 0x1000) {
                s32 *p = &D_800A89D4;
                *p += 0xA;
            }
            if (pad & 0x8000) {
                s32 *p = &D_800A89D0;
                *p -= 0xA;
            }
            if (pad & 0x2000) {
                s32 *p = &D_800A89D0;
                *p += 0xA;
            }
            if (pad & 0x40) {
                D_800A83E0 -= 0x64;
            }
            if (pad & 0x10) {
                D_800A83E0 += 0x64;
            }
            if (pad & 0x80) {
                s32 *p = &D_800A83D8;
                *p -= 0x64;
            }
            if (pad & 0x20) {
                s32 *p = &D_800A83D8;
                *p += 0x64;
            }
            if (pad & 8) {
                D_800A83DC -= 0x64;
            }
            if (pad & 2) {
                D_800A83DC += 0x64;
            }
            if (pad & 4) {
                s32 *p = &D_800A897C;
                *p += 0x400;
            }
            if (pad & 1) {
                s32 *p = &D_800A897C;
                if (*p >= 0x400) {
                    *p -= 0x400;
                }
            }
            if (pad & 0x800) {
                D_800A897C = 0;
            }
        }
    }
    if (pad & 0x800) {
        s32 *p = &D_800A8A80;
        *p += 1;
    } else {
        D_800A8A80 = 0;
    }
    if (D_800A8A80 == 1) {
        u8 *p = &D_800D16DC;
        if (*p == D_800A8A80) {
            *p = 0;
        } else {
            *p = 1;
        }
        func_800A29AC(0x3B);
    }
}

void func_800A334C(void) {
    s32 i;
    JetLink *p;

    D_800D172C = 0xFFFE;
    D_800A8CC8 = 0;
    D_800D1C60 = D_800D1BF4;
    D_800EE428 = D_800D1BF8;
    D_800D196C = D_800D1BDC;
    D_800EE188 = D_800D1BE0;
    for (i = 0; i < 12000; i++) {
        p = &D_800E2608[i];
        p->prev = 0xFFFF;
        p->next = 0xFFFF;
    }
    D_800D1C78 = 0;
    for (i = 0; i < 9000; i++) {
        p = &D_800D9948[i];
        p->prev = 0xFFFF;
        p->next = 0xFFFF;
    }
    D_800D1C50 = 0;
    D_800E25F8 = 1;
}

void func_800A3414(s32 arg0) {
    u32 y;
    u32 i;
    u32 j;
    u16 v;
    u16 **pp;
    u16 **qq;
    u16 **pp2;
    u16 **qq2;
    u32 *pa;
    s32 *pb;
    u32 old;
    s32 t;
    u32 n;
    u32 hi;
    u8 *q;
    u32 m;
    u32 m2;

    pa = &D_800D172C;
    old = *pa;
    D_800A8CC8 = old;
    hi = old >> 18;
    *pa = old + arg0;
    n = (*pa >> 18) - hi;
    pb = &D_800D16E0;
    t = *pb;
    *pb = t + n;
    for (i = 0; y = D_800E25F8, i < n + y; i++) {
        pp = &D_800D1C60;
        m = 0xFFFF;
        pp2 = &D_800EE428;
        while (1) {
            v = *(*pp)++;
            if (v == m) {
                break;
            }
            func_800A385C(v);
        }
        while (1) {
            v = *(*pp2)++;
            if (v == m) {
                break;
            }
            func_800A38D4(v);
        }
    }
    for (j = 0; j < n; j++) {
        qq = &D_800D196C;
        m2 = 0xFFFF;
        qq2 = &D_800EE188;
        while (1) {
            v = *(*qq)++;
            if (v == m2) {
                break;
            }
            func_800A3980(v);
        }
        while (1) {
            v = *(*qq2)++;
            if (v == m2) {
                break;
            }
            func_800A3A20(v);
        }
    }
    q = &D_800E25F8;
    if (*q == 1) {
        *q = 0;
    }
}

void func_800A35DC(s32 arg0) {
    u32 x;
    u32 y;
    u32 i;
    u32 j;
    u16 v;
    u16 **pp;
    u16 **qq;
    u32 *pa;
    s32 *pb;
    u32 old;
    s32 t;
    u32 n;
    u32 hi;

    pa = &D_800D172C;
    old = *pa;
    D_800A8CC8 = old;
    hi = old >> 18;
    *pa = old + arg0;
    pb = &D_800D16E0;
    t = *pb;
    n = (*pa >> 18) - hi;
    D_800A894C = n;
    *pb = t + n;
    for (i = 0; y = D_800E25F8, x = D_800A894C, i < x + y; i++) {
        pp = &D_800D1C60;
        while (1) {
            v = *(*pp)++;
            if (v == 0xFFFF) {
                break;
            }
            func_800A385C(v);
        }
    }
    for (j = 0; j < D_800A894C; j++) {
        qq = &D_800D196C;
        while (1) {
            v = *(*qq)++;
            if (v == 0xFFFF) {
                break;
            }
            func_800A3980(v);
        }
    }
}

void func_800A372C(void) {
    u32 x;
    u32 y;
    u32 i;
    u16 v;
    u16 **p;
    u8 *q;

    for (i = 0; y = D_800E25F8, x = D_800A894C, i < x + y; i++) {
        p = &D_800EE428;
        while (1) {
            v = *(*p)++;
            if (v == 0xFFFF) {
                break;
            }
            func_800A38D4(v);
        }
    }
    for (i = 0; i < D_800A894C; i++) {
        p = &D_800EE188;
        while (1) {
            v = *(*p)++;
            if (v == 0xFFFF) {
                break;
            }
            func_800A3A20(v);
        }
    }
    q = &D_800E25F8;
    if (*q == 1) {
        *q = 0;
    }
}

void func_800A385C(u16 arg0) {
    JetLink *cur = &D_800E2608[arg0];
    JetLink *base = D_800E2608;
    u16 *p = &D_800D1C78;
    u16 cnt = *p;
    if (cnt == 0) {
        D_800A8A60 = arg0;
        D_800D9930 = arg0;
        *p = 1;
    } else {
        u16 *q = &D_800D9930;
        u16 prev = *q;
        u16 next_cnt = cnt + 1;
        cur->prev = prev;
        base[prev].next = arg0;
        *q = arg0;
        *p = next_cnt;
    }
}

void func_800A38D4(u16 arg0) {
    JetLink *tbl;
    JetLink *e;
    JetLink *b;
    JetLink *f;
    u16 prev;
    u16 next;
    u16 *count;

    e = &D_800E2608[arg0];
    tbl = D_800E2608;
    prev = e->prev;
    next = e->next;
    if (prev != 0xFFFF) {
        tbl[prev].next = next;
    } else {
        D_800A8A60 = next;
    }
    if (next != 0xFFFF) {
        D_800E2608[next].prev = prev;
    } else {
        D_800D9930 = prev;
    }
    b = D_800E2608;
    f = &b[arg0];
    f->prev = 0xFFFF;
    f->next = 0xFFFF;
    count = &D_800D1C78;
    *count -= 1;
}

void func_800A3980(u16 arg0) {
    u16 *count;
    u16 n;
    JetLink *e;
    JetLink *tbl;
    JetLink *f;
    JetLink *b;
    u16 *tail;
    u16 t;

    count = &D_800D1C50;
    n = *count;
    if (n == 0) {
        b = D_800D9948;
        e = &b[arg0];
        e->prev = 0xFFFF;
        e->next = 0xFFFF;
        D_800A89DC = arg0;
        D_800D1C80 = arg0;
        *count = 1;
    } else {
        n++;
        tbl = D_800D9948;
        f = &tbl[arg0];
        tail = &D_800D1C80;
        t = *tail;
        f->next = 0xFFFF;
        f->prev = t;
        tbl[t].next = arg0;
        *tail = arg0;
        *count = n;
    }
}

void func_800A3A20(u16 arg0) {
    JetLink *tbl;
    JetLink *e;
    u16 prev;
    u16 next;
    u16 *count;

    e = &D_800D9948[arg0];
    tbl = D_800D9948;
    prev = e->prev;
    next = e->next;
    if (prev != 0xFFFF) {
        tbl[prev].next = next;
    } else {
        D_800A89DC = next;
    }
    if (next != 0xFFFF) {
        D_800D9948[next].prev = prev;
    } else {
        D_800D1C80 = prev;
    }
    count = &D_800D1C50;
    *count -= 1;
}

void func_800A3AAC(void) {
    s32 i;
    JetObj *p;

    for (i = 0; i < 100; i++) {
        p = &D_800D1DC0[i];
        p->unkD8 = -1;
        p->unkDA = 0;
    }
    D_800D9940 = 0;
    for (i = 0; i < 100; i++) {
        D_800D1970[i] = i + 1;
    }
    D_800D1C5C = 0x80;
    D_800E25EC = 0xA0;
    D_800D1C4C = 0;
    D_800D1C7C = 0;
    D_800E25F0 = 0x78;
    D_800A898C = 0;
    D_800A89E0 = 0;
    D_800EE42C = 0;
}

void func_800A3B58(u8 arg0, u8 arg1) {
    s32 tmp;
    s32 *p1;
    s32 *p2;
    if (arg1 == 0) {
        p1 = D_800D1C04;
        p2 = D_800D1C08;
        tmp = p1[arg0];
        D_800A8984 = p2[arg0];
        D_800A8954 = D_800D1C00 - (-tmp);
    }
    if (arg1 == 1) {
        p1 = (s32 *)D_800D1BE8;
        p2 = (s32 *)D_800D1BEC;
        tmp = p1[arg0];
        D_800A8984 = p2[arg0];
        D_800A8954 = D_800D1BE4 - (-tmp);
    }
}

void func_800A3C04(u32 arg0, u32 arg1, JetV3 *arg2, s32 arg3) {
    JetSV a;
    JetSV b;
    JetV3 d;
    JetSV *e;
    s32 t0, t1, t2;
    s32 p0, p1, p2;

    e = (JetSV *)((arg0 >> 16) * 8 + arg1);
    a.x = e[0].x;
    a.y = e[0].y;
    a.z = e[0].z;
    b.x = e[1].x;
    b.y = e[1].y;
    b.z = e[1].z;
    t0 = (s16) b.x - (s16) a.x;
    t1 = (s16) b.y - (s16) a.y;
    t2 = (s16) b.z - (s16) a.z;
    d.x = t0;
    d.y = t1;
    d.z = t2;
    p0 = t0 * (arg0 & 0xFFFF);
    p1 = t1 * (arg0 & 0xFFFF);
    p2 = t2 * (arg0 & 0xFFFF);
    *(volatile s32 *)&d.x = p0;
    d.x = p0 >> 16;
    *(volatile s32 *)&d.y = p1;
    d.y = p1 >> 16;
    *(volatile s32 *)&d.z = p2;
    d.z = p2 >> 16;
    if ((arg3 & 0xFF) == 0) {
        arg2->x = (s16) e[0].x + d.x;
        arg2->y = -(s16) e[0].y - d.y;
        arg2->z = -(s16) e[0].z - d.z;
    } else {
        arg2->x = (s16) e[0].x + d.x;
        arg2->y = (s16) e[0].y + d.y;
        arg2->z = (s16) e[0].z + d.z;
    }
}

void func_800A3D50(JetDrawCtx2 *arg0) {
    u8 *p;
    s32 x;
    s32 y;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;

    p = arg0->prim;
    x = D_800E25EC;
    y = D_800E25F0;
    x0 = x - 0x10;
    y0 = y - 0x10;
    x1 = x + 0x10;
    y1 = y + 0x10;
    *(s16 *)(p + 0x10) = x1;
    *(s16 *)(p + 0x20) = x1;
    *(u8 *)(p + 4) = 0x80;
    *(u8 *)(p + 5) = 0x80;
    *(u8 *)(p + 6) = 0x80;
    *(s16 *)(p + 8) = x0;
    *(s16 *)(p + 0xA) = y0;
    *(s16 *)(p + 0x12) = y0;
    *(s16 *)(p + 0x18) = x0;
    *(s16 *)(p + 0x1A) = y1;
    *(s16 *)(p + 0x22) = y1;
    *(u8 *)(p + 0xC) = 0;
    *(u8 *)(p + 0xD) = 0;
    *(u8 *)(p + 0x14) = 0x40;
    *(u8 *)(p + 0x15) = 0;
    *(u8 *)(p + 0x1C) = 0;
    *(u8 *)(p + 0x1D) = 0x40;
    *(u8 *)(p + 0x24) = 0x40;
    *(u8 *)(p + 0x25) = 0x40;
    *(u16 *)(p + 0x16) = D_800A8990;
    *(u16 *)(p + 0xE) = D_800EE198;
    func_80046848(p, 0);
    ((JetTag *)p)->addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p += 0x28;
    arg0->prim = p;
}

void func_800A3E58(void) {
    s32 *gp;
    u8 *c20;
    s32 off;
    u8 *p;
    u16 x0, y0;

    if ((u8)D_800D1C4C == 1) {
        gp = &D_800D1964;
        c20 = &D_800D1720;
        p = ((JetDrawCtx2 *)*gp)->prim;
        off = D_800D1C5C >> 3;
        x0 = D_800A895C;
        y0 = D_800A8964;
        *(s16 *)(p + 8) = x0 + off;
        *(s16 *)(p + 0xA) = y0;
        {
            gte_reg_a0(tmp);
            *(s16 *)(p + 0x10) = D_800E25EC;
            tmp = D_800E25F0;
            *(s16 *)(p + 0x12) = tmp;
            *(s16 *)(p + 0x18) = x0 - off;
            *(s16 *)(p + 0x1A) = y0;
            *(s16 *)(p + 0x20) = D_800E25EC;
            *(s16 *)(p + 0x22) = tmp;
        }
        *(u8 *)(p + 4) = 0x80;
        *(u8 *)(p + 5) = 0x80;
        *(u8 *)(p + 6) = 0x80;
        *(u8 *)(p + 0xC) = 0x20 - *c20;
        *(u8 *)(p + 0xD) = 0;
        *(u8 *)(p + 0x14) = 0x20 - *c20;
        *(u8 *)(p + 0x15) = 0x40;
        *(u8 *)(p + 0x1C) = 0x10 - *c20;
        *(u8 *)(p + 0x1D) = 0;
        *(u8 *)(p + 0x24) = 0x10 - *c20;
        *(u8 *)(p + 0x25) = 0x40;
        *(u16 *)(p + 0x16) = D_800A8992;
        *(u16 *)(p + 0xE) = D_800EE19A;
        func_80046848(p, 1);
        ((JetTag *)p)->addr = ((JetDrawCtx2 *)*gp)->ot.addr;
        ((JetDrawCtx2 *)*gp)->ot.addr = (u32)p;
        p += 0x28;
        {
            u16 x2 = D_800A8970;
            u16 y2 = D_800A8978;
            *(s16 *)(p + 8) = x2 + off;
            *(s16 *)(p + 0xA) = y2;
            *(s16 *)(p + 0x10) = D_800E25EC;
            *(s16 *)(p + 0x12) = D_800E25F0;
            *(s16 *)(p + 0x18) = x2 - off;
            *(s16 *)(p + 0x1A) = y2;
        }
        *(s16 *)(p + 0x20) = D_800E25EC;
        *(s16 *)(p + 0x22) = D_800E25F0;
        *(u8 *)(p + 4) = 0x80;
        *(u8 *)(p + 5) = 0x80;
        *(u8 *)(p + 6) = 0x80;
        *(u8 *)(p + 0xC) = 0x20 - *c20;
        *(u8 *)(p + 0xD) = 0;
        *(u8 *)(p + 0x14) = 0x20 - *c20;
        *(u8 *)(p + 0x15) = 0x40;
        *(u8 *)(p + 0x1C) = 0x10 - *c20;
        *(u8 *)(p + 0x1D) = 0;
        *(u8 *)(p + 0x24) = 0x10 - *c20;
        *(u8 *)(p + 0x25) = 0x40;
        *(u16 *)(p + 0x16) = D_800A8992;
        *(u16 *)(p + 0xE) = D_800EE19A;
        func_80046848(p, 1);
        ((JetTag *)p)->addr = ((JetDrawCtx2 *)*gp)->ot.addr;
        ((JetDrawCtx2 *)*gp)->ot.addr = (u32)p;
        p += 0x28;
        ((JetDrawCtx2 *)*gp)->prim = p;
    }
}

s16 func_800A40F4(JetObjFull *arg0, s16 arg1)
{
  s16 *p;
  s16 idx;
  JetObjFull *tbl;
  JetObjFull *obj;
  JetNode *par;
  s32 tmp;
  s32 f30;
  JetSprDefS *def;
  s32 mx;
  s32 my;
  s32 mz;
  s32 x0;
  s32 x1;
  s32 y0;
  s32 y1;
  s32 z0;
  s32 z1;
  s32 pad[4];
  p = &D_800EE42C;
  if ((*p) < 0x63)
  {
    *p += 1;
    idx = func_800A4400();
    ((JetObjFull *) D_800D1DC0)[idx] = *arg0;
    tbl = (JetObjFull *) D_800D1DC0;
    obj = &tbl[idx];
    gte_clob_s4();
    tmp = arg0->f30;
    obj->unkDA = 1;
    obj->unkD8 = idx;
    f30 = tmp;
    if (arg1 == 0) {
      par = &D_800D16E4;
    } else {
      par = tbl[arg1].node;
    }
    gte_copyn(tmp, tmp);
    obj->node = ((JetNode *(*)(s16, s32, s32, s32, JetNode *, s32, s32, s32, s16, s16, s16)) func_800A80F8)(tmp, 0, 0, 1, par, arg0->x, arg0->y, arg0->z, arg0->rx, arg0->ry, arg0->rz);
    def = &((JetSprDefS *) D_800A89D8)[(s16) f30];
    x0 = def->unkC;
    x1 = def->unk4;
    y1 = def->pad6;
    y0 = def->padE;
    z1 = def->unk8;
    z0 = def->unk10;
    mx = x0 + x1;
    mx = mx >> 1;
    my = (((s16) y0) + ((s16) y1)) >> 1;
    ((JetObjFull *) D_800D1DC0)[idx].verts[0].vz = z0;
    ((JetObjFull *) D_800D1DC0)[idx].verts[1].vz = z1;
    mz = (((s16) z0) + ((s16) z1)) >> 1;
    ((JetObjFull *) D_800D1DC0)[idx].verts[0].vx = mx;
    ((JetObjFull *) D_800D1DC0)[idx].verts[0].vy = my;
    ((JetObjFull *) D_800D1DC0)[idx].verts[1].vx = mx;
    ((JetObjFull *) D_800D1DC0)[idx].verts[1].vy = my;
    ((JetObjFull *) D_800D1DC0)[idx].verts[2].vx = mx;
    ((JetObjFull *) D_800D1DC0)[idx].verts[2].vy = y0;
    ((JetObjFull *) D_800D1DC0)[idx].verts[2].vz = mz;
    ((JetObjFull *) D_800D1DC0)[idx].verts[3].vx = mx;
    ((JetObjFull *) D_800D1DC0)[idx].verts[3].vy = y1;
    ((JetObjFull *) D_800D1DC0)[idx].verts[3].vz = mz;
    ((JetObjFull *) D_800D1DC0)[idx].verts[4].vx = x0;
    ((JetObjFull *) D_800D1DC0)[idx].verts[4].vy = my;
    ((JetObjFull *) D_800D1DC0)[idx].verts[4].vz = mz;
    ((JetObjFull *) D_800D1DC0)[idx].verts[5].vx = x1;
    ((JetObjFull *) D_800D1DC0)[idx].verts[5].vy = my;
    ((JetObjFull *) D_800D1DC0)[idx].verts[5].vz = mz;
  }
  return idx;
}

void func_800A4390(void *arg0) {
    s16 *p;

    if (M2C_FIELD(arg0, s16 *, 0xD8) != -1) {
        p = &D_800EE42C;
        *p -= 1;
        func_800A8204(M2C_FIELD(arg0, void **, 0xD4));
        func_800A442C(M2C_FIELD(arg0, s16 *, 0xD8));
        M2C_FIELD(arg0, s16 *, 0xD8) = -1;
        M2C_FIELD(arg0, s16 *, 0xDA) = 0;
    }
}

s16 func_800A4400(void) {
    s16 *p;
    s16 i;

    p = &D_800D9940;
    i = *p;
    *p = D_800D1970[i];
    return i;
}

void func_800A442C(s16 arg0) {
    s16 *p;
    s16 *q;

    q = &D_800D1970[arg0];
    p = &D_800D9940;
    *q = *p;
    *p = arg0;
}

void func_800A4458(void) {
    u8 *tbl;
    s32 i;
    s32 j;
    s32 k;
    u8 *cnt;
    JetEnt *base;
    JetEnt *ent;
    s32 *p;
    s32 *dst;
    s32 *cfc;

    for (i = D_800A898C; i < D_800D16E0; i++) {
        tbl = D_800D1C10;
        cnt = tbl + i;
        cfc = D_800D1CFC;
        p = &D_800A89E0;
        for (j = 0; j < *cnt; j++) {
            base = D_800D1C0C;
            for (k = 0, dst = cfc; k < 20; k++) {
                *dst++ = *(s32 *)(k * 4 + (s32)&base[*p].data[0]);
            }
            ent = (JetEnt *)(*p * 0x60 + (s32)base);
            D_800D1CC4 = *(s32 *)((u8 *)ent + 8);
            D_800D1CC8 = *(s32 *)((u8 *)ent + 0xC);
            func_800A45C0(0, 0, 0, *(s16 *)((u8 *)ent + 0), *(s16 *)((u8 *)ent + 4));
            *p += 1;
        }
    }
    D_800A898C = D_800D16E0;
}

void func_800A45C0(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    JetFld *p = &D_800D1C84;

    p->x = arg0;
    D_800D1C88 = arg1;
    D_800D1C8C = arg2;
    D_800D1CAC = arg3;
    D_800D1CBC = 1;
    D_800D1CB0 = 0;
    D_800D1CB4 = (s16) arg4;
    ((s16 (*)())func_800A40F4)(p, 0, arg2, arg3);
}

void func_800A4650(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    JetFld *p = &D_800D1C84;

    p->x = arg0;
    D_800D1C88 = arg1;
    D_800D1C8C = arg2;
    D_800D1CAC = arg3;
    D_800D1CBC = 1;
    D_800D1CB0 = 0;
    D_800D1D2C = 0;
    D_800D1CB4 = (s16) arg4;
    ((s16 (*)())func_800A40F4)(p, 0, arg2, arg3);
}

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0008);

static inline void JetSpawnAt(s32 x, s32 y, s32 z, s32 type, s32 arg) {
    s32 *q = &D_800D1CAC;

    D_800D1C84.x = (s16) x;
    D_800D1C88 = (s16) y;
    D_800D1C8C = (s16) z;
    *q = type;
    D_800D1CBC = 1;
    D_800D1CB4 = arg;
    D_800D1CB0 = 0;
    D_800D1D2C = 0;
    func_800A40F4((void *)(q - 10), 0);
}

static inline void JetSetAnim(JetObjA *obj, s32 n) {
    s32 *a = &D_800D1C08[n];
    s32 e = D_800D1C04[n];
    u32 b = D_800D1C00;
    u32 d = b + e;
    s32 c = *a;

    obj->fCC = d;
    obj->fC8 = c;
    D_800A8984 = c;
    D_800A8954 = d;
}

static inline void JetSfx(s32 id) {
    if (id != 0) {
        func_800A29AC(id);
    }
}

static inline void JetKill(JetObjA *obj) {
    if (obj->unkD8 != -1) {
        D_800EE42C--;
        func_800A8204(obj->node);
        func_800A442C(obj->unkD8);
        obj->unkD8 = -1;
        obj->unkDA = 0;
    }
}

static inline void JetSpawnSym(s32 x, s32 y, s32 z, s32 type, s32 arg) {
    D_800D1C84.x = (s16) x;
    D_800D1C88 = (s16) y;
    D_800D1C8C = (s16) z;
    D_800D1CAC = type;
    D_800D1CBC = 1;
    D_800D1CB4 = arg;
    D_800D1CB0 = 0;
    D_800D1D2C = 0;
    func_800A40F4((void *)&D_800D1C84.x, 0);
}

void func_800A46E8(s32 arg0) {
    JetV3 sp18[4];
    JetV3 sp48;
    u16 sp58[4];
    s32 ctx;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 i;
    s32 c;
    s32 n;
    u8 flag;
    u16 depth;
    JetObjA *obj;
    JetSt *st;
    s32 *p;
    s32 *lim;
    s32 *cam;
    JetPolyG4 *g4;
    JetPolyFT4 *ft4;
    u32 ot;

    ctx = arg0;
    func_800A4458();
    func_800A3D50((JetDrawCtx2 *) ctx);
    func_800A3E58();
    for (i = 0; i < 0x64; i++) {
        depth = 0;
        {
            JetObj *tbl = D_800D1DC0;

            obj = (JetObjA *) &tbl[i];
        }
        st = &obj->st;
        if (obj->unkDA != 0) {
            flag = 0;
            do {
            } while (0);
            switch ((u32) st->type) {
            case 0x64:
                if (st->f38 == 1) {
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f3C = 0;
                    st->f2C = 0;
                    st->fA0 = 1;
                    st->f50 = 0;
                    st->f54 = obj->x;
                    st->f58 = obj->y;
                    st->f5C = obj->z;
                    st->f78 = 0;
                } else {
                    st->f3C++;
                    st->f50++;
                }
                if (st->f34 != 0) {
                    s32 t = st->f50;
                    s32 x;
                    s32 y;
                    s32 z;

                    cam = &D_800D1C54;
                    func_800A16A4(*cam + 0x2FFFD, -0x64, &sp48.x, sp58);
                    x = st->f54;
                    x += (t * (sp48.x - st->f54)) >> 7;
                    y = st->f58;
                    y += (t * (sp48.y - st->f58)) >> 7;
                    z = st->f5C;
                    z += (t * (sp48.z - st->f5C)) >> 7;
                    obj->x = x;
                    obj->y = y;
                    obj->z = z;
                    func_800A16A4(*cam + 0x3FFFC, -0x64, &sp48.x, sp58);
                    dx = obj->x - sp48.x;
                    dy = obj->y - sp48.y;
                    dz = obj->z - sp48.z;
                    func_80039F5C(dx * dx + dy * dy + dz * dz);
                    if (st->f3C >= 0x81) {
                        s32 *gp = &D_800D16D8;

                        if (*gp >= 6) {
                            *gp -= 5;
                        } else {
                            *gp = 0;
                        }
                        st->f34 = 0;
                    }
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x11:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f3C = 0;
                    st->f2C = 0;
                    st->f50 = 0;
                    st->f54 = (obj->fC8 - 2) << 0x10;
                } else {
                    st->f3C++;
                }
                lim = &D_800D16E0;
                if (st->f84 < *lim) {
                    st->f50 += st->f44;
                }
                if (st->f80 < *lim) {
                    st->f34 = 0;
                }
                if (st->f34 != 0) {
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                    if (st->f50 < st->f54) {
                        func_800A3C04(st->f50, obj->fCC, (JetV3 *) obj, 0);
                        obj->rx = 0;
                        obj->ry = 0;
                        obj->rz = 0;
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x0:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f3C = 0;
                    st->f2C = 0;
                    st->f50 = 0;
                    st->f54 = (obj->fC8 - 1) << 0x10;
                } else {
                    st->f3C++;
                }
                st->f50 += st->f44;
                if (st->f7C == 1) {
                    st->f50 %= st->f54;
                }
                if (st->f50 > st->f54) {
                    st->f34 = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                if (st->f34 != 0) {
                    func_800A3C04(st->f50, obj->fCC, (JetV3 *) obj, 0);
                    {
                        s32 v = st->f84;

                        obj->rx += v;
                    }
                    {
                        s32 v = st->f88;

                        obj->ry += v;
                    }
                    {
                        s32 v = st->f8C;

                        obj->rz += v;
                    }
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x1:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f3C = 0;
                    st->f2C = 0;
                    st->f50 = 0;
                    st->f54 = (obj->fC8 - 1) << 0x10;
                } else {
                    st->f3C++;
                }
                st->f50 += st->f44;
                if (st->f7C == 1) {
                    st->f50 %= st->f54;
                }
                if (st->f50 > st->f54) {
                    st->f34 = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                if (st->f34 != 0) {
                    func_800A3C04(st->f50, obj->fCC, (JetV3 *) obj, 0);
                    func_800A3C04((st->f50 + 0x10000) % ((obj->fC8 - 1) << 0x10), obj->fCC, sp18, 0);
                    dx = sp18[0].x - obj->x;
                    dz = sp18[0].z - obj->z;
                    dy = sp18[0].y - obj->y;
                    obj->rx = func_8003CC1C(dy, func_80039F5C(dx * dx + dz * dz));
                    obj->ry = -func_8003CC1C(dz, dx) - 0x400;
                    obj->rz = 0;
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0xA:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    {
                        s32 *a = (s32 *) D_800D1BEC;
                        s32 e = *(s32 *) D_800D1BE8;
                        u32 b = D_800D1BE4;
                        u32 d = b + e;
                        s32 c = *a;

                        obj->fCC = d;
                        obj->fC8 = c;
                        D_800A8984 = c;
                        D_800A8954 = d;
                    }
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f3C = 0;
                    st->f2C = 0;
                    st->f50 = 0;
                    st->f54 = (obj->fC8 - 1) << 0x10;
                } else {
                    st->f3C++;
                }
                st->f50 += st->f44;
                if (st->f7C == 1) {
                    st->f50 %= st->f54;
                }
                if (st->f50 > st->f54) {
                    st->f34 = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                if (st->f34 != 0) {
                    func_800A16A4(D_800D1C54 + 0x3FFFC, 0xA, (s32 *) obj, &obj->rx);
                    flag = 1;
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x4:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f2C = 0;
                    func_800A3C04(0, obj->fCC, (JetV3 *) obj, 0);
                }
                lim = &D_800D16E0;
                if (st->f80 < *lim) {
                    st->f34 = 0;
                }
                if (st->f84 < *lim) {
                    st->f54 += 4;
                }
                if (st->f34 != 0) {
                    obj->y += st->f54;
                    if (obj->y > 0) {
                        st->f34 = 0;
                    }
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x5:
                if (st->f38 == 1) {
                    JetSfx(st->fBC);
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f2C = 0;
                    st->f50 = 0;
                    st->f54 = (obj->fC8 - 1) << 0x10;
                    {
                        s32 v = st->f84;

                        obj->rx = v;
                    }
                    {
                        s32 v = st->f88;

                        obj->ry = v;
                    }
                    {
                        s32 v = st->f8C;

                        obj->rz = v;
                    }
                }
                st->f50 += st->f44;
                if (st->f7C == 1) {
                    st->f50 %= st->f54;
                }
                if (st->f50 > st->f54) {
                    st->f34 = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                {
                    s32 v = st->f90;

                    obj->rx += v;
                }
                {
                    s32 v = st->f94;

                    obj->ry += v;
                }
                {
                    s32 v = st->f98;

                    obj->rz += v;
                }
                if (st->fA0 == 5) {
                    *(s32 *) obj->node = D_800D189C[st->fB0];
                }
                if (st->fB0 == 1) {
                    st->fB0 = 0;
                }
                if (st->f34 != 0) {
                    func_800A3C04(st->f50, obj->fCC, (JetV3 *) obj, 0);
                    if (st->f2C != 0) {
                        if (st->fA0 != 5 || D_800A897C < 0x4015) {
                            func_800A6B08((JetSpawn *) obj);
                        }
                        if (st->fA0 == 5) {
                            st->fB0 = 1;
                        }
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x2:
                if (st->f38 == 1) {
                    u32 d;
                    s32 rnd;
                    s32 cnt;

                    JetSfx(st->fBC);
                    {
                        s32 k = st->f40;
                        s32 *a = &D_800D1C08[k];
                        s32 e = D_800D1C04[k];

                        {
                            u32 b = D_800D1C00;

                            d = b + e;
                        }
                        cnt = *a;
                    }
                    D_800A8984 = cnt;
                    D_800A8954 = d;
                    obj->fCC = d;
                    obj->fC8 = cnt;
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f2C = 0;
                    rnd = func_80042DA8() % st->f84;
                    st->f50 = rnd * 2 - st->f84 - 1;
                    st->f54 = 0;
                    st->f58 = 0;
                    st->f5C = (obj->fC8 - 1) << 0x10;
                    obj->rx = 0;
                    obj->ry = 0;
                    obj->rz = 0;
                    func_800A3C04(0, obj->fCC, (JetV3 *) obj, 0);
                }
                st->f58 += st->f44;
                if (st->f5C < st->f58) {
                    st->f34 = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                if (st->f54 > st->f50) {
                    st->f54 -= 5;
                }
                if (st->f54 < st->f50) {
                    st->f54 += 5;
                }
                {
                    s32 v = st->f54;

                    obj->rx = v;
                }
                {
                    s32 v = st->f88;

                    obj->ry += v;
                }
                if (st->f34 != 0) {
                    func_800A3C04(st->f58, obj->fCC, (JetV3 *) obj, 0);
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0xE6:
                if (st->f38 == 1) {
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f2C = 0;
                }
                if (st->f80 < D_800D16E0) {
                    st->f34 = 0;
                }
                if (st->f34 != 0) {
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0x7:
            case 0xD:
                if (st->f38 == 1) {
                    JetSetAnim(obj, st->f40);
                    st->f38 = 0;
                    st->f34 = 1;
                    st->f2C = 0;
                    {
                        s32 v = st->f84;

                        obj->rx = v;
                    }
                    {
                        s32 v = st->f88;

                        obj->ry = v;
                    }
                    obj->rz = 0;
                    func_800A3C04(0, obj->fCC, (JetV3 *) obj, 0);
                    st->f50 = 0;
                }
                lim = &D_800D16E0;
                if (st->f80 < *lim) {
                    st->f34 = 0;
                }
                if (st->f8C < *lim) {
                    if (st->f50++ < st->f94) {
                        {
                            s32 v = st->f90;

                            obj->rx += v;
                        }
                    }
                }
                if (st->f34 != 0) {
                    if (st->f2C != 0) {
                        func_800A6B08((JetSpawn *) obj);
                    }
                } else {
                    JetKill(obj);
                }
                break;
            case 0xB:
                {
                    s32 *pa;

                    func_800A29AC(0x8E);
                    n = 0;
                    if (n < st->f84) {
                        pa = &D_800D1C84.x;
                        do {
                            /* A dead store: it keeps loop.c's hoisting as the game's. */
                            dx = n + 0x12345;
                            pa[0] = 0x3446;
                            pa[1] = -0x2710;
                            pa[2] = 0x20CB;
                            pa[10] = 0xC;
                            pa[14] = 1;
                            pa[12] = 0x2A;
                            D_800D1CB0 = 0;
                            D_800D1D2C = 0;
                            func_800A40F4((void *)pa, 0);
                        } while (++n < st->f84);
                    }
                }
                JetKill(obj);
            case 0xC:
                if (st->f38 == 1) {
                    st->f2C = 0;
                    st->f34 = 0x64;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = func_80042DA8() % 60 - 0x1E;
                    st->f54 = -func_80042DA8() % 200;
                    st->f58 = func_80042DA8() % 60 - 0x1E;
                } else {
                    st->f3C++;
                }
                st->f54++;
                obj->x += st->f50;
                obj->y += st->f54;
                obj->z += st->f58;
                obj->rx += 0xA;
                obj->ry += 0x190;
                obj->rz += 0xC8;
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0x8:
                {
                    s32 *pc;

                    if (st->f38 == 1) {
                        JetSetAnim(obj, st->f40);
                        st->f38 = 0;
                        st->f34 = 1;
                        st->f2C = 0;
                        st->f50 = 0;
                        func_800A3C04(0, obj->fCC, (JetV3 *) obj, 0);
                    }
                    if (st->f80 < D_800D16E0) {
                        st->f34 = 0;
                    }
                    if (st->f34 != 0) {
                        obj->y -= st->f84;
                        st->f84 -= st->f88;
                        if (st->f84 < 0) {
                            func_800A29AC(0x98);
                            for (n = 0; n < 0x14; n++) {
                                s32 x;
                                s32 y;
                                s32 z;
                                s32 r;

                                do {
                                    pc = &D_800D1CAC;
                                } while (0);
                                x = obj->x;
                                y = obj->y;
                                z = obj->z;
                                r = func_80042DA8();
                                *pc = 9;
                                pc[4] = 1;
                                D_800D1CB0 = 0;
                                D_800D1D2C = 0;
                                D_800D1C84.x = (s16) x;
                                D_800D1C88 = (s16) y;
                                D_800D1C8C = (s16) z;
                                D_800D1CB4 = (s16) (r % 3 + 0x44);
                                ((s16 (*)())func_800A40F4)(pc - 10, 0, r / 3);
                            }
                            st->f34 = 0;
                        }
                    } else {
                        JetKill(obj);
                    }
                }
                break;
            case 0x9:
                if (st->f38 == 1) {
                    st->f2C = 0;
                    st->f34 = 0x64;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = func_80042DA8() % 60 - 0x1E;
                    st->f54 = func_80042DA8() % 60 - 0x1E;
                    st->f58 = func_80042DA8() % 60 - 0x1E;
                } else {
                    st->f3C++;
                }
                obj->x += st->f50;
                obj->y += st->f54;
                obj->z += st->f58;
                obj->rx += 0xA;
                obj->ry += 0x190;
                obj->rz += 0xC8;
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0xE:
                {
                    s32 *pe;

                    if (st->f38 == 1) {
                        func_800A29AC(0xA);
                        JetSetAnim(obj, st->f40);
                        st->f38 = 0;
                        st->f34 = 1;
                        st->f2C = 0;
                        st->f3C = 0;
                        st->f50 = -0x46;
                        func_800A3C04(0, obj->fCC, (JetV3 *) obj, 0);
                    }
                    st->f50++;
                    if (++st->f3C == 5) {
                        n = 0;
                        if (n < st->f84) {
                            do {
                                s32 r;
                                s32 r2;
                                s32 x;
                                s32 y;
                                s32 z;

                                n++;
                                r = func_80042DA8();
                                y = obj->y;
                                y += 0x1F4;
                                x = obj->x;
                                x += r % 100;
                                x -= 0x32;
                                pe = &D_800D1CAC;
                                do {
                                } while (0);
                                r2 = func_80042DA8();
                                z = obj->z;
                                D_800D1C84.x = (s16) x;
                                D_800D1C88 = (s16) y;
                                *pe = 0xF;
                                pe[2] = 0x2A;
                                pe[4] = 1;
                                D_800D1CB0 = 0;
                                D_800D1D2C = 0;
                                z += r2 % 100;
                                z -= 0x32;
                                D_800D1C8C = (s16) z;
                                func_800A40F4((void *)(pe - 10), 0);
                            } while (n < st->f84);
                        }
                        JetSpawnAt(obj->x, obj->y, obj->z, 0x10, 0x29);
                    }
                    if (st->f50 < 0) {
                        obj->ry += 0x14;
                    }
                    if (st->f50 == 0x50) {
                        st->f34 = 0;
                    }
                    obj->y += st->f50;
                    if (st->f80 < D_800D16E0) {
                        st->f34 = 0;
                    }
                    if (st->f34 != 0) {
                        if (st->f2C != 0) {
                            func_800A6B08((JetSpawn *) obj);
                        }
                    } else {
                        JetKill(obj);
                    }
                }
                break;
            case 0xF:
                if (st->f38 == 1) {
                    st->f2C = 0;
                    st->f34 = 0xC8;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = func_80042DA8() % 80 - 0x28;
                    st->f54 = func_80042DA8() % 80 - 0x28;
                    st->f58 = -(func_80042DA8() % 40 + 0x28);
                } else {
                    st->f3C++;
                }
                st->f58++;
                obj->rx += 0x1E0;
                obj->ry += 0x28;
                obj->rz += 0x262;
                obj->x += st->f50;
                obj->y += st->f58;
                obj->z += st->f54;
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0x10:
                if (st->f38 == 1) {
                    st->f34 = 0xC8;
                    st->f2C = 0;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = -0x3C;
                } else {
                    st->f3C++;
                }
                if (st->f3C >= 0x15) {
                    obj->y += st->f50;
                    st->f50++;
                }
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0x3:
                obj->x = ((JetV3 *) &D_800A83B8)->x;
                obj->y = ((JetV3 *) &D_800A83B8)->y - 0x9C4;
                obj->z = ((JetV3 *) &D_800A83B8)->z;
                depth = 0x3E8;
                obj->rx = 0;
                obj->ry = 0;
                obj->rz = 0;
                break;
            case 0xC9:
                if (st->f38 == 1) {
                    st->f34 = 0x14;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f2C = 0;
                } else {
                    st->f3C++;
                }
                JetSpawnAt(obj->x, obj->y, obj->z, 0xCA, 0x2A);
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0xCA:
                if (st->f38 == 1) {
                    st->f2C = 0;
                    st->f34 = 0x32;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = func_80042DA8() % 20 - 0xA;
                    st->f54 = func_80042DA8() % 40 - 0x14;
                    st->f58 = func_80042DA8() % 20 - 0xA;
                } else {
                    st->f3C++;
                }
                obj->x += st->f50;
                obj->y += st->f54;
                obj->z += st->f58;
                obj->rx += 0xA;
                obj->ry += 0x64;
                obj->rz += 0x14;
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0xCB:
                if (st->f38 == 1) {
                    st->f2C = 0;
                    st->f34 = 0x32;
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = func_80042DA8() % 200 - 0x64;
                    st->f54 = func_80042DA8() % 200 - 0x64;
                    st->f58 = func_80042DA8() % 200 - 0x64;
                } else {
                    st->f3C++;
                }
                obj->x += st->f50;
                obj->y += st->f54;
                obj->z += st->f58;
                obj->rx = obj->rx;
                obj->ry += 0x12C;
                obj->rz = obj->rz;
                if (--st->f34 == 0) {
                    JetKill(obj);
                }
                break;
            case 0xFF:
                if (st->f38 == 1) {
                    st->f38 = 0;
                    st->f3C = 0;
                } else {
                    st->f3C++;
                }
                {
                    s32 *fade = &D_800A897C;

                    if (*fade > st->f80) {
                        *fade -= st->f78;
                    }
                    if (*fade < 0) {
                        *fade = 0;
                        JetSpawnAt(0, 0, 0, 0xFD, 0x1D);
                    }
                }
                if (st->f3C > st->f7C) {
                    JetKill(obj);
                }
                break;
            case 0xFE:
                if (st->f38 == 1) {
                    st->f38 = 0;
                    st->f3C = 0;
                    st->f50 = 0;
                    st->f54 = func_8003CEDC(-1);
                    st->f58 = 0;
                } else {
                    st->f3C++;
                }
                if (st->f50 == 0) {
                    D_800A897C = 0;
                }
                if (st->f50 == 1) {
                    s32 *fade = &D_800A897C;

                    *fade += st->f7C;
                    st->f58++;
                }
                if (st->f78 < func_8003CEDC(-1) - st->f54) {
                    st->f50 = 1;
                }
                if (st->f58 > st->f80) {
                    JetKill(obj);
                }
                break;
            case 0xFC:
                if (st->f38 == 1) {
                    st->f38 = 0;
                    st->f3C = 0;
                    p = &D_800D1CAC;
                    D_800D1C84.x = 0;
                    D_800D1C88 = 0;
                    D_800D1C8C = 0;
                    *p = 3;
                    D_800A897C = 0;
                    D_800E25F4 = 1;
                    D_800D1CBC = 1;
                    D_800D1CB4 = 0x3B;
                    D_800D1CB0 = 0;
                    D_800D1D2C = 0;
                    func_800A40F4((void *)(p - 10), 0);
                } else {
                    st->f3C++;
                }
                {
                    c = ~(st->f3C * 2);
                    g4 = (JetPolyG4 *) ((JetDrawCtx *) ctx)->prim;
                    g4->x0 = 0;
                    g4->y0 = 0;
                    g4->x1 = 0x140;
                    g4->y1 = 0;
                    g4->x2 = 0;
                    g4->y2 = 0xF0;
                    g4->x3 = 0x140;
                    g4->y3 = 0xF0;
                    g4->r0 = c;
                    g4->g0 = c;
                    g4->b0 = c;
                    g4->r1 = c;
                    g4->g1 = c;
                    g4->b1 = c;
                    g4->r2 = c;
                    g4->g2 = c;
                    g4->b2 = c;
                    g4->r3 = c;
                    g4->g3 = c;
                    g4->b3 = c;
                    func_80046848(g4, 1);
                    g4->tag.addr = ((JetTag *) (ctx + 0x4098))->addr;
                    ot = *(u32 *) (ctx + 0x4098);
                    *(u32 *) (ctx + 0x4098) = (ot & 0xFF000000) | ((u32) g4 & 0xFFFFFF);
                    g4++;
                    ((JetDrawCtx *) ctx)->prim = (u8 *) g4;
                    ft4 = (JetPolyFT4 *) ((JetDrawCtx2 *) ctx)->prim;
                    ft4->r0 = 0;
                    ft4->g0 = 0;
                    ft4->b0 = 0;
                    ft4->x0 = 0;
                    ft4->y0 = 0;
                    ft4->x1 = 0;
                    ft4->y1 = 0;
                    ft4->x2 = 0;
                    ft4->y2 = 0;
                    ft4->x3 = 0;
                    ft4->y3 = 0;
                    ft4->tpage = D_800AB894;
                    ft4->clut = D_800A8A68;
                    func_80046848(ft4, 0);
                    ft4->tag.addr = ((JetDrawCtx *) ctx)->ot.addr;
                    ((JetDrawCtx *) ctx)->ot.addr = (u32) ft4;
                    ft4++;
                    ((JetDrawCtx2 *) ctx)->prim = (u8 *) ft4;
                }
                if (st->f3C >= 0x7E) {
                    JetKill(obj);
                    D_800A897C = 0x4000;
                }
                break;
            case 0xFD:
                if (st->f38 == 1) {
                    st->f38 = 0;
                    st->f3C = 0;
                    D_800A897C = 0;
                    func_800A2938();
                } else {
                    st->f3C++;
                }
                {
                    c = st->f3C * 2;
                    g4 = (JetPolyG4 *) ((JetDrawCtx *) ctx)->prim;
                    g4->x0 = 0;
                    g4->y0 = 0;
                    g4->x1 = 0x140;
                    g4->y1 = 0;
                    g4->x2 = 0;
                    g4->y2 = 0xF0;
                    g4->x3 = 0x140;
                    g4->y3 = 0xF0;
                    g4->r0 = c;
                    g4->g0 = c;
                    g4->b0 = c;
                    g4->r1 = c;
                    g4->g1 = c;
                    g4->b1 = c;
                    g4->r2 = c;
                    g4->g2 = c;
                    g4->b2 = c;
                    g4->r3 = c;
                    g4->g3 = c;
                    g4->b3 = c;
                    func_80046848(g4, 1);
                    g4->tag.addr = ((JetTag *) (ctx + 0x4098))->addr;
                    ot = *(u32 *) (ctx + 0x4098);
                    *(u32 *) (ctx + 0x4098) = (ot & 0xFF000000) | ((u32) g4 & 0xFFFFFF);
                    g4++;
                    ((JetDrawCtx *) ctx)->prim = (u8 *) g4;
                    ft4 = (JetPolyFT4 *) ((JetDrawCtx2 *) ctx)->prim;
                    ft4->r0 = 0;
                    ft4->g0 = 0;
                    ft4->b0 = 0;
                    ft4->x0 = 0;
                    ft4->y0 = 0;
                    ft4->x1 = 0;
                    ft4->y1 = 0;
                    ft4->x2 = 0;
                    ft4->y2 = 0;
                    ft4->x3 = 0;
                    ft4->y3 = 0;
                    ft4->tpage = D_800AB894;
                    ft4->clut = D_800A8A68;
                    func_80046848(ft4, 0);
                    ft4->tag.addr = ((JetDrawCtx *) ctx)->ot.addr;
                    ((JetDrawCtx *) ctx)->ot.addr = (u32) ft4;
                    ft4++;
                    ((JetDrawCtx2 *) ctx)->prim = (u8 *) ft4;
                }
                if (st->f3C >= 0x80) {
                    JetKill(obj);
                    D_800A897C = 0x4000;
                    D_800E25F4 = 0;
                    D_800E2600 = 1;
                }
                break;
            case 0xFA:
                if (D_800D16D8 < st->f78) {
                    D_800D1CFC[0] = 0x12C;
                    D_800D1CFC[1] = 0x190;
                    D_800D1CFC[2] = 0;
                    JetSpawnSym(obj->x, obj->y, obj->z, 0xFF, 0x1E);
                }
                JetKill(obj);
                break;
            }
            {
                s32 mode = D_800A0008;

                *(s32 *) ((u8 *) obj->node + 0x18) = obj->x;
                *(s32 *) ((u8 *) obj->node + 0x1C) = obj->y;
                *(s32 *) ((u8 *) obj->node + 0x20) = obj->z;
                if (mode == 0) {
                    func_8003C21C((u8 *) &obj->rx, (u8 *) obj->node + 4);
                }
                if (mode == 1) {
                    func_8003C4AC((u8 *) &obj->rx, (u8 *) obj->node + 4);
                }
                if (mode == 2) {
                    func_8003BF8C(&obj->rx, (u8 *) obj->node + 4);
                }
                if (flag == 0) {
                    func_800A0874(ctx, obj->node, depth, 0, obj);
                }
                if (flag == 1) {
                    func_800A0D78(ctx, obj->node, depth, 0, obj);
                }
            }
        }
    }
}

void func_800A6B08(JetSpawn *arg0) {
    u32 v;
    s32 hp;
    s32 *p;
    s32 x;
    s32 a;
    s32 b;

    v = (u16) D_800D1C5C >> 5;
    if ((v & 0xFF) == 0) {
        v = 1;
    }
    hp = arg0->fAC - (v & 0xFF);
    arg0->fAC = hp;
    if (hp < 0) {
        func_800A6BD8(arg0);
        return;
    }
    a = arg0->f4;
    b = arg0->f8;
    x = arg0->x;
    p = &D_800D1CAC;
    *p = 0xCA;
    D_800D1CBC = 1;
    D_800D1CB4 = 0x3F;
    D_800D1CB0 = 0;
    D_800D1D2C = 0;
    D_800D1C84.x = x;
    D_800D1C88 = (s16) a;
    D_800D1C8C = (s16) b;
    func_800A40F4((void *)(p - 10), 0);
}

void func_800A6BD8(arg0) {
    JetEnA *a;
    JetEnB *b;
    s32 t;
    s32 u;
    s32 *p1;
    s32 *p2;
    s32 *p5;
    s32 i;

    a = (JetEnA *)arg0;
    b = (JetEnB *)((u8 *)arg0 + 0x28);
    if (*(s32 *)((u8 *)a + 0xA0) == 1) {
        {
            s32 *sc = &D_800D16D8;
            *sc += b->f50;
        }
        i = 0;
        p1 = &D_800D1CAC;
        func_800A29AC(b->f98);
        b->fC = 0;
        do {
            s32 x;
            s32 y;
            s32 z;
            s32 r;
            x = a->f0;
            y = a->f4;
            z = a->f8;
            i++;
            r = func_80042DA8();
            *p1 = 0xCA;
            p1[4] = 1;
            D_800D1CB0 = 0;
            D_800D1D2C = 0;
            D_800D1C84.x = (s16) x;
            D_800D1C88 = (s16) y;
            D_800D1C8C = (s16) z;
            D_800D1CB4 = (s16) (r - r / 3 * 3 + 0x3F);
            ((s16 (*)())func_800A40F4)((JetFld *)(p1 - 10), 0, r / 3);
        } while (i < 3);
        D_800A89CC = 0x64;
        D_800E25E8 = 1;
        D_800EE18C = 0;
        D_800EE18E = 0;
        D_800EE190 = 0;
        t = (s32) a->node;
        u = (u16) ((JetNode *) t)->unk28;
        t = b->f50;
        D_800A8CC4 = t;
        D_800A8A88 = u;
    }
    if (b->state == 2) {
        {
            s32 *sc = &D_800D16D8;
            *sc += b->f50;
        }
        i = 0;
        p2 = &D_800D1CAC;
        func_800A29AC(b->f98);
        b->fC = 0;
        do {
            s32 x;
            s32 y;
            s32 z;
            s32 r;
            x = a->f0;
            y = a->f4;
            z = a->f8;
            i++;
            r = func_80042DA8();
            *p2 = 0xCB;
            p2[4] = 1;
            D_800D1CB0 = 0;
            D_800D1D2C = 0;
            D_800D1C84.x = (s16) x;
            D_800D1C88 = (s16) y;
            D_800D1C8C = (s16) z;
            D_800D1CB4 = (s16) (r - r / 3 * 3 + 0x3C);
            ((s16 (*)())func_800A40F4)((JetFld *)(p2 - 10), 0, r / 3);
        } while (i < 3);
        D_800A89CC = 0x64;
        D_800E25E8 = 1;
        D_800EE18C = 0;
        D_800EE18E = 0;
        D_800EE190 = 0;
        t = (s32) a->node;
        u = (u16) ((JetNode *) t)->unk28;
        t = b->f50;
        D_800A8CC4 = t;
        D_800A8A88 = u;
    }
    if (b->state == 3) {
        {
            s32 *sc = &D_800D16D8;
            *sc += b->f50;
        }
        t = b->f7C;
        *(u16 *)((u8 *)a + 0x18) += t;
    }
    if (b->state == 4) {
        {
            s32 *sc = &D_800D16D8;
            *sc += b->f50;
        }
        func_800A29AC(b->f98);
        b->fC = 0;
        D_800A89CC = 0x64;
        D_800E25E8 = 1;
        D_800EE18C = 0;
        D_800EE18E = 0;
        D_800EE190 = 0;
        t = (s32) a->node;
        u = (u16) ((JetNode *) t)->unk28;
        t = b->f50;
        D_800A8CC4 = t;
        D_800A8A88 = u;
    }
    if (b->state == 5) {
        {
            s32 *sc = &D_800D16D8;
            *sc += b->f50;
        }
        i = 0;
        p5 = &D_800D1CAC;
        func_800A29AC(b->f98);
        b->fC = 0;
        do {
            s32 x;
            s32 y;
            s32 z;
            s32 r;
            x = a->f0;
            y = a->f4;
            z = a->f8;
            i++;
            r = func_80042DA8();
            *p5 = 0xCB;
            p5[4] = 1;
            D_800D1CB0 = 0;
            D_800D1D2C = 0;
            D_800D1C84.x = (s16) x;
            D_800D1C88 = (s16) y;
            D_800D1C8C = (s16) z;
            D_800D1CB4 = (s16) (r - r / 3 * 3 + 0x3F);
            ((s16 (*)())func_800A40F4)((JetFld *)(p5 - 10), 0, r / 3);
        } while (i < 0x64);
        D_800A89CC = 0x64;
        D_800E25E8 = 1;
        D_800EE18C = 0;
        D_800EE18E = 0;
        D_800EE190 = 0;
        t = (s32) a->node;
        u = (u16) ((JetNode *) t)->unk28;
        t = b->f50;
        D_800A8CC4 = t;
        D_800A8A88 = u;
    }
    {
        s32 *sc = &D_800D16D8;
        if (*sc >= 0x2710) {
            *sc = 0x270F;
        }
    }
}

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0410);

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0420);

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0430);

INCLUDE_RODATA("../asm/us/jet/nonmatchings/text", D_800A0440);

void func_800A70D4(void) {
    JetV4 a;
    JetV4 b;
    JetV4 c;
    JetV4 d;
    JetV4 e;
    JetV4 f;
    JetV4 g;
    JetV4 h;
    s32 k1;
    s32 k2;
    s32 pa;
    s32 pb;
    s32 pc;
    s32 pd;
    s32 pe;
    s32 pf;
    s32 *n1;
    s32 *n2;

    n1 = &D_800A892C;
    n2 = &D_800A893C;
    e = D_800A0410;
    f = D_800A0420;
    g = D_800A0430;
    h = D_800A0440;
    a.x = g.x >> 2;
    a.y = g.y >> 2;
    a.z = g.z >> 2;
    b.x = e.x >> 2;
    b.y = e.y >> 2;
    b.z = e.z >> 2;
    c.x = h.x >> 2;
    c.y = h.y >> 2;
    c.z = h.z >> 2;
    d.x = f.x >> 2;
    d.y = f.y >> 2;
    d.z = f.z >> 2;
    func_8003BA68(&a, &b, n1);
    func_8003BA68(&c, &d, n2);
    pa = n1[0];
    pb = D_800A8930;
    pc = D_800A8934;
    pd = n2[0];
    pe = D_800A8940;
    pf = D_800A8944;
    k1 = -(pa * (g.x >> 2)) - pb * (g.y >> 2) - pc * (g.z >> 2);
    D_800A8A5C = k1;
    k2 = -(pd * (h.x >> 2)) - pe * (h.y >> 2) - pf * (h.z >> 2);
    D_800A8A64 = k2;
    D_800A8950 = pa * (h.x >> 2) + pb * (h.y >> 2) + pc * (h.z >> 2) + k1;
    D_800A8968 = pd * (g.x >> 2) + pe * (g.y >> 2) + pf * (g.z >> 2) + k2;
    D_800AB890 = func_80039F5C(pa * pa + pb * pb + pc * pc);
    D_800D0550 = func_80039F5C(n2[0] * n2[0] + D_800A8940 * D_800A8940 + D_800A8944 * D_800A8944);
}

s32 func_800A7414(s32 *arg0) {
    s32 a, b, c, d, e, f;
    s32 x, y, z;
    s32 s1, s2;
    s32 r2, r1;

    a = D_800A892C;
    b = D_800A8930;
    c = D_800A8934;
    d = D_800A893C;
    e = D_800A8940;
    f = D_800A8944;
    x = arg0[0] >> 2;
    y = arg0[1] >> 2;
    z = arg0[2] >> 2;
    r1 = 0;
    r2 = 0;
    s1 = a * x + b * y + c * z + D_800A8A5C;
    s2 = d * x + e * y + f * z + D_800A8A64;
    if (s1 > 0) {
        r1 = D_800A8950 > 0;
    }
    if (s1 < 0 && D_800A8950 < 0) {
        r1 = 1;
    }
    if (s2 > 0 && D_800A8968 > 0) {
        r2 = 1;
    }
    if (s2 < 0 && D_800A8968 < 0) {
        r2 = 1;
    }
    return r1 & r2;
}

s32 func_800A7544(u16 *arg0) {
    s32 a, b, c, d, e, f;
    s32 x, y, z;
    s32 s1, s2;
    s32 r2, r1;

    a = D_800A892C;
    b = D_800A8930;
    c = D_800A8934;
    d = D_800A893C;
    e = D_800A8940;
    f = D_800A8944;
    x = (s16) arg0[0] >> 2;
    y = (s16) arg0[1] >> 2;
    z = (s16) arg0[2] >> 2;
    r1 = 0;
    r2 = 0;
    s1 = a * x + b * y + c * z + D_800A8A5C;
    s2 = d * x + e * y + f * z + D_800A8A64;
    if (s1 > 0) {
        r1 = D_800A8950 > 0;
    }
    if (s1 < 0 && D_800A8950 < 0) {
        r1 = 1;
    }
    if (s2 > 0 && D_800A8968 > 0) {
        r2 = 1;
    }
    if (s2 < 0 && D_800A8968 < 0) {
        r2 = 1;
    }
    return r1 & r2;
}

s32 func_800A7688(s32 arg0, s32 arg1, s32 arg2) {
    s32 a, b, c;
    a = D_800A892C;
    b = D_800A8930;
    c = D_800A8934;
    return a * (arg0 >> 2) + b * (arg1 >> 2) + c * (arg2 >> 2) + D_800A8A5C;
}

s32 func_800A76DC(s32 arg0, s32 arg1, s32 arg2) {
    s32 a, b, c;
    a = D_800A893C;
    b = D_800A8940;
    c = D_800A8944;
    return a * (arg0 >> 2) + b * (arg1 >> 2) + c * (arg2 >> 2) + D_800A8A64;
}

s32 func_800A7730(s32 *arg0, s16 arg1)
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 f;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 var_t0;
  s32 var_t1;
  s32 var_v0;
  s32 var_v1;
  var_t0 = 0;
  var_t1 = 0;
  a = D_800A892C;
  b = D_800A8930;
  c = D_800A8934;
  temp_a0 = (((a * (arg0[0] >> 2)) + (b * (arg0[1] >> 2))) + (c * (arg0[2] >> 2))) + D_800A8A5C;
  if (D_800A8950 > 0)
  {
    if (temp_a0 >= 0)
    {
      var_t0 = 1;
    }
  }
  if ((D_800A8950 < 0) && (temp_a0 <= 0))
  {
    var_t0 = 1;
  }
  if (var_t0 == 0)
  {
    var_v0 = (temp_a0 < 0) ? (-temp_a0) : (temp_a0);
    var_v1 = (s32) D_800AB890;
    var_v1 = var_v0 / var_v1;
    if (arg1 > var_v1)
    {
      var_t0 = 1;
    }
  }
  d = D_800A893C;
  e = D_800A8940;
  f = D_800A8944;
  temp_a0_2 = (((d * (arg0[0] >> 2)) + (e * (arg0[1] >> 2))) + (f * (arg0[2] >> 2))) + D_800A8A64;
  if ((D_800A8968 > 0) && (temp_a0_2 >= 0))
  {
    var_t1 = 1;
  }
  if ((D_800A8968 < 0) && (temp_a0_2 <= 0))
  {
    var_t1 = 1;
  }
  if (var_t1 == 0)
  {
    var_v0 = (temp_a0_2 < 0) ? (-temp_a0_2) : (temp_a0_2);
    var_v1 = (s32) D_800D0550;
    var_v1 = var_v0 / var_v1;
    if (arg1 > var_v1)
    {
      var_t1 = 1;
    }
  }
  return var_t0 & var_t1;
}

s32 func_800A7928(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 a, b, c;
    s32 sum;
    s32 ret;
    s32 d;

    a = D_800A892C;
    b = D_800A8930;
    c = D_800A8934;
    ret = 0;
    sum = a * (arg0 >> 2) + b * (arg1 >> 2) + c * (arg2 >> 2) + D_800A8A5C;
    if (D_800A8950 > 0) {
        ret = (u32) ~sum >> 31;
    }
    if (D_800A8950 < 0 && sum <= 0) {
        ret = 1;
    }
    if (ret == 0) {
        d = D_800AB890;
        if (sum < 0) {
            sum = -sum;
        }
        if (sum / d < arg3) {
            ret = 1;
        }
    }
    return ret;
}

s32 func_800A7A10(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 a, b, c;
    s32 sum;
    s32 ret;
    s32 d;

    a = D_800A893C;
    b = D_800A8940;
    c = D_800A8944;
    ret = 0;
    sum = a * (arg0 >> 2) + b * (arg1 >> 2) + c * (arg2 >> 2) + D_800A8A64;
    if (D_800A8968 > 0) {
        ret = (u32) ~sum >> 31;
    }
    if (D_800A8968 < 0 && sum <= 0) {
        ret = 1;
    }
    if (ret == 0) {
        d = D_800D0550;
        if (sum < 0) {
            sum = -sum;
        }
        if (sum / d < arg3) {
            ret = 1;
        }
    }
    return ret;
}

void func_800A7AF8(void) {
    D_800A8A70 = 0;
    D_800D171C = 0;
    D_800A8A8C = 0;
    D_800A8CCC = D_800D1BFC;
    D_800D1968 = D_800D1C14;
    D_800A89D8 = D_800D1BD8;
}

JetUnk20 *func_800A7B48(s32 arg0) {
    JetSpr *spr;
    JetSprDef *def;
    s32 x;
    s32 y;

    spr = (JetSpr *)func_800A7BF4();
    def = &((JetSprDef *)D_800A89D8)[arg0];
    x = def->x;
    y = def->y;
    spr->unk16 = def->unk4;
    spr->unk14 = def->unkC;
    spr->unk1A = def->unk8;
    spr->unk18 = def->unk10;
    spr->unk2 = 0;
    spr->unk4 = x;
    spr->unk6 = y;
    spr->unk8 = 0;
    spr->unk0 = x + y;
    spr->unkC = func_800A7C20(x);
    spr->unk10 = func_800A7C54(y);
    return (JetUnk20 *)spr;
}

JetUnk20 *func_800A7BF4(void) {
    s32 *p;
    JetUnk20 *base;
    s32 n;

    p = &D_800A8A8C;
    n = *p;
    *p = n + 1;
    base = D_800D0554;
    return base + n;
}

JetUnk24 *func_800A7C20(s32 arg0) {
    s32 *p;
    s32 n;
    JetUnk24 *base;

    p = &D_800A8A70;
    n = *p;
    *p = n + arg0;
    base = (JetUnk24 *)D_800A8CCC;
    return base + n;
}

JetUnk28 *func_800A7C54(s32 arg0) {
    s32 *p;
    s32 n;
    JetUnk28 *base;

    p = &D_800D171C;
    n = *p;
    *p = n + arg0;
    base = (JetUnk28 *)D_800D1968;
    return base + n;
}

void func_800A7C88(void) {
    u8 *p;
    u8 *q;
    s32 off = 0x12674;

    p = (u8 *)&D_800AB898;
    func_80043814((Spr *)p, 0, 0, 0x140, 0xF0);
    func_800438D4((DispEnv *)(p + 0x5C), 0, 0xF0, 0x140, 0xF0);
    func_80043814(&D_800BDEF4, 0, 0xF0, 0x140, 0xF0);
    func_800438D4(&D_800BDF50, 0, 0, 0x140, 0xF0);
    D_800AB8B0 = 0;
    *(s8 *)(p + off) = 0;
    D_800AB8B1 = 0;
    D_800AB8B2 = 0;
    D_800AB8B3 = 8;
    D_800BDF0D = 0;
    D_800BDF0E = 0;
    D_800BDF0F = 8;
    func_8003B6BC(0xA0, 0xA0);
    func_8003B6DC(0x100);
    func_80043D3C(1);
    func_8003B67C(0x80, 0x80, 0x80);
    func_8003B69C(0, 0, 8);
    q = p + 0x4368;
    func_800A7E70(q);
    func_800A7E70(&D_800C225C);
    func_800A7FAC(q);
    func_800A7FAC(&D_800C225C);
    func_80044244((s32) (p + 0x70), 0x1000);
    func_80044244((s32) &D_800BDF64, 0x1000);
    func_80044244((s32) (p + 0x4098), 0xB4);
    func_80044244((s32) &D_800C1F8C, 0xB4);
    D_800D1964 = (s32) p;
}

void func_800A7E1C(void) {
    s32 *p = &D_800D1964;

    func_80044244(*p + 0x70, 0x1000);
    func_80044244(*p + 0x4098, 0xB4);
    func_800A7FAC((void *)(*p + 0x4368));
}

void func_800A7E70(u8 *arg0) {
    s32 i;

    for (i = 0; i < 1; i++) {
        func_80046898(arg0 + 0x24 + i * 0x14);
    }
    for (i = 0; i < 1; i++) {
        func_800468E8(arg0 + 0x38 + i * 0x18);
    }
    for (i = 0; i < 0x640; i++) {
        func_800468C0(arg0 + 0x50 + i * 0x1C);
    }
    for (i = 0; i < 0x1E; i++) {
        func_80046910(arg0 + 0xAF50 + i * 0x24);
    }
    for (i = 0; i < 1; i++) {
        func_800468AC(arg0 + 0xB388 + i * 0x20);
    }
    for (i = 0; i < 0x12C; i++) {
        func_800468FC(arg0 + 0xB3A8 + i * 0x28);
    }
    for (i = 0; i < 1; i++) {
        func_800468D4(arg0 + 0xE288 + i * 0x28);
    }
    for (i = 0; i < 1; i++) {
        func_80046924(arg0 + 0xE2B0 + i * 0x34);
    }
    for (i = 0; i < 1; i++) {
        func_800469C4(arg0 + 0xE2E4 + i * 0x10);
    }
}

void func_800A7FAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg0 + 0x24);
    M2C_FIELD(arg0, void **, 4) = (void *) (arg0 + 0x38);
    M2C_FIELD(arg0, void **, 8) = (void *) (arg0 + 0x50);
    M2C_FIELD(arg0, void **, 0xC) = (void *) (arg0 + 0xAF50);
    M2C_FIELD(arg0, void **, 0x10) = (void *) (arg0 + 0xB388);
    M2C_FIELD(arg0, void **, 0x14) = (void *) (arg0 + 0xB3A8);
    M2C_FIELD(arg0, void **, 0x18) = (void *) (arg0 + 0xE288);
    M2C_FIELD(arg0, void **, 0x1C) = (void *) (arg0 + 0xE2B0);
    M2C_FIELD(arg0, void **, 0x20) = (void *) (arg0 + 0xE2E4);
}

void func_800A8010(void) {
    s32 i;
    JetNode *a;
    JetNode *b;

    func_800A80A8(&D_800D16E4, 0);
    D_800D1710 = 0;
    D_800D9944 = 0;
    for (i = 0; i < 200; i++) {
        D_800D1A40[i] = i + 1;
    }
    for (i = 0; i < 10; i++) {
        a = &D_800A8A90[i];
        b = &D_800EE1D4[i];
        a->next = NULL;
        a->prev = b;
        b->next = a;
        b->prev = NULL;
    }
}

void func_800A80A8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 4) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x14) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_800D16E4;
    M2C_FIELD(arg0, s16 *, 0x2A) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

JetNode *func_800A80F8(s16 arg0, s32 arg1, s32 arg2, s32 arg3, JetNode *arg4, s32 arg5, s32 arg6, s32 arg7, u16 arg8, u16 arg9, u16 arg10) {
    u16 v[3];
    s16 id;
    JetNode *n;
    JetNode *base;

    id = func_800A8238();
    base = D_800A8CD0;
    n = &base[id];
    func_800A8290(n, arg4);
    *(s32 *)n = D_800D1730[arg0];
    n->unk28 = arg0;
    n->unk2A = id;
    v[0] = arg8;
    v[1] = arg9;
    v[2] = arg10;
    func_8003BF8C(v, &n->pad0[4]);
    *(s32 *)&n->pad0[0x18] = arg5;
    *(s32 *)&n->pad0[0x1C] = arg6;
    *(s32 *)&n->pad0[0x20] = arg7;
    return n;
}

void func_800A8204(void *arg0) {
    func_800A82F0(arg0);
    func_800A8264(M2C_FIELD(arg0, s16 *, 0x2A));
}

s16 func_800A8238(void) {
    s16 *p;
    s16 i;

    p = &D_800D9944;
    i = *p;
    *p = D_800D1A40[i];
    return i;
}

void func_800A8264(s16 arg0) {
    s16 *p;
    s16 *q;

    q = &D_800D1A40[arg0];
    p = &D_800D9944;
    *q = *p;
    *p = arg0;
}

void func_800A8290(JetNode *arg0, JetNode *arg1) {
    s16 depth;
    JetNode *head;

    arg0->parent = arg1;
    depth = arg1->depth + 1;
    arg0->depth = depth;
    head = &D_800EE1D4[depth];
    arg0->next = head->next;
    arg0->prev = arg0->next->prev;
    head->next->prev = arg0;
    head->next = arg0;
}

void func_800A82F0(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x34) = (void *) M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x30) = (void *) M2C_FIELD(arg0, void **, 0x30);
}

INCLUDE_ASM("../asm/us/jet/nonmatchings/text", func_800A8310);

void func_800A83F0(s32 *arg0, s32 *arg1) {
    gte_ldv3c(arg0);
    gte_rtpt();
    gte_stsxy3c(arg1);
    gte_adv18_c(arg0, arg1);
    gte_ldv3c(arg0);
    gte_rtpt();
    gte_stsxy3c(arg1);
    gte_adv18_c(arg0, arg1);
    gte_ldv3c(arg0);
    gte_rtpt();
    gte_stsxy2c(arg1);
}

void func_800A84A4(s32 *arg0, s32 *arg1) {
    gte_ldv3c(arg0);
    gte_rtpt();
    gte_stsxy3c(arg1);
}

INCLUDE_ASM("../asm/us/jet/nonmatchings/text", func_800A84DC);

INCLUDE_ASM("../asm/us/jet/nonmatchings/text", func_800A8604);

INCLUDE_ASM("../asm/us/jet/nonmatchings/text", func_800A8734);

INCLUDE_ASM("../asm/us/jet/nonmatchings/text", func_800A882C);
