#include "common.h"
#include "submar/decls.h"

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A00BC);

void func_800A10E0(void) {
    s32 a;
    s16 k1;
    s32 k2;

    k1 = -0x200;
    D_801BA30C.b0 = k1;
    a = D_800AE914;
    D_801BA30C.a0 = a;
    D_801BA30C.c1 = 0x1000;
    D_801BA30C.c0 = k1 - a;
    a = D_800AE916;
    D_801BA30C.a1 = a;
    D_801BA30C.b1 = a;
    D_801BA30C.f34 = 0x10;
    a = D_800AE918;
    D_801BA30C.a2 = a;
    D_801BA30C.b2 = a;
    D_801BA30C.c2 = 0;
    k2 = 0x2800;
    D_801BA30C.f1C = k2;
    D_801BA30C.f30 = 0;
    D_801BA30C.f38 = 1;
    a = D_800AE944;
    D_801BA30C.f18 = a;
    D_801BA30C.f20 = k2 - a;
    k2 = 0x200;
    D_801BA30C.f28 = k2;
    a = D_800AD40C;
    D_801BA30C.f24 = a;
    D_801BA30C.f2C = k2 - a;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A11C4);

void func_800A12EC(void) {
    func_80033E34(D_800AD330, D_800AD334, (s32)D_800B365C, 0);
    do {

    } while (func_80034B44() != 0);
    func_80033E34(D_800AD338, D_800AD33C, (s32)D_800B565C, 0);
    do {

    } while (func_80034B44() != 0);
    D_8009A000[0] = 0xC0;
    D_8009A004 = 1;
    func_8002DA7C();
    D_8009A000[0] = 0xA0;
    D_8009A004 = 0x7E;
    func_8002DA7C();
    D_8009A000[0] = 0xA1;
    D_8009A004 = 1;
    func_8002DA7C();
    D_8009A000[0] = 0xA2;
    D_8009A004 = 1;
    func_8002DA7C();
    D_8009A000[0] = 0xA3;
    D_8009A004 = 0x7E;
    func_8002DA7C();
    D_8009A000[0] = 0x29;
    D_8009A004 = 0x40;
    D_8009A008 = 0x238;
    func_8002DA7C();
    D_8009A000[0] = 0x2A;
    D_8009A004 = 0x40;
    D_8009A008 = 0x230;
    func_8002DA7C();
}

void func_800A1444(SubTimBlk *blk, SubImg *im) {
    u32 mode;
    u16 *tp;
    SubRect r;
    u32 v;

    if (((SubTim *)blk)->id == 0x10) {
        mode = ((SubTim *)blk)->flag & 7;
        im->pmode = mode;
        if (((SubTim *)blk)->flag & 8) {
            blk = (SubTimBlk *)((u8 *)blk + 8);
            if (blk->bnum >= 5) {
                r.x = blk->x;
                r.y = blk->y;
                r.w = 0x100;
                r.h = 1;
                func_80044000(&r, blk->data);
                im->clut = (blk->y << 6) | ((blk->x >> 4) & 0x3F);
                im->cx = r.x;
                im->cy = r.y;
                im->cw = r.w;
                im->ch = r.h;
            }
            blk = (SubTimBlk *)((u8 *)blk + blk->bnum);
        } else {
            blk = (SubTimBlk *)((u8 *)blk + 8);
        }
        if (blk->bnum >= 5) {
            func_80044000(&blk->x, blk->data);
            tp = &im->tpage;
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                v = ((mode & 3) << 9) | (((blk->y & 0x300) >> 3) | 0x80) | ((blk->x & 0x3FF) >> 6);
            } else {
                v = ((mode & 3) << 7) | (((blk->y >> 4) & 0x10) | 0x20) | ((blk->x & 0x3FF) >> 6) | ((blk->y & 0x200) << 2);
            }
            *tp = v;
            im->px = blk->x;
            im->py = blk->y;
            im->pw = blk->w;
            im->ph = blk->h;
        }
    }
}

void func_800A162C(void) {
    func_80033E74(D_800AD340, D_800AD344, 0x80100000, 0);
    do {

    } while (func_80034B44() != 0);
    func_800A1444(0x80100000, &D_800AD91C);
    func_80033E74(D_800AD348, D_800AD34C, 0x80100000, 0);
    do {

    } while (func_80034B44() != 0);
    func_800A1444(0x80100000, &D_800AD904);
}

void func_800A16BC(s32 arg0) {
    u32 i;
    u32 var_a1;
    u32 var_v1;

    i = arg0 & 0xFF;
    if (i < 6) {
        func_80033E34(D_800AD350[i * 2], D_800AD350[i * 2 + 1], (s32)D_800B0E5C, 0);
        do {

        } while (func_80034B44() != 0);
    }
    func_800A4B50(D_800B265C);
    func_800A4BBC(&D_800B1EB0);
    var_v1 = D_800B1E64;
    if (var_v1 >= 0x10U) {
        var_v1 = 0;
    }
    var_a1 = D_800B1E60;
    var_v1 <<= 0x12;
    D_800B1E64 = var_v1;
    if (var_a1 >= 0x10U) {
        var_a1 = 0;
    }
    D_800B1E60 = var_a1;
    D_800B1E78 = (s32) (D_800B1E70 << 0xC) / (s32) D_800B1E74;
    D_800B1E84 = (s32) (D_800B1E7C << 0xC) / (s32) D_800B1E80;
}

void func_800A1814(void) {
    Rect16 rect;
    s32 h;
    s32 v;
    u16 *tp0;
    u16 *tp1;
    u8 *p;

    rect.x = 0;
    rect.y = 0;
    rect.w = 0x140;
    rect.h = 0x1E0;
    func_80043F6C(&rect, 0, 0, 0);
    h = 0xF0;
    func_800438D4(D_800B5F14, 0, 0, 0x140, h);
    func_80043814((Spr *)D_800B5E5C, 0, 0xF0, 0x140, h);
    func_800438D4(&D_800B5F14[1], 0, 0xF0, 0x140, h);
    func_80043814((Spr *)&D_800B5E5C[1], 0, 0, 0x140, h);
    D_800B5EC0 = D_800B5E64 = 0xA0;
    D_800B5E66 = 0x186;
    D_800B5EC2 = 0x96;
    tp1 = &D_800B5E5C[1].tpage;
    tp0 = &D_800B5E5C[0].tpage;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        v = 0x88;
    } else {
        v = 0x28;
    }
    *tp0 = v;
    *tp1 = v;
    D_800B5ECA = D_800B5E6E = D_800B5EC8 = D_800B5E6C = 0xFF;
    D_800B5EC6 = D_800B5E6A = D_800B5EC4 = D_800B5E68 = 0;
    D_800B5ECE = D_800B5E72 = 0;
    D_800B5ED0 = D_800B5E74 = 1;
    D_800B5ED1 = D_800B5E75 = 0;
    D_800B5ED2 = D_800B5E76 = 0;
    D_800B5ED3 = D_800B5E77 = 0;
    func_80042DB8(func_80042DA8());
    D_800B5F3C = D_800AD420;
    p = D_800AD3EC;
    D_800B5F40 = D_800AD424;
    D_800B5F44 = D_800AD428;
    gte_SetRotTrans_d4(p);
    gte_SetLightMatrix_d(p);
    gte_SetBackColorR(0, 0, 0);
    gte_SetColorMatrix_d(p);
    gte_SetFarColorR(0, 0, 0);
}

