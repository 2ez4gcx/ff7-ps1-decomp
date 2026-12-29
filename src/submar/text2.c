#include "common.h"
#include "submar/decls.h"

void func_800ACA40(SubClipV *arg0, SubClipV *arg1, SubClipV *arg2) {
    SubScratch *sc;
    SubClipPrim *prim;
    SubClipPrim *prim2;
    u32 *ot;
    s32 flag;
    s32 z0;
    s32 z1;
    s32 z2;
    s32 nearz;
    u32 mask;
    s32 maxz;
    s32 opz;
    s32 sx;
    s32 sy;
    s32 sz;
    u32 c0;
    u32 c1;
    u32 c2;

    gte_clob_t01();
    gte_ldv3(arg0, arg1, arg2);
    sc = (SubScratch *)0x1F800000;
    gte_cmd0(0x0280030);
    prim = sc->prim;
    gte_use(prim);
    gte_use(prim);
    gte_use(prim);
    gte_use(prim);
    c0 = sc->f0C;
    c1 = arg0->c;
    c2 = arg1->c;
    c0 |= c1;
    prim->f4 = c0;
    gte_clob_a0();
    c0 = arg2->c;
    prim->fC = c2;
    prim->f14 = c0;
    gte_cfc2(31, flag);
    gte_mfc2(17, z0);
    gte_mfc2(18, z1);
    gte_mfc2(19, z2);
    gte_cmd0(0x1400006);
    if (flag >= 0 || !(flag & 0x7FF9EFFF)) {
        nearz = sc->nearz;
        mask = z0 < nearz;
        if (z1 < nearz) {
            mask |= 2;
        }
        if (z2 < nearz) {
            mask |= 4;
        }
        if (mask != 7) {
            maxz = z0;
            if (maxz < z1) {
                maxz = z1;
            }
            if (maxz < z2) {
                maxz = z2;
            }
            maxz >>= 2;
            sc->otz = maxz;
            if (maxz < 0x600) {
                sc->mask = mask;
                switch (mask) {
                case 0:
                    break;
                case 7:
                    return;
                case 3:
                case 4:
                    sc->z0 = z2;
                    sc->z1 = z0;
                    sc->z2 = z1;
                    break;
                case 2:
                case 5:
                    sc->z0 = z1;
                    sc->z1 = z2;
                    sc->z2 = z0;
                    break;
                case 1:
                case 6:
                    sc->z0 = z0;
                    sc->z1 = z1;
                    sc->z2 = z2;
                    break;
                }
                gte_mfc2n(24, opz);
                if (opz > 0) {
                    switch (sc->mask) {
                    case 0:
                        prim2 = sc->prim;
                        gte_mfc2(12, sx);
                        gte_mfc2(13, sy);
                        gte_mfc2(14, sz);
                        prim2->f8 = sx;
                        prim2->f10 = sy;
                        prim2->f18 = sz;
                        { u8 *ob = sc->ot_base; ot = (u32 *)(ob + sc->otz * 4); }
                        *(u32 *)prim2 = ((*ot << 8) >> 8) | 0x06000000;
                        *ot = ((u32)prim2 << 8) >> 8;
                        prim2++;
                        sc->prim = prim2;
                        break;
                    case 1:
                        func_800ACF6C(arg0, arg1, arg2);
                        break;
                    case 2:
                        func_800ACF6C(arg1, arg2, arg0);
                        break;
                    case 3:
                        func_800ACCA8(arg2, arg0, arg1);
                        break;
                    case 4:
                        func_800ACF6C(arg2, arg0, arg1);
                        break;
                    case 5:
                        func_800ACCA8(arg1, arg2, arg0);
                        break;
                    case 6:
                        func_800ACCA8(arg0, arg1, arg2);
                        break;
                    case 7:
                        break;
                    }
                }
            }
        }
    }
}

