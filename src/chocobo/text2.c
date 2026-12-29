#include "common.h"
#include "chocobo/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u8 D_8009D49E;
extern u8 *D_800B1250[];
extern u8 D_800B66CC[];

void func_800A3308(s32 arg0, s32 arg1) {
    ChoRacer *c;
    ChoRacer *base;
    s32 v;

    base = D_800B75CC;
    c = base + arg0;
    switch (arg1) {
    case 1:
        c->f98 = D_800F5084->f4 + 0x14;
        break;
    case 2:
        v = c->f6C;
        v = v + (v * 4) / 3;
        c->f68 = c->f6C = v;
        break;
    case 3:
        c->f98 = D_800F5084->f4 - 0x14;
        break;
    case 4:
        c->f4C = 2;
        break;
    case 5:
        c->f9A = 0;
        break;
    case 6:
        c->f64 = 100;
        c->f52 = 0;
        c->f6 = 3;
        break;
    case 7:
        c->f9C = -1;
        break;
    case 8:
        c->f68 = c->f6C = c->f6C / 2;
        break;
    case 9:
        c->f86 &= 2;
        break;
    case 10:
        c->f86 &= 1;
        break;
    case 11:
        c->fA0 = -1;
        if (func_80042DA8() & 1) {
            c->f6C = c->f6C / 2;
        }
        break;
    case 12:
        c->fA2 = -1;
        break;
    case 13:
        c->f52 = 3;
        break;
    }
}