void func_800A1AD8(void) {
    u32 pad;
    u32 hold;
    u16 cur;
    u32 press;
    u32 i;
    u32 v;
    u32 n;

    pad = func_8001C808();
    cur = pad;
    i = 0;
    hold = D_800AD45A;
    D_800AD458 = cur;
    D_800AD460 = pad >> 16;
    D_800AD45A = cur;
    press = pad & ~hold;
    hold &= pad;
    D_800AD45C = press;
    do {
        if (D_800AD44C[i] & press) {
            D_800AD440[i] = 10;
        }
        v = D_800AD44C[i];
        if (v & hold) {
            n = D_800AD440[i];
            if (n == 0) {
                press |= v;
                D_800AD440[i] = 1;
            } else {
                n = n - 1;
                D_800AD440[i] = n;
            }
        }
        i++;
    } while (i < 5);
    D_800AD45E = press;
    D_800AD466 = 0;
    cur = D_800AD460;
    hold = D_800AD462;
    D_800AD462 = cur;
    press = cur & ~hold;
    D_800AD464 = press;
}

void func_800A1BE8(void) {
    s32 t;
    s32 *a;
    s32 *b;
    s32 *c;
    s32 *m;
    s32 t2;
    s32 f;
    s16 *h;

    h = (s16 *)0x1F800000;
    t = -(u16)D_800AE914 - D_800AE90C;
    f = D_800AE968;
    *h = t;
    if (f == 0) {
        *h = t - (u16)D_800AE91C;
    }
    m = D_800F5F4C;
    *(s16 *)0x1F800002 = -D_800AE91E - (u16)D_800AE916 - D_800AE90E;
    *(s16 *)0x1F800004 = -D_800AE920 - (u16)D_800AE918 - D_800AE910;
    func_800A1DA0((s16 *)0x1F800000, m);
    a = (s32 *)0x1F800008;
    b = (s32 *)0x1F80000C;
    c = (s32 *)0x1F800010;
    *a = D_800AE8D0[0] >> 12;
    *b = D_800AE8D4 >> 12;
    *c = D_800AE8D8 >> 12;
    gte_SetRotMatrix_d(m);
    gte_ldlvl((s32 *)0x1F800008);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stlvnl_c((s32 *)0x1F800008);
    D_800F5F60 = -*a;
    t2 = D_800AE944 - *c;
    D_800F5F64 = -*b;
    D_800F5F68 = t2;
    gte_SetTransMatrix(m);
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A1DA0);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A1F9C);

void func_800A2E7C(void) {
    SubTileM *t;
    u8 *src;
    s32 v;
    s32 i;
    s32 x;
    s32 k;
    s16 *p;

    src = D_800B0E5C;
    t = D_800B5F4C;
    k = D_800B1E60 - 0x30;
    do {
        v = *src++ + k;
        if (v < 0) {
            v = 0;
        }
        if (v > 0x10) {
            v = 0x10;
        }
        x = v << 6;
        t->fE = x;
        t->f0 = x;
        t->fC = x;
        t->flags = 0;
        t++;
    } while (t < &D_800B5F4C[0x1000]);
    for (i = 0; i < 0x1000; i++) {
        p = &D_800B5F4C[i].f8;
        if (i % 64 != 0x3F) {
            p[-1] = p[4];
        } else {
            p[-1] = 0x3C0;
        }
        if (i & 0x3F) {
            p[-2] = p[-12];
        } else {
            p[-2] = 0x3C0;
        }
        if (i / 64 != 0x3F) {
            p[-3] = p[508];
        } else {
            p[-3] = 0x3C0;
        }
        if (i / 64 != 0) {
            p[0] = p[-516];
        } else {
            p[0] = 0x3C0;
        }
    }
}

void func_800A2FB8(s16 arg0) {
    s32 v;
    s32 h;
    s32 cx;
    s32 cy;
    s32 i;
    s32 found;
    s32 x;
    s32 y;
    s32 dy;
    s32 dx;
    SubTileM *t;

    h = D_800B1E64 / 0x1000;
    cx = D_800AE960 / 64;
    cy = cx;
    cx = D_800AE960 - cy * 64;
    if (arg0 > 0x1F4) {
        arg0 = 0x1F4;
    }
    while (arg0 > 0) {
        found = 0;
        for (i = 0; i < 0x1000; i++) {
            t = &D_800B5F4C[i];
            if (t->flags & 0x2000) {
                continue;
            }
            found = 1;
            y = i / 64;
            dy = y - cy;
            x = i - y * 64;
            dx = x - cx;
            if ((u32)(dy + 2) < 5 && (u32)(dx + 2) < 5) {
                continue;
            }
            if (h >= (u16)t->fE) {
                continue;
            }
            if ((s16)func_80042DA8() >= 0x7F) {
                continue;
            }
            t->flags = 0x2000;
            v = 0x400 - (((func_80042DA8() * 8) / 0x7FFF) << 6);
            if (v < 0) {
                v = 0;
            }
            if ((u16)t->fE < v) {
                v = (u16)t->fE;
            }
            arg0--;
            t->fC = v;
            if (arg0 <= 0) {
                break;
            }
        }
        if (!found) {
            break;
        }
    }
}

void func_800A3188(void) {
    SubTileM *t;
    SubTileM *l;
    SubTileM *r;
    SubTileM *u;
    SubTileM *dn;
    u32 i;
    s32 cur;
    s32 fl;
    s32 target;
    s32 d;
    s32 x;
    u32 f2;

    i = 0;
    t = D_800B5F4C;
    l = t - 1;
    r = t + 1;
    u = t - 64;
    dn = t + 64;
    do {
        cur = (u16)t->f0;
        fl = t->flags;
        target = (u16)t->fE;
        if (fl & 0x1000) {
            target = (u16)t->fC;
        }
        if (cur != target) {
            if (cur < target) {
                if (target - cur >= 3) {
                    cur += 2;
                } else {
                    cur += 1;
                }
            } else {
                d = cur - target;
                if (d >= 5) {
                    cur -= d / 4;
                } else {
                    cur -= 1;
                }
            }
            t->f0 = cur;
            x = i & 0x3F;
            if (x != 0) {
                l->f6 = cur;
            }
            if (x != 0x3F) {
                r->f4 = cur;
            }
            x = i >> 6;
            if (x != 0x3F) {
                dn->f8 = cur;
            }
            if (x != 0) {
                u->f2 = cur;
            }
        } else {
            t->flags = fl & 0xEFFF;
        }
        f2 = t->flags;
        if (f2 & 0x8000) {
            cur = f2 & 0xFF;
            cur -= 1;
            f2 &= 0xFF00;
            if (cur < 0) {
                cur = 0;
                f2 = 0;
                t->fC = t->fE;
            }
            t->flags = f2 | cur;
        }
        t++;
        l++;
        r++;
        dn++;
        i++;
        u++;
    } while (i < 0x1000);
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A32C8);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A3534);

s32 func_800A35F4(s32 *arg0) {
    s32 x;
    s32 y;
    s32 z;
    s32 n1;
    s32 n2;
    s32 n3;
    s32 m2;
    s32 m3;
    s32 sum;
    s32 lz;
    s32 t;
    s32 sh;

    x = arg0[0];
    y = arg0[1];
    z = arg0[2];
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_sqr0();
    gte_mfc2(25, sum);
    gte_mfc2(26, m2);
    gte_mfc2(27, m3);
    sum += m2;
    sum += m3;
    gte_mtc2(30, sum);
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_mfc2n(31, lz);
    lz = (lz >> 1) << 1;
    sh = (31 - lz) / 2;
    if (lz == 0x20) {
        sum = 0;
    }
    if (lz < 0x18) {
        sum >>= 0x18 - lz;
    } else {
        sum <<= lz - 0x18;
    }
    t = D_800AD58C[sum];
    gte_mtc2(8, t);
    sum = u16_800AD40C[sum];
    gte_gpf0();
    sum = (sum << sh) >> 12;
    gte_mfc2(25, n1);
    gte_mfc2(26, n2);
    gte_mfc2(27, n3);
    arg0[0] = n1 >> sh;
    arg0[1] = n2 >> sh;
    arg0[2] = n3 >> sh;
    return sum;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A36F4);

