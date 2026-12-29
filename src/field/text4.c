#include "common.h"
#include "field/decls.h"
#include "gte.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u16 D_8009AC1E;
extern u8 D_800DF114;

INCLUDE_ASM("../asm/us/field/nonmatchings/text4", func_800AE23C);

INCLUDE_ASM("../asm/us/field/nonmatchings/text4", func_800AE4DC);

INCLUDE_ASM("../asm/us/field/nonmatchings/text4", func_800AEE24);

void func_800AF6EC(WmHdr3 *arg0, s16 arg1, s32 arg2) {
    ChoMat *sc;
    ChoV12 *b;
    ChoV4 *c4;
    s16 *w;
    s16 *r;
    u8 *p;
    u32 i;
    u32 n;

    w = (s16 *)0x1F800020;
    r = (s16 *)0x1F800028;
    sc = (ChoMat *)0x1F800000;
    n = arg0->cnt;
    p = (u8 *)(arg0->off + arg0->base);
    for (i = 0; i < n; i++) {
        func_800AF96C(p + i * 0x20, arg1, arg2);
    }
    sc->m[0][0] = arg1;
    sc->m[1][1] = arg1;
    sc->m[2][2] = arg1;
    sc->t[2] = 0;
    sc->t[1] = 0;
    sc->t[0] = 0;
    sc->m[2][1] = 0;
    sc->m[2][0] = 0;
    sc->m[1][2] = 0;
    sc->m[1][0] = 0;
    sc->m[0][2] = 0;
    sc->m[0][1] = 0;
    gte_SetRotMatrix_d(sc);
    gte_SetTransMatrix(sc);
    n = (u8)(arg0->a / 3);
    b = (ChoV12 *)arg0->base;
    for (i = 0; i < n; i++) {
        w[0] = b[i].x;
        w[1] = b[i].y;
        w[2] = b[i].z;
        gte_ldv0c(w);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(r);
        b[i].x = r[0];
        b[i].y = r[2];
        b[i].z = r[4];
    }
    c4 = (ChoV4 *)b;
    for (i = n * 3; i < arg0->a; i++) {
        w[0] = c4[i].x;
        gte_ldv0c(w);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(r);
        c4[i].x = r[0];
    }
    n = ((u8 *)arg0)[4];
    p = (u8 *)(*(u16 *)((u8 *)arg0 + 0x1A) + arg0->base);
    for (i = 0; i < n; i++) {
        func_800AFAC4(p + i * 0x10, arg1, arg2);
    }
}

void func_800AF96C(FdMesh *arg0, s16 arg1, s32 arg2) {
    FdSVec *p;
    s32 *t;
    u32 i;
    u32 n;
    s16 *m;
    u8 pad[8];

    t = (s32 *)0x1F800020;
    m = (s16 *)0x1F800000;
    if (!(*arg0->p18 & 1) || arg2 != 0) {
        *m = arg1;
        *(s16 *)0x1F800008 = arg1;
        *(s16 *)0x1F800010 = arg1;
        *(s32 *)0x1F80001C = 0;
        *(s32 *)0x1F800018 = 0;
        *(s32 *)0x1F800014 = 0;
        *(s16 *)0x1F80000E = 0;
        *(s16 *)0x1F80000C = 0;
        *(s16 *)0x1F80000A = 0;
        *(s16 *)0x1F800006 = 0;
        *(s16 *)0x1F800004 = 0;
        *(s16 *)0x1F800002 = 0;
        gte_SetRotMatrix_d(m);
        gte_SetTransMatrix(m);
        i = 0;
        n = arg0->n;
        p = (FdSVec *)(arg0->p18 + 1);
        if (n != 0) {
            do {
                gte_ldv0c(&p[i]);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(t);
                p[i].x = *(u16 *)&t[0];
                p[i].y = *(u16 *)&t[1];
                p[i].z = *(u16 *)&t[2];
                i++;
            } while (i < n);
        }
        *arg0->p18 |= 1;
    }
}

void func_800AFAC4(ChoSub *arg0, s16 arg1, s32 arg2) {
    ChoMat *sc;
    ChoV6 *b;
    s16 *w;
    s16 *r;
    ChoV6 *d;
    s16 *e;
    u32 n;
    u32 nv;
    u32 cnt;
    u32 i;
    u32 j;

    sc = (ChoMat *)0x1F800000;
    w = (s16 *)0x1F800000;
    r = (s16 *)0x1F800008;
    if (*arg0->base == 0 || arg2 != 0) {
        sc->m[0][0] = arg1;
        sc->m[1][1] = arg1;
        sc->m[2][2] = arg1;
        sc->t[2] = 0;
        sc->t[1] = 0;
        sc->t[0] = 0;
        sc->m[2][1] = 0;
        sc->m[2][0] = 0;
        sc->m[1][2] = 0;
        sc->m[1][0] = 0;
        sc->m[0][2] = 0;
        sc->m[0][1] = 0;
        gte_SetRotMatrix_d(sc);
        gte_SetTransMatrix(sc);
        cnt = arg0->c3;
        n = arg0->n;
        for (j = 0; j < cnt; j++) {
            nv = n / 3;
            b = (ChoV6 *)((s16 *)(arg0->off6 + (u32)arg0->base) + j * n);
            for (i = 0; i < nv; i++) {
                w[0] = b[i].x;
                w[1] = b[i].y;
                w[2] = b[i].z;
                gte_ldv0c(w);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(r);
                b[i].x = r[0];
                b[i].y = r[2];
                b[i].z = r[4];
            }
            for (i = nv * 3; i < n; i++) {
                w[0] = ((s16 *)b)[i];
                gte_ldv0c(w);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(r);
                ((s16 *)b)[i] = r[0];
            }
        }
        cnt = arg0->c4;
        nv = cnt / 3;
        for (j = 0; j < nv; j++) {
            d = (ChoV6 *)(arg0->off8 + (u32)arg0->base) + j;
            w[0] = d->x;
            w[1] = d->y;
            w[2] = d->z;
            gte_ldv0c(w);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(r);
            d->x = r[0];
            d->y = r[2];
            d->z = r[4];
        }
        for (j = nv * 3; j < cnt; j++) {
            e = (s16 *)(arg0->off8 + (u32)arg0->base) + j;
            w[0] = e[0];
            gte_ldv0c(w);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(r);
            e[0] = r[0];
        }
        *arg0->base = 1;
    }
}

void func_800AFDE4(void) {
    List2 *p = &D_800DFDFC;
    s32 n;
    s32 i;
    n = 16;
    p->n = n;
    for (i = 0; i < n; i++) {
        p->e[i].a = 0;
        p->e[i].b = 0;
    }
}

s32 func_800AFE1C(u8 *e_raw, s32 a_raw, s32 id, s32 m_raw) {
    FdHqE *e;
    gte_reg_t2(a_reg);
    gte_reg_t0(m_reg);
    s32 i;
    u8 *p;
    u8 c;
    u32 base;
    u8 pad[80];

    e = (FdHqE *)e_raw;
    a_reg = a_raw;
    gte_use(a_reg);

    if ((u32)((u8)D_8009A048[id] - 1) < 2U) {
        m_reg = m_raw;
        if (e->f1 != 0xD) {
            e->f1 = 0xD;
            D_8009A048[id] = -1;
        }
    }

    m_reg = m_raw;
    {
        gte_reg_a1(i0);
        i0 = 0;
        if (e->f1 == -1) {
            gte_reg_v0(b0);
            gte_reg_v1(p0);
            gte_reg_a0(f3_0);
            b0 = e->f18;
            p0 = e->f1C;
            f3_0 = e->f3;
            gte_copyn(f3_0, f3_0);
            b0 += p0;
            if (f3_0 > 0) {
                f3_0 = 1;
                gte_copyn(f3_0, f3_0);
                p0 = b0;
                do {
                    gte_reg_v0(f3a);
                    *(u8 *)p0 = f3_0;
                    f3a = e->f3;
                    gte_copyn(f3a, f3a);
                    i0++;
                    p0 += 0x20;
                    if (i0 >= f3a) break;
                } while (1);
            }
            return 1;
        }
    }

    switch (e->f1) {
    default:
        break;
    case 0:
        ((u8 *)a_reg)[3] = id;
        D_800DF11C[e->f1](e, a_reg);
        e->f1 = -1;
        return 1;
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 12:
        {
            gte_reg_t0(list);
            c = ((u8 *)a_reg)[0];
            list = (s32)&D_800DFDFC;
            if (c == 0) {
                ((u8 *)list)[id * 2 + 2] = 0;
                ((u8 *)list)[id * 2 + 3] = id;
                ((u8 *)a_reg)[1] = id;
                return D_800DF11C[e->f1](e, a_reg);
            }
            if (((u8 *)list)[id * 2 + 2] == 1) {
                return D_800DF11C[e->f1](e, &((u8 *)list)[id * 2 + 2]);
            }
            if (c == 1) {
                ((u8 *)list)[id * 2 + 2] = 1;
                ((u8 *)list)[id * 2 + 3] = id;
                return D_800DF11C[e->f1](e, &((u8 *)list)[id * 2 + 2]);
            }
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 10:
        D_800DF11C[e->f1](e, a_reg);
        e->f1 = -1;
        return 1;
    case 5:
        {
            gte_reg_a0(sp);
            gte_reg_a3(rp);
            gte_reg_a1(d);
            gte_reg_a2(mask);
            sp = 0x1F800200;
            rp = 0x1F800208;
            d = (s32)&D_800DFE1C;
            mask = -0x100;
            gte_copyn(mask, mask);
            ((s16 *)sp)[0] = ((u8 *)a_reg)[0] | (((u8 *)a_reg)[1] << 8);
            *(s16 *)0x1F800202 = ((u8 *)a_reg)[2] | (((u8 *)a_reg)[3] << 8);
            *(s16 *)0x1F800204 = ((u8 *)a_reg)[4] | (((u8 *)a_reg)[5] << 8);
            gte_SetRotMatrix_d((FdSkMat *)m_reg);
            gte_SetTransMatrix((FdSkMat *)m_reg);
            gte_ldv0c((s16 *)sp);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stsv((s16 *)rp);
            {
                gte_reg_v1(r0);
                gte_reg_a0(r1);
                gte_reg_t0(b1);
                gte_reg_v0(r2);
                gte_reg_t1(b2);
                r0 = *(u16 *)rp; gte_use(r0);
                r1 = 0x1F800000; gte_copy(r1, r1); r1 = *(u16 *)(r1 + 0x20A); gte_use(r1);
                rp = *(u8 *)rp; gte_use(rp);
                b1 = 0x1F800000; gte_copy(b1, b1); b1 = *(u8 *)(b1 + 0x20A); gte_use(b1);
                r2 = 0x1F800000; gte_copy(r2, r2); r2 = *(u16 *)(r2 + 0x20C); gte_use(r2);
                b2 = 0x1F800000; gte_copy(b2, b2); b2 = *(u8 *)(b2 + 0x20C); gte_use(b2);
                r0 = (u32)r0 >> 8;
                r1 = (u32)r1 >> 8;
                r2 = (u32)r2 >> 8;
                ((u8 *)d)[0] = rp;
                D_800DFE1D = r0;
                D_800DFE1E = b1;
                D_800DFE1F = r1;
                D_800DFE20 = b2;
                D_800DFE21 = r2;
            }
            {
                gte_reg_v0(msh);
                gte_reg_v1(av);
                msh = ((u8 *)a_reg)[6]; D_800DFE22 = msh;
                av = ((u8 *)a_reg)[7]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE23 = msh & av;
                D_800DFE24 = ((u8 *)a_reg)[8];
                av = ((u8 *)a_reg)[9]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE25 = msh & av;
                D_800DFE26 = ((u8 *)a_reg)[10];
                av = ((u8 *)a_reg)[11]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE27 = msh & av;
                D_800DFE28 = ((u8 *)a_reg)[12];
                av = ((u8 *)a_reg)[13]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE29 = msh & av;
                D_800DFE2A = ((u8 *)a_reg)[14];
                av = ((u8 *)a_reg)[15]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE2B = msh & av;
                D_800DFE2C = ((u8 *)a_reg)[16];
                av = ((u8 *)a_reg)[17]; gte_copyn(mask, mask); msh = (u32)mask >> 8; D_800DFE2D = msh & av;
                D_800DFE2E = ((u8 *)a_reg)[18];
                msh = ((u8 *)a_reg)[19]; gte_copyn(mask, mask); mask = (u32)mask >> 8; mask &= msh; gte_copyn(mask, mask); D_800DFE2F = mask;
            }
            D_800DF11C[e->f1](e, d);
            e->f1 = -1;
            return 1;
        }
    case 13:
        {
            gte_reg_a1(d);
            gte_reg_a3(list);
            d = (s32)&D_800DFE1C;
            list = d - 0x20;
            if (((u8 *)a_reg)[0] == 2) {
                gte_reg_a0(b13);
                gte_reg_v1(c13);
                b13 = e->f18;
                c13 = e->f1C;
                base = e->f20;
                D_8009A048[id] = -1;
                e->f1 = -1;
                ((u8 *)list)[id * 2 + 2] = 0;
                p = (u8 *)(b13 + c13);
                for (i = 0; i < e->f3; i++) {
                    void *mp;
                    p[i * 0x20] = 1;
                    mp = (void *)(base + (p[i * 0x20 + 1] << 5));
                    gte_SetRotMatrix_d(mp);
                    gte_SetTransMatrix(mp);
                    func_800AE4DC(&p[i * 0x20]);
                }
                return 0;
            }
            if (((u8 *)list)[id * 2 + 2] == 1) {
                D_8009A048[id] = 2;
                ((u8 *)d)[0] = 1;
            } else if (D_8009A048[id] == -1) {
                D_8009A048[id] = 1;
                ((u8 *)d)[0] = 0;
            } else if (D_8009A048[id] == 1) {
                D_8009A048[id] = 2;
                ((u8 *)list)[id * 2 + 2] = 1;
                ((u8 *)list)[id * 2 + 3] = id;
                ((u8 *)d)[0] = 1;
            }
            ((u8 *)d)[1] = id;
            ((u8 *)d)[2] = ((FdSkMat *)m_reg)->m[0];
            ((u8 *)d)[3] = (u16)((FdSkMat *)m_reg)->m[0] >> 8;
            ((u8 *)d)[4] = ((FdSkMat *)m_reg)->m[1];
            ((u8 *)d)[5] = (u16)((FdSkMat *)m_reg)->m[1] >> 8;
            ((u8 *)d)[6] = ((FdSkMat *)m_reg)->m[2];
            ((u8 *)d)[7] = (u16)((FdSkMat *)m_reg)->m[2] >> 8;
            ((u8 *)d)[8] = ((FdSkMat *)m_reg)->m[3];
            ((u8 *)d)[9] = (u16)((FdSkMat *)m_reg)->m[3] >> 8;
            ((u8 *)d)[10] = ((FdSkMat *)m_reg)->m[4];
            ((u8 *)d)[11] = (u16)((FdSkMat *)m_reg)->m[4] >> 8;
            ((u8 *)d)[12] = ((FdSkMat *)m_reg)->m[5];
            ((u8 *)d)[13] = (u16)((FdSkMat *)m_reg)->m[5] >> 8;
            ((u8 *)d)[14] = ((FdSkMat *)m_reg)->m[6];
            ((u8 *)d)[15] = (u16)((FdSkMat *)m_reg)->m[6] >> 8;
            ((u8 *)d)[16] = ((FdSkMat *)m_reg)->m[7];
            ((u8 *)d)[17] = (u16)((FdSkMat *)m_reg)->m[7] >> 8;
            ((u8 *)d)[18] = ((FdSkMat *)m_reg)->m[8];
            ((u8 *)d)[19] = (u16)((FdSkMat *)m_reg)->m[8] >> 8;
            ((u8 *)d)[14] = ((FdSkMat *)m_reg)->m[6];
            ((u8 *)d)[15] = (u16)((FdSkMat *)m_reg)->m[6] >> 8;
            ((u8 *)d)[16] = ((FdSkMat *)m_reg)->m[7];
            ((u8 *)d)[17] = (u16)((FdSkMat *)m_reg)->m[7] >> 8;
            ((u8 *)d)[18] = ((FdSkMat *)m_reg)->m[8];
            ((u8 *)d)[19] = (u16)((FdSkMat *)m_reg)->m[8] >> 8;
            ((u8 *)d)[20] = ((FdSkMat *)m_reg)->t[0];
            ((u8 *)d)[21] = ((FdSkMat *)m_reg)->t[0] >> 8;
            ((u8 *)d)[22] = ((FdSkMat *)m_reg)->t[0] >> 16;
            ((u8 *)d)[23] = ((FdSkMat *)m_reg)->t[0] >> 24;
            ((u8 *)d)[24] = ((FdSkMat *)m_reg)->t[1];
            ((u8 *)d)[25] = ((FdSkMat *)m_reg)->t[1] >> 8;
            ((u8 *)d)[26] = ((FdSkMat *)m_reg)->t[1] >> 16;
            ((u8 *)d)[27] = ((FdSkMat *)m_reg)->t[1] >> 24;
            ((u8 *)d)[28] = ((FdSkMat *)m_reg)->t[2];
            ((u8 *)d)[29] = ((FdSkMat *)m_reg)->t[2] >> 8;
            ((u8 *)d)[30] = ((FdSkMat *)m_reg)->t[2] >> 16;
            gte_barrier();
            {
                gte_reg_v0(t2b);
                gte_reg_a0(ea);
                t2b = *(s8 *)((u8 *)m_reg + 0x1F);
                gte_copyn(t2b, t2b);
                ea = (s32)e;
                gte_copyn(ea, ea);
                ((u8 *)d)[31] = t2b;
                D_800DF11C[((FdHqE *)ea)->f1](ea, d);
            }
            return 0;
        }
    }
    return 1;
}

s32 func_800B0618(void *arg0, void *arg1, void *arg2) {
    FdSkH *h;
    u8 *d;
    FdSkRec *b;
    FdSkRec *p;
    u8 *tbl;
    u8 *row;
    s16 *sc;
    FdSkMat sm;
    FdSkMat *smp;
    u8 pad[0x40];
    s16 *sc2;
    u32 i;

    h = arg0;
    d = arg1;
    b = (FdSkRec *)(h->f18 + h->f1C);
    tbl = h->f20;
    gte_SetBackColor_k(d[0], d[1], d[2]);
    sc = (s16 *)0x1F800200;
    sc[0] = d[3] << 4;
    *(s16 *)0x1F800206 = d[4] << 4;
    *(s16 *)0x1F80020C = d[5] << 4;
    *(s16 *)0x1F800202 = d[6] << 4;
    *(s16 *)0x1F800208 = d[7] << 4;
    *(s16 *)0x1F80020E = d[8] << 4;
    *(s16 *)0x1F800204 = d[9] << 4;
    *(s16 *)0x1F80020A = d[10] << 4;
    *(s16 *)0x1F800210 = d[11] << 4;
    *(s32 *)0x1F800214 = *(s32 *)0x1F800218 = *(s32 *)0x1F80021C = 0;
    gte_SetColorMatrix_d(sc);
    sm.m[0] = d[0xC] | (d[0xD] << 8);
    sm.m[1] = d[0xE] | (d[0xF] << 8);
    sm.m[2] = d[0x10] | (d[0x11] << 8);
    sm.m[3] = d[0x12] | (d[0x13] << 8);
    sm.m[4] = d[0x14] | (d[0x15] << 8);
    sm.m[5] = d[0x16] | (d[0x17] << 8);
    sm.m[6] = d[0x18] | (d[0x19] << 8);
    sm.m[7] = d[0x1A] | (d[0x1B] << 8);
    sm.m[8] = (d[0x1D] << 8) | d[0x1C];
    sm.t[0] = sm.t[1] = sm.t[2] = 0;
    i = 0;
    if (h->cnt != 0) {
        sc2 = (s16 *)0x1F800220;
        smp = &sm;
        p = b;
        do {
            i++;
            if (p->f0 != 0) {
                gte_SetRotMatrix_d(smp);
                row = tbl + ((volatile FdSkRec *)p)->f1 * 0x20;
                gte_ldmcol4(row, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h(sc2);
                row = tbl + ((volatile FdSkRec *)p)->f1 * 0x20;
                gte_ldmcol4(row + 2, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((void *)0x1F800222);
                row = tbl + ((volatile FdSkRec *)p)->f1 * 0x20;
                gte_ldmcol4(row + 4, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((void *)0x1F800224);
                gte_SetTransMatrix(smp);
                row = tbl + ((volatile FdSkRec *)p)->f1 * 0x20;
                gte_ldv0w(row + 0x14);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3((void *)0x1F800234, 0);
                gte_SetLightMatrix_d(sc2);
            }
            func_800B0A48((FdLitHdr *)p);
            p++;
        } while (i < h->cnt);
    }
    return 1;
}

void func_800B0A48(FdLitHdr *arg0) {
    u8 *tbl;
    u8 *src;
    u8 *dst;
    u32 w;
    u32 n;
    u32 i;
    u32 k;

    tbl = D_800DF520;
    src = (u8 *)(arg0->fE + arg0->f18);
    dst = (u8 *)arg0->f1C;
    if (D_800DF114 != 0) {
        dst += arg0->f16;
    }
    w = arg0->f4;
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
        if (*(u32 *)dst != 0) {
            u8 *base;
            u8 *d;
            u8 code;

            base = src;
            code = dst[7];
            d = dst + 4;
            for (k = 0; k < 4; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(d + k * 12);
            }
            dst[7] = code;
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
        if (*(u32 *)dst != 0) {
            u8 *base;
            u8 *d;
            u8 code;

            base = src;
            code = dst[7];
            d = dst + 4;
            for (k = 0; k < 3; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(d + k * 12);
            }
            dst[7] = code;
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
        if (*(u32 *)dst != 0) {
            u8 *d;
            u8 code;

            d = dst + 4;
            code = dst[7];
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(d);
            dst[7] = code;
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
        if (*(u32 *)dst != 0) {
            u8 *d;
            u8 code;

            d = dst + 4;
            code = dst[7];
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(d);
            dst[7] = code;
        }
    }
    w = arg0->f8;
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x14, src += 8) {
        if (*(u32 *)dst != 0) {
            u8 *d;
            u8 code;

            d = dst + 4;
            code = dst[7];
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(d);
            dst[7] = code;
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x18, src += 8) {
        if (*(u32 *)dst != 0) {
            u8 *d;
            u8 code;

            d = dst + 4;
            code = dst[7];
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(d);
            dst[7] = code;
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
        if (*(u32 *)dst != 0) {
            u8 *base;
            u8 *d;
            u8 code;

            base = src;
            code = dst[7];
            d = dst + 4;
            for (k = 0; k < 3; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(d + k * 8);
            }
            dst[7] = code;
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
        if (*(u32 *)dst != 0) {
            u8 *base;
            u8 *d;
            u8 code;

            base = src;
            code = dst[7];
            d = dst + 4;
            for (k = 0; k < 4; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(d + k * 8);
            }
            dst[7] = code;
        }
    }
}

s32 func_800B0EDC(u8 *arg0, u8 *arg1) {
    s16 x;
    s16 y;
    s16 z;
    s32 q;
    u32 i;
    s32 n;
    u8 pad[8];

    n = arg0[3];
    q = *(u16 *)(arg0 + 0x18) + *(s32 *)(arg0 + 0x1C);
    x = (arg1[1] << 8) | arg1[0];
    y = (arg1[3] << 8) | arg1[2];
    z = (arg1[5] << 8) | arg1[4];
    *(s32 *)0x1F800200 = arg1[6];
    for (i = 0; i < n; i++) {
        func_800B0FB0(q + i * 0x20, x, y, z);
    }
    return 1;
}

void func_800B0FB0(FdLitHdr *arg0, s16 arg1, s16 arg2, s16 arg3) {
    u8 *dst;
    u8 *src;
    u32 w, n, i;
    s32 r, g, b;
    u8 code;
    

    dst = (u8 *)arg0->f1C;
    src = (u8 *)(arg0->fE + arg0->f18);
    if (D_800DF114 != 0) {
        dst += arg0->f16;
    }
    gte_mtc2(8, 0x10);
    r = arg1 << 4;
    g = arg2 << 4;
    b = arg3 << 4;
    if ((*(s32 *)0x1F800200 & 1) != 0) {
        w = arg0->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 40);
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        w = arg0->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 28);
            dst[7] = code;
        }
    } else {
        w = arg0->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 40);
            dst[7] = code;
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
            }
        }
        w = arg0->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            dst[7] = code;
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 28);
            dst[7] = code;
            }
        }
    }
    return 1;
}

s32 func_800B1C7C(u8 *e, u8 *a) {
    RECT16 r;
    s32 n;
    s32 p;
    s32 t;

    n = a[3];
    if (n <= 0x20) {
        t = a[0];
        p = D_800DFCA0 + *(s32 *)(D_800DFCA0 + 8) + (D_800DFCA4[e[0x15]][t] << 9);
        r.x = (n % 4) * 16 + 0x300;
        r.y = (n / 4) * 32 + 0x100;
        r.w = 8;
        r.h = 0x20;
        func_80044000(&r, p);
        t = a[1];
        p = D_800DFCA0 + *(s32 *)(D_800DFCA0 + 8) + (D_800DFCA4[e[0x15]][t] << 9);
        r.x = (n % 4) * 16 + 0x308;
        r.y = (n / 4) * 32 + 0x100;
        r.w = 8;
        r.h = 0x20;
        func_80044000(&r, p);
        t = a[2];
        p = D_800DFCA0 + *(s32 *)(D_800DFCA0 + 8) + (D_800DFD94[e[0x15]][t] << 9);
        r.x = (n % 8) * 8 + 0x300;
        r.y = (n / 8) * 32 + 0x1A0;
        r.w = 8;
        r.h = 0x20;
        func_80044000(&r, p);
    }
    return 1;
}

s32 func_800B1E40(WmHdr3 *arg0, u8 *arg1) {
    ChoMat lm;
    u8 pad[56];
    FdLitEnt *ent;
    u8 *mats;
    u8 *d;
    u8 *sc2;
    s16 *sc;
    s32 q;
    s32 b;
    u32 i;

    q = arg0->off + arg0->base;
    mats = (u8 *)arg0->f20;
    gte_SetBackColor_k((s32)arg1[0], (s32)arg1[1], (s32)arg1[2]);
    sc = (s16 *)0x1F800200;
    sc[0] = arg1[3] << 4;
    *(s16 *)0x1F800206 = arg1[4] << 4;
    *(s16 *)0x1F80020C = arg1[5] << 4;
    *(s16 *)0x1F800202 = arg1[6] << 4;
    *(s16 *)0x1F800208 = arg1[7] << 4;
    *(s16 *)0x1F80020E = arg1[8] << 4;
    *(s16 *)0x1F800204 = arg1[9] << 4;
    *(s16 *)0x1F80020A = arg1[10] << 4;
    *(s16 *)0x1F800210 = arg1[11] << 4;
    *(s32 *)0x1F80021C = 0;
    *(s32 *)0x1F800218 = 0;
    *(s32 *)0x1F800214 = 0;
    gte_SetColorMatrix_d(sc);
    lm.m[0][0] = (arg1[13] << 8) | arg1[12];
    lm.m[0][1] = (arg1[15] << 8) | arg1[14];
    lm.m[0][2] = (arg1[17] << 8) | arg1[16];
    lm.m[1][0] = (arg1[19] << 8) | arg1[18];
    lm.m[1][1] = (arg1[21] << 8) | arg1[20];
    lm.m[1][2] = (arg1[23] << 8) | arg1[22];
    lm.m[2][0] = (arg1[25] << 8) | arg1[24];
    lm.m[2][1] = (arg1[27] << 8) | arg1[26];
    lm.m[2][2] = (arg1[29] << 8) | arg1[28];
    lm.t[2] = 0;
    lm.t[1] = 0;
    lm.t[0] = 0;
    ent = (FdLitEnt *)q;
    b = arg1[30];
    for (i = 0; i < arg0->cnt; i++) {
        sc2 = (u8 *)0x1F800240;
        if (ent[i].flag != 0) {
            d = (u8 *)0x1F800220;
            if (((s8 *)arg0)[1] != -1) {
                gte_SetRotMatrix_d(mats);
                gte_ldmcol4(mats + (ent[i].idx << 5), 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h(d);
                gte_ldmcol4(mats + (ent[i].idx << 5) + 2, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800222);
                gte_ldmcol4(mats + (ent[i].idx << 5) + 4, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800224);
                gte_SetTransMatrix(mats);
                gte_ldv0w(mats + (ent[i].idx << 5) + 0x14);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3((u8 *)0x1F800234, 0);
                gte_SetRotMatrix_d(&lm);
                gte_ldmcol4(d, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h(sc2);
                gte_ldmcol4((u8 *)0x1F800222, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800242);
                gte_ldmcol4((u8 *)0x1F800224, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800244);
                gte_SetTransMatrix(&lm);
                gte_ldv0w((u8 *)0x1F800234);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3((u8 *)0x1F800254, 0);
                gte_SetLightMatrix_d(sc2);
            } else {
                gte_SetRotMatrix_d(&lm);
                gte_ldmcol4(mats + (ent[i].idx << 5), 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h(d);
                gte_ldmcol4(mats + (ent[i].idx << 5) + 2, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800222);
                gte_ldmcol4(mats + (ent[i].idx << 5) + 4, 0);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h((u8 *)0x1F800224);
                gte_SetTransMatrix(&lm);
                gte_ldv0w(mats + (ent[i].idx << 5) + 0x14);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3((u8 *)0x1F800234, 0);
                gte_SetLightMatrix_d(d);
            }
        }
        func_800B2598((FdLitHdr2 *)&ent[i], b);
    }
    return 1;
}

void func_800B2598(FdLitHdr2 *arg0, s32 arg1) {
    u8 *tbl;
    u8 *sc;
    u8 *src;
    u32 w;
    u32 n;
    u32 i;
    u32 k;

    tbl = D_800DF520;
    sc = (u8 *)0x1F800000;
    if ((*arg0->f18 & 2) == 0 || arg1 != 0) {
        i = 0;
        src = (u8 *)(arg0->fE + (u32)arg0->f18);
        w = arg0->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++) {
            u8 *base;

            base = src;
            for (k = 0; k < 4; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(sc);
                src[k * 4 + 4] = sc[0];
                src[k * 4 + 5] = sc[1];
                src[k * 4 + 6] = sc[2];
            }
            src += 0x18;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++) {
            u8 *base;

            base = src;
            for (k = 0; k < 3; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(sc);
                src[k * 4 + 4] = sc[0];
                src[k * 4 + 5] = sc[1];
                src[k * 4 + 6] = sc[2];
            }
            src += 0x14;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, src += 0xC) {
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(sc);
            src[4] = sc[0];
            src[5] = sc[1];
            src[6] = sc[2];
        }
        n = w >> 24;
        for (i = 0; i < n; i++, src += 0xC) {
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(sc);
            src[4] = sc[0];
            src[5] = sc[1];
            src[6] = sc[2];
        }
        w = arg0->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, src += 8) {
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(sc);
            src[4] = sc[0];
            src[5] = sc[1];
            src[6] = sc[2];
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, src += 8) {
            gte_ldv0c(tbl + src[7] * 8);
            gte_ldrgb(src + 4);
            gte_nccs();
            gte_strgb(sc);
            src[4] = sc[0];
            src[5] = sc[1];
            src[6] = sc[2];
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++) {
            u8 *base;

            base = src;
            for (k = 0; k < 3; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(sc);
                src[k * 4 + 4] = sc[0];
                src[k * 4 + 5] = sc[1];
                src[k * 4 + 6] = sc[2];
            }
            src += 0x10;
        }
        n = w >> 24;
        for (i = 0; i < n; i++) {
            u8 *base;

            base = src;
            for (k = 0; k < 4; k++) {
                gte_ldv0c(tbl + src[k * 4 + 7] * 8);
                gte_ldrgb(base + 4 + k * 4);
                gte_nccs();
                gte_strgb(sc);
                src[k * 4 + 4] = sc[0];
                src[k * 4 + 5] = sc[1];
                src[k * 4 + 6] = sc[2];
            }
            src += 0x14;
        }
        *arg0->f18 |= 2;
    }
}

s32 func_800B2A00(u8 *arg0, u8 *arg1) {
    FdPolyGrp *tab;
    FdPolyGrp *e;
    u8 *q;
    u32 flag;
    u32 i;
    u32 j;
    u32 k;
    u32 n;
    u8 *p0;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    u8 *p4;
    u8 *p5;
    u8 *p6;
    u8 *p7;

    tab = (FdPolyGrp *)(*(u16 *)(arg0 + 0x18) + *(s32 *)(arg0 + 0x1C));
    flag = *arg1;
    for (i = 0; i < arg0[3]; i++) {
        e = &tab[i];
        for (j = 0; j < 2; j++) {
            q = e->data;
            if (j != 0) {
                q += e->off;
            }
            n = e->n[0];
            for (k = 0; k < n; k++) {
                p0 = q + 7;
                if (flag != 0) {
                    *p0 = *p0 | 2;
                } else {
                    *p0 = *p0 & 0xFD;
                }
                if (flag != 0) {
                    *p0 = *p0 | 1;
                } else {
                    *p0 = *p0 & 0xFE;
                }
                q += 0x34;
            }
            n = e->n[1];
            for (k = 0; k < n; k++) {
                p1 = q + 7;
                if (flag != 0) {
                    *p1 = *p1 | 2;
                } else {
                    *p1 = *p1 & 0xFD;
                }
                if (flag != 0) {
                    *p1 = *p1 | 1;
                } else {
                    *p1 = *p1 & 0xFE;
                }
                q += 0x28;
            }
            n = e->n[2];
            for (k = 0; k < n; k++) {
                p2 = q + 7;
                if (flag != 0) {
                    *p2 = *p2 | 2;
                } else {
                    *p2 = *p2 & 0xFD;
                }
                if (flag != 0) {
                    *p2 = *p2 | 1;
                } else {
                    *p2 = *p2 & 0xFE;
                }
                q += 0x28;
            }
            n = e->n[3];
            for (k = 0; k < n; k++) {
                p3 = q + 7;
                if (flag != 0) {
                    *p3 = *p3 | 2;
                } else {
                    *p3 = *p3 & 0xFD;
                }
                if (flag != 0) {
                    *p3 = *p3 | 1;
                } else {
                    *p3 = *p3 & 0xFE;
                }
                q += 0x20;
            }
            n = e->n[4];
            for (k = 0; k < n; k++) {
                p4 = q + 7;
                if (flag != 0) {
                    *p4 = *p4 | 2;
                } else {
                    *p4 = *p4 & 0xFD;
                }
                if (flag != 0) {
                    *p4 = *p4 | 1;
                } else {
                    *p4 = *p4 & 0xFE;
                }
                q += 0x14;
            }
            n = e->n[5];
            for (k = 0; k < n; k++) {
                p5 = q + 7;
                if (flag != 0) {
                    *p5 = *p5 | 2;
                } else {
                    *p5 = *p5 & 0xFD;
                }
                if (flag != 0) {
                    *p5 = *p5 | 1;
                } else {
                    *p5 = *p5 & 0xFE;
                }
                q += 0x18;
            }
            n = e->n[6];
            for (k = 0; k < n; k++) {
                p6 = q + 7;
                if (flag != 0) {
                    *p6 = *p6 | 2;
                } else {
                    *p6 = *p6 & 0xFD;
                }
                if (flag != 0) {
                    *p6 = *p6 | 1;
                } else {
                    *p6 = *p6 & 0xFE;
                }
                q += 0x1C;
            }
            n = e->n[7];
            for (k = 0; k < n; k++) {
                p7 = q + 7;
                if (flag != 0) {
                    *p7 = *p7 | 2;
                } else {
                    *p7 = *p7 & 0xFD;
                }
                if (flag != 0) {
                    *p7 = *p7 | 1;
                } else {
                    *p7 = *p7 & 0xFE;
                }
                q += 0x24;
            }
        }
    }
    return 1;
}

s32 func_800B2DD4(FdObjQ *p, void *arg1) {
    u8 *a;
    u8 *q;
    s32 *m;
    u32 i;
    u32 n;
    s32 x0;
    s32 x1;
    s32 x2;
    s32 x3;
    s32 x4;
    s32 t;
    s32 off;
    u8 pad[0x18];

    a = arg1;
    n = p->n;
    i = 0;
    off = p->f18;
    x0 = a[0] | (a[1] << 8);
    x1 = a[2] | (a[3] << 8);
    x2 = a[4] | (a[5] << 8);
    x3 = a[6] | (a[7] << 8);
    t = off + p->f1C;
    x4 = (s16)(a[8] | (a[9] << 8));
    if (i < n) {
        q = (u8 *)t;
        do {
            *(s16 *)0x1F800204 = x3;
            *(s32 *)0x1F800200 = x4;
            m = (s32 *)(q[1] * 0x20 + p->f20);
            gte_SetRotMatrix_d(m);
            gte_SetTransMatrix(m);
            func_800B2F40(q, (s16)x0, (s16)x1, (s16)x2);
            i++;
            q += 0x20;
        } while (i < n);
    }
    return 1;
}

static inline void gte_gpl_rgb(s32 r, s32 g, s32 b, u32 col, void *dst, u32 off) {
    gte_ldmac3(r, g, b);
    gte_ldir3_col(col);
    gte_cmd(0x1A0003E);
    gte_strgb((u8 *)dst + off);
}

void func_800B2F40(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 flag;
    u16 zcut;
    u32 n, i, k;
    u8 *v;
    u8 *sc;
    u8 *dst;
    u8 *src;
    s32 r, g, b;
    u32 w;
    u8 code;
    u32 idx;
    u32 col;
    s32 *zbuf;
    u8 pad[0x10];

    zbuf = (s32 *)0x1F800010;
    {
        gte_reg_v0(f18_0);
        gte_reg_v1(v_reg);
        n = ((FdLitHdr3 *)arg0)->f2;
        gte_copyn(arg0, arg0);
        f18_0 = ((FdLitHdr3 *)arg0)->f18;
        flag = *(s32 *)0x1F800200;
        zcut = *(u16 *)0x1F800204;
        v_reg = f18_0 + 4;
        if (flag & 4) {
            i = 0;
            if (n != 0) {
                gte_reg_a0(sc_reg);
                sc_reg = 0x1F800010;
                gte_ld2_t46(v_reg, 0, 4);
                do {
                    gte_mt2_t46();
                    sc_reg += 4;
                    i++;
                    gte_mvmva0(1, 0, 0, 0, 0);
                    gte_ld2_t46(v_reg, 8, 12);
                    gte_stmac2_m4(sc_reg);
                    v_reg += 8;
                } while (i < n);
            }
        } else {
            i = 0;
            if (n != 0) {
                gte_reg_a0(sc_reg);
                sc_reg = 0x1F800010;
                gte_ld2_t46(v_reg, 0, 4);
                do {
                    gte_mt2_t46();
                    sc_reg += 4;
                    i++;
                    gte_mvmva0(1, 0, 0, 0, 0);
                    gte_ld2_t46(v_reg, 8, 12);
                    gte_stmac3_m4(sc_reg);
                    v_reg += 8;
                } while (i < n);
            }
        }
    }
    dst = (u8 *)((FdLitHdr3 *)arg0)->f1C;
    src = (u8 *)(((FdLitHdr3 *)arg0)->fE + ((FdLitHdr3 *)arg0)->f18);
    if (D_800DF114 != 0) {
        dst += ((FdLitHdr3 *)arg0)->f16;
    }
    gte_use10(dst); gte_use10(dst); gte_use10(dst); gte_use10(dst); gte_use10(dst); gte_use10(dst);
    gte_mtc2(8, 0x10);
    r = arg1 << 4;
    g = arg2 << 4;
    b = arg3 << 4;

    if (flag & 2) {
        w = ((FdLitHdr3 *)arg0)->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            idx = *(u32 *)src;
            code = dst[7];
            if (flag & 1) {
                for (k = 0; k < 4; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                        gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                    } else {
                        *(u32 *)(dst + 4 + k * 12) = col;
                    }
                }
            } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                for (k = 0; k < 4; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                }
            } else {
                for (k = 0; k < 4; k++) {
                    *(u32 *)(dst + 4 + k * 12) = *(u32 *)(src + 4 + k * 4);
                }
            }
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            idx = *(u32 *)src;
            code = dst[7];
            if (flag & 1) {
                for (k = 0; k < 3; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                        gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                    } else {
                        *(u32 *)(dst + 4 + k * 12) = col;
                    }
                }
            } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                for (k = 0; k < 3; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                }
            } else {
                for (k = 0; k < 3; k++) {
                    *(u32 *)(dst + 4 + k * 12) = *(u32 *)(src + 4 + k * 4);
                }
            }
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            idx = *(u32 *)src;
            code = dst[7];
            if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                col = *(u32 *)(src + 4);
                gte_gpl_rgb(r, g, b, col, dst, 4);
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
            }
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            idx = *(u32 *)src;
            code = dst[7];
            if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                col = *(u32 *)(src + 4);
                gte_gpl_rgb(r, g, b, col, dst, 4);
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
            }
            dst[7] = code;
        }
        w = ((FdLitHdr3 *)arg0)->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            idx = *(u32 *)src;
            code = dst[7];
            if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                col = *(u32 *)(src + 4);
                gte_gpl_rgb(r, g, b, col, dst, 4);
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
            }
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            idx = *(u32 *)src;
            code = dst[7];
            if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                col = *(u32 *)(src + 4);
                gte_gpl_rgb(r, g, b, col, dst, 4);
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
            }
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            idx = *(u32 *)src;
            code = dst[7];
            if (flag & 1) {
                for (k = 0; k < 3; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                        gte_gpl_rgb(r, g, b, col, dst, 4 + k * 8);
                    } else {
                        *(u32 *)(dst + 4 + k * 8) = col;
                    }
                }
            } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                for (k = 0; k < 3; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4 + k * 8);
                }
            } else {
                for (k = 0; k < 3; k++) {
                    *(u32 *)(dst + 4 + k * 8) = *(u32 *)(src + 4 + k * 4);
                }
            }
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            idx = *(u32 *)src;
            code = dst[7];
            if (flag & 1) {
                for (k = 0; k < 4; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                        gte_gpl_rgb(r, g, b, col, dst, 4 + k * 8);
                    } else {
                        *(u32 *)(dst + 4 + k * 8) = col;
                    }
                }
            } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                for (k = 0; k < 4; k++) {
                    col = *(u32 *)(src + 4 + k * 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4 + k * 8);
                }
            } else {
                for (k = 0; k < 4; k++) {
                    *(u32 *)(dst + 4 + k * 8) = *(u32 *)(src + 4 + k * 4);
                }
            }
            dst[7] = code;
        }
    } else {
        w = ((FdLitHdr3 *)arg0)->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if (flag & 1) {
                    for (k = 0; k < 4; k++) {
                        col = *(u32 *)(src + 4 + k * 4);
                        if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                            gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                        } else {
                            *(u32 *)(dst + 4 + k * 12) = col;
                        }
                    }
                } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                    for (k = 0; k < 4; k++) {
                        col = *(u32 *)(src + 4 + k * 4);
                        gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                    }
                } else {
                    for (k = 0; k < 4; k++) {
                        *(u32 *)(dst + 4 + k * 12) = *(u32 *)(src + 4 + k * 4);
                    }
                }
                dst[7] = code;
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if (flag & 1) {
                    for (k = 0; k < 3; k++) {
                        col = *(u32 *)(src + 4 + k * 4);
                        if (zbuf[(idx >> (k * 8)) & 0xFF] < (s16)zcut) {
                            gte_gpl_rgb(r, g, b, col, dst, 4 + k * 12);
                        } else {
                            *(u32 *)(dst + 4 + k * 12) = col;
                        }
                    }
                } else if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                    for (k = 0; k < 3; k++) {
                        gte_ldmac3(r, g, b);
                        col = *(u32 *)(src + 4 + k * 4);
                        gte_copyn(col, col);
                        gte_ldir3_col(col);
                        gte_cmd(0x1A0003E);
                        gte_strgb(dst + 4 + k * 12);
                    }
                } else {
                    for (k = 0; k < 3; k++) {
                        *(u32 *)(dst + 4 + k * 12) = *(u32 *)(src + 4 + k * 4);
                    }
                }
                dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                    col = *(u32 *)(src + 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4);
                } else {
                    *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                }
                dst[7] = code;
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                    col = *(u32 *)(src + 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4);
                } else {
                    *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                }
                dst[7] = code;
                gte_pad_loop();
            }
        }
        w = ((FdLitHdr3 *)arg0)->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF]) / 3 < (s16)zcut) {
                    col = *(u32 *)(src + 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4);
                } else {
                    *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                }
                dst[7] = code;
                gte_pad_loop();
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                    col = *(u32 *)(src + 4);
                    gte_gpl_rgb(r, g, b, col, dst, 4);
                } else {
                    *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                }
                dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if (flag & 1) {
                    gte_reg_a0(sk);
                    gte_reg_t1(dp);
                    gte_reg_a1(sp);
                    gte_reg_v1(c_reg);
                    sk = 0;
                    gte_copyn(sk, sk);
                    dp = (s32)dst;
                    sp = (s32)src;
                    c_reg = *(u32 *)(sp + 4);
                    do {
                        s32 z = zbuf[idx & 0xFF];
                        sp += 4;
                        if (z < (s16)zcut) {
                            gte_ldmac3(r, g, b);
                            gte_ldir3_col(c_reg);
                            sk++;
                            gte_cmd1(0x1A0003E);
                            c_reg = *(u32 *)(sp + 4);
                            gte_strgb_o(dp, 4);
                            dp += 8;
                        } else {
                            *(u32 *)(dp + 4) = c_reg;
                            dp += 8;
                            sk++;
                            c_reg = *(u32 *)(sp + 4);
                        }
                        idx >>= 8;
                    } while (sk < 3);
                } else {
                    gte_reg_a1(sk);
                    gte_reg_a0(sp);
                    gte_reg_a2(dp);
                    gte_reg_v1(zsum);
                    gte_reg_v0(zavg);
                    sk = 0x55555556;
                    zsum = zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF];
                    gte_div3_setup(zavg, zsum, sk, dp, dst, sp, src);
                    sk = 0;
                    if (zavg < (s16)zcut) {
                        gte_reg_v1(c_reg);
                        c_reg = *(u32 *)(sp + 4);
                        do {
                            gte_ldmac3(r, g, b);
                            gte_ldir3_col(c_reg);
                            sk++;
                            sp += 4;
                            gte_cmd0(0x1A0003E);
                            c_reg = *(u32 *)(sp + 4);
                            gte_strgb(dp);
                            dp += 8;
                        } while (sk < 3);
                    } else {
                        gte_reg_v1(dp2);
                        dp2 = (s32)dst;
                        do {
                            *(u32 *)(dp2 + 4) = *(u32 *)(sp + 4);
                            sp += 4;
                            sk++;
                            dp2 += 8;
                        } while (sk < 3);
                    }
                }
                dst[7] = code;
                gte_clob_a3();
                gte_clob_t1();
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
                idx = *(u32 *)src;
                code = dst[7];
                if (flag & 1) {
                    gte_reg_a0(sk);
                    gte_reg_t1(dp);
                    gte_reg_a1(sp);
                    gte_reg_v1(c_reg);
                    sk = 0;
                    gte_copyn(sk, sk);
                    dp = (s32)dst;
                    sp = (s32)src;
                    c_reg = *(u32 *)(sp + 4);
                    do {
                        if (zbuf[idx & 0xFF] < (s16)zcut) {
                            gte_ldmac3(r, g, b);
                            gte_ldir3_col(c_reg);
                            sk++;
                            sp += 4;
                            gte_cmd0(0x1A0003E);
                            c_reg = *(u32 *)(sp + 4);
                            gte_strgb_o(dp, 4);
                            dp += 8;
                        } else {
                            *(u32 *)(dp + 4) = c_reg;
                            dp += 8;
                            sp += 4;
                            sk++;
                            c_reg = *(u32 *)(sp + 4);
                        }
                        idx >>= 8;
                    } while (sk < 4);
                } else {
                    if ((zbuf[idx & 0xFF] + zbuf[(idx >> 8) & 0xFF] + zbuf[(idx >> 16) & 0xFF] + zbuf[idx >> 24]) / 4 < (s16)zcut) {
                        gte_reg_a1(sk);
                        gte_reg_a2(off);
                        gte_reg_a0(sp);
                        sk = 0;
                        off = 4;
                        sp = (s32)src;
                        do {
                            col = *(u32 *)(sp + 4);
                            gte_ldmac3(r, g, b);
                            gte_ldir3_col(col);
                            gte_cmd(0x1A0003E);
                            gte_strgb_addu(dst, off);
                            off += 8;
                            sk++;
                            sp += 4;
                        } while (sk < 4);
                    } else {
                        gte_reg_a1(sk);
                        gte_reg_a0(sp);
                        gte_reg_v1(dp);
                        sk = 0;
                        sp = (s32)src;
                        dp = (s32)dst;
                        do {
                            *(u32 *)(dp + 4) = *(u32 *)(sp + 4);
                            sp += 4;
                            sk++;
                            dp += 8;
                        } while (sk < 4);
                    }
                }
                dst[7] = code;
                gte_clob_a3();
                gte_clob_t1();
            }
        }
    }
}

