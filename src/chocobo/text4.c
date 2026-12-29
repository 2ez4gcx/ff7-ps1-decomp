#include "common.h"
#include "gte.h"
#include "chocobo/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u8 D_800B66CC;

void func_800ABABC(s32 arg0) {
    s32 n;
    s32 i;
    s32 y;
    s32 dstOff1;
    s32 srcOff1;
    s32 dstOff2;
    s32 srcOff2;
    u8 *base1;
    u8 *base2;
    u8 *cell1;
    u8 *cell2;
    u8 *dst1;
    u8 *dst2;
    s32 t8;
    s32 t;
    u8 *buf;
    u8 *bf;
    ChoCell8 *c;
    u8 **pb;
    ChoCellA *p1;
    ChoCellA *p2;
    ChoCellA *p3;
    ChoCellA *p4;
    ChoCellA *p5;
    ChoCellA *p6;
    ChoCellA *p7;
    ChoCellA *p8;
    ChoCellA *p9;
    ChoCellA *p10;
    ChoCellB *p11;
    ChoCellB *p12;
    ChoCellB *p13;
    ChoCellB *p14;
    ChoCellC *p15;
    ChoCellC *p16;
    ChoCellC *p17;
    ChoCellC *p18;

    for (i = 0; i < 3; i++) {
        for (n = 0; n < 5; n++) {
            y = n * 0x22;
            t8 = ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f5;
            pb = &D_800F5074;
            switch (t8) {
            case 0:
                break;
            case 1:
                switch (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0) {
                case 0:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 = 0;
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 4;
                    break;
                case 1:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f5 = 0xFF;
                    break;
                case 2:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 = 0x10;
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 5;
                    break;
                case 3:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 4;
                    break;
                case 6:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 5;
                    break;
                }
                break;
            case 2:
                switch (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0) {
                case 0:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 = 0;
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 6;
                    break;
                case 1:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 = 0x10;
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 3;
                    break;
                case 2:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f5 = 0xFF;
                    break;
                case 4:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 3;
                    break;
                case 5:
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 6;
                    break;
                case 6:
                    break;
                }
                break;
            }
            switch (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0) {
            case 3:
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f4 = 0;
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 -= 2;
                if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 == 0) {
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 0;
                }
                break;
            case 4:
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f4 = 0;
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 += 2;
                if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >= 0x10) {
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 1;
                }
                break;
            case 5:
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f4 = 0xFF;
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 -= 2;
                if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 == 0) {
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 0;
                }
                break;
            case 6:
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f4 = 0xFF;
                ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 += 2;
                if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >= 0x10) {
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f0 = 2;
                }
                break;
            }
            ((ChoCellA *)(D_800F5074 + (i * 0x28 + n * 0x78)))->q.x0 = ((ChoCellA *)(D_800F5074 + (i * 0x28 + n * 0x78)))->q.x2 = y - (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 - 0x17);
            ((ChoCellA *)(D_800F5074 + (i * 0x28 + n * 0x78)))->q.x1 = ((ChoCellA *)(D_800F5074 + (i * 0x28 + n * 0x78)))->q.x3 = y + (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 + 0x17);
            if (D_800B7A48 != 0 && arg0 != 0) {
                *(s32 *)&((ChoCellA *)(D_800F5074 + n * 0x78 + i * 0x28))->q.r0 = 0x2E808080;
                c = &D_800B14E4[i * 5 + n];
                if (c->a == 0 || c->b == 0) {
                    ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f5 = 1;
                }
            } else if (n == D_800B7470 && i == D_800B7474 && D_800B746C != 0) {
                *(u8 *)(*pb + (i * 0x28 + n * 0x78) + 0x1E36C) = *(u8 *)(*pb + (i * 0x28 + n * 0x78) + 0x1E36E) = *(u8 *)(*pb + (i * 0x28 + n * 0x78) + 0x1E36D) = (D_800B7468 & 8) ? 0xB0 : 0x50;
                ((ChoCellA *)(*pb + (i * 0x28 + n * 0x78)))->q.code = 0x2E;
            } else {
                *(s32 *)&((ChoCellA *)(D_800F5074 + n * 0x78 + i * 0x28))->q.r0 = 0x2E808080;
            }
            p1 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
            p1->q.u0 = p1->q.u2 = 0x40;
            p2 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
            p2->q.u1 = p2->q.u3 = 0x62;
            if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f4 == 0) {
                t = func_8004656C(1, 1, 0x240, 0x100);
                p3 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p3->q.tpage = t;
                t = func_80046634(0x140, 0x1EA);
                p4 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p4->q.clut = t;
                p4->q.v0 = p4->q.v1 = 0;
                p5 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p5->q.v2 = p5->q.v3 = 0x22;
                p6 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p6->q.y0 = (i * 0x22) - (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + 0x2D;
                p6->q.y1 = (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + (i * 0x22) + 0x25;
                p6->q.y2 = (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + (i * 0x22) + 0x47;
                p6->q.y3 = (i * 0x22) - (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + 0x4F;
            } else {
                t = func_8004656C(1, 1, 0x240, 0x100);
                p7 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p7->q.tpage = t;
                t = func_80046634(0x140, 0x1EB);
                p8 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p8->q.clut = t;
                p8->q.v0 = p8->q.v1 = 0x22;
                p9 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p9->q.v2 = p9->q.v3 = 0x44;
                p10 = (ChoCellA *)(*pb + (i * 0x28 + n * 0x78));
                p10->q.y0 = (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + (i * 0x22) + 0x25;
                p10->q.y1 = (i * 0x22) - (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + 0x2D;
                p10->q.y2 = (i * 0x22) - (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + 0x4F;
                p10->q.y3 = (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f2 >> 2) + (i * 0x22) + 0x47;
            }
            dstOff1 = 0x1E5C0;
            srcOff1 = 0;
            srcOff1 = 0x1E368;
            base1 = D_800F5074;
            cell1 = (u8 *)(n * 0x78 + (s32)base1);
            dst1 = cell1 + dstOff1;
            *(ChoFT4 *)((s32)dst1 + i * 0x28) = *(ChoFT4 *)(i * 0x28 + (s32)(cell1 + srcOff1));
            t = func_8004656C(0, 0, 0x280, 0x100);
            p11 = (ChoCellB *)(*pb + (i * 0x28 + n * 0x78));
            p11->q.tpage = t;
            p11->q.clut = 0x7A24;
            p11->q.u0 = p11->q.u2 = n * 0x22;
            p12 = (ChoCellB *)(*pb + (i * 0x28 + n * 0x78));
            p12->q.u1 = p12->q.u3 = n * 0x22 + 0x22;
            p13 = (ChoCellB *)(*pb + (i * 0x28 + n * 0x78));
            p13->q.v0 = p13->q.v1 = (i * 0x22) + 0x68;
            p14 = (ChoCellB *)(*pb + (i * 0x28 + n * 0x78));
            p14->q.v2 = p14->q.v3 = (i * 0x22) - 0x76;
            if (((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f3 != 0) {
                dstOff2 = 0x1E818;
                srcOff2 = 0;
                srcOff2 = 0x1E368;
                base2 = *pb;
                cell2 = (u8 *)(n * 0x78 + (s32)base2);
                dst2 = cell2 + dstOff2;
                *(ChoFT4 *)((s32)dst2 + i * 0x28) = *(ChoFT4 *)(i * 0x28 + (s32)(cell2 + srcOff2));
                t = func_8004656C(0, 0, 0x280, 0x100);
                p15 = (ChoCellC *)(*pb + (i * 0x28 + n * 0x78));
                p15->q.tpage = t;
                p15->q.clut = 0x7A64;
                p15->q.u0 = p15->q.u2 = 0xD0;
                p16 = (ChoCellC *)(*pb + (i * 0x28 + n * 0x78));
                p16->q.u1 = p16->q.u3 = 0xF2;
                p17 = (ChoCellC *)(*pb + (i * 0x28 + n * 0x78));
                p17->q.v0 = p17->q.v1 = ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f7 * 0x22 - 0x70;
                p18 = (ChoCellC *)(*pb + (i * 0x28 + n * 0x78));
                p18->q.v2 = p18->q.v3 = ((ChoSlotU *)((u8 *)D_800B7480 + (i * 8 + n * 0x18)))->f7 * 0x22 - 0x4E;
                *(s32 *)&((ChoCellC *)(*pb + n * 0x78 + i * 0x28))->q.r0 = 0x2E808080;
                bf = *pb;
                ((ChoTag *)(bf + n * 0x78 + 0x1E818 + i * 0x28))->addr = ((ChoTag *)(bf + 0xFA8))->addr;
                ((ChoTag *)(bf + 0xFA8))->addr = (u32)(bf + (n * 0x78 + 0x1E818) + i * 0x28);
            }
            buf = D_800F5074;
            ((ChoTag *)(buf + n * 0x78 + 0x1E5C0 + i * 0x28))->addr = ((ChoTag *)(buf + 0xFAC))->addr;
            ((ChoTag *)(buf + 0xFAC))->addr = (u32)(buf + (n * 0x78 + 0x1E5C0) + i * 0x28);
            ((ChoTag *)(buf + n * 0x78 + 0x1E368 + i * 0x28))->addr = ((ChoTag *)(buf + 0xFB0))->addr;
            ((ChoTag *)(buf + 0xFB0))->addr = (u32)(buf + (n * 0x78 + 0x1E368) + i * 0x28);
        }
    }
}

void func_800AC554(void) {
    s32 i;
    s32 n;
    s32 a;
    s32 b;
    s32 first;
    s32 timer;
    s32 idx1;
    u8 *buf1;
    s32 idx2;
    u8 *buf2;
    s32 idx3;
    u8 *buf3;
    s32 idx4;
    u8 *buf4;
    s32 idx5;
    u8 *buf5;
    s32 idx6;
    u8 *buf6;
    u8 **pb;
    s32 *pi;
    s16 *p9a;
    ChoRow *p1;
    ChoRow *p2;
    ChoRow *p3;
    ChoRow *p4;
    ChoRow *p5;
    ChoRow *p6;
    ChoRowA *pa;
    ChoRowB *ps1;
    ChoRowB *ps2;
    ChoRowQ *pq1;
    ChoRowQ *pq2;
    s32 tp;

    p9a = &D_8009A000;
    D_800B746C = -1;
    timer = 0;
    *p9a = 0xC1;
    D_8009A004 = 0x1E;
    D_8009A008 = 0x1E;
    func_8002DA7C();
    i = 0;
    func_80043F6C(&D_800B14A0, 0, 0, 0);
    func_800A17F0();
    D_800F5070 = -0x10;
    D_800B7514 = 0xFF;
    *p9a = 0x10;
    D_8009A004 = 0;
    func_8002DA7C();

    for (; i < 6; i++) {
        if (((ChoRacerW *)&D_800B75CC[i])->f70 == 1) {
            a = i;
            first = a;
        }
        if (((ChoRacerW *)&D_800B75CC[i])->f70 == 2) {
            b = i;
        }
    }
    if (b < a) {
        i = a;
        a = b;
        b = i;
    }
    for (i = 0; i < 0x10; i++) {
        ChoCell8x *c = (ChoCell8x *)&D_800B14E4[i];
        if (a == c->a && b == c->b) {
            break;
        }
    }
    if (i == 0x10) {
        i = 0;
    }
    pb = &D_800F5074;
    gte_barrier();
    {
        ChoCell8x *c = (ChoCell8x *)&D_800B14E4[i];
        D_800B7470 = c->c;
        D_800B7474 = c->d;
    }
    pi = &D_800F5034;
    gte_use(i);
    gte_clob_s0();
    gte_clob_s1();
    gte_clob_s2();
    gte_clob_s3();
    gte_clob_s4();

    while (1) {
        D_800B66CC ^= 1;
        *pb = D_800B7A68 + ((*pb == D_800B7A68) ? 0x1EAE0 : 0);
        func_80044244(*pb, 0x1000);
        func_80044244(*pb + 0x4000, 1);
        func_80026A00((s32)(*pb + 0x4000));
        func_800269C0((s32)(D_800B66CC ? D_80078F64 : D_80077F64));
        i = 0;
        D_800F5034 = 0;
        D_800B66D0 = D_800F5074;
        func_800ABABC(0);
        {
            s32 *pcc = D_800B14CC;
            for (; i < 6; i++, pcc++) {
                s32 *pcc2;
                u8 *rcr2;
                u8 *rcr;
                n = 0;
                gte_barrier();
                pcc2 = pcc;
                gte_barrier();
                rcr2 = (u8 *)D_800B7654;
                rcr = (u8 *)D_800B75CC;
                gte_use(rcr);
                gte_use(rcr);
                gte_use(rcr2);
                gte_use(rcr2);
                gte_use(rcr2);
                gte_use(rcr2);
                gte_use(pcc2);
                for (; n < 6; n++) {
                    s32 f70;
                    gte_copy(rcr, rcr);
                    f70 = *(s16 *)(rcr + 0x70);
                    if (f70 == i + 1) {
                        u32 m;
                        u32 hi;
                        s32 u;
                        s32 o0;
                        func_800AD7B8(rcr2, 7, 0xDC, *pcc2);
                        o0 = *pi * 0x28;
                        p1 = (ChoRow *)(o0 + (s32)*pb);
                        *(s32 *)&p1->q.r0 = 0x2E808080;
                        p1->q.x0 = p1->q.x2 = 0x12A;
                        p1->q.x1 = p1->q.x3 = 0x13A;
                        p1->q.y0 = p1->q.y1 = *pcc2;
                        p1->q.y2 = p1->q.y3 = *pcc2 + 0x10;
                        u = *(s16 *)(rcr + 0x92);
                        p1->q.u0 = p1->q.u2 = (u << 4) + 0x30;
                        u = (*(s16 *)(rcr + 0x92) << 4) + 0x40;
                        p2 = (ChoRow *)(*pb + *pi * 0x28);
                        p2->q.u1 = p2->q.u3 = u;
                        p3 = (ChoRow *)(*pb + *pi * 0x28);
                        p3->q.v0 = p3->q.v1 = 0x58;
                        p4 = (ChoRow *)(*pb + *pi * 0x28);
                        p4->q.v2 = p4->q.v3 = 0x68;
                        p5 = (ChoRow *)(*pb + *pi * 0x28);
                        p5->q.clut = 0x7A24;
                        tp = func_8004656C(0, 0, 0x280, 0x100);
                        m = 0xFFFFFF;
                        gte_hide(m);
                        p6 = (ChoRow *)(*pb + *pi * 0x28);
                        hi = 0xFF000000;
                        gte_hide(hi);
                        gte_use(hi);
                        gte_use(hi);
                        gte_use(hi);
                        p6->q.tpage = tp;
                        ((u8 *)&p6->q)[3] = 9;
                        gte_clob_a2();
                        idx1 = *pi;
                        buf1 = *pb;
                        *(u32 *)(buf1 + idx1 * 0x28 + 0x4010) = (*(u32 *)(buf1 + idx1 * 0x28 + 0x4010) & hi) | (*(u32 *)(buf1 + 0x3E80) & m);
                        *(u32 *)(buf1 + 0x3E80) = (*(u32 *)(buf1 + 0x3E80) & hi) | ((u32)(buf1 + (idx1 * 0x28 + 0x4010)) & m);
                        *pi = idx1 + 1;
                    }
                    rcr2 += 0xA4;
                    rcr += 0xA4;
                }
            }
        }
        if (timer == 0xA) {
            s32 k;
            s32 slb;
            D_8009A000 = 0x28;
            D_8009A004 = 0x40;
            D_8009A008 = 0x84;
            func_8002DA7C();
            k = 0;
            slb = (s32)D_800B7480;
            gte_hide(slb);
            for (; k < 3; k++) {
                for (n = 0; n < 5; n++) {
                    ChoSlot *sl = (ChoSlot *)((k * 8 + n * 0x18) + slb);
                    sl->f5 = (sl->pad4 != 0) ? 1 : 2;
                }
            }
        }

        if (timer == 0x1E && D_800B7A48 != 0 && first != D_800B765E) {
            s32 k = 0;
            s32 slb = (s32)D_800B7480;
            s32 f5v = 1;
            gte_hide(slb);
            gte_hide(f5v);
            gte_use(f5v);
            for (; k < 3; k++) {
                for (n = 0; n < 5; n++) {
                    ChoSlot *sl = (ChoSlot *)((k * 8 + n * 0x18) + slb);
                    sl->f5 = f5v;
                }
            }
        }

        if (timer == 0x6E) {
            s32 k = 0;
            s32 slb = (s32)D_800B7480;
            gte_hide(slb);
            for (; k < 3; k++) {
                for (n = 0; n < 5; n++) {
                    ChoSlot *sl = (ChoSlot *)((k * 8 + n * 0x18) + slb);
                    sl->f5 = (sl->pad4 != 0) ? 1 : 2;
                }
            }
        }

        if (timer == 0x73) {
            ChoSlotX *sl;
            s32 k = 0;
            s32 slb = (s32)D_800B7480;
            s32 f3v = 0xFF;
            gte_hide(slb);
            gte_hide(f3v);
            gte_use(f3v);
            for (; k < 3; k++) {
                for (n = 0; n < 5; n++) {
                    ChoSlot *sl2 = (ChoSlot *)((k * 8 + n * 0x18) + slb);
                    sl2->f3 = f3v;
                }
            }
            sl = (ChoSlotX *)&D_800B7480[D_800B7470 * 3 + D_800B7474];
            if (sl->pad4 != 0) {
                D_8009D4A4 = sl->f6;
            }
            D_8009D4A1 = D_800B763C - 1;
        }

        {
            s32 *p38;
            s32 *p68;
            s32 v38, v68;
            gte_clob_v1();
            p38 = &D_800B7538;
            gte_hide(p38);
            timer++;
            p68 = &D_800B7468;
            gte_hide(p68);
            gte_use(p38);
            v38 = *p38;
            v68 = *p68;
            *p38 = v38 + 1;
            *p68 = v68 + 2;
        }
        D_800B7534 = func_8001C808();
        if (D_800B7534 != D_800F5080 && (D_800B7534 & 0x8F0) && timer >= 0xA0) {
            D_800F5070 = 0x10;
        }
        if (D_800B7514 >= 0x100) {
            s32 *p70 = &D_800F5070;
            gte_hide(p70);
            if (*p70 > 0) {
                *p70 = 0;
                D_8009A000 = 0xC1;
                D_8009A004 = 0x1E;
                D_8009A008 = 0x1E;
                func_8002DA7C();
                break;
            }
        }

        func_8003CEDC(1);
        func_80043DD8(0);
        func_8003CEDC(1);
        func_8003CEDC(2);
        {
            s32 off = 0x1EA70;
            gte_hide(off);
            i = 0;
            func_800443B0(*pb + off);
            func_800444AC(*pb + 0x1EACC);
            func_80043F6C((ChoRect *)(*pb + off), 0, 0, 0);
        }
        D_800B159A = func_8004656C(1, 0, 0x1C0, 0x100);
        func_800442DC(&D_800B1584);
        func_800442DC(D_800B155C);
        D_800B159A = func_8004656C(1, 0, 0x240, 0x100);
        func_800442DC(&D_800B1584);
        func_800442DC(D_800B1570);

        {
            ChoT40 *b1be8 = D_800B1BE8;
            u32 m = 0xFFFFFF;
            u32 hi = 0xFF000000;
            gte_hide(b1be8);
            gte_hide(m);
            gte_hide(hi);
            gte_use(m);
            for (; i < 9; i++) {
                ((ChoBufY *)*pb)->r[*pi].q = b1be8[D_800F5098 * 9 + i];
                idx2 = *pi;
                buf2 = *pb;
                *(u32 *)(buf2 + idx2 * 0x28 + 0x4010) = (*(u32 *)(buf2 + idx2 * 0x28 + 0x4010) & hi) | (*(u32 *)(buf2 + 0x3E80) & m);
                *(u32 *)(buf2 + 0x3E80) = (*(u32 *)(buf2 + 0x3E80) & hi) | ((u32)(buf2 + (idx2 * 0x28 + 0x4010)) & m);
                *pi = idx2 + 1;
            }
        }

        {
            ChoT20 *src;
            gte_reg_t2(m1);
            gte_reg_t3(m2);
            gte_reg_t0(hi);
            {
                gte_reg_v0(tva);
                gte_reg_v1(r_i0);
                tva = func_8004656C(0, 0, 0x280, 0x100);
                m1 = 0xFFFFFF;
                m2 = 0xFF0000;
                gte_hide(m1);
                gte_hide(m2);
                D_800B159A = tva;
                tva = 0x24;
                gte_hide(tva);
                m2 |= 0xFFFF;
                hi = 0xFF000000;
                src = D_800A01B8;
                gte_hide(m2);
                gte_hide(hi);
                gte_copyn(src, src);
                r_i0 = *pi;
                gte_hide(r_i0);
                i = 1;
                gte_hide(i);
                gte_copyn(tva, tva);
                D_800B158B = tva;
                pa = (ChoRowA *)(*pb + r_i0 * 0x28);
            }
            pa->q = D_800B1584;
            {
                gte_reg_a1(r_i3);
                gte_reg_a2(r_b3);
                gte_reg_a0(r_o3);
                gte_reg_a3(r_q3);
                gte_reg_v1(r_w3);
                gte_reg_v0(r_h3);
                r_i3 = *pi;
                r_b3 = (s32)*pb;
                idx3 = r_i3;
                buf3 = (u8 *)r_b3;
                r_o3 = r_i3 * 0x28;
                r_q3 = r_o3 + r_b3;
                r_o3 += 0x4010;
                r_o3 = r_b3 + r_o3;
                r_o3 &= m1;
                gte_hide(r_o3);
                r_w3 = *(u32 *)(r_q3 + 0x4010);
                r_h3 = *(u32 *)(r_b3 + 0x7C);
                *(u32 *)(r_q3 + 0x4010) = (r_w3 & hi) | (r_h3 & m1);
                r_h3 = *(u32 *)(r_b3 + 0x7C);
                gte_hide(r_h3);
                r_i3++;
                r_h3 &= hi;
                r_h3 |= r_o3;
                gte_hide(r_h3);
                *(u32 *)(r_b3 + 0x7C) = r_h3;
                gte_barrier();
                {
                    gte_reg_v0(o40);
                    gte_reg_v1(r_pb0);
                    o40 = r_i3 * 0x28;
                    gte_hide(o40);
                    *pi = r_i3;
                    gte_barrier();
                    r_pb0 = (s32)*pb;
                    gte_hide(r_pb0);
                    r_pb0 += o40;
                    gte_hide(r_pb0);
                    ((ChoRow20 *)r_pb0)->q = *src;
                }
            }
            src++;
            {
                gte_reg_a3(r_i4);
                gte_reg_a1(r_b4);
                gte_reg_a0(r_o4);
                gte_reg_a2(r_q4);
                gte_reg_v1(r_w4);
                gte_reg_v0(r_h4);
                r_i4 = *pi;
                r_b4 = (s32)*pb;
                idx4 = r_i4;
                buf4 = (u8 *)r_b4;
                r_o4 = r_i4 * 0x28;
                r_q4 = r_o4 + r_b4;
                r_o4 += 0x4010;
                r_o4 = r_b4 + r_o4;
                r_o4 &= m2;
                gte_hide(r_o4);
                r_w4 = *(u32 *)(r_q4 + 0x4010);
                r_h4 = *(u32 *)(r_b4 + 0x78);
                *(u32 *)(r_q4 + 0x4010) = (r_w4 & hi) | (r_h4 & m2);
                r_h4 = *(u32 *)(r_b4 + 0x78);
                gte_hide(r_h4);
                r_i4++;
                *(u32 *)(r_b4 + 0x78) = (r_h4 & hi) | r_o4;
                *pi = r_i4;
            }

            do {
                {
                    gte_reg_a3(r_i4b);
                    gte_reg_a1(r_b4b);
                    gte_reg_v1(r_o4b);
                    gte_reg_a2(r_q4b);
                    gte_reg_v0(r_h4b);
                    gte_reg_a0(r_w4b);
                    {
                        gte_reg_v1(idx_t);
                        gte_reg_v0(o_t);
                        idx_t = *pi;
                        gte_hide(idx_t);
                        i += 2;
                        gte_hide(i);
                        o_t = idx_t * 0x28;
                        idx_t = (s32)*pb + o_t;
                        gte_hide(idx_t);
                        ((ChoRow20 *)idx_t)->q = src[0];
                    }
                    r_i4b = *pi;
                    r_b4b = (s32)*pb;
                    idx4 = r_i4b;
                    buf4 = (u8 *)r_b4b;
                    r_o4b = r_i4b * 0x28;
                    r_q4b = r_o4b + r_b4b;
                    r_o4b += 0x4010;
                    r_o4b = r_b4b + r_o4b;
                    r_o4b &= m2;
                    gte_hide(r_o4b);
                    r_h4b = *(u32 *)(r_q4b + 0x4010);
                    r_w4b = *(u32 *)(r_b4b + 0x78);
                    *(u32 *)(r_q4b + 0x4010) = (r_h4b & hi) | (r_w4b & m2);
                    r_h4b = *(u32 *)(r_b4b + 0x78);
                    gte_hide(r_h4b);
                    r_i4b++;
                    *(u32 *)(r_b4b + 0x78) = (r_h4b & hi) | r_o4b;
                    {
                        s32 o_n = r_i4b * 0x28;
                        *pi = r_i4b;
                        ((ChoRow20 *)(*pb + o_n))->q = src[1];
                    }
                }
                src += 2;
                {
                    gte_reg_a3(r_i4c);
                    gte_reg_a1(r_b4c);
                    gte_reg_a0(r_o4c);
                    gte_reg_a2(r_q4c);
                    gte_reg_v0(r_h4c);
                    gte_reg_v1(r_w4c);
                    r_i4c = *pi;
                    r_b4c = (s32)*pb;
                    idx4 = r_i4c;
                    buf4 = (u8 *)r_b4c;
                    r_o4c = r_i4c * 0x28;
                    r_q4c = r_o4c + r_b4c;
                    r_o4c += 0x4010;
                    r_o4c = r_b4c + r_o4c;
                    r_o4c &= m2;
                    gte_hide(r_o4c);
                    r_h4c = *(u32 *)(r_q4c + 0x4010);
                    r_w4c = *(u32 *)(r_b4c + 0x78);
                    *(u32 *)(r_q4c + 0x4010) = (r_h4c & hi) | (r_w4c & m2);
                    r_h4c = *(u32 *)(r_b4c + 0x78);
                    gte_hide(r_h4c);
                    r_i4c++;
                    *(u32 *)(r_b4c + 0x78) = (r_h4c & hi) | r_o4c;
                    *pi = r_i4c;
                }
            } while (i < 0xB);
            gte_use10(src);
        }

        {
            u32 rgbc = 0x64808080;
            gte_reg_t7(c4);
            gte_reg_t6(c10);
            gte_reg_t5(cd0);
            gte_reg_t1(m);
            gte_reg_t3(cclut);
            gte_reg_t4(cw);
            gte_reg_t2(ch);
            gte_reg_t0(hi);
            gte_hide(rgbc);
            {
                gte_reg_v0(os1);
                s32 r_pb1;
                os1 = *pi * 0x28;
                gte_hide(os1);
                c4 = 4;
                c10 = 0xA;
                cd0 = 0xD0;
                m = 0xFFFFFF;
                cclut = 0x7D24;
                cw = 0x14;
                gte_hide(c4);
                gte_hide(c10);
                gte_hide(cd0);
                gte_hide(m);
                gte_hide(cclut);
                gte_hide(cw);
                r_pb1 = (s32)*pb;
                gte_hide(r_pb1);
                ch = 0x18;
                gte_copyn(ch, ch);
                ps1 = (ChoRowB *)(os1 + r_pb1);
            }
            ps1->q.rgbc = rgbc;
            ps1->q.len = c4;
            pq1 = (ChoRowQ *)(*pb + *pi * 0x28);
            hi = 0xFF000000;
            gte_hide(hi);
            pq1->q.x = 0xD5;
            pq1->q.y = c10;
            pq1->q.v = cd0;
            {
                ChoRowQ *pqu = (ChoRowQ *)(*pb + *pi * 0x28);
                pqu->q.u = a << 5;
            }
            gte_clob_s1();
            {
                gte_reg_a2(r_i5);
                gte_reg_a3(r_b5);
                gte_reg_v1(r_o5);
                gte_reg_a1(r_q5);
                gte_reg_a0(r_w5);
                gte_reg_v0(r_h5);
                r_i5 = *pi;
                r_b5 = (s32)*pb;
                idx5 = r_i5;
                buf5 = (u8 *)r_b5;
                r_o5 = r_i5 * 0x28;
                r_q5 = r_b5 + r_o5;
                r_o5 += 0x4010;
                r_o5 = r_b5 + r_o5;
                r_w5 = *(u32 *)(r_q5 + 0x4010);
                r_o5 &= m;
                pq2 = (ChoRowQ *)r_q5;
                pq2->q.clut = cclut;
                pq2->q.w = cw;
                pq2->q.h = ch;
                r_h5 = *(u32 *)(r_b5 + 0x78);
                *(u32 *)(r_q5 + 0x4010) = (r_w5 & hi) | (r_h5 & m);
                r_h5 = *(u32 *)(r_b5 + 0x78);
                gte_hide(r_h5);
                r_i5++;
                *(u32 *)(r_b5 + 0x78) = (r_h5 & hi) | r_o5;
                *pi = r_i5;
                ps2 = (ChoRowB *)((*pi * 0x28) + r_b5);
            }
            ps2->q.rgbc = rgbc;
            ps2->q.len = c4;
            pq1 = (ChoRowQ *)(*pb + *pi * 0x28);
            pq1->q.x = 0xF3;
            pq1->q.y = c10;
            pq1->q.v = cd0;
            {
                ChoRowQ *pqu = (ChoRowQ *)(*pb + *pi * 0x28);
                pqu->q.u = b << 5;
            }
            {
                gte_reg_a3(r_i6);
                gte_reg_a2(r_b6);
                gte_reg_v1(r_o6);
                gte_reg_a1(r_q6);
                gte_reg_a0(r_w6);
                gte_reg_v0(r_h6);
                r_i6 = *pi;
                r_b6 = (s32)*pb;
                idx6 = r_i6;
                buf6 = (u8 *)r_b6;
                r_o6 = r_i6 * 0x28;
                r_q6 = r_b6 + r_o6;
                r_o6 += 0x4010;
                r_o6 = r_b6 + r_o6;
                gte_hide(r_o6);
                pq2 = (ChoRowQ *)r_q6;
                pq2->q.clut = cclut;
                r_w6 = *(u32 *)(r_q6 + 0x4010);
                r_o6 &= m;
                pq2->q.w = cw;
                pq2->q.h = ch;
                r_h6 = *(u32 *)(r_b6 + 0x78);
                *(u32 *)(r_q6 + 0x4010) = (r_w6 & hi) | (r_h6 & m);
                r_h6 = *(u32 *)(r_b6 + 0x78);
                gte_hide(r_h6);
                r_i6++;
                *(u32 *)(r_b6 + 0x78) = (r_h6 & hi) | r_o6;
                *pi = r_i6;
            }

            func_800AD52C();
            gte_use(rgbc);
        }
        func_8004433C((s32)(*pb + 0x3FFC));
        func_8004433C((s32)(*pb + 0x4000));
        func_800AD7E8();
    }
}

void func_800AD52C(void) {
    s32 i;
    s32 *pi;
    u8 **pb;
    ChoRow *p1;
    ChoRow *p2;
    ChoRow *p3;
    ChoRow *p4;
    ChoRow *p5;
    ChoRow *p6;
    s32 tp;
    s32 idx;
    u8 *buf;

    func_800AD7B8(D_800B23EC[D_800B745C[0]], 0x10, 0x25, 0xAC);
    func_800AD7B8(D_800B23EC[D_800B745C[1]], 0x10, 0x25, 0xC0);
    func_800AD7B8(D_800B23EC[D_800B745C[2]], 0x10, 0x25, 0xD4);
    i = 0;
    pb = &D_800F5074;
    pi = &D_800F5034;
    for (; i < 3; i++) {
        p1 = (ChoRow *)((s32)*pb + *pi * 0x28);
        p1->q.x0 = p1->q.x2 = 0xF;
        p1->q.y0 = p1->q.y1 = 0xA9 + i * 0x15;
        p1->q.x1 = p1->q.x3 = 0x1F;
        p1->q.y2 = p1->q.y3 = 0xB9 + i * 0x15;
        tp = func_8004656C(0, 0, 0x280, 0x100);
        p2 = (ChoRow *)((s32)*pb + *pi * 0x28);
        p2->q.tpage = tp;
        p2->q.clut = 0x7A64;
        p2->q.u0 = p2->q.u2 = 0xD8;
        p3 = (ChoRow *)((s32)*pb + *pi * 0x28);
        p3->q.u1 = p3->q.u3 = 0xE8;
        p4 = (ChoRow *)((s32)*pb + *pi * 0x28);
        p4->q.v0 = p4->q.v1 = -0x68 + i * 0x22;
        p5 = (ChoRow *)((s32)*pb + *pi * 0x28);
        p5->q.v2 = p5->q.v3 = -0x58 + i * 0x22;
        p6 = (ChoRow *)(*pi * 0x28 + (s32)*pb);
        *(s32 *)&p6->q.r0 = 0x2E808080;
        ((u8 *)&p6->q)[3] = 9;
        idx = *pi;
        buf = *pb;
        ((ChoRow *)(buf + idx * 0x28))->q.tag.addr = ((ChoTag *)(buf + 8))->addr;
        ((ChoTag *)(buf + 8))->addr = (u32)(buf + (idx * 0x28 + 0x4010));
        *pi = idx + 1;
    }
}

void func_800AD7B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80026F44(arg2, arg3, arg0, 7);
}

void func_800AD7E8(void) {
    ChoSpr sp10;
    u8 sp70[0x40];
    s32 *p;
    s32 *q;
    s32 v;
    ChoSpr *src;
    u8 c;

    if (D_800B7514 != 0) {
        src = (ChoSpr *)(D_800F5074 + 0x1EA70);
        sp10 = *src;
        sp10.e = func_8004656C(0, 2, 0, 0);
        sp10.g = 0;
        func_80044AC0((s32)sp70, (Spr *)&sp10);
        func_800442DC(sp70);
        c = D_800B7514;
        D_800B14BA = c;
        D_800B14B9 = c;
        D_800B14B8 = c;
        func_800442DC(D_800B14B4);
    }
    p = &D_800B7514;
    q = &D_800F5070;
    v = *p + *q;
    *p = v;
    if (v < 0) {
        *p = 0;
        *q = 0;
    } else if (v > 0x100) {
        *p = 0x100;
    }
}

s32 func_800AD91C(WmHdr3 *arg0, s32 arg1, s32 arg2) {
    u32 i;
    s32 q;

    arg0->f20 = arg1;
    arg1 += arg0->a << 5;
    q = arg0->off + arg0->base;
    for (i = 0; i < arg0->cnt; i++) {
        arg1 = func_800AD9D8(q + i * 0x20, arg1, 0, arg2);
    }
    func_800AF9E4(arg0, arg0->f16, 0);
    return arg1;
}