void func_800ACCA8(SubClipV *arg0, SubClipV *arg1, SubClipV *arg2) {
    s32 d;
    s32 num;
    s32 r;
    s32 x;
    s32 y;
    s32 z;
    s32 ax;
    s32 ay;
    s32 az;
    u32 c;
    s32 x2;
    s32 y2;
    s32 z2;
    s32 ax2;
    s32 ay2;
    s32 az2;
    s32 sx;
    s32 sy;
    s32 sz;
    u32 c2;
    SubClipPrim *prim;
    u32 *ot;
    u8 *b;
    SubClipPrim **pp;

    d = *(s32 *)0x1F8001F8;
    num = (d - *(s32 *)0x1F800068) << 12;
    r = num / (d - *(s32 *)0x1F8001FC);
    if ((u32)r <= 0x1000) {
        gte_mtc2(8, r);
        x = arg1->x;
        y = arg1->y;
        ax = arg0->x;
        z = arg1->z;
        ay = arg0->y;
        az = arg0->z;
        x = x - ax;
        y = y - ay;
        z = z - az;
        do {
            gte_mtc2(9, x);
        } while (0);
        do {
            gte_mtc2(10, y);
        } while (0);
        gte_mtc2(11, z);
        gte_gpf1();
        gte_mfc2(9, x);
        gte_mfc2(10, y);
        gte_mfc2(11, z);
        x = x + ax;
        y = y + ay;
        z = z + az;
        x = (y << 16) | (x & 0xFFFF);
        gte_mtc2(2, x);
        gte_mtc2(3, z);
        c = arg1->c;
        x = (c & 0xFF) << 4;
        y = (c >> 4) & 0xFF0;
        z = (c >> 12) & 0xFF0;
        gte_SetFarColorR(x, y, z);
        gte_mtc2(6, arg0->c);
        gte_dpcs();
        gte_mfc2(22, c);
        r = num / (d - *(s32 *)0x1F800200);
        *(s32 *)0x1F80020C = c;
        if ((u32)r <= 0x1000) {
            gte_mtc2(8, r);
            x2 = arg2->x;
            y2 = arg2->y;
            ax2 = arg0->x;
            z2 = arg2->z;
            ay2 = arg0->y;
            az2 = arg0->z;
            x2 = x2 - ax2;
            y2 = y2 - ay2;
            z2 = z2 - az2;
            do {
                gte_mtc2(9, x2);
            } while (0);
            do {
                gte_mtc2(10, y2);
            } while (0);
            gte_mtc2(11, z2);
            gte_gpf1();
            gte_mfc2(9, x2);
            gte_mfc2(10, y2);
            gte_mfc2(11, z2);
            x2 = x2 + ax2;
            y2 = y2 + ay2;
            z2 = z2 + az2;
            x2 = (y2 << 16) | (x2 & 0xFFFF);
            gte_mtc2(4, x2);
            gte_mtc2(5, z2);
            c2 = arg2->c;
            x2 = (c2 & 0xFF) << 4;
            y2 = (c2 >> 4) & 0xFF0;
            z2 = (c2 >> 12) & 0xFF0;
            gte_SetFarColorR(x2, y2, z2);
            gte_mtc2(6, arg0->c);
            gte_dpcs();
            gte_ldv0c(arg0);
            gte_mfc2n(22, c2);
            *(s32 *)0x1F800210 = c2;
            gte_cmd0(0x0280030);
            pp = (SubClipPrim **)0x1F800044;
            prim = *pp;
            sx = *(s32 *)0x1F80000C | arg0->c;
            prim->f4 = sx;
            prim->fC = c;
            prim->f14 = c2;
            gte_mfc2(12, sx);
            gte_mfc2(13, sy);
            gte_mfc2(14, sz);
            prim->f8 = sx;
            do {
                prim->f10 = sy;
            } while (0);
            prim->f18 = sz;
            b = (u8 *)*(s32 *)0x1F800040;
            ot = (u32 *)(b + *(s32 *)0x1F80004C * 4);
            *(u32 *)prim = ((*ot << 8) >> 8) | 0x06000000;
            *ot = ((u32)prim << 8) >> 8;
            prim++;
            *pp = prim;
        }
    }
}