void func_800A34A8(void) {
    ChoVec v;
    s32 tbl[43];
    ChoSVec save0;
    ChoSVec save1;
    ChoRcr *r;
    ChoStat *e;
    ChoPrim *pr;
    u8 *name;
    s16 i;
    s32 t;
    s32 n;
    s32 a;
    s32 b;
    s32 x;
    s32 k;
    s32 sa;
    s32 sb;
    s32 xs;
    s32 scroll;
    s32 n1;
    s32 n2;
    s32 n3;
    ChoRcr *base;
    u8 **pp;
    ChoSVec *pos;
    s32 lane;
    u8 *playerName;
    s32 j;
    ChoRcr *racers;
    s32 statBase;
    ChoStat *e1;
    ChoStat *e2;
    u8 *data;
    WmHdr3 *hdr;
    u8 **p0;
    u8 **p1;
    u8 **p2;
    u8 **p3;
    u8 pad[8];

    for (i = 0; i < 6; i++) {
        r = &((ChoRcr *)D_800B75CC)[i];
        r->f7C = i * 224 / 6 + 0x10;
    }
    for (i = 0; i < 40; i++) {
        a = func_80042DA8() % 6;
        b = func_80042DA8() % 6;
        t = ((ChoRcr *)D_800B75CC)[a].f7C;
        ((ChoRcr *)D_800B75CC)[a].f7C = ((ChoRcr *)D_800B75CC)[b].f7C;
        ((ChoRcr *)D_800B75CC)[b].f7C = t;
    }
    for (i = 0; i < 6; i++) {
        racers = (ChoRcr *)D_800B75CC;
        r = racers + i;
        if (D_800B7A48 != 0 && i == 0) {
            r->f58 = D_8009D492[0] + (D_8009D492[1] << 8);
            r->f56 = D_8009D492[2] + (D_8009D492[3] << 8);
            r->f5E = D_8009D492[4];
            r->f62 = D_8009D492[5];
            r->f6 = func_80042DA8() % 4;
            r->f68 = r->f6C = D_8009D492[0x10] + (D_8009D492[0x11] << 8);
            r->f60 = 1;
            r->f4C = D_8009D492[8];
            r->f5C = r->f64 / 10;
            gte_use(r);
            switch (D_8009D492[7]) {
            case 1:
                r->f86 = 1;
                break;
            case 2:
                r->f86 = 2;
                break;
            case 3:
            case 4:
                r->f86 = 0;
                break;
            default:
                r->f86 = 3;
                break;
            }
            r->f64 = D_8009D498;
        } else {
            n1 = func_80042DA8();
            e1 = &D_800B12E8[D_8009D492[0xD]];
            r->f58 = e1->a + n1 % e1->b;
            n2 = func_80042DA8();
            e2 = &D_800B12E8[D_8009D492[0xD]];
            r->f56 = e2->c + n2 % e2->d;
            r->f5E = 0x32;
            r->f62 = 0x64;
            r->f6 = func_80042DA8() % 4;
            n3 = func_80042DA8();
            e = &D_800B12E8[D_8009D492[0xD]];
            statBase = e->a;
            r->f60 = 1;
            r->f68 = r->f6C = statBase + n3 % 300;
            r->f4C = (func_80042DA8() & 7) ? 0 : 2;
            r->f86 = 3;
            r->f5C = r->f64 / 10;
            r->f64 = (func_80042DA8() & 1) * 50 + 50;
        }
        if (r->f64 < 40) {
            r->f52 = 3;
            r->f66 = (40 - r->f64) / 10;
        } else if (r->f64 < 60) {
            r->f52 = 2;
            r->f66 = (60 - r->f64) / 5;
        } else if (r->f64 < 80) {
            r->f52 = 1;
            r->f66 = (80 - r->f64) / 5;
        } else {
            r->f52 = 0;
            r->f66 = (110 - r->f64) / 5;
        }
        r->f5C = r->f64 / 8;
        scroll = D_800F5084->f4;
        r->f82 = i;
        r->f4 = r->f56 / 2;
        r->f84 = 0;
        r->fA0 = 0;
        r->f9E = 0;
        r->f9C = 0;
        r->fA2 = 0;
        lane = r->f7C;
        r->f96 = lane;
        r->f98 = scroll;
        r->f4E = r->f56;
        r->f0 = 0xA;
        r->f2 = 0xB;
        r->f9A = -1;
        k = 0x100 - lane;
        r->p10.vx = (D_800B7500[r->f0].x0 * r->f7C + D_800B7500[r->f0].x1 * k) / 256;
        r->p10.vy = (D_800B7500[r->f0].y0 * r->f7C + D_800B7500[r->f0].y1 * k) / 256;
        r->p10.vz = (D_800B7500[r->f0].z0 * r->f7C + D_800B7500[r->f0].z1 * k) / 256;
        r->p40.vx = r->p10.vx;
        r->p40.vy = r->p10.vy;
        r->p40.vz = r->p10.vz;
        r->p28.vx = (D_800B7500[r->f2].x0 * r->f7C + D_800B7500[r->f2].x1 * k) / 256;
        r->p28.vy = (D_800B7500[r->f2].y0 * r->f7C + D_800B7500[r->f2].y1 * k) / 256;
        r->p28.vz = (D_800B7500[r->f2].z0 * r->f7C + D_800B7500[r->f2].z1 * k) / 256;
        r->f30 = 0;
        r->f32 = 0;
        r->f34 = 0;
        r->f38 = 0;
        r->f3A = 0;
        r->f3C = 0;
        r->f32 = func_800A8A18((ChoSVec *)&D_800B7500[10], (ChoSVec *)&D_800B7500[11]);
        r->f76 = r->f4 / D_800F5050;
        r->f70 = 0;
        r->f72 = 0;
        r->f7E = 0;
        r->f80 = 0;
        v.vx = r->p28.vx - r->p10.vx;
        v.vy = r->p28.vy - r->p10.vy;
        v.vz = r->p28.vz - r->p10.vz;
        func_8003A08C(&v, &v);
        r->f32 = r->f3A = func_800A89A0((s16)v.vx, (s16)v.vz);
    }
    if (D_8009D49E != 0) {
        pos = &((ChoRcr *)D_800B75CC)[1].p10;
        save0 = *pos;
        save1 = ((ChoRcr *)D_800B75CC)[1].p28;
        ((ChoRcr *)D_800B75CC)[1] = ((ChoRcr *)D_800B75CC)[0];
        ((ChoRcr *)D_800B75CC)[1].p10 = save0;
        ((ChoRcr *)D_800B75CC)[1].p40 = save0;
        ((ChoRcr *)D_800B75CC)[1].p28 = save1;
        x = ((ChoRcr *)D_800B75CC)[1].f6C;
        ((ChoRcr *)D_800B75CC)[1].f6C = x + x / 4;
        scroll = ((ChoRcr *)D_800B75CC)[1].f68;
        ((ChoRcr *)D_800B75CC)[1].f68 = scroll + scroll / 4;
        ((ChoRcr *)D_800B75CC)[1].f56 += ((ChoRcr *)D_800B75CC)[1].f56 / 10;
        ((ChoRcr *)D_800B75CC)[1].f58 += ((ChoRcr *)D_800B75CC)[1].f58 / 10;
        ((ChoRcr *)D_800B75CC)[1].f5E = 100;
        ((ChoRcr *)D_800B75CC)[1].f64 = 100;
        ((ChoRcr *)D_800B75CC)[1].f90 = 2;
        ((ChoRcr *)D_800B75CC)[1].f6 = 3;
        ((ChoRcr *)D_800B75CC)[1].f86 = 0;
        ((ChoRcr *)D_800B75CC)[1].f90 = 9;
        ((ChoRcr *)D_800B75CC)[1].f92 = 1;
    }
    for (n = 0; n < 43; n++) {
        tbl[n] = n;
    }
    for (n = 0; n < 200; n++) {
        sa = func_80042DA8() % 43;
        sb = func_80042DA8() % 43;
        xs = tbl[sa];
        tbl[sa] = tbl[sb];
        tbl[sb] = xs;
    }
    for (i = 0; i < 6; i++) {
        if (D_8009D49E != 0 && i == 1) {
            playerName = D_800B22C8;
            for (j = 0; j < 7; j++) {
                ((ChoRcr *)D_800B75CC)[i].f88[j] = playerName[j];
            }
        } else {
            name = D_800B256C[tbl[i]];
            for (j = 0; j < 6; j++) {
                ((ChoRcr *)D_800B75CC)[i].f88[j] = name[0];
                name++;
            }
            ((ChoRcr *)D_800B75CC)[i].f88[6] = 0xFF;
            if (D_800B7A48 != 0 && i != 0) {
                func_800A3308(i, 0);
                func_800A3308(i, 0);
            }
        }
    }
    if (D_800B7A48 != 0) {
        ((ChoRcr *)D_800B75CC)[0].f88[6] = 0xFF;
        *(s32 *)&((ChoRcr *)D_800B75CC)[0].f88[0] = *(s32 *)D_8009D488;
        *(u16 *)&((ChoRcr *)D_800B75CC)[0].f88[4] = D_8009D48C;
    }
    i = 0;
    base = (ChoRcr *)D_800B75CC;
    for (; i < 6; i++) {
        r = (ChoRcr *)(i * 0xA4 + (s32)base);
        pr = &D_800B1254->prims[r->f90];
        if (D_8009D49E != 0 && i == 1) {
            continue;
        }
        if (D_800B7A48 != 0 && i == 0) {
            continue;
        }
        switch (r->f6) {
        case 0:
            p0 = D_800B1250;
            (*p0)[0] = 0;
            (*p0)[1] = 0;
            (*p0)[2] = 0;
            (*p0)[3] = 0;
            (*p0)[4] = 0;
            (*p0)[5] = 0;
            (*p0)[6] = 1;
            break;
        case 1:
            p1 = D_800B1250;
            (*p1)[0] = 0x40;
            (*p1)[1] = 0;
            (*p1)[2] = 0x40;
            (*p1)[3] = 0;
            (*p1)[4] = 0;
            (*p1)[5] = 0;
            (*p1)[6] = 1;
            break;
        case 2:
            p2 = D_800B1250;
            (*p2)[0] = 0x40;
            (*p2)[1] = 0;
            (*p2)[2] = 0x10;
            (*p2)[3] = 0;
            (*p2)[4] = 0;
            (*p2)[5] = 0;
            (*p2)[6] = 1;
            break;
        case 3:
            p3 = D_800B1250;
            (*p3)[0] = 0;
            (*p3)[1] = 0;
            (*p3)[2] = 0x10;
            (*p3)[3] = 0;
            (*p3)[4] = 0x40;
            (*p3)[5] = 0;
            (*p3)[6] = 1;
            break;
        }
        pp = D_800B1250;
        gte_copy(hdr, (WmHdr3 *)pr);
        data = *pp;
        /* r again for the flag byte: with two values the address is not moved out of the loop */
        r = (ChoRcr *)D_800B66CC;
        *(u8 *)r = 0;
        func_800B00DC(hdr, data);
        data = *pp;
        *(u8 *)r = 1;
        func_800B00DC((WmHdr3 *)pr, data);
    }
}