void func_800A435C(void) {
    SubSel *p;
    SubSel *sel;
    s32 best;

    p = D_800B08EC;
    if (D_800B0924 & 0x800) {
        if (!(D_800B0920 & 0x10)) {
            D_800B0924 = 0;
            D_800B0928 = 0;
            goto find;
        }
chk:
        if (p->flags & 4) {
            return;
        }
        p->state = 0x200;
        p->f3C = 0x2D;
        goto find;
    }
loop:
    p++;
    if (p < &D_800B08EC[12]) {
        if (p->state & 0x800) {
            if (p->flags & 0x10) {
                goto chk;
            }
            p->state = 0;
            p->f3C = 0;
        } else {
            goto loop;
        }
    }
find:
    best = 0x7FFFFFFF;
    sel = NULL;
    gte_use10(p);
    gte_use(p);
    gte_use(p);
    p = D_800B08EC;
    do {
        if ((p->flags & 0x14) == 0x14 && (p->state & 0x400)) {
            if (p->f40 < best) {
                best = p->f40;
                sel = p;
            }
        }
        p++;
    } while (p < &D_800B08EC[12]);
    if (sel != NULL) {
        sel->state = 0x800;
        sel->f3C = 0x2D;
    }
}

void func_800A44A4(void) {
    SubSel *e;
    s32 a0;
    u8 *b;
    s32 *m;

    e = D_800B08EC;
    b = D_8013660C;
    a0 = (s32)(b + D_800AD3B8 * 0x10680);
    do {
        if ((e->flags & 0x20) || ((e->flags & 3) && (e->flags & 0x10) && (e->state & 0xF00))) {
            D_800AEA90[0] = e->x >> 12;
            D_800AEA90[1] = e->y >> 12;
            D_800AEA90[2] = e->z >> 12;
            D_800AEA98[0] = e->f1C;
            D_800AEA98[1] = e->f1E;
            D_800AEA98[2] = e->f20;
            a0 = func_800ABD4C(a0, e->p54);
        }
        e++;
    } while (e < &D_800B08EC[12]);
    m = D_800F5F4C;
    gte_SetRotMatrix_d(m);
    gte_SetTransMatrix(m);
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A4624);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A4914);

void func_800A4B50(SubEnt *p) {
    u32 idx;

    do {
        p->x <<= 18;
        idx = p->idx;
        p->y <<= 18;
        p->z <<= 18;
        if (idx > 0x80) {
            idx = 0;
        }
        p->idx = (u32)&D_800B265C[idx];
        p++;
    } while (p < &D_800B265C[0x80]);
}

void func_800A4BBC(SubSelIn *in) {
    SubSel *p;
    u8 *t1;
    u8 *t2;
    s32 z;
    s32 cx;
    s32 cy;

    p = D_800B08EC;
    t1 = (u8 *)D_800B265C;
    t2 = D_800AEAA0;
    D_800AD8DC[0] = 0;
    D_800AD8E0 = 0;
    D_800AD8E4 = 0;
    *(s32 *)(u8 *)&D_800AD8E8 = 0;
    do {
        p->x = in->x << 18;
        p->y = in->y << 18;
        z = in->z << 18;
        p->z = z;
        cy = z >> 12;
        cx = p->x >> 12;
        cx = (cx + 0x800) / 64;
        if (cx < 0) {
            cx = 0;
        }
        if (cx >= 0x40) {
            cx = 0x3F;
        }
        cy = (0x800 - cy) / 64;
        if (cy < 0) {
            cy = 0;
        }
        if (cy >= 0x40) {
            cy = 0x3F;
        }
        p->tile = cy * 64 + cx;
        p->f10 = in->f10;
        p->f1C = in->f14;
        p->f1E = in->f16;
        p->f20 = in->f18;
        p->f2C = in->f1C;
        p->f30 = in->f20;
        p->flags = in->f24;
        if (in->f24 & 1) {
            p->p58 = (u8 *)((in->f2C << 5) + (u32)t1);
            p->p54 = (u8 *)((in->f28 << 4) + (u32)t2);
            D_800AD8DC[0] += 1;
            *(s32 *)(u8 *)&D_800AD8E8 += in->f10;
        }
        in++;
        p++;
    } while (p < &D_800B08EC[12]);
}