void func_800ACF6C(SubClipV *arg0, SubClipV *arg1, SubClipV *arg2) {
    gte_reg_v1(z1);
    gte_reg_a0(ra0);
    s32 x;
    s32 y;
    s32 z;
    s32 ax;
    s32 ay;
    s32 az;
    u32 c;
    s32 sx;
    s32 sy;
    s32 sz;
    gte_reg_v0(c1);
    gte_reg_v1(c2);
    s32 x2;
    s32 y2;
    s32 z2;
    s32 ax2;
    s32 ay2;
    s32 az2;
    SubClipPrim *prim;
    u32 *ot;
    u8 *b;
    SubClipPrim **pp;
    s32 *p204;
    s32 *p214;
    s32 *p00c;
    s32 *p04c;
    u8 **p040;

    z1 = *(s32 *)0x1F8001FC;
    z1 = ((z1 - *(s32 *)0x1F800068) << 12) / (z1 - *(s32 *)0x1F8001F8);
    if ((u32)z1 <= 0x1000) {
        gte_copy(ra0, z1);
        gte_mtc2(8, ra0);
        p204 = (s32 *)0x1F800204;
        gte_use(arg0);
        gte_use(p204);
        gte_use(p204);
        gte_use(p204);
        gte_use(p204);
        *p204 = z1;
        x = arg0->x;
        y = arg0->y;
        ax = arg1->x;
        z = arg0->z;
        ay = arg1->y;
        az = arg1->z;
        x = x - ax;
        y = y - ay;
        z = z - az;
        do { gte_mtc2(9, x); } while (0);
        do { gte_mtc2(10, y); } while (0);
        gte_mtc2(11, z);
        gte_gpf1();
        gte_ldv1c(arg1);
        gte_ldv2c(arg2);
        gte_mfc2(9, x);
        gte_mfc2(10, y);
        gte_mfc2(11, z);
        x = x + ax;
        y = y + ay;
        z = z + az;
        x = (x & 0xFFFF) | (y << 16);
        gte_mtc2(0, x);
        gte_mtc2(1, z);
        gte_rtpt_m();
        pp = (SubClipPrim **)0x1F800044;
        gte_use(pp);
        gte_use(pp);
        gte_use(pp);
        gte_use(pp);
        c = arg0->c;
        prim = *pp;
        gte_ctc2(21, (c & 0xFF) << 4);
        gte_ctc2(22, (c >> 4) & 0xFF0);
        c >>= 12;
        gte_ctc2(23, c & 0xFF0);
        gte_mfc2(12, sx);
        gte_mfc2(13, sy);
        gte_mfc2(14, sz);
        prim->f8 = sx;
        prim->f10 = sy;
        prim->f18 = sz;
        c1 = arg1->c;
        gte_mtc2(6, c1);
        prim->fC = c1;
        gte_mtc2(8, *p204);
        gte_dpcs();
        prim->f14 = arg2->c;
        gte_mfc2(22, c2);
        p214 = (s32 *)0x1F800214;
        p00c = (s32 *)0x1F80000C;
        p040 = (u8 **)0x1F800040;
        p04c = (s32 *)0x1F80004C;
        gte_use(p214);
        gte_use(p00c);
        gte_use(p04c);
        *p214 = c2;
        c2 <<= 8;
        c1 = *p00c;
        c2 = (u32)c2 >> 8;
        gte_copyn(c1, c1 | c2);
        prim->f4 = c1;
        b = *p040;
        ot = (u32 *)(b + *p04c * 4);
        *(u32 *)prim = ((*ot << 8) >> 8) | 0x06000000;
        *ot = ((u32)prim << 8) >> 8;
        z1 = *(s32 *)0x1F800200;
        z1 = ((z1 - *(s32 *)0x1F800068) << 12) / (z1 - *(s32 *)0x1F8001F8);
        prim++;
        *pp = prim;
        gte_barrier();
        if ((u32)z1 <= 0x1000) {
            gte_copy(ra0, z1);
            gte_mtc2(8, ra0);
            *p204 = z1;
            x2 = arg0->x;
            y2 = arg0->y;
            ax2 = arg2->x;
            z2 = arg0->z;
            ay2 = arg2->y;
            az2 = arg2->z;
            x2 = x2 - ax2;
            y2 = y2 - ay2;
            z2 = z2 - az2;
            do { gte_mtc2(9, x2); } while (0);
            do { gte_mtc2(10, y2); } while (0);
            gte_mtc2(11, z2);
            gte_gpf1();
            gte_mfc2(9, x2);
            gte_mfc2(10, y2);
            gte_mfc2(11, z2);
            x2 = x2 + ax2;
            y2 = y2 + ay2;
            z2 = z2 + az2;
            x2 = (x2 & 0xFFFF) | (y2 << 16);
            gte_mtc2(4, x2);
            gte_mtc2(5, z2);
            gte_ldv1c(arg2);
            gte_rtpt_m();
            c = arg0->c;
            gte_ctc2(21, (c & 0xFF) << 4);
            gte_ctc2(22, (c >> 4) & 0xFF0);
            c >>= 12;
            gte_ctc2(23, c & 0xFF0);
            gte_mfc2(12, sx);
            gte_mfc2(13, sy);
            gte_mfc2(14, sz);
            prim->f8 = sx;
            prim->f10 = sy;
            prim->f18 = sz;
            c = arg2->c;
            gte_mtc2(6, c);
            prim->fC = c;
            gte_mtc2(8, *p204);
            gte_dpcs();
            gte_use(p214);
            c2 = *p214;
            c1 = *p00c;
            c2 = ((u32)c2 << 8) >> 8;
            gte_copyn(c1, c1 | c2);
            prim->f4 = c1;
            gte_mfc2n(22, c2);
            prim->f14 = c2;
            b = *p040;
            ot = (u32 *)(b + *p04c * 4);
            *(u32 *)prim = ((*ot << 8) >> 8) | 0x06000000;
            *ot = ((u32)prim << 8) >> 8;
            *pp = prim + 1;
        }
    }
}