void func_800A44E4(void) {
    s32 key[6];
    s32 id[6];
    s32 pad[10];
    s32 i;
    s32 j;
    s32 t;

    for (i = 0; i < 6; i++) {
        key[i] = *(s16 *)((u8 *)D_800B75CC + i * 0xA4);
        id[i] = i;
    }
    for (i = 0; i < 6; i++) {
        for (j = i; j < 6; j++) {
            if (key[i] < key[j]) {
                t = key[i];
                key[i] = key[j];
                key[j] = t;
                t = id[i];
                id[i] = id[j];
                id[j] = t;
            }
        }
    }
    for (i = 0; i < 6; i++) {
        D_800B764E[id[i]].f0 = i;
    }
    D_800B733C = id[5];
    for (i = 0; i < 6; i++) {
        func_800A4888(i);
    }
    if (D_800B7A48 != 0) {
        func_800A6E50(1);
    } else {
        func_800A6E50(0);
    }
}

void func_800A4888(s16 arg0) {
    u16 sp10[4];
    ChoVec sp18;
    s32 sp28;
    s32 sp2C;
    ChoRcr4888 *r;
    ChoRcr4888 *other;
    ChoPrimB *prim;
    ChoSfx *sfx;
    s16 state;
    s32 i;
    s32 dz;
    s32 dist;
    s32 invOther;
    s32 invSelf;
    s32 ang;

    {
        ChoRcr4888 *base = (ChoRcr4888 *)D_800B75CC;
        r = &base[arg0];
    }
    if (D_800B7A64 == 0) {
        r->f80 = 3;
        r->f76 = 0x100;
        r->f4 = 0xA;
    } else if (r->f4 != 0) {
        func_800A500C(arg0);
        r->f76 = (s16)r->f4 / (s32)D_800F5050;
    } else {
        { s32 *t = &D_800F5048; (*t)++; }
        if ((D_8009D49E != 0) && (r->f92 == 1)) {
            switch (r->f70) {
            case 1:
                r->f80 = 2;
                break;
            case 2:
                r->f80 = 3;
                break;
            default:
                r->f80 = 4;
                break;
            }
        } else {
            switch (r->f70) {
            case 1:
                r->f80 = 2;
                break;
            case 6:
                r->f80 = 4;
                break;
            default:
                r->f80 = 3;
                break;
            }
        }
        r->f76 = 0x100;
    }
    r->f72 += r->f76;
    r->f74 += r->f76;
    {
        u16 *p;
        prim = &((ChoPrimB *)D_800B1254->prims)[r->f92];
        state = r->f80;
        p = (u16 *)(prim->f1C + prim->f1A);
        if (((s16)r->f72 >> 8) >= p[state * 8]) {
            if (r->f78 != state) {
                r->f78 = state;
                r->f72 = 0;
            } else {
                r->f72 &= 0xFF;
            }
        }
    }
    for (i = 0, sfx = (ChoSfx *)&D_8009A000; i < 6; i++) {
        if (i != arg0) {
            {
                ChoRcr4888 *tbl = (ChoRcr4888 *)D_800B75CC;
                other = &tbl[i];
            }
            dist = r->p10.vx - other->p10.vx;
            dz = r->p10.vz - other->p10.vz;
            dist = func_80039F5C(dist * dist + dz * dz);
            if (dist < 0x96) {
                if (other->f7E != 0) {
                    other->f4 = r->f4;
                    r->f4 = 0xA;
                }
                if ((other->f4 == 0) || (r->f4 == 0)) {
                    continue;
                }
                sp18.vx = r->p10.vx - other->p10.vx;
                sp18.vy = 0;
                sp18.vz = r->p10.vz - other->p10.vz;
                invOther = 0x80000 / other->f4;
                func_8003A08C(&sp18, &sp18);
                invSelf = 0x80000 / r->f4;
                ang = (s16)func_800A89A0((s16)sp18.vx, (s16)sp18.vz);
                if ((r->f92 == 0) && (r->f94 < 0)) {
                    r->f94 = 0x1E;
                    sfx->f4 = 0x7F - (D_800B75B4[arg0] >> 5);
                    sfx->f0 = 0xA3;
                    func_8002DA7C();
                    sfx->f0 = 0x2B;
                    sfx->f4 = r->f7C / 2;
                    sfx->f8 = (func_80042DA8() & 1) + 0x114;
                    func_8002DA7C();
                }
                if (invOther != 0) {
                    r->p10.vx += ((s32 (*)(s32))func_80039A74)(ang) / invOther;
                    r->p10.vz += -((s32 (*)(s32))func_80039B40)(ang) / invOther;
                    r->f4 -= r->f4 / 8;
                    if (r->f4 < 0x64) {
                        r->f4 = 0x64;
                    }
                }
                if (invSelf != 0) {
                    other->p10.vx -= ((s32 (*)(s32))func_80039A74)(ang) / invSelf;
                    other->p10.vz -= -((s32 (*)(s32))func_80039B40)(ang) / invSelf;
                }
            }
            if ((r->f4C == 2) && (dist < 0xAA)) {
                func_80042DA8();
            }
        }
    }
    gte_ldv0c(&r->p10);
    gte_rtps();
    D_800B7564[arg0] = 0;
    gte_stflg(&sp28);
    if (sp28 >= 0) {
        gte_stsxy(sp10);
        gte_stszotz(&sp2C);
        if ((sp2C < 0x898) && ((u32)((sp10[0] + 0x13) & 0xFFFF) < 0x171U) && ((u32)(sp10[1] - 1) < 0x12BU)) {
            ChoGfx **pg = &D_800B1254;
            ((ChoPrimB *)(*pg)->prims)[r->f90].g = ((ChoPrimB *)(*pg)->prims)[r->f92].g = -((s16)r->f32 >> 4);
            ((ChoPrimB *)(*pg)->prims)[r->f90].f8 = ((ChoPrimB *)(*pg)->prims)[r->f92].f8 = r->p10.vx;
            ((ChoPrimB *)(*pg)->prims)[r->f90].fC = ((ChoPrimB *)(*pg)->prims)[r->f92].fC = r->p10.vy;
            ((ChoPrimB *)(*pg)->prims)[r->f90].f10 = ((ChoPrimB *)(*pg)->prims)[r->f92].f10 = r->p10.vz;
            D_800B7564[arg0] = -1;
            D_800B75B4[arg0] = sp2C;
        }
    }
}