s32 func_800B480C(u8 *arg0, FdCamCmd *arg1) {
    FdCam3C *s;
    s32 f;
    u8 pad[0x38];

    s = &D_800DFE1C.cam[arg1->b[1]];
    switch (arg1->b[0]) {
    case 0:
        s->x0 = arg1->b[2] | (arg1->b[3] << 8);
        s->x2 = arg1->b[4] | (arg1->b[5] << 8);
        s->x4 = arg1->b[6] | (arg1->b[7] << 8);
        s->x6 = arg1->b[8] | (arg1->b[9] << 8);
        s->x8 = arg1->b[10] | (arg1->b[11] << 8);
        s->xA = arg1->b[12] | (arg1->b[13] << 8);
        s->xC = arg1->b[14] | (arg1->b[15] << 8);
        s->xE = arg1->b[16] | (arg1->b[17] << 8);
        s->x10 = arg1->b[18] | (arg1->b[19] << 8);
        s->x12 = arg1->b[20];
        s->x13 = 0;
        return 1;
    case 1:
        D_800DFE1C.b0 = s->x0;
        D_800DFE1C.b1 = (u16)s->x0 >> 8;
        D_800DFE1C.b2 = s->x2;
        D_800DFE1C.b3 = (u16)s->x2 >> 8;
        D_800DFE1C.b4 = s->x4;
        D_800DFE1C.b5 = (u16)s->x4 >> 8;
        D_800DFE1C.b6 = s->x12;
        f = 0;
        func_800B0EDC(arg0, (u8 *)&D_800DFE1C);
        if (s->x13 == 0) {
            s->x0 += s->xC;
            if (s->xC >= 0) {
                if (s->x0 >= s->x6) {
                    goto c1;
                }
            } else if (s->x0 <= s->x6) {
c1:
                f |= 1;
                s->x0 = s->x6;
            }
            s->x2 += s->xE;
            if (s->xE >= 0) {
                if (s->x2 >= s->x8) {
                    goto c2;
                }
            } else if (s->x2 <= s->x8) {
c2:
                f |= 2;
                s->x2 = s->x8;
            }
            s->x4 += s->x10;
            if (s->x10 >= 0) {
                if (s->x4 >= s->xA) {
                    goto c3;
                }
            } else if (s->x4 <= s->xA) {
c3:
                f |= 4;
                s->x4 = s->xA;
            }
            if (f == 7) {
                s->x13 += 1;
            }
            return 0;
        }
        return 1;
    default:
        return 1;
    }
}

s32 func_800B4B04(void *arg0, u8 *arg1) {
    FdSlot3C *r;
    u8 pad[0x38];

    r =&D_800DFE3C[arg1[1]];
    switch (arg1[0]) {
    case 0:
        r->b[0] = arg1[2];
        r->b[1] = arg1[3];
        r->b[2] = arg1[4];
        r->b[3] = arg1[5];
        r->b[4] = arg1[6];
        r->b[5] = arg1[7];
        r->b[6] = arg1[8];
        r->b[7] = arg1[9];
        r->b[8] = arg1[10];
        r->b[9] = arg1[11];
        r->b[10] = arg1[12];
        r->b[11] = arg1[13];
        *(u16 *)&r->b[12] = arg1[14] | (arg1[15] << 8);
        *(u16 *)&r->b[14] = arg1[16] | (arg1[17] << 8);
        *(u16 *)&r->b[16] = arg1[18] | (arg1[19] << 8);
        *(u16 *)&r->b[18] = arg1[20] | (arg1[21] << 8);
        *(u16 *)&r->b[20] = arg1[22] | (arg1[23] << 8);
        *(u16 *)&r->b[22] = arg1[24] | (arg1[25] << 8);
        *(u16 *)&r->b[24] = arg1[26] | (arg1[27] << 8);
        *(u16 *)&r->b[26] = arg1[28] | (arg1[29] << 8);
        *(u16 *)&r->b[28] = arg1[30] | (arg1[31] << 8);
        return 1;
    case 1:
        ((u8 *)D_800DFE3C)[-0x20] = r->b[0];
        D_800DFE1D = r->b[1];
        D_800DFE1E = r->b[2];
        D_800DFE1F = r->b[3];
        D_800DFE20 = r->b[4];
        D_800DFE21 = r->b[5];
        D_800DFE22 = r->b[6];
        D_800DFE23 = r->b[7];
        D_800DFE24 = r->b[8];
        D_800DFE25 = r->b[9];
        D_800DFE26 = r->b[10];
        D_800DFE27 = r->b[11];
        D_800DFE28 = r->b[12];
        D_800DFE29 = *(u16 *)&r->b[12] >> 8;
        D_800DFE2A = r->b[14];
        D_800DFE2B = *(u16 *)&r->b[14] >> 8;
        D_800DFE2C = r->b[16];
        D_800DFE2D = *(u16 *)&r->b[16] >> 8;
        D_800DFE2E = r->b[18];
        D_800DFE2F = *(u16 *)&r->b[18] >> 8;
        D_800DFE30 = r->b[20];
        D_800DFE31 = *(u16 *)&r->b[20] >> 8;
        D_800DFE32 = r->b[22];
        D_800DFE33 = *(u16 *)&r->b[22] >> 8;
        D_800DFE34 = r->b[24];
        D_800DFE35 = *(u16 *)&r->b[24] >> 8;
        D_800DFE36 = r->b[26];
        D_800DFE37 = *(u16 *)&r->b[26] >> 8;
        D_800DFE38 = r->b[28];
        D_800DFE39 = *(u16 *)&r->b[28] >> 8;
        func_800B0618(arg0, (u8 *)D_800DFE3C - 0x20, r);
        return 0;
    default:
        return 0;
    }
}

s32 func_800B4EAC(void *arg0, u8 *arg1) {
    FdSlotB *r;
    s32 flags;
    s16 sum;
    u8 pad[0x50];

    r = &D_800DFE3C[arg1[1]];
    switch (arg1[0]) {
    case 0:
        r->p[0] = arg1[2] | (arg1[3] << 8);
        r->p[1] = arg1[4] | (arg1[5] << 8);
        r->p[2] = arg1[6] | (arg1[7] << 8);
        r->p[3] = arg1[8] | (arg1[9] << 8);
        r->t[0] = arg1[10] | (arg1[11] << 8);
        r->t[1] = arg1[12] | (arg1[13] << 8);
        r->t[2] = arg1[14] | (arg1[15] << 8);
        r->t[3] = arg1[16] | (arg1[17] << 8);
        r->s[0] = arg1[18] | (arg1[19] << 8);
        r->s[1] = arg1[20] | (arg1[21] << 8);
        r->s[2] = arg1[22] | (arg1[23] << 8);
        r->s[3] = arg1[24] | (arg1[25] << 8);
        r->b18 = arg1[0x1A];
        r->b19 = 0;
        return 1;
    case 1:
        ((u8 *)D_800DFE3C)[-0x20] = *(u8 *)&r->p[0];
        D_800DFE1D = *(u16 *)&r->p[0] >> 8;
        D_800DFE1E = *(u8 *)&r->p[1];
        D_800DFE1F = *(u16 *)&r->p[1] >> 8;
        D_800DFE20 = *(u8 *)&r->p[2];
        D_800DFE21 = *(u16 *)&r->p[2] >> 8;
        D_800DFE22 = *(u8 *)&r->p[3];
        D_800DFE23 = *(u16 *)&r->p[3] >> 8;
        D_800DFE24 = r->b18;
        flags = 0;
        func_800B2DD4(arg0, (u8 *)D_800DFE3C - 0x20);
        flags = 0;
        if (r->b19 == 0) {
            sum = r->p[0] + r->s[0];
            r->p[0] = sum;
            if ((r->s[0] >= 0 && sum >= r->t[0]) || (r->s[0] < 0 && sum <= r->t[0])) {
                flags |= 1;
                r->p[0] = r->t[0];
            }
            sum = r->p[1] + r->s[1];
            r->p[1] = sum;
            if ((r->s[1] >= 0 && sum >= r->t[1]) || (r->s[1] < 0 && sum <= r->t[1])) {
                flags |= 2;
                r->p[1] = r->t[1];
            }
            sum = r->p[2] + r->s[2];
            r->p[2] = sum;
            if ((r->s[2] >= 0 && sum >= r->t[2]) || (r->s[2] < 0 && sum <= r->t[2])) {
                flags |= 4;
                r->p[2] = r->t[2];
            }
            sum = r->p[3] + r->s[3];
            r->p[3] = sum;
            if ((r->s[3] >= 0 && sum >= r->t[3]) || (r->s[3] < 0 && sum <= r->t[3])) {
                flags |= 8;
                r->p[3] = r->t[3];
            }
            if (flags == 0xF) {
                r->b19 = r->b19 + 1;
            }
            return 0;
        }
        return 1;
    default:
        return 1;
    }
}

void func_800B5504(FdSkRec *, s16 *);

s32 func_800B5260(FdSkH *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    s16 sp10[4];
    s32 pad[2];
    FdSkRec *b;
    FdSkRec *p;
    u8 *tbl;
    FdSkMat *sc;
    u32 i;

    b = (FdSkRec *)(arg0->f18 + arg0->f1C);
    tbl = arg0->f20;
    gte_SetBackColor_k(arg1[0xE] | ((arg1[0xF] << 8) & ~0xFF), arg1[0x10] | ((arg1[0x11] << 8) & ~0xFF), arg1[0x12] | ((arg1[0x13] << 8) & ~0xFF));
    sc = (FdSkMat *)0x1F800200;
    sc->m[0] = (arg1[8] | ((arg1[9] << 8) & ~0xFF)) << 4;
    sc->m[3] = (arg1[0xA] | ((arg1[0xB] << 8) & ~0xFF)) << 4;
    sc->m[6] = (((arg1[0xD] << 8) & ~0xFF) | arg1[0xC]) << 4;
    sc->m[1] = 0;
    sc->m[4] = 0;
    sc->m[7] = 0;
    sc->m[2] = 0;
    sc->m[5] = 0;
    sc->m[8] = 0;
    gte_SetColorMatrix_d(sc);
    sc->m[3] = 0;
    sc->m[4] = 0;
    sc->m[5] = 0;
    sc->m[6] = 0;
    sc->m[7] = 0;
    sc->m[8] = 0;
    gte_SetLightMatrix_d(sc);
    sp10[0] = arg1[0] | ((arg1[1] << 8) & ~0xFF);
    sp10[1] = arg1[2] | ((arg1[3] << 8) & ~0xFF);
    sp10[2] = arg1[4] | ((arg1[5] << 8) & ~0xFF);
    sp10[3] = arg1[6] | ((arg1[7] << 8) & ~0xFF);
    i = 0;
    if (arg0->cnt != 0) {
        p = b;
        do {
            i++;
            if (p->f0 != 0) {
                gte_SetRotTrans_d4(tbl + p->f1 * 0x20);
                func_800B5504(p, sp10);
            }
            p++;
        } while (i < arg0->cnt);
    }
    return 1;
}

static inline void read_rot_trans(s32 *m) {
    gte_reg_t4(t0);
    gte_reg_t5(t1);
    gte_reg_t6(t2);
    gte_use(m);
    gte_barrier();
    gte_cfc2(0, t0);
    gte_cfc2(1, t1);
    m[0] = t0;
    m[1] = t1;
    gte_cfc2(2, t0);
    gte_cfc2(3, t1);
    gte_cfc2(4, t2);
    m[2] = t0;
    m[3] = t1;
    m[4] = t2;
    gte_cfc2(5, t0);
    gte_cfc2(6, t1);
    gte_cfc2(7, t2);
    m[5] = t0;
    m[6] = t1;
    m[7] = t2;
}

static inline void set_light_row0(void *v) {
    s32 *p = (s32 *)v;
    gte_reg_t4(t0);
    gte_reg_t5(t1);
    t0 = p[0];
    t1 = p[1];
    gte_ctc2(8, t0);
    gte_ctc2(9, t1);
}

static inline void light_vtx_p(u8 *lbase, u8 *tbl, u8 *nrm_src, u8 *base, u32 off, u8 *dst, s16 *sp_v, u8 idx) {
    FdLight *l = (FdLight *)(lbase + idx * 8);

    sp_v[0] = (l->x * (s16)l->w) >> 12;
    sp_v[1] = ((s16)l->y * (s16)l->w) >> 12;
    sp_v[2] = ((s16)l->z * (s16)l->w) >> 12;
    gte_ldv0c(sp_v);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(sp_v);
    set_light_row0(sp_v);
    gte_ldv0c(tbl + *nrm_src * 8);
    gte_ldrgb(base + off);
    gte_nccs();
    gte_strgb(dst);
}

static inline void light_vtx_1(u8 *lbase, u8 *tbl, u8 *nrm_src, u8 *rgb_src, u8 *dst, s16 *sp_v, u8 idx) {
    FdLight *l = (FdLight *)(lbase + idx * 8);

    sp_v[0] = (l->x * (s16)l->w) >> 12;
    sp_v[1] = ((s16)l->y * (s16)l->w) >> 12;
    sp_v[2] = ((s16)l->z * (s16)l->w) >> 12;
    gte_ldv0c(sp_v);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(sp_v);
    set_light_row0(sp_v);
    gte_ldv0c(tbl + *nrm_src * 8);
    gte_ldrgb(rgb_src);
    gte_nccs();
    gte_strgb(dst);
}

