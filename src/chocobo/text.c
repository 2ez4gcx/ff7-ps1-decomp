#include "common.h"
#include "gte.h"
#include "chocobo/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u8 D_8009D48E;
extern u8 D_8009D499;
typedef struct { u8 b[4]; } ChoC4C;
typedef struct { u8 cnt; u8 pad1[3]; u8 *prims; } ChoGfxC;
typedef struct { u8 pad0[5]; u8 b5; u8 pad6; u8 b7; u8 pad8[4]; s32 wC; u8 pad10[0x14]; } ChoPrimC;
typedef struct { u8 pad0[6]; u16 flags; u8 pad8[7]; u8 idx; } ChoEntC;
typedef struct { u8 pad0[0x3C]; u32 n; ChoEntC *ents; } ChoWorkC;
extern s32 D_800F5120;
extern u8 *D_800B1250;
extern u8 D_800B66CC;
extern ChoC4C D_800B1270[];
extern ChoC4C D_800B1284[];
extern ChoC4C D_800B1258[];
extern ChoC4C D_800B7518[];
extern u8 D_800B751C;
extern u8 D_800B751D;
extern u8 D_800B751E;
extern u8 D_8009D49E;
void func_800A1F40(ChoGfxC *arg0, s32 arg1);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text", D_800A0000);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text", D_800A0008);

