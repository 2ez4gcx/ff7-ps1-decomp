#include "common.h"
#include "chocobo/decls.h"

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

INCLUDE_ASM("../asm/us/chocobo/nonmatchings/text4", func_800AC554);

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