void func_800B5504(FdSkRec *arg0, s16 *arg1) {
    FdLitHdr *hdr;
    u16 *pos;
    u8 *lbase;
    u8 *tbl;
    s32 *sp_mat;
    s32 *sp_lv;
    s16 *sp_v;
    u8 *p0;
    u32 n, i, k;
    s32 dx, dy, dz;
    s32 dist;
    s16 r;
    s32 att;
    u32 w;
    u8 *dst;
    u8 *src;
    s32 lx, ly, lz;
    u16 x0, y0, z0;

    hdr = (FdLitHdr *)arg0;
    pos = (u16 *)arg1;
    gte_copyn(hdr, hdr);
    gte_copyn(pos, pos);
    lbase = (u8 *)0x1F800040;
    sp_mat = (s32 *)0x1F800020;
    i = 0;
    sp_lv = (s32 *)0x1F800000;
    sp_v = (s16 *)0x1F800000;
    tbl = D_800DF520;

    n = ((u8 *)hdr)[2];
    p0 = (u8 *)(hdr->f18 + 4);
    pos[3]++;
    y0 = pos[1];
    z0 = pos[2];
    x0 = pos[0];
    if (i < n) {
        lx = (s16)x0;
        ly = (s16)y0;
        lz = (s16)z0;
        do {
            gte_clob_a1();
            gte_ldv0c(p0 + i * 8);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(sp_lv);
            dx = lx - sp_lv[0];
            dy = ly - sp_lv[1];
            dz = lz - sp_lv[2];
            dist = func_80039F5C(dx * dx + dy * dy + dz * dz) + 2;
            ((s16 *)(lbase + i * 8))[0] = (dx << 12) / dist;
            ((s16 *)(lbase + i * 8))[1] = (dy << 12) / dist;
            ((s16 *)(lbase + i * 8))[2] = (dz << 12) / dist;
            r = (s16)pos[3];
            att = r - dist;
            if (att < 0) {
                att = 0;
            }
            ((s16 *)(lbase + i * 8))[3] = (att << 12) / r;
            i++;
        } while (i < n);
    }

    gte_use(sp_lv);
    gte_use(sp_lv);
    gte_use(sp_v);
    gte_use(sp_v);
    gte_use(pos);
    gte_use(pos);
    gte_use(pos);
    gte_use(pos);
    gte_use(pos);
    read_rot_trans(sp_mat);
    gte_barrier();
    func_8003BF3C(sp_mat, (void *)0x1F800000);
    gte_SetRotTrans_d4((void *)0x1F800000);

    dst = (u8 *)hdr->f1C;
    src = (u8 *)(hdr->fE + hdr->f18);
    if (D_800DF114 != 0) {
        dst += hdr->f16;
    }
    w = hdr->f4;
    gte_use10(i);
    gte_use(i);
    gte_use(i);
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
        if (*(u32 *)dst != 0) {
            u8 *base = src;
            u8 code = dst[7];
            u8 *d;
            u32 off;
            u8 *s;
            u8 *s3;
            k = 0;
            d = dst + 4;
            off = 4;
            s = src;
            s3 = src;
            for (; k < 4; d += 12, off += 4, s += 4, k++, s3++) {
                light_vtx_p(lbase, tbl, s + 7, base, off, d, sp_v, *s3);
            }
            dst[7] = code;
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
        if (*(u32 *)dst != 0) {
            u8 *base = src;
            u8 code = dst[7];
            u8 *d;
            u32 off;
            u8 *s;
            u8 *s3;
            k = 0;
            d = dst + 4;
            off = 4;
            s = src;
            s3 = src;
            for (; k < 3; d += 12, off += 4, s += 4, k++, s3++) {
                light_vtx_p(lbase, tbl, s + 7, base, off, d, sp_v, *s3);
            }
            dst[7] = code;
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
        if (*(u32 *)dst != 0) {
            u8 code = dst[7];
            light_vtx_1(lbase, tbl, src + 7, src + 4, dst + 4, sp_v, src[0]);
            dst[7] = code;
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
        if (*(u32 *)dst != 0) {
            u8 code = dst[7];
            light_vtx_1(lbase, tbl, src + 7, src + 4, dst + 4, sp_v, src[0]);
            dst[7] = code;
        }
    }
    w = hdr->f8;
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x14, src += 8) {
        if (*(u32 *)dst != 0) {
            u8 code = dst[7];
            light_vtx_1(lbase, tbl, src + 7, src + 4, dst + 4, sp_v, src[0]);
            dst[7] = code;
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x18, src += 8) {
        if (*(u32 *)dst != 0) {
            u8 code = dst[7];
            light_vtx_1(lbase, tbl, src + 7, src + 4, dst + 4, sp_v, src[0]);
            dst[7] = code;
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
        if (*(u32 *)dst != 0) {
            u8 *base = src;
            u8 code = dst[7];
            u8 *d;
            u32 off;
            u8 *s;
            u8 *s3;
            k = 0;
            d = dst + 4;
            off = 4;
            s = src;
            s3 = src;
            for (; k < 3; d += 8, off += 4, s += 4, k++, s3++) {
                light_vtx_p(lbase, tbl, s + 7, base, off, d, sp_v, *s3);
            }
            dst[7] = code;
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
        if (*(u32 *)dst != 0) {
            u8 *base = src;
            u8 code = dst[7];
            u8 *d;
            u32 off;
            u8 *s;
            u8 *s3;
            k = 0;
            d = dst + 4;
            off = 4;
            s = src;
            s3 = src;
            for (; k < 4; d += 8, off += 4, s += 4, k++, s3++) {
                light_vtx_p(lbase, tbl, s + 7, base, off, d, sp_v, *s3);
            }
            dst[7] = code;
        }
    }
    gte_keep(sp_mat);
}

s32 func_800B62C4(FdObjQ *arg0, u8 *arg1) {
    struct { s16 m[3][3]; s16 pad; s32 t[3]; } sp10;
    s16 sp30[4];
    s16 sp38[2];
    u8 pad40[0x10];
    FdSlotB *s0;
    u8 s1;
    s32 s3;
    s32 t1;
    u8 t8;
    FdItem5C *a2;
    s32 v0;
    s16 a1;
    s16 v1_4;
    FdPolyFT4 *poly;
    s32 lo;
    s16 y0, y1;
    s32 f1C;

    s1 = arg1[1];
    s0 = &D_800DFE3C[s1];
    switch (arg1[0]) {
    case 0:
        s0->p[0] = arg1[2] | (arg1[3] << 8);
        s0->p[1] = arg1[4] | (arg1[5] << 8);
        s0->p[2] = arg1[6] | (arg1[7] << 8);
        s0->p[3] = (arg1[9] << 8) | arg1[8];
        s0->t[0] = 0;
        s0->t[1] = 0;
        ((u8 *)s0)[0xC] = arg1[0xA];
        func_800B69C0((u8 *)arg0, s1);
        break;
    case 1:
        ((u8 *)D_800DFE3C)[-0x20] = *(u8 *)&s0->p[1];
        D_800DFE1D = *(u16 *)&s0->p[1] >> 8;
        D_800DFE1E = *(u8 *)&s0->p[2];
        D_800DFE1F = *(u16 *)&s0->p[2] >> 8;
        D_800DFE20 = *(u8 *)&s0->p[3];
        D_800DFE21 = *(u16 *)&s0->p[3] >> 8;
        D_800DFE22 = *(u8 *)&s0->p[0];
        s3 = D_800DF118;
        D_800DFE23 = *(u16 *)&s0->p[0] >> 8;
        D_800DFE24 = ((u8 *)s0)[0xC];
        func_800B2DD4(arg0, (u8 *)D_800DFE3C - 0x20);
        if (D_80074F02[s1].x0 != 0) {
            t8 = ((u8 *)arg0)[2];
            f1C = arg0->f1C;
            sp10.m[2][2] = 0x1000;
            sp10.m[1][1] = 0x1000;
            sp10.m[0][0] = 0x1000;
            sp10.t[2] = 0;
            sp10.t[1] = 0;
            sp10.t[0] = 0;
            sp10.m[2][1] = 0;
            sp10.m[2][0] = 0;
            sp10.m[1][2] = 0;
            sp10.m[1][0] = 0;
            sp10.m[0][2] = 0;
            sp10.m[0][1] = 0;
            {
                s32 idx = D_800DF114;
                FdItem5C *base = (FdItem5C *)(D_800E0200 + s1 * 0xAC8);
                for (t1 = 1; t1 < t8; t1++) {
                    a2 = &base[t1];
                    if (*(s8 *)(f1C + t1 * 4 + 3) != 0) {
                        void *m = (void *)(arg0->f20 + (t1 << 5));
                        s16 *p200;
                        s16 *p208;
                        s32 *p210;
                        
                        gte_SetRotMatrix_d(m);
                        gte_SetTransMatrix(m);
                        p200 = (s16 *)0x1F800200;
                        p208 = (s16 *)0x1F800208;
                        p210 = (s32 *)0x1F800210;
                        sp30[0] = 0;
                        sp30[1] = 0;
                        sp30[2] = 0;
                        gte_ldv0c(sp30);
                        gte_rtps();
                        gte_stsv(p200);
                        gte_stsz(p210);
                        sp30[0] = 0;
                        sp30[1] = 0;
                        sp30[2] = ~a2->x58;
                        gte_ldv0c(sp30);
                        gte_rtps();
                        gte_stsv(p208);
                        gte_stsz((s32 *)0x1F800214);
                        y0 = p208[2];
                        y1 = p200[2];
                        if (y0 != y1) {
                            lo = ((s0->p[0] - y1) << 0xC) / (y0 - y1);
                            if ((u32)lo < 0x1200U) {
                                                                a2->x5A = 1;
                                a2->x54 = s0->p[0];
                                a2->x50 = ((lo * (p208[0] - p200[0])) >> 0xC) + p200[0];
                                a2->x52 = ((lo * (p208[1] - p200[1])) >> 0xC) + p200[1];
                                gte_SetRotMatrix_d((void *)arg0->f20);
                                gte_SetTransMatrix((void *)arg0->f20);
                                                                sp30[0] = a2->x50;
                                sp30[1] = a2->x52;
                                sp30[2] = a2->x54;
                                gte_ldv0c(sp30);
                                gte_rtps();
                                gte_stsxy(sp38);
                                {
                                    s32 *p218 = (s32 *)0x1F800218;
                                    gte_stsz(p218);
                                    v0 = -((*p218 * 0x14) / 2048) + 0x28;
                                }
                                a1 = v0;
                                
                                if (a1 < 8) {
                                    a1 = 8;
                                }
                                poly = (FdPolyFT4 *)(idx * 0x28 + (u32)a2);
                                v1_4 = a1 / 2;
                                poly->x0 = sp38[0] - v1_4;
                                poly->y0 = sp38[1] - v1_4;
                                poly->x1 = a1 + (sp38[0] - v1_4);
                                poly->y1 = sp38[1] - v1_4;
                                poly->x2 = sp38[0] - v1_4;
                                poly->y2 = a1 + (sp38[1] - v1_4);
                                poly->x3 = a1 + (sp38[0] - v1_4);
                                poly->y3 = a1 + (sp38[1] - v1_4);
                                poly->u0 = s0->t[0] * 0x20;
                                poly->v0 = 0x90;
                                poly->u1 = s0->t[0] * 0x20 + 0x20;
                                poly->v1 = 0x90;
                                poly->u2 = s0->t[0] * 0x20;
                                poly->v2 = 0xB0;
                                poly->u3 = s0->t[0] * 0x20 + 0x20;
                                poly->v3 = 0xB0;
                            } else {
                                a2->x5A = 0;
                            }
                        } else {
                            a2->x5A = 0;
                        }
                        {
                            s32 sum = p210[0] + p210[1];
                            s32 x58, avg, q;
                            gte_copy(sum, sum);
                            gte_clob_a0();
                            x58 = a2->x58;
                            gte_copyn(x58, x58);
                            avg = sum >> 1;
                            gte_use(avg);
                            gte_copy(q, x58);
                            p210[2] = p210[2] - ((q / 8) < 0);
                        }
                        if (p210[2] != 0) {
                            p210[2] = 0;
                        }
                        if (a2->x5A == 1) {
                            u32 *ot;
                            u32 *p = (u32 *)(idx * 0x28 + (u32)a2);
                            u32 mask = 0xFFFFFF;
                            gte_use(mask);
                            *p = (*p & 0xFF000000) | (((u32 *)s3)[p210[2]] & mask);
                            ot = (u32 *)((u32)(p210[2] * 4) + s3);
                            *ot = (*ot & 0xFF000000) | ((u32)p & mask);
                        }
                    }
                }
            }
        }
        break;
    }
    s0->t[1]++;
    if (s0->t[1] >= 3) {
        s0->t[1] = 0;
        s0->t[0]++;
        if (s0->t[0] >= 4) {
            s0->t[0] = 0;
        }
    }
    return 0;
}

void func_800B69C0(u8 *arg0, s32 arg1) {
    FdItem5C *e;
    FPair *q;
    s32 i;
    s32 n;
    s16 clut;
    s16 tpage;

    e = (FdItem5C *)(D_800E0200 + arg1 * 0xAC8);
    clut = 0x6C2C;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        tpage = 0x22B;
    } else {
        tpage = 0x9B;
    }
    n = 31;
    q = M2C_FIELD(arg0, FPair **, 0x1C);
    for (i = 1; i < n; i++) {
        e[i].p[0].len = 9;
        e[i].p[1].len = 9;
        e[i].p[0].code = 0x2C;
        e[i].p[1].code = 0x2C;
        e[i].p[1].b0 = 0x80;
        e[i].p[0].b0 = 0x80;
        e[i].p[1].g0 = 0x80;
        e[i].p[0].g0 = 0x80;
        e[i].p[1].r0 = 0x80;
        e[i].p[0].r0 = 0x80;
        e[i].p[1].clut = clut;
        e[i].p[0].clut = clut;
        e[i].p[1].tpage = tpage;
        e[i].p[0].tpage = tpage;
        e[i].x50 = 0;
        e[i].x52 = 0;
        e[i].x54 = 0;
        e[i].p[0].code |= 2;
        e[i].p[1].code |= 2;
        e[i].x58 = -q[i].a;
        e[i].x5A = 0;
    }
}

s32 func_800B6AE4(S6AE4 *a, u8 *b) {
    s32 i;
    s32 n;
    s32 idx;
    u8 *p;

    n = b[0];
    if (n > 0) {
        p = a->base + a->off;
        for (i = 0; i < n; i++) {
            idx = b[1 + i * 2];
            if (idx < a->n) {
                p[idx * 32] = b[2 + i * 2];
            }
        }
    }
    return 1;
}

s32 func_800B6B4C(FdSkH *arg0, u8 *arg1) {
    FdB6Slot *s0;
    s32 dot;
    s32 cx, cy, cz;
    s16 s1;
    u16 s6;
    s32 t_len2;
    s32 x2, y2, z2, xy, xz, yz, xs, ys, zs;
    s32 one_minus_c;

    s0 = &((FdB6Slot *)D_800DFE3C)[arg1[1]];
    switch (arg1[0]) {
    case 0: {
        FdB6SVec *v1_sc = (FdB6SVec *)0x1F800208;
        FdB6SVec *v2_sc = (FdB6SVec *)0x1F800210;
        FdB6SVec *v3_sc = (FdB6SVec *)0x1F800218;
        FdB6SVec *v4_sc = (FdB6SVec *)0x1F800220;
        FdB6SVec *v5_sc = (FdB6SVec *)0x1F800228;

        s0->unk0 = arg1[2] | ((arg1[3] << 8) & ~0xFF);
        s0->unk2 = arg1[4] | ((arg1[5] << 8) & ~0xFF);
        s0->unk4 = arg1[6] | ((arg1[7] << 8) & ~0xFF);
        s0->unk6 = arg1[8] | ((arg1[9] << 8) & ~0xFF);
        ((FdB6SVec *)0x1F800200)->vx = s0->unk0;
        ((FdB6SVec *)0x1F800200)->vy = s0->unk2;
        ((FdB6SVec *)0x1F800200)->vz = s0->unk4;
        ((FdB6SVec *)0x1F800200)->pad = 0;
        func_8003A0B8((FdB6SVec *)0x1F800200, (FdB6SVec *)0x1F800208);
        s0->unk8 = v1_sc->vx;
        s0->unkA = ((FdB6SVec *)0x1F800208)->vy;
        s0->unkC = ((FdB6SVec *)0x1F800208)->vz;
        if (((FdB6SVec *)0x1F800208)->vz != 0) {
            ((FdB6SVec *)0x1F800210)->vy = 0;
            v2_sc->vx = 0;
            ((FdB6SVec *)0x1F800210)->vz = (s0->unk6 << 12) / ((FdB6SVec *)0x1F800208)->vz;
        } else if (((FdB6SVec *)0x1F800208)->vy != 0) {
            ((FdB6SVec *)0x1F800210)->vz = 0;
            v2_sc->vx = 0;
            ((FdB6SVec *)0x1F800210)->vy = (s0->unk6 << 12) / ((FdB6SVec *)0x1F800208)->vy;
        } else if (v1_sc->vx != 0) {
            ((FdB6SVec *)0x1F800210)->vz = 0;
            ((FdB6SVec *)0x1F800210)->vy = 0;
            v2_sc->vx = (s0->unk6 << 12) / v1_sc->vx;
        } else {
            return 1;
        }
        s0->unkE = v2_sc->vx;
        s0->unk10 = v2_sc->vy;
        s0->unk12 = v2_sc->vz;
        v3_sc->vx = 0;
        v3_sc->vy = 0;
        v3_sc->vz = 0x1000;
        dot = v1_sc->vx * v3_sc->vx + v1_sc->vy * v3_sc->vy + v1_sc->vz * 0x1000;
        s6 = dot / 4096;
        cx = (v1_sc->vy * 0x1000 - v3_sc->vy * v1_sc->vz) / 4096;
        v4_sc->vx = cx;
        cy = (v3_sc->vx * v1_sc->vz - v1_sc->vx * v3_sc->vz) / 4096;
        v4_sc->vy = cy;
        cz = (v1_sc->vx * v3_sc->vy - v3_sc->vx * v1_sc->vy) / 4096;
        v4_sc->vz = cz;
        t_len2 = v4_sc->vx * v4_sc->vx + v4_sc->vy * v4_sc->vy + (s16)cz * (s16)cz;
        s1 = func_80039F5C(t_len2);
        func_8003A0B8(v4_sc, v5_sc);
        if (v5_sc->vx == 0 && v5_sc->vy == 0 && v5_sc->vz == 0) {
            s0->unk14 = 0x1000;
            s0->unk16 = 0;
            s0->unk18 = 0;
            s0->unk1A = 0;
            s0->unk1C = 0x1000;
            s0->unk1E = 0;
            s0->unk20 = 0;
            s0->unk22 = 0;
            s0->unk24 = 0x1000;
        } else {
            x2 = v5_sc->vx * v5_sc->vx;
            y2 = v5_sc->vy * v5_sc->vy;
            z2 = v5_sc->vz * v5_sc->vz;
            xy = v5_sc->vx * v5_sc->vy;
            xz = v5_sc->vx * v5_sc->vz;
            yz = v5_sc->vy * v5_sc->vz;
            xs = v5_sc->vx * s1;
            ys = v5_sc->vy * s1;
            zs = v5_sc->vz * s1;
            one_minus_c = 0x1000 - (s16)s6;
            s0->unk14 = (x2 + (s16)s6 * ((0x01000000 - x2) / 4096)) / 4096;
            s0->unk16 = ((xy / 4096) * one_minus_c - zs) / 4096;
            s0->unk18 = ((xz / 4096) * one_minus_c + ys) / 4096;
            s0->unk1A = ((xy / 4096) * one_minus_c + zs) / 4096;
            s0->unk1C = (y2 + (s16)s6 * ((0x01000000 - y2) / 4096)) / 4096;
            s0->unk1E = ((yz / 4096) * one_minus_c - xs) / 4096;
            s0->unk20 = ((xz / 4096) * one_minus_c - ys) / 4096;
            s0->unk22 = ((yz / 4096) * one_minus_c + xs) / 4096;
            s0->unk24 = (z2 + (s16)s6 * ((0x01000000 - z2) / 4096)) / 4096;
        }
        {
            u32 k;
            FdSkRec *p0 = (FdSkRec *)(arg0->f18 + arg0->f1C);
            for (k = 0; k < arg0->cnt; k++) {
                p0[k].f0 = 0;
            }
        }
        return 1;
    }
    case 1: {
        FdB6SVec *v0_sc = (FdB6SVec *)0x1F800200;
        FdB6Mat *m0_sc = (FdB6Mat *)0x1F800208;
        FdB6Mat *m1_sc = (FdB6Mat *)0x1F800228;
        FdB6Mat *m2_sc = (FdB6Mat *)0x1F800248;
        FdB6Mat *m3_sc = (FdB6Mat *)0x1F800268;
        FdB6Mat *m4_sc;
        u8 *tbl;
        u32 i;
        FdSkRec *p;

        p = (FdSkRec *)(arg0->f18 + arg0->f1C);
        tbl = arg0->f20;
        m0_sc->m[0][0] = ((FdB6Mat *)0x1F800208)->m[1][1] = ((FdB6Mat *)0x1F800208)->m[2][2] = 0x1000;
        ((FdB6Mat *)0x1F800208)->t[0] = ((FdB6Mat *)0x1F800208)->t[1] = ((FdB6Mat *)0x1F800208)->t[2] = 0;
        ((FdB6Mat *)0x1F800208)->m[0][1] = ((FdB6Mat *)0x1F800208)->m[0][2] = ((FdB6Mat *)0x1F800208)->m[1][0] = ((FdB6Mat *)0x1F800208)->m[1][2] = ((FdB6Mat *)0x1F800208)->m[2][0] = ((FdB6Mat *)0x1F800208)->m[2][1] = 0;
        ((FdB6Mat *)0x1F800228)->t[0] = ((FdB6Mat *)0x1F800228)->t[1] = ((FdB6Mat *)0x1F800228)->t[2] = 0;
        ((FdB6Mat *)0x1F800248)->t[0] = ((FdB6Mat *)0x1F800248)->t[1] = ((FdB6Mat *)0x1F800248)->t[2] = 0;
        m4_sc = (FdB6Mat *)0x1F800288;
        v0_sc->vx = s0->unk8;
        ((FdB6SVec *)0x1F800200)->vy = s0->unkA;
        ((FdB6SVec *)0x1F800200)->vz = s0->unkC;
        ((FdB6SVec *)0x1F800200)->pad = 0;

        for (i = 0; i < arg0->cnt; i++) {
            m0_sc->t[0] = -s0->unkE;
            m0_sc->t[1] = -s0->unk10;
            m0_sc->t[2] = -s0->unk12;

            m1_sc->m[0][0] = s0->unk14;
            m1_sc->m[0][1] = s0->unk16;
            m1_sc->m[0][2] = s0->unk18;
            m1_sc->m[1][0] = s0->unk1A;
            m1_sc->m[1][1] = s0->unk1C;
            m1_sc->m[1][2] = s0->unk1E;
            m1_sc->m[2][0] = s0->unk20;
            m1_sc->m[2][1] = s0->unk22;
            m1_sc->m[2][2] = s0->unk24;

            gte_SetRotMatrix_d(m0_sc);
            gte_ldmcol4(tbl + (p[i].f1 << 5), 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(m3_sc);
            gte_ldmcol4(tbl + (p[i].f1 << 5) + 2, 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m3_sc->m[0][1]);
            gte_ldmcol4(tbl + (p[i].f1 << 5) + 4, 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m3_sc->m[0][2]);
            gte_SetTransMatrix(m0_sc);
            gte_ldv0w_d(tbl + (p[i].f1 << 5) + 0x14);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stir3(m3_sc->t, 0);

            gte_SetRotMatrix_d(m1_sc);
            gte_ldmcol4(m3_sc, 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(m3_sc);
            gte_ldmcol4(&m3_sc->m[0][1], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m3_sc->m[0][1]);
            gte_ldmcol4(&m3_sc->m[0][2], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m3_sc->m[0][2]);
            gte_SetTransMatrix(m1_sc);
            gte_ldv0w_d(m3_sc->t);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stir3(m3_sc->t, 0);

            m0_sc->t[0] = s0->unkE;
            m0_sc->t[1] = s0->unk10;
            m0_sc->t[2] = s0->unk12;

            func_8003BF3C(m1_sc, m2_sc);

            gte_SetRotMatrix_d(tbl);
            gte_ldmcol4(m0_sc, 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(m4_sc);
            gte_ldmcol4(&m0_sc->m[0][1], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m4_sc->m[0][1]);
            gte_ldmcol4(&m0_sc->m[0][2], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m4_sc->m[0][2]);
            gte_SetTransMatrix(tbl);
            gte_ldv0w_d(m0_sc->t);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stir3(m4_sc->t, 0);

            gte_SetRotMatrix_d(m4_sc);
            gte_ldmcol4(m2_sc, 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(m4_sc);
            gte_ldmcol4(&m2_sc->m[0][1], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m4_sc->m[0][1]);
            gte_ldmcol4(&m2_sc->m[0][2], 0);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_d(&m4_sc->m[0][2]);
            gte_SetTransMatrix(m4_sc);
            gte_ldv0w_d(m2_sc->t);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stir3(m4_sc->t, 0);

            func_800B79B8((u8 *)&p[i], (s16 *)v0_sc, (u8 *)m3_sc, (u8 *)m4_sc);
        }
        return 0;
    }
    default:
        return 1;
    }
}

void func_800B79B8(u8 *arg0, s16 *arg1, u8 *arg2, u8 *arg3) {
    s32 ot_base;
    Text4Vert *vtx;
    u32 i;
    u32 n;
    s32 flag;
    u8 *src;
    u8 *pk;
    u32 cnt;

    ot_base = D_800DF118;
    gte_SetRotMatrix_d(arg2);
    gte_SetTransMatrix(arg2);
    n = *(u8 *)(arg0 + 2);
    src = *(u8 **)(arg0 + 0x18) + 4;
    vtx = D_800E01FC;
    flag = 0;
    if (arg1[0] == 0 && arg1[1] == 0) {
        flag = arg1[2] == -0x1000;
    }
    for (i = 0; i < n; i++) {
            gte_ldv0c(src);
            gte_mvmva(1, 0, 0, 0, 0);
            src += 8;
            gte_stsv(&vtx[i].vx);
            if (flag != 0) {
                if (vtx[i].vz > 0) {
                    vtx[i].vz = 0;
                }
            } else if (vtx[i].vz < 0) {
                vtx[i].vz = 0;
            }
    }
    gte_SetRotMatrix_d(arg3);
    gte_SetTransMatrix(arg3);
    for (i = 0; i < n; i++) {
            gte_ldv0c(&vtx[i].vx);
            gte_rtps();
            gte_stsxy(&vtx[i].xy);
            gte_stsz(&vtx[i].z);
    }
    pk = *(u8 **)(arg0 + 0x1C);
    if (D_800DF114 != 0) {
        pk += *(u16 *)(arg0 + 0x16);
    }
    cnt = *(u32 *)(arg0 + 4);
    n = cnt & 0xFF;
    for (i = 0; i < n; i++, pk += 0x34, src += 0x18) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x2C);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            v3 = vtx + (idx >> 24);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            xy3 = v3->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-9] = xy0;
            pp[-6] = xy1;
            pp[-3] = xy2;
            pp[0] = xy3;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0 && v3->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                *tag = (*tag & 0xFF000000) | (*(u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base) & 0xFFFFFF);
                ot = (u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = (cnt & 0xFF00) >> 8;
    for (i = 0; i < n; i++, pk += 0x28, src += 0x14) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x20);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-6] = xy0;
            pp[-3] = xy1;
            pp[0] = xy2;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                gte_ldsz3_d(v0->z, v1->z, v2->z);
                gte_avsz3();
                gte_mfc2n(7, otz);
                ot = (u32 *)((otz * 4) + ot_base);
                *tag = (*tag & 0xFF000000) | (*ot & 0xFFFFFF);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = (cnt >> 16) & 0xFF;
    for (i = 0; i < n; i++, pk += 0x28, src += 0xC) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x20);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            v3 = vtx + (idx >> 24);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            xy3 = v3->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-6] = xy0;
            pp[-4] = xy1;
            pp[-2] = xy2;
            pp[0] = xy3;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0 && v3->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                *tag = (*tag & 0xFF000000) | (*(u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base) & 0xFFFFFF);
                ot = (u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = cnt >> 24;
    for (i = 0; i < n; i++, pk += 0x20, src += 0xC) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x18);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-4] = xy0;
            pp[-2] = xy1;
            pp[0] = xy2;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                gte_ldsz3_d(v0->z, v1->z, v2->z);
                gte_avsz3();
                gte_mfc2n(7, otz);
                ot = (u32 *)((otz * 4) + ot_base);
                *tag = (*tag & 0xFF000000) | (*ot & 0xFFFFFF);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    cnt = *(u32 *)(arg0 + 8);
    n = cnt & 0xFF;
    for (i = 0; i < n; i++, pk += 0x14, src += 8) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x10);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-2] = xy0;
            pp[-1] = xy1;
            pp[0] = xy2;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                gte_ldsz3_d(v0->z, v1->z, v2->z);
                gte_avsz3();
                gte_mfc2n(7, otz);
                ot = (u32 *)((otz * 4) + ot_base);
                *tag = (*tag & 0xFF000000) | (*ot & 0xFFFFFF);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = (cnt & 0xFF00) >> 8;
    for (i = 0; i < n; i++, pk += 0x18, src += 8) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x14);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            v3 = vtx + (idx >> 24);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            xy3 = v3->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-3] = xy0;
            pp[-2] = xy1;
            pp[-1] = xy2;
            pp[0] = xy3;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                *tag = (*tag & 0xFF000000) | (*(u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base) & 0xFFFFFF);
                ot = (u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = (cnt >> 16) & 0xFF;
    for (i = 0; i < n; i++, pk += 0x1C, src += 0x10) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x18);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-4] = xy0;
            pp[-2] = xy1;
            pp[0] = xy2;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                gte_ldsz3_d(v0->z, v1->z, v2->z);
                gte_avsz3();
                gte_mfc2n(7, otz);
                ot = (u32 *)((otz * 4) + ot_base);
                *tag = (*tag & 0xFF000000) | (*ot & 0xFFFFFF);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
    n = cnt >> 24;
    for (i = 0; i < n; i++, pk += 0x24, src += 0x14) {
            u32 idx = *(u32 *)src; u32 *tag; u32 *ot; s32 opz; s32 otz; Text4Vert *v0, *v1, *v2, *v3; s32 xy0, xy1, xy2, xy3;
            s32 *pp = (s32 *)(pk + 0x20);
            tag = (u32 *)pk;
            v0 = vtx + (idx & 0xFF);
            v1 = vtx + ((idx & 0xFF00) >> 8);
            v2 = vtx + ((idx >> 16) & 0xFF);
            v3 = vtx + (idx >> 24);
            xy0 = v0->xy;
            xy1 = v1->xy;
            xy2 = v2->xy;
            xy3 = v3->xy;
            gte_ldsxy3_d(xy0, xy1, xy2);
            gte_nclip();
            pp[-6] = xy0;
            pp[-4] = xy1;
            pp[-2] = xy2;
            pp[0] = xy3;
            gte_mfc2n(24, opz);
            if (opz <= 0 || (v0->vz == 0 && v1->vz == 0 && v2->vz == 0)) {
                *(u32 *)pk &= 0xFF000000;
            } else {
                *tag = (*tag & 0xFF000000) | (*(u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base) & 0xFFFFFF);
                ot = (u32 *)((((u32)(v0->z + v1->z + v2->z + v3->z) >> 4) << 2) + ot_base);
                *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
            }
    }
}

s32 func_800B86D8(FdSkH *arg0, u8 *arg1) {
    s16 v[4];
    u8 pad[0x30];
    FdSlotB *r;
    u8 *row;
    FdSkRec *b;
    FdSkRec *p;
    u8 cnt;
    s32 *sc;
    s32 t;
    s16 *vp;
    u32 f;

    r = &D_800DFE3C[arg1[1]];
    switch (arg1[0]) {
    case 0:
        r->p[0] = arg1[2] | (arg1[3] << 8);
        r->p[1] = arg1[4] | (arg1[5] << 8);
        r->p[2] = arg1[6] | (arg1[7] << 8);
        r->p[3] = arg1[8] | (arg1[9] << 8);
        r->t[0] = arg1[10] | (arg1[11] << 8);
        r->t[1] = arg1[12] | (arg1[13] << 8);
        r->t[2] = arg1[14] | (arg1[15] << 8);
        r->t[3] = arg1[16] | (arg1[17] << 8);
        *(u8 *)&r->s[0] = arg1[0x12];
        if (((u16)r->s[0] & 0x18) == 0x18) {
            r->p[3] = -r->p[3];
            r->t[3] = -r->t[3];
        }
        return 1;
    case 1:
        cnt = arg0->cnt;
        *(u16 *)0x1F8003F0 = r->p[0];
        *(u16 *)0x1F8003F2 = r->p[1];
        *(u16 *)0x1F8003F4 = r->p[2];
        *(u16 *)0x1F8003F6 = r->p[3];
        *(u16 *)0x1F8003F8 = r->t[0];
        *(u16 *)0x1F8003FA = r->t[1];
        *(u16 *)0x1F8003FC = r->t[2];
        *(u16 *)0x1F8003FE = r->t[3];
        *(s32 *)0x1F8003EC = *(u8 *)&r->s[0];
        b = (FdSkRec *)(arg0->f18 + arg0->f1C);
        if (cnt != 0) {
            sc = (s32 *)0x1F800000;
            vp = v;
            p = b;
            do {
                gte_copy(p, p);
                if (*(s32 *)0x1F8003EC & 0x10) {
                    u8 *m;
                    m = arg0->f20;
                    gte_clob_v0();
                    gte_clob_va();
                    gte_clob_t01();
                    gte_clob_t2();
                    gte_clob_t3();
                    gte_SetRotMatrix_dm(m);
                    row = arg0->f20 + p->f1 * 0x20;
                    gte_ldmcol4(row, 0);
                    gte_mvmva(1, 0, 3, 3, 0);
                    gte_stir3h(sc);
                    row = arg0->f20 + p->f1 * 0x20;
                    gte_ldmcol4(row + 2, 0);
                    gte_mvmva(1, 0, 3, 3, 0);
                    gte_stir3h_sc("$24", 2);
                    row = arg0->f20 + p->f1 * 0x20;
                    gte_ldmcol4(row + 4, 0);
                    gte_mvmva(1, 0, 3, 3, 0);
                    gte_stir3h_sc("$11", 4);
                    m = arg0->f20;
                    gte_clob_v0();
                    gte_clob_va();
                    gte_clob_t01();
                    gte_clob_t2();
                    gte_clob_t3();
                    gte_SetTransMatrix_dm(m);
                    row = arg0->f20 + p->f1 * 0x20;
                    gte_ldv0w(row + 0x14);
                    gte_mvmva(1, 0, 0, 0, 0);
                    gte_stir3_sc("$24", 0x14);
                } else {
                    s32 *src = (s32 *)(arg0->f20 + p->f1 * 0x20);
                    sc[0] = src[0];
                    gte_clob_a0();
                    *(s32 *)0x1F800004 = src[1];
                    gte_clob_a0();
                    *(s32 *)0x1F800008 = src[2];
                    gte_clob_a0();
                    *(s32 *)0x1F80000C = src[3];
                    gte_clob_a0();
                    *(s32 *)0x1F800010 = src[4];
                    gte_clob_a0();
                    *(s32 *)0x1F800014 = src[5];
                    gte_clob_a0();
                    *(s32 *)0x1F800018 = src[6];
                    gte_clob_a0();
                    *(s32 *)0x1F80001C = src[7];
                }
                f = *(u32 *)0x1F8003EC;
                switch (f & 0xC) {
                case 0:
                    v[0] = ((s16 *)sc)[0];
                    v[1] = ((s16 *)sc)[1];
                    v[2] = ((s16 *)sc)[2];
                    t = sc[5] - *(s16 *)0x1F8003F6;
                    sc[5] = t;
                    gte_ldv0c(vp);
                    gte_ctc2(5, t);
                    gte_ctc2(6, t);
                    gte_ctc2(7, t);
                    break;
                case 4:
                    if (!(f & 0x10)) {
                        sc[6] -= *(s16 *)0x1F8003F6;
                    } else {
                        ((s16 *)sc)[3] = -((s16 *)sc)[3];
                        ((s16 *)sc)[4] = -((s16 *)sc)[4];
                        ((s16 *)sc)[5] = -((s16 *)sc)[5];
                        sc[6] = -sc[6] - *(s16 *)0x1F8003F6;
                    }
                    v[0] = ((s16 *)sc)[3];
                    v[1] = ((s16 *)sc)[4];
                    v[2] = ((s16 *)sc)[5];
                    gte_ldv0c(vp);
                    gte_SetTransMatrix_o(sc, 24);
                    break;
                case 8:
                    if (!(f & 0x10)) {
                        sc[7] -= *(s16 *)0x1F8003F6;
                    } else {
                        ((s16 *)sc)[6] = -((s16 *)sc)[6];
                        ((s16 *)sc)[7] = -((s16 *)sc)[7];
                        ((s16 *)sc)[8] = -((s16 *)sc)[8];
                        sc[7] = -sc[7] - *(s16 *)0x1F8003F6;
                    }
                    v[0] = ((s16 *)sc)[6];
                    v[1] = ((s16 *)sc)[7];
                    v[2] = ((s16 *)sc)[8];
                    gte_ldv0c(vp);
                    gte_SetTransMatrix_o(sc, 28);
                    break;
                }
                func_800B8CF0(p);
                p++;
            } while ((u32)p < (cnt << 5) + (u32)b);
        }
        return 0;
    default:
        return 1;
    }
}

void func_800B8CF0(FdSkRec *arg0_raw) {
    FdLitHdr *arg0;
    u8 pad[0x08];
    FdFogV *sc;
    u16 fnear;
    u16 diff;
    u32 n, i, cnt, k, w;
    u8 *v0;
    u8 *t0;
    u8 *dst;
    u8 *src;
    s32 r0, g0, b0;
    s32 mac;
    s32 ir1, ir2, ir3;
    u32 col;
    u32 idx_w;
    u8 code;

    arg0 = (FdLitHdr *)arg0_raw;
    n = ((u8 *)arg0)[2];
    i = 0;
    sc = (FdFogV *)0x1F800000;
    fnear = *(u16 *)0x1F8003F6;
    {
        u16 ffar = *(u16 *)0x1F8003FE;
        gte_reg_t4(r12);
        gte_reg_t5(r13);
        gte_reg_t6(r14);
        gte_reg_t7(r15);
        v0 = (u8 *)arg0->f18;
        diff = ffar - fnear;
        r12 = ((s32 *)v0)[1];
        r13 = ((s32 *)v0)[2];
        r14 = ((s32 *)v0)[3];
        r15 = ((s32 *)v0)[4];
        t0 = v0 + 4;
        cnt = n / 3;
        if (cnt != 0) {
            s32 d = (s16)diff;
            u32 end = cnt;
            s32 q;
            gte_copyn(end, end);
            do {
                u32 idx = i * 3;
                u32 off;
                gte_mt3v_012_r(r12, r13, r14, r15);
                off = idx * 8;
                gte_mt3v_34(t0 + off);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_ld3v_next_r(t0 + (off + 0x18), r12, r13, r14, r15);
                gte_mfc2n(25, mac);
                q = (mac << 12) / d;
                idx++;
                *(u32 *)(off + (u32)sc) = (u32)mac >> 31;
                *(s32 *)(off + (u32)sc + 4) = q;
                gte_mfc2n(26, mac);
                q = (mac << 12) / d;
                off = idx * 8;
                idx++;
                *(u32 *)(off + (u32)sc) = (u32)mac >> 31;
                *(s32 *)(off + (u32)sc + 4) = q;
                gte_mfc2n(27, mac);
                q = (mac << 12) / d;
                i++;
                off = idx * 8;
                *(u32 *)(off + (u32)sc) = (u32)mac >> 31;
                *(s32 *)(off + (u32)sc + 4) = q;
            } while (i < end);
            gte_clob_a3();
            gte_use(t0); gte_use(t0); gte_use(t0);
        }
    }
    i = i * 3;
    if (i < n) {
        s32 d;
        FdFogV *sp_p;
        u8 *vp;
        s32 q;
        d = (s16)diff;
        sp_p = (FdFogV *)(i * 8 + (u32)sc);
        vp = (u8 *)(i * 8 + (u32)t0);
        do {
            gte_ld1v_01(vp);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_mfc2n(25, mac);
            q = (mac << 12) / d;
            vp += 8;
            i++;
            sp_p->flag = (u32)mac >> 31;
            sp_p->dpq = q;
            sp_p++;
        } while (i < n);
    }
    dst = (u8 *)arg0->f1C;
    gte_use10(dst);
    src = (u8 *)(arg0->fE + arg0->f18);
    if (D_800DF114 != 0) {
        dst += arg0->f16;
    }
    gte_mtc2(8, 0x10);
    r0 = *(s16 *)0x1F8003F0 << 4;
    g0 = *(s16 *)0x1F8003F2 << 4;
    b0 = *(s16 *)0x1F8003F4 << 4;
    {
        s32 fr = *(s16 *)0x1F8003F8;
        s32 fg = *(s16 *)0x1F8003FA;
        s32 fb = *(s16 *)0x1F8003FC;
        gte_SetFarColor(fr, fg, fb);
    }
    gte_use(b0);

    w = arg0->f4;
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
        if ((*(u32 *)dst << 8) != 0) {
            { u8 *cp = dst + 7; gte_use(cp); gte_use(cp); k = 0; idx_w = *(u32 *)src; code = *cp; }
            do {
                FdFogV *e = (FdFogV *)((((idx_w >> (k * 8)) & 0xFF) << 3) + (u32)sc);
                s16 f = *(s16 *)e;
                col = *(u32 *)(src + 4 + k * 4);
                if (f != 0) {
                    s32 *ep = (s32 *)e;
                    gte_copyn(ep, ep);
                    gte_mtc2(8, ep[1]);
                    gte_mtc2(9, r0);
                    gte_mtc2(10, g0);
                    gte_mtc2(11, b0);
                    gte_cmd(0x0980011);
                    gte_mfc2(9, ir1);
                    gte_mfc2(10, ir2);
                    gte_mfc2(11, ir3);
                    gte_mtc2(8, 0x10);
                    ir1 = (ir1 << 16) >> 16;
                    gte_mtc2(25, ir1);
                    ir1 = (ir2 << 16) >> 16;
                    gte_mtc2(26, ir1);
                    ir1 = (ir3 << 16) >> 16;
                    gte_mtc2(27, ir1);
                    gte_ldir3_col(col);
                    gte_cmd(0x1A0003E);
                    gte_strgb_addu(dst, 4 + k * 12);
                } else {
                    *(u32 *)(dst + 4 + k * 12) = col;
                }
                k++;
            } while (k < 4);
            dst[7] = code;
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
        if ((*(u32 *)dst << 8) != 0) {
            { u8 *cp = dst + 7; gte_use(cp); gte_use(cp); k = 0; idx_w = *(u32 *)src; code = *cp; }
            do {
                FdFogV *e = (FdFogV *)((((idx_w >> (k * 8)) & 0xFF) << 3) + (u32)sc);
                s16 f = *(s16 *)e;
                col = *(u32 *)(src + 4 + k * 4);
                if (f != 0) {
                    s32 *ep = (s32 *)e;
                    gte_copyn(ep, ep);
                    gte_mtc2(8, ep[1]);
                    gte_mtc2(9, r0);
                    gte_mtc2(10, g0);
                    gte_mtc2(11, b0);
                    gte_cmd(0x0980011);
                    gte_mfc2(9, ir1);
                    gte_mfc2(10, ir2);
                    gte_mfc2(11, ir3);
                    gte_mtc2(8, 0x10);
                    ir1 = (ir1 << 16) >> 16;
                    gte_mtc2(25, ir1);
                    ir1 = (ir2 << 16) >> 16;
                    gte_mtc2(26, ir1);
                    ir1 = (ir3 << 16) >> 16;
                    gte_mtc2(27, ir1);
                    gte_ldir3_col(col);
                    gte_cmd(0x1A0003E);
                    gte_strgb_addu(dst, 4 + k * 12);
                } else {
                    *(u32 *)(dst + 4 + k * 12) = col;
                }
                k++;
            } while (k < 3);
            gte_clob_a2();
            dst[7] = code;
            gte_use10(k); gte_use10(k);
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
        if ((*(u32 *)dst << 8) != 0) {
            s32 sum;
            idx_w = *(u32 *)src;
            code = dst[7];
            sum = *(s32 *)&sc[idx_w & 0xFF] + *(s32 *)&sc[(idx_w >> 8) & 0xFF]
                + *(s32 *)&sc[(idx_w >> 16) & 0xFF] + *(s32 *)&sc[idx_w >> 24] - 2;
            if (sum != 0) {
                gte_mtc2(8, ((sum - (s16)fnear) << 12) / (s16)diff);
                gte_mtc2(9, r0);
                gte_mtc2(10, g0);
                gte_mtc2(11, b0);
                gte_cmd(0x0980011);
                {
                    gte_reg_v0(l1);
                    gte_reg_v1(l2);
                    gte_reg_a0(l3);
                    gte_mfc2(9, l1);
                    gte_mfc2(10, l2);
                    gte_mfc2(11, l3);
                    gte_mtc2(8, 0x10);
                    l1 = (l1 << 16) >> 16;
                    gte_mtc2(25, l1);
                    l2 = (l2 << 16) >> 16;
                    gte_mtc2(26, l2);
                    l3 = (l3 << 16) >> 16;
                    gte_mtc2(27, l3);
                }
                gte_ldir3_col_p(src + 4, col);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                dst[7] = code;
            }
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
        if ((*(u32 *)dst << 8) != 0) {
            s16 sum;
            idx_w = *(u32 *)src;
            code = dst[7];
            sum = *(u16 *)&sc[idx_w & 0xFF] + *(u16 *)&sc[(idx_w >> 8) & 0xFF] + *(u16 *)&sc[(idx_w >> 16) & 0xFF] - 2;
            if (sum != 0) {
                gte_mtc2(8, ((sum - (s16)fnear) << 12) / (s16)diff);
                gte_mtc2(9, r0);
                gte_mtc2(10, g0);
                gte_mtc2(11, b0);
                gte_cmd(0x0980011);
                gte_mfc2(9, ir1);
                gte_mfc2(10, ir2);
                gte_mfc2(11, ir3);
                gte_mtc2(8, 0x10);
                ir1 = (ir1 << 16) >> 16;
                gte_mtc2(25, ir1);
                ir1 = (ir2 << 16) >> 16;
                gte_mtc2(26, ir1);
                ir1 = (ir3 << 16) >> 16;
                gte_mtc2(27, ir1);
                gte_ldir3_col_p(src + 4, col);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                dst[7] = code;
            }
        }
    }
    w = arg0->f8;
    n = w & 0xFF;
    for (i = 0; i < n; i++, dst += 0x14, src += 8) {
        if ((*(u32 *)dst << 8) != 0) {
            s16 sum;
            idx_w = *(u32 *)src;
            code = dst[7];
            sum = *(u16 *)&sc[idx_w & 0xFF] + *(u16 *)&sc[(idx_w >> 8) & 0xFF] + *(u16 *)&sc[(idx_w >> 16) & 0xFF] - 2;
            if (sum != 0) {
                gte_mtc2(8, ((sum - (s16)fnear) << 12) / (s16)diff);
                gte_mtc2(9, r0);
                gte_mtc2(10, g0);
                gte_mtc2(11, b0);
                gte_cmd(0x0980011);
                gte_mfc2(9, ir1);
                gte_mfc2(10, ir2);
                gte_mfc2(11, ir3);
                gte_mtc2(8, 0x10);
                ir1 = (ir1 << 16) >> 16;
                gte_mtc2(25, ir1);
                ir1 = (ir2 << 16) >> 16;
                gte_mtc2(26, ir1);
                ir1 = (ir3 << 16) >> 16;
                gte_mtc2(27, ir1);
                gte_ldir3_col_p(src + 4, col);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                dst[7] = code;
            }
        }
    }
    n = (w & 0xFF00) >> 8;
    for (i = 0; i < n; i++, dst += 0x18, src += 8) {
        if ((*(u32 *)dst << 8) != 0) {
            s16 sum;
            idx_w = *(u32 *)src;
            code = dst[7];
            sum = *(u16 *)&sc[idx_w & 0xFF] + *(u16 *)&sc[(idx_w >> 8) & 0xFF]
                + *(u16 *)&sc[(idx_w >> 16) & 0xFF] + *(u16 *)&sc[idx_w >> 24] - 2;
            if (sum != 0) {
                gte_mtc2(8, ((sum - (s16)fnear) << 12) / (s16)diff);
                gte_mtc2(9, r0);
                gte_mtc2(10, g0);
                gte_mtc2(11, b0);
                gte_cmd(0x0980011);
                gte_mfc2(9, ir1);
                gte_mfc2(10, ir2);
                gte_mfc2(11, ir3);
                gte_mtc2(8, 0x10);
                ir1 = (ir1 << 16) >> 16;
                gte_mtc2(25, ir1);
                ir1 = (ir2 << 16) >> 16;
                gte_mtc2(26, ir1);
                ir1 = (ir3 << 16) >> 16;
                gte_mtc2(27, ir1);
                gte_ldir3_col_p(src + 4, col);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            } else {
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
                dst[7] = code;
            }
        }
    }
    n = (w >> 16) & 0xFF;
    for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
        if ((*(u32 *)dst << 8) != 0) {
            idx_w = *(u32 *)src;
            code = dst[7];
            for (k = 0; k < 3; k++) {
                FdFogV *e = (FdFogV *)(((idx_w & 0xFF) << 3) + (u32)sc);
                s16 f = *(s16 *)e;
                idx_w >>= 8;
                if (f != 0) {
                    s32 *ep = (s32 *)e;
                    s32 r, g, b;
                    gte_copyn(ep, ep);
                    gte_mtc2(8, ep[1]);
                    gte_mtc2(9, r0);
                    gte_mtc2(10, g0);
                    gte_mtc2(11, b0);
                    gte_cmd(0x0980011);
                    col = *(u32 *)(src + 4 + k * 4);
                    r = (col << 4) & 0xFF0;
                    gte_mtc2(8, 1);
                    g = (col >> 4) & 0xFF0;
                    b = (col >> 12) & 0xFF0;
                    gte_ldmac3(r, g, b);
                    gte_cmd(0x1A0003E);
                    gte_strgb_addu(dst, 4 + k * 8);
                } else {
                    col = *(u32 *)(src + 4 + k * 4);
                    *(u32 *)(dst + 4 + k * 8) = col;
                }
            }
            dst[7] = code;
        }
    }
    n = w >> 24;
    for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
        if ((*(u32 *)dst << 8) != 0) {
            idx_w = *(u32 *)src;
            code = dst[7];
            for (k = 0; k < 4; k++) {
                FdFogV *e = (FdFogV *)(((idx_w & 0xFF) << 3) + (u32)sc);
                s16 f = *(s16 *)e;
                idx_w >>= 8;
                if (f != 0) {
                    s32 *ep = (s32 *)e;
                    gte_copyn(ep, ep);
                    gte_mtc2(8, ep[1]);
                    gte_mtc2(9, r0);
                    gte_mtc2(10, g0);
                    gte_mtc2(11, b0);
                    gte_cmd(0x0980011);
                    col = *(u32 *)(src + 4 + k * 4);
                    gte_mtc2(8, 1);
                    gte_mtc2(25, (col << 4) & 0xFF0);
                    gte_mtc2(26, (col >> 4) & 0xFF0);
                    gte_mtc2(27, (col >> 12) & 0xFF0);
                    gte_cmd(0x1A0003E);
                    gte_strgb_addu(dst, 4 + k * 8);
                } else {
                    col = *(u32 *)(src + 4 + k * 4);
                    *(u32 *)(dst + 4 + k * 8) = col;
                }
            }
            dst[7] = code;
        }
    }
}