void func_800A500C(s16 arg0) {
    ChoVec a;
    ChoVec b;
    ChoVec c;
    ChoVec d;
    ChoVec e;
    ChoHorse *r;
    ChoSeg *sg;
    ChoSeg *sa;
    ChoSeg *sb;
    ChoHorse *racers;
    ChoHorse *p;
    ChoSeg **pp;
    ChoSeg **pe;
    s32 *btn;
    s32 lim;
    s32 top;
    s32 cur;
    s32 top1;
    s32 cur1;
    u16 u;
    s32 i;
    s32 n;
    s32 t;
    s32 w;
    s32 w2;
    s32 spd;
    s32 h;
    s32 ab;
    s32 ac;

    racers = (ChoHorse *)D_800B75CC;
    r = &racers[arg0];
    if (r->f7E != 0) {
        r->f4 = r->f4 - ((r->f70 + 1) * 0x50 + r->f4 / 64);
        if (r->f4 < 0x64) {
            r->f4 = 0;
        } else {
            r->f80 = 0;
            r->f48 = 0;
            if (r->f4C == 2) {
                r->f72 = 0;
                r->f80 = 1;
                r->f4 -= 0x32;
            }
        }
    }
    spd = r->f4;
    pp = (ChoSeg **)&D_800B7500;
    sg = &(*pp)[r->f2];
    a.vx = sg->x1 - sg->x0;
    a.vy = 0;
    a.vz = sg->z1 - sg->z0;
    b.vx = r->p10.vx - sg->x0;
    b.vy = 0;
    b.vz = r->p10.vz - sg->z0;
    func_8003BA10(&a, &b, &a);
    if (a.vy >= 0) {
        r->f84 = 0;
        lim = r->f0 + 0x14;
        for (i = r->f0 - 5; i < lim; i++) {
            n = (i + D_800B74FC) % D_800B74FC;
            sg = &((ChoSeg *)D_800B7500)[n];
            a.vx = sg->x1 - sg->x0;
            a.vy = 0;
            a.vz = sg->z1 - sg->z0;
            b.vx = r->p10.vx - sg->x0;
            b.vy = 0;
            b.vz = r->p10.vz - sg->z0;
            func_8003BA10(&a, &b, &a);
            if (a.vy < 0) {
                break;
            }
        }
        r->f0 = r->f2;
        r->f2 = (s16)(n + D_800B74FC) % D_800B74FC;
        if (arg0 != 0 || D_800B7A48 == 0 || r->f60 != 0) {
            if (func_80042DA8() < 0x1388) {
                switch (r->f6) {
                case 3:
                    if (r->f98 < r->f0) {
                        r->f7C = (r->f7C * 7 + r->f96) / 8;
                    }
                case 0:
                    for (i = 0; i < 6; i++) {
                        if (((ChoHorse *)D_800B75CC)[i].f82 == 0) {
                            break;
                        }
                    }
                    if (i != arg0) {
                        if (((ChoHorse *)D_800B75CC)[i].f82 - r->f82 < 0x1F) {
                            top = r->f56;
                            cur = r->f4E;
                            if (top * 5 / 4 < cur) {
                                r->f5A = -5;
                            } else if (cur < top) {
                                r->f5A = 3;
                            } else {
                                r->f5A = 0;
                            }
                        } else {
                            r->f5A = 0xA;
                        }
                    }
                    break;
                case 1:
                    if (D_800B733C == arg0) {
                        if (r->f48 == 0) {
                            r->f48 = func_80042DA8() & 0x28;
                        }
                    } else {
                        top1 = r->f56;
                        cur1 = r->f4E;
                        if (top1 * 5 / 4 < cur1) {
                            r->f5A = -5;
                        } else if (cur1 < top1 * 9 / 10) {
                            r->f5A = 3;
                        } else {
                            r->f5A = 0;
                        }
                    }
                    break;
                case 2:
                    if (r->f6C / 3 < r->f68) {
                        r->f5A = 0x14;
                        if (r->f98 > r->f0 && r->f9A != 0) {
                            r->f48 = 0xA;
                        }
                    } else {
                        if (r->f56 * 10 / 9 < r->f4E) {
                            r->f5A = -0xA;
                        } else {
                            r->f5A = 2;
                        }
                    }
                    break;
                }
                if (r->f98 < r->f0 && r->f6 != 2) {
                    if (r->f9A != 0) {
                        r->f48 = 0x32;
                    }
                    if (r->f48 != 0) {
                        D_800F5044 = -1;
                    }
                    r->f7C = (r->f7C * 7 + r->f96) / 8;
                }
            }
            r->f4A = (r->f4A + r->f7C) / 2;
        } else {
            if (r->f98 < r->f0 && r->f48 != 0) {
                D_800F5044 = -1;
            }
            if (r->f68 > 0 && r->f7E == 0) {
                btn = &D_800B7534;
                if (*btn & 0x80) {
                    r->f5A = 2;
                }
                if (*btn & 0x40) {
                    r->f5A = -2;
                }
                if ((*btn & 0x20) && r->f68 > 0) {
                    r->f48 = 2;
                }
            }
        }
        if ((func_80042DA8() & 0x3F) < r->f62 && r->f48 == 0) {
            r->f4E = r->f4E + r->f4E * r->f5A / 100;
            i = r->f56 * 5 / 4;
            if (i < r->f4E) {
                r->f4E = i;
            }
            if (r->f68 < 0) {
                r->f4E = r->f56;
            }
            if (r->f4E > r->f56) {
                r->f68 -= (r->f4E - r->f56) / 128;
            }
            t = r->f5A;
            if (t > 0) {
                r->f5A--;
            } else if (t < 0) {
                r->f5A++;
            }
        }
        if (r->f48 != 0) {
            r->f48--;
            if (r->f48 < 0) {
                r->f48 = 0;
            }
            r->f68 -= r->f6C / 300;
            if (r->f68 <= 0) {
                r->f48 = 0;
                r->f68 = 0;
            }
            if (r->f48 == 0) {
                r->f80 = 0;
            } else {
                r->f80 = 1;
            }
            if (r->fA0 != 0 && D_800F5040 < 0x96) {
                r->f54 = 0x157C;
            } else {
                r->f54 = r->f58;
            }
        } else if (r->fA2 != 0) {
            r->f54 = r->f56;
        } else {
            r->f54 = r->f54 + (r->f4E - r->f54) * r->f5E / 100;
        }
        if (r->f82 >= 2 && r->f4C == 1) {
            r->f54 = r->f54 * 9 / 10;
        }
        if (r->f60 == 0 && D_800B7A48 != 0) {
            if ((func_80042DA8() & 0x3F) < r->f62) {
                if (D_800B7534 & 0x8000) {
                    r->f7C += r->f66 + r->f62 / 32;
                }
                if (D_800B7534 & 0x2000) {
                    r->f7C -= r->f66 + r->f62 / 32;
                }
            }
            if ((u16)D_800B7534 != 0) {
                i = r->f62;
                i = i < (func_80042DA8() & 0x1F);
                if (i) {
                    i = 0x19 - r->f62 / 2;
                    r->f7C += ((func_80042DA8() & 3) - 1) * i;
                    if (r->f68 > 0 && !(func_80042DA8() & 7)) {
                        r->f68 -= r->f6C / 500;
                        if (r->f4C == 2) {
                            r->f48 = 0xA;
                        } else {
                            r->f4 -= r->f4 / 4;
                        }
                    }
                }
            }
        } else {
            i = *(u8 *)(*(u8 **)((u8 *)D_800F5084 + 0x34) + r->f0 * 8 + r->f52);
            i -= r->f7C;
            if (i < 0) {
                if (r->f66 < -i) {
                    i = r->f50 - r->f66;
                }
            } else {
                if (r->f66 < i) {
                    i = r->f66 + r->f50;
                }
            }
            for (lim = 0; lim < 6; lim++) {
                if (lim != arg0) {
                    p = &((ChoHorse *)D_800B75CC)[lim];
                    do {
                        do {
                            n = r->f0 - p->f0;
                        } while (0);
                    } while (0);
                    ab = n;
                    if (n < 0) {
                        ab = -n;
                    }
                    if (ab < 0x14) {
                        n = r->f7C - p->f7C;
                        if (n >= 0) {
                            ac = n;
                        } else {
                            ac = -n;
                        }
                        if ((ac < 0x10 && !(func_80042DA8() & 0x1F)) || r->f7E != 0) {
                            i += ((func_80042DA8() & 7) - 3) * 0x10;
                        }
                    }
                }
            }
            r->f7C += i;
        }
        if (r->f7E == 0) {
            r->f4 = r->f54 + *(s8 *)(*(u8 **)((u8 *)D_800F5084 + 0x34) + r->f0 * 8 + r->f52 + 4) * r->f54 / 1024;
            if (r->f68 < 6) {
                r->f4 -= r->f4 / 4;
                r->f80 = 5;
            } else if (D_800B733C == arg0) {
                r->f4 += r->f4 / 8;
            }
        }
        if (r->f48 == 0 && r->f82 < 3) {
            if (r->f6 != 2) {
                if (r->f0 < r->f98) {
                    r->f4 -= r->f4 / (r->f82 + 7);
                }
            } else {
                if (r->f0 < r->f98) {
                    r->f4 -= r->f4 / (r->f82 + 8);
                }
            }
        }
        i = r->f86 & ((ChoSeg *)D_800B7500)[r->f0].f13;
        if (i != 0) {
            r->f4 -= r->f4 * i / 4;
        }
        if (r->f7C > 0xD8) {
            r->f7C = 0xD8;
        } else if (r->f7C < 0x30) {
            r->f7C = 0x30;
        }
        sa = (ChoSeg *)(r->f2 * 0x18 + (s32)D_800B7500);
        w = 0x100 - r->f7C;
        r->p28.vx = (sa->x0 * r->f7C + sa->x1 * w) / 256;
        r->p28.vy = (sa->y0 * r->f7C + sa->y1 * w) / 256;
        r->p28.vz = (sa->z0 * r->f7C + sa->z1 * w) / 256;
        sb = (ChoSeg *)(((r->f2 + 1) % D_800B74FC) * 0x18 + (s32)D_800B7500);
        e.vx = (sb->x0 * r->f7C + sb->x1 * w) / 256;
        e.vy = (sb->y0 * r->f7C + sb->y1 * w) / 256;
        e.vz = (sb->z0 * r->f7C + sb->z1 * w) / 256;
        d.vx = e.vx - r->p10.vx;
        d.vy = 0;
        d.vz = e.vz - r->p10.vz;
        func_8003A08C(&d, &d);
        r->f3A = func_800A89A0((s16)d.vx, (s16)d.vz);
        pp = (ChoSeg **)&D_800B7500;
        if ((*pp)[r->f0].f10 != 0) {
            func_800A7840((*pp)[r->f0].f10, arg0);
            (*pp)[r->f0 - 1].f10 = 0;
            (*pp)[r->f0].f10 = 0;
            (*pp)[r->f0 + 1].f10 = 0;
        }
        if ((*pp)[r->f0].fE != 0) {
            func_800A8940((*pp)[r->f0].fE);
        }
    } else {
        w2 = 0x100 - r->f7C;
        r->f84++;
        if (r->f84 >= 0x10 && D_800B7A64 != 0 && r->f7E == 0) {
            r->f0 += 2;
            r->f2 += 2;
            r->p10.vx = ((*pp)[r->f0].x0 * r->f7C + (*pp)[r->f0].x1 * w2) / 256;
            r->p10.vy = ((*pp)[r->f0].y0 * r->f7C + (*pp)[r->f0].y1 * w2) / 256;
            r->p10.vz = ((*pp)[r->f0].z0 * r->f7C + (*pp)[r->f0].z1 * w2) / 256;
            r->p28.vx = ((*pp)[r->f2].x0 * r->f7C + (*pp)[r->f2].x1 * w2) / 256;
            r->p28.vy = ((*pp)[r->f2].y0 * r->f7C + (*pp)[r->f2].y1 * w2) / 256;
            r->p28.vz = ((*pp)[r->f2].z0 * r->f7C + (*pp)[r->f2].z1 * w2) / 256;
            u = r->f56;
            r->f84 = 0;
            r->f4E = u;
            r->f54 = u;
            r->f4 = u;
            d.vx = r->p28.vx - r->p10.vx;
            d.vy = 0;
            d.vz = r->p28.vz - r->p10.vz;
            func_8003A08C(&d, &d);
            r->f32 = r->f3A = func_800A89A0((s16)d.vx, (s16)d.vz);
        }
    }
    if (D_800B74FC - 0xA < r->f0 && r->f7E == 0) {
        r->f7E = -1;
        r->p28.vx = r->p40.vx;
        r->p28.vy = r->p40.vy;
        r->p28.vz = r->p40.vz;
        i = 1;
        for (lim = 0; lim < 6; lim++) {
            if (((ChoHorse *)D_800B75CC)[lim].f70 >= i) {
                i = ((ChoHorse *)D_800B75CC)[lim].f70 + 1;
            }
        }
        r->f70 = i;
        if (i == 1) {
            D_800B7594 = arg0;
            if (D_800B7A48 == 0) {
                D_8009A000 = 0x10;
                D_8009A004 = (s32)D_8007BF64;
                func_8002DA7C();
            }
        }
        if (i == 2) {
            D_800B7478 = -1;
        }
        if (D_800B7A48 != 0 && arg0 == 0) {
            if (((ChoHorse *)D_800B75CC)[0].f70 == 1) {
                D_8009A004 = (s32)D_8007BF64;
            } else {
                D_8009A004 = (s32)D_8007C764;
            }
            D_8009A000 = 0x10;
            func_8002DA7C();
        }
    }
    if (r->f32 - r->f3A > 0xBB8) {
        r->f32 -= 0x1000;
    }
    if (r->f32 - r->f3A < -0xBB8) {
        r->f32 += 0x1000;
    }
    r->f32 = (r->f32 * 3 + r->f3A) / 4;
    if (spd != 0) {
        r->f18 += func_80039A74(r->f32) * spd / 64;
        r->f20 += -func_80039B40(r->f32) * spd / 64;
        r->p10.vx += r->f18 / 4096;
        r->p10.vz += r->f20 / 4096;
        r->f18 &= 0x80000FFF;
        r->f20 &= 0x80000FFF;
    }
    pe = (ChoSeg **)&D_800B7500;
    a.vx = (*pe)[r->f2].x1 - (*pe)[r->f2].x0;
    a.vy = (*pe)[r->f2].y1 - (*pe)[r->f2].y0;
    a.vz = (*pe)[r->f2].z1 - (*pe)[r->f2].z0;
    b.vx = (*pe)[r->f2].x0 - (*pe)[r->f0].x0;
    b.vy = (*pe)[r->f2].y0 - (*pe)[r->f0].y0;
    b.vz = (*pe)[r->f2].z0 - (*pe)[r->f0].z0;
    func_8003BA10(&b, &a, &c);
    if (c.vy != 0) {
        i = (((*pe)[r->f0].x0 - r->p10.vx) * c.vx + ((*pe)[r->f0].z0 - r->p10.vz) * c.vz + c.vy * (*pe)[r->f0].y0) / c.vy;
    } else {
        i = r->p10.vy;
    }
    h = (r->fA + i) / 2;
    r->p10.vy = h;
    r->fA = h;
}