void func_800A02D0(void) {
    ChoRect sp10;
    ChoRect sp18;
    ChoI4 sp20;
    s32 sp30[6];
    s32 sp48[6];
    ChoPt *sp60;
    s32 sp68;
    s32 sp70;
    s32 sp78;
    s32 sp80;
    s32 j;
    s32 k;
    s32 max;

    sp10 = D_800A0000;
    sp18 = D_800A0000;
    sp20 = D_800A0008;
    sp78 = 0;
    func_800A18BC();
    D_800F5074 = D_800B7A68;
    func_80043DD8(0);
    func_800A1630();
    func_800A34A8();
    func_800A6B9C(0, 0, 0);
    func_800A17F0();
    D_8009A000 = 0xC0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    sp80 = 0;
    if (D_8009D490 == 0) {
        func_800A9D94();
    }
    func_800A157C();
    {
        s32 i = 0;
        s32 *pa = &D_800B7A48;
        ChoHorse *r;
        gte_clob_v1();
        gte_clob_a0();
        gte_clob_a2();
        gte_clob_a3();
        r = (ChoHorse *)D_800B75CC;
        gte_clob_v1();
        gte_clob_a2();
        gte_clob_a3();
        gte_use10(pa);
        gte_use10(r);
        D_800B7514 = 0xFF;
        D_800B753C = 0;
        D_800F5070 = -0x10;
        for (; i < 6; i++) {
            if (*pa == 0 || ((ChoRacer *)r)->f92 != 0) {
                r->f68 <<= 1;
                r->f6C <<= 1;
            }
            gte_copyn(r, r);
            r++;
        }
    }
    {
        s16 *p9a = &D_8009A000;
        gte_use(p9a);
        *p9a = 0x10;
        D_8009A004 = (s32)D_80079F64;
        func_8002DA7C();
        gte_use(p9a);
    }
    sp70 = 0;
    sp68 = 0;
    D_800B7538 = 0;
    func_8003CEDC(2);

    while (1) {
        u8 *pb;
        u8 *b0;
        u8 *cc;
        s32 i;
        if (D_800F5048 >= 0xBB9) {
            D_800F5070 = 0x10;
            D_8009A000 = 0xC1;
            D_8009A004 = 0x3C;
            D_8009A008 = 0;
            func_8002DA7C();
        }
        b0 = D_800B7A68;
        cc = &D_800B66CC;
        D_800F5078[0] = 0;
        *cc ^= 1;
        pb = b0;
        if (D_800F5074 == b0) {
            pb = b0 + 0x1EAE0;
        }
        D_800F5074 = pb;
        func_80044244(pb, 0x1000);
        D_800B66D0 = D_800F5074;
        gte_sp_push(0x1F8003FC);
        ((void (*)(void))func_800A7CA4)();
        gte_sp_pop();

        {
            s32 idx;
            ChoRacer *rc0;
            idx = D_800B753C;
            gte_hide(idx);
            gte_clob_v0(); gte_clob_a0(); gte_clob_a1(); gte_clob_a2(); gte_clob_a3();
            gte_clob_t0123_89(); gte_clob_t4(); gte_clob_t5(); gte_clob_t7();
            rc0 = D_800B75CC;
            gte_use(rc0);
            gte_clob_v0(); gte_clob_a0(); gte_clob_a1(); gte_clob_a2(); gte_clob_a3();
            gte_clob_t0123_89(); gte_clob_t4(); gte_clob_t5(); gte_clob_t7();
            gte_clob_s012(); gte_clob_s2_6(); gte_clob_s7(); gte_clob_s8();
            sp60 = &D_800B7500[rc0[idx].f0];
            gte_barrier();
        }
        if (((u8 *)sp60)[0x17] & 1) {
            func_8004418C(D_800F5074 + 0x1C7E8, 4);
            gte_sp_push(0x1F8003FC);
            func_800A2984();
            gte_sp_pop();
        }
        if (((u8 *)sp60)[0x17] & 2) {
            u8 *pkt;
            u32 *ot;
            D_800F5074[0x1E354] = ((u8 *)sp60)[0x14];
            D_800F5074[0x1E355] = ((u8 *)sp60)[0x15];
            D_800F5074[0x1E356] = ((u8 *)sp60)[0x16];
            pkt = D_800F5074 + 0x1E350;
            ot = (u32 *)(D_800F5074 + 0x28);
            ((ChoTag *)pkt)->addr = ((ChoTag *)ot)->addr;
            ((ChoTag *)ot)->addr = (u32)pkt;
        }
        gte_sp_push(0x1F8003FC);
        func_800A44E4();
        func_800A2AFC();
        gte_sp_pop();
        func_800A1260();

        {
            s32 three;
            ChoGfx **g;
            ChoMat *mat;
            ChoRcr *rc;
            s32 *p564;
            i = 0;
            gte_clob_s4();
            gte_clob_s5();
            three = 3;
            g = &D_800B1254;
            mat = &D_800B7544;
            gte_barrier();
            rc = (ChoRcr *)D_800B75CC;
            p564 = D_800B7564;
            gte_hide(three);
            gte_hide(g);
            gte_hide(mat);
            gte_hide(rc);
            gte_hide(p564);
            gte_use10(p564);
            for (; i < 6; i++) {
                gte_pad_loop();
                gte_use10(i);
                gte_use10(i);
                if (*p564 != 0) {
                    ChoRcr *cur;
                    s32 s2;
                    s32 s0;
                    gte_copy(cur, rc);
                    s2 = cur->f80;
                    s0 = cur->f72 >> 8;
                    *(s32 *)0x1F800000 = three;
                    func_800AF11C((ChoPrimB *)((u8 *)(*g)->prims + cur->f90 * 0x24), mat, s2, s0);
                    *(s32 *)0x1F800000 = three;
                    func_800AF11C((ChoPrimB *)((u8 *)(*g)->prims + cur->f92 * 0x24), mat, s2, s0);
                }
                gte_hide(rc);
                gte_hide(p564);
                rc++;
                p564++;
            }
        }
        for (i = 0; i < 6; i++) {
            s32 *cnt = D_800F5078;
            ChoPrimB **arr = D_800F50A0;
            ChoGfx **g = &D_800B1254;
            if (D_800B7564[i] != 0) {
                ChoRacer *cur = &D_800B75CC[i];
                arr[(*cnt)++] = (ChoPrimB *)((u8 *)(*g)->prims + cur->f90 * 0x24);
                arr[(*cnt)++] = (ChoPrimB *)((u8 *)(*g)->prims + cur->f92 * 0x24);
            }
        }
        for (i = 0; i < D_800F5078[0]; i++) {
            func_800AE534((ChoPrim *)D_800F50A0[i]);
        }
        {
            s32 *p40 = &D_800F5040;
            if (++(*p40) == 0x3C) {
                s32 k2;
                D_800B7A64 = -1;
                k2 = 0;
                gte_clob_va();
                for (; k2 < 6; k2++) {
                    ChoHorse *rc2 = &((ChoHorse *)D_800B75CC)[k2];
                    if (rc2->fA0 != 0) {
                        rc2->f48 = 0x3C;
                    } else {
                        rc2->f48 = 0xA;
                    }
                }
            }
        }
        D_800F5080 = D_800B7534;
        if ((D_800F5080 & 0x800) && D_800B7478 != 0) {
            D_800F5070 = 0x10;
            D_8009A000 = 0xC1;
            D_8009A004 = 0x3C;
            D_8009A008 = 0;
            func_8002DA7C();
        }
        D_800B7534 = func_8001C808();
        if (D_800F5080 != D_800B7534 && D_800B7A48 != 0 && (D_800B7534 & 0x100)) {
            D_800B762C = !D_800B762C;
        }
        {
            s16 *p90;
            s32 v = func_8003CEDC(1);
            p90 = &D_800F5090;
            *p90 = v;
            func_80043DD8(0);
            D_800F5094 = func_8003CEDC(1);
            if (sp68 < *p90) {
                sp68 = *p90;
            }
        }
        if (sp70 < D_800F5094) {
            sp70 = D_800F5094;
        }
        if (sp78 != 0) {
            if (D_800B7534 & 8) {
                sp78 = !sp78;
                sp80++;
            }
        } else if (D_800B7534 & 2) {
            sp78 = 1;
            sp80++;
        }
        if (D_800B7A48 != 0 && sp80 >= 0xB) {
            D_800B7634 += D_800B7638 / 150;
            if (D_800B7638 < D_800B7634) {
                D_800B7634 = D_800B7638;
            }
            sp80 = 0;
        }
        if (D_800B7514 >= 0x100) {
            s32 *p70 = &D_800F5070;
            if (*p70 > 0) {
                *p70 = 0;
                break;
            }
        }
        D_800B7660--;
        func_8003CEDC(2);
        {
            s32 *p38 = &D_800B7538;
            (*p38)++;
        }
        D_800F5068 = func_8003CEDC(1);
        func_800443B0(D_800F5074 + 0x1EA70);
        func_800444AC((M2C_UNK *)(D_800F5074 + 0x1EACC));
        func_80043F6C((ChoRect *)(D_800F5074 + 0x1EA70), ((u8 *)sp60)[0x14], ((u8 *)sp60)[0x15], ((u8 *)sp60)[0x16]);
        if (((u8 *)sp60)[0x17] & 1) {
            func_8004433C((s32)(D_800F5074 + 0x1C7E8));
        }
        gte_sp_push(0x1F8003FC);
        func_800A8AE8();
        gte_sp_pop();
        func_8004433C((s32)(D_800F5074 + 0x3FFC));
        func_800AD7E8();
    }

    k = 0;
    max = 0;
    if (max < *(s16 *)0x800B763C) max = *(s16 *)0x800B763C;
    if (max < *(s16 *)0x800B76E0) max = *(s16 *)0x800B76E0;
    if (max < *(s16 *)0x800B7784) max = *(s16 *)0x800B7784;
    if (max < *(s16 *)0x800B7828) max = *(s16 *)0x800B7828;
    if (max < *(s16 *)0x800B78CC) max = *(s16 *)0x800B78CC;
    if (max < *(s16 *)0x800B7970) max = *(s16 *)0x800B7970;
    max++;
    {
        s32 i2;
        for (i2 = 0; i2 < 6; i2++) {
            ChoHorse *rc = &((ChoHorse *)D_800B75CC)[i2];
            if (rc->f70 == 0) {
                sp30[k] = i2;
                sp48[k] = rc->f0;
                k++;
            }
        }
        for (i2 = 0; i2 < k; i2++) {
            for (j = 0; j < k - 1; j++) {
                if (sp48[j] < sp48[i2]) {
                    s32 tmp = sp48[j];
                    sp48[j] = sp48[i2];
                    sp48[i2] = tmp;
                    tmp = sp30[j];
                    sp30[j] = sp30[i2];
                    sp30[i2] = tmp;
                }
            }
        }
        for (i2 = 0; i2 < k; i2++) {
            ((ChoHorse *)D_800B75CC)[sp30[i2]].f70 = max++;
        }
    }
    D_8009A000 = 0xE4;
    D_8009A004 = 0x40;
    func_8002DA7C();
    if (D_8009D490 == 0) {
        func_800AC554();
    }
    D_8009D4A1 = *(u8 *)0x800B763C - 1;
}