s32 func_800B9B0C(u8 *arg0, u8 *arg1) {
    FdSlotB *slot;
    u8 *q;
    s16 *sp0;
    u16 *sp8;
    u8 *sp10;
    s32 scale;
    s32 base;
    s16 v;
    s32 lo;
    u8 a2;
    u8 a3;
    u8 *s7;
    u8 pad[0x40];

    slot = &D_800DFE3C[arg1[1]];
    switch (arg1[0]) {
    case 0:
        {
            s32 i;
            s32 mask;
            u8 *p;
            u8 t;
            p = (u8 *)(M2C_FIELD(arg0, u16 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C));
            for (i = 0; i < (s32)arg0[3]; i++) {
                p[i * 0x20] = 0;
            }
            slot->p[0] = 0;
            slot->p[1] = 0;
            slot->p[2] = 0;
            slot->t[0] = 0;
            slot->t[1] = 0;
            slot->t[2] = 0;
            slot->p[3] = 0x10;
            slot->t[3] = 0x64;
            slot->s[0] = 0x800;
            slot->s[1] = 4;
            slot->s[2] = 4;
            slot->s[3] = 5;
            M2C_FIELD(slot, s16 *, 0x18) = 0;
            M2C_FIELD(slot, s16 *, 0x1A) = 0;
            if (arg0[3] == 1) {
                if (p[2] == 0x36 && p[0xB] == 0x30) {
                    slot->p[3] = 0x20;
                    slot->s[0] = 0x400;
                    slot->t[3] = 0x10;
                    slot->s[3] = 9;
                } else if (p[2] == 0x1E && p[0xB] >= 0x1B) {
                    slot->s[0] = 0x200;
                    slot->s[1] = 7;
                    slot->s[2] = 7;
                    slot->s[3] = 6;
                    M2C_FIELD(slot, s16 *, 0x1A) = 0x10;
                } else if (((t = p[2]) == 0x22 && (p[0xA] == 0x3E || p[0xA] == 0x3F || p[0xA] == 0x3B)) || (t == 0x21 && p[0xA] == 0x36)) {
                    slot->s[0] = 0xE0;
                    slot->s[1] = 6;
                    slot->s[2] = 6;
                    slot->s[3] = 7;
                } else if (p[2] == 0x48 && p[0xA] == 0x8C) {
                    slot->p[3] = 0x20;
                } else {
                    if (p[2] != 0x28 || p[0xA] != 0x24) {
                        return 1;
                    }
                    slot->p[3] = 0xC;
                    slot->s[0] = 0x400;
                    slot->s[1] = 7;
                    slot->s[2] = 7;
                    slot->s[3] = 7;
                }
            } else if (arg0[3] == 4) {
                if (p[2] == 0x18 && p[0x22] == 0x20) {
                    slot->p[3] = 0x18;
                    slot->s[0] = 0x400;
                    slot->s[3] = 6;
                    slot->s[1] = 5;
                    slot->s[2] = 5;
                    M2C_FIELD(slot, s16 *, 0x1A) = 0x28;
                } else if (p[2] == 0x10 && p[0x22] == 0x22) {
                    slot->p[3] = 0x10;
                    slot->s[0] = 0x400;
                    slot->s[1] = 6;
                    slot->s[2] = 6;
                    slot->s[3] = 5;
                    M2C_FIELD(slot, s16 *, 0x1A) = 0x10;
                } else {
                    if (p[2] != 0x24 || p[0x22] != 0x24) {
                        return 1;
                    }
                    slot->p[3] = 8;
                    slot->s[0] = 0x800;
                    slot->s[1] = 6;
                    slot->s[2] = 6;
                    slot->s[3] = 5;
                    M2C_FIELD(slot, s16 *, 0x1A) = 0x40;
                }
            } else if (arg0[3] == 2 || arg0[3] == 3) {
                slot->p[3] = 0x18;
                slot->s[0] = 0x400;
                slot->s[1] = 5;
                slot->s[2] = 5;
                slot->s[3] = 5;
                M2C_FIELD(slot, s16 *, 0x1A) = 0x10;
            }
            return 1;
        }
    case 1:
        {
            s32 i;
            s32 mask;
            u8 *p;
            s7 = (u8 *)D_800DFE3C - 0x20;
        if (arg0[0] != 0) {
            p = (u8 *)(M2C_FIELD(arg0, u16 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C));
            base = M2C_FIELD(arg0, s32 *, 0x20);
            for (i = 0; i < (s32)arg0[3]; i++) {
                q = p + i * 0x20;
                {
                    void *m = (void *)(base + (q[1] << 5));
                    gte_SetRotMatrix_d(m);
                    gte_SetTransMatrix(m);
                    func_800AE4DC(q);
                }
            }
            sp0 = (s16 *)0x1F800200;
            sp8 = (u16 *)0x1F800208;
            sp10 = (u8 *)0x1F800210;
            v = M2C_FIELD(arg0, s16 *, 0x16);
            if (v >= 0x201) {
                scale = v / 0x200;
            } else {
                scale = 1;
            }
            sp0[0] = (D_800DF122[((u8 *)slot)[0] * 2] >> slot->s[1]) * scale;
            sp0[1] = (-D_800DF120[((u8 *)slot)[0]].a >> slot->s[2]) * scale;
            sp0[2] = ((D_800DF120[(slot->p[0] >> M2C_FIELD(slot, s16 *, 0x18)) & 0xFF].a >> slot->s[3]) + M2C_FIELD(slot, s16 *, 0x1A)) * scale;
            sp0[0] += M2C_FIELD(arg0, u16 *, 8);
            sp0[1] += M2C_FIELD(arg0, u16 *, 0xC);
            sp0[2] += M2C_FIELD(arg0, u16 *, 0x10);
            mask = 0xFF0000;
            ((s16 *)sp10)[0] = arg1[2] | (arg1[3] << 8);
            ((s16 *)sp10)[1] = arg1[4] | (arg1[5] << 8);
            ((s16 *)sp10)[2] = arg1[6] | (arg1[7] << 8);
            ((s16 *)sp10)[3] = arg1[8] | (arg1[9] << 8);
            ((s16 *)sp10)[4] = arg1[10] | (arg1[11] << 8);
            ((s16 *)sp10)[5] = arg1[12] | (arg1[13] << 8);
            ((s16 *)sp10)[6] = arg1[14] | (arg1[15] << 8);
            ((s16 *)sp10)[7] = arg1[16] | (arg1[17] << 8);
            ((s16 *)sp10)[8] = arg1[18] | (arg1[19] << 8);
            ((s32 *)sp10)[5] = (arg1[0x17] << 0x18) | (arg1[0x16] << 0x10) | (arg1[0x15] << 8) | arg1[0x14];
            ((s32 *)sp10)[6] = (arg1[0x1B] << 0x18) | ((arg1[0x1A] << 0x10) & mask) | (arg1[0x19] << 8) | arg1[0x18];
            ((s32 *)sp10)[7] = (arg1[0x1F] << 0x18) | ((arg1[0x1E] << 0x10) & mask) | (arg1[0x1D] << 8) | arg1[0x1C];
            gte_clob_a1();
            gte_SetRotMatrix_d(sp10);
            gte_SetTransMatrix(sp10);
            gte_ldv0c(sp0);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stsv(sp8);
            v = (u8)sp8[0];
            a2 = sp8[1];
            lo = slot->s[0] * scale;
            a3 = sp8[2];
            s7[0] = v;
            s7[1] = (u16)sp8[0] >> 8;
            s7[2] = a2;
            s7[3] = (u16)sp8[1] >> 8;
            s7[4] = a3;
            s7[5] = (u16)sp8[2] >> 8;
            gte_use(sp8);
            s7[6] = lo;
            s7[7] = lo >> 8;
            s7[8] = (u8)slot->t[0];
            s7[9] = (u16)slot->t[0] >> 8;
            s7[0xA] = (u8)slot->t[1];
            s7[0xB] = (u16)slot->t[1] >> 8;
            s7[0xC] = (u8)slot->t[2];
            s7[0xD] = (u16)slot->t[2] >> 8;
            s7[0xE] = 0xC0;
            s7[0xF] = 0;
            s7[0x10] = 0xC0;
            s7[0x11] = 0;
            s7[0x12] = 0xC0;
            s7[0x13] = 0;
            for (i = 0; i < (s32)arg0[3]; i++) {
                p[i * 0x20] = 1;
            }
            if (arg0[3] == 4) {
                if (p[2] == 0x18 && p[0x22] == 0x20) {
                    p[0x60] = 0;
                    p[0] = 0;
                } else if (p[2] == 0x10 && p[0x22] == 0x22) {
                    p[0x40] = 0;
                    p[0] = 0;
                } else if (p[2] == 0x24 && p[0x22] == 0x24) {
                    p[0x20] = 0;
                    p[0] = 0;
                }
            }
            func_800B5260(arg0, s7, a2, a3);
            for (i = 0; i < (s32)arg0[3]; i++) {
                p[i * 0x20] = 0;
            }
            switch (slot->p[2]) {
            case 0:
                slot->p[1] += 1;
                if (slot->p[1] >= slot->t[3]) {
                    slot->t[0] = 0x400;
                    slot->t[1] = 0x400;
                    slot->t[2] = 0x400;
                    slot->p[0] = 0;
                    slot->p[2] = 1;
                }
                break;
            case 1:
                slot->p[0] += slot->p[3];
                if (slot->p[0] >= 0x120) {
                    slot->p[1] = 0;
                    slot->t[0] = 0;
                    slot->t[1] = 0;
                    slot->t[2] = 0;
                    slot->p[2] = 2;
                    break;
                }
                return 0;
            case 2:
                slot->p[1] += 1;
                if (slot->p[1] >= 0xA) {
                    slot->t[0] = 0x400;
                    slot->t[1] = 0x400;
                    slot->t[2] = 0x400;
                    slot->p[0] = 0;
                    slot->p[2] = 3;
                    break;
                }
                return 0;
            case 3:
                slot->p[0] += slot->p[3];
                if (slot->p[0] >= 0x120) {
                    slot->p[1] = 0;
                    slot->t[0] = 0;
                    slot->t[1] = 0;
                    slot->t[2] = 0;
                    slot->p[2] = 0;
                    break;
                }
                return 0;
            default:
                return 0;
            }
        }
        return 0;
        }
    default:
        return 0;
    }
}

void func_800BA534(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 f;

    D_8009C6E0 = arg0;
    D_8009C544 = arg1;
    D_8009C6DC = arg2;
    D_80095DCC = 0;
    D_8007EBE0 = 1;
    D_8009FE8C = 0;
    f = M2C_SFIELD(arg0, s16 *, 0x6A);
    if (f & 0x100) {
        D_80095DCC = 1;
        D_80099FFC = 4;
    }
    if ((u8) M2C_FIELD(arg2, u8 *, 0) < 2U) {
        func_800429E0(0x4B, 0xA);
    }
    if (((u8) M2C_FIELD(arg2, u8 *, 0) >= 3U) || ((u8) M2C_FIELD(arg2, u8 *, 1) >= 6U)) {
        func_800429E0(0x4B, 0xC);
    }
    if ((u8) M2C_FIELD(arg2, u8 *, 1) < 5U) {
        func_800429E0(0x4B, 0xB);
    }
    func_800D48C0();
    func_800BA7C4();
    func_800BAF54();
    if (D_800716D4 == 0) {
        func_800C46A4();
        D_8009A000 = 0xF2;
        func_8002DA7C();
    }
}

void func_800BA65C(s32 arg0) {
    if (D_8007EBE0 != 0) {
        func_800D4BFC();
        func_800BC338();
        func_800D7D6C();
        func_800D7F9C();
        D_80095DCC = 0;
        D_8009FE8C = 0;
        D_8007EBE0 = 0;
        if ((u8) M2C_FIELD(D_8009C6DC, u8 *, 1) < 5U) {
            func_800429E0(0x4B, 0xB);
        }
        if ((u8) M2C_FIELD(D_8009C6DC, u8 *, 0) < 2U) {
            func_800429E0(0x4B, 0xA);
        }
        if (((u8) M2C_FIELD(D_8009C6DC, u8 *, 0) >= 3U) || ((u8) M2C_FIELD(D_8009C6DC, u8 *, 1) >= 6U)) {
            func_800429E0(0x4B, 0xC);
        }
    }
    if (((u8) D_80099FFC != 4) && (((u8) D_80099FFC != 5) || (D_80070788 != 0))) {
        func_800BB3A8();
    }
    if (D_80071E2C != 0) {
        func_8001F1BC(&D_80083274, 4, arg0, *D_8009C6E0 ^ 1);
    }
    func_800BC438(arg0);
}

void func_800BA7C4(void) {
    s32 i;
    s32 j;
    s32 off;
    u16 *p;
    u8 *q;

    ((FdScr *)D_8009C6E0)->b01 = 0;
    ((FdScr *)D_8009C6E0)->s02 = 0;
    ((FdScr *)D_8009C6E0)->s26 = 0;
    ((FdScr *)D_8009C6E0)->s28 = D_8009C6DC[3];
    ((FdScr *)D_8009C6E0)->s2A = 0;
    ((FdScr *)D_8009C6E0)->s2C = 0;
    ((FdScr *)D_8009C6E0)->s2E = 1;
    ((FdScr *)D_8009C6E0)->s30 = 2;
    ((FdScr *)D_8009C6E0)->b32 = 0;
    D_80081DC4 = 0;
    ((FdScr *)D_8009C6E0)->b33 = 0;
    ((FdScr *)D_8009C6E0)->b34 = 0;
    ((FdScr *)D_8009C6E0)->b35 = 0;
    ((FdScr *)D_8009C6E0)->b3B = 0;
    ((FdScr *)D_8009C6E0)->b36 = 0;
    ((FdScr *)D_8009C6E0)->b37 = 0;
    ((FdScr *)D_8009C6E0)->w48 = 0;
    ((FdScr *)D_8009C6E0)->w44 = 0;
    ((FdScr *)D_8009C6E0)->s40 = 0;
    ((FdScr *)D_8009C6E0)->s3E = 0;
    ((FdScr *)D_8009C6E0)->b3D = 0;
    ((FdScr *)D_8009C6E0)->b3C = 0;
    ((FdScr *)D_8009C6E0)->b12 = 0;
    ((FdScr *)D_8009C6E0)->b13 = 0;
    ((FdScr *)D_8009C6E0)->b14 = 0;
    ((FdScr *)D_8009C6E0)->s18 = 0;
    ((FdScr *)D_8009C6E0)->s1A = 0;
    ((FdScr *)D_8009C6E0)->b8A = 0;
    ((FdScr *)D_8009C6E0)->b98 = 0;
    ((FdScr *)D_8009C6E0)->b8B = 0;
    ((FdScr *)D_8009C6E0)->b99 = 0;
    ((FdScr *)D_8009C6E0)->s8E = 0;
    ((FdScr *)D_8009C6E0)->s9C = 0;
    ((FdScr *)D_8009C6E0)->s94 = 0;
    ((FdScr *)D_8009C6E0)->sA2 = 0;
    ((FdScr *)D_8009C6E0)->s96 = 0;
    ((FdScr *)D_8009C6E0)->sA4 = 0;
    ((FdScr *)D_8009C6E0)->b3A = 0;
    ((FdScr *)D_8009C6E0)->b1D = 0;
    ((FdScr *)D_8009C6E0)->s10 = *(u16 *)(D_8009C6DC + 8);
    for (i = 0; i < 0x100; i++) {
        D_80075E24[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < D_8009C6DC[2]; j++) {
            D_80071748[j][i] = 0;
            D_800833F8[j][i] = 0;
            D_80071A88[j][i] = 0xFF;
            D_801142D4[j][i] = 0;
        }
    }
    for (i = 0; i < D_8009C6DC[2]; i++) {
        D_8009A1C4[i] = 7;
        D_8007EB98[i] = 0xFF;
        D_800716DC[i] = 0;
        D_80081D90[i] = 0;
        D_8007078C[i] = 0xFF;
        D_80114498[i] = 0;
    }
    for (i = 0; i < D_8009C6DC[3]; i++) {
        ((FdEntI *)D_8009C544)[i].s66 = 0;
        ((FdEntI *)D_8009C544)[i].w0C = 0;
        ((FdEntI *)D_8009C544)[i].w10 = 0;
        ((FdEntI *)D_8009C544)[i].w14 = 0;
        ((FdEntI *)D_8009C544)[i].s72 = 0;
        ((FdEntI *)D_8009C544)[i].s74 = 0;
        ((FdEntI *)D_8009C544)[i].b36 = 0;
        ((FdEntI *)D_8009C544)[i].b38 = 0;
        ((FdEntI *)D_8009C544)[i].b3B = 0;
        ((FdEntI *)D_8009C544)[i].b39 = 0;
        ((FdEntI *)D_8009C544)[i].b3A = 0;
        ((FdEntI *)D_8009C544)[i].s3C = 0;
        ((FdEntI *)D_8009C544)[i].s3E = 0;
        ((FdEntI *)D_8009C544)[i].s40 = 0;
        ((FdEntI *)D_8009C544)[i].s46 = 0;
        ((FdEntI *)D_8009C544)[i].s4C = 0;
        ((FdEntI *)D_8009C544)[i].s42 = 0;
        ((FdEntI *)D_8009C544)[i].s48 = 0;
        ((FdEntI *)D_8009C544)[i].s4E = 0;
        ((FdEntI *)D_8009C544)[i].s44 = 0;
        ((FdEntI *)D_8009C544)[i].s4A = 0;
        ((FdEntI *)D_8009C544)[i].s50 = 0;
        ((FdEntI *)D_8009C544)[i].s52 = 0;
        ((FdEntI *)D_8009C544)[i].s54 = 0;
        ((FdEntI *)D_8009C544)[i].b56 = 0;
        ((FdEntI *)D_8009C544)[i].b5E = 0;
        ((FdEntI *)D_8009C544)[i].s60 = 0x10;
        ((FdEntI *)D_8009C544)[i].w78 = 0;
        ((FdEntI *)D_8009C544)[i].w7C = 0;
        ((FdEntI *)D_8009C544)[i].w80 = 0;
        ((FdEntI *)D_8009C544)[i].s62 = 0;
        ((FdEntI *)D_8009C544)[i].s64 = 0;
        ((FdEntI *)D_8009C544)[i].b5C = 0;
        ((FdEntI *)D_8009C544)[i].s70 = ((FdScr *)D_8009C6E0)->s10 * 2;
        ((FdEntI *)D_8009C544)[i].b5D = 0;
        ((FdEntI *)D_8009C544)[i].s68 = 0;
        ((FdEntI *)D_8009C544)[i].s6A = 0;
        ((FdEntI *)D_8009C544)[i].b5A = 0;
        ((FdEntI *)D_8009C544)[i].b58 = 0;
        ((FdEntI *)D_8009C544)[i].b59 = 0;
        ((FdEntI *)D_8009C544)[i].b5B = 0;
        ((FdEntI *)D_8009C544)[i].b37 = 0;
        ((FdEntI *)D_8009C544)[i].s6C = ((FdScr *)D_8009C6E0)->s10 * 0x1E / 512;
        ((FdEntI *)D_8009C544)[i].s6E = ((FdScr *)D_8009C6E0)->s10 * 0x50 / 512;
        D_8008325C[i] = 0;
        D_800756E8[i] = 0;
        D_8009D828[i] = 0x10;
        D_80082248[i] = 0x10;
        ((FdEntI *)D_8009C544)[i].s00 = 0;
        ((FdEntI *)D_8009C544)[i].s02 = 0;
        ((FdEntI *)D_8009C544)[i].w04 = 0;
        ((FdEntI *)D_8009C544)[i].b08 = 0;
        ((FdEntI *)D_8009C544)[i].b09 = 0;
    }
    for (i = 0; i < 0x40; i++) {
        (D_8009C6E0 + i)[0xF2] = 0;
    }
    for (i = 0; i < 0x40; i++) {
        (D_8009C6E0 + i)[0xB2] = 0;
    }
    for (i = 0; i < 0x40; i++) {
        p = (u16 *)(D_80095DE0 + i * 0x20);
        for (j = 0; j < 0x10; j++) {
            p[j] = 0;
        }
    }
    for (i = 0, off = 0; i < 0x20; i++) {
        D_8007E7BD[off] = 0;
        D_8007E7BC[off] = 0;
        D_8007E7BB[off] = 0;
        D_8007E7BA[off] = 0;
        D_8007E7BE[off] = 0;
        D_8007E7BE[off + 1] = 0;
        ((u8 *)D_8007E7B8)[off] = 0;
        ((u8 *)D_8007E7B8)[off + 1] = 0;
        D_8007E7C2[off] = 0;
        *(s16 *)((u8 *)D_8007E7AC + off) = 0;
        *(s16 *)((u8 *)D_8007E7AC + off + 2) = 0;
        *(s16 *)(D_8007E7B0 + off) = 0;
        *(s16 *)(D_8007E7B0 + off + 2) = 0;
        *(s16 *)(D_8007E7B4 + off) = 0;
        *(s16 *)(D_8007E7B4 + off + 2) = 0;
        off += 0x18;
    }
    D_80095D84 = 0;
    for (i = 0; i < 9; i++) {
        D_8009AD30[i] = 0xFF;
    }
    q = &D_8009D2A7;
    D_800E48F0 = 0xFF;
    D_80071C1C = 0;
    *q |= 3;
}

void func_800BAF54(void) {
    s16 off;
    u8 op;

    D_8009C6C4 = 0;
    D_800722C4 = 0;
    if (D_8009C6DC[2] != 0) {
        do {
            if ((u8)D_80071E24 & 3) {
                func_800DA334(&D_800E4254, (u8 *)&D_800E0628);
                func_800DA368(&D_800E4254, (D_800722C4 * 8) + 0x20 + D_8009C6DC);
                if ((u8)D_80071E24 & 1) {
                    func_800DA124(4, 0, &D_800E4254);
                }
                if ((u8)D_80071E24 & 2) {
                    func_800D4840(&D_800E4254);
                }
            }
            off = *(u16 *)(D_8009C6DC + 6) * 4;
            D_800831FC[D_800722C4] = *(D_8009C6DC + (D_8009C6DC[2] * 8 + (D_800722C4 * 0x40) + off + 0x20));
            D_800831FC[D_800722C4] |= *(D_8009C6DC + (D_8009C6DC[2] * 8 + (D_800722C4 * 0x40) + 0x21) + off) << 8;
            op = D_8009C6DC[D_800831FC[D_800722C4]];
            D_8009A058 = op;
            if (op != 0) {
                do {
                    u16 *p = D_800831FC;
                    D_800E0228[D_8009A058]();
                    op = D_8009C6DC[p[D_800722C4]];
                    D_8009A058 = op;
                } while (op != 0);
            }
            D_800831FC[D_800722C4]++;
            D_800722C4++;
        } while (D_800722C4 < D_8009C6DC[2]);
        D_800722C4 = 0;
    }
}

void func_800BB1B4(void) {
    s16 i;
    s16 j;
    u8 c;
    u8 m;
    s32 e;

    for (i = 0; i < 3; i++) {
        c = D_8009D391[i];
        if (c != 0xFF) {
            m = D_8009AD30[c];
            if (m != 0xFF) {
                e = D_8007EB98[m];
                if (e != 0xFF && e < M2C_FIELD(D_8007E770, u16 *, 2)) {
                    M2C_FIELD(e * 8 + D_8008357C, s8 *, 5) = 1;
                }
            }
        }
    }
    for (i = 0; i < M2C_FIELD(D_8007E770, u16 *, 2); i++) {
        if (M2C_FIELD(i * 8 + D_8008357C, u8 *, 5) == 0) {
            for (j = 0; j < D_8009C6DC[2]; j++) {
                e = D_8007EB98[j];
                if (e == i) {
                    D_8007EB98[j] = 0xFF;
                    D_8009C544[e * 0x84 + 0x5C] = 0;
                    D_8009C544[e * 0x84 + 0x59] = 1;
                    D_8009C544[e * 0x84 + 0x5B] = 1;
                }
            }
        }
    }
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A013C);

s32 func_800BB3A8(void) {
    u16 h;
    u16 s;
    s32 n;
    s32 i;
    s32 m;
    s32 j;
    u8 *p;
    volatile u32 *t1;
    volatile u32 *t2;

    t1 = &D_8009D264;
    h = *t1 / 3600;
    i = 0;
    if (h >= 0x100) {
        h = 0xFF;
    }
    D_8009D298 = h;
    h = *t1 % 3600;
    D_8009D299 = h / 60;
    s = h % 60;
    if (D_8009D29A != s) {
        D_8009D29A = s;
        D_8009D29B = 0;
    } else {
        D_8009D29B += 1;
    }
    t2 = &D_8009D268;
    h = *t2 / 3600;
    if (h >= 0x100) {
        h = 0xFF;
    }
    D_8009D29C = h;
    h = *t2 % 3600;
    D_8009D29D = h / 60;
    s = h % 60;
    if (D_8009D29E != s) {
        D_8009D29E = s;
        D_8009D29F = 0x1E;
    } else if (D_8009D29F != 0) {
        D_8009D29F--;
    }
    n = D_8009C6DC[3];
    for (j = 0; j < n; j++) {
        p = D_8009C544 + j * 0x84;
        if (p[0x5A] != 0) {
            if (D_8009C6E0[0x32] == 0 && i == 0) {
                func_800BBF74(p[0x57], 1, 1);
                i = 1;
            }
            D_8009C544[j * 0x84 + 0x5A] = 0;
        }
        p = D_8009C544 + j * 0x84;
        if (p[0x58] != 0) {
            func_800BBF74(p[0x57], 1, 2);
            D_8009C544[j * 0x84 + 0x58] = 0;
        }
    }
    for (i = 0; i < D_80095D84; i++) {
        if (D_8007E7B8[i].pad3[2] != 0) {
            if (D_8009C6E0[0x32] == 0) {
                func_800BBF74(D_8007E7B8[i].x1, 1, 1);
            }
            D_8007E7B8[i].pad3[2] = 0;
        }
        if (D_8007E7B8[i].pad3[1] != 0) {
            func_800BBF74(D_8007E7B8[i].x1, 1, 2);
            D_8007E7B8[i].pad3[1] = 0;
        }
        if (D_8007E7B8[i].pad3[0] != 0) {
            func_800BBF74(D_8007E7B8[i].x1, 1, 3);
            D_8007E7B8[i].pad3[0] = 0;
        }
        if (D_8007E7B8[i].pad3[3] != 0) {
            func_800BBF74(D_8007E7B8[i].x1, 1, 5);
            D_8007E7B8[i].pad3[3] = 0;
        }
        if (D_8007E7B8[i].pad3[4] != 0) {
            func_800BBF74(D_8007E7B8[i].x1, 1, 6);
            D_8007E7B8[i].pad3[4] = 0;
        }
        if (D_8007E7B8[i].x2 != 0) {
            func_800BBF74(D_8007E7B8[i].x1, 1, 4);
        }
    }
    n = D_8009C6DC[2];
    do {
        if (D_800722C4 >= D_8009C6DC[2]) {
            D_800722C4 = 0;
        }
        if ((u8)D_80071E24 & 3) {
            func_800BC9FC(4, D_800722C4);
        }
        if (D_80081D90[D_800722C4] == 0 || D_800E48F0 == D_800722C4) {
            m = 8;
            do {
                if ((u8)D_80099FFC == 5 && (D_8009D820 & 1) && (!((u8)D_80071E24 & 4) || D_80114498[D_800722C4] != 0)) {
                    i = 1;
                    do {
                        func_800DA124(3, i, &D_800A013C);
                        i++;
                    } while (i < 9);
                }
                D_8009A058 = D_8009C6DC[D_800831FC[D_800722C4]];
                if (D_800E0228[D_8009A058]() != 0) {
                    if ((u8)D_80099FFC == 5 && (D_8009D820 & 1) && (!((u8)D_80071E24 & 4) || D_80114498[D_800722C4] != 0)) {
                        D_800722C4 = D_800722C4 + 1;
                        goto out;
                    }
                    break;
                }
                if ((u8)D_80099FFC == 5 && (D_8009D820 & 1) && (!((u8)D_80071E24 & 4) || D_80114498[D_800722C4] != 0)) {
                    D_8009A064 += 1;
                    if (D_8009A064 >= 8) {
                        D_8009A064 = 0;
                        D_800722C4 = D_800722C4 + 1;
                    }
                    goto out;
                }
                m -= 1;
            } while (m != 0);
        }
        D_800722C4 += 1;
        n -= 1;
        if ((u8)D_80099FFC == 5 && ((u8)D_80071E24 & 1) && (!((u8)D_80071E24 & 4) || D_80114498[D_800722C4] != 0)) {
            break;
        }
    } while (n != 0);
out:
    if ((u8)D_80099FFC == 5) {
        D_80070788 = 0;
    }
    return func_800BBBCC();
}

s32 func_800BBBCC(void) {
    s32 i;
    u8 *q;
    s32 m;
    u8 *base;

    for (i = 0; i < D_8009C6DC[2]; i++) {
        if (D_8007EB98[i] != 0xFF) {
            if (((FdScr *)D_8009C6E0)->s2A != D_8007EB98[i] || ((FdScr *)D_8009C6E0)->b32 != 0) {
                switch (D_800756E8[D_8007EB98[i]]) {
                case 0:
                    if (((FdEntI *)D_8009C544)[D_8007EB98[i]].b5E != D_8008325C[D_8007EB98[i]]) {
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].b5E = D_8008325C[D_8007EB98[i]];
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s60 = D_80082248[D_8007EB98[i]];
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 = 0;
                        m = ((u8 *)D_8008357C)[D_8007EB98[i] * 8 + 4];
                        q = D_8004A62C[1] + m * 0x24;
                        base = (u8 *)(*(u16 *)(q + 0x1A) + *(s32 *)(q + 0x1C));
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64 = *(u16 *)(base + D_80074F02[D_8007EB98[i]].x0 * 16) - 1;
                    } else {
                        m = ((u8 *)D_8008357C)[D_8007EB98[i] * 8 + 4];
                        q = D_8004A62C[1] + m * 0x24;
                        base = (u8 *)(*(u16 *)(q + 0x1A) + *(s32 *)(q + 0x1C));
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64 = *(u16 *)(base + D_80074F02[D_8007EB98[i]].x0 * 16) - 1;
                        if (((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 >> 4 >= ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64) {
                            ((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 = 0;
                        }
                    }
                    break;
                case 1:
                    if (((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 >> 4 >= ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64) {
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 = 0;
                    }
                    break;
                case 2:
                    if (((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 >> 4 >= ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64) {
                        D_800756E8[D_8007EB98[i]] = 4;
                        ((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 = ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64 << 4;
                    }
                    break;
                case 3:
                case 4:
                    ((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 = ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64 << 4;
                    break;
                case 5:
                    if (((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 >> 4 >= ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64) {
                        D_800756E8[D_8007EB98[i]] = 0;
                    }
                    break;
                case 6:
                    if (((FdEntI *)D_8009C544)[D_8007EB98[i]].s62 >> 4 >= ((FdEntI *)D_8009C544)[D_8007EB98[i]].s64) {
                        D_800756E8[D_8007EB98[i]] = 3;
                    }
                    break;
                }
            }
        }
    }
}

u8 func_800BBF74(s16 arg0, s16 arg1, s16 arg2) {
    s16 sub;
    u16 pc;
    u8 r;
    s32 c;
    u8 *act;

    if (D_8009D820 & 3) {
        sub = arg2 - 1;
        switch (sub) {
        case 0:
            func_800DA334(&D_800E4288, "Talk=");
            break;
        case 1:
            func_800DA334(&D_800E4288, "Push=");
            break;
        case 2:
            func_800DA334(&D_800E4288, "Acrs=");
            break;
        case 3:
            func_800DA334(&D_800E4288, "Toch=");
            break;
        case 4:
            func_800DA334(&D_800E4288, "TochON =");
            break;
        case 5:
            func_800DA334(&D_800E4288, "TochOFF=");
            break;
        }
        func_800DA368(&D_800E4288, &D_8009C6DC[arg0 * 8 + 0x20]);
        func_800BECA4(&D_800E4288, 0, 0);
    }
    if (D_8009A1C4[arg0] > arg1) {
        r = D_800833F8[arg0][arg1];
        if (r == 0) {
            pc = D_8009C6DC[arg2 * 2 + (D_8009C6DC[2] * 8 + arg0 * 64) + (s16)(*(u16 *)(D_8009C6DC + 6) * 4) + 0x20];
            pc |= (((u8 *)((arg0 * 64 + D_8009C6DC[2] * 8) + (s32)D_8009C6DC + arg2 * 2 + (s16)(*(u16 *)(D_8009C6DC + 6) * 4)))[0x21] << 8);
            if (D_8009C6DC[pc] != 0) {
                D_801142D4[arg0][arg1] = arg2;
                D_80071748[arg0][D_8009A1C4[arg0]] = D_800831FC[arg0];
                D_800831FC[arg0] = pc;
                c = D_8007EB98[arg0];
                D_8009A1C4[arg0] = arg1;
                if (c != 0xFF) {
                    act = D_8009C544 + c * 0x84;
                    if (act[0x5D] == 1) {
                        act[0x5E] = 0;
                        *(s16 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x62) = 0;
                        *(s16 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x64) = 0;
                    }
                    (D_8009C544 + D_8007EB98[arg0] * 0x84)[0x5D] = 0;
                }
                D_800716DC[arg0] = 0;
                if (D_8009D820 & 3) {
                    func_800BECA4("=recieved", 0, 0);
                }
                return 1;
            }
            if (D_8009D820 & 3) {
                func_800BECA4("=ret", 0, 0);
            }
            return 1;
        }
        return r;
    }
    if (D_8009D820 & 3) {
        func_800BECA4("=ignored", 0, 0);
    }
    return 0;
}

void func_800BC338(void) {
    s16 tp;

    D_80114464 = 0x7FFF;
    D_80114468 = 0x7FFF;
    D_80114490 = 0;
    D_800E48F4[0].len = 9;
    D_800E48F4[0].code = 0x2C;
    D_800E48F4[1].len = 9;
    D_800E48F4[1].code = 0x2C;
    D_800E48F4[0].code &= ~2;
    D_800E48F4[1].code &= ~2;
    D_800E48F4[0].code |= 1;
    D_800E48F4[1].code |= 1;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        tp = 0x2F;
    } else {
        tp = 0x1F;
    }
    D_800E48F4[0].tpage = D_800E48F4[1].tpage = tp;
    D_800E48F4[0].clut = D_800E48F4[1].clut = 0x7850;
    D_800E48F4[0].r0 = 0;
    D_800E48F4[1].r0 = 0;
    D_800E48F4[0].g0 = 0;
    D_800E48F4[1].g0 = 0;
    D_800E48F4[0].b0 = 0;
    D_800E48F4[1].b0 = 0;
}

void func_800BC438(s32 arg0) {
    u8 *p;
    u8 *q;
    if (M2C_FIELD(D_8009C6E0, s32 *, 0x80) & 0x100) {
        p = &D_8009D5A6;
        *p ^= 1;
    }
    q = &D_8009D5A6;
    if (((*q == 1) && (M2C_FIELD(D_8009C6E0, u8 *, 0x32) == 0)) || (*q & 2)) {
        func_800BC4D4(arg0);
    }
}

void func_800BC4D4(FdTag *arg0) {
    s16 x;
    s16 y;

    if (D_80071C1C != 0) {
        return;
    }
    if (D_80114464 == 0x7FFF && D_80114468 == D_80114464) {
        return;
    }
    x = D_80114464;
    if (D_80114464 >= 0x141) {
        x = 0x140;
    }
    if (D_80114464 < 0) {
        x = 0;
    }
    if (D_80114468 >= 0xE1) {
        y = 0xE0;
    } else {
        y = D_80114468;
    }
    if (D_80114468 < 0) {
        y = 0;
    }
    D_80114490 ^= 1;
    if (x >= 0x123) {
        D_800E48F4[D_80114490].u0 = 0x8F;
        D_800E48F4[D_80114490].u1 = 0x7F;
        D_800E48F4[D_80114490].u2 = 0x8F;
        D_800E48F4[D_80114490].u3 = 0x7F;
        D_800E48F4[D_80114490].x0 = x - 0x10;
        D_800E48F4[D_80114490].x1 = x;
        D_800E48F4[D_80114490].x2 = x - 0x10;
        D_800E48F4[D_80114490].x3 = x;
    } else {
        D_800E48F4[D_80114490].u0 = 0x80;
        D_800E48F4[D_80114490].u1 = 0x90;
        D_800E48F4[D_80114490].u2 = 0x80;
        D_800E48F4[D_80114490].u3 = 0x90;
        D_800E48F4[D_80114490].x0 = x;
        D_800E48F4[D_80114490].x1 = x + 0x10;
        D_800E48F4[D_80114490].x2 = x;
        D_800E48F4[D_80114490].x3 = x + 0x10;
    }
    if (y < 0x11) {
        D_800E48F4[D_80114490].v0 = 0x6F;
        D_800E48F4[D_80114490].v1 = 0x6F;
        D_800E48F4[D_80114490].v2 = 0x5F;
        D_800E48F4[D_80114490].v3 = 0x5F;
        D_800E48F4[D_80114490].y0 = y;
        D_800E48F4[D_80114490].y1 = y;
        D_800E48F4[D_80114490].y2 = y + 0x10;
        D_800E48F4[D_80114490].y3 = y + 0x10;
    } else {
        D_800E48F4[D_80114490].v0 = 0x60;
        D_800E48F4[D_80114490].v1 = 0x60;
        D_800E48F4[D_80114490].v2 = 0x70;
        D_800E48F4[D_80114490].v3 = 0x70;
        D_800E48F4[D_80114490].y0 = y - 0x10;
        D_800E48F4[D_80114490].y1 = y - 0x10;
        D_800E48F4[D_80114490].y2 = y;
        D_800E48F4[D_80114490].y3 = y;
    }
    ((FdTag *)&D_800E48F4[D_80114490])->addr = ((FdTag *)arg0)->addr;
    ((FdTag *)arg0)->addr = (u32)&D_800E48F4[D_80114490];
}

void func_800BC9FC(s32 arg0, s32 arg1) {
    s16 win = arg0;
    s16 ent = arg1;

    if (win == 4) {
        if (((u8)D_80071E24 & 4) && D_80114498[ent] == 0) {
            return;
        }
        D_800716C8 = ent;
        if (D_80114498[ent] != 0) {
            func_800DA214(4, 0x7F, 1, 0x7F);
        } else {
            func_800DA214(4, 7, 0xF, 0x1F);
        }
        func_800DA334(&D_800E4254, (u8 *)&D_800E0628);
    } else {
        func_800DA334(&D_800E4254, "ctrl:");
    }
    func_800DA368(&D_800E4254, &D_8009C6DC[ent * 8 + 0x20]);
    if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
        func_800DA124(win, 0, &D_800E4254);
    }
    if ((u8)D_80071E24 & 2) {
        func_800D4840(&D_800E4254);
    }
    func_800DA334(&D_800E4254, "RqLv=");
    func_800DA424(D_8009A1C4[ent], &D_800E4288);
    func_800DA368(&D_800E4254, &D_800E4288);
    func_800DA368(&D_800E4254, " Tg=");
    switch (D_801142D4[ent][D_8009A1C4[ent]]) {
    case 0:
        func_800DA368(&D_800E4254, "dft");
        break;
    case 1:
        func_800DA368(&D_800E4254, "tlk");
        break;
    case 2:
        func_800DA368(&D_800E4254, "psh");
        break;
    default:
        func_800DA444(D_801142D4[ent][D_8009A1C4[ent]], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        break;
    }
    if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
        func_800DA124(win, 1, &D_800E4254);
    }
    if ((u8)D_80071E24 & 2) {
        func_800D4840(&D_800E4254);
    }
    if (D_8007EB98[ent] == 0xFF) {
        if (D_8007078C[ent] == 0xFF) {
            func_800DA334(&D_800E4254, "Abst");
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA194(win, 2, 6);
                goto draw;
            }
        } else {
            func_800DA334(&D_800E4254, "line=");
            func_800DA444(D_8007078C[ent], &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (D_8007E7B8[D_8007078C[ent]].x0 != 0) {
                func_800DA368(&D_800E4254, " on");
            } else {
                func_800DA368(&D_800E4254, " off");
            }
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA194(win, 2, 3);
                goto draw;
            }
        }
    } else {
        func_800DA334(&D_800E4254, "man=");
        func_800DA444(D_8007EB98[ent], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, " dir=");
        func_800DA444(D_8009C544[D_8007EB98[ent] * 0x84 + 0x38], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA194(win, 2, 2);
draw:
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 2, &D_800E4254);
            }
        }
    }
    if ((u8)D_80071E24 & 2) {
        func_800D4840(&D_800E4254);
    }
    if (D_8007EB98[ent] != 0xFF) {
        func_800DA334(&D_800E4254, "X=");
        func_800DA480(*(s32 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0xC] >> 12, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, " Y=");
        func_800DA480(*(s32 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x10] >> 12, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 3, &D_800E4254);
            func_800DA194(win, 3, 1);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, "Z=");
        func_800DA480(*(s32 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x14] >> 12, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, " I=");
        func_800DA480(*(u16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x72], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 4, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA424(D_800756E8[D_8007EB98[ent]], &D_800E4254);
        func_800DA368(&D_800E4254, "am");
        func_800DA444(D_8009C544[D_8007EB98[ent] * 0x84 + 0x5E], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, ".");
        func_800DA480(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x62], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, ".");
        func_800DA444(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x64], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 5, &D_800E4254);
            func_800DA194(win, 5, 7);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        if (D_8009C544[D_8007EB98[ent] * 0x84 + 0x5C] != 0) {
            func_800DA334(&D_800E4254, "V");
        } else {
            func_800DA334(&D_800E4254, ".");
        }
        if (D_8009C544[D_8007EB98[ent] * 0x84 + 0x5B] != 0) {
            func_800DA368(&D_800E4254, ".");
        } else {
            func_800DA368(&D_800E4254, "T");
        }
        if (D_8009C544[D_8007EB98[ent] * 0x84 + 0x59] != 0) {
            func_800DA368(&D_800E4254, ".");
        } else {
            func_800DA368(&D_800E4254, "S");
        }
        func_800DA368(&D_800E4254, ":TR");
        func_800DA444(*(u16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x6E], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, ".SR");
        func_800DA444(*(u16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x6C], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 6, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, "MS");
        func_800DA480(*(u16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x70], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, " AS");
        func_800DA480(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x60], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 7, &D_800E4254);
            func_800DA194(win, 7, 7);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
    } else {
        if (D_8007078C[ent] != 0xFF) {
            func_800DA334(&D_800E4254, "AX");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].a, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            func_800DA368(&D_800E4254, " AY");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].b, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 3, &D_800E4254);
            }
            if ((u8)D_80071E24 & 2) {
                func_800D4840(&D_800E4254);
            }
            func_800DA334(&D_800E4254, "AZ");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].c, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 4, &D_800E4254);
            }
            if ((u8)D_80071E24 & 2) {
                func_800D4840(&D_800E4254);
            }
            func_800DA334(&D_800E4254, "BX");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].d, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            func_800DA368(&D_800E4254, " BY");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].e, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 5, &D_800E4254);
            }
            if ((u8)D_80071E24 & 2) {
                func_800D4840(&D_800E4254);
            }
            func_800DA334(&D_800E4254, "BZ");
            func_800DA480(D_8007E7AC[D_8007078C[ent]].f, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 6, &D_800E4254);
            }
            if ((u8)D_80071E24 & 2) {
                func_800D4840(&D_800E4254);
            }
            func_800DA124(win, 7, D_800A0270);
        } else {
            if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
                func_800DA124(win, 3, D_800A0270);
                func_800DA124(win, 4, D_800A0270);
                func_800DA124(win, 5, D_800A0270);
                func_800DA124(win, 6, D_800A0270);
                func_800DA124(win, 7, D_800A0270);
            }
        }
    }
    if (win != 4) {
        func_800DA334(&D_800E4254, D_800A0274);
        func_800DA480((s16)D_80071E38, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A0278);
        func_800DA480((s16)D_80071E3C, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 8, &D_800E4254);
            func_800DA194(win, 8, 3);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A027C);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 9, &D_800E4254);
            func_800DA194(win, 9, 2);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A0288);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 2), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A028C);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 4), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xA, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A0290);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 8), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xB, &D_800E4254);
            func_800DA194(win, 0xB, 4);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A0288);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0xA), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A028C);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0xC), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xC, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A029C);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0x10), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xD, &D_800E4254);
            func_800DA194(win, 0xD, 3);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A0288);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0x12), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A028C);
        func_800DA480(*(s16 *)(actorTri_80074F16[*(s16 *)&D_8009AC1E].v * 0x18 + D_800E4274 + 0x14), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xE, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A02A8);
        func_800DA480(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x40], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0xF, &D_800E4254);
            func_800DA194(win, 0xF, 2);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A0288);
        func_800DA480(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x46], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A028C);
        func_800DA480(*(s16 *)&D_8009C544[D_8007EB98[ent] * 0x84 + 0x4C], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0x10, &D_800E4254);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A02B4);
        func_800DA480(D_8009D288[0] | (D_8009D289[0] << 8), &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (D_8009C6E0[0x32] != 0) {
            if (D_80081DC4 != 0) {
                func_800DA368(&D_800E4254, ".");
            } else {
                func_800DA368(&D_800E4254, D_800A02B8);
            }
        } else {
            if (D_80081DC4 != 0) {
                func_800DA368(&D_800E4254, D_800A02BC);
            } else {
                func_800DA368(&D_800E4254, D_800A02C0);
            }
        }
        func_800DA368(&D_800E4254, D_800A02C4);
        func_800DA424(D_8009CBDC[0], &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA424(D_8009CBDD, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA424(D_8009CBDE, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (D_8009C6E0[0x3B] != 0) {
            func_800DA368(&D_800E4254, D_800A02C8);
        } else {
            func_800DA368(&D_800E4254, D_800A02C0);
        }
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0x11, &D_800E4254);
            func_800DA194(win, 0x11, 6);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA334(&D_800E4254, D_800A02CC);
        func_800DA480(D_80075E12, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA368(&D_800E4254, D_800A02D0);
        func_800DA480((u16)D_80075E10, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (D_800716D4 != 0) {
            func_800DA368(&D_800E4254, D_800A02D4);
        }
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0x12, &D_800E4254);
            if (D_80075E10 > 0x801AFFFF) {
                if (D_8009D29B & 0x10) {
                    func_800DA194(win, 0x12, 5);
                } else {
                    func_800DA194(win, 0x12, 3);
                }
            }
            if (D_80075E10 > 0x801ADFFF) {
                func_800DA194(win, 0x12, 5);
            } else if (D_80075E10 > 0x801AAFFF) {
                func_800DA194(win, 0x12, 4);
            } else if (D_80075E10 > 0x801A7FFF) {
                func_800DA194(win, 0x12, 1);
            } else if (D_80075E10 > 0x801A3FFF) {
                func_800DA194(win, 0x12, 3);
            } else if (D_80075E10 > 0x8019FFFF) {
                func_800DA194(win, 0x12, 2);
            } else if (D_80075E10 > 0x80197FFF) {
                func_800DA194(win, 0x12, 0);
            } else {
                func_800DA194(win, 0x12, 7);
            }
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
        func_800DA424(D_8009D391[0], &D_800E4288);
        func_800DA334(&D_800E4254, &D_800E4288);
        func_800DA424(D_8009D392, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        func_800DA424(D_8009D393, &D_800E4288);
        func_800DA368(&D_800E4254, &D_800E4288);
        if (D_8009D78A[0] & 0x1) {
            func_800DA368(&D_800E4254, D_800A02D8);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x2) {
            func_800DA368(&D_800E4254, D_800A02C4);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x4) {
            func_800DA368(&D_800E4254, "T");
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x8) {
            func_800DA368(&D_800E4254, D_800A02DC);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x10) {
            func_800DA368(&D_800E4254, D_800A02E0);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x20) {
            func_800DA368(&D_800E4254, D_800A02E4);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x40) {
            func_800DA368(&D_800E4254, D_800A02E8);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x80) {
            func_800DA368(&D_800E4254, "V");
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x100) {
            func_800DA368(&D_800E4254, D_800A02EC);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x200) {
            func_800DA368(&D_800E4254, D_800A02F0);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (D_8009D78A[0] & 0x400) {
            func_800DA368(&D_800E4254, D_800A02F4);
        } else {
            func_800DA368(&D_800E4254, ".");
        }
        if (((u8)D_8009FE8C | ((u8)D_80071E24 & 1)) != 0) {
            func_800DA124(win, 0x13, &D_800E4254);
            func_800DA194(win, 0x13, 0);
        }
        if ((u8)D_80071E24 & 2) {
            func_800D4840(&D_800E4254);
        }
    }
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0270);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0274);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0278);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A027C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0288);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A028C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0290);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A029C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02A8);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02B4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02B8);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02BC);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02C0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02C4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02C8);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02CC);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02D0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02D4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02D8);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02DC);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02E0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02E4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02E8);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02EC);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02F0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A02F4);

