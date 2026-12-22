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

INCLUDE_ASM("../asm/us/chocobo/nonmatchings/text2", func_800A4888);

INCLUDE_ASM("../asm/us/chocobo/nonmatchings/text2", func_800A500C);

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

INCLUDE_ASM("../asm/us/chocobo/nonmatchings/text2", func_800A6E50);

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