void func_800A4D90(void) {
    s32 i;
    s32 clut3;
    u32 tag;
    u32 tag2;
    SubSprt2 *e;
    SubSprt2 *f;
    u16 clut;
    s32 tp;
    u16 *pc;
    s32 n;
    s32 u0;
    s32 u1;
    SubImg *img;
    SubSprt2 *r;
    SubSprt2 *q1;
    SubSprt2 *q2;
    SubSprt2 *q3;
    SubSprt2 *q4;
    SubSprt2 *p14;
    SubSprt2 *p16;
    SubSprt2 *p8;
    SubSprt2 *p4;
    SubSprt2 *p7;
    SubSprt2 *p9;
    SubSprt2 *p10;

    pc = &D_800AD91A;
    clut = *pc;
    func_8004418C(D_801BCF08, 0x14);
    func_8004418C(&D_801BCF58, 8);
    i = 0;
    img = (SubImg *)((u8 *)pc - 0x16);
    for (; i < 4; i++) {
        func_80044A68(&((SubDmSp *)&D_800AD97C)[i].m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((img->pmode & 3) << 9) | ((1 & 3) << 7) | ((img->py & 0x300) >> 3) | ((img->px & 0x3FF) >> 6)) : (((img->pmode & 3) << 7) | ((1 & 3) << 5) | ((img->py & 0x100) >> 4) | ((img->px & 0x3FF) >> 6) | ((img->py & 0x200) << 2)), 0);
        ((SubDmSp *)&D_800AD97C)[i].s.clut = clut + 3;
        func_80046A9C(&((SubDmSp *)&D_800AD97C)[i].m, &((SubDmSp *)&D_800AD97C)[i].s);
    }
    D_800AD996 = clut + 1;
    D_800AD9B6 = clut + 1;
    func_80044A68(&D_800AD9FC.a.m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((1 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((1 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    D_800ADA16 = clut;
    func_80046A9C(&D_800AD9FC.a.m, &D_800AD9FC.a.s);
    func_80044A68(&D_800ADA1C.m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((0 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((0 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    D_800ADA1C.m.addr = (u32)D_800ADA1C.s;
    for (i = 0; i < 6; i++) {
        ((SubWin *)((u8 *)&D_800ADA1C - 0x20))->s[i].clut = clut;
        ((SubWin *)((u8 *)&D_800ADA1C - 0x20))->s[i + 1].clut = clut;
        (D_800ADA1C.s + i)->addr = (u32)&D_800ADA1C.s[i + 1];
    }
    D_800AD9FC.a.m.addr = (u32)&D_800AD9FC.m;
    func_80044A68(&D_800ADAB4.a.m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((1 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((1 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    D_800ADACE = clut;
    func_80046A9C(&D_800ADAB4.a.m, &D_800ADAB4.a.s);
    func_80044A68(&D_800ADAD4.m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((0 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((0 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    D_800ADAD4.m.addr = (u32)D_800ADAD4.s;
    for (i = 0; i < 6; i++) {
        ((SubWin *)((u8 *)&D_800ADAD4 - 0x20))->s[i].clut = clut;
        ((SubWin *)((u8 *)&D_800ADAD4 - 0x20))->s[i + 1].clut = clut;
        (D_800ADAD4.s + i)->addr = (u32)&D_800ADAD4.s[i + 1];
    }
    D_800ADAB4.a.m.addr = (u32)&D_800ADAB4.m;
    D_800ADB6C[0].addr = (u32)&D_800ADB6C[1];
    D_800ADB6C[1].addr = (u32)&D_800ADB6C[2];
    D_800ADB6C[2].addr = (u32)&D_800ADB6C[3];
    D_800ADB6C[3].addr = 0xFFFFFF;
    D_800ADBBC[0].addr = (u32)&D_800ADBBC[1];
    D_800ADB7A = clut;
    D_800ADB8E = clut;
    D_800ADBA2 = clut;
    D_800ADBB6 = clut;
    D_800ADBCA = clut;
    r = &D_800ADBBC[1];
    for (i = 0; i < 3; i++) {
        e = &D_800ADBBC[i];
        e[1].clut = clut;
        r[i].addr = (u32)&D_800ADBBC[i + 2];
    }
    D_800ADC1A = clut;
    D_800ADC2E = clut;
    tag = D_800ADC0C;
    tag |= 0xFFFFFF;
    D_800ADC0C = tag;
    D_800ADC20[0].addr = (u32)&D_800ADC20[1];
    r = &D_800ADC20[1];
    for (i = 0; i < 3; i++) {
        f = &D_800ADC20[i];
        f[1].clut = clut;
        r[i].addr = (u32)&D_800ADC20[i + 2];
    }
    D_800ADC7E = clut;
    D_800ADC92 = clut;
    D_800ADCA6 = clut;
    D_800ADCBA = clut;
    tag2 = D_800ADC70;
    tag2 |= 0xFFFFFF;
    D_800ADC70 = tag2;
    D_800ADC84[0].addr = (u32)&D_800ADC84[2];
    D_800ADC84[1].addr = (u32)&D_800ADC84[2];
    D_800ADC84[2].addr = 0xFFFFFF;
    func_80044A68(&D_800ADCC0.m0, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((1 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((1 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    func_80044A68(&D_800ADCC0.m1, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((0 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((0 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2)), 0);
    D_800ADD0A = clut;
    func_80046A9C(&D_800ADCC0.m0, &D_800ADCC0.g);
    func_80046A9C(&D_800ADCC0.m1, &D_800ADCC0.s);
    D_800ADCC0.m0.addr = (u32)&D_800ADCC0.m1;
    D_800ADCC0.m1.addr = 0xFFFFFF;
    tp = (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((0 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((0 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2));
    D_800ADD5E = tp;
    D_800ADD2A = clut + 2;
    D_800ADD3E = clut;
    D_800ADD52 = clut + 1;
    func_80046A9C(&D_800ADD1C.s0, &D_800ADD1C.s1);
    D_800ADD1C.s0.addr = (u32)&D_800ADD1C.g;
    D_800ADD1C.g.addr = 0xFFFFFF;
    tp = (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD904)->pmode & 3) << 9) | ((0 & 3) << 7) | ((((SubImg *)&D_800AD904)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD904)->pmode & 3) << 7) | ((0 & 3) << 5) | ((((SubImg *)&D_800AD904)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD904)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD904)->py & 0x200) << 2));
    D_800ADDCE = tp;
    D_800ADD9A = clut + 2;
    D_800ADDAE = clut;
    D_800ADDC2 = clut + 1;
    D_800ADDF6 = clut;
    func_80046A9C(&D_800ADD8C.s0, &D_800ADD8C.s1);
    D_800ADD8C.s0.addr = (u32)&D_800ADD8C.g;
    D_800ADD8C.g.addr = (u32)&D_800ADD8C.s2;
    D_800ADD8C.s2.addr = 0xFFFFFF;
    D_800ADE0A = clut;
    D_800ADE1E = clut;
    func_80046A9C(&D_800ADDFC.s0, &D_800ADDFC.s1);
    D_800ADDFC.s0.addr = 0xFFFFFF;
    D_800ADE32 = clut;
    D_800ADE46 = clut;
    func_80046A9C(&D_800ADE24.s0, &D_800ADE24.s1);
    D_800ADE24.s0.addr = 0xFFFFFF;
    D_800ADE5A = clut;
    D_800ADE6E = clut;
    func_80046A9C(&D_800ADE4C.s0, &D_800ADE4C.s1);
    D_800ADE4C.s0.addr = 0xFFFFFF;
    q1 = &D_800ADE74[3];
    for (i = 3; i >= 0; i--, q1--) {
        q1->clut = clut;
    }
    i = 4;
    clut3 = clut + 3;
    for (q2 = &D_800ADE74[4]; i < 8; i++, q2++) {
        q2->clut = clut3;
    }
    q3 = D_800ADE74;
    for (i = 0; i < 7; i++) {
        q3[i].addr = (u32)&D_800ADE74[i + 1];
    }
    D_800ADF22 = clut + 4;
    D_800ADF20 = 0;
    D_800ADF21 = 0x60;
    ((SubDrM *)&D_800ADF00)->addr = 0xFFFFFF;
    ((SubDrM *)&D_800ADF14)->addr = 0xFFFFFF;
    q4 = D_800AE284;
    for (i = 0; i < 5; i++) {
        q4[i].clut = clut + 7;
        q4[i].addr = (u32)&D_800AE284[i + 1];
    }
    D_800AE2F6 = clut + 7;
    D_800AE2E8 |= 0xFFFFFF;
    func_80044A68(&D_800ADF28, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD91C)->pmode & 3) << 9) | ((1 & 3) << 7) | ((((SubImg *)&D_800AD91C)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD91C)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD91C)->pmode & 3) << 7) | ((1 & 3) << 5) | ((((SubImg *)&D_800AD91C)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD91C)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD91C)->py & 0x200) << 2)), 0);
    D_800ADF28.addr = ((SubDrM *)&D_801BCF40)->addr;
    ((SubDrM *)&D_801BCF40)->addr = (u32)&D_800ADF28;
    func_80044A68(&D_800ADF34.m, 0, 0, (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) ? (((((SubImg *)&D_800AD91C)->pmode & 3) << 9) | ((1 & 3) << 7) | ((((SubImg *)&D_800AD91C)->py & 0x300) >> 3) | ((((SubImg *)&D_800AD91C)->px & 0x3FF) >> 6)) : (((((SubImg *)&D_800AD91C)->pmode & 3) << 7) | ((1 & 3) << 5) | ((((SubImg *)&D_800AD91C)->py & 0x100) >> 4) | ((((SubImg *)&D_800AD91C)->px & 0x3FF) >> 6) | ((((SubImg *)&D_800AD91C)->py & 0x200) << 2)), 0);
    func_80046A9C(&D_800ADF34.m, &D_800ADF34.t);
    D_800ADF34.m.addr = 0xFFFFFF;
    p14 = D_800ADF50;
    for (i = 0; i < 14; i++) {
        p14[i].clut = clut + 5;
        p14[i].addr = (u32)&D_800ADF50[i + 1];
    }
    D_800AE076 = clut + 5;
    D_800AE068 |= 0xFFFFFF;
    p16 = D_800AE07C;
    for (i = 0; i < 16; i++) {
        p16[i].clut = clut + 5;
        p16[i].addr = (u32)&D_800AE07C[i + 1];
    }
    D_800AE1CA = clut + 5;
    D_800AE1BC |= 0xFFFFFF;
    p8 = D_800AE1D0;
    for (i = 0; i < 8; i++) {
        p8[i].clut = clut + 5;
        p8[i].addr = (u32)&D_800AE1D0[i + 1];
    }
    D_800AE27E = clut + 5;
    D_800AE270 |= 0xFFFFFF;
    p4 = D_800AE2FC;
    for (i = 0; i < 4; i++) {
        p4[i].clut = clut + 5;
        p4[i].addr = (u32)&D_800AE2FC[i + 1];
    }
    D_800AE35A = clut + 5;
    D_800AE34C |= 0xFFFFFF;
    p7 = D_800AE360;
    for (i = 0; i < 7; i++) {
        p7[i].clut = clut + 5;
        p7[i].addr = (u32)&D_800AE360[i + 1];
    }
    D_800AE3FA = clut + 5;
    D_800AE3EC |= 0xFFFFFF;
    p9 = D_800AE4DC;
    for (i = 0; i < 9; i++) {
        p9[i].clut = clut + 5;
        p9[i].addr = (u32)&D_800AE4DC[i + 1];
    }
    D_800AE59E = clut + 5;
    D_800AE590 |= 0xFFFFFF;
    p10 = D_800AE400;
    for (i = 0; i < 10; i++) {
        p10[i].clut = clut + 5;
        p10[i].addr = (u32)&D_800AE400[i + 1];
    }
    D_800AE4D6 = clut + 5;
    D_800AE4C8 |= 0xFFFFFF;
    n = D_800AD8DC[0] / 10;
    u0 = n * 0x10;
    n = D_800AD8DC[0] % 10;
    u1 = n * 0x10;
    D_800AE4C0 = u0;
    D_800AE4D4 = u1;
}

void func_800A6158(void) {
    s32 s;
    s32 q;
    s32 d;
    s32 blank;
    s32 *p;
    SubSel *e;

    s = 0;
    e = D_800B08EC;
    p = &e[0].f10;
    do {
        if (p[9] & 3) {
            s += p[0];
        }
        p = (s32 *)((u8 *)p + 0x74);
    } while ((u32)p < (u32)&e[12].f10);
    s = D_800AD8E8 - s;
    s += D_800AE8E0;
    s += D_800AD3B4;
    s -= D_800AE9FC * 100;
    if (s < 0) {
        s = 0;
    }
    if (s > 99999) {
        s = 99999;
    }
    blank = 1;
    q = s / 10000;
    d = q;
    if (q == 0) {
        d = 0xC;
    } else {
        blank = 0;
    }
    D_800AE54C = d << 4;
    s -= q * 10000;
    q = s / 1000;
    d = q;
    if (q == 0 && blank == 1) {
        d = 0xC;
    } else {
        blank = 0;
    }
    D_800AE560 = d << 4;
    s -= q * 1000;
    q = s / 100;
    d = q;
    if (q == 0 && blank == 1) {
        d = 0xC;
    } else {
        blank = 0;
    }
    D_800AE574 = d << 4;
    s -= q * 100;
    q = s / 10;
    d = q;
    if (q == 0 && blank == 1) {
        d = 0xC;
    }
    q = s - q * 10;
    D_800AE588 = d << 4;
    D_800AE59C = q << 4;
}

void func_800A6384(void) {
    s32 s;
    s32 n;

    s = D_800AD8E0 + D_800AD8E4;
    n = s / 10;
    D_800AE484 = n << 4;
    n = s % 10;
    D_800AE498 = n << 4;
}

void func_800A63E4(s32 arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0x64808080;
    var_v0 = 0x64202020;
    if (arg0 == 0) {
        var_v1 = 0x64202020;
        var_v0 = 0x64808080;
    }
    D_800AE3C8 = var_v1;
    D_800AE3F0 = var_v0;
}

void func_800A6420(u32 arg0, s32 arg1) {
    SubOtEnt *e;
    u32 *last;
    u32 first;
    u32 w;

    if (arg0 < 0x14) {
        w = D_801BCF08[arg0];
        w &= 0xFF000000;
        w |= (u32)&D_801BCF08[arg0 + 1] & 0xFFFFFF;
        D_801BCF08[arg0] = w;
        if (arg1 == 1) {
            e = &D_800AE5A4[arg0];
            first = e->first;
            last = e->last;
            if (first != 0 && last != 0) {
                *last = (*last & 0xFF000000) | (w & 0xFFFFFF);
                D_801BCF08[arg0] = (D_801BCF08[arg0] & 0xFF000000) | (first & 0xFFFFFF);
            }
        }
    }
}

void func_800A64C0(s32 arg0) {
    SubOtEnt *e;
    u32 *last;
    u32 first;
    u32 *p;
    u32 w;

    p = &D_801BCF48;
    w = *p;
    w &= 0xFF000000;
    w |= (u32)(p + 1) & 0xFFFFFF;
    *p = w;
    if (arg0 != 0) {
        e = &D_800AE644[arg0];
        first = e->first;
        last = e->last;
        if (first != 0 && last != 0) {
            *last = (*last & 0xFF000000) | (w & 0xFFFFFF);
            *p = (*p & 0xFF000000) | (first & 0xFFFFFF);
        }
    }
}

void func_800A6548(s32 arg0) {
    SubOtEnt *e;
    u32 *last;
    u32 first;
    u32 *p;
    u32 w;

    p = &D_801BCF4C;
    w = *p;
    w &= 0xFF000000;
    w |= (u32)(p + 1) & 0xFFFFFF;
    *p = w;
    if (arg0 != 0) {
        e = &D_800AE644[arg0];
        first = e->first;
        last = e->last;
        if (first != 0 && last != 0) {
            *last = (*last & 0xFF000000) | (w & 0xFFFFFF);
            *p = (*p & 0xFF000000) | (first & 0xFFFFFF);
        }
    }
}

void func_800A65D0(void) {
    s32 flags;
    s32 n;
    u32 *p1;
    u32 *o1;
    u32 v1;
    u32 w1;
    u32 *p2;
    u32 *o2;
    u32 v2;
    u32 w2;
    u32 *p3;
    u32 *o3;
    u32 v3;
    u32 w3;
    u32 *p4;
    u32 *o4;
    u32 v4;
    u32 w4;

    flags = D_800AE96C;
    n = 0;
    if (flags & 0x300) {
        p1 = &D_800AD97C;
        D_800AD996 = D_800AD91A + 3;
        if (flags & 0x200) {
            D_800AD996 = D_800AD91A + 1;
        }
        o1 = &D_801BCF58;
        v1 = *p1 & 0xFF000000;
        v1 |= *o1 & 0xFFFFFF;
        w1 = *o1 & 0xFF000000;
        w1 |= (u32)p1 & 0xFFFFFF;
        *p1 = v1;
        *o1 = w1;
        n = 1;
    }
    if (flags & 0x400) {
        p2 = &D_800AD99C;
        o2 = &D_801BCF5C;
        v2 = *p2 & 0xFF000000;
        v2 |= *o2 & 0xFFFFFF;
        w2 = *o2 & 0xFF000000;
        w2 |= (u32)p2 & 0xFFFFFF;
        *p2 = v2;
        *o2 = w2;
        n += 2;
    }
    if (flags & 0x4000) {
        p3 = &D_800AD9BC;
        o3 = &D_801BCF60;
        v3 = *p3 & 0xFF000000;
        v3 |= *o3 & 0xFFFFFF;
        w3 = *o3 & 0xFF000000;
        w3 |= (u32)p3 & 0xFFFFFF;
        *p3 = v3;
        *o3 = w3;
        n += 3;
    }
    if (flags & 0x8000) {
        p4 = &D_800AD9DC;
        o4 = &D_801BCF60;
        v4 = *p4 & 0xFF000000;
        v4 |= *o4 & 0xFFFFFF;
        w4 = *o4 & 0xFF000000;
        w4 |= (u32)p4 & 0xFFFFFF;
        *p4 = v4;
        *o4 = w4;
        n += 5;
    }
    if (n != 0) {
        n = n * 8;
        if (n >= 0x80) {
            n = 0x7F;
        }
    } else {
        n = 1;
    }
    D_800AD93C = n;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A6778);

void func_800A7060(void) {
    s32 d;
    s32 t;
    s32 next;
    s32 v;
    s32 w;

    v = D_800AD95C[0] != 0;
    if (v) {
        if (D_800AD95C[6] == 0) {
            D_800AD96E = D_800AD960;
            D_800AD972 = D_800AD962;
        }
        D_800AD95C[0] = 0;
        D_800AD95C[6] = D_800AD964;
    } else {
        D_800AD96E = (D_800AD96E + D_800AD96C) & 0xFFF;
        D_800AD972 = (D_800AD972 + D_800AD970) & 0xFFF;
    }
    d = D_800AD974;
    t = ((s16 *)D_8004BC98)[((s16)D_800AD96E) * 2];
    v = d * t;
    v = v / 0x1000;
    D_800AD978.x = v >> 8;
    t = ((SubSinTbl *)D_8004BC98)[(s16)D_800AD972].sin;
    w = d * t;
    w = w / 0x1000;
    D_800AD978.y = w >> 8;
    next = D_800AD974 + D_800AD968;
    D_800AD974 = next;
    if (next < 0) {
        D_800AD974 = 0;
    }
}

void func_800A71B4(void) {
    s32 n;
    s32 sumsq;
    s32 sumv;
    s32 dist;
    s32 v;
    SubObj *e;
    s32 *q;
    s32 x;
    s32 i;

    n = 0;
    sumsq = 0;
    sumv = 0;
    i = 0;
    q = D_800AE8D0;
    e = D_800F5F6C;
    do {
        if (e->a7C & 6) {
            if (e >= &D_800F5F6C[16]) {
                q[39] |= 0x8000;
            }
            dist = *(s32 *)(e->pad50 + 8);
            dist = 0x100 - dist;
            if (dist >= 0) {
                v = *(s32 *)(e->pad50 + 16);
                n += 1;
                if (v < -0x800 && (e->a7C & 2)) {
                    q[39] |= 0x2000;
                }
                if (v < 0) {
                    v = -v;
                }
                v = v / 4;
                x = D_8004BC98[v & 0xFFF];
                x >>= 17;
                if (*(s32 *)(e->pad50 + 12) < 0) {
                    x = -x;
                }
                sumv += x * dist;
                sumsq += dist * dist;
            }
        }
        i++;
        e++;
    } while (i < 0x20);
    if (n != 0) {
        sumv /= 256;
        sumsq /= 256;
        sumv /= n;
        sumsq /= n;
        sumv /= 32;
        sumsq /= 2;
        if (sumv < -0x40) {
            sumv = -0x40;
        }
        if (sumv >= 0x40) {
            sumv = 0x3F;
        }
        if (sumsq >= 0x80) {
            sumsq = 0x7F;
        }
        if (sumsq == 0) {
            sumsq = 1;
        }
        D_8009A000[0] = 0xA6;
        D_8009A004 = 4;
        D_8009A008 = sumsq;
        func_8002DA7C();
        D_8009A000[0] = 0xAE;
        D_8009A004 = 4;
        sumv += 0x40;
        D_8009A008 = sumv;
    } else {
        D_8009A000[0] = 0xA6;
        D_8009A004 = 8;
        D_8009A008 = 1;
        func_8002DA7C();
        D_8009A000[0] = 0xAE;
        D_8009A004 = 2;
        D_8009A008 = 0x40;
    }
    func_8002DA7C();
}

void func_800A7468(void) {
    s32 n;
    s32 sumsq;
    s32 sumv;
    s32 dist;
    s32 v;
    SubSel *e;
    s32 *q;
    s32 x;

    n = 0;
    sumsq = 0;
    sumv = 0;
    q = D_800AE8D0;
    e = D_800B08EC;
    do {
        if (e->flags & 3) {
            if (e->state & 0xF00) {
                q[39] |= 0x4000;
            }
            dist = e->f40;
            dist = 0x100 - dist;
            if (dist >= 0) {
                v = *(s32 *)e->pad44;
                n += 1;
                if (v < -0x800 && (e->flags & 8)) {
                    q[39] |= 0x1000;
                }
                if (v < 0) {
                    v = -v;
                }
                v = v / 4;
                x = D_8004BC98[v & 0xFFF];
                x >>= 17;
                if (*(s32 *)(e->pad44 + 4) < 0) {
                    x = -x;
                }
                sumv += x * dist;
                sumsq += dist * dist;
            }
        }
        e++;
    } while (e < &D_800B08EC[12]);
    if (n != 0) {
        sumv /= 256;
        sumsq /= 256;
        sumv /= n;
        sumsq /= n;
        sumv /= 32;
        sumsq /= 2;
        if (sumv < -0x40) {
            sumv = -0x40;
        }
        if (sumv >= 0x40) {
            sumv = 0x3F;
        }
    }
    sumv += 0x40;
    sumsq += 0x18;
    if (sumsq >= 0x80) {
        sumsq = 0x7F;
    }
    D_8009A000[0] = 0xA5;
    D_8009A004 = 4;
    D_8009A008 = sumsq;
    func_8002DA7C();
    D_8009A000[0] = 0xAD;
    D_8009A004 = 4;
    D_8009A008 = sumv;
    func_8002DA7C();
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A76C8);

void func_800A7D60(s32 n) {
    SubCamEnt *e;
    s32 a;
    s32 t;
    s32 d;

    a = D_800AE914;
    if (D_800AE964.f4 == 0) {
        if (D_800AE7E0[n].f14 != 0) {
            a += D_800AE91C;
        }
    } else {
        if (D_800AE7E0[n].f14 == 0) {
            a -= D_800AE91C;
        }
    }
    e = &D_800AE7E0[n];
    D_801BA30C.a0 = a;
    t = e->ang[0];
    d = ((t + 0x1000) & 0xFFF) - ((a + 0x1000) & 0xFFF);
    D_801BA30C.b0 = t;
    if (d >= 0x801) {
        d -= 0x1000;
    }
    if (d < -0x800) {
        d += 0x1000;
    }
    D_801BA30C.c0 = d;
    a = D_800AE916;
    D_801BA30C.a1 = a;
    t = e->ang[1];
    d = ((t + 0x1000) & 0xFFF) - ((a + 0x1000) & 0xFFF);
    D_801BA30C.b1 = t;
    if (d >= 0x801) {
        d -= 0x1000;
    }
    if (d < -0x800) {
        d += 0x1000;
    }
    D_801BA30C.c1 = d;
    a = D_800AE918;
    D_801BA30C.a2 = a;
    t = e->ang[2];
    d = ((t + 0x1000) & 0xFFF) - ((a + 0x1000) & 0xFFF);
    D_801BA30C.b2 = t;
    if (d >= 0x801) {
        d -= 0x1000;
    }
    if (d < -0x800) {
        d += 0x1000;
    }
    D_801BA30C.c2 = d;
    a = D_800AE944;
    D_801BA30C.f18 = a;
    t = e->f8;
    D_801BA30C.f1C = t;
    D_801BA30C.f20 = t - a;
    a = D_800AD40C;
    D_801BA30C.f24 = a;
    t = e->fC;
    D_801BA30C.f30 = 0;
    D_801BA30C.f34 = 0x100;
    D_801BA30C.f28 = t;
    D_801BA30C.f2C = t - a;
    D_800AE964.f0 = e->f10;
    D_800AE964.f4 = e->f14;
    D_800AEA00 = e->f18;
    D_800AEA04 = e->f1C;
    D_800AEA10 = e->f20;
    D_800AEA14 = e->f24;
    D_800AEA18 = e->f28;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A7FC4);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A8124);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A832C);

void func_800A8944(void) {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 i;
    s32 a;
    s32 a3;
    s32 b3;
    s32 b;
    s32 tx;
    s32 ty;
    u16 flags;
    SubTileM *t;
    SubTileM *u;
    SubGridPt *p;
    SubGridPt *p1;
    SubGridScr *sc;

    sc = (SubGridScr *)0x1F800000;
    ty = D_800AE8D0[0];
    tx = D_800AE8D4;
    sc->px = ty;
    ty = D_800AE8D8;
    ((SubGridScr *)0x1F800000)->py = tx;
    tx = D_800AE8F0;
    ((SubGridScr *)0x1F800000)->pz = ty;
    ty = *(s32 *)D_800AE8EC;
    *(s32 *)&((SubGridScr *)0x1F800000)->v1x = ty;
    *(s32 *)&((SubGridScr *)0x1F800000)->v1z = tx;
    tx = D_800AE8F8;
    ty = D_800AE8F4;
    *(s32 *)&((SubGridScr *)0x1F800000)->v2x = ty;
    *(s32 *)&((SubGridScr *)0x1F800000)->v2z = tx;
    tx = D_800AE900;
    dz = ((SubGridScr *)0x1F800000)->v2z;
    ty = *(s32 *)D_800AE8FC;
    dx = ((SubGridScr *)0x1F800000)->v2x;
    dy = ((SubGridScr *)0x1F800000)->v2y;
    *(s32 *)&((SubGridScr *)0x1F800000)->v3x = ty;
    *(s32 *)&((SubGridScr *)0x1F800000)->v3z = tx;
    ((SubGridScr *)0x1F800000)->hit = 0;
    ((SubGridScr *)0x1F800000)->k = D_800AE97C;
    z = ((SubGridScr *)0x1F800000)->v3z;
    x = ((SubGridScr *)0x1F800000)->v3x;
    y = ((SubGridScr *)0x1F800000)->v3y;
    ((SubGridScr *)0x1F800000)->e[0].x = x + dx;
    ((SubGridScr *)0x1F800000)->e[0].y = y + dy;
    ((SubGridScr *)0x1F800000)->e[0].z = z + dz;
    ((SubGridScr *)0x1F800000)->e[1].x = x - dx;
    ((SubGridScr *)0x1F800000)->e[1].y = y - dy;
    ((SubGridScr *)0x1F800000)->e[1].z = z - dz;
    ((SubGridScr *)0x1F800000)->e[2].x = -x - dx;
    ((SubGridScr *)0x1F800000)->e[2].y = -y - dy;
    ((SubGridScr *)0x1F800000)->e[2].z = -z - dz;
    ((SubGridScr *)0x1F800000)->e[3].x = -x + dx;
    ((SubGridScr *)0x1F800000)->e[3].y = -y + dy;
    ((SubGridScr *)0x1F800000)->e[3].z = -z + dz;
    ((SubGridScr *)0x1F800000)->e[4].x = x;
    ((SubGridScr *)0x1F800000)->e[4].y = y;
    ((SubGridScr *)0x1F800000)->e[4].z = z;
    ((SubGridScr *)0x1F800000)->e[5].x = x * 2;
    ((SubGridScr *)0x1F800000)->e[5].y = y * 2;
    ((SubGridScr *)0x1F800000)->e[5].z = z * 2;
    ((SubGridScr *)0x1F800000)->e[6].x = -x;
    ((SubGridScr *)0x1F800000)->e[6].y = -y;
    ((SubGridScr *)0x1F800000)->e[6].z = -z;
    ((SubGridScr *)0x1F800000)->e[7].x = -x * 2;
    ((SubGridScr *)0x1F800000)->e[7].y = -y * 2;
    ((SubGridScr *)0x1F800000)->e[7].z = -z * 2;
    dx = ((SubGridScr *)0x1F800000)->v1x;
    dy = ((SubGridScr *)0x1F800000)->v1y;
    dz = ((SubGridScr *)0x1F800000)->v1z;
    ((SubGridScr *)0x1F800000)->e[8].x = x + dx;
    ((SubGridScr *)0x1F800000)->e[8].y = y + dy;
    ((SubGridScr *)0x1F800000)->e[8].z = z + dz;
    ((SubGridScr *)0x1F800000)->e[9].x = x - dx;
    ((SubGridScr *)0x1F800000)->e[9].y = y - dy;
    ((SubGridScr *)0x1F800000)->e[9].z = z - dz;
    ((SubGridScr *)0x1F800000)->e[10].x = -x + dx;
    ((SubGridScr *)0x1F800000)->e[10].y = -y + dy;
    ((SubGridScr *)0x1F800000)->e[10].z = -z + dz;
    ((SubGridScr *)0x1F800000)->e[11].x = -x - dx;
    ((SubGridScr *)0x1F800000)->e[11].y = -y - dy;
    ((SubGridScr *)0x1F800000)->e[11].z = -z - dz;
    if (D_800AE97C >= 0) {
        sc->e[12].x = x << 5;
        sc->e[12].y = y << 5;
        sc->e[12].z = z << 5;
        sc->e[13].x = (x + dx) << 5;
        sc->e[13].y = (y + dy) << 5;
        sc->e[13].z = (z + dz) << 5;
        sc->e[14].x = (x - dx) << 5;
        sc->e[14].y = (y - dy) << 5;
        sc->e[14].z = (z - dz) << 5;
    } else {
        sc->e[12].x = -(x << 5);
        sc->e[12].y = -(y << 5);
        sc->e[12].z = -(z << 5);
        sc->e[13].x = -((x + dx) << 5);
        sc->e[13].y = -((y + dy) << 5);
        sc->e[13].z = -((z + dz) << 5);
        sc->e[14].x = -((x - dx) << 5);
        sc->e[14].y = -((y - dy) << 5);
        sc->e[14].z = -((z - dz) << 5);
    }
    sc->e[0].flag = sc->e[1].flag = sc->e[2].flag = sc->e[3].flag = 0x400;
    sc->e[4].flag = sc->e[5].flag = sc->e[6].flag = sc->e[7].flag = sc->e[8].flag = sc->e[9].flag = sc->e[10].flag = sc->e[11].flag = 0x500;
    sc->e[15].flag = sc->e[12].flag = 1;
    sc->e[16].flag = sc->e[13].flag = 8;
    sc->e[17].flag = sc->e[14].flag = 4;
    sc->e[15].x = (x * D_800AE97C) >> 12;
    sc->e[15].y = (y * D_800AE97C) >> 12;
    sc->e[15].z = (z * D_800AE97C) >> 12;
    sc->e[16].x = ((x + dx) * D_800AE97C) >> 12;
    sc->e[16].y = ((y + dy) * D_800AE97C) >> 12;
    sc->e[16].z = ((z + dz) * D_800AE97C) >> 12;
    sc->e[17].x = ((x - dx) * D_800AE97C) >> 12;
    sc->e[17].y = ((y - dy) * D_800AE97C) >> 12;
    sc->e[17].z = ((z - dz) * D_800AE97C) >> 12;
    p1 = &sc->e[0];
    do {
        a = ((p1->x << 6) + sc->px) >> 12;
        b = ((p1->z << 6) + sc->pz) >> 12;
        a = (a + 0x800) / 64;
        a = a < 0 ? 0 : a;
        tx = 0x3F;
        if (a < 0x40) {
            tx = a;
        }
        a = tx;
        b = (0x800 - b) / 64;
        b = b < 0 ? 0 : b;
        tx = 0x3F;
        if (b < 0x40) {
            tx = b;
        }
        p1->idx = (tx << 6) + a;
        p1->sy = ((p1->y << 6) + sc->py) >> 12;
        p1++;
    } while (p1 <= &sc->e[11]);
    p = &sc->e[0];
    do {
        t = &D_800B5F4C[p->idx];
        flags = t->flags;
        if (flags & 0x2000) {
            if (flags & 0x1000) {
                if (!(flags & 0x8000)) {
                    if ((u32)(p->sy - (u16)t->fC + 0x3F) < 0x3F) {
                        sc->hit |= p->flag & 0x400;
                    }
                }
            }
        }
        u = &D_800B5F4C[p->idx];
        if ((u16)u->fE < p->sy) {
            sc->hit |= p->flag & 0x100;
        }
        p++;
    } while (p <= &sc->e[11]);
    p = &sc->e[12];
    do {
        a3 = (p->x + sc->px) >> 12;
        b3 = (p->z + sc->pz) >> 12;
        a3 = (a3 + 0x800) / 64;
        if (a3 < 0) {
            a3 = 0;
            sc->hit |= p->flag;
        }
        if (a3 >= 0x40) {
            a3 = 0x3F;
            sc->hit |= p->flag;
        }
        b3 = (0x800 - b3) / 64;
        if (b3 < 0) {
            b3 = 0;
            sc->hit |= p->flag;
        }
        if (b3 >= 0x40) {
            b3 = 0x3F;
            sc->hit |= p->flag;
        }
        p->idx = (b3 << 6) + a3;
        p->sy = (p->y + sc->py) >> 12;
        if ((u16)D_800B5F4C[p->idx].fE < p->sy && (u16)D_800B5F4C[p->idx].fE < (sc->py >> 12)) {
            sc->hit |= p->flag;
        }
        p++;
    } while (p <= &sc->e[17]);
    D_800AE96C |= sc->hit;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A9130);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A93B4);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A96C8);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A9914);

s32 func_800A99D4(s32 *arg0) {
    s32 x;
    s32 y;
    s32 z;
    s32 n1;
    s32 n2;
    s32 n3;
    s32 m2;
    s32 m3;
    s32 sum;
    s32 lz;
    s32 t;
    s32 sh;

    x = arg0[0];
    y = arg0[1];
    z = arg0[2];
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_sqr0();
    gte_mfc2(25, sum);
    gte_mfc2(26, m2);
    gte_mfc2(27, m3);
    sum += m2;
    sum += m3;
    gte_mtc2(30, sum);
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_mfc2n(31, lz);
    lz = (lz >> 1) << 1;
    sh = (31 - lz) / 2;
    if (lz == 0x20) {
        sum = 0;
    }
    if (lz < 0x18) {
        sum >>= 0x18 - lz;
    } else {
        sum <<= lz - 0x18;
    }
    t = D_800AD58C[sum];
    gte_mtc2(8, t);
    sum = u16_800AD40C[sum];
    gte_gpf0();
    sum = (sum << sh) >> 12;
    gte_mfc2(25, n1);
    gte_mfc2(26, n2);
    gte_mfc2(27, n3);
    arg0[0] = n1 >> sh;
    arg0[1] = n2 >> sh;
    arg0[2] = n3 >> sh;
    return sum;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A9AD4);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800A9CB0);

void func_800A9FD0(SubDirIn *arg0) {
    s32 x;
    s32 y;
    s32 z;
    s32 n1;
    s32 n2;
    s32 n3;
    s32 m2;
    s32 m3;
    s32 sum;
    s32 lz;
    s32 t;
    s32 sh;
    s32 r;
    s32 w;

    x = (arg0->x - D_800AE8D0[0]) >> 12;
    y = (arg0->y - D_800AE8D4) >> 12;
    z = (arg0->z - D_800AE8D8) >> 12;
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_sqr0();
    arg0->nx = x;
    arg0->ny = y;
    arg0->nz = z;
    gte_mfc2(25, sum);
    gte_mfc2(26, m2);
    gte_mfc2(27, m3);
    sum += m2;
    sum += m3;
    gte_mtc2(30, sum);
    gte_mtc2(9, x);
    gte_mtc2(10, y);
    gte_mtc2(11, z);
    gte_mfc2n(31, lz);
    lz = (lz >> 1) << 1;
    sh = (31 - lz) / 2;
    if (lz == 0x20) {
        sum = 0;
    }
    if (lz < 0x18) {
        sum >>= 0x18 - lz;
    } else {
        sum <<= lz - 0x18;
    }
    t = D_800AD58C[sum];
    gte_mtc2(8, t);
    sum = u16_800AD40C[sum];
    gte_gpf0();
    sum = (sum << sh) >> 12;
    arg0->len = sum;
    gte_mfc2(25, n1);
    gte_mfc2(26, n2);
    gte_mfc2(27, n3);
    n1 >>= sh;
    n2 >>= sh;
    n3 >>= sh;
    w = (n1 & 0xFFFF) | (n2 << 16);
    gte_ctc2(8, w);
    w = (n3 & 0xFFFF) | (-n1 << 16);
    gte_ctc2(9, w);
    w = (-n2 & 0xFFFF) | (-n3 << 16);
    gte_ctc2(10, w);
    gte_ldv0c(D_800AE8FC);
    gte_mvmva(1, 1, 0, 3, 0);
    gte_ldv1c(D_800AE8EC);
    gte_mfc2(25, r);
    gte_mvmva0(1, 1, 1, 3, 0);
    arg0->f60 = r;
    gte_mfc2n(25, r);
    arg0->f5C = r;
}

void func_800AA180(SubTrail *a) {
    s16 *n;
    s32 x;
    s32 y;
    s32 z;

    x = a->x >> 12;
    n = a->p[4];
    y = a->y >> 12;
    n[0] = x;
    z = a->z >> 12;
    n[1] = y;
    n[2] = z;
    a->p[4] = a->p[3];
    a->p[3] = a->p[2];
    a->p[2] = a->p[1];
    a->p[1] = a->p[0];
    a->p[0] = n;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800AA1D0);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800AA714);

void func_800AAFF0(void) {
    u32 i;
    SubObj *p;
    SubVec32 *q1;
    SubVec16 *q2;
    SubVec16 *q3;
    SubVec16 *q4;
    SubVec16 *q5;
    s32 *g;

    for (i = 0; i < 0x20; i++) {
        p = &D_800F5F6C[i];
        q1 = &D_800F5F6C[i].v1;
        q2 = &D_800F5F6C[i].s2;
        q3 = &D_800F5F6C[i].s3;
        q4 = &D_800F5F6C[i].s4;
        q5 = &D_800F5F6C[i].s5;
        p->v0.vx = 0;
        p->v0.vy = 0;
        p->v0.vz = 0;
        q1->vx = 0;
        q1->vy = 0;
        q1->vz = 0;
        q2->vx = 0;
        q2->vy = 0;
        q2->vz = 0;
        q3->vx = 0;
        q3->vy = 0;
        q3->vz = 0x1000;
        q4->vx = 0;
        q4->vy = 0;
        q4->vz = 0;
        q5->vx = 0;
        q5->vy = 0;
        q5->vz = 0x1000;
        p->a78 = 0x20;
        p->a64 = 0;
        p->a68 = 0x1000;
        p->a70 = 0;
        p->a74 = 0;
        p->a7C = 1;
        p->a80 = 0;
        p->a84 = 0;
    }
    for (i = 0, g = &D_800B1E74; i < 0x10; i++) {
        p = &D_800F5F6C[i];
        p->a6C = *g;
    }
    for (i = 0x10, g = &D_800B1E80; i < 0x20; i++) {
        p = &D_800F5F6C[i];
        p->a6C = *g;
    }
    D_800AE9FC = 0;
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800AB118);

void func_800AB484(s32 arg0) {
    s32 i;
    s32 n;
    s32 v;
    SubTile *t;
    SubTileOut *o;


    t = D_800B5F4C;
    o = D_801BCF78;
    for (i = 0, n = 0; i < 0x1000; i++) {
        if (t[i].flags & 0x2000) {
            o[n].a = (i % 64) * 64 - 0x7E0;
            v = t[i].y - 0x20;
            o[n].b = v;
            o[n].c = 0x7E0 - (i / 64) * 64;
            o[n].d = i;
            n++;
            if (n > arg0) {
                break;
            }
        }
    }
}

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800AB518);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800ABA8C);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800ABD4C);

INCLUDE_ASM("../asm/us/submar/nonmatchings/text", func_800AC2FC);