void func_800BEAD4(char *name, s32 n) {
    s32 i;
    s32 end;

    if (!(D_80071E24 & 4) || D_80114498[D_800722C4] != 0) {
        func_800DA334(&D_800E4254, D_800E0630);
        func_800DA368(&D_800E4254, name);
        if (D_8009D820 & 1) {
            func_800DA124(3, 0, &D_800E4254);
        }
        if (D_8009D820 & 2) {
            func_800D4840(&D_800E4254);
        }
        end = n + 1;
        for (; n != 0; n--) {
            i = end - n;
            func_800DA334(&D_800E4254, "arg");
            func_800DA424(i, &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            func_800DA368(&D_800E4254, "=");
            func_800DA444((D_8009C6DC + D_800831FC[D_800722C4])[i], &D_800E4288);
            func_800DA368(&D_800E4254, &D_800E4288);
            if (D_8009D820 & 1) {
                func_800DA124(3, i, &D_800E4254);
            }
            if (D_8009D820 & 2) {
                func_800D4840(&D_800E4254);
            }
        }
    }
}

void func_800BECA4(char *arg0, s32 arg1, s32 arg2) {
    if (!(D_80071E24 & 4) || D_80114498[D_800722C4] != 0) {
        func_800DA334(&D_800E4254, arg0);
        switch (arg2) {
        case 1:
            func_800DA424(arg1, &D_800E4288);
            break;
        case 2:
            func_800DA444(arg1, &D_800E4288);
            break;
        case 4:
            func_800DA480(arg1, &D_800E4288);
            break;
        default:
            func_800DA334(&D_800E4288, D_800A0270);
            break;
        }
        func_800DA368(&D_800E4254, &D_800E4288);
        if (D_8009D820 & 1) {
            func_800D9F00(2, (s32)&D_800E4254);
        }
        if (D_8009D820 & 2) {
            func_800D4840(&D_800E4254);
        }
    }
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0300);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0308);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0310);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0318);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0320);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A032C);

s32 func_800BEE10(s16 arg0, s16 arg1) {
    s16 sub;
    u8 v;
    s32 i;
    s32 r;

    sub = arg0 - 1;
    switch (sub) {
    case 0:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1] >> 4;
        break;
    case 1:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1] & 0xF;
        break;
    case 2:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 4;
        break;
    case 3:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0xF;
        break;
    case 4:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[3] >> 4;
        break;
    case 5:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[3] & 0xF;
        break;
    }
    switch (v) {
    case 0:
        r = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0300, r, 2);
        }
        break;
    case 1:
    case 2:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        r = D_8009D288[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0310, r, 2);
        }
        break;
    case 3:
    case 4:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        r = D_8009D288[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0310, r, 2);
        }
        break;
    case 11:
    case 12:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        r = D_8009D288[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0310, r, 2);
        }
        break;
    case 13:
    case 14:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        r = D_8009D288[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0310, r, 2);
        }
        break;
    case 7:
    case 15:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        r = D_8009D288[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0310, r, 2);
        }
        break;
    case 5:
    case 6:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        r = D_80075E24[i];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, i, 4);
            func_800BECA4(D_800A0318, r, 2);
        }
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0320, v, 2);
        }
        func_800D4848((s32)D_800A032C);
        return 0;
    }
    return r;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0394);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A039C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A03A4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A03AC);

void func_800BF3AC(s16 arg0, s16 arg1, u8 arg2) {
    s16 sub;
    u8 v;
    s32 i;

    sub = arg0 - 1;
    switch (sub) {
    case 0:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1] >> 4;
        break;
    case 1:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1] & 0xF;
        break;
    case 2:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 4;
        break;
    case 3:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0xF;
        break;
    case 4:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[3] >> 4;
        break;
    case 5:
        v = (D_8009C6DC + D_800831FC[D_800722C4])[3] & 0xF;
        break;
    }
    switch (v) {
    case 1:
    case 2:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_8009D288[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 3:
    case 4:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        D_8009D288[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 11:
    case 12:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        D_8009D288[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 13:
    case 14:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        D_8009D288[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 7:
    case 15:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        D_8009D288[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 5:
    case 6:
        i = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_80075E24[i] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, i, 4);
            func_800BECA4(D_800A03A4, arg2, 2);
        }
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A03AC, v, 2);
        }
        func_800D4848((s32)D_800A032C);
        break;
    }
}

u32 func_800BF908(s16 arg0, s16 arg1) {
    u8 op;
    s32 idx;
    s32 val;

    switch (arg0) {
    case 1:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[1] >> 4;
        break;
    case 2:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[1] & 0xF;
        break;
    case 3:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 4;
        break;
    case 4:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0xF;
        break;
    case 5:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[3] >> 4;
        break;
    case 6:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[3] & 0xF;
        break;
    }
    switch (op) {
    case 0:
        val = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        val |= (D_8009C6DC + D_800831FC[D_800722C4])[arg1 + 1] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0300, (s16)val, 4);
        }
        return (s16)val;
    case 1:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        val = D_8009D288[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, val, 4);
        }
        return val;
    case 2:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        val = D_8009D288[idx];
        val |= D_8009D289[idx] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, (s16)val, 4);
        }
        return (s16)val;
    case 3:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        val = D_8009D288[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, val, 4);
        }
        return val;
    case 4:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        val = D_8009D288[idx];
        val |= D_8009D289[idx] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, (s16)val, 4);
        }
        return (s16)val;
    case 0xB:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        val = D_8009D288[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, val, 4);
        }
        return val;
    case 0xC:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        val = D_8009D288[idx];
        val |= D_8009D289[idx] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, (s16)val, 4);
        }
        return (s16)val;
    case 0xD:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        val = D_8009D288[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, val, 4);
        }
        return val;
    case 0xE:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        val = D_8009D288[idx];
        val |= D_8009D289[idx] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, (s16)val, 4);
        }
        return (s16)val;
    case 0xF:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        val = D_8009D288[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, val, 4);
        }
        return val;
    case 7:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        val = D_8009D288[idx];
        val |= D_8009D289[idx] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0310, (s16)val, 4);
        }
        return (s16)val;
    case 5:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        val = D_80075E24[idx];
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0318, val, 4);
        }
        return val;
    case 6:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        val = D_80075E24[idx];
        val |= D_80075E24[idx + 1] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0308, idx, 4);
            func_800BECA4(D_800A0318, (s16)val, 4);
        }
        return (s16)val;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0320, op, 2);
        }
        func_800D4848(D_800A032C);
        return 0;
    }
}

void func_800C0248(s16 arg0, s16 arg1, s16 arg2) {
    u8 op;
    s32 idx;

    switch (arg0) {
    case 1:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[1] >> 4;
        break;
    case 2:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[1] & 0xF;
        break;
    case 3:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 4;
        break;
    case 4:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0xF;
        break;
    case 5:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[3] >> 4;
        break;
    case 6:
        op = (D_8009C6DC + D_800831FC[D_800722C4])[3] & 0xF;
        break;
    }
    switch (op) {
    case 1:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_8009D288[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 2:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_8009D288[idx] = arg2;
        D_8009D289[idx] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 4);
        }
        break;
    case 3:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        D_8009D288[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 4:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x100;
        D_8009D288[idx] = arg2;
        D_8009D289[idx] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 4);
        }
        break;
    case 0xB:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        D_8009D288[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 0xC:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x200;
        D_8009D288[idx] = arg2;
        D_8009D289[idx] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 4);
        }
        break;
    case 0xD:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        D_8009D288[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 0xE:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x300;
        D_8009D288[idx] = arg2;
        D_8009D289[idx] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 4);
        }
        break;
    case 0xF:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        D_8009D288[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 2);
        }
        break;
    case 7:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1] | 0x400;
        D_8009D288[idx] = arg2;
        D_8009D289[idx] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A039C, arg2, 4);
        }
        break;
    case 5:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_80075E24[idx] = arg2;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A03A4, arg2, 2);
        }
        break;
    case 6:
        idx = (D_8009C6DC + D_800831FC[D_800722C4])[arg1];
        D_80075E24[idx] = arg2;
        D_80075E24[idx + 1] = arg2 >> 8;
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0394, idx, 4);
            func_800BECA4(D_800A03A4, arg2, 4);
        }
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A03AC, op, 2);
        }
        func_800D4848(D_800A032C);
        break;
    }
}

s32 func_800C0B54(void) {
    if (D_8009D820 & 3) {
        func_800DA444(D_8009A058, &D_800E4288);
        func_800DA368(&D_800E4288, "???");
        func_800BEAD4(&D_800E4288, 8);
        func_800DA214(3, 0x7F, 0, 0);
    } else {
        func_800D4848((s32) "Bad Event code!");
    }
    return 1;
}

s32 func_800C0BE8(void) {
    D_800831FC[D_800722C4]++;
    return 1;
}

s32 func_800C0C18(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("wait", 2);
    }
    if (D_800716DC[D_800722C4] == 0) {
        pc = &D_800831FC[D_800722C4];
        D_800716DC[D_800722C4] = (D_8009C6DC + *pc)[1];
        D_800716DC[D_800722C4] |= (D_8009C6DC + *pc)[2] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4("wait_st=", D_800716DC[D_800722C4], 4);
        }
        if (D_800716DC[D_800722C4] != 0) {
            return 1;
        }
        D_800831FC[D_800722C4] += 3;
        return 1;
    } else if (D_800716DC[D_800722C4] == 1) {
        if (D_8009D820 & 3) {
            func_800BECA4("wait_end=", 1, 4);
        }
        D_800716DC[D_800722C4] = 0;
        D_800831FC[D_800722C4] += 3;
        return 0;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4("wait=", D_800716DC[D_800722C4], 4);
        }
        D_800716DC[D_800722C4]--;
        return 1;
    }
}

s32 func_800C0DE0(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("set", 3);
    }
    func_800BF3AC(1, 2, func_800BEE10(2, 3) & 0xFF);
    D_800831FC[D_800722C4] += 4;
    return 0;
}

s32 func_800C0E5C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("set2", 4);
    }
    func_800C0248(1, 2, func_800BF908(2, 3));
    D_800831FC[D_800722C4] += 5;
    return 0;
}

s32 func_800C0EDC(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("lbyte", 3);
    }
    func_800BF3AC(1, 2, func_800BEE10(2, 3) & 0xFF);
    D_800831FC[D_800722C4] += 4;
    return 0;
}

s32 func_800C0F58(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("hbyte", 4);
    }
    func_800BF3AC(1, 2, func_800BF908(2, 3) >> 8);
    D_800831FC[D_800722C4] += 5;
    return 0;
}

s32 func_800C0FD8(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("2byte", 5);
    }
    temp_s0 = func_800BEE10(2, 4) & 0xFF;
    func_800C0248(1, 3, (s16) (temp_s0 | ((func_800BEE10(4, 5) & 0xFF) << 8)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 6;
    return 0;
}

s32 func_800C107C(void) {
    s16 i;
    u32 bank;
    u8 v;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("setx", 6);
    }
    bank = (&D_8009C6DC[D_800831FC[D_800722C4]])[1] >> 4;
    i = (&D_8009C6DC[D_800831FC[D_800722C4]])[3] + func_800BF908(2, 3);
    v = func_800BEE10(4, 5);
    switch (bank) {
    case 15:
        i += 0x100;
    case 13:
        i += 0x100;
    case 11:
        i += 0x100;
    case 3:
        i += 0x100;
    case 1:
        if (i >= 0x500) {
            i = 0x4FF;
        }
        D_8009D288[i] = v;
        break;
    case 5:
        if (i >= 0x100) {
            i = 0xFF;
        }
        D_80075E24[i] = v;
        break;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 7;
    return 0;
}

s32 func_800C1214(void) {
    s16 i;
    u32 bank;
    u8 v;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("getx", 6);
    }
    bank = (&D_8009C6DC[D_800831FC[D_800722C4]])[1] >> 4;
    i = (&D_8009C6DC[D_800831FC[D_800722C4]])[3] + func_800BF908(2, 3);
    switch (bank) {
    case 15:
        i += 0x100;
    case 13:
        i += 0x100;
    case 11:
        i += 0x100;
    case 3:
        i += 0x100;
    case 1:
        if (i >= 0x500) {
            i = 0x4FF;
        }
        v = D_8009D288[i];
        break;
    case 5:
        if (i >= 0x100) {
            i = 0xFF;
        }
        v = D_80075E24[i];
        break;
    }
    func_800BF3AC(4, 5, v);
    pc = &D_800831FC[D_800722C4];
    *pc += 7;
    return 0;
}

s32 func_800C13B0(void) {
    s16 s1;
    s16 s2;
    s16 i;
    u32 t;
    s32 a;

    if (D_8009D820 & 3) {
        func_800BEAD4("srchx", 8);
    }
    t = (u8)M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1) >> 4;
    s2 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 4) + func_800BF908(2, 5);
    s1 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 4) + func_800BF908(3, 7);
    a = func_800BEE10(4, 9);
    switch (t) {
    case 15:
        s2 += 0x100;
        s1 += 0x100;
    case 13:
        s2 += 0x100;
        do {
            s1 += 0x100;
        } while (0);
    case 11:
        s2 += 0x100;
        s1 += 0x100;
    case 3:
        s2 += 0x100;
        s1 += 0x100;
    case 1:
        if (s2 >= 0x500) {
            s2 = 0x4FF;
        }
        i = s2;
        if (s1 >= 0x500) {
            s1 = 0x4FF;
        }
        if (i <= s1) {
            do {
                if (D_8009D288[i] == (a & 0xFF)) {
                    goto found1;
                }
                i++;
            } while (i <= s1);
        }
        func_800C0248(6, 0xA, -1);
        break;
found1:
        func_800C0248(6, 0xA, i);
        goto done;
found5:
        func_800C0248(6, 0xA, i);
        goto done;
    case 5:
        if (s2 >= 0x100) {
            s2 = 0xFF;
        }
        i = s2;
        if (s1 >= 0x100) {
            s1 = 0xFF;
        }
        if (i <= s1) {
            do {
                if (D_80075E24[i] == (a & 0xFF)) {
                    goto found5;
                }
                i++;
            } while (i <= s1);
        }
        func_800C0248(6, 0xA, -1);
        break;
    default:
        func_800C0248(6, 0xA, -1);
        break;
    }
done:
    D_800831FC[D_800722C4] += 0xB;
    return 0;
}

s32 func_800C1674(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("biton", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 | (1 << func_800BEE10(2, 3))) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800C1714(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("bitof", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, temp_s0 & ~(1 << func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800C17B8(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("bitxr", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 ^ (1 << func_800BEE10(2, 3))) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800C1858(void) {
    s32 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("line", 8);
    }
    if (D_80095D84 >= 0x20) {
        func_800D4848("many lineobj!");
        D_800831FC[D_800722C4] += 0xD;
        return 0;
    } else {
        D_8007078C[D_800722C4] = D_80095D84;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[2] << 8;
        D_8007E7AC[D_80095D84].a = v;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[3];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[4] << 8;
        D_8007E7AC[D_80095D84].b = v;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[5];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[6] << 8;
        D_8007E7AC[D_80095D84].c = v;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[7];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[8] << 8;
        D_8007E7AC[D_80095D84].d = v;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[9];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[0xA] << 8;
        D_8007E7AC[D_80095D84].e = v;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[0xB];
        v |= (D_8009C6DC + D_800831FC[D_800722C4])[0xC] << 8;
        D_8007E7AC[D_80095D84].f = v;
        D_8007E7B8[D_80095D84].x0 = 1;
        D_8007E7B8[D_80095D84].x1 = D_800722C4;
        D_80095D84++;
        D_800831FC[D_800722C4] += 0xD;
        return 0;
    }
}

s32 func_800C1AB4(void) {
    u8 n;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("sline", 8);
    }
    n = D_8007078C[D_800722C4];
    D_8007E7AC[n].a = func_800BF908(1, 4);
    D_8007E7AC[n].b = func_800BF908(2, 6);
    D_8007E7AC[n].c = func_800BF908(3, 8);
    D_8007E7AC[n].d = func_800BF908(4, 0xA);
    D_8007E7AC[n].e = func_800BF908(5, 0xC);
    D_8007E7AC[n].f = func_800BF908(6, 0xE);
    pc = &D_800831FC[D_800722C4];
    *pc += 0x10;
    return 0;
}

s32 func_800C1BF4(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("linon", 1);
    }
    D_8007E7B8[D_8007078C[D_800722C4]].x0 = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    if ((D_8009C6DC + D_800831FC[D_800722C4])[1] == 0) {
        D_8007E7B8[D_8007078C[D_800722C4]].x2 = 0;
    }
    D_800831FC[D_800722C4] += 2;
    return 0;
}

s32 func_800C1D24(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("slip", 1);
    }
    D_8007E7C2[D_8007078C[D_800722C4] * 0x18] = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    pc = &D_800831FC[D_800722C4];
    *pc += 2;
    return 0;
}

s32 func_800C1DE4(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("if", 5);
    }
    if (func_800C2000() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4("if=true", 0, 0);
        }
        pc = &D_800831FC[D_800722C4];
        *pc += 6;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4("if=false", 0, 0);
        }
        D_800831FC[D_800722C4] += (D_8009C6DC + D_800831FC[D_800722C4])[5] + 5;
    }
    return 0;
}

s32 func_800C1EEC(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("lif", 6);
    }
    if (func_800C2000() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4("lif=true", 0, 0);
        }
        D_800831FC[D_800722C4] += 7;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4("lif=false", 0, 0);
        }
        p = &D_800831FC[D_800722C4];
        *p += ((D_8009C6DC + *p)[5] | ((D_8009C6DC + *p)[6] << 8)) + 5;
    }
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0674);

s32 func_800C2000(void) {
    u8 v;
    u8 op;

    op = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    switch (op) {
    case 0:
        v = ((func_800BEE10(1, 2) ^ func_800BEE10(2, 3)) & 0xFF) == 0;
        break;
    case 1:
        v = ((func_800BEE10(1, 2) ^ func_800BEE10(2, 3)) & 0xFF) != 0;
        break;
    case 2:
        v = (u32)(func_800BEE10(1, 2) & 0xFF) > (u32)(func_800BEE10(2, 3) & 0xFF);
        break;
    case 3:
        v = (u32)(func_800BEE10(1, 2) & 0xFF) < (u32)(func_800BEE10(2, 3) & 0xFF);
        break;
    case 4:
        v = (u32)(func_800BEE10(1, 2) & 0xFF) >= (u32)(func_800BEE10(2, 3) & 0xFF);
        break;
    case 5:
        v = (u32)(func_800BEE10(1, 2) & 0xFF) <= (u32)(func_800BEE10(2, 3) & 0xFF);
        break;
    case 6:
        v = func_800BEE10(1, 2) & func_800BEE10(2, 3);
        break;
    case 7:
        v = func_800BEE10(1, 2) ^ func_800BEE10(2, 3);
        break;
    case 8:
        v = func_800BEE10(1, 2) | func_800BEE10(2, 3);
        break;
    case 9:
        v = func_800BEE10(1, 2) & (1 << func_800BEE10(2, 3));
        break;
    case 10:
        v = func_800BEE10(1, 2) & (1 << func_800BEE10(2, 3));
        v = (v & 0xFF) == 0;
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0674, op, 2);
        }
        break;
    }
    return v;
}

s32 func_800C228C(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A06B0, 7);
    }
    if (func_800C24A8() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06B4, 0, 0);
        }
        pc = &D_800831FC[D_800722C4];
        *pc += 8;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06C0, 0, 0);
        }
        D_800831FC[D_800722C4] += (D_8009C6DC + D_800831FC[D_800722C4])[7] + 7;
    }
    return 0;
}

s32 func_800C2394(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A06CC, 8);
    }
    if (func_800C24A8() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06D4, 0, 0);
        }
        D_800831FC[D_800722C4] += 9;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06E0, 0, 0);
        }
        p = &D_800831FC[D_800722C4];
        *p += ((D_8009C6DC + *p)[7] | ((D_8009C6DC + *p)[8] << 8)) + 7;
    }
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06B0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06B4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06C0);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06CC);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06D4);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A06E0);

s32 func_800C24A8(void) {
    u8 r;
    u8 op;

    op = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 6);
    switch (op) {
    case 0:
        r = (s16)(func_800BF908(1, 2) ^ func_800BF908(2, 4)) == 0;
        break;
    case 1:
        r = (s16)(func_800BF908(1, 2) ^ func_800BF908(2, 4)) != 0;
        break;
    case 2:
        r = (s16)func_800BF908(1, 2) > (s16)func_800BF908(2, 4);
        break;
    case 3:
        r = (s16)func_800BF908(1, 2) < (s16)func_800BF908(2, 4);
        break;
    case 4:
        r = (s16)func_800BF908(1, 2) >= (s16)func_800BF908(2, 4);
        break;
    case 5:
        r = (s16)func_800BF908(1, 2) <= (s16)func_800BF908(2, 4);
        break;
    case 6:
        r = func_800BF908(1, 2) & func_800BF908(2, 4);
        break;
    case 7:
        r = func_800BF908(1, 2) ^ func_800BF908(2, 4);
        break;
    case 8:
        r = func_800BF908(1, 2) | func_800BF908(2, 4);
        break;
    case 9:
        r = func_800BF908(1, 2) & (1 << func_800BF908(2, 4));
        break;
    case 10:
        r = func_800BF908(1, 2) & (1 << func_800BF908(2, 4));
        r = r == 0;
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0674, op, 2);
        }
        break;
    }
    return r;
}

s32 func_800C2754(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A06B0, 7);
    }
    if (func_800C2970() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06B4, 0, 0);
        }
        pc = &D_800831FC[D_800722C4];
        *pc += 8;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06C0, 0, 0);
        }
        D_800831FC[D_800722C4] += (D_8009C6DC + D_800831FC[D_800722C4])[7] + 7;
    }
    return 0;
}

s32 func_800C285C(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A06CC, 8);
    }
    if (func_800C2970() != 0) {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06D4, 0, 0);
        }
        D_800831FC[D_800722C4] += 9;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A06E0, 0, 0);
        }
        p = &D_800831FC[D_800722C4];
        *p += ((D_8009C6DC + *p)[7] | ((D_8009C6DC + *p)[8] << 8)) + 7;
    }
    return 0;
}

s32 func_800C2970(void) {
    u8 v;
    u8 op;

    op = (D_8009C6DC + D_800831FC[D_800722C4])[6];
    switch (op) {
    case 0:
        v = ((func_800BF908(1, 2) ^ func_800BF908(2, 4)) & 0xFFFF) == 0;
        break;
    case 1:
        v = ((func_800BF908(1, 2) ^ func_800BF908(2, 4)) & 0xFFFF) != 0;
        break;
    case 2:
        v = (u32)(func_800BF908(1, 2) & 0xFFFF) > (u32)(func_800BF908(2, 4) & 0xFFFF);
        break;
    case 3:
        v = (u32)(func_800BF908(1, 2) & 0xFFFF) < (u32)(func_800BF908(2, 4) & 0xFFFF);
        break;
    case 4:
        v = (u32)(func_800BF908(1, 2) & 0xFFFF) >= (u32)(func_800BF908(2, 4) & 0xFFFF);
        break;
    case 5:
        v = (u32)(func_800BF908(1, 2) & 0xFFFF) <= (u32)(func_800BF908(2, 4) & 0xFFFF);
        break;
    case 6:
        v = func_800BF908(1, 2) & func_800BF908(2, 4);
        break;
    case 7:
        v = func_800BF908(1, 2) ^ func_800BF908(2, 4);
        break;
    case 8:
        v = func_800BF908(1, 2) | func_800BF908(2, 4);
        break;
    case 9:
        v = func_800BF908(1, 2) & (1 << func_800BF908(2, 4));
        break;
    case 10:
        v = func_800BF908(1, 2) & (1 << func_800BF908(2, 4));
        v = (v & 0xFF) == 0;
        break;
    default:
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A0674, op, 2);
        }
        break;
    }
    return v;
}

void func_800C2BFC(void) {
    u16 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("key!", 3);
    }
    if (!(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 2) & 2)) {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x68);
    } else {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x78);
    }
    func_800C2E00(var_a0);
}

void func_800C2CA8(void) {
    u16 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("keyon", 3);
    }
    if (!(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 2) & 2)) {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x70);
    } else {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x80);
    }
    func_800C2E00(var_a0);
}

void func_800C2D54(void) {
    u16 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("keyof", 3);
    }
    if (!(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 2) & 2)) {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x74);
    } else {
        var_a0 = M2C_FIELD(D_8009C6E0, u16 *, 0x84);
    }
    func_800C2E00(var_a0);
}

s32 func_800C2E00(u16 arg0) {
    u16 key;
    u16 *pc;

    key = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    key |= (D_8009C6DC + D_800831FC[D_800722C4])[2] << 8;
    if (D_8009D820 & 3) {
        func_800BECA4("key now=", arg0, 4);
        func_800BECA4("key chk=", key, 4);
    }
    if (arg0 & key) {
        if (D_8009D820 & 3) {
            func_800BECA4("key=true", 0, 0);
        }
        D_800831FC[D_800722C4] += 4;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4("key=false", 0, 0);
        }
        pc = &D_800831FC[D_800722C4];
        *pc += (D_8009C6DC + *pc)[3] + 3;
    }
    return 0;
}

void func_800C2F7C(void) {
    u16 i;

    if (D_8009D820 & 3) {
        func_800BEAD4("req", 2);
    }
    i = D_800831FC[D_800722C4];
    func_800C33B4(1, ((volatile u8 *)D_8009C6DC + i)[1], ((volatile u8 *)D_8009C6DC + i)[2] >> 5, ((volatile u8 *)D_8009C6DC + i)[2] & 0x1F);
}

void func_800C2FFC(void) {
    u16 i;

    if (D_8009D820 & 3) {
        func_800BEAD4("reqsw", 2);
    }
    i = D_800831FC[D_800722C4];
    func_800C33B4(2, ((volatile u8 *)D_8009C6DC + i)[1], ((volatile u8 *)D_8009C6DC + i)[2] >> 5, ((volatile u8 *)D_8009C6DC + i)[2] & 0x1F);
}

void func_800C307C(void) {
    u16 i;

    if (D_8009D820 & 3) {
        func_800BEAD4("reqew", 2);
    }
    i = D_800831FC[D_800722C4];
    func_800C33B4(3, ((volatile u8 *)D_8009C6DC + i)[1], ((volatile u8 *)D_8009C6DC + i)[2] >> 5, ((volatile u8 *)D_8009C6DC + i)[2] & 0x1F);
}

void func_800C30FC(void) {
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("preq", 2);
    }
    c = D_8009D391[(D_8009C6DC + D_800831FC[D_800722C4])[1]];
    if (c == 0xFF) {
        c = 0xFF;
    } else {
        c = D_8009AD30[c];
    }
    func_800C33B4(1, c, (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 5,
                  (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0x1F);
}

void func_800C31E4(void) {
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("prqsw", 2);
    }
    c = D_8009D391[(D_8009C6DC + D_800831FC[D_800722C4])[1]];
    if (c == 0xFF) {
        c = 0xFF;
    } else {
        c = D_8009AD30[c];
    }
    func_800C33B4(2, c, (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 5,
                  (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0x1F);
}

void func_800C32CC(void) {
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("prqew", 2);
    }
    c = D_8009D391[(D_8009C6DC + D_800831FC[D_800722C4])[1]];
    if (c == 0xFF) {
        c = 0xFF;
    } else {
        c = D_8009AD30[c];
    }
    func_800C33B4(3, c, (D_8009C6DC + D_800831FC[D_800722C4])[2] >> 5,
                  (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0x1F);
}

s32 func_800C33B4(s16 arg0, u8 arg1, u8 arg2, u8 arg3) {
    s32 idx;
    s16 off;
    u8 *p;

    if (arg1 == 0xFF) {
        if (D_8009D820 & 3) {
            func_800BECA4("rqew=no one", 0, 0);
        }
        D_800831FC[D_800722C4] += 3;
        return 0;
    }

    if (D_8009D820 & 3) {
        func_800DA334(&D_800E4288, "rq=");
        func_800DA368(&D_800E4288, (arg1 * 8) + 0x20 + D_8009C6DC);
        func_800DA368(&D_800E4288, D_800A02B8);
        func_800BECA4(&D_800E4288, arg3, 2);
    }

    switch (arg0) {
    case 1:
    case 2:
        break;
    case 3:
        if (D_80071A88[arg1][arg2] == D_800722C4) {
            switch (D_800833F8[arg1][arg2]) {
            case 1:
                if (D_8009D820 & 3) {
                    func_800BECA4("rqew=wait", 0, 0);
                }
                return 1;
            case 2:
                if (D_8009D820 & 3) {
                    func_800BECA4("rqew=end", 0, 0);
                }
                D_800833F8[arg1][arg2] = 0;
                D_80071A88[arg1][arg2] = 0xFF;
                D_800831FC[D_800722C4] += 3;
                return 0;
            }
        }
        break;
    }

    if (D_8009A1C4[arg1] == arg2) {
        switch (arg0) {
        case 1:
            D_800831FC[D_800722C4] += 3;
            if (D_8009D820 & 3) {
                func_800BECA4("rq=skip", 0, 0);
            }
            return 0;
        case 2:
        case 3:
            if (D_8009D820 & 3) {
                func_800BECA4("rqw=busy", 0, 0);
            }
            return 1;
        }
        return 1;
    }

    if (D_8009A1C4[arg1] < arg2) {
        if (D_80071748[arg1][arg2] != 0) {
            switch (arg0) {
            case 1:
                D_800831FC[D_800722C4] += 3;
                if (D_8009D820 & 3) {
                    func_800BECA4("rq=skip", 0, 0);
                }
                return 0;
            case 2:
            case 3:
                if (D_8009D820 & 3) {
                    func_800BECA4("rqw=busy", 0, 0);
                }
                return 1;
            }
            return 1;
        }
        off = *(u16 *)(D_8009C6DC + 6) * 4;
        D_80071748[arg1][arg2] = D_8009C6DC[arg3 * 2 + (D_8009C6DC[2] * 8 + arg1 * 64) + off + 0x20];
        p = (arg1 * 64 + D_8009C6DC[2] * 8) + D_8009C6DC;
        D_80071748[arg1][arg2] |= (arg3 * 2 + p + off)[0x21] << 8;
        if (D_8009D820 & 3) {
            func_800BECA4("rq=send", 0, 0);
        }
        switch (arg0) {
        case 1:
        case 2:
            D_800831FC[D_800722C4] += 3;
            return 0;
        case 3:
            D_80071A88[arg1][arg2] = D_800722C4;
            D_800833F8[arg1][arg2] = 1;
            return 1;
        }
        return 1;
    }

    if (D_800833F8[arg1][arg2] == 0) {
        D_801142D4[arg1][arg2] = arg3;
        D_80071748[arg1][D_8009A1C4[arg1]] = D_800831FC[arg1];
        off = *(u16 *)(D_8009C6DC + 6) * 4;
        D_800831FC[arg1] = D_8009C6DC[arg3 * 2 + (D_8009C6DC[2] * 8 + arg1 * 64) + off + 0x20];
        p = (arg1 * 64 + D_8009C6DC[2] * 8) + D_8009C6DC;
        D_800831FC[arg1] |= (arg3 * 2 + p + off)[0x21] << 8;
        idx = D_8007EB98[arg1];
        D_8009A1C4[arg1] = arg2;
        if (idx != 0xFF) {
            ((FdEntI *)D_8009C544)[idx].b5D = 0;
        }
        D_800716DC[arg1] = 0;
        if (D_8009D820 & 3) {
            func_800BECA4("rq=send", 0, 0);
        }
        switch (arg0) {
        case 1:
        case 2:
            D_800831FC[D_800722C4] += 3;
            return 0;
        case 3:
            D_80071A88[arg1][arg2] = D_800722C4;
            D_800833F8[arg1][arg2] = 1;
            return 1;
        }
        return 1;
    }
    if (D_8009D820 & 3) {
        func_800BECA4("rqw=busy*", 0, 0);
    }
    return 1;
}

s32 func_800C3A20(void) {
    u8 idx;

    if (D_8009D820 & 3) {
        func_800BEAD4("ret", 0);
    }
    idx = D_8009A1C4[D_800722C4];
    if (idx >= 7) {
        return 1;
    }
    if (D_800833F8[D_800722C4][idx] == 1) {
        D_800833F8[D_800722C4][idx] = 2;
    }
    {
        u16 v;
        do {
            D_8009A1C4[D_800722C4]++;
            v = (D_800831FC[D_800722C4] = D_80071748[D_800722C4][D_8009A1C4[D_800722C4]]);
            if (v != 0) {
                break;
            }
        } while (D_8009A1C4[D_800722C4] < 7);
    }
    D_80071748[D_800722C4][D_8009A1C4[D_800722C4]] = 0;
    if (D_8009D820 & 3) {
        func_800BECA4(&D_800A0810, D_8009A1C4[D_800722C4], 2);
    }
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0810);

s32 func_800C3C34(void) {
    u8 hi;
    u16 lo;
    u8 *base;
    u8 idx;

    if (D_8009D820 & 3) {
        func_800BEAD4("retto", 1);
    }
    hi = (D_8009C6DC + D_800831FC[D_800722C4])[1] >> 5;
    lo = (D_8009C6DC + D_800831FC[D_800722C4])[1] & 0x1F;
    while (((s32)D_8009A1C4[D_800722C4]) < (hi - 1)) {
        if (D_8009A1C4[D_800722C4] >= 7) {
            break;
        }
        if (D_800833F8[D_800722C4][D_8009A1C4[D_800722C4]] == 1) {
            D_800833F8[D_800722C4][D_8009A1C4[D_800722C4]] = 2;
        }
        D_8009A1C4[D_800722C4]++;
        D_80071748[D_800722C4][idx = D_8009A1C4[D_800722C4]] = 0;
    }

    D_801142D4[D_800722C4][hi] = lo;
    {
        s16 off = (*((u16 *)(D_8009C6DC + 6))) * 4;
        D_800831FC[D_800722C4] = *(D_8009C6DC + (((((D_8009C6DC[2] * 8) + (D_800722C4 * 0x40)) + (lo * 2)) + off) + 0x20));
        base = ((D_800722C4 * 0x40) + (D_8009C6DC[2] * 8)) + D_8009C6DC;
        D_800831FC[D_800722C4] |= (*((((lo * 2) + base) + off) + 0x21)) << 8;
    }
    D_8009A1C4[D_800722C4] = hi;
    if (D_8009D820 & 3) {
        func_800BECA4(&D_800A0810, D_8009A1C4[D_800722C4], 2);
    }
    return 0;
}

s32 func_800C3EA0(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("back", 1);
    }
    p = &D_800831FC[D_800722C4];
    *p -= M2C_FIELD(&D_8009C6DC[*p], u8 *, 1);
    return 1;
}

s32 func_800C3F1C(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("lback", 2);
    }
    p = &D_800831FC[D_800722C4];
    *p -= (D_8009C6DC + *p)[1] | ((D_8009C6DC + *p)[2] << 8);
    return 1;
}