void func_800A68D4(s32 arg0) {
    ChoVec v;
    ChoRacer *r;
    s32 *p;
    s32 k;

    p = &D_800F5088;
    if (*p != arg0) {
        *p = arg0;
        r = &D_800B75CC[6];
        *r = D_800B75CC[arg0];
        r->f7C = 0x7F;
        k = 0x81;
        r->f10 = (D_800B7500[r->f0].x0 * r->f7C + D_800B7500[r->f0].x1 * k) / 256;
        r->f12 = (D_800B7500[r->f0].y0 * r->f7C + D_800B7500[r->f0].y1 * k) / 256;
        r->f14 = (D_800B7500[r->f0].z0 * r->f7C + D_800B7500[r->f0].z1 * k) / 256;
        r->f28 = (D_800B7500[r->f2].x0 * r->f7C + D_800B7500[r->f2].x1 * k) / 256;
        r->f2A = (D_800B7500[r->f2].y0 * r->f7C + D_800B7500[r->f2].y1 * k) / 256;
        r->f2C = (D_800B7500[r->f2].z0 * r->f7C + D_800B7500[r->f2].z1 * k) / 256;
        v.vy = 0;
        v.vx = r->f28 - r->f10;
        v.vz = r->f2C - r->f14;
        func_8003A08C(&v, &v);
        r->f3A = func_800A89A0((s16)v.vx, (s16)v.vz);
    }
}