void func_800A1260(void) {
    s32 t;
    s32 u;
    s32 a;
    s32 b;
    s32 n;

    n = D_800F5084->cnt;
    t = D_800B7598;
    u = D_800F507C;
    a = (t + n) % n;
    b = (u + n) % n;
    func_8003AE38();
    if (b < a) {
        func_800A1354(0, b);
        func_800A1354(a, n);
    } else {
        func_800A1354(a, b);
    }
    func_8003AED8();
}

void func_800A1354(s32 arg0, s32 arg1) {
    s32 flag;
    s32 i;
    ChoEnt16 *ent;
    ChoPrimB *prim;
    ChoGfx **g;
    u16 *lim;
    s32 idx;
    s32 k;

    for (i = arg0; i < arg1; i++) {
        g = &D_800B1254;
        if (D_800B7500[i].padE[3] != 0) {
            ent = (ChoEnt16 *)D_800F5084->f40 + (D_800B7500[i].padE[3] - 1);
            idx = ent->idx;
            gte_ldv0c(ent);
            gte_rtps();
            k = idx * 0x24;
            prim = (ChoPrimB *)((u8 *)((ChoPrimB *)(*g)->prims) + k);
            lim = (u16 *)(prim->f1C + prim->f1A);
            gte_stflg(&flag);
            if (flag >= 0) {
                prim->f8 = ent->x;
                prim->fC = ent->y;
                prim->f10 = ent->z;
                prim->r = ent->r;
                prim->g = ent->g;
                prim->b = ent->b;
                func_8003AE38();
                *(s32 *)0x1F800000 = 3;
                func_800AF11C((ChoPrimB *)((u8 *)((ChoPrimB *)(*g)->prims) + k), &D_800B7544, 0, ent->fA);
                D_800F50A0[D_800F5078[0]++] = (ChoPrimB *)((u8 *)((ChoPrimB *)(*g)->prims) + k);
                func_8003AED8();
                ent->fA = ent->fA + ent->f8;
                if (ent->fA >= *lim) {
                    if (ent->f6 & 2) {
                        ent->fA = 0;
                    } else {
                        ent->fA = *lim - 1;
                    }
                }
                if (ent->fA < 0) {
                    ent->fA = 0;
                }
            }
        }
    }
}

void func_800A157C(void) {
    s32 i;
    ChoPrim *p;
    ChoRacer *c;
    ChoGfx **g;
    ChoPrim *pr;

    for (i = 0, g = &D_800B1254; i < 6; i++) {
        c = &D_800B75CC[i];
        pr = (*g)->prims;
        p = &pr[c->f92];
        (*g)->prims[c->f90].r = p->r = 0xC0;
        (*g)->prims[c->f90].g = p->g = 0;
        (*g)->prims[c->f90].b = p->b = 0x80;
    }
}