s32 func_800C3FA0(void) {
    u16 *p;
    if (D_8009D820 & 3) {
        func_800BEAD4("skip", 1);
    }
    p = &D_800831FC[D_800722C4];
    *p += (D_8009C6DC + *p)[1] + 1;
    return 0;
}

s32 func_800C401C(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("lskip", 2);
    }
    p = &D_800831FC[D_800722C4];
    *p = ((D_8009C6DC + *p)[1] | ((D_8009C6DC + *p)[2] << 8)) + (u16)(*p + 1);
    return 0;
}

s32 func_800C40A4(void) {
    u16 *pc;
    u8 *b;

    if (D_8009D820 & 3) {
        func_800BEAD4("mjump", 8);
    }
    switch (M2C_FIELD(D_8009C6E0, u8 *, 1)) {
    case 0:
        M2C_FIELD(D_8009C6E0, u8 *, 1) = 1;
        pc = &D_800831FC[D_800722C4];
        b = D_8009C6DC;
        M2C_FIELD(D_8009C6E0, s16 *, 0x26) = 0;
        M2C_FIELD(D_8009C6E0, s16 *, 2) = (b + *pc)[1];
        M2C_FIELD(D_8009C6E0, s16 *, 2) |= (D_8009C6DC + *pc)[2] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 4) = (D_8009C6DC + *pc)[3];
        M2C_FIELD(D_8009C6E0, s16 *, 4) |= (D_8009C6DC + *pc)[4] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 6) = (D_8009C6DC + *pc)[5];
        M2C_FIELD(D_8009C6E0, s16 *, 6) |= (D_8009C6DC + *pc)[6] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 0x22) = (D_8009C6DC + *pc)[7];
        M2C_FIELD(D_8009C6E0, s16 *, 0x22) |= (D_8009C6DC + *pc)[8] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 0x24) = (D_8009C6DC + *pc)[9];
        return 1;
    case 1:
        if (M2C_FIELD(D_8009C6E0, s16 *, 0x26) == 2) {
            D_800831FC[D_800722C4] += 0xA;
            M2C_FIELD(D_8009C6E0, u8 *, 1) = 0;
            return 0;
        }
        break;
    }
    if (D_8009D820 & 3) {
        func_800BECA4(D_800A0848, M2C_FIELD(D_8009C6E0, u8 *, 1), 2);
    }
    return 1;
}

s32 func_800C42B0(void) {
    u8 b;
    s16 v;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0854, 8);
    }
    b = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    D_80095DD0 = b;
    v = b | ((D_8009C6DC + D_800831FC[D_800722C4])[2] << 8);
    D_800831FC[D_800722C4] += 3;
    D_80095DD0 = v;
    return 0;
}

s32 func_800C4350(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0854, 8);
    }
    if (D_800965E8 == 2) {
        D_800831FC[D_800722C4]++;
        return 0;
    }
    return 1;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0848);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0854);

s32 func_800C43C4(void) {
    u16 *pc;
    u8 *b;

    if (D_8009D820 & 3) {
        func_800BEAD4("mgame", 8);
    }
    switch (M2C_FIELD(D_8009C6E0, u8 *, 1)) {
    case 0:
        M2C_FIELD(D_8009C6E0, u8 *, 1) = 0xC;
        pc = &D_800831FC[D_800722C4];
        b = D_8009C6DC;
        M2C_FIELD(D_8009C6E0, s16 *, 0x26) = 0;
        M2C_FIELD(D_8009C6E0, s16 *, 2) = (b + *pc)[1];
        M2C_FIELD(D_8009C6E0, s16 *, 2) |= (D_8009C6DC + *pc)[2] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 4) = (D_8009C6DC + *pc)[3];
        M2C_FIELD(D_8009C6E0, s16 *, 4) |= (D_8009C6DC + *pc)[4] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 6) = (D_8009C6DC + *pc)[5];
        M2C_FIELD(D_8009C6E0, s16 *, 6) |= (D_8009C6DC + *pc)[6] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 0x22) = (D_8009C6DC + *pc)[7];
        M2C_FIELD(D_8009C6E0, s16 *, 0x22) |= (D_8009C6DC + *pc)[8] << 8;
        M2C_FIELD(D_8009C6E0, s16 *, 0x24) = (D_8009C6DC + *pc)[9];
        M2C_FIELD(D_8009C6E0, u8 *, 0xF2) = (D_8009C6DC + *pc)[0xA];
        return 1;
    case 12:
        if (M2C_FIELD(D_8009C6E0, s16 *, 0x26) == 2) {
            D_800831FC[D_800722C4] += 0xB;
            M2C_FIELD(D_8009C6E0, u8 *, 1) = 0;
            return 0;
        }
        return 1;
    }
    return 1;
}

s32 func_800C45AC(void) {
    s16 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("batle", 3);
    }
    switch (M2C_FIELD(D_8009C6E0, u8 *, 1)) {
    case 0:
        func_800D4BFC();
        M2C_FIELD(D_8009C6E0, u8 *, 1) = 2;
        v = func_800BF908(2, 2);
        D_8007EBE0 = 1;
        M2C_FIELD(D_8009C6E0, s16 *, 2) = v;
        M2C_FIELD(D_8009C6E0, s16 *, 0x26) = 0;
        return 1;
    case 2:
        if (M2C_FIELD(D_8009C6E0, s16 *, 0x26) == 2) {
            D_800831FC[D_800722C4] += 4;
            M2C_FIELD(D_8009C6E0, u8 *, 1) = 0;
            M2C_FIELD(D_8009C6E0, s16 *, 0x26) = 0;
            return 0;
        }
        break;
    }
    return 1;
}

void func_800C46A4(void) {
    s32 i;
    Block9A000 *p = (Block9A000 *)&D_8009A000;
    p->a = 0;
    for (i = 5; i >= 0; i--) {
        p->list[i] = 0;
    }
}

s32 func_800C46D0(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("akao", 3);
    }
    func_800C46A4();
    D_8009A000 = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    D_8009A004 = func_800BEE10(1, 5) & 0xFF;
    D_8009A008 = (s16)func_800BF908(2, 6);
    D_8009A00C = (s16)func_800BF908(3, 8);
    D_8009A010 = (s16)func_800BF908(4, 10);
    D_8009A014 = (s16)func_800BF908(6, 12);
    func_8002DA7C();
    D_800831FC[D_800722C4] += 14;
    return 0;
}

s32 func_800C4804(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("akao2", 3);
    }
    func_800C46A4();
    D_8009A000 = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    D_8009A004 = (s16)func_800BF908(1, 5);
    D_8009A008 = (s16)func_800BF908(2, 7);
    D_8009A00C = (s16)func_800BF908(3, 9);
    D_8009A010 = (s16)func_800BF908(4, 11);
    D_8009A014 = (s16)func_800BF908(6, 13);
    func_8002DA7C();
    D_800831FC[D_800722C4] += 15;
    return 0;
}

s32 func_800C493C(void) {
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("se", 3);
    }
    func_800C46A4();
    D_8009A000 = 0x20;
    D_8009A004 = func_800BEE10(2, 4) & 0xFF;
    D_8009A008 = (s16) func_800BF908(1, 2);
    func_8002DA7C();
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

void func_800C49EC(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("music", 1);
    }
    func_800C46A4();
    D_8009A000 = 0x10;
    func_800C4BCC();
}

void func_800C4A40(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("musvt", 1);
    }
    func_800C46A4();
    D_8009A000 = 0x14;
    func_800C4BCC();
}

void func_800C4A94(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("musvm", 1);
    }
    func_800C46A4();
    D_8009A000 = 0x15;
    func_800C4BCC();
}

s32 func_800C4AE8(void) {
    u16 *pc;
    s32 ret;

    if (D_8009D820 & 3) {
        func_800BEAD4("cmusc", 5);
    }
    func_800C46A4();
    D_8009A000 = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    D_8009A008 = (s16)func_800BF908(3, 4);
    D_8009A00C = (s16)func_800BF908(4, 6);
    ret = func_800C4BCC();
    pc = &D_800831FC[D_800722C4];
    *pc += 6;
    return ret;
}

s32 func_800C4BCC(void) {
    u16 *pc;
    u8 *p;
    u8 n;

    if (D_800716D4 == 0) {
        n = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        if (D_8009D820 & 3) {
            func_800BECA4("music=", n, 2);
        }
        p = D_8009C6DC + func_800C4C9C(n);
        D_8009A004 = (s32)p;
        M2C_SFIELD(D_8009C6E0, u8 **, 0x48) = p;
        func_8002DA7C(D_8009C6E0);
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 2;
    return 0;
}

s32 func_800C4C9C(s16 arg0) {
    u8 *p;
    s32 r;

    p = &D_8009C6DC[arg0 * 4 + D_8009C6DC[2] * 8];
    r = p[0x20];
    r |= p[0x21] << 8;
    r |= p[0x22] << 0x10;
    r |= p[0x23] << 0x18;
    return r;
}

s32 func_800C4CE8(void) {
    u16 *temp_v1;
    u8 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("bmusc", 1);
    }
    if (D_800716D4 == 0) {
        temp_s0 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
        if (D_8009D820 & 3) {
            func_800BECA4(&D_800A08B0, temp_s0, 2);
        }
        M2C_FIELD(D_8009C6E0, u8 **, 0x44) = &D_8009C6DC[func_800C4C9C((s16) temp_s0)];
    } else {
        M2C_FIELD(D_8009C6E0, u8 **, 0x44) = NULL;
    }
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A08B0);

s32 func_800C4DE8(void) {
    u16 *temp_v1;
    u8 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("fmusc", 1);
    }
    if (D_800716D4 == 0) {
        temp_s0 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
        if (D_8009D820 & 3) {
            func_800BECA4(&D_800A08B0, temp_s0, 2);
        }
        M2C_FIELD(D_8009C6E0, u8 **, 0x48) = &D_8009C6DC[func_800C4C9C((s16) temp_s0)];
    } else {
        M2C_FIELD(D_8009C6E0, u8 **, 0x48) = NULL;
    }
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C4EE8(void) {
    u8 st;
    u8 n;

    if (D_8009D820 & 3) {
        func_800BEAD4("tutor", 1);
    }
    st = D_8009C6E0[1];
    if (st == 0) {
        D_8009C6E0[1] = 9;
        D_8007EBE0 = 1;
        M2C_SFIELD(D_8009C6E0, s16 *, 2) = 1;
        M2C_SFIELD(D_8009C6E0, s16 *, 0x26) = 0;
        n = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        if (D_8009D820 & 3) {
            func_800BECA4("data=", n, 2);
        }
        D_800E48E0 = D_8009C6DC + func_800C4C9C(n);
        return 1;
    } else if (st == 9) {
        if (D_8009D820 & 3) {
            func_800BECA4(D_800A08D0, *(s16 *)(D_8009C6E0 + 0x26), 2);
        }
        if (*(s16 *)(D_8009C6E0 + 0x26) == 2) {
            D_8009C6E0[1] = 0;
            M2C_SFIELD(D_8009C6E0, s16 *, 0x26) = 0;
            D_800831FC[D_800722C4] += 2;
            return 0;
        }
    }
    return 1;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A08D0);

s32 func_800C506C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("mulck", 1);
    }
    D_800716D4 = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    D_800831FC[D_800722C4] += 2;
    return 0;
}

s32 func_800C50EC(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("bgmovie", 1);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x3A) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C5194(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrlo", 1);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x37) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C523C(void) {
    u16 *pc;
    s32 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("dskcg", 1);
    }
    v = M2C_SFIELD(D_8009C6E0, u8 *, 1);
    switch (v) {
        do {
        } while (0);
    case 0:
        M2C_SFIELD(D_8009C6E0, u8 *, 1) = 13;
        v = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        *(s8 *)D_8009D588 = v;
        break;
    case 13:
        if (M2C_SFIELD(D_8009C6E0, s16 *, 0x26) == 2) {
            M2C_SFIELD(D_8009C6E0, u8 *, 1) = 0;
            pc = &D_800831FC[D_800722C4];
            *pc += 2;
            return 0;
        }
        break;
    }
    return 1;
}

s32 func_800C532C(void) {
    u16 *pc;
    u8 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("uc", 1);
    }
    D_80081DC4 = M2C_SFIELD(D_8009C6E0, u8 *, 0x32) = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    if (D_80081DC4 == 0) {
        D_800756E8[M2C_SFIELD(D_8009C6E0, s16 *, 0x2A)] = 0;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 2;
    return 0;
}

s32 func_800C5414(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("btlon", 1);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x3B) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C54BC(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("mpdsp", 1);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x38) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C5564(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("mvcam", 1);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x39) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800C560C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("gmovr", 0);
    }
    D_8009C6E0[1] = 0x1A;
    *(s16 *)(D_8009C6E0 + 0x26) = 0;
    return 1;
}

s32 func_800C5668(void) {
    u16 *pc;
    u8 n;

    if (D_8009D820 & 3) {
        func_800BEAD4("cc", 1);
    }
    n = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    if (D_8007EB98[n] != 0xFF) {
        M2C_SFIELD(D_8009C6E0, s16 *, 0x2A) = D_8007EB98[n];
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 2;
    return 0;
}

s32 func_800C5740(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("char", 1);
    }
    D_8007EB98[D_800722C4] = D_8009C6C4++;
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x66) = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    *(s8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x5C) = 1;
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x57) = D_800722C4;
    pc = &D_800831FC[D_800722C4];
    *pc += 2;
    return 0;
}

s32 func_800C5898(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("dfanm", 2);
    }
    if (D_8007EB98[D_800722C4] != 0xFF) {
        D_8008325C[D_8007EB98[D_800722C4]] = (&D_8009C6DC[D_800831FC[D_800722C4]])[1];
        D_80082248[D_8007EB98[D_800722C4]] = D_8009D828[D_8007EB98[D_800722C4]] / (&D_8009C6DC[D_800831FC[D_800722C4]])[2];
        if (D_800756E8[D_8007EB98[D_800722C4]] == 3) {
            D_800756E8[D_8007EB98[D_800722C4]] = 0;
        }
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 3;
    return 1;
}

s32 func_800C5A2C(void) {
    u16 *temp_v0;

    if (D_8009D820 & 3) {
        func_800BEAD4("ccanm", 3);
    }
    switch ((D_8009C6DC + D_800831FC[D_800722C4])[3]) {
    case 0:
        M2C_FIELD(D_8009C6E0, s16 *, 0x2C) = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        break;
    case 1:
        M2C_FIELD(D_8009C6E0, s16 *, 0x2E) = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        break;
    case 2:
        M2C_FIELD(D_8009C6E0, s16 *, 0x30) = (D_8009C6DC + D_800831FC[D_800722C4])[1];
        break;
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 4;
    return 0;
}

void func_800C5B38(s32 arg0, s32 arg1) {
    u8 a;
    u8 *p;
    u8 *base;

    (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x5E] = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x60) = D_8009D828[D_8007EB98[D_800722C4]] / (D_8009C6DC + D_800831FC[D_800722C4])[2];
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x62) = 0;
    a = D_8007EB98[D_800722C4];
    p = D_8004A62C[1] + ((u8 *)D_8008357C)[a * 8 + 4] * 0x24;
    base = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
    *(s16 *)(D_8009C544 + a * 0x84 + 0x64) = *(u16 *)(base + D_80074F02[a].x0 * 16) - 1;
}

s32 func_800C5CE8(void) {
    s32 i;
    s32 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("anime", 2);
    }
    i = D_800722C4;
    c = D_8007EB98[i];
    if (c == 0xFF) {
        D_800831FC[D_800722C4] += 3;
        return 0;
    }
    switch (D_800756E8[c]) {
    case 0:
    case 1:
    case 3:
        func_800C5B38(i, c);
        if (D_8009A058 == 0xAE) {
            D_800756E8[D_8007EB98[D_800722C4]] = 5;
            D_800831FC[D_800722C4] += 3;
            return 0;
        }
        D_800756E8[D_8007EB98[D_800722C4]] = 2;
        break;
    case 4:
        D_800756E8[c] = 0;
        D_800831FC[D_800722C4] += 3;
        return 0;
    }
    return 1;
}

s32 func_800C5E80(void) {
    s32 i;
    s32 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("anim!", 2);
    }
    i = D_800722C4;
    c = D_8007EB98[i];
    if (c != 0xFF) {
        switch (D_800756E8[c]) {
        case 0:
        case 1:
        case 3:
            func_800C5B38(i, c);
            if (D_8009A058 == 0xAF) {
                D_800756E8[D_8007EB98[D_800722C4]] = 6;
                D_800831FC[D_800722C4] += 3;
                return 0;
            }
            D_800756E8[D_8007EB98[D_800722C4]] = 2;
            break;
        case 4:
            D_800756E8[c] = 3;
            D_800831FC[D_800722C4] += 3;
            return 0;
        }
    } else {
        D_800831FC[D_800722C4] += 3;
        return 0;
    }
    return 1;
}

s32 func_800C5FF4(void)
{
  u8 *p;
  s16 div;
  s16 tmp;
  void *v1;
  s16 n;
  u16 off;
  u8 *frame_ptr;
  if (D_8009D820 & 3)
  {
    func_800BEAD4("canim", 4);
  }
  if (D_8007EB98[D_800722C4] == 0xFF)
  {
    D_800831FC[D_800722C4] += 5;
    return 0;
  }
  else
  {
    switch (D_800756E8[D_8007EB98[D_800722C4]])
    {
      case 0:
      case 1:
      case 3:
        p = D_8009C6DC;
        p += D_800831FC[D_800722C4];
        div = p[4];
        ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].b5E = p[1];
        ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s60 = D_8009D828[D_8007EB98[D_800722C4]] / div;
        ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s62 = ((*(u8 *)(D_800831FC[D_800722C4] + D_8009C6DC + 2)) / div) << 4;
        off = D_800831FC[D_800722C4];
        v1 = (void *) (((*((u8 *) (((D_8007EB98[D_800722C4] * 8) + D_8008357C) + 4))) * 0x24) + D_8004A62C[1]);
        frame_ptr = (*((u8 **) (((u8 *) v1) + 0x1C))) + (*((u16 *) (((u8 *) v1) + 0x1A)));
        n = (*((u16 *) (frame_ptr + (D_80074F02[D_8007EB98[D_800722C4]].x0 * 0x10)))) - 1;
        tmp = (*(u8 *)(off + D_8009C6DC + 3)) / div;
        if (n < tmp)
        {
          ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s64 = n;
        }
        else
        {
          ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s64 = tmp;
        }
        if (D_8009A058 == 0xB0)
        {
          D_800756E8[D_8007EB98[D_800722C4]] = 5;
          D_800831FC[D_800722C4] += 5;
          return 0;
        }
        D_800756E8[D_8007EB98[D_800722C4]] = 2;
        goto ret1;
      case 4:
        D_800756E8[D_8007EB98[D_800722C4]] = 0;
        break;
      default:
        goto ret1;
    }
  }
  D_800831FC[D_800722C4] += 5;
  return 0;
  ret1:
  return 1;
}

s32 func_800C63CC(void)
{
  u8 *p;
  s16 div;
  s32 val;
  u8 *obj;
  u8 *frame_ptr;
  s16 maxf;

  if (D_8009D820 & 3)
  {
    func_800BEAD4("canm!", 4);
  }
  if (D_8007EB98[D_800722C4] == 0xFF)
  {
    D_800831FC[D_800722C4] += 5;
    return 0;
  }
  switch (D_800756E8[D_8007EB98[D_800722C4]])
  {
    case 0:
    case 1:
    case 3:
      p = D_8009C6DC;
      p += D_800831FC[D_800722C4];
      div = p[4];
      ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].b5E = p[1];
      ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s60 = D_8009D828[D_8007EB98[D_800722C4]] / div;
      ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s62 = (D_8009C6DC + D_800831FC[D_800722C4])[2] << 4;
      val = ((s32) (D_8009C6DC + D_800831FC[D_800722C4])[3]) / div;
      obj = (u8 *) (((*((u8 *) (((D_8007EB98[D_800722C4] * 8) + D_8008357C) + 4))) * 0x24) + D_8004A62C[1]);
      frame_ptr = (*(u8 **)(obj + 0x1C)) + (*(u16 *)(obj + 0x1A));
      maxf = (*(u16 *)(frame_ptr + (D_80074F02[D_8007EB98[D_800722C4]].x0 * 0x10))) - 1;
      if (maxf < ((s16) val)) {
          ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s64 = maxf;
      } else {
          ((FdEntI *) D_8009C544)[D_8007EB98[D_800722C4]].s64 = val;
      }
      if (D_8009A058 == 0xB1)
      {
        D_800756E8[D_8007EB98[D_800722C4]] = 6;
        D_800831FC[D_800722C4] += 5;
        return 0;
      }
      D_800756E8[D_8007EB98[D_800722C4]] = 2;
      goto ret1;
    case 4:
      D_800756E8[D_8007EB98[D_800722C4]] = 3;
      break;
    default:
      goto ret1;
  }
  D_800831FC[D_800722C4] += 5;
  return 0;
ret1:
  return 1;
}

s32 func_800C6748(void) {
    u16 *pc;
    u8 i;

    if (D_8009D820 & 3) {
        func_800BEAD4("animw", 0);
    }
    i = D_8007EB98[D_800722C4];
    if (i == 0xFF) {
        D_800831FC[D_800722C4]++;
        return 0;
    }
    switch (D_800756E8[i]) {
    case 2:
    case 5:
    case 6:
        return 1;
    case 4:
        D_800756E8[i] = 0;
        break;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 1;
    return 0;
}

s32 func_800C684C(void) {
    u16 *pc;
    u8 *m;

    if (D_8009D820 & 3) {
        func_800BEAD4("animb", 0);
    }
    if (D_8007EB98[D_800722C4] != 0xFF) {
        m = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
        *(s16 *)(m + 0x64) = (s16)*(u16 *)(m + 0x62) >> 4;
        D_800756E8[D_8007EB98[D_800722C4]] = 3;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 1;
    return 0;
}

s32 func_800C6924(void) {
    u8 *m;
    u8 *n;
    u8 a;
    u8 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("move", 5);
    }
    if (D_8007EB98[D_800722C4] == 0xFF) {
        D_800831FC[D_800722C4] += 6;
        return 0;
    }
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x68) = 0;
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x37) = 0;
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x78) = (s16)func_800BF908(1, 2) << 12;
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x7C) = (s16)func_800BF908(2, 4) << 12;
    m = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    if (*(s16 *)(D_8009C6E0 + 0x10) * 3 < *(u16 *)(m + 0x70)) {
        if (m[0x5E] != 2) {
            m[0x5E] = 2;
            goto set;
        }
    } else if (m[0x5E] != 1) {
        m[0x5E] = 1;
set:
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x60) = 0x10;
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x62) = 0;
        a = D_8007EB98[D_800722C4];
        m = (u8 *)((u8 *)D_8008357C)[a * 8 + 4];
        p = D_8004A62C[1] + (s32)m * 0x24;
        m = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
        *(s16 *)(D_8009C544 + a * 0x84 + 0x64) = *(u16 *)(m + D_80074F02[a].x0 * 16) - 1;
    }
    D_800756E8[D_8007EB98[D_800722C4]] = 1;
    n = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    if (n[0x5D] == 1) {
        switch (*(s16 *)(n + 0x6A)) {
        case 1:
            return 1;
        case 2:
            n[0x5D] = 0;
            *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6A) = 0;
            D_800756E8[D_8007EB98[D_800722C4]] = 0;
            D_800831FC[D_800722C4] += 6;
            return 0;
        }
    }
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x5D) = 1;
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6A) = 0;
    return 1;
}

s32 func_800C6D64(void) {
    u8 *m;

    if (D_8009D820 & 3) {
        func_800BEAD4("fmove", 5);
    }
    if (D_8007EB98[D_800722C4] == 0xFF) {
        D_800831FC[D_800722C4] += 6;
        return 0;
    }
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x68) = 0;
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x37) = 0;
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x78) = (s16)func_800BF908(1, 2) << 12;
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x7C) = (s16)func_800BF908(2, 4) << 12;
    m = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    if (m[0x5D] == 1) {
        switch (*(s16 *)(m + 0x6A)) {
        case 1:
            return 1;
        case 2:
            m[0x5D] = 0;
            *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6A) = 0;
            D_800831FC[D_800722C4] += 6;
            return 0;
        }
    }
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x5D) = 1;
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6A) = 0;
    return 1;
}

s32 func_800C6FD8(void) {
    u8 i;
    FdCmv84 *p;
    s16 k;
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("cmove", 5);
    }
    i = D_8007EB98[D_800722C4];
    if (i == 0xFF) {
        D_800831FC[D_800722C4] += 6;
        return 0;
    }
    ((FdCmv84 *)D_8009C544)[i].s68 = 0;
    ((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]].b37 = 1;
    ((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]].w78 = (s16)func_800BF908(1, 2) << 12;
    ((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]].w7C = (s16)func_800BF908(2, 4) << 12;
    p = &((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]];
    c = *((u8 *)p + 0x5D);
    if (c == 1) {
        k = p->s6A;
        switch (k) {
        case 1:
            return 1;
        case 2:
            p->b37 = 0;
            *((u8 *)&((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]] + 0x5D) = 0;
            ((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
            D_800831FC[D_800722C4] += 6;
            return 0;
        }
    }
    *((u8 *)&((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]] + 0x5D) = 1;
    ((FdCmv84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
    return 1;
}

s32 func_800C728C(void) {
    u16 *temp_v0;
    u8 temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("fcfix", 1);
    }
    temp_a0 = D_8007EB98[D_800722C4];
    if (temp_a0 != 0xFF) {
        M2C_FIELD(((temp_a0 * 0x84) + D_8009C544), u8 *, 0x37) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 2;
    return 0;
}

s32 func_800C7354(void) {
    u8 i;
    FdJmp84 *p;
    s16 k;

    if (D_8009D820 & 3) {
        func_800BEAD4("jump", 8);
    }
    i = D_8007EB98[D_800722C4];
    if (i == 0xFF) {
        D_800831FC[D_800722C4] += 0xB;
        return 0;
    }
    p = (FdJmp84 *)D_8009C544 + i;
    if (p->b5D == 3) {
        k = p->s6A;
        if (k == 1) {
            goto done;
        }
        if (k == 2) {
            p->b5D = 0;
            ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
            D_800831FC[D_800722C4] += 0xB;
            return 0;
        }
    }
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5D = 3;
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].w78 = (s16)func_800BF908(1, 3) << 12;
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].w7C = (s16)func_800BF908(2, 5) << 12;
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].s74 = func_800BF908(3, 7);
    ((FdJmp84 *)D_8009C544)[D_8007EB98[D_800722C4]].s30 = func_800BF908(4, 9);
done:
    return 1;
}

s32 func_800C75F0(void) {
    u8 i;
    FdLad84 *p;
    s16 k;
    s32 c;
    u8 *q;
    u8 *base;

    if (D_8009D820 & 3) {
        func_800BEAD4("lader", 8);
    }
    i = D_8007EB98[D_800722C4];
    if (i == 0xFF) {
        D_800831FC[D_800722C4] += 0xF;
        return 0;
    }
    p = (FdLad84 *)D_8009C544 + i;
    c = p->b5D;
    if (c < 6) {
        if (c >= 4) {
            k = p->s6A;
            switch (k) {
            case 1:
                return 1;
            case 2:
                p->b5D = 0;
                ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
                D_800831FC[D_800722C4] += 0xF;
                return 0;
            }
        }
    }
    switch ((D_8009C6DC + D_800831FC[D_800722C4])[0xB]) {
    case 0:
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5D = 4;
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s68 = 0;
        break;
    case 1:
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5D = 4;
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s68 = 1;
        break;
    case 2:
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5D = 5;
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s68 = 0;
        break;
    case 3:
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5D = 5;
        ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s68 = 1;
        break;
    }
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s6A = 0;
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].w78 = (s16)func_800BF908(1, 3) << 12;
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].w7C = (s16)func_800BF908(2, 5) << 12;
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].w80 = (s16)func_800BF908(3, 7) << 12;
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s74 = func_800BF908(4, 9);
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b5E = (D_8009C6DC + D_800831FC[D_800722C4])[0xC];
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s60 = D_8009D828[D_8007EB98[D_800722C4]] / (D_8009C6DC + D_800831FC[D_800722C4])[0xE];
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s62 = 0;
    q = D_8004A62C[1] + ((u8 *)D_8008357C)[D_8007EB98[D_800722C4] * 8 + 4] * 0x24;
    base = (u8 *)(*(u16 *)(q + 0x1A) + *(s32 *)(q + 0x1C));
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].s64 = *(u16 *)(base + D_80074F02[D_8007EB98[D_800722C4]].x0 * 16) - 1;
    D_800756E8[D_8007EB98[D_800722C4]] = 0;
    ((FdLad84 *)D_8009C544)[D_8007EB98[D_800722C4]].b38 = (D_8009C6DC + D_800831FC[D_800722C4])[0xD];
    return 1;
}

void func_800C7C3C(void) {
    u8 temp_a0;
    u8 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("pmova", 1);
    }
    temp_a0 = D_8009D391[M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1)];
    if (temp_a0 == 0xFF) {
        var_a0 = 0xFF;
    } else {
        var_a0 = D_8009AD30[temp_a0];
    }
    func_800C7D5C(var_a0);
}

void func_800C7CE8(void) {
    u16 i;
    if (D_8009D820 & 3) {
        func_800BEAD4("mova", 1);
    }
    i = D_800831FC[D_800722C4];
    func_800C7D5C((D_8009C6DC + i)[1]);
}

s32 func_800C7D5C(u8 arg0) {
    u8 *m;
    u8 a;
    u8 *p;

    if (D_8007EB98[D_800722C4] == 0xFF || D_8007EB98[arg0] == 0xFF) {
        D_800831FC[D_800722C4] += 2;
        return 0;
    }
    *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x68) = *(u16 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x6C);
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x37) = 0;
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x78) = *(s32 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0xC);
    *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x7C) = *(s32 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x10);
    m = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    if (m[0x5D] == 1) {
        switch (*(s16 *)(m + 0x6A)) {
        case 1:
            if (*(s16 *)(D_8009C6E0 + 0x10) * 3 < *(u16 *)(m + 0x70)) {
                if (m[0x5E] != 2) {
                    m[0x5E] = 2;
                    goto set;
                }
            } else if (m[0x5E] != 1) {
                m[0x5E] = 1;
set:
                *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x60) = 0x10;
                *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x62) = 0;
                a = D_8007EB98[D_800722C4];
                m = (u8 *)((u8 *)D_8008357C)[a * 8 + 4];
                p = D_8004A62C[1] + (s32)m * 0x24;
                m = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
                *(s16 *)(D_8009C544 + a * 0x84 + 0x64) = *(u16 *)(m + D_80074F02[a].x0 * 16) - 1;
            }
            D_800756E8[D_8007EB98[D_800722C4]] = 1;
            return 1;
        case 2:
            m[0x5D] = 0;
            D_800756E8[D_8007EB98[D_800722C4]] = 0;
            D_800831FC[D_800722C4] += 2;
            return 0;
        }
    }
    *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x5D) = 1;
    *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6A) = 0;
    return 1;
}

void func_800C814C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("dira", 1);
    }
    func_800C826C(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1));
}

void func_800C81C0(void) {
    u8 temp_a0;
    u8 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("pdira", 1);
    }
    temp_a0 = D_8009D391[M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1)];
    if (temp_a0 == 0xFF) {
        var_a0 = 0xFF;
    } else {
        var_a0 = D_8009AD30[temp_a0];
    }
    func_800C826C(var_a0);
}

s32 func_800C826C(s16 arg0) {
    FdVec a;
    FdVec b;
    s32 out;

    if (D_8007EB98[D_800722C4] == 0xFF || D_8007EB98[arg0] == 0xFF) {
        D_800831FC[D_800722C4] += 2;
        return 0;
    } else {
        a.x = ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].x >> 12;
        a.y = ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].y >> 12;
        a.z = ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].z >> 12;
        b.x = ((FdEnt84 *)D_8009C544)[D_8007EB98[arg0]].x >> 12;
        b.y = ((FdEnt84 *)D_8009C544)[D_8007EB98[arg0]].y >> 12;
        b.z = ((FdEnt84 *)D_8009C544)[D_8007EB98[arg0]].z >> 12;
        if (a.x == b.x) {
            if (a.y == b.y) {
                a.x = a.x + 1;
            }
        }
        ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].b38 = func_800A8640(&a, &b, &out);
        ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].b3B = 0;
        ((FdEnt84 *)D_8009C544)[D_8007EB98[D_800722C4]].b3A = 0;
        D_800831FC[D_800722C4] += 2;
        return 1;
    }
}

void func_800C8514(void) {
    u16 i;
    if (D_8009D820 & 3) {
        func_800BEAD4("tura", 3);
    }
    i = D_800831FC[D_800722C4];
    func_800C8634((D_8009C6DC + i)[1]);
}

void func_800C8588(void) {
    u8 temp_a0;
    u8 var_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("ptura", 3);
    }
    temp_a0 = D_8009D391[M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1)];
    if (temp_a0 == 0xFF) {
        var_a0 = 0xFF;
    } else {
        var_a0 = D_8009AD30[temp_a0];
    }
    func_800C8634(var_a0);
}

s32 func_800C8634(s16 arg0) {
    FdVec a;
    FdVec b;
    s32 out;
    FdTurn84 *e;
    s16 d;
    s16 v;

    if (D_8007EB98[D_800722C4] == 0xFF || D_8007EB98[arg0] == 0xFF) {
        D_800831FC[D_800722C4] += 4;
        return 0;
    }
    e = &((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]];
    if (e->b3B == 3) {
        e->b3B = 0;
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b3A = 0;
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b39 = 0;
        D_800831FC[D_800722C4] += 4;
        return 0;
    }
    if (e->b3A == 0 || e->b3B != 2 || e->b39 != (D_8009C6DC + D_800831FC[D_800722C4])[2]) {
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3C = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b38;
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b3B = 2;
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b39 = (D_8009C6DC + D_800831FC[D_800722C4])[2];
        a.x = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].x >> 12;
        a.y = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].y >> 12;
        a.z = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].z >> 12;
        b.x = ((FdTurn84 *)D_8009C544)[D_8007EB98[arg0]].x >> 12;
        b.y = ((FdTurn84 *)D_8009C544)[D_8007EB98[arg0]].y >> 12;
        b.z = ((FdTurn84 *)D_8009C544)[D_8007EB98[arg0]].z >> 12;
        if (a.x == b.x) {
            if (a.y == b.y) {
                a.x = a.x + 1;
            }
        }
        ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E = func_800A8640(&a, &b, &out) & 0xFF;
        switch ((D_8009C6DC + D_800831FC[D_800722C4])[3]) {
        case 2:
            d = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E - ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3C;
            v = d;
            if (d < 0) {
                v = ~d + 1;
            }
            if (v >= 0x81) {
                if ((s16)((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E > (s16)((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3C) {
                    ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E - 0x100;
                } else {
                    ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E + 0x100;
                }
            }
            break;
        case 1:
            if (((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b38 < ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E) {
                ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E - 0x100;
            }
            break;
        case 0:
            if (((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E < ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].b38) {
                ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E = ((FdTurn84 *)D_8009C544)[D_8007EB98[D_800722C4]].s3E + 0x100;
            }
            break;
        }
    }
    return 1;
}

s32 func_800C8B98(void) {
    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            switch ((D_8009C6DC + D_800831FC[D_800722C4])[3]) {
            case 0:
                func_800BEAD4("ofstd", 5);
                break;
            case 1:
                func_800BEAD4("ofstl", 5);
                break;
            case 2:
                func_800BEAD4("ofstc", 5);
                break;
            }
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x54) = 0;
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x52) = func_800BF908(4, 0xA);
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x44) = func_800BF908(1, 4);
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x4A) = func_800BF908(2, 6);
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x50) = func_800BF908(3, 8);
        if (((D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x56] = (D_8009C6DC + D_800831FC[D_800722C4])[3]) != 0) {
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x42) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x40);
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x48) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x46);
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x4E) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x4C);
        } else {
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x40) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x44);
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x46) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x4A);
            *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x4C) = *(u16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x50);
        }
    }
    D_800831FC[D_800722C4] += 0xC;
    return 0;
}