void func_800A6B9C(s32 arg0, s32 arg1, s32 arg2) {
    ChoVec v;
    ChoRacer *r;
    s32 k;
    s32 n;
    s32 next;
    s32 t;

    r = &D_800B75CC[6];
    D_800F5088 = arg0;
    *r = D_800B75CC[arg0];
    n = D_800B74FC;
    t = n + 1;
    next = (arg2 + t) % n;
    r->f7C = 0x7F;
    r->f0 = arg2;
    r->f4 = arg1;
    r->f2 = next;
    k = 0x81;
    r->f10 = (D_800B7500[arg2].x0 * r->f7C + D_800B7500[arg2].x1 * k) / 256;
    r->f12 = (D_800B7500[arg2].y0 * r->f7C + D_800B7500[arg2].y1 * k) / 256;
    r->f14 = (D_800B7500[arg2].z0 * r->f7C + D_800B7500[arg2].z1 * k) / 256;
    r->f28 = (D_800B7500[next].x0 * r->f7C + D_800B7500[next].x1 * k) / 256;
    r->f2A = (D_800B7500[next].y0 * r->f7C + D_800B7500[next].y1 * k) / 256;
    r->f2C = (D_800B7500[next].z0 * r->f7C + D_800B7500[next].z1 * k) / 256;
    v.vy = 0;
    v.vx = r->f28 - r->f10;
    v.vz = r->f2C - r->f14;
    func_8003A08C(&v, &v);
    r->f3A = func_800A89A0((s16)v.vx, (s16)v.vz);
}