void func_800A1630(void) {
    u32 temp_a0;

    D_800F5084 = (ChoWork *)0x80110000;
    D_800B7514 = 0xFF;
    D_800F5070 = -0x10;
    D_800B759C = -1;
    D_800B74FC = ((ChoWork *)0x80110000)->cnt;
    D_800B7478 = 0;
    D_800B7500 = ((ChoWork *)0x80110000)->f8;
    D_800B747C = -((D_8009D288 + (D_8009D289 << 8)) >= 0x3E8);
    temp_a0 = (u32)func_8001C808() >> 0x10;
    if ((temp_a0 & 0xF0) == 0xF0) {
        if (temp_a0 & 8) {
            D_8009D48E = 1;
        }
        if (temp_a0 & 2) {
            D_8009D48E = 2;
        }
    }
    if (D_8009D490 != 0) {
        D_8009D491 = 0xFF;
    }
    D_800B7538 = 0;
    D_800B74F8 = 0;
    D_800B753C = 0;
    D_800F504C = -1;
    D_800F508C = -1;
    D_800F5050 = (D_800F5098 + 3) * 2;
    D_800F5098 = D_8009D49F;
    if (D_8009D491 != 0) {
        D_800B7A48 = -1;
    } else {
        D_800B7A48 = 0;
    }
    D_800F5124 = 1;
    D_800F5088 = -1;
    D_800B7594 = -1;
    D_800F5040 = 0;
    D_800F5048 = 0;
    D_800B7A64 = 0;
    D_800F5044 = 0;
    D_800B7660 = 0x1E;
    D_800B753C = 0;
}