s32 func_800C8F64(void) {
    u8 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("ofstw", 0);
    }
    if (D_8007EB98[D_800722C4] == 0xFF) {
        D_800831FC[D_800722C4] += 1;
        return 0;
    }
    p = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    if (M2C_SFIELD(p, u8 *, 0x56) == 0 || M2C_SFIELD(p, u8 *, 0x56) == 3) {
        M2C_SFIELD(p, u8 *, 0x56) = 0;
        M2C_SFIELD(D_8009C544 + D_8007EB98[D_800722C4] * 0x84, s16 *, 0x54) = 0;
        M2C_SFIELD(D_8009C544 + D_8007EB98[D_800722C4] * 0x84, s16 *, 0x52) = 0;
        D_800831FC[D_800722C4] += 1;
        return 0;
    }
    return 1;
}

s32 func_800C9080(void) {
    u8 *p;
    u8 st;

    if (D_8007EB98[D_800722C4] == 0xFF) {
        D_800831FC[D_800722C4] += 1;
        return 0;
    }
    if (D_8009D820 & 3) {
        func_800BEAD4("turnw", 0);
    }
    p = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
    st = p[0x3B];
    if (st == 0) {
        D_800831FC[D_800722C4] += 1;
        return 0;
    }
    if (st == 3) {
        p[0x3B] = 0;
        (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x3A] = 0;
        (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x39] = 0;
        D_800831FC[D_800722C4] += 1;
        return 0;
    }
    return 1;
}

s32 func_800C91D8(void) {
    s32 i;
    u8 *act;
    s32 r;

    i = D_800722C4;
    if (D_8007EB98[i] != 0xFF) {
        if (D_8009D820 & 3) {
            switch ((D_8009C6DC + D_800831FC[i])[5]) {
            case 1:
                func_800BEAD4("turn", 5);
                break;
            case 2:
                func_800BEAD4("turnc", 5);
                break;
            }
        }
        act = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
        if (act[0x3B] == 3) {
            act[0x3B] = 0;
            (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x3A] = 0;
            (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x39] = 0;
            D_800831FC[D_800722C4] += 6;
            return 0;
        }
        r = func_800BF908(2, 2);
        act = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
        if (act[0x3A] == 0 || (s16)r != *(s16 *)(act + 0x3E) || (act[0x3B] != (D_8009C6DC + D_800831FC[D_800722C4])[5]) || (act[0x39] != (D_8009C6DC + D_800831FC[D_800722C4])[4])) {
            *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x3C) = (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x38];
            (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x3B] = (D_8009C6DC + D_800831FC[D_800722C4])[5];
            (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x39] = (D_8009C6DC + D_800831FC[D_800722C4])[4];
            *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x3E) = r;
        }
    } else {
        D_800831FC[D_800722C4] += 6;
        return 0;
    }
    return 1;
}

s32 func_800C955C(void) {
    u8 *n;
    u16 a;
    s16 w;
    u8 *m;
    u8 t;
    char *msg;
    u8 *m0;
    u8 b;
    u8 *m2;
    u16 b2;
    s16 d;
    u8 *m1;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            switch ((D_8009C6DC + D_800831FC[D_800722C4])[5]) {
            case 1:
                msg = (D_8009C6DC + D_800831FC[D_800722C4])[3] != 0 ? "turnl" : "turnr";
                func_800BEAD4(msg, 5);
                break;
            case 2:
                msg = (D_8009C6DC + D_800831FC[D_800722C4])[3] != 0 ? "trnlc" : "trnrc";
                func_800BEAD4(msg, 5);
                break;
            }
        }
        m = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
        b = m[0x3B];
        if (b == 3) {
            m[0x3B] = 0;
            *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x3A) = 0;
            *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x39) = 0;
            D_800831FC[D_800722C4] += 6;
            return 0;
        }
        if (m[0x3A] == 0 || b != (D_8009C6DC + D_800831FC[D_800722C4])[5] || m[0x39] != (D_8009C6DC + D_800831FC[D_800722C4])[4]) {
            n = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
            *(s16 *)(n + 0x3C) = n[0x38];
            *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x3B) = (D_8009C6DC + D_800831FC[D_800722C4])[5];
            *(u8 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x39) = (D_8009C6DC + D_800831FC[D_800722C4])[4];
            *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x3E) = func_800BEE10(2, 2) & 0xFF;
            t = (D_8009C6DC + D_800831FC[D_800722C4])[3];
            switch (t) {
            case 2:
                m2 = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
                a = *(u16 *)(m2 + 0x3E);
                b2 = *(u16 *)(m2 + 0x3C);
                d = a - b2;
                w = d;
                if (d < 0) {
                    w = ~d + 1;
                }
                if (w > 0x80) {
                    if ((s16)a > (s16)b2) {
                        *(u16 *)(m2 + 0x3E) = a - 0x100;
                    } else {
                        *(u16 *)(m2 + 0x3E) = a + 0x100;
                    }
                }
                break;
            case 1:
                m1 = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
                if (m1[0x38] < *(s16 *)(m1 + 0x3E)) {
                    *(s16 *)(m1 + 0x3E) -= 0x100;
                }
                break;
            case 0:
                m0 = D_8009C544 + D_8007EB98[D_800722C4] * 0x84;
                if (*(s16 *)(m0 + 0x3E) < m0[0x38]) {
                    *(s16 *)(m0 + 0x3E) += 0x100;
                }
                break;
            }
        }
    } else {
        D_800831FC[D_800722C4] += 6;
        return 0;
    }
    return 1;
}

s32 func_800C9A20(void) {
    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("dir", 2);
        }
        (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x38] = func_800BEE10(2, 2);
        (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x3B] = 0;
        (D_8009C544 + D_8007EB98[D_800722C4] * 0x84)[0x3A] = 0;
        D_800831FC[D_800722C4] += 3;
        return 1;
    }
    D_800831FC[D_800722C4] += 3;
    return 0;
}

s32 func_800C9B88(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("slidR", 2);
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6C) = (u8)func_800BEE10(2, 2) * M2C_FIELD(D_8009C6E0, s16 *, 0x10) / 512;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 3;
    return 0;
}

s32 func_800C9C84(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("sldR2", 3);
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6C) = (s16)func_800BF908(2, 2) * M2C_FIELD(D_8009C6E0, s16 *, 0x10) / 512;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800C9D80(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("talkR", 2);
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6E) = (u8)func_800BEE10(2, 2) * M2C_FIELD(D_8009C6E0, s16 *, 0x10) / 512;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 3;
    return 0;
}

s32 func_800C9E7C(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("tlkR2", 3);
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x6E) = (s16)func_800BF908(2, 2) * M2C_FIELD(D_8009C6E0, s16 *, 0x10) / 512;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800C9F78(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("msped", 3);
        }
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x70) = (s16)func_800BF908(2, 2) * M2C_FIELD(D_8009C6E0, s16 *, 0x10) / 512;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800CA074(void) {
    u16 *pc;
    s16 v;
    u8 i;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("asped", 3);
        }
        v = func_800BF908(2, 2);
        i = D_8007EB98[D_800722C4];
        *(s16 *)(D_8009C544 + i * 0x84 + 0x60) = v;
        D_8009D828[i] = v;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800CA158(void) {
    u16 *temp_v0;
    u8 temp_s0;

    temp_s0 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 2);
    if (D_8007EB98[temp_s0] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("gtdir", 3);
        }
        func_800BF3AC(2, 3, M2C_FIELD(((D_8007EB98[temp_s0] * 0x84) + D_8009C544), u8 *, 0x38));
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 4;
    return 0;
}

s32 func_800CA254(void) {
    u8 n;
    u8 c;
    u8 m;
    u16 *pc;

    n = (D_8009C6DC + D_800831FC[D_800722C4])[2];
    if (n < 3) {
        c = D_8009D391[n];
        if (c != 0xFF) {
            m = D_8009AD30[c];
            if (m != 0xFF && D_8007EB98[m] != 0xFF) {
                if (D_8009D820 & 3) {
                    func_800BEAD4("pgtdr", 3);
                }
                func_800BF3AC(2, 3, (D_8009C544 + D_8007EB98[m] * 0x84)[0x38]);
            }
        }
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800CA394(void) {
    u16 *temp_v0;
    u8 temp_s0;

    temp_s0 = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 2);
    if (D_8007EB98[temp_s0] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("getai", 3);
        }
        func_800C0248(2, 3, M2C_FIELD(((D_8007EB98[temp_s0] * 0x84) + D_8009C544), s16 *, 0x72));
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 4;
    return 0;
}

s32 func_800CA490(void) {
    u8 n;
    u16 *pc;

    n = (D_8009C6DC + D_800831FC[D_800722C4])[2];
    if (D_8007EB98[n] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("getaxy", 4);
        }
        func_800C0248(1, 3, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0xC) * 16 >> 16);
        func_800C0248(2, 4, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x10) * 16 >> 16);
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CA5D4(void) {
    u8 n;
    u16 *pc;

    n = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    if (D_8009D820 & 3) {
        func_800BEAD4("axyzi", 7);
    }
    if (D_8007EB98[n] != 0xFF) {
        func_800C0248(1, 4, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0xC) * 16 >> 16);
        func_800C0248(2, 5, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x10) * 16 >> 16);
        func_800C0248(3, 6, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x14) * 16 >> 16);
        func_800C0248(4, 7, *(s16 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x72));
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 8;
    return 0;
}

s32 func_800CA77C(void) {
    u8 n;
    u8 t;
    u16 *pc;

    n = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    if (D_8009D820 & 3) {
        func_800BEAD4("pxyzi", 7);
    }
    if (n < 3) {
        t = D_8009D391[n];
        if (t < 9) {
            n = D_8009AD30[t];
            if (D_8007EB98[n] != 0xFF) {
                func_800C0248(1, 4, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0xC) * 16 >> 16);
                func_800C0248(2, 5, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x10) * 16 >> 16);
                func_800C0248(3, 6, *(s32 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x14) * 16 >> 16);
                func_800C0248(4, 7, *(s16 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x72));
            }
        }
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 8;
    return 0;
}

s32 func_800CA95C(void) {
    u16 *temp_v0;
    u8 temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("visi", 1);
    }
    temp_a0 = D_8007EB98[D_800722C4];
    if (temp_a0 != 0xFF) {
        M2C_FIELD(((temp_a0 * 0x84) + D_8009C544), u8 *, 0x5C) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 2;
    return 0;
}

s32 func_800CAA24(void) {
    u16 *temp_v0;
    u8 temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("tlkon", 1);
    }
    temp_a0 = D_8007EB98[D_800722C4];
    if (temp_a0 != 0xFF) {
        M2C_FIELD(((temp_a0 * 0x84) + D_8009C544), u8 *, 0x5B) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 2;
    return 0;
}

s32 func_800CAAEC(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("xyzi", 8);
        }
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0xC) = (s16)func_800BF908(1, 3) << 12;
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x10) = (s16)func_800BF908(2, 5) << 12;
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x14) = (s16)func_800BF908(3, 7) << 12;
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x72) = func_800BF908(4, 9);
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 11;
    return 1;
}

s32 func_800CAC98(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("xyz", 8);
        }
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0xC) = (s16)func_800BF908(1, 3) << 12;
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x10) = (s16)func_800BF908(2, 5) << 12;
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x14) = (s16)func_800BF908(3, 7) << 12;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 9;
    return 1;
}

s32 func_800CADFC(void) {
    u16 *pc;

    if (D_8007EB98[D_800722C4] != 0xFF) {
        if (D_8009D820 & 3) {
            func_800BEAD4("xyi", 8);
        }
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0xC) = (s16)func_800BF908(1, 3) << 12;
        *(s32 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x10) = (s16)func_800BF908(2, 5) << 12;
        *(s16 *)(D_8009C544 + D_8007EB98[D_800722C4] * 0x84 + 0x72) = func_800BF908(3, 7);
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 9;
    return 1;
}

s32 func_800CAF60(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("mes", 2);
    }
    if (func_800D4EB4((D_8009C6DC + D_800831FC[D_800722C4])[1], (D_8009C6DC + D_800831FC[D_800722C4])[2]) != 0) {
        pc = &D_800831FC[D_800722C4];
        *pc += 3;
        return 0;
    }
    return 1;
}

s32 func_800CB01C(void) {
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("mpnam", 1);
    }
    func_800D7A58(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 2;
    return 0;
}

s32 func_800CB0B8(void) {
    s16 sp18;

    if (D_8009D820 & 3) {
        func_800BEAD4("ask", 6);
    }
    sp18 = func_800BEE10(2, 6) & 0xFF;
    if (func_800D5228((D_8009C6DC + D_800831FC[D_800722C4])[2], (D_8009C6DC + D_800831FC[D_800722C4])[3],
                      (D_8009C6DC + D_800831FC[D_800722C4])[4], (D_8009C6DC + D_800831FC[D_800722C4])[5], &sp18) != 0) {
        func_800BF3AC(2, 6, sp18);
        D_8009C6E0[0x32] = D_80081DC4;
        D_800831FC[D_800722C4] += 7;
        return 0;
    } else {
        func_800BF3AC(2, 6, sp18);
        D_8009C6E0[0x32] = 1;
        return 1;
    }
}

s32 func_800CB1CC(void) {
    u16 *pc;
    s16 n;

    if (D_8009D820 & 3) {
        func_800BEAD4("wcls!", 0);
    }
    pc = &D_800831FC[D_800722C4];
    n = (D_8009C6DC + *pc)[1];
    if (D_8008326C[n] == 0xFF) {
        *pc += 2;
        return 0;
    }
    ((s32 (*)(s32))func_800D4B28)(n);
    func_800D4EB4(n, 0);
    return 1;
}

s32 func_800CB28C(void) {
    s16 n;

    if (D_8009D820 & 3) {
        func_800BEAD4("wsizw", 8);
    }
    n = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    if (D_8008326C[n] == 0xFF) {
        return func_800CB354(n, D_800722C4);
    }
    if (D_8008326C[n] == D_800722C4) {
        ((s32 (*)(s32))func_800D4B28)(n);
        func_800D4EB4(n, 0);
    }
    return 1;
}

s32 func_800CB354() {
    u8 *p;
    u16 *pc;
    s16 a, b, c, d;

    if (D_8009D820 & 3) {
        func_800BEAD4("wsize", 8);
    }
    p = D_8009C6DC;
    p += D_800831FC[D_800722C4];
    a = p[2] | (p[3] << 8);
    b = p[4] | (p[5] << 8);
    c = p[6] | (p[7] << 8);
    d = p[8] | (p[9] << 8);
    func_800D4C68(p[1], a, b, c, d);
    pc = &D_800831FC[D_800722C4];
    *pc += 10;
    return 0;
}

s32 func_800CB450(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("wrow", 2);
    }
    func_800D4E88((s16) (D_8009C6DC + D_800831FC[D_800722C4])[1], ((D_8009C6DC + D_800831FC[D_800722C4])[2] * 0x10) | 9);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 3;
    return 0;
}

s32 func_800CB4F8(void) {
    u8 *p;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("wmove", 8);
    }
    p = D_8009C6DC;
    p += D_800831FC[D_800722C4];
    func_800D4E24(p[1], (s16)(p[2] | (p[3] << 8)), (s16)(p[4] | (p[5] << 8)));
    pc = &D_800831FC[D_800722C4];
    *pc += 6;
    return 0;
}

s32 func_800CB5C0(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("wrest", 1);
    }
    func_800D493C((s16) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1));
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800CB660(void) {
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("wclse", 1);
    }
    if (func_800D4B28(M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1)) != 0) {
        temp_a0 = &D_800831FC[D_800722C4];
        *temp_a0 += 2;
        return 0;
    }
    return 1;
}

s32 func_800CB718(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("wmode", 3);
    }
    ((void (*)(s16, u8, s16))func_800D4BC0)((D_8009C6DC + D_800831FC[D_800722C4])[1], (D_8009C6DC + D_800831FC[D_800722C4])[2], (D_8009C6DC + D_800831FC[D_800722C4])[3]);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 4;
    return 0;
}

s32 func_800CB7C0(void) {
    u16 *p;
    s32 a;

    if (D_8009D820 & 3) {
        func_800BEAD4("and", 3);
    }
    a = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, a & func_800BEE10(2, 3));
    p = &D_800831FC[D_800722C4];
    *p += 4;
    return 0;
}

s32 func_800CB858(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("and2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 & func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CB8F4(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("or", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 | func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CB98C(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("or2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 | func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CBA28(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("xor", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 ^ func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CBAC0(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("xor2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 ^ func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CBB5C(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("plus", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 + func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CBBF4(void) {
    s32 t;
    u8 v;
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("plus!", 3);
    }
    t = (u8)func_800BEE10(1, 2) + (u8)func_800BEE10(2, 3);
    v = t;
    if (t >= 0x100) {
        v = 0xFF;
    }
    func_800BF3AC(1, 2, v);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 4;
    return 0;
}

s32 func_800CBCA4(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("plus2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 + func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CBD40(void) {
    s16 a;
    s32 v;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("pls2!", 3);
    }
    a = func_800BF908(1, 2);
    v = a + (s16)func_800BF908(2, 3);
    if (v > 0x7FFF) {
        v = 0x7FFF;
    }
    func_800C0248(1, 2, v);
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CBDFC(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("minus", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 - func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CBE94(void) {
    s32 t;
    u8 v;
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("mins!", 3);
    }
    t = (u8)func_800BEE10(1, 2) - (u8)func_800BEE10(2, 3);
    v = t;
    if (t < 0) {
        v = 0;
    }
    func_800BF3AC(1, 2, v);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 4;
    return 0;
}

s32 func_800CBF40(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("mins2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 - func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CBFDC(void) {
    s16 a;
    s32 v;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("mns2!", 3);
    }
    a = func_800BF908(1, 2);
    v = a - (s16)func_800BF908(2, 3);
    if (v <= 0x7FFF) {
        v = 0x8000;
    }
    func_800C0248(1, 2, v);
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CC098(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("mul", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (temp_s0 * func_800BEE10(2, 3)) & 0xFF);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CC134(void) {
    u16 *temp_a0;
    u32 temp_s0;

    if (D_8009D820 & 3) {
        func_800BEAD4("mul2", 3);
    }
    temp_s0 = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16) (temp_s0 * func_800BF908(2, 3)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800CC1D4(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("div", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (u8) ((u32) (temp_s0 & 0xFF) / (u32) (func_800BEE10(2, 3) & 0xFF)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CC284(void) {
    s32 a;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("div2", 3);
    }
    a = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16)a / (s16)func_800BF908(2, 3));
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CC358(void) {
    s32 temp_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("remai", 3);
    }
    temp_s0 = func_800BEE10(1, 2);
    func_800BF3AC(1, 2, (u8) ((u32) (temp_s0 & 0xFF) % (u32) (func_800BEE10(2, 3) & 0xFF)));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CC404(void) {
    s32 a;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("rema2", 3);
    }
    a = func_800BF908(1, 2);
    func_800C0248(1, 2, (s16)a % (s16)func_800BF908(2, 3));
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CC4D8(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("inc", 2);
    }
    func_800BF3AC(2, 2, func_800BEE10(2, 2) + 1);
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CC558(void) {
    u16 *p;
    s32 t;
    u8 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("inc!", 2);
    }
    t = (func_800BEE10(2, 2) & 0xFF) + 1;
    v = t;
    if (t >= 0x100) {
        v = 0xFF;
    }
    func_800BF3AC(2, 2, v);
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CC5EC(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("inc2", 3);
    }
    func_800C0248(2, 2, func_800BF908(2, 2) + 1);
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CC670(void) {
    s32 var_a2;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("inc2!", 3);
    }
    var_a2 = (s16) func_800BF908(2, 2) + 1;
    if (var_a2 > 0x7FFF) {
        var_a2 = 0x7FFF;
    }
    func_800C0248(2, 2, var_a2);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 3;
    return 0;
}

s32 func_800CC70C(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("dec", 2);
    }
    func_800BF3AC(2, 2, func_800BEE10(2, 2) - 1);
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CC78C(void) {
    u16 n;
    u16 var_a2;
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("dec!", 2);
    }
    n = func_800BEE10(2, 2) & 0xFF;
    n--;
    var_a2 = n;
    if ((s16) n < 0) {
        var_a2 = 0;
    }
    func_800BF3AC(2, 2, var_a2 & 0xFF);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 3;
    return 0;
}

s32 func_800CC824(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("dec2", 3);
    }
    func_800C0248(2, 2, (s32)func_800BF908(2, 2) - 1);
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CC8A8(void) {
    s32 var_a2;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("dec2!", 3);
    }
    var_a2 = (s16) func_800BF908(2, 2) - 1;
    if (var_a2 <= 0x7FFF) {
        var_a2 = 0x8000;
    }
    func_800C0248(2, 2, var_a2);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 3;
    return 0;
}

s32 func_800CC944(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("randm", 2);
    }
    D_80095DC8 += (u8) D_8004A630;
    func_800BF3AC(2, 2, D_800E0638[D_80095DC8]);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 3;
    return 0;
}

s32 func_800CC9EC(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("rdmsd", 2);
    }
    D_8004A630 = func_800BEE10(2, 2) * 0x10 + 1;
    D_800831FC[D_800722C4] += 3;
    return 0;
}

s32 func_800CCA68(void) {
    s32 a;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("bgon", 3);
    }
    a = func_800BEE10(1, 2);
    M2C_FIELD(&D_8009C6E0[a & 0xFF], u8 *, 0xF2) |= 1 << func_800BEE10(2, 3);
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CCB10(void) {
    s32 a;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("bgoff", 3);
    }
    a = func_800BEE10(1, 2);
    M2C_FIELD(&D_8009C6E0[a & 0xFF], u8 *, 0xF2) &= ~(1 << func_800BEE10(2, 3));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 4;
    return 0;
}

s32 func_800CCBBC(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("bgclr", 3);
    }
    M2C_FIELD(&D_8009C6E0[func_800BEE10(2, 2) & 0xFF], s8 *, 0xF2) = 0;
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CCC3C(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0BE0, 3);
    }
    (D_8009C6E0 + (func_800BEE10(2, 2) & 0xFF))[0xF2] *= 2;
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

s32 func_800CCCC8(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0BE0, 3);
    }
    (D_8009C6E0 + (func_800BEE10(2, 2) & 0xFF))[0xF2] >>= 1;
    p = &D_800831FC[D_800722C4];
    *p += 3;
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0BE0);

s32 func_800CCD54(void) {
    u16 *pc;
    u8 v;

    if (D_8009D820 & 3) {
        func_800BEAD4("pmvie", 1);
    }
    if (D_800716CC != 0) {
        D_800831FC[D_800722C4] += 2;
        return 0;
    } else {
        switch (D_8009C6E0[1]) {
        case 3:
            switch (M2C_FIELD(D_8009C6E0, s16 *, 0x26)) {
            case 1:
                break;
            case 2:
                D_8009C6E0[1] = 0;
                M2C_SFIELD(D_8009C6E0, s16 *, 0x26) = 0;
                D_800831FC[D_800722C4] += 2;
                return 0;
            }
            break;
        case 0:
            D_8009C6E0[1] = 3;
            v = (D_8009C6DC + D_800831FC[D_800722C4])[1];
            M2C_SFIELD(D_8009C6E0, s16 *, 0x26) = 0;
            M2C_SFIELD(D_8009C6E0, s16 *, 2) = v;
            break;
        }
        return 1;
    }
}

s32 func_800CCE94(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("movie", 0);
    }
    D_80071C1C = 1;
    if (D_800716CC != 0) {
        D_801144D4 = 0;
        D_800831FC[D_800722C4] += 1;
        return 0;
    } else {
        switch (D_8009C6E0[1]) {
        case 4:
            switch (M2C_FIELD(D_8009C6E0, s16 *, 0x26)) {
            case 1:
                break;
            case 2:
                D_8009C6E0[1] = 0;
                M2C_SFIELD(D_8009C6E0, s16 *, 0x26) = 0;
                D_800831FC[D_800722C4] += 1;
                return 0;
            }
            break;
        case 0x14:
            D_800831FC[D_800722C4] += 1;
            return 0;
        case 0:
            D_8009C6E0[1] = 4;
            M2C_FIELD(D_8009C6E0, s16 *, 0x26) = 0;
            break;
        }
        return 1;
    }
}

s32 func_800CCFE8(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("mvief", 2);
    }
    if (D_800716CC != 0) {
        func_800C0248(2, 2, D_801144D4);
        D_800831FC[D_800722C4] += 3;
        D_801144D4++;
        return 0;
    } else {
        func_800C0248(2, 2, M2C_SFIELD(D_8009C6E0, s16 *, 0x88));
        pc = &D_800831FC[D_800722C4];
        *pc += 3;
        return 0;
    }
}

s32 func_800CD0C4(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("mpjpo", 0);
    }
    M2C_FIELD(D_8009C6E0, u8 *, 0x36) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 2;
    return 0;
}

s32 func_800CD16C(void) {
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("scr2d", 5);
    }
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1D) = 4;
    M2C_SFIELD(D_8009C6E0, s16 *, 0xA) = func_800BF908(1, 2);
    M2C_SFIELD(D_8009C6E0, s16 *, 0xC) = func_800BF908(2, 4);
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 6;
    return 0;
}

s32 func_800CD214(void) {
    u16 *pc;
    s32 pad;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrlc", 0);
    }
    M2C_SFIELD(D_8009C6E0, u8 *, 0x1D) = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    M2C_SFIELD(D_8009C6E0, u8 *, 0x1E) = M2C_SFIELD(D_8009C6E0, u8 *, 0x2A);
    M2C_SFIELD(D_8009C6E0, s16 *, 0x20) = func_800BF908(2, 2);
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CD2E8(void) {
    u16 *temp_a0_2;
    u8 temp_a1;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrla", 0);
    }
    temp_a1 = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    if (D_8007EB98[temp_a1] != 0xFF) {
        M2C_FIELD(D_8009C6E0, u8 *, 0x1D) = (D_8009C6DC + D_800831FC[D_800722C4])[5];
        M2C_FIELD(D_8009C6E0, u8 *, 0x1E) = D_8007EB98[temp_a1];
        M2C_FIELD(D_8009C6E0, s16 *, 0x20) = func_800BF908(2, 2);
        M2C_FIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    }
    temp_a0_2 = &D_800831FC[D_800722C4];
    *temp_a0_2 += 6;
    return 0;
}

s32 func_800CD3F0(void) {
    s32 c;
    s16 m;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrlp", 0);
    }
    c = D_8009D391[(D_8009C6DC + D_800831FC[D_800722C4])[4]];
    if (c == 0xFF) {
        m = 0xFF;
    } else {
        m = D_8009AD30[c];
    }
    if (D_8007EB98[m] != 0xFF) {
        D_8009C6E0[0x1D] = (D_8009C6DC + D_800831FC[D_800722C4])[5];
        D_8009C6E0[0x1E] = D_8007EB98[m];
        *(s16 *)(D_8009C6E0 + 0x20) = func_800BF908(2, 2);
        D_8009C6E0[0x1F] = 0;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 6;
    return 0;
}

s32 func_800CD554(void) {
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrcc", 0);
    }
    M2C_FIELD(D_8009C6E0, s8 *, 0x1D) = 0;
    M2C_FIELD(D_8009C6E0, u8 *, 0x1E) = (u8) M2C_FIELD(D_8009C6E0, u8 *, 0x2A);
    M2C_FIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 1;
    return 0;
}

s32 func_800CD5F0(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("scr2dc", 8);
    }
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1D) = 6;
    M2C_SFIELD(D_8009C6E0, s16 *, 0xA) = func_800BF908(1, 3);
    M2C_SFIELD(D_8009C6E0, s16 *, 0xC) = func_800BF908(2, 5);
    M2C_SFIELD(D_8009C6E0, s16 *, 0x20) = func_800BF908(4, 7);
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    pc = &D_800831FC[D_800722C4];
    *pc += 9;
    return 0;
}

s32 func_800CD6B0(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("scr2dl", 8);
    }
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1D) = 5;
    M2C_SFIELD(D_8009C6E0, s16 *, 0xA) = func_800BF908(1, 3);
    M2C_SFIELD(D_8009C6E0, s16 *, 0xC) = func_800BF908(2, 5);
    M2C_SFIELD(D_8009C6E0, s16 *, 0x20) = func_800BF908(4, 7);
    M2C_SFIELD(D_8009C6E0, s8 *, 0x1F) = 0;
    pc = &D_800831FC[D_800722C4];
    *pc += 9;
    return 0;
}

s32 func_800CD770(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("scrlw", 0);
    }
    if (D_8009C6E0[0x1F] == 2) {
        switch (D_8009C6E0[0x1D]) {
        case 1:
        case 2:
        case 3:
            D_8009C6E0[0x1D] = 1;
            break;
        case 5:
        case 6:
            D_8009C6E0[0x1D] = 4;
            break;
        }
        D_8009C6E0[0x1F] = 0;
        pc = &D_800831FC[D_800722C4];
        *pc += 1;
        return 0;
    }
    return 1;
}

s32 func_800CD834(void) {
    RECT16 r;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("stpal", 4);
    }
    func_800CDC14(&r);
    r.y = (u8)func_800BEE10(1, 2) + 0x1E0;
    r.x = 0;
    r.w = (D_8009C6DC + D_800831FC[D_800722C4])[4] + 1;
    r.h = 1;
    func_80044064(&r, (s32)(D_80095DE0 + ((u8)func_800BEE10(2, 3) << 5)));
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CD91C(void) {
    RECT16 r;
    u16 *pc;
    u8 x;

    if (D_8009D820 & 3) {
        func_800BEAD4("stpls", 4);
    }
    func_800CDC14(&r);
    pc = &D_800831FC[D_800722C4];
    r.y = (D_8009C6DC + *pc)[1] + 0x1E0;
    r.x = x = (D_8009C6DC + *pc)[3];
    r.w = (D_8009C6DC + *pc)[4] + 1;
    r.h = 1;
    ((s32 (*)(RECT16 *, u16 *))func_80044064)(&r, &((u16 (*)[16])D_80095DE0)[(D_8009C6DC + *pc)[2]][x]);
    D_800831FC[D_800722C4] += 5;
    return 0;
}

s32 func_800CDA24(void) {
    RECT16 r;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("ldpal", 4);
    }
    func_800CDC14(&r);
    r.y = (u8)func_800BEE10(2, 3) + 0x1E0;
    r.x = 0;
    r.w = (D_8009C6DC + D_800831FC[D_800722C4])[4] + 1;
    r.h = 1;
    func_80044000(&r, D_80095DE0 + ((u8)func_800BEE10(1, 2) << 5));
    pc = &D_800831FC[D_800722C4];
    *pc += 5;
    return 0;
}

s32 func_800CDB0C(void) {
    RECT16 r;
    u16 *pc;
    u8 x;

    if (D_8009D820 & 3) {
        func_800BEAD4("ldpls", 4);
    }
    func_800CDC14(&r);
    pc = &D_800831FC[D_800722C4];
    r.y = (D_8009C6DC + *pc)[2] + 0x1E0;
    r.x = x = (D_8009C6DC + *pc)[3];
    r.w = (D_8009C6DC + *pc)[4] + 1;
    r.h = 1;
    func_80044000(&r, &((u16 (*)[16])D_80095DE0)[(D_8009C6DC + *pc)[1]][x]);
    D_800831FC[D_800722C4] += 5;
    return 0;
}

void func_800CDC14(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
}

static inline u16 *ptr_add(u8 *base, s32 off) {
    return (u16 *)(base + off);
}

s32 func_800CDC28(void) {
    s16 n;
    s32 src;
    s32 dst;
    s16 i;
    u16 *s;
    u16 *d;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A0C68, 4);
    }
    n = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    n = n + 1;
    src = func_800BEE10(1, 2);
    dst = func_800BEE10(2, 3);
    for (i = 0; i < n; i++) {
        d = ptr_add(D_80095DE0, (u8)dst * 32);
        s = (u16 *)(D_80095DE0 + (u8)src * 32);
        d[i] = s[i];
    }
    D_800831FC[D_800722C4] += 5;
    return 0;
}

s32 func_800CDD40(void) {
    s32 n;
    s16 i;
    u8 dst;
    u8 src;
    s16 j;
    s16 end;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A0C68, 7);
    }
    n = (func_800BEE10(4, 7) & 0xFF) + 1;
    src = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    dst = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    i = (u8)func_800BEE10(1, 5);
    j = func_800BEE10(2, 6) & 0xFF;
    end = i + n;
    for (; i < end; i++, j++) {
        ((FdRow *)D_80095DE0)[dst].c[j] = ((FdRow *)D_80095DE0)[src].c[i];
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 8;
    return 0;
}

s32 func_800CDE8C(void) {
    u8 dst;
    u8 src;
    u16 *pc;
    s16 end;
    s16 j;
    s16 a;
    s16 b;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A0C70, 6);
    }
    end = (D_8009C6DC + D_800831FC[D_800722C4])[6] + 1;
    src = func_800BEE10(1, 3);
    dst = func_800BEE10(2, 4);
    j = (u8)func_800BEE10(4, 5);
    for (a = 0, b = j; b <= end; a++, b++) {
        ((FdRow *)D_80095DE0)[dst].c[b] = ((FdRow *)D_80095DE0)[src].c[a];
    }
    for (a = end - j, b = 0; a <= end; a++, b++) {
        ((FdRow *)D_80095DE0)[dst].c[b] = ((FdRow *)D_80095DE0)[src].c[a];
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 7;
    return 0;
}

s32 func_800CE054(void) {
    u8 dst;
    u8 src;
    u16 *pc;
    s16 n;
    s16 i;
    s16 end;
    s16 j;
    s16 a;
    s16 b;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A0C70, 7);
    }
    n = (func_800BEE10(4, 7) & 0xFF) + 1;
    src = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    dst = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    i = (u8)func_800BEE10(1, 5);
    j = (u8)func_800BEE10(2, 6);
    end = n + i;
    for (a = i, b = j; b <= end; a++, b++) {
        ((FdRow *)D_80095DE0)[dst].c[b] = ((FdRow *)D_80095DE0)[src].c[a];
    }
    for (a = end - j, b = i; a <= end; a++, b++) {
        ((FdRow *)D_80095DE0)[dst].c[b] = ((FdRow *)D_80095DE0)[src].c[a];
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 8;
    return 0;
}

s32 func_800CE214(void) {
    s16 n;
    s16 i;
    s32 src;
    s32 dst;
    s32 r;
    s32 g;
    s32 b;
    s16 cr;
    s16 cg;
    s16 cb;
    u16 c;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0C78, 8);
    }
    n = (D_8009C6DC + D_800831FC[D_800722C4])[9] + 1;
    src = func_800BEE10(1, 4);
    dst = func_800BEE10(2, 5);
    r = (u8)func_800BEE10(3, 6);
    g = (u8)func_800BEE10(4, 7);
    b = (u8)func_800BEE10(5, 8);
    if (r & 0x80) {
        r ^= 0xFF00;
    }
    if (g & 0x80) {
        g ^= 0xFF00;
    }
    if (b & 0x80) {
        b ^= 0xFF00;
    }
    for (i = 0; i < n; i++) {
        c = ((FdRow *)D_80095DE0)[(u8)src].c[i];
        cb = b + (c & 0x1F);
        if (cb >= 0x20) {
            cb = 0x1F;
        }
        if (cb < 0) {
            cb = 0;
        }
        cg = g + ((c >> 5) & 0x1F);
        if (cg >= 0x20) {
            cg = 0x1F;
        }
        if (cg < 0) {
            cg = 0;
        }
        cr = r + ((c >> 10) & 0x1F);
        if (cr >= 0x20) {
            cr = 0x1F;
        }
        if (cr < 0) {
            cr = 0;
        }
        ((FdRow *)D_80095DE0)[(u8)dst].c[i] = cb | ((cr << 10) | (cg << 5)) | (c & 0x8000);
        if (((FdRow *)D_80095DE0)[(u8)dst].c[i] == 0) {
            if (c != 0) {
                ((FdRow *)D_80095DE0)[(u8)dst].c[i] = 0x8000;
            }
        }
    }
    D_800831FC[D_800722C4] += 0xA;
    return 0;
}

s32 func_800CE480(void) {
    u8 dst;
    u8 src;
    s32 n;
    s16 j;
    u16 i;
    s32 r;
    s32 g;
    s32 b;
    s16 cr;
    s16 cg;
    s16 cb;
    u16 c;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0C78, 8);
    }
    n = (func_800BEE10(6, 0xA) & 0xFF) + 1;
    src = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    dst = (D_8009C6DC + D_800831FC[D_800722C4])[5];
    i = (u8)func_800BEE10(1, 6);
    r = (u8)func_800BEE10(2, 7);
    g = (u8)func_800BEE10(3, 8);
    b = (u8)func_800BEE10(4, 9);
    if (r & 0x80) {
        r ^= 0xFF00;
    }
    if (g & 0x80) {
        g ^= 0xFF00;
    }
    if (b & 0x80) {
        b ^= 0xFF00;
    }
    for (j = i; j < i + n; j++) {
        c = ((FdRow *)D_80095DE0)[src].c[j];
        cb = b + (c & 0x1F);
        if (cb >= 0x20) {
            cb = 0x1F;
        }
        if (cb < 0) {
            cb = 0;
        }
        cg = g + ((c >> 5) & 0x1F);
        if (cg >= 0x20) {
            cg = 0x1F;
        }
        if (cg < 0) {
            cg = 0;
        }
        cr = r + ((c >> 10) & 0x1F);
        if (cr >= 0x20) {
            cr = 0x1F;
        }
        if (cr < 0) {
            cr = 0;
        }
        ((FdRow *)D_80095DE0)[dst].c[j] = cb | ((cr << 10) | (cg << 5)) | (c & 0x8000);
        if (((FdRow *)D_80095DE0)[dst].c[j] == 0) {
            if (c != 0) {
                ((FdRow *)D_80095DE0)[dst].c[j] = 0x8000;
            }
        }
    }
    D_800831FC[D_800722C4] += 0xB;
    return 0;
}