void func_800A6E50(s32 arg0) {
    ChoVec sp10;
    ChoVec sp20;
    ChoVec sp30;
    ChoVec sp40;
    ChoVec sp50;
    ChoCam6 *r;
    ChoPt **pp;
    ChoPt **pe;
    ChoPt *pt0;
    ChoPt *pt1;
    ChoPt *pt2;
    s32 idx;
    s32 i;
    s32 k;
    s32 limit;
    s32 e;
    s32 h;
    s32 m;

    r = (ChoCam6 *)&D_800B75CC[6];
    pt0 = &D_800B7500[r->f2];
    sp10.vx = pt0->x1 - pt0->x0;
    sp10.vy = 0;
    sp10.vz = pt0->z1 - pt0->z0;
    sp20.vx = r->f10 - pt0->x0;
    sp20.vy = 0;
    sp20.vz = r->f14 - pt0->z0;
    func_8003BA10(&sp10, &sp20, &sp10);
    if (sp10.vy >= 0) {
        D_800B7A28 = 0;
        limit = r->f0 + 60;
        for (i = r->f0; i < limit; i++) {
            idx = (i + D_800B74FC) % D_800B74FC;
            pt0 = &D_800B7500[idx];
            sp10.vx = pt0->x1 - pt0->x0;
            sp10.vy = 0;
            sp10.vz = pt0->z1 - pt0->z0;
            sp20.vx = r->f10 - pt0->x0;
            sp20.vy = 0;
            sp20.vz = r->f14 - pt0->z0;
            func_8003BA10(&sp10, &sp20, &sp10);
            if (sp10.vy < 0) {
                break;
            }
        }
        r->f0 = r->f2;
        r->f2 = (s16)(idx + D_800B74FC) % D_800B74FC;
        m = r->f2;
        pt1 = (ChoPt *)(m * 0x18 + (s32)D_800B7500);
        k = 256 - r->f7C;
        r->f28 = (pt1->x0 * r->f7C + pt1->x1 * k) / 256;
        r->f2A = (pt1->y0 * r->f7C + pt1->y1 * k) / 256;
        r->f2C = (pt1->z0 * r->f7C + pt1->z1 * k) / 256;
        m = (r->f2 + 1) % (*(ChoWord *)&D_800B74FC).v;
        pt2 = (ChoPt *)(m * 0x18 + (s32)D_800B7500);
        sp50.vx = (pt2->x0 * r->f7C + pt2->x1 * k) / 256;
        sp50.vy = (pt2->y0 * r->f7C + pt2->y1 * k) / 256;
        sp50.vz = (pt2->z0 * r->f7C + pt2->z1 * k) / 256;
        sp40.vx = sp50.vx - r->f10;
        sp40.vy = 0;
        sp40.vz = sp50.vz - r->f14;
        func_8003A08C(&sp40, &sp40);
        r->f3A = func_800A89A0((s16)sp40.vx, (s16)sp40.vz);
        pp = &D_800B7500;
        e = *(s16 *)((u8 *)&(*pp)[r->f0] + 0xE);
        if (e != 0) {
            func_800A8940(e);
        }
        if (D_800B7A48 != 0) {
            e = *(s16 *)&(*pp)[r->f0].pad6[0];
            if (e != 0) {
                e = (e - 1) * 8;
                D_8009A000 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e];
                D_8009A004 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 1];
                D_8009A008 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 2];
                D_8009A00C = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 3];
                D_8009A010 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 4];
                D_8009A014 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 5];
                D_8009A018 = (*(u16 **)((u8 *)D_800F5084 + 0x44))[e + 6];
                func_8002DA7C();
            }
        }
    }
    if (r->f32 - r->f3A >= 0xBB9) {
        r->f32 -= 0x1000;
    }
    if (r->f32 - r->f3A < -0xBB8) {
        r->f32 += 0x1000;
    }
    r->f32 = (r->f32 * 7 + r->f3A) / 8;
    r->f18 += (func_80039A74(r->f32) * r->f4) / 64;
    r->f20 += (-func_80039B40(r->f32) * r->f4) / 64;
    r->f10 += r->f18 / 4096;
    r->f14 += r->f20 / 4096;
    r->f18 &= 0x80000FFF;
    r->f20 &= 0x80000FFF;
    pe = &D_800B7500;
    sp10.vx = (*pe)[r->f2].x1 - (*pe)[r->f2].x0;
    sp10.vy = (*pe)[r->f2].y1 - (*pe)[r->f2].y0;
    sp10.vz = (*pe)[r->f2].z1 - (*pe)[r->f2].z0;
    sp20.vx = (*pe)[r->f2].x0 - (*pe)[r->f0].x0;
    sp20.vy = (*pe)[r->f2].y0 - (*pe)[r->f0].y0;
    sp20.vz = (*pe)[r->f2].z0 - (*pe)[r->f0].z0;
    func_8003BA10(&sp20, &sp10, &sp30);
    if (sp30.vy != 0) {
        ChoPt *ptv = (ChoPt *)(D_800B75CC[D_800B753C].f0 * 0x18 + (s32)*pe);
        i = ((ptv->x0 - r->f10) * sp30.vx + (ptv->z0 - r->f14) * sp30.vz + sp30.vy * ptv->y0) / sp30.vy;
        (*(ChoWord *)&D_800B75A8).v = (D_800B75A8 * 7 + i) / 8;
        i = (((*pe)[r->f0].x0 - r->f10) * sp30.vx + ((*pe)[r->f0].z0 - r->f14) * sp30.vz + sp30.vy * (*pe)[r->f0].y0) / sp30.vy;
    } else {
        i = r->f12;
    }
    h = (r->fA + i) / 2;
    r->f12 = h;
    r->fA = h;
    if (arg0 != 0 && D_800B7A64 != 0) {
        ChoTrkEnt *tr = (ChoTrkEnt *)&D_800B75CC[D_800B753C];
        s32 spd = tr->f4;
        idx = tr->f0 - r->f0;
        r->f4 = spd;
        if (tr->f7E == 0) {
            if (idx <= 0) {
                r->f4 = 0;
            } else if (idx >= 3) {
                r->f4 = spd + idx * 150;
            }
        }
    }
}

void func_800A7840(s16 arg0, s16 arg1) {
    
    if (D_800B7A48 == -1) {
        D_800F5054.b[0] = -1;
        D_800F5028 = arg1;
        D_800F509C = arg0;
        return;
    }
    D_800B1358 = -1;
    if (arg0 != -1) {
        D_800B753C = arg1;
        D_800F508C = arg1;
        D_800F5054 = D_800F5084->f38[arg0 - 1];
    }
}