void func_800A17F0(void) {
    s16 *p = &D_8009A000;

    *p = 0x23;
    D_8009A004 = 0x40;
    D_8009A014 = 0;
    D_8009A010 = 0;
    D_8009A00C = 0;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0xA0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xA1;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xA2;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xA3;
    D_8009A004 = 0x7F;
    func_8002DA7C();
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text", D_800A0018);

void func_800A18BC(void) {
    ChoF4 *a;
    s32 tp;
    s32 c;
    ChoF4 *b;
    s32 i;
    ChoEnv *ev;
    ChoRect rect;
    ChoEnv *f;
    s32 *p;
    s32 h;
    s32 *e;

    rect = D_800A0018;
    e = D_800F5030;
    p = D_800B7530;
    if (p != e) {
loop:
        *p = 0;
        p++;
        if (p != e) {
            goto loop;
        }
    }
    func_8003B6BC(0xA0, 0x78);
    func_8003B6DC(0x10E);
    func_80043D3C(1);
    ev = &D_800D64D8;
    h = 0xE8;
    func_80043814(ev, 0, 0, 0x140, h);
    f = &D_800F4FB8;
    func_80043814(f, 0, 0xF0, 0x140, h);
    tp = func_8004656C(0, 1, 0, 0);
    ev++;
    D_800F4FB8.tpage = D_800D64D8.tpage = tp;
    D_800F4FB8.isbg = D_800D64D8.isbg = 0;
    func_800438D4(ev, 0, 0xF0, 0x140, h);
    func_800438D4(D_800F5014, 0, 0, 0x140, h);
    D_800D64D8.dfe = D_800F4FB8.dfe = 1;
    func_80044244(D_800B7A68, 0x1000);
    func_80044244(D_800D6548, 0x1000);
    func_8004418C(D_800D41A8.ot, 4);
    func_8004418C(D_800F2C88.ot, 4);
    func_80043F6C(&rect, 0, 0, 0);
    func_8003B67C(0x40, 0x40, 0x40);
    func_80043D3C(1);
    func_800444AC(ev);
    func_800443B0(f);
    func_80042DB8(func_8003CEDC(-1));
    func_800A1630();
    D_800F5038 = 0;
    D_800F503A = 0;
    D_800F503C = 0;
    func_800A28D8();
    func_800A272C(D_8009D48F, D_8009D49F);
    D_800F5054 = *D_800F5084->f38;
    if (D_800B7A48 != 0) {
        D_800F5054.b[0] = -1;
    }
    D_800F5054.b[0] = -1;
    i = 0;
    c = 0xFF;
    b = D_800F2BF8;
    a = D_800D4118;
loop2:
    func_800468E8(a);
    func_800468E8(b);
    if (i & 2) {
        a->r = c;
    } else {
        a->r = 0;
    }
    if (i & 4) {
        a->g = c;
    } else {
        a->g = 0;
    }
    if (i & 1) {
        a->b = c;
    } else {
        a->b = 0;
    }
    if (i & 2) {
        b->r = c;
    } else {
        b->r = 0;
    }
    if (i & 4) {
        b->g = c;
    } else {
        b->g = 0;
    }
    if (i & 1) {
        b->b = c;
    } else {
        b->b = 0;
    }
    b++;
    a++;
    i++;
    if (i < 6) {
        goto loop2;
    }
    D_800D5DC2[0] = D_800D5DC2[2] = 0;
    D_800D5DC0[0] = D_800D5DC0[4] = 0;
    D_800D5DC0[2] = D_800D5DC0[6] = 0x140;
    D_800D5DC0[5] = D_800D5DC0[7] = 0xE8;
    func_800468E8((u8 *)D_800D5DC0 - 8);
    func_80046848((u8 *)D_800D5DC0 - 8, 1);
    D_800F4898 = *(ChoF4B *)((u8 *)D_800D5DC0 - 8);
    *(ChoFT4B *)((u8 *)D_800D5DC0 - 0x1C18) = D_800B1298;
    func_800468FC(&D_800D41A8.ft0);
    func_80046848(&D_800D41A8.ft0, 1);
    D_800D41A8.ft0.clut = func_80046634(0x240, 0x80);
    D_800D41A8.ft0.tpage = func_8004656C(0, 0, 0x180, 0);
    D_800F2C88.ft0 = D_800D41A8.ft0;
    D_800D41A8.ft1 = D_800B12C0;
    func_800468FC(&D_800D41A8.ft1);
    func_80046848(&D_800D41A8.ft1, 1);
    D_800D41A8.ft1.clut = func_80046634(0x240, 0x81);
    D_800D41A8.ft1.tpage = func_8004656C(0, 0, 0x180, 0);
    D_800F2C88.ft1 = D_800D41A8.ft1;
    func_800468E8(&D_800D41A8.f4a);
    D_800D41A8.f4a.x0 = D_800D41A8.f4a.x2 = 0x19;
    D_800D41A8.f4a.x1 = D_800D41A8.f4a.x3 = 0x1E;
    D_800D41A8.f4a.y2 = D_800D41A8.f4a.y3 = 0xD1;
    D_800F2C88.f4a = D_800D41A8.f4a;
    func_800A1F40(D_800B1254, D_8009D48F);
    func_800A9828();
}

void func_800A1F40(ChoGfxC *arg0, s32 arg1) {
    s32 po;
    s32 n;
    WmHdr3 *p;
    ChoEntC *e;
    s32 k;
    u32 i;
    s32 h;
    s32 ro;

    D_800F5120 = arg1 ? 0x801AE000 : 0x801AE800;
    *(s32 *)0x1F800000 = 3;
    *(s32 *)0x1F800200 = 1;
    for (i = 0; i < 6; i++) {
        D_800B75CC[i].f92 = i;
        p = (WmHdr3 *)(arg0->prims + i * 0x24);
        p->f16 = 0x280;
        D_800F5120 = func_800AD91C(p, D_800F5120, i);
        if (D_8009D49E != 0 && i == 1) {
            D_800B1250[0] = 0x9C;
            D_800B1250[1] = 0xFF;
            D_800B1250[2] = 0x9C;
            D_800B1250[3] = 0xFF;
            D_800B1250[4] = 0x9C;
            D_800B1250[5] = 0xFF;
            D_800B1250[6] = i;
            D_800B66CC = 0;
            func_800B00DC(p, D_800B1250);
            D_800B66CC = i;
            func_800B00DC(p, D_800B1250);
            D_800B751C = D_800B751D = D_800B751E = 0x40;
        } else if (D_800B7A48 != 0 && i == 0) {
            n = D_8009D499;
            D_800B7518[0] = D_800B1270[n];
            D_800B1250[0] = D_800B1270[n].b[0];
            D_800B1250[1] = (s8)D_800B1270[n].b[0] >> 7;
            D_800B1250[2] = D_800B1270[n].b[1];
            D_800B1250[3] = (s8)D_800B1270[n].b[1] >> 7;
            D_800B1250[4] = D_800B1270[n].b[2];
            D_800B1250[5] = (s8)D_800B1270[n].b[2] >> 7;
            D_800B1250[6] = 1;
            D_800B66CC = 0;
            func_800B00DC(p, D_800B1250);
            D_800B1250[0] = D_800B1284[n].b[0];
            D_800B1250[1] = (s8)D_800B1284[n].b[0] >> 7;
            D_800B1250[2] = D_800B1284[n].b[1];
            D_800B1250[3] = (s8)D_800B1284[n].b[1] >> 7;
            D_800B1250[4] = D_800B1284[n].b[2];
            D_800B1250[5] = (s8)D_800B1284[n].b[2] >> 7;
            D_800B1250[6] = 1;
            D_800B66CC = 1;
            func_800B00DC(p, D_800B1250);
        } else {
            D_800B7518[i] = D_800B1258[i];
            D_800B1250[0] = D_800B1258[i].b[0];
            D_800B1250[1] = (s8)D_800B1258[i].b[0] >> 7;
            D_800B1250[2] = D_800B1258[i].b[1];
            D_800B1250[3] = (s8)D_800B1258[i].b[1] >> 7;
            D_800B1250[4] = D_800B1258[i].b[2];
            D_800B1250[5] = (s8)D_800B1258[i].b[2] >> 7;
            D_800B1250[6] = 1;
            D_800B66CC = 0;
            func_800B00DC(p, D_800B1250);
            D_800B1250[0] = D_800B1258[i].b[0];
            D_800B1250[1] = (s8)D_800B1258[i].b[0] >> 7;
            D_800B1250[2] = D_800B1258[i].b[1];
            D_800B1250[3] = (s8)D_800B1258[i].b[1] >> 7;
            D_800B1250[4] = D_800B1258[i].b[2];
            D_800B1250[5] = (s8)D_800B1258[i].b[2] >> 7;
            D_800B1250[6] = 1;
            D_800B66CC = 1;
            func_800B00DC(p, D_800B1250);
        }
    }
    n = 6;
    if (D_800B7A48 != 0) {
        D_800B75CC[0].f90 = D_8009D48E + 6;
        p = (WmHdr3 *)(arg0->prims + (D_8009D48E * 0x24 + 0xD8));
    } else {
        D_800B75CC[0].f90 = 10;
        p = (WmHdr3 *)(arg0->prims + 10 * 0x24);
    }
    p->f16 = 0x280;
    D_800F5120 = func_800AD91C(p, D_800F5120, n++);
    if (D_8009D49E != 0) {
        D_800B75CC[1].f90 = 9;
        p = (WmHdr3 *)(arg0->prims + 9 * 0x24);
    } else {
        D_800B75CC[1].f90 = 0xB;
        p = (WmHdr3 *)(arg0->prims + 0xB * 0x24);
    }
    p->f16 = 0x280;
    D_800F5120 = func_800AD91C(p, D_800F5120, n++);
    i = 0xC;
    h = 0x280;
    po = 0x1B0;
    ro = 0x148;
loop3:
    do {
        *(s16 *)((u8 *)&D_800B75CC[0].f90 + ro) = i;
        p = (WmHdr3 *)(arg0->prims + po);
        p->f16 = h;
        D_800F5120 = func_800AD91C(p, D_800F5120, n++);
        ro += 0xA4;
        i++;
        po += 0x24;
    } while (0);
    if (i < 0x10) {
        goto loop3;
    }
    for (i = 0x10; i < arg0->cnt; i++) {
        p = (WmHdr3 *)(arg0->prims + i * 0x24);
        p->f16 = 0x280;
        D_800F5120 = func_800AD91C(p, D_800F5120, n);
        n++;
    }
    for (i = 0; i < arg0->cnt; i++) {
        p = (WmHdr3 *)(arg0->prims + i * 0x24);
        ((ChoPrimC *)p)->b5 = 0xC0;
        ((ChoPrimC *)p)->wC = 0;
        ((ChoPrimC *)p)->b7 = 0x80;
    }
    for (i = 0; i < ((ChoWorkC *)D_800F5084)->n; i++) {
        e = (ChoEntC *)((i << 4) + (s32)((ChoWorkC *)D_800F5084)->ents);
        if (e->flags & 1) {
            k = e->idx;
            *(u8 *)0x1F800200 = 0xFF;
            func_800B0E7C((WmHdr3 *)(arg0->prims + k * 0x24), (u8 *)0x1F800200);
        }
    }
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text", D_800A0020);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text", D_800A0028);

void func_800A272C(s32 arg0, s32 arg1) {
    ChoRect r1;
    ChoRect r2;

    r1 = D_800A0020;
    r2 = D_800A0028;
    func_80033E74(arg0 ? 0x3C1 : 0x32C, 0x20000, 0x80110000, 0);
    while (func_80034B44() != 0) {
    }
    func_80044000(&r1, 0x80110000);
    func_80043DD8(0);
    if (arg0) {
        func_80033E74(0x3F1, 0x1E000, 0x80190000, 0);
    } else {
        func_80033E74(0x3CE, 0x1E800, 0x80190000, 0);
    }
    while (func_80034B44() != 0) {
    }
    switch (arg1) {
    case 0:
        func_80033E74(0x459, 0x30000, 0x80110000, 0);
        break;
    case 1:
        func_80033E74(0x433, 0x30000, 0x80110000, 0);
        break;
    case 2:
        func_80033E74(0x417, 0x30000, 0x80110000, 0);
        break;
    case 3:
        func_80033E74(0x49C, 0x30000, 0x80110000, 0);
        break;
    }
    while (func_80034B44() != 0) {
    }
    func_80044000(&r2, 0x80110000);
    func_80043DD8(0);
    if (arg0) {
        func_80033E74(0x33E, 0x6A000, 0x80110000, 0);
    } else {
        func_80033E74(0x293, 0x7D000, 0x80110000, 0);
    }
    while (func_80034B44() != 0) {
    }
}

void func_800A28D8(void) {
    func_80033E74(0x4C9, 0x1000, (s32)D_80079F64, 0);
    while (func_80034B44() != 0) {
    }
    func_80033E74(0x4CA, 0x1000, (s32)D_8007AF64, 0);
    while (func_80034B44() != 0) {
    }
    func_80033E74(0x4C8, 0x800, (s32)D_8007BF64, 0);
    while (func_80034B44() != 0) {
    }
    func_80033E74(0x4C7, 0x800, (s32)D_8007C764, 0);
    while (func_80034B44() != 0) {
    }
}

void func_800A2984(void) {
    s32 sp0[4];
    s32 opz;
    s32 flag;
    s32 i;
    s32 cnt;
    u8 *tri;
    ChoPolyFT3 *poly;
    u32 *ot;

    for (i = 0, cnt = 0; i < (*(ChoWork2984 **)&D_800F5084)->f24; i++) {
        u8 **pb = &D_800F5074;
        tri = (*(ChoWork2984 **)&D_800F5084)->f28 + i * 0x24;
        gte_ldv3c(tri);
        gte_rtpt();
        poly = (ChoPolyFT3 *)(*pb + (cnt * 0x1C + 0x1C7F8));
        poly->r0 = *(s32 *)(tri + 0x18);
        ((u8 *)poly)[3] = 6;
        ((u8 *)poly)[7] = 0x30;
        gte_cfc2n(31, flag);
        if (flag >= 0) {
            gte_nclip();
            poly->uv0 = *(s32 *)(tri + 0x1C);
            poly->uv1 = *(s32 *)(tri + 0x20);
            gte_stopz(&opz);
            if (opz >= 0) {
                u32 mask;
                if (cnt >= 0xF9) {
                    break;
                }
                gte_stsxy3_8(poly);
                ot = (u32 *)(*pb + 0x1C7EC);
                cnt++;
                mask = 0xFFFFFF;
                poly->tag = (poly->tag & 0xFF000000) | (*ot & mask);
                *ot = (*ot & 0xFF000000) | ((u32)poly & mask);
                gte_use(mask);
            }
        }
    }
}

void func_800A2AFC(void) {
    s32 t;
    s32 u;
    s32 a;
    s32 b;
    s32 n;

    n = D_800F5084->cnt;
    t = D_800B7598;
    u = D_800F507C;
    a = (t + n) % n;
    b = (u + n) % n;
    D_800F5034 = 0;
    if (b < a) {
        func_800A2BD4(0, b);
        func_800A2BD4(a, n);
    } else {
        func_800A2BD4(a, b);
    }
}

void func_800A2BD4(s32 arg0, s32 arg1) {
    s32 otz[4];
    s32 opz;
    s32 i;
    s32 n;
    s32 cnt;
    s32 inc;
    s32 cull;
    s32 *list;
    s32 item;
    s32 flag;
    ChoBit24 t1;
    ChoBit24 t2;
    ChoBit24 t6;
    u32 *ot_ptr;
    u32 tag;
    ChoTri *tri;
    ChoQuad *quad;
    s16 x0;
    u16 sy2;
    s32 ot_idx;

    i = arg0;
    cnt = D_800F5034;
    list = ((ChoWork2 *)D_800F5084)->f20 + ((ChoWork2 *)D_800F5084)->f1C[i];
    item = *list;
    n = arg1 - i;
    while (item != -1) {
        if (item < 0) {
            n--;
            if (n < 0) {
                break;
            }
            i++;
            cull = (s8)D_800B7500[i].padE[5] & 0x80;
        }
        switch ((s32)(((u32)item >> 16) & 0xFF)) {
            case 0: {
                u8 *pkt;
                tri = &((ChoWork2 *)D_800F5084)->f18[(s16)item];
                gte_ldv3c(tri);
                gte_rtpt();
                t1.b.lo = tri->f6;
                t1.b.hi = tri->fE;
                pkt = D_800F5074 + (cnt * 0x28 + 0x4010);
                gte_clob_a1();
                *(u32 *)(pkt + 0xC) = t1.w;
                gte_cfc2n(31, flag);

                inc = 0;
                if (flag >= 0) {
                    gte_nclip();
                    *(u32 *)(pkt + 4) = tri->f18;
                    gte_stopz(&opz);
                    if (cull == 0 || opz > 0) {
                        gte_stsz3c(otz);
                        pkt[3] = 6;
                        gte_stsxy3_8(pkt);
                        {
                            s32 z0 = otz[0];
                            s32 z1 = otz[1];
                            s32 z2 = otz[2];
                            ot_idx = z0;
                            if (ot_idx < z1) {
                                ot_idx = z1;
                            }
                            if (ot_idx < z2) {
                                ot_idx = z2;
                            }
                            ot_idx = ot_idx / 4;
                        }
                        t1.b.lo = tri->f6;
                        t1.b.hi = *(u16 *)&tri->fE & 0xFF;
                        t1.b.lo = tri->f16;
                        t1.b.hi = *(u16 *)&tri->fE >> 8;
                        *(u32 *)(pkt + 0x14) = t1.w;
                        ot_idx *= 4;
                        tag = *(u32 *)pkt;
                        ot_ptr = (u32 *)(ot_idx + (s32)D_800F5074);
                        gte_clob_v1();
                        {
                            u32 oa = ((ChoTag *)ot_ptr)->addr;
                            tag &= 0xFF000000;
                            tag |= oa;
                        }
                        *(u32 *)pkt = tag;
                        ((ChoTag *)ot_ptr)->addr = (u32)pkt;
                        inc = 1;
                    }
                }
                cnt += inc;
                break;
            }

            case 1: {
                u8 *pkt;
                quad = &((ChoWork2 *)D_800F5084)->f10[(s16)item];
                gte_ldv3c(quad);
                gte_rtpt();
                pkt = D_800F5074 + (cnt * 0x28 + 0x4010);
                *(u32 *)(pkt + 4) = quad->f24;
                pkt[3] = 8;
                gte_nop();
                gte_cfc2n(31, flag);

                if (flag < 0) {
                    inc = 0;
                } else {
                    gte_nclip();
                    *(u32 *)(pkt + 0x1C) = quad->f20;
                    gte_stopz(&opz);
                    if (cull != 0 && opz < 0) {
                        inc = 0;
                    } else {
                        gte_stsxy3_8(pkt);
                        gte_ldv0c((u8 *)quad + 0x18);
                        gte_rtps();
                        t2.b.hi = quad->fE >> 8;
                        t2.b.lo = quad->f16;
                        *(u32 *)(pkt + 0xC) = t2.w;
                        gte_cfc2n(31, flag);
                        if (flag < 0) {
                            inc = 0;
                        } else {
                            gte_stsxy(pkt + 0x20);
                            gte_stsz4c(otz);
                            {
                                s32 z0 = otz[0];
                                s32 z1 = otz[1];
                                s32 z2 = otz[2];
                                s32 z3 = otz[3];
                                ot_idx = z0;
                                if (ot_idx < z1) {
                                    ot_idx = z1;
                                }
                                if (ot_idx < z2) {
                                    ot_idx = z2;
                                }
                                if (ot_idx < z3) {
                                    ot_idx = z3;
                                }
                            }
                            ot_idx = ot_idx / 4;
                            ot_idx *= 4;
                            inc = 1;
                            t2.b.lo = quad->f1E;
                            t2.b.hi = ((u8 *)quad)[0x23];
                            *(u32 *)(pkt + 0x14) = t2.w;
                            ot_ptr = (u32 *)(ot_idx + (s32)D_800F5074);
                            *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*ot_ptr & 0xFFFFFF);
                            *ot_ptr = (*ot_ptr & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                        }
                    }
                }
                cnt += inc;
                break;
            }

            case 0x21: {
                ChoSprEnt spr;
                s32 sz;
                s32 sxy1;
                s32 sxy2;
                s32 w;
                u8 *pkt;
                spr = ((ChoWork2 *)D_800F5084)->f30[(s16)item];
                gte_ldv0c(&spr);
                gte_rtps();
                pkt = D_800F5074 + (cnt * 0x28 + 0x4010);
                gte_cfc2n(31, flag);
                if (flag < 0) {
                    inc = 0;
                } else {
                    gte_stszotz(&sz);
                    if (sz >= 0xFA1) {
                        inc = 0;
                    } else {
                        gte_stsxy(&sxy1);
                        if (((ChoSXY *)&sxy1)->x < -0x14 || ((ChoSXY *)&sxy1)->y < -0x14 || ((ChoSXY *)&sxy1)->x >= 0x15F || ((ChoSXY *)&sxy1)->y >= 0x10F) {
                            inc = 0;
                        } else {
                            w = (spr.fA * 0x10E) / sz;
                            ((ChoSXY *)&sxy1)->x -= w / 2;
                            *(s16 *)(pkt + 8) = ((ChoSXY *)&sxy1)->x;
                            t6.b.lo = *(s16 *)(pkt + 8) + w;
                            *(u16 *)(pkt + 0xA) = ((ChoSXY *)&sxy1)->y;
                            *(u16 *)(pkt + 0x10) = t6.b.lo;
                            *(u16 *)(pkt + 0x12) = ((ChoSXY *)&sxy1)->y;
                            *(u16 *)(pkt + 0x18) = ((ChoSXY *)&sxy1)->x;
                            *(u16 *)(pkt + 0x20) = t6.b.lo;
                            spr.f2 = (u16)spr.f2 - (spr.fC * 4);
                            gte_ldv0c(&spr);
                            gte_rtps();
                            *(u16 *)(pkt + 0xC) = spr.f12;
                            *(u16 *)(pkt + 0x14) = spr.fE;
                            gte_stsxy(&sxy2);
                            sy2 = ((ChoSXY *)&sxy2)->y;
                            *(u16 *)(pkt + 0x22) = sy2;
                            *(u16 *)(pkt + 0x1A) = sy2;
                            *(u16 *)(pkt + 0x1C) = spr.f14;
                            *(u16 *)(pkt + 0x24) = spr.f10;
                            *(u32 *)(pkt + 4) = 0x2E808080;
                            *(u16 *)(pkt + 0xE) = spr.f6;
                            {
                                u16 f8;
                                u32 p0;
                                gte_clob_v1();
                                f8 = spr.f8;
                                gte_copyn(f8, f8);
                                pkt[3] = 9;
                                p0 = *(u32 *)pkt;
                                gte_copy(p0, p0);
                                gte_copy(tag, 1);
                                *(u16 *)(pkt + 0x16) = f8;
                                inc = tag;
                                {
                                    u32 *ot = (u32 *)(sz * 4 + (s32)D_800F5074);
                                    *(u32 *)pkt = (p0 & 0xFF000000) | ((ChoTag *)ot)->addr;
                                    ((ChoTag *)ot)->addr = (u32)pkt;
                                }
                            }
                        }
                    }
                }
                cnt += inc;
                break;
            }
        }
        list++;
        if (cnt >= 0x9BF) {
            break;
        }
        item = *list;
    }
    D_800F5034 = cnt;
}