s32 func_800CE6F4(void) {
    s16 i;
    s16 n;
    s32 sr;
    s32 dr;
    s32 gb;
    u16 gg;
    u16 gr;
    u16 c;
    s16 raw;
    u32 r;
    u32 g;
    u32 b;
    u16 *src;
    u8 *dst;

    if (D_8009D820 & 3) {
        func_800BEAD4(D_800A0C80, 8);
    }
    n = (D_8009C6DC + D_800831FC[D_800722C4])[9];
    n++;
    sr = func_800BEE10(1, 4);
    dr = func_800BEE10(2, 5);
    gb = func_800BEE10(3, 6) & 0xFF;
    gg = (u8)func_800BEE10(4, 7);
    gr = (u8)func_800BEE10(5, 8);
    for (i = 0; i < n; i++) {
        src = ptr_add(D_80095DE0, (u8)sr * 32);
        raw = src[i];
        c = raw;
        if (c != 0) {
            r = (u32)(gr * ((raw << 1) & 0x3E)) >> 7;
            g = (u32)(gg * ((c >> 4) & 0x3F)) >> 7;
            b = (u32)(gb * ((c >> 9) & 0x3F)) >> 7;
            if (b >= 0x20) {
                b = 0x1F;
            }
            if (g >= 0x20) {
                g = 0x1F;
            }
            if (r >= 0x20) {
                r = 0x1F;
            }
            dst = D_80095DE0 + ((dr & 0xFF) << 5);
            *(u16 *)(dst + i * 2) = r | ((b << 10) | (g << 5)) | (raw & 0x8000);
            if (*(u16 *)(dst + i * 2) == 0) {
                *(u16 *)(dst + i * 2) = 0x8000;
            }
        }
    }
    D_800831FC[D_800722C4] += 0xA;
    return 0;
}

s32 func_800CE904(void) {
    u8 dst;
    u8 src;
    s32 n;
    s16 j;
    u16 i;
    s32 r;
    u16 g;
    u16 b;
    u32 cr;
    u32 cg;
    u32 cb;
    u16 c;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4(&D_800A0C80, 8);
    }
    n = (func_800BEE10(6, 0xA) & 0xFF) + 1;
    src = (D_8009C6DC + D_800831FC[D_800722C4])[4];
    dst = (D_8009C6DC + D_800831FC[D_800722C4])[5];
    i = (u8)func_800BEE10(1, 6);
    r = func_800BEE10(2, 7) & 0xFF;
    g = (u8)func_800BEE10(3, 8);
    b = func_800BEE10(4, 9) & 0xFF;
    for (j = i; j < i + n; j++) {
        c = ((FdRow *)D_80095DE0)[src].c[j];
        if (c != 0) {
            cb = (u32)(b * ((u16)(c << 1) & 0x3E)) >> 7;
            cg = (u32)(g * ((c >> 4) & 0x3F)) >> 7;
            cr = (u32)(r * ((c >> 9) & 0x3F)) >> 7;
            if (cr >= 0x20) {
                cr = 0x1F;
            }
            if (cg >= 0x20) {
                cg = 0x1F;
            }
            if (cb >= 0x20) {
                cb = 0x1F;
            }
            ((FdRow *)D_80095DE0)[dst].c[j] = cb | ((cr << 10) | (cg << 5)) | (c & 0x8000);
            if (((FdRow *)D_80095DE0)[dst].c[j] == 0) {
                ((FdRow *)D_80095DE0)[dst].c[j] = 0x8000;
            }
        }
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 0xB;
    return 0;
}

void func_800CEB20(void) {
    u8 temp_a0;

    if (*D_8009D391 != 0xFF) {
        temp_a0 = D_8009AD30[*D_8009D391];
        if ((temp_a0 != 0xFF) && (D_8007EB98[temp_a0] != 0xFF)) {
            M2C_FIELD(D_8009C6E0, s16 *, 0x2A) = (s16) D_8007EB98[temp_a0];
        }
    }
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0C68);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0C70);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0C78);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0C80);

s32 func_800CEB94(void) {
    s32 i;
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("pc", 1);
    }
    i = 0;
    c = M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    D_8009AD30[c] = D_800722C4;
    for (; i < 3; i++) {
        if (D_8009D391[i] == c) {
            if (i != 0) {
                ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b5C = 0;
                ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b59 = 1;
                ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b5B = 1;
            } else {
                M2C_SFIELD(D_8009C6E0, s16 *, 0x2A) = D_8007EB98[D_800722C4];
            }
            D_800831FC[D_800722C4] += 2;
            return 0;
        }
    }
    D_8009AD30[c] = D_800722C4;
    ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b5C = 0;
    ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b59 = 1;
    ((FdEnt84B *)D_8009C544)[D_8007EB98[D_800722C4]].b5B = 1;
    D_800831FC[D_800722C4] += 2;
    return 0;
}

static inline void set_bit1(u16 *q, s32 ci, u8 ch, u8 v) {
    if (ci != v) {
        s32 one = 1;
        gte_copy(one, one);
        *q |= one << ch;
    }
}

static inline void set_bit2(s32 ci, u8 ch) {
    if (ci != 0xFF) {
        D_8009D788[1] |= 1 << ch;
    }
}

s32 func_800CEE44(void) {
    s32 i;
    u8 ch;
    u8 *p;
    u16 *d_78a;
    u8 val;
    s32 ch_i;

    if (D_8009D820 & 3) {
        func_800BEAD4("prtyp", 1);
    }
    ch = *((D_8009C6DC + D_800831FC[D_800722C4]) + 1);
    i = 0;
    do {
        if (D_8009D391[i] == ch) {
            D_800831FC[D_800722C4] += 2;
            func_800CEB20();
            ((void (*)(s32))func_800CF5A0)(0);
            return 0;
        }
        i++;
    } while (i < 3);
    ch_i = ch;
    i = 0;
    d_78a = D_8009D78A;
    p = ((u8 *)d_78a) - 0x3F9;
    do {
        val = *p;
        if (val == 0xFF) {
            gte_clob_a2();
            *p = ch;
            set_bit1(d_78a, ch_i, ch, val);
            if (D_8009D820 & 3) {
                func_800BECA4("p+ ef=", D_8009AD30[ch_i], 2);
            }
            goto after_add;
        }
        i++;
        p++;
    } while (i < 3);
    D_8009D393 = ch;
    ch_i = ch;
    gte_copy(ch, ch);
    set_bit2(ch_i, ch);
    if (D_8009D820 & 3) {
        func_800BECA4("p+ lf=", D_8009AD30[ch_i], 2);
    }
after_add:
    D_800831FC[D_800722C4] += 2;
    func_800CEB20();
    ((void (*)(s32))func_800CF5A0)(1);
    return 0;
}

s32 func_800CF028(void) {
    s32 i;
    u8 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("prtym", 1);
    }
    c = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    for (i = 0; i < 3; i++) {
        if (D_8009D391[i] == c) {
            D_8009D391[i] = 0xFF;
            ((void (*)(s32))func_800CF5A0)(1);
            func_800CEB20();
            D_800831FC[D_800722C4] += 2;
            return 0;
        }
    }
    ((void (*)(s32))func_800CF5A0)(1);
    func_800CEB20();
    D_800831FC[D_800722C4] += 2;
    return 0;
}

s32 func_800CF140(void) {
    s32 i;
    u8 buf[3];
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("prtye", 3);
    }
    for (i = 0; i < 3; i++) {
        buf[i] = (D_8009C6DC + D_800831FC[D_800722C4])[i + 1];
    }
    func_800CF368(buf);
    pc = &D_800831FC[D_800722C4];
    *pc += 4;
    return 0;
}

s32 func_800CF200(void) {
    s32 i;
    u8 buf[3];
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("sptye", 5);
    }
    for (i = 0; i < 3; i++) {
        buf[i] = ((s32 (*)(s16, s16))func_800BEE10)(i + 1, i + 3);
    }
    func_800CF368(buf);
    pc = &D_800831FC[D_800722C4];
    *pc += 6;
    return 0;
}

s32 func_800CF2BC(void) {
    s32 i;
    u16 *temp_v0;

    if (D_8009D820 & 3) {
        func_800BEAD4("gptye", 5);
    }
    for (i = 0; i < 3; i++) {
        func_800BF3AC(i + 1, i + 3, D_8009D391[i]);
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 6;
    return 0;
}

void func_800CF368(volatile u8 *arg0) {
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        if (arg0[i] != 0xFF) {
            for (j = 0; j < 3; j++) {
                if (arg0[i] == D_8009D391[j]) {
                    D_8009D391[j] = 0xFF;
                }
            }
        }
    }
    for (j = 0; j < 3; j++) {
        if (D_8009D391[j] != 0xFF) {
            for (i = 0; i < 3; i++) {
                if (arg0[i] == 0xFF) {
                    arg0[i] = D_8009D391[j];
                    i = 3;
                }
            }
        }
    }
    i = 0;
    do {
        if (*arg0 == 0xFE) {
            *arg0 = 0xFF;
        }
        D_8009D391[i] = *arg0;
        i++;
        if (*arg0 != 0xFF) {
            D_8009D788[1] |= 1 << *arg0;
        }
        arg0++;
    } while (i < 3);
    ((void (*)(s32))func_800CF5A0)(1);
    func_800CEB20();
}

void func_800CF4CC(u8 *a, u8 *b, u8 *out1, u8 *out2) {
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        out1[i] = 0xFF;
        out2[i] = 0xFF;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (b[i] == a[j]) {
                goto found1;
            }
        }
        *out1++ = b[i];
    found1:;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (a[i] == b[j]) {
                goto found2;
            }
        }
        *out2++ = a[i];
    found2:;
    }
}

void func_800CF5A0(void) {
    u8 sp10[8];
    u8 sp18[8];

    func_800CF4CC(D_8009CBDC, D_8009CBDC + 0x7B5, sp10, sp18);
    func_800CF66C(D_8009CBDC, sp18);
    func_800CF6C0(D_8009CBDC, sp10);
    D_80071E34 = 1;
}

void func_800CF60C(void) {
    u8 sp10[8];
    u8 sp18[8];

    func_800CF4CC(D_8009D391, D_8009D391 - 0x7B5, sp10, sp18);
    func_800CF66C(D_8009D391, sp18);
    func_800CF6C0(D_8009D391, sp10);
}

void func_800CF66C(u8 *a, u8 *b) {
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (b[i] == a[j]) {
                a[j] = 0xFF;
            }
        }
    }
}

void func_800CF6C0(u8 *arg0, u8 *arg1) {
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (arg0[j] == 0xFF) {
                arg0[j] = arg1[i];
                break;
            }
        }
    }
}

s32 func_800CF718(void) {
    s32 i;
    u8 c;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("prtyq", 2);
    }
    c = (D_8009C6DC + D_800831FC[D_800722C4])[1];
    for (i = 0; i < 3; i++) {
        if (D_8009D391[i] == c) {
            if (D_8009D820 & 3) {
                func_800BECA4("prty=TRUE", 0, 0);
            }
            D_800831FC[D_800722C4] += 3;
            return 0;
        }
    }
    if (D_8009D820 & 3) {
        func_800BECA4("prty=FALSE", 0, 0);
    }
    pc = &D_800831FC[D_800722C4];
    *pc += (D_8009C6DC + *pc)[2] + 2;
    return 0;
}

s32 func_800CF874(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("membq", 2);
    }
    if ((D_8009D788[1] >> (D_8009C6DC + D_800831FC[D_800722C4])[1]) & 1) {
        if (D_8009D820 & 3) {
            func_800BECA4("memb=TRUE", 0, 0);
        }
        D_800831FC[D_800722C4] += 3;
        return 0;
    } else {
        if (D_8009D820 & 3) {
            func_800BECA4("memb=FALSE", 0, 0);
        }
        pc = &D_800831FC[D_800722C4];
        *pc += (D_8009C6DC + *pc)[2] + 2;
        return 0;
    }
}

s32 func_800CF9B8(void) {
    s16 i;
    s16 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("mmb+-", 3);
    }
    c = (D_8009C6DC + D_800831FC[D_800722C4])[2];
    if ((D_8009C6DC + D_800831FC[D_800722C4])[1] != 0) {
        D_8009D78A[0] |= 1 << c;
    } else {
        D_8009D78A[0] &= ~(1 << c);
        for (i = 0; i < 3; i++) {
            if (D_8009D391[i] == c) {
                D_8009D391[i] = 0xFF;
            }
        }
    }
    D_800831FC[D_800722C4] += 3;
    return 0;
}

s32 func_800CFAF0(void) {
    u16 *p;

    if (D_8009D820 & 3) {
        func_800BEAD4("mmblk", 3);
    }
    p = &D_800831FC[D_800722C4];
    D_8009D788[0] |= 1 << (D_8009C6DC + *p)[1];
    *p += 2;
    return 0;
}

s32 func_800CFB84(void) {
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("mmbuk", 3);
    }
    temp_a0 = &D_800831FC[D_800722C4];
    *D_8009D788 &= ~(1 << M2C_FIELD(&D_8009C6DC[*temp_a0], u8 *, 1));
    *temp_a0 += 2;
    return 0;
}

s32 func_800CFC1C(void) {
    u16 *temp_v0;
    u8 temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("solid", 1);
    }
    temp_a0 = D_8007EB98[D_800722C4];
    if (temp_a0 != 0xFF) {
        M2C_FIELD(((temp_a0 * 0x84) + D_8009C544), u8 *, 0x59) = (u8) M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1);
    }
    temp_v0 = &D_800831FC[D_800722C4];
    *temp_v0 += 2;
    return 0;
}

s32 func_800CFCE4(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("vwoft", 6);
    }
    if ((&D_8009C6DC[D_800831FC[D_800722C4]])[6] == 0) {
        M2C_SFIELD(D_8009C6E0, u16 *, 0x16) = func_800BF908(1, 2);
        M2C_FIELD(D_8009C6E0, s8 *, 0x12) = 0;
        M2C_FIELD(D_8009C6E0, s8 *, 0x13) = 0;
        M2C_FIELD(D_8009C6E0, u8 *, 0x14) = 0;
        pc = &D_800831FC[D_800722C4];
        M2C_FIELD(D_8009C6E0, u16 *, 0x18) = 0;
        M2C_FIELD(D_8009C6E0, s16 *, 0x1A) = 0;
        *pc += 7;
        return 0;
    } else {
        M2C_FIELD(D_8009C6E0, u16 *, 0x18) = M2C_FIELD(D_8009C6E0, u16 *, 0x16);
        M2C_FIELD(D_8009C6E0, s16 *, 0x1A) = func_800BF908(1, 2);
        M2C_FIELD(D_8009C6E0, s8 *, 0x12) = func_800BF908(2, 4);
        M2C_FIELD(D_8009C6E0, u8 *, 0x14) = (&D_8009C6DC[D_800831FC[D_800722C4]])[6];
        M2C_FIELD(D_8009C6E0, s8 *, 0x13) = 0;
        D_800831FC[D_800722C4] += 7;
        return 0;
    }
}

s32 func_800CFE78(void) {
    s16 a;
    s16 b;
    s16 i;
    u8 k;
    u8 t;

    if (D_8009D820 & 3) {
        func_800BEAD4("join", 1);
    }
    D_800E48F0 = D_800722C4;
    if (D_8009D392 != 0xFF) {
        a = func_800D0518(D_8009AD30[D_8009D392], M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1));
    } else {
        a = 1;
    }
    if (D_8009D393 != 0xFF) {
        b = func_800D0518(D_8009AD30[D_8009D393], M2C_FIELD(&D_8009C6DC[D_800831FC[D_800722C4]], u8 *, 1));
    } else {
        b = 1;
    }
    if (a != 0 && b != 0) {
        i = 0;
        do {
            t = D_8009D391[i];
            if (t != 0xFF) {
                D_80081D90[D_8009AD30[t]] = 0;
                if (i == 0) {
                    k = D_8009AD30[t];
                    if (k != 0xFF) {
                        ((FdJn84 *)D_8009C544)[D_8007EB98[k]].b59 = 0;
                    }
                }
            }
            i++;
        } while (i < 3);
        M2C_SFIELD(D_8009C6E0, u8 *, 0x32) = D_80081DC4;
        D_800E48F0 = 0xFF;
        D_800831FC[D_800722C4] += 2;
        return 0;
    }
    M2C_SFIELD(D_8009C6E0, u8 *, 0x32) = 1;
    if (D_8009D391[0] != 0xFF) {
        k = D_8009AD30[D_8009D391[0]];
        if (k != 0xFF) {
            D_80081D90[k] = 1;
            ((FdJn84 *)D_8009C544)[D_8007EB98[k]].b5D = 0;
            ((FdJn84 *)D_8009C544)[D_8007EB98[k]].s6A = 0;
            ((FdJn84 *)D_8009C544)[D_8007EB98[k]].b59 = 1;
        }
    }
    return 1;
}

s32 func_800D0180(void) {
    s32 c2;
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
    s32 a;
    s32 b;
    s16 i;
    s32 j;
    u8 e;
    u8 f;

    if (D_8009D820 & 3) {
        func_800BEAD4("split", 8);
    }
    a = D_8009D392;
    D_800E48F0 = D_800722C4;
    if (a == 0xFF) {
        a = 1;
    } else {
        x1 = (s16)func_800BF908(1, 4);
        y1 = (s16)func_800BF908(2, 6);
        a = func_800D0938(D_8009AD30[a], x1, y1, func_800BEE10(3, 8) & 0xFF, (D_8009C6DC + D_800831FC[D_800722C4])[0xE]);
    }
    c2 = D_8009D393;
    if (c2 == 0xFF) {
        b = 1;
    } else {
        x2 = (s16)func_800BF908(4, 9);
        y2 = (s16)func_800BF908(5, 0xB);
        b = func_800D0938(D_8009AD30[c2], x2, y2, func_800BEE10(6, 0xD) & 0xFF, (D_8009C6DC + D_800831FC[D_800722C4])[0xE]);
    }
    if ((s16)a != 0 && (s16)b != 0) {
        i = 0;
        do {
            j = i;
            e = D_8009D391[j];
            if (e != 0xFF) {
                D_80081D90[D_8009AD30[e]] = 0;
                if (j == 0) {
                    f = D_8009AD30[e];
                    if (f != 0xFF) {
                        (D_8009C544 + D_8007EB98[f] * 0x84)[0x59] = 0;
                    }
                }
            }
            i++;
        } while (i < 3);
        D_8009C6E0[0x32] = D_80081DC4;
        D_800E48F0 = 0xFF;
        D_800831FC[D_800722C4] += 0xF;
        return 0;
    }
    D_8009C6E0[0x32] = 1;
    if (D_8009D391[0] != 0xFF) {
        f = D_8009AD30[D_8009D391[0]];
        if (f != 0xFF) {
            D_80081D90[f] = 1;
            (D_8009C544 + D_8007EB98[f] * 0x84)[0x5D] = 0;
            *(s16 *)(D_8009C544 + D_8007EB98[f] * 0x84 + 0x6A) = 0;
            (D_8009C544 + D_8007EB98[f] * 0x84)[0x59] = 1;
        }
    }
    return 1;
}

s32 func_800D0518(s16 arg0, s16 arg1) {
    FdVec a;
    FdVec b;
    s32 d;
    s32 t;
    u8 m;

    if (D_8009D391[0] == 0xFF) {
        return 1;
    }
    t = D_8009AD30[D_8009D391[0]];
    if (D_8009D820 & 3) {
        func_800BECA4("join p0=", t, 2);
        if (D_8009D820 & 3) {
            func_800BECA4("join p1=", arg0, 2);
        }
    }
    m = t;
    if (m == 0xFF || arg0 == 0xFF) {
        return 1;
    }
    switch (D_80081D90[arg0]) {
    case 0:
        a.x = *(s32 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0xC) >> 12;
        a.y = *(s32 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x10) >> 12;
        a.z = *(s32 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x14) >> 12;
        b.x = *(s32 *)(D_8009C544 + D_8007EB98[m] * 0x84 + 0xC) >> 12;
        b.y = *(s32 *)(D_8009C544 + D_8007EB98[m] * 0x84 + 0x10) >> 12;
        b.z = *(s32 *)(D_8009C544 + D_8007EB98[m] * 0x84 + 0x14) >> 12;
        func_800D1350(arg0, *(u8 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x38), func_800A8640(&a, &b, &d) & 0xFF);
        D_80081D90[arg0] = 2;
        break;
    case 1:
        if (func_800D1200(arg0) != 0) {
            *(u8 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x59) = 1;
            *(u8 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x5B) = 1;
            *(u8 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x5C) = 0;
            D_80081D90[arg0] = 3;
            return 1;
        }
        break;
    case 2:
        if (func_800D152C(arg0) != 0) {
            func_800D0B4C(arg0, (*(s32 *)(D_8009C544 + D_8007EB98[m] * 0x84 + 0xC) * 0x10) >> 0x10, (*(s32 *)(D_8009C544 + D_8007EB98[m] * 0x84 + 0x10) * 0x10) >> 0x10, arg1, 0);
            D_80081D90[arg0] = 1;
            if (D_8009D820 & 3) {
                func_800BECA4("end setmove", 0, 0);
                return 0;
            }
        }
        break;
    case 3:
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text4", D_800A0D60);

s32 func_800D0938(s16 w, s16 x, s16 y, s32 a3, s16 a4) {
    if (D_8009D820 & 3) {
        func_800BECA4(D_800A0D60, w, 2);
    }
    if (w == 0xFF) {
        return 1;
    }
    switch (D_80081D90[w]) {
    case 0:
        func_800D0B4C(w, x, y, a4, 1);
        D_80081D90[w] = 1;
        break;
    case 1:
        if (func_800D1200(w) != 0) {
            M2C_FIELD(D_8007EB98[w] * 0x84 + D_8009C544, s8 *, 0x59) = 0;
            M2C_FIELD(D_8007EB98[w] * 0x84 + D_8009C544, s8 *, 0x5B) = 0;
            func_800D1350(w, M2C_FIELD(D_8007EB98[w] * 0x84 + D_8009C544, u8 *, 0x38), a3 & 0xFF);
            D_80081D90[w] = 2;
        }
        break;
    case 2:
        if (func_800D152C(w) != 0) {
            D_80081D90[w] = 3;
            return 1;
        }
        break;
    case 3:
        return 1;
    }
    return 0;
}

void func_800D0B4C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    s16 idx;
    u8 a;
    u8 *p;
    u8 *base;
    s32 anim;
    FdVec v1;
    FdVec v2;
    s32 dist;

    if (*D_8009D391 != 0xFF) {
        idx = D_8009AD30[*D_8009D391];
        if (idx != 0xFF) {
            if (D_8009D820 & 3) {
                func_800BECA4("set move x=", arg1, 4);
                if (D_8009D820 & 3) {
                    func_800BECA4("set move y=", arg2, 4);
                }
            }
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5C = 1;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b59 = 1;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5B = 1;
            if (arg4 != 0) {
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w0C = ((FdEntI *)D_8009C544)[D_8007EB98[idx]].w0C;
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w10 = ((FdEntI *)D_8009C544)[D_8007EB98[idx]].w10;
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w14 = ((FdEntI *)D_8009C544)[D_8007EB98[idx]].w14;
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s72 = ((FdEntI *)D_8009C544)[D_8007EB98[idx]].s72;
            }
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s68 = 0;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b37 = 0;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w78 = arg1 << 12;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w7C = arg2 << 12;
            a = D_8007EB98[arg0];
            D_800E42A8[a] = ((FdEntI *)D_8009C544)[a].s70;
            v1.x = ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w0C >> 12;
            v1.y = ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w10 >> 12;
            v1.z = ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w14 >> 12;
            v2.x = arg1;
            v2.y = arg2;
            v2.z = ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].w14 >> 12;
            func_800A8640(&v1, &v2, &dist);
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s70 = (dist << 8) / arg3;
            if ((u16)((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s70 >= 0x601U) {
                if (((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5E != 2) {
                    ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5E = 2;
                    ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s60 = 0x10;
                    ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s62 = 0;
                    a = D_8007EB98[arg0];
                    anim = ((u8 *)D_8008357C)[a * 8 + 4];
                    p = D_8004A62C[1] + anim * 0x24;
                    base = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
                    ((FdEntI *)D_8009C544)[a].s64 = *(u16 *)(base + D_80074F02[a].x0 * 16) - 1;
                }
            } else if (((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5E != 1) {
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5E = 1;
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s60 = 0x10;
                ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s62 = 0;
                a = D_8007EB98[arg0];
                anim = ((u8 *)D_8008357C)[a * 8 + 4];
                    p = D_8004A62C[1] + anim * 0x24;
                base = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
                ((FdEntI *)D_8009C544)[a].s64 = *(u16 *)(base + D_80074F02[a].x0 * 16) - 1;
            }
            D_800756E8[D_8007EB98[arg0]] = 1;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].b5D = 1;
            ((FdEntI *)D_8009C544)[D_8007EB98[arg0]].s6A = 0;
        }
    }
}

s32 func_800D1200(s16 arg0) {
    u8 c;

    if (*(s16 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x6A) == 2) {
        if (D_8009D820 & 3) {
            func_800BECA4("end move", 0, 0);
        }
        *(s8 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x5D) = 0;
        *(s16 *)(D_8009C544 + D_8007EB98[arg0] * 0x84 + 0x6A) = 0;
        D_800756E8[D_8007EB98[arg0]] = 0;
        c = D_8007EB98[arg0];
        *(u16 *)(D_8009C544 + c * 0x84 + 0x70) = D_800E42A8[c];
        return 1;
    }
    return 0;
}

void func_800D1350(s16 n, s32 from, s32 to) {
    u8 *p;
    u16 b;
    u16 a;
    s16 d;
    s16 m;

    if (D_8009D820 & 3) {
        func_800BECA4("set turn=", to & 0xFF, 2);
    }
    if (D_8007EB98[n] != 0xFF) {
        *(u16 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x3C) = from & 0xFF;
        (D_8009C544 + D_8007EB98[n] * 0x84)[0x3B] = 2;
        (D_8009C544 + D_8007EB98[n] * 0x84)[0x3A] = 0;
        (D_8009C544 + D_8007EB98[n] * 0x84)[0x39] = 0x10;
        *(u16 *)(D_8009C544 + D_8007EB98[n] * 0x84 + 0x3E) = to & 0xFF;
        p = D_8009C544 + D_8007EB98[n] * 0x84;
        b = *(u16 *)(p + 0x3E);
        a = *(u16 *)(p + 0x3C);
        d = b - a;
        m = d;
        if (d < 0) {
            m = ~d + 1;
        }
        if (m > 0x80) {
            if ((s16)b > (s16)a) {
                *(u16 *)(p + 0x3E) = b - 0x100;
            } else {
                *(u16 *)(p + 0x3E) = b + 0x100;
            }
        }
    }
}

s32 func_800D152C(s16 arg0) {
    if (D_8007EB98[arg0] == 0xFF) {
        return 1;
    }
    if (M2C_FIELD(D_8009C544 + D_8007EB98[arg0] * 0x84, u8 *, 0x3B) == 3) {
        if (D_8009D820 & 3) {
            func_800BECA4("end turn", 0, 0);
        }
        M2C_FIELD(D_8009C544 + D_8007EB98[arg0] * 0x84, u8 *, 0x3B) = 0;
        M2C_FIELD(D_8009C544 + D_8007EB98[arg0] * 0x84, u8 *, 0x3A) = 0;
        M2C_FIELD(D_8009C544 + D_8007EB98[arg0] * 0x84, u8 *, 0x39) = 0;
        return 1;
    }
    return 0;
}

s32 func_800D1654(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("fade", 8);
    }
    M2C_FIELD(D_8009C6E0, u16 *, 0x4C) = (D_8009C6DC + D_800831FC[D_800722C4])[7];
    switch ((s16)*(volatile u16 *)(D_8009C6E0 + 0x4C)) {
    case 0:
    case 3:
    case 4:
        break;
    case 1:
    case 5:
    case 7:
    case 9:
        M2C_FIELD(D_8009C6E0, s16 *, 0x4E) = (D_8009C6DC + D_800831FC[D_800722C4])[8] + 1;
        break;
    case 2:
    case 6:
    case 8:
    case 10:
        M2C_FIELD(D_8009C6E0, s16 *, 0x4E) = (D_8009C6DC + D_800831FC[D_800722C4])[8];
        break;
    }
    *(volatile s16 *)(D_8009C6E0 + 0x50) = (D_8009C6DC + D_800831FC[D_800722C4])[6];
    M2C_FIELD(D_8009C6E0, s16 *, 0x52) = func_800BEE10(1, 3) & 0xFF;
    M2C_FIELD(D_8009C6E0, s16 *, 0x54) = func_800BEE10(2, 4) & 0xFF;
    M2C_SFIELD(D_8009C6E0, s16 *, 0x56) = func_800BEE10(4, 5) & 0xFF;
    D_800831FC[D_800722C4] += 9;
    return 0;
}

s32 func_800D184C(void) {
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("nfade", 8);
    }
    M2C_FIELD(D_8009C6E0, volatile s16 *, 0x4C) = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    M2C_FIELD(D_8009C6E0, s16 *, 0x5E) = (u8)func_800BEE10(1, 4);
    M2C_FIELD(D_8009C6E0, s16 *, 0x60) = (u8)func_800BEE10(2, 5);
    M2C_FIELD(D_8009C6E0, s16 *, 0x62) = (u8)func_800BEE10(3, 6);
    M2C_FIELD(D_8009C6E0, volatile s16 *, 0x4E) = 0;
    M2C_SFIELD(D_8009C6E0, s16 *, 0x50) = func_800BF908(4, 7);
    pc = &D_800831FC[D_800722C4];
    *pc += 9;
    return 0;
}

s32 func_800D195C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("fadew", 0);
    }
    switch ((s16)M2C_FIELD(D_8009C6E0, volatile u16 *, 0x4C)) {
    case 1:
    case 5:
    case 7:
    case 9:
        if (M2C_FIELD(D_8009C6E0, volatile u16 *, 0x4E) == 0) {
            break;
        }
        return 1;
    case 2:
    case 6:
    case 8:
    case 10:
        if ((s16)M2C_FIELD(D_8009C6E0, volatile u16 *, 0x4E) >= 0xFF) {
            break;
        }
        return 1;
    default:
        if ((s16)M2C_FIELD(D_8009C6E0, volatile u16 *, 0x4E) != (s16)M2C_FIELD(D_8009C6E0, volatile u16 *, 0x50)) {
            return 1;
        }
        break;
    case 0:
    case 4:
        break;
    }
    D_800831FC[D_800722C4] += 1;
    return 0;
}

s32 func_800D1A80(void) {
    s32 n;
    s32 idx;
    s32 bit;

    if (D_8009D820 & 3) {
        func_800BEAD4("idlck", 3);
    }
    n = (s16)((D_8009C6DC + D_800831FC[D_800722C4])[1] | ((D_8009C6DC + D_800831FC[D_800722C4])[2] << 8));
    idx = n / 8;
    bit = n - idx * 8;
    if ((D_8009C6DC + D_800831FC[D_800722C4])[3]) {
        (D_8009C6E0 + idx)[0xB2] |= 1 << bit;
    } else {
        (D_8009C6E0 + idx)[0xB2] &= ~(1 << bit);
    }
    D_800831FC[D_800722C4] += 4;
    return 0;
}

s32 func_800D1B94(void) {
    s16 n;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("gwcol", 6);
    }
    n = (u8)func_800BEE10(1, 3);
    n = n * 3;
    func_800BF3AC(2, 4, D_80049208[n]);
    func_800BF3AC(3, 5, D_80049208[n + 1]);
    func_800BF3AC(4, 6, D_80049208[n + 2]);
    pc = &D_800831FC[D_800722C4];
    *pc += 7;
    return 0;
}

s32 func_800D1C68(void) {
    s16 n;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("swcol", 6);
    }
    n = (u8)func_800BEE10(1, 3);
    n = n * 3;
    D_80049208[n] = func_800BEE10(2, 4);
    D_80049208[n + 1] = func_800BEE10(3, 5);
    D_80049208[n + 2] = func_800BEE10(4, 6);
    pc = &D_800831FC[D_800722C4];
    *pc += 7;
    return 0;
}

s32 func_800D1D3C(void) {
    if (D_8009D820 & 3) {
        func_800BEAD4("lstmp", 2);
    }
    func_800C0248(2, 2, *(s16 *)(D_8009C6E0 + 0x64));
    D_800831FC[D_800722C4] += 3;
    return 0;
}

s32 func_800D1DB8(void) {
    u8 f;
    u16 *pc;

    if (D_8009D820 & 3) {
        func_800BEAD4("shake", 7);
    }
    f = (D_8009C6DC + D_800831FC[D_800722C4])[3];
    if (f & 1) {
        D_8009C6E0[0x8A] = 1;
        *(s16 *)(D_8009C6E0 + 0x8E) = func_800BEE10(1, 4) & 0xFF;
        *(s16 *)(D_8009C6E0 + 0x94) = func_800BEE10(2, 5) & 0xFF;
    } else {
        D_8009C6E0[0x8A] = 0;
    }
    if (f & 2) {
        D_8009C6E0[0x98] = 1;
        *(s16 *)(D_8009C6E0 + 0x9C) = func_800BEE10(3, 6) & 0xFF;
        *(s16 *)(D_8009C6E0 + 0xA2) = func_800BEE10(4, 7) & 0xFF;
    } else {
        D_8009C6E0[0x98] = 0;
    }
    pc = &D_800831FC[D_800722C4];
    *pc += 8;
    return 0;
}

s32 func_800D1F20(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("stitm", 4);
    }
    temp_s0 = (func_800BEE10(2, 4) & 0xFF) << 9;
    temp_s0_2 = temp_s0 | func_800BF908(1, 2);
    if (D_8009D820 & 3) {
        func_800BECA4("S item=", temp_s0_2 & 0xFFFF, 4);
    }
    func_80025380(temp_s0_2 & 0xFFFF);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 5;
    return 0;
}

s32 func_800D1FDC(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    u16 *temp_v1;

    if (D_8009D820 & 3) {
        func_800BEAD4("dlitm", 4);
    }
    temp_s0 = (func_800BEE10(2, 4) & 0xFF) << 9;
    temp_s0_2 = temp_s0 | func_800BF908(1, 2);
    if (D_8009D820 & 3) {
        func_800BECA4("G item=", temp_s0_2 & 0xFFFF, 4);
    }
    func_80025288(temp_s0_2 & 0xFFFF);
    temp_v1 = &D_800831FC[D_800722C4];
    *temp_v1 += 5;
    return 0;
}

s32 func_800D2098(void) {
    s32 var_s0;
    u16 *temp_a0;

    if (D_8009D820 & 3) {
        func_800BEAD4("ckitm", 4);
    }
    var_s0 = func_80025310(func_800BF908(1, 2) & 0xFFFF);
    if (D_8009D820 & 3) {
        func_800BECA4("C item=", var_s0 & 0xFFFF, 4);
    }
    if ((var_s0 & 0xFFFF) == 0xFFFF) {
        var_s0 = 0;
    }
    func_800BF3AC(2, 4, (u8) ((u32) (var_s0 & 0xFFFF) >> 9));
    temp_a0 = &D_800831FC[D_800722C4];
    *temp_a0 += 5;
    return 0;
}

s32 func_800D2164(void) {
    s32 i;
    s32 j;
    u8 *q;
    s32 sub;
    u16 n;
    s32 base;
    u16 c;

    if (D_8009D820 & 3) {
        func_800BEAD4("spcal", 8);
    }
    switch ((D_8009C6DC + D_800831FC[D_800722C4])[1]) {
    case 0xFF:
        i = 0;
        if (D_8009D820 & 3) {
            func_800BEAD4("clitm", 8);
        }
        do {
            j = i | 0xC600;
            func_80025288(j);
            i++;
        } while (i < 0x200);
        D_800831FC[D_800722C4] += 2;
        return 0;
    case 0xFE:
        if (D_8009D820 & 3) {
            func_800BEAD4("rsglb", 8);
        }
        func_80033A90();
        D_800831FC[D_800722C4] += 2;
        return 0;
    case 0xFD:
        if (D_8009D820 & 3) {
            func_800BEAD4("spcnm", 8);
        }
        func_800D7C98((D_8009C6DC + D_800831FC[D_800722C4])[2], (D_8009C6DC + D_800831FC[D_800722C4])[3]);
        D_800831FC[D_800722C4] += 4;
        return 0;
    case 0xFC:
        if (D_8009D820 & 3) {
            func_800BEAD4("mvlck", 2);
        }
        D_800716CC = (D_8009C6DC + D_800831FC[D_800722C4])[2];
        D_800831FC[D_800722C4] += 3;
        return 0;
    case 0xFB:
        if (D_8009D820 & 3) {
            func_800BEAD4("btlck", 2);
        }
        D_80071E30 = (D_8009C6DC + D_800831FC[D_800722C4])[2];
        D_800831FC[D_800722C4] += 3;
        return 0;
    case 0xFA:
        i = 0;
        if (D_8009D820 & 3) {
            func_800BEAD4("flitm", 8);
        }
        do {
            j = i | 0xC600;
            func_80025380(j);
            i++;
        } while (i < 0x200);
        D_800831FC[D_800722C4] += 2;
        return 0;
    case 0xF9:
        i = 0;
        if (D_8009D820 & 3) {
            func_800BEAD4("flmat", 8);
        }
        do {
            func_8002542C(i);
            i++;
        } while (i < 0x50);
        D_800831FC[D_800722C4] += 2;
        return 0;
    case 0xF8:
        if (D_8009D820 & 3) {
            func_800BEAD4("smspd", 3);
        }
        D_8009D7D0[0] = ~func_800BEE10(4, 3);
        D_800831FC[D_800722C4] += 4;
        return 0;
    case 0xF7:
        if (D_8009D820 & 3) {
            func_800BEAD4("gmspd", 3);
        }
        func_800BF3AC(4, 3, ~D_8009D7D0[0]);
        D_800831FC[D_800722C4] += 4;
        return 0;
    case 0xF6:
        if (D_8009D820 & 3) {
            func_800BEAD4("pname", 8);
        }
        q = func_800257CC(func_800BEE10(3, 3) & 0xFF);
        sub = (D_8009C6DC + D_800831FC[D_800722C4])[2] & 0xF;
        c = (D_8009C6DC + D_800831FC[D_800722C4])[5];
        base = 0;
        switch (sub) {
        case 0xF:
            base += 0x100;
        case 0xD:
            base += 0x100;
        case 0xB:
            base += 0x100;
        case 3:
            base += 0x100;
        }
        n = c;
        for (i = 0; i < n; i++) {
            D_8009D288[(base & 0xFFFF) + i] = *q;
            q++;
        }
        D_8009D288[(base & 0xFFFF) + i] = 0xFF;
        D_800831FC[D_800722C4] += 6;
        return 0;
    case 0xF5:
        if (D_8009D820 & 3) {
            func_800BEAD4("arrow", 8);
        }
        D_80071C1C = (D_8009C6DC + D_800831FC[D_800722C4])[2];
        D_800831FC[D_800722C4] += 3;
        return 0;
    default:
        if (D_8009D820 & 3) {
            func_800BEAD4("?????", 8);
        }
        D_800831FC[D_800722C4] += 2;
        return 0;
    }
}
