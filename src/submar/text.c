#include "common.h"
#include "submar/decls.h"

u16 func_800A00BC(u8 arg0) {
    SubVec16 unused;
    s16 snd1;
    s32 tmp;
    s32 dt;
    s32 flag2;
    s32 st;
    s32 t0;
    s32 idx;
    s32 a0;
    s32 var_a1;
    s32 s0;
    s32 s0_2;
    s32 s0_3;
    s32 s1_2;
    s32 *m;

    func_80043D3C(0);
    if (arg0 >= 6U) {
        D_800AD380 = 5U;
    } else {
        D_800AD380 = arg0;
    }
    D_800AD382 = 0U;
    D_800AD388 = 0;
    func_800A162C();
    {
        u8 *p380 = &D_800AD380;
        gte_use(p380);
        ((void (*)(u8))func_800A12EC)(*p380);
        if (*p380 == 0) {
            D_8009A000[0] = 0xC2;
            D_8009A004 = 0x3FC;
            D_8009A008 = 0x7E;
            D_8009A00C = 1;
            func_8002DA7C();
            D_8009A000[0] = 0x10;
            D_8009A004 = (s32)D_800B365C;
        } else {
            D_8009A000[0] = 0x10;
            D_8009A004 = (s32)D_800B565C;
        }
    }
    func_8002DA7C();
    func_800A1814();
    {
        s16 *cur0;
        u32 *ot0;
        u8 *p380_2 = &D_800AD380;
        gte_clob_s1();
        func_800A16BC(*p380_2);
        func_800A93B4(D_800B1E88);
        func_800A4D90();
        cur0 = &D_800AD3B8;
        *cur0 = 0;
        func_800A2E7C();
        if (D_800B1E68 >= 0x1F5) {
            D_800B1E68 = 0x1F4;
        }
        func_800A2FB8((s16)D_800B1E68);
        func_800AAFF0();
        func_800AB484(D_800B1E68);
        {
            DispEnv *disp = D_800B5F14;
            func_800444AC((M2C_UNK *)&disp[*cur0]);
        }
        {
            SubDraw *drw = D_800B5E5C;
            func_800443B0(&drw[*cur0]);
        }
        ot0 = D_801B730C;
        func_80044244(ot0 + *cur0 * 0x600, 0x600);
        func_800A832C();
        func_800A8944();
        func_800A1BE8();
        func_800A32C8();
        func_800A36F4();
        *(u32 *)&D_801C5700[*cur0 * 0x240] = 0xFFFFFF;
        func_800A6778();
        D_800AD8F0 = 0;
        D_800AD390 = D_800AD38C.f0 = func_8003CEDC(-1);
        D_800AD3AC = D_800B1E5C;
        var_a1 = 0x384;
        if (*p380_2 != 0) {
            var_a1 = 0x4B0;
        }
        D_800AD3B0 = var_a1;
    }
    while (1) {
        s16 *cur = &D_800AD3B8;
        u32 *ot_base = D_801B730C;
        s32 one = 1;
        s16 *snd = D_8009A000;
        s32 *flags = &D_800AD388;
        SubTimer *tm = &D_800AD38C;
        {
            gte_reg_v0(c0) = *cur;
            s16 ba = D_800AD3BA;
            s32 ofs = c0 * 0x1800;
            func_8004433C((u8 *)ofs + (u32)(ot_base + ba));
        }
        {
            u8 *c57 = D_801C5700;
            func_8004433C(c57 + *cur * 0x240);
        }
        func_8004433C(&D_801BCF58);
        func_8004433C(D_801BCF08);
        *cur = (*(u16 *)cur ^ 1) & 1;
        func_80044244(ot_base + *cur * 0x600, 0x600);
        func_800A1AD8();
        if (D_800AD388 & 2) {
            D_800AD45A = 0;
            D_800AD45E = 0;
            D_800AD458 = 0;
            D_800AD45C = 0;
        } else {
            a0 = 0;
            if (!(D_800AD388 & 1)) {
                a0 = (u32)D_800AEA0C < 1U;
            }
            if ((D_800B1E6C == 0) && !(D_800AD458 & 0x20)) {
                a0 = 0;
            }
            if (a0 != 0) {
                snd[0] = 0x28;
                *(s32 *)&snd[2] = 0x40;
                D_800AEA0C = one;
                *(s32 *)&snd[4] = 0x195;
                func_8002DA7C();
                D_800AD944[0] = 0x10;
            }
            snd1 = 0x99;
            if (D_800AD45C & 0x800) {
                s0 = 4;
                gte_barrier();
                *flags ^= 1;
                tmp = *flags & 1;
                if (tmp == 0) {
                    snd1 = 0x98;
                    s0 = 0;
                }
                func_800A6420(0xFU, tmp);
                func_800A64C0(s0);
                D_8009A000[0] = snd1;
                func_8002DA7C();
                *flags &= ~0xC;
            }
        }
        if ((D_800AD380 != 0) && (*flags & 1)) {
            s1_2 = 0;
            if (D_800AD45C & 0x100) {
                *flags = (*flags ^ 4) & ~8;
                func_800A63E4(0);
                s0_2 = 5;
                if (!(*flags & 4)) {
                    s1_2 = 1;
                    s0_2 = 4;
                }
                func_800A6420(0xFU, s1_2);
                func_800A64C0(s0_2);
            }
        }
        st = *flags & 5;
        if (st == 5) {
            u16 *p45C = &D_800AD45C;
            if (*p45C & 0xA020) {
                snd[0] = 0x30;
                *(s32 *)&snd[2] = one;
                func_8002DA7C();
                if (*p45C & 0x8000) {
                    *flags |= 8;
                } else if (*p45C & 0x2000) {
                    *flags &= ~8;
                } else if (*p45C & 0x20) {
                    if (*flags & 8) {
                        D_800AD384 = st;
                        break;
                    }
                    *flags &= ~0xC;
                    func_800A6420(0xFU, 1);
                    func_800A64C0(4);
                }
                func_800A63E4(D_800AD388 & 8);
            }
        }
        if (!(*flags & 1)) {
            func_800A76C8();
        }
        func_800A1BE8();
        gte_ctc2(26, D_800AD40C);
        func_800A9130();
        {
            u8 *b_ba = D_801BA348;
            u32 *a1_bd = (u32 *)D_800AE980;
            s32 c_bd = *cur;
            gte_reg_a2(a2_bd) = D_800AE8E6;
            gte_reg_a3(a3_bd) = D_800AE8E8;
            u8 *p_bd;
            gte_barrier();
            p_bd = b_ba + c_bd * 0x15E0;
            gte_barrier();
            {
                s32 x0 = D_800AE8D0[0];
                s32 y0 = D_800AE8D4;
                gte_barrier();
                D_800AEA9A = a2_bd;
                D_800AEA9C = a3_bd;
                D_800AEA90[0] = x0 >> 0xC;
                D_800AEA92 = y0 >> 0xC;
                D_800AEA94 = D_800AE8D8 >> 0xC;
                D_800AEA98[0] = D_800AE8E4;
            }
            func_800ABD4C(p_bd, a1_bd);
        }
        if (!(*flags & 3)) {
            func_800A832C();
            func_800A8944();
        }
        m = D_800F5F4C;
        gte_SetRotTrans_d4(m);
        if (!(*flags & 1)) {
            func_800A3188();
        }
        func_800A1F9C();
        func_800AB518();
        func_800A32C8();
        gte_SetRotTrans_d4(m);
        if (!(*flags & 3)) {
            func_800A36F4();
        }
        func_800A435C();
        func_800A4624();
        func_800A44A4();
        *(u32 *)&D_801C5700[*cur * 0x240] = 0xFFFFFF;
        if (!(*flags & 2)) {
            func_800A4914();
        }
        if (!(*flags & 3)) {
            func_800AA1D0();
        }
        func_800AA714();
        func_800AC2FC();
        func_800A11C4();
        if (!(*flags & 1)) {
            func_800A7060();
        }
        {
            u16 x = (u16)D_800AD978.x;
            D_800AD3C8 = x;
            D_800AD3CA = (u16)D_800AD978.y;
            gte_barrier();
            {
                s16 c = *cur;
                SubDraw *db = D_800B5E5C;
                SubDraw *dp = &db[c];
                dp->ofs[0] = D_800AD3C0[c] + x;
                dp->ofs[1] = D_800AD3C4[c] + D_800AD3CA;
            }
        }
        if (!(*flags & 1)) {
            if (!(*flags & 2)) {
                func_800A71B4();
                func_800A7468();
            }
            func_800A6778();
        }
        func_8004418C(&D_801BCF58, 8);
        if (!(D_800AD388 & 2)) {
            func_800A65D0();
        }
        if (D_800AD380 == 0) {
            s32 *p39C = &D_800AD39C;
            if (*p39C == 0x10) {
                snd[0] = 0xC1;
                *(s32 *)&snd[2] = 0x1E;
                *(s32 *)&snd[4] = one;
                func_8002DA7C();
            }
            if (*p39C == 0x11) {
                snd[0] = 0x10;
                *(s32 *)&snd[2] = (s32)D_800B565C;
                func_8002DA7C();
            }
        }
        if (!(D_800AD388 & 2) && (D_800AD39C >= 0x12)) {
            s16 cmd = 0xC1;
            s32 v93c = D_800AD93C;
            gte_barrier();
            snd[0] = cmd;
            *(s32 *)&snd[2] = 8;
            *(s32 *)&snd[4] = v93c;
            func_8002DA7C();
        }
        if (D_800AD39C == 0x11) {
            D_800AD8F0 = one;
        }
        if ((u32)D_800AD3A4 < 0xF0U) {
            idx = D_800AD3A4 / 16;
            if ((u32)idx < 0xEU) {
                func_800A6420((u32)idx, 1);
            }
        }
        if (func_80043DD8(1) != 0) {
            func_80043DD8(0);
        }
        func_8003CEDC(2);
        {
            DispEnv *disp = D_800B5F14;
            func_800444AC((M2C_UNK *)&disp[*cur]);
        }
        {
            SubDraw *drw = D_800B5E5C;
            func_800443B0(&drw[*cur]);
        }
        func_80043D3C(1);
        dt = func_8003CEDC(-1);
        t0 = dt;
        tm->f8 = dt;
        dt -= tm->f4;
        if (D_800AD388 & 1) {
            dt = 0;
        }
        flag2 = D_800AD388 & 2;
        tm->fC = dt;
        {
            s32 t18 = tm->f18 + dt;
            tm->f18 = t18;
            if (flag2 == 0) {
                tm->f1C = tm->f20 - t18;
            }
            tm->f4 = t0;
            tm->f10 = t18 / 60;
            tm->f14 = t18 / 3600;
            if (flag2 == 0) {
                s32 cond;
                s0_3 = 0;
                if (D_800AD380 == 0) {
                    s0_3 = (D_800AE8E0 < 1) * 2;
                    if (tm->f20 < t18) {
                        s0_3 = 3;
                    }
                    if (!(D_800B0920 & 3)) {
                        s0_3 = 1;
                    }
                    {
                        s32 e0 = D_800AD8E0;
                        s32 e4 = D_800AD8E4;
                        s32 dc = D_800AD8DC[0];
                        if ((e0 + e4) < dc) {
                            cond = e0 < dc;
                        } else {
                            s0_3 = 1;
                            cond = e0 < dc;
                        }
                    }
                } else {
                    if (D_800AE8E0 <= 0) {
                        s0_3 = 2;
                    }
                    if (tm->f20 < t18) {
                        s0_3 = 3;
                    }
                    cond = (D_800AD8E0 + D_800AD8E4) < D_800AD8DC[0];
                }
                if (cond == 0) {
                    s0_3 = 1;
                }
                D_800AD384 = s0_3;
                if (s0_3 == one) {
                    D_800AD3B4 = D_800AD3A8;
                } else {
                    D_800AD3B4 = 0;
                }
                switch (s0_3) {
                case 2:
                    D_800AD968 = -0x10;
                    D_800AD974 += D_800AD964 * 2;
                case 3:
                    D_800ADF44 = 0;
                    func_800A6420(0x13U, 1);
                case 1:
                    func_800A64C0(s0_3);
                    func_800A10E0();
                    D_800AD8F0 = 0;
                    D_800AEB30 = one;
                    snd[0] = 0xB9;
                    *(s32 *)&snd[2] = 0x12C;
                    *(s32 *)&snd[4] = 0;
                    func_8002DA7C();
                    snd[0] = 0xC1;
                    *(s32 *)&snd[2] = 0x12C;
                    *(s32 *)&snd[4] = 0;
                    func_8002DA7C();
                    *flags |= 2;
                    break;
                }
                continue;
            }
        }
        {
            s32 t24 = tm->f24 - dt;
            tm->f24 = t24;
            if (D_800AD380 == 0) {
                if ((D_800AD384 == 3) && (t24 < 0x1C3)) {
                    func_800A64C0(2);
                }
            } else {
                if (t24 < 0x259) {
                    func_800A6384();
                    func_800A64C0(7);
                }
                if (tm->f24 < 0x1C3) {
                    func_800A6158();
                    func_800A6548(6);
                }
            }
        }
        {
            s32 fade;
            if (D_800AD380 != 0) {
                s32 b, m, c;
                gte_reg_v0(n);
                fade = (m = 0x88888889, ({ gte_copyn(c, m); }), b = D_800AD3B0, n = 0x4B0, b = n - b) / 15;
            } else {
                s32 b, m, c;
                fade = ((m = 0x91A2B3C5, ({ gte_copyn(c, m); }), b = 0x384 - (b = D_800AD3B0)) * 0x50) / 900;
                gte_clob_v0();
            }
            {
                gte_reg_v0(neg160) = -0xA0;
                gte_hide(neg160);
                D_800ADF44 = fade;
                {
                    u16 cx = D_800AD3C8;
                    s32 b0_end = D_800AD3B0;
                    gte_barrier();
                    D_800ADF48 = neg160 - (s16)cx;
                    D_800ADF4A = -0x96 - (s16)D_800AD3CA;
                    if (b0_end <= 0) {
                        break;
                    }
                }
            }
        }
    }
    func_80043D3C(0);
    {
        s32 *p384 = &D_800AD384;
        if (*p384 == 5) {
            func_8003CEDC(0x1E);
            D_8009A000[0] = 0xB8;
            D_8009A004 = 0;
            func_8002DA7C();
            D_8009A000[0] = 0xC0;
            D_8009A004 = 0;
            func_8002DA7C();
            D_8009A000[0] = 0x98;
            func_8002DA7C();
            func_8003CEDC(0x1E);
        }
        D_8009A000[0] = 0xF1;
        func_8002DA7C();
        D_8009A000[0] = 0xF0;
        func_8002DA7C();
        D_8009A000[0] = 0xB8;
        D_8009A004 = 0x7F;
        func_8002DA7C();
        D_8009A000[0] = 0xBA;
        D_8009A004 = 0x40;
        func_8002DA7C();
        D_8009A000[0] = 0xC0;
        D_8009A004 = 0x7F;
        func_8002DA7C();
        func_8003CEDC(0xF);
        if (D_800AD380 == 0) {
            if (*p384 == 1) {
                D_800AD382 = 1;
            } else {
                D_800AD382 = 0;
            }
        } else if (*p384 == 1) {
            D_800AD382 = 1;
        } else {
            D_800AD382 = 0;
        }
    }
    return D_800AD382;
}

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

void func_800A11C4(void) {
    s16 var_a1;
    s16 var_t1;
    s16 var_t2;
    s32 *p;
    s32 *end;
    s32 off;

    var_t2 = 0;
    p = (s32 *)(D_801B8B08 + D_800AD3B8 * 0x1800);
    end = (s32 *)(D_801B8B08 + D_800AD3B8 * 0x1800 - 0x17FC);
    var_a1 = 0x5FF;
    while ((u32)end < (u32)p) {
        if (*p != (s32)((((u32)p << 8) >> 8) - 4)) {
            var_t2 = var_a1;
            break;
        }
        p--;
        var_a1--;
    }
    off = a_800AD3B8[0] * 0x1800;
    p = (s32 *)(D_801B7310 + off);
    var_t1 = 0;
    if (*p == (s32)(((u32)end << 8) >> 8)) {
        var_a1 = 2;
        end = (s32 *)(D_801B7310 + off + 0x17F8);
        p++;
        while ((u32)p < (u32)end) {
            if (*p != (s32)((((u32)p << 8) >> 8) - 4)) {
                u8 *b = D_801B7310 - 4;
                var_t1 = var_a1;
                p[-1] = (s32)(((u32)(a_800AD3B8[0] * 0x1800 + b) << 8) >> 8);
                break;
            }
            p++;
            var_a1++;
        }
    }
    D_800AD3BC = var_t1;
    D_800AD3BA = var_t2;
}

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

void func_800A1DA0(s16 *arg0, s16 *arg1) {
    u8 pad[1];
    s32 *tbl;
    gte_reg_v0(w1);
    u32 w2, w3;
    u32 c1;
    gte_reg_v1(s1);
    u32 c2, s2;
    u32 c3, s3;
    gte_reg_t0(one);
    gte_reg_t4(r9);
    gte_reg_t5(r10);
    gte_reg_t6(r11);

    gte_clob_v1();
    gte_clob_a2();
    tbl = D_8004BC98;
    w1 = D_8004BC98[(arg0[0] + 0x1000) & 0xFFF];
    gte_use(tbl);
    one = 0x1000;
    c1 = (u32)w1 >> 16;
    gte_use(c1);
    s1 = w1 & 0xFFFF;
    gte_ctc2(0, one);
    gte_ctc2z(1);
    w1 = (-s1 << 16) | c1;
    gte_ctc2(2, w1);
    w1 = s1 << 16;
    gte_ctc2(3, w1);
    gte_ctc2(4, c1);

    w2 = tbl[(arg0[1] + 0x1000) & 0xFFF];
    c2 = w2 >> 16;
    s2 = w2 & 0xFFFF;
    w2 = -s2;
    gte_mtc2(0, c2);
    gte_mtc2(1, w2);
    gte_mvmva(1, 0, 0, 3, 0);
    one = 0x10000000;
    gte_mtc2(2, one);
    gte_mtc2z(3);
    gte_mtc2(4, s2);
    gte_mtc2(5, c2);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    w3 = tbl[(arg0[2] + 0x1000) & 0xFFF];
    c3 = w3 >> 16;
    s3 = w3 & 0xFFFF;
    gte_ctc2(0, (-s3 << 16) | c3);
    w3 = s3 << 16;
    gte_ctc2(1, w3);
    gte_ctc2(2, c3);
    gte_ctc2z(3);
    one = 0x1000;
    gte_ctc2(4, one);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    arg1[0] = r9;
    arg1[3] = r10;
    arg1[6] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    arg1[1] = r9;
    arg1[4] = r10;
    arg1[7] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    arg1[2] = r9;
    arg1[5] = r10;
    arg1[8] = r11;
}

void *func_800A1F9C(void) {
    s32 sp_r;
    gte_reg_t7(prim_r);
    s32 x, y;
    SubTileM *tile;

    sp_r = 0x1F800000;
    gte_copyn(sp_r, sp_r);
    {
        gte_reg_t6(ri);
        gte_reg_t5(rsrc);
        gte_reg_t4(rdst);
        gte_reg_a0(a0);
        gte_reg_a1(a1);
        gte_reg_a2(a2);
        gte_reg_a3(a3);
        gte_reg_t0(t0);
        gte_reg_t1(t1);
        gte_reg_t2(t2);
        gte_reg_v0(v0);
        gte_reg_v1(v1);

        ri = 0;
        rsrc = (s32)D_800AD890;
        rdst = 0x1F800000;
        gte_copyn(rdst, rdst);
        a0 = D_800AD3B8;
        a1 = *(s32 *)&D_800AD474;
        a2 = *(s32 *)&D_800AD478;
        a3 = *(s32 *)&D_800AD47C;
        t0 = D_800AD480;
        t1 = D_800AD484;
        t2 = D_800AD488;
        *(s32 *)0x1F80008C = 0x2A000000;
        v1 = (a0 << 1) + a0;
        a0 = (s32)D_8015730C;
        gte_copyn(a0, a0);
        v0 = v1 << 16;
        prim_r = v0 + a0;
        v0 = (s32)D_801B730C;
        gte_copyn(v0, v0);
        v1 = v1 << 11;
        a0 = *(s32 *)&D_800AD470;
        gte_copyn(a0, a0);
        v1 = v1 + v0;
        *(s32 *)0x1F8000DC = v1;
        *(s32 *)0x1F8000B4 = a1;
        *(s32 *)0x1F8000B8 = a2;
        *(s32 *)0x1F8000BC = a3;
        *(s32 *)0x1F8000C0 = t0;
        *(s32 *)0x1F8000C4 = t1;
        *(s32 *)0x1F8000C8 = t2;
        *(s32 *)0x1F8000B0 = a0;
        do {
            v0 = *(s32 *)rsrc;
            rsrc += 4;
            ri++;
            *(s32 *)(rdst + 0x104) = v0;
            rdst += 4;
        } while (ri < 0x11);
    }

    ((SubSp *)sp_r)->c0 = 0x10000000;
    ((SubSp *)sp_r)->c1 = 0;
    gte_barrier();

    y = (0x800 - D_800AE95C) / 64;
    x = (D_800AE958 + 0x800) / 64;

    {
        gte_reg_v0(u);
        gte_reg_v1(t);
        u = D_800AD46E;
        u = y + u;
        t = u;
        gte_copyn(t, t);
        u = (u << 16) >> 16;
        ((SubSp *)sp_r)->min_y = t;
        if (u >= 0x40) {
            ((SubSp *)sp_r)->min_y = 0x3F;
        }
        u = ((SubSp *)sp_r)->min_y;
        gte_copyn(u, u);
        if ((u << 16) < 0) {
            ((SubSp *)sp_r)->min_y = 0;
        }

        u = D_800AD46C;
        gte_copyn(u, u);
        u = y + u;
        t = u;
        gte_copyn(t, t);
        u = (u << 16) >> 16;
        ((SubSp *)sp_r)->max_y = t;
        if (u >= 0x40) {
            ((SubSp *)sp_r)->max_y = 0x3F;
        }
        u = ((SubSp *)sp_r)->max_y;
        gte_copyn(u, u);
        if ((u << 16) < 0) {
            ((SubSp *)sp_r)->max_y = 0;
        }

        u = D_800AD46A;
        gte_copyn(u, u);
        u = x + u;
        t = u;
        gte_copyn(t, t);
        u = (u << 16) >> 16;
        ((SubSp *)sp_r)->min_x = t;
        if (u >= 0x40) {
            ((SubSp *)sp_r)->min_x = 0x3F;
        }
        u = ((SubSp *)sp_r)->min_x;
        gte_copyn(u, u);
        if ((u << 16) < 0) {
            ((SubSp *)sp_r)->min_x = 0;
        }

        u = D_800AD468;
        gte_copyn(u, u);
        u = x + u;
        t = u;
        gte_copyn(t, t);
        u = (u << 16) >> 16;
        ((SubSp *)sp_r)->max_x = t;
        if (u >= 0x40) {
            ((SubSp *)sp_r)->max_x = 0x3F;
        }
        u = ((SubSp *)sp_r)->max_x;
        gte_copyn(u, u);
        if ((u << 16) < 0) {
            ((SubSp *)sp_r)->max_x = 0;
        }
    }

    {
        gte_reg_v1(z1);
        gte_reg_v0(z0);
        z1 = 0;
        gte_copyn(z1, z1);
        z0 = 0;
        gte_SetBackColorR(z0, z0, z1);
    }

    {
        gte_reg_t8(rrow);
        gte_reg_v1(rv1);
        gte_reg_v0(rv0);
        rv1 = ((SubSp *)sp_r)->min_y;
        rv0 = ((SubSp *)sp_r)->max_y;
        gte_copyn(rv1, rv1);
        gte_copyn(rv0, rv0);
        rrow = (rv1 << 16) >> 16;
        rv0 = (rv0 << 16) >> 16;
        if (rrow >= rv0) {
            gte_reg_t5(rbase);
            gte_reg_t4(rfb8);
            gte_reg_t2(rr64);
            gte_reg_t6(rcol);
            rbase = (s32)D_800B5F4C;
            rfb8 = sp_r + 184;
            gte_copyn(rfb8, rfb8);
            rr64 = rrow << 6;
            do {
                {
                    gte_reg_a0(z1);
                    rv0 = 0x800 - rr64;
                    z1 = rv0 - 0x40;
                    gte_barrier();
                    rv1 = ((SubSp *)sp_r)->min_x;
                    ((SubSpU *)sp_r)->vz0 = rv0;
                    ((SubSpU *)sp_r)->vz1 = rv0;
                    rv0 = ((SubSp *)sp_r)->max_x;
                    ((SubSpU *)sp_r)->vz2 = z1;
                    ((SubSpU *)sp_r)->vz3 = z1;
                    gte_barrier();
                    gte_copyn(rv1, rv1);
                    gte_copyn(rv0, rv0);
                    rcol = (rv1 << 16) >> 16;
                    goto loop1_cmp;
                }
            loop1_body:
                tile = (SubTileM *)((rv0 << 4) + rbase);
                {
                    u16 h0 = *(u16 *)&tile->f0;
                    ((SubSp *)sp_r)->h0 = h0;
                    if (h0 != *(u16 *)&tile->fE) {
                        s32 sum;
                        gte_reg_t1(rsh);
                        s32 flag, opz, otz;
                        s32 fc;

                        fc = *(u16 *)&tile->fC;
                        gte_mtc2(6, ((SubSp *)sp_r)->rgb | ((SubSp *)sp_r)->tbl[fc / 64]);
                        gte_barrier();
                        {
                            gte_reg_v0(cx);
                            gte_reg_v1(rx0);
                            gte_reg_a0(rh);
                            cx = rcol << 6;
                            rx0 = cx - 0x800;
                            rh = ((SubSp *)sp_r)->h0;
                            cx = cx - 0x7C0;
                            ((SubSpU *)sp_r)->vx0 = rx0;
                            ((SubSpU *)sp_r)->vx2 = rx0;
                            ((SubSpU *)sp_r)->vx1 = cx;
                            ((SubSpU *)sp_r)->vx3 = cx;
                            ((SubSpU *)sp_r)->vy0 = rh;
                            ((SubSpU *)sp_r)->vy1 = rh;
                            ((SubSpU *)sp_r)->vy2 = rh;
                            ((SubSpU *)sp_r)->vy3 = rh;
                        }
                        gte_barrier();
                        {
                            gte_reg_a2(dx);
                            gte_reg_t0(dy);
                            gte_reg_a3(dz);
                            dx = ((SubSp *)sp_r)->vx0;
                            dy = ((SubSp *)sp_r)->vy0;
                            dz = ((SubSp *)sp_r)->vz0;
                            gte_copyn(dx, dx);
                            gte_copyn(dy, dy);
                            gte_copyn(dz, dz);
                            {
                                gte_reg_v0(svx);
                                gte_reg_v1(svy);
                                svx = ((SubSp *)sp_r)->vx;
                                svy = ((SubSp *)sp_r)->vy;
                                gte_copyn(svx, svx);
                                gte_copyn(svy, svy);
                                svx = (svx << 16) >> 16;
                                dx -= svx;
                                gte_copyn(dx, dx);
                                dx += 0x20;
                                svy = (svy << 16) >> 16;
                                {
                                    gte_reg_v0(svz);
                                    svz = ((SubSp *)sp_r)->vz;
                                    gte_copyn(svz, svz);
                                    dy -= svy;
                                    svz = (svz << 16) >> 16;
                                    dz -= svz;
                                    gte_copyn(dz, dz);
                                    dz -= 0x20;
                                }
                            }
                            gte_mtc2(9, dx);
                            gte_mtc2(10, dy);
                            gte_mtc2(11, dz);
                            gte_sqr0();
                            gte_nop();
                            {
                                gte_reg_a1(rsum);
                                gte_reg_t1(rm2);
                                gte_reg_a0(rm3);
                                gte_mfc2(25, rsum);
                                gte_mfc2(26, rm2);
                                gte_mfc2(27, rm3);
                                rsum += rm2;
                                rsum += rm3;
                                gte_mtc2(30, rsum);
                                sum = rsum;
                            }
                            gte_mtc2(9, dx);
                            gte_mtc2(10, dy);
                            gte_mtc2(11, dz);
                        }
                        {
                            gte_reg_a0(rlz);
                            gte_reg_a1(rsum2);
                            gte_reg_v0(rv0t);
                            rsum2 = sum;
                            gte_mfc2n(31, rlz);
                            rv0t = rlz >> 1;
                            gte_copyn(rv0t, rv0t);
                            rlz = rv0t << 1;
                            rv0t = 31 - rlz;
                            rsh = rv0t / 2;
                            gte_copyn(rsh, rsh);
                            if (rlz == 0x20) {
                                rsum2 = 0;
                            }
                            if (rlz < 0x18) {
                                rsum2 >>= 0x18 - rlz;
                            } else {
                                rv0t = rlz - 0x18;
                                gte_copyn(rv0t, rv0t);
                                rsum2 <<= rv0t;
                            }
                            sum = rsum2;
                        }
                        {
                            gte_reg_v1(idx2);
                            gte_reg_v0(v58);
                            idx2 = sum << 1;
                            gte_copyn(idx2, idx2);
                            v58 = *(u16 *)((u8 *)D_800AD58C + idx2);
                            gte_mtc2(8, v58);
                            {
                                gte_reg_a1(rd);
                                gte_reg_v0(u40);
                                u40 = *(u16 *)((u8 *)u16_800AD40C + idx2);
                                gte_copyn(u40, u40);
                                u40 <<= rsh;
                                rd = u40 >> 12;
                                {
                                    gte_reg_v0(fc4);
                                    gte_reg_v1(rd2);
                                    fc4 = ((SubSp *)sp_r)->fC4;
                                    gte_copyn(fc4, fc4);
                                    rd2 = rd;
                                    gte_copyn(rd2, rd2);
                                    ((SubSp *)sp_r)->d = rd;
                                    gte_barrier();
                                    if (fc4 < rd2) {
                                        goto loop1_next;
                                    }
                                }
                            }
                        }
                        {
                            gte_reg_a1(ash);
                            ash = rsh;
                            gte_gpf0();
                            gte_ldv3c((SubSp *)sp_r);
                            {
                                gte_reg_a2(rn1);
                                gte_reg_t0(rn2);
                                gte_reg_a3(rn3);
                                gte_reg_v0(rvsh);
                                gte_mfc2(25, rn1);
                                gte_mfc2(26, rn2);
                                gte_mfc2(27, rn3);
                                gte_cmd0(0x0280030);
                                rvsh = rn1 >> ash;
                                rn1 = rvsh & 0xFFFF;
                                rvsh = rn2 >> ash;
                                rn1 |= rvsh << 16;
                                rvsh = rn3 >> ash;
                                rn3 = rvsh & 0xFFFF;
                                gte_ctc2(8, rn1);
                                gte_ctc2(9, rn3);
                            }
                        }
                        {
                            gte_reg_v0(rflg);
                            gte_cfc2(31, rflg);
                            gte_stsxy3_8c((SubPolyF4 *)prim_r);
                            gte_cmd0(0x1400006);
                            flag = rflg;
                        }
                        if (flag >= 0) {
                            gte_ldv0_o((SubSp *)sp_r, 24);
                            gte_ldv1c((s32 *)rfb8);
                            gte_mfc2n(24, opz);
                            gte_cmd0(0x0180001);
                            if (opz > 0) {
                                gte_ctc2z(16);
                                gte_ctc2z(17);
                                gte_ctc2z(19);
                                {
                                    gte_reg_v0(rflg2);
                                    gte_cfc2(31, rflg2);
                                    gte_stsxy_o((SubPolyF4 *)prim_r, 20);
                                    flag = rflg2;
                                }
                                if (flag >= 0) {
                                    gte_cmd0(0x168002E);
                                    gte_ldv0_o((SubSp *)sp_r, 144);
                                    {
                                        gte_reg_v0(rotz);
                                        gte_mfc2(7, rotz);
                                        gte_stotz_o((SubSp *)sp_r, 136);
                                        otz = rotz;
                                    }
                                    if (otz < 0x600) {
                                        gte_reg_t0(r);
                                        gte_reg_a2(g);
                                        gte_reg_a3(b);
                                        gte_reg_a0(rfog);
                                        gte_mvmva0(1, 1, 1, 3, 0);
                                        rfog = 0;
                                        {
                                            gte_reg_v0(rv0c);
                                            gte_reg_v1(rv1c);
                                            rv0c = ((SubSp *)sp_r)->r;
                                            rv1c = ((SubSp *)sp_r)->b;
                                            gte_copyn(rv0c, rv0c);
                                            gte_copyn(rv1c, rv1c);
                                            r = rv0c & 0xFF;
                                            {
                                                gte_reg_v0(rv0d);
                                                rv0d = ((SubSp *)sp_r)->g;
                                                gte_hide(rv0d);
                                                b = rv1c & 0xFF;
                                                g = rv0d & 0xFF;
                                            }
                                        }
                                        {
                                            gte_reg_v1(rdist);
                                            gte_reg_a1(rc8);
                                            gte_mfc2(25, rdist);
                                            rc8 = ((SubSp *)sp_r)->fC8;
                                            if (rdist >= rc8) {
                                                {
                                                    gte_reg_v0(den);
                                                    rdist = (rdist - rc8) << 7;
                                                    gte_copyn(rdist, rdist);
                                                    den = 0x1000 - rc8;
                                                    rfog = rdist / den;
                                                }
                                                if (rfog >= 0x81) {
                                                    rfog = 0x80;
                                                }
                                                {
                                                    gte_reg_v1(fc4);
                                                    gte_reg_v0(fd);
                                                    fc4 = ((SubSp *)sp_r)->fC4;
                                                    fd = ((SubSp *)sp_r)->d;
                                                    rfog = (D_800AD78C[rfog] * (fc4 - fd)) / fc4;
                                                }
                                            }
                                        }
                                        if (rfog > 0) {
                                            gte_mtc2(9, r);
                                            gte_mtc2(10, g);
                                            gte_mtc2(11, b);
                                            gte_mtc2(8, rfog);
                                            gte_cmd(0x190003D);
                                            gte_nop();
                                            gte_mfc2(25, r);
                                            gte_mfc2(26, g);
                                            gte_mfc2(27, b);
                                            r >>= 8;
                                            g >>= 8;
                                            gte_copyn(g, g);
                                            g <<= 16;
                                            b >>= 8;
                                            gte_ctc2(16, r);
                                            gte_ctc2(17, g);
                                            gte_ctc2(19, b);
                                        }
                                        gte_nccs();
                                        {
                                            gte_reg_a0(rot);
                                            s32 oz = ((SubSp *)sp_r)->otz;
                                            rot = (s32)((SubSp *)sp_r)->ot;
                                            rot += oz << 2;
                                            ((SubPolyF4 *)prim_r)->tag = ((*(u32 *)rot << 8) >> 8) | 0x05000000;
                                            *(u32 *)rot = ((u32)prim_r << 8) >> 8;
                                        }
                                        prim_r += 0x18;
                                        gte_strgb_o((SubPolyF4 *)prim_r, -20);
                                    }
                                }
                            }
                        }
                    }
                }
            loop1_next:
                rv0 = ((SubSp *)sp_r)->max_x;
                rcol--;
            loop1_cmp:
                gte_copyn(rv0, rv0);
                rv0 = (rv0 << 16) >> 16;
                if (rcol >= rv0) {
                    rv0 = rr64 + rcol;
                    goto loop1_body;
                }
                rv0 = ((SubSp *)sp_r)->max_y;
                rrow--;
                gte_copyn(rv0, rv0);
                rv0 = (rv0 << 16) >> 16;
                rr64 -= 64;
            } while (rrow >= rv0);
        }
    }

    {
        gte_reg_t8(rrow);
        gte_reg_v1(rv1);
        gte_reg_v0(rv0);
        rv1 = ((SubSp *)sp_r)->min_y;
        rv0 = ((SubSp *)sp_r)->max_y;
        gte_copyn(rv1, rv1);
        gte_copyn(rv0, rv0);
        {
            gte_reg_a0(rr64);
            rrow = (rv1 << 16) >> 16;
            rv0 = (rv0 << 16) >> 16;
            rr64 = rrow << 6;
            if (rrow >= rv0) {
                s32 rzc;
                gte_reg_t6(rcol);
                do {
                    rv0 = 0x800;
                    rv1 = ((SubSp *)sp_r)->min_x;
                    gte_copyn(rv1, rv1);
                    rv0 = rv0 - rr64;
                    ((SubSp *)sp_r)->ay = rv0;
                rv0 = ((SubSp *)sp_r)->max_x;
                gte_copyn(rv1, rv1);
                gte_copyn(rv0, rv0);
                rcol = (rv1 << 16) >> 16;
                rv0 = (rv0 << 16) >> 16;
                if (rcol >= rv0) {
                    rzc = 0;
                    do {
                        gte_clob_s3();
                        {
                            gte_reg_v1(rb);
                            rb = (s32)D_800B5F4C;
                            gte_copyn(rb, rb);
                            rv0 = (rrow << 6) + rcol;
                            tile = (SubTileM *)((rv0 << 4) + rb);
                        }
                        *(s32 *)&((SubSp *)sp_r)->h0 = *(s32 *)&tile->f0;
                        *(s32 *)&((SubSp *)sp_r)->h2 = *(s32 *)&tile->f4;
                        *(s32 *)&((SubSp *)sp_r)->h4 = *(s32 *)&tile->f8;
                        gte_barrier();
                        {
                            u16 h0 = *(u16 *)&tile->f0;
                            ((SubSp *)sp_r)->h0 = h0;
                            if (h0 != *(u16 *)&tile->fE) {
                                {
                                    gte_reg_v0(rc);
                                    gte_reg_v1(rrgb);
                                    rc = *(u16 *)&tile->fC;
                                    rrgb = ((SubSp *)sp_r)->rgb;
                                    rc = rrgb | ((SubSp *)sp_r)->tbl[(u32)rc >> 6];
                                    gte_mtc2(6, rc);
                                }
                                gte_SetBackColorR(rzc, rzc, rzc);
                                ((SubSp *)sp_r)->ax = (rcol << 6) - 0x800;
                                ((SubSp *)sp_r)->mode = 0;
                                do {
                                    u32 umode = ((SubSp *)sp_r)->mode;
                                    ((SubSp *)sp_r)->active = 0;
                                    ((SubSp *)sp_r)->mode = umode + 1;
                                    switch (umode) {
                                    case 0:
                                        {
                                            u16 h1 = ((SubSp *)sp_r)->h1;
                                            if (((SubSp *)sp_r)->h0 < h1) {
                                                u16 ax, ay, ax2, ay2;
                                                ax = ((SubSp *)sp_r)->ax;
                                                ((SubSp *)sp_r)->max_h = h1;
                                                ay = ((SubSp *)sp_r)->ay;
                                                ((SubSp *)sp_r)->c0 = 0;
                                                ((SubSp *)sp_r)->c1 = 0x1000;
                                                ((SubSp *)sp_r)->active = 1;
                                                ax2 = ax + 0x40;
                                                ay2 = ay - 0x40;
                                                ((SubSpU *)sp_r)->vx0 = ax;
                                                ((SubSpU *)sp_r)->vx2 = ax;
                                                ((SubSpU *)sp_r)->vx1 = ax2;
                                                ((SubSpU *)sp_r)->vx3 = ax2;
                                                ((SubSpU *)sp_r)->vz0 = ay2;
                                                ((SubSpU *)sp_r)->vz1 = ay2;
                                                ((SubSpU *)sp_r)->vz2 = ay2;
                                                ((SubSpU *)sp_r)->vz3 = ay2;
                                            }
                                        }
                                        break;
                                    case 1:
                                        {
                                            u16 h4 = ((SubSp *)sp_r)->h4;
                                            if (((SubSp *)sp_r)->h0 < h4) {
                                                u16 ax, ay, ax2;
                                                ((SubSp *)sp_r)->c1 = 0xF000;
                                                ax = ((SubSp *)sp_r)->ax;
                                                ay = ((SubSp *)sp_r)->ay;
                                                ((SubSp *)sp_r)->max_h = h4;
                                                ((SubSp *)sp_r)->c0 = 0;
                                                ((SubSp *)sp_r)->active = 1;
                                                ax2 = ax + 0x40;
                                                ((SubSpU *)sp_r)->vx1 = ax;
                                                ((SubSpU *)sp_r)->vx3 = ax;
                                                ((SubSpU *)sp_r)->vx0 = ax2;
                                                ((SubSpU *)sp_r)->vx2 = ax2;
                                                ((SubSpU *)sp_r)->vz0 = ay;
                                                ((SubSpU *)sp_r)->vz1 = ay;
                                                ((SubSpU *)sp_r)->vz2 = ay;
                                                ((SubSpU *)sp_r)->vz3 = ay;
                                            }
                                        }
                                        break;
                                    case 2:
                                        {
                                            u16 h2 = ((SubSp *)sp_r)->h2;
                                            if (((SubSp *)sp_r)->h0 < h2) {
                                                u16 ay, ax, ay2;
                                                ay = ((SubSp *)sp_r)->ay;
                                                ((SubSp *)sp_r)->max_h = h2;
                                                ax = ((SubSp *)sp_r)->ax;
                                                ((SubSp *)sp_r)->c0 = 0x1000;
                                                ((SubSp *)sp_r)->c1 = 0;
                                                ((SubSp *)sp_r)->active = 1;
                                                ay2 = ay - 0x40;
                                                ((SubSpU *)sp_r)->vx0 = ax;
                                                ((SubSpU *)sp_r)->vx1 = ax;
                                                ((SubSpU *)sp_r)->vx2 = ax;
                                                ((SubSpU *)sp_r)->vx3 = ax;
                                                ((SubSpU *)sp_r)->vz0 = ay;
                                                ((SubSpU *)sp_r)->vz2 = ay;
                                                ((SubSpU *)sp_r)->vz1 = ay2;
                                                ((SubSpU *)sp_r)->vz3 = ay2;
                                            }
                                        }
                                        break;
                                    case 3:
                                        {
                                            u16 h3 = ((SubSp *)sp_r)->h3;
                                            if (((SubSp *)sp_r)->h0 < h3) {
                                                u16 ax, ay, ax2, ay2;
                                                ((SubSp *)sp_r)->c0 = 0xF000;
                                                ax = ((SubSp *)sp_r)->ax;
                                                ((SubSp *)sp_r)->max_h = h3;
                                                ay = ((SubSp *)sp_r)->ay;
                                                ((SubSp *)sp_r)->c1 = 0;
                                                ((SubSp *)sp_r)->active = 1;
                                                ax2 = ax + 0x40;
                                                ay2 = ay - 0x40;
                                                ((SubSpU *)sp_r)->vx0 = ax2;
                                                ((SubSpU *)sp_r)->vx1 = ax2;
                                                ((SubSpU *)sp_r)->vx2 = ax2;
                                                ((SubSpU *)sp_r)->vx3 = ax2;
                                                ((SubSpU *)sp_r)->vz1 = ay;
                                                ((SubSpU *)sp_r)->vz3 = ay;
                                                ((SubSpU *)sp_r)->vz0 = ay2;
                                                ((SubSpU *)sp_r)->vz2 = ay2;
                                            }
                                        }
                                        break;
                                    }
                                    if (((SubSp *)sp_r)->active != 0) {
                                        gte_reg_t2(cur_h);
                                        gte_reg_t4(step);
                                        gte_reg_t5(p_xy);
                                        s32 next_h;

                                        {
                                            gte_reg_v0(rh0);
                                            gte_reg_a0(ch);
                                            rh0 = ((SubSp *)sp_r)->h0;
                                            gte_copyn(rh0, rh0);
                                            cur_h = rh0 & 0xFFFF;
                                            ch = cur_h;
                                            gte_copyn(ch, ch);
                                            ((SubSpU *)sp_r)->vy0 = ch;
                                            ((SubSpU *)sp_r)->vy1 = ch;
                                            gte_ldv0c((SubSp *)sp_r);
                                            gte_ldv1_o((SubSp *)sp_r, 8);
                                            gte_rtpt();
                                            gte_copyn(cur_h, cur_h);
                                            {
                                                gte_reg_v1(cm);
                                                gte_reg_v0(c40);
                                                cm = cur_h & 0x3F;
                                                c40 = 0x40;
                                                gte_copyn(c40, c40);
                                                step = c40 - cm;
                                            }
                                            {
                                                gte_reg_v1(mh);
                                                mh = ((SubSp *)sp_r)->max_h;
                                                gte_copyn(mh, mh);
                                                rh0 = cur_h + step;
                                                mh &= 0xFFFF;
                                                if ((u32)mh < (u32)rh0) {
                                                    step = mh - cur_h;
                                                }
                                            }
                                            next_h = cur_h + step;
                                            ((SubSpU *)sp_r)->vy2 = ch;
                                        }
                                        ((SubSpU *)sp_r)->vy0 = next_h;
                                        ((SubSpU *)sp_r)->vy1 = next_h;
                                        gte_stsxy2c_o((SubSp *)sp_r, 64);
                                        gte_stsz2c_o((SubSp *)sp_r, 96);
                                        p_xy = prim_r + 20;
                                        do {
                                            s32 sum, sh;
                                            s32 d, flag, otz;

                                            gte_barrier();
                                            {
                                                gte_reg_a3(dx);
                                                gte_reg_t0(dy);
                                                gte_reg_a2(dz);
                                                {
                                                    gte_reg_a0(tmp);
                                                    gte_reg_v0(tv0);
                                                    dx = ((SubSp *)sp_r)->vx0;
                                                    tmp = ((SubSp *)sp_r)->vx1;
                                                    dy = ((SubSp *)sp_r)->vy0;
                                                    gte_copyn(dx, dx);
                                                    gte_copyn(tmp, tmp);
                                                    gte_copyn(dy, dy);
                                                    dx += tmp;
                                                    tmp = ((SubSp *)sp_r)->vy2;
                                                    gte_copyn(tmp, tmp);
                                                    tv0 = dx + ((u32)dx >> 31);
                                                    dx = tv0 >> 1;
                                                    dz = ((SubSp *)sp_r)->vz0;
                                                    gte_copyn(dz, dz);
                                                    dy += tmp;
                                                    tmp = ((SubSp *)sp_r)->vz1;
                                                    gte_copyn(tmp, tmp);
                                                    tv0 = dy + ((u32)dy >> 31);
                                                    dy = tv0 >> 1;
                                                    dz += tmp;
                                                    tv0 = dz + ((u32)dz >> 31);
                                                    dz = tv0 >> 1;
                                                }
                                                {
                                                    gte_reg_v1(svx);
                                                    gte_reg_a0(svy);
                                                    gte_reg_v0(svz);
                                                    svx = ((SubSp *)sp_r)->vx;
                                                    svy = ((SubSp *)sp_r)->vy;
                                                    svz = ((SubSp *)sp_r)->vz;
                                                    gte_copyn(svx, svx);
                                                    gte_copyn(svy, svy);
                                                    gte_copyn(svz, svz);
                                                    svx = (svx << 16) >> 16;
                                                    dx -= svx;
                                                    svy = (svy << 16) >> 16;
                                                    dy -= svy;
                                                    svz = (svz << 16) >> 16;
                                                    dz -= svz;
                                                }
                                                gte_mtc2(9, dx);
                                                gte_mtc2(10, dy);
                                                gte_mtc2(11, dz);
                                                gte_ldv0c((SubSp *)sp_r);
                                                gte_cmd0(0x0A00428);
                                                gte_ldv1_o((SubSp *)sp_r, 8);
                                                gte_ldv2_o((SubSp *)sp_r, 8);
                                                gte_nop();
                                                {
                                                    gte_reg_a0(rsum);
                                                    gte_reg_t1(rm2);
                                                    gte_reg_a1(rm3);
                                                    gte_mfc2(25, rsum);
                                                    gte_mfc2(26, rm2);
                                                    gte_mfc2(27, rm3);
                                                    rsum += rm2;
                                                    rsum += rm3;
                                                    sum = rsum;
                                                }
                                                gte_mtc2(30, sum);
                                                gte_mtc2(9, dx);
                                                gte_mtc2(10, dy);
                                                gte_mtc2(11, dz);
                                            }
                                            {
                                                gte_reg_a1(rlz);
                                                gte_reg_t1(rsh);
                                                gte_reg_a0(rsum2);
                                                gte_reg_v0(rv0t);
                                                rsum2 = sum;
                                                gte_mfc2n(31, rlz);
                                                rv0t = rlz >> 1;
                                                gte_copyn(rv0t, rv0t);
                                                rlz = rv0t << 1;
                                                rv0t = 31 - rlz;
                                                rsh = rv0t / 2;
                                                gte_copyn(rsh, rsh);
                                                if (rlz == 0x20) {
                                                    rsum2 = 0;
                                                }
                                                if (rlz < 0x18) {
                                                    rsum2 >>= 0x18 - rlz;
                                                } else {
                                                    rv0t = rlz - 0x18;
                                                    gte_copyn(rv0t, rv0t);
                                                    rsum2 <<= rv0t;
                                                }
                                                sum = rsum2;
                                                sh = rsh;
                                            }
                                            {
                                                gte_reg_v1(idx2);
                                                gte_reg_v0(v58);
                                                idx2 = sum << 1;
                                                gte_copyn(idx2, idx2);
                                                v58 = *(u16 *)((u8 *)D_800AD58C + idx2);
                                                gte_mtc2(8, v58);
                                                gte_cmd(0x190003D);
                                                {
                                                    gte_reg_a0(rd);
                                                    gte_reg_v0(u40);
                                                    u40 = *(u16 *)((u8 *)u16_800AD40C + idx2);
                                                    {
                                                        gte_reg_v1(fc4);
                                                        fc4 = ((SubSp *)sp_r)->fC4;
                                                        u40 <<= sh;
                                                        rd = u40 >> 12;
                                                        gte_copyn(rd, rd);
                                                        ((SubSp *)sp_r)->d = rd;
                                                        if (fc4 < rd) {
                                                            cur_h += step;
                                                            step = ((SubSp *)sp_r)->max_h - cur_h;
                                                            if ((u32)step >= 0x41) {
                                                                step = 0x40;
                                                            }
                                                            goto loop2_next;
                                                        }
                                                    }
                                                }
                                            }
                                            {
                                                s32 opz2;
                                                {
                                                    gte_reg_a3(rn1);
                                                    gte_reg_t0(rn2);
                                                    gte_reg_a2(rn3);
                                                    gte_reg_v0(rsh);
                                                    gte_mfc2(25, rn1);
                                                    gte_mfc2(26, rn2);
                                                    gte_mfc2(27, rn3);
                                                    gte_cmd0(0x0280030);
                                                    rsh = rn1 >> sh;
                                                    rn1 = rsh & 0xFFFF;
                                                    rsh = rn2 >> sh;
                                                    rn1 |= rsh << 16;
                                                    rsh = rn3 >> sh;
                                                    rn3 = rsh & 0xFFFF;
                                                    gte_ctc2(8, rn1);
                                                    gte_ctc2(9, rn3);
                                                }
                                                cur_h += step;
                                                {
                                                    gte_reg_a1(sz0);
                                                    gte_reg_a2(sz1);
                                                    gte_reg_v0(rmh);
                                                    sz0 = ((SubSp *)sp_r)->sz0;
                                                    rmh = ((SubSp *)sp_r)->max_h;
                                                    sz1 = ((SubSp *)sp_r)->sz1;
                                                    step = rmh - cur_h;
                                                    if ((u32)step >= 0x41) {
                                                        step = 0x40;
                                                    }
                                                    next_h = cur_h + step;
                                                    ((SubSpU *)sp_r)->vy2 = cur_h;
                                                    ((SubSpU *)sp_r)->vy0 = next_h;
                                                    ((SubSpU *)sp_r)->vy1 = next_h;
                                                    gte_cfc2(31, flag);
                                                    gte_stsxy2c_o((SubSp *)sp_r, 72);
                                                    gte_mtc2(16, sz0);
                                                    gte_mtc2(19, sz1);
                                                }
                                                gte_stsz2c_o((SubSp *)sp_r, 96);
                                                gte_cmd0(0x168002E);
                                                {
                                                    gte_reg_v0(sxy2);
                                                    gte_reg_a1(sxy0);
                                                    gte_reg_a2(sxy1);
                                                    gte_reg_v1(sxy3);
                                                    sxy2 = ((SubSp *)sp_r)->sxy2;
                                                    sxy0 = ((SubSp *)sp_r)->sxy0;
                                                    sxy1 = ((SubSp *)sp_r)->sxy1;
                                                    sxy3 = ((SubSp *)sp_r)->sxy3;
                                                    ((SubSp *)sp_r)->sxy0 = sxy2;
                                                    ((SubSp *)sp_r)->sxy1 = sxy3;
                                                    if (flag >= 0) {
                                                        gte_nop();
                                                        gte_mtc2(14, sxy0);
                                                        {
                                                            gte_reg_a0(rotz);
                                                            gte_mfc2n(7, rotz);
                                                            otz = rotz;
                                                        }
                                                        if (otz < 0x600) {
                                                            ((SubSp *)sp_r)->otz = otz;
                                                            gte_cmd0(0x1400006);
                                                            *(s32 *)(p_xy - 12) = sxy0;
                                                            *(s32 *)(p_xy - 8) = sxy1;
                                                            *(s32 *)(p_xy - 4) = ((SubSp *)sp_r)->sxy2;
                                                            *(s32 *)(p_xy + 0) = ((SubSp *)sp_r)->sxy3;
                                                            gte_stopz_o((SubSp *)sp_r, 128);
                                                            gte_mtc2(15, sxy1);
                                                            gte_nclip();
                                                            gte_nop();
                                                            gte_ldv1_2(&((SubSp *)sp_r)->fB8);
                                                            gte_mfc2n(24, opz2);
                                                            if (((SubSp *)sp_r)->opz < 0 || opz2 > 0) {
                                                                gte_reg_t0(r);
                                                                gte_reg_a2(g);
                                                                gte_reg_a3(b);
                                                                gte_reg_a0(rfog);
                                                                rfog = 0;
                                                                gte_mvmva(1, 1, 1, 3, 0);
                                                                {
                                                                    gte_reg_v0(rv0c);
                                                                    gte_reg_v1(rv1c);
                                                                    rv0c = ((SubSp *)sp_r)->r;
                                                                    rv1c = ((SubSp *)sp_r)->b;
                                                                    gte_copyn(rv0c, rv0c);
                                                                    gte_copyn(rv1c, rv1c);
                                                                    r = rv0c & 0xFF;
                                                                    {
                                                                        gte_reg_v0(rv0d);
                                                                        rv0d = ((SubSp *)sp_r)->g;
                                                                        gte_hide(rv0d);
                                                                        b = rv1c & 0xFF;
                                                                        g = rv0d & 0xFF;
                                                                    }
                                                                }
                                                                gte_ldv0_o((SubSp *)sp_r, 144);
                                                                gte_ctc2z(16);
                                                                gte_ctc2z(17);
                                                                gte_ctc2z(19);
                                                                {
                                                                    gte_reg_v1(rdist);
                                                                    gte_reg_a1(rc8);
                                                                    gte_mfc2(25, rdist);
                                                                    rc8 = ((SubSp *)sp_r)->fC8;
                                                                    if (rdist >= rc8) {
                                                                        {
                                                                            gte_reg_v0(den);
                                                                            rdist = (rdist - rc8) << 7;
                                                                            gte_copyn(rdist, rdist);
                                                                            den = 0x1000 - rc8;
                                                                            rfog = rdist / den;
                                                                        }
                                                                        if (rfog >= 0x81) {
                                                                            rfog = 0x80;
                                                                        }
                                                                        {
                                                                            gte_reg_v1(fv1);
                                                                            gte_reg_v0(fv0);
                                                                            fv0 = D_800AD484;
                                                                            fv1 = ((SubSp *)sp_r)->d;
                                                                            fv1 = D_800AD78C[rfog] * (fv0 - fv1);
                                                                            fv0 = ((SubSp *)sp_r)->fC4;
                                                                            rfog = fv1 / fv0;
                                                                        }
                                                                    }
                                                                }
                                                                if (rfog > 0) {
                                                                    gte_mtc2(9, r);
                                                                    gte_mtc2(10, g);
                                                                    gte_mtc2(11, b);
                                                                    gte_mtc2(8, rfog);
                                                                    gte_cmd(0x190003D);
                                                                    gte_mfc2(25, r);
                                                                    gte_mfc2(26, g);
                                                                    gte_mfc2(27, b);
                                                                    r >>= 8;
                                                                    g >>= 8;
                                                                    gte_copyn(g, g);
                                                                    g <<= 16;
                                                                    b >>= 8;
                                                                    gte_ctc2(16, r);
                                                                    gte_ctc2(17, g);
                                                                    gte_ctc2(19, b);
                                                                }
                                                                gte_nccs();
                                                                p_xy += 0x18;
                                                                {
                                                                    gte_reg_a0(rot);
                                                                    s32 oz = ((SubSp *)sp_r)->otz;
                                                                    rot = (s32)((SubSp *)sp_r)->ot;
                                                                    rot += oz << 2;
                                                                    ((SubPolyF4 *)prim_r)->tag = ((*(u32 *)rot << 8) >> 8) | 0x05000000;
                                                                    *(u32 *)rot = ((u32)prim_r << 8) >> 8;
                                                                }
                                                                prim_r += 0x18;
                                                                gte_strgb_o((SubPolyF4 *)prim_r, -20);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        loop2_next:;
                                        } while ((u32)cur_h < ((SubSp *)sp_r)->max_h);
                                    }
                                } while (((SubSp *)sp_r)->mode < 4U);
                            }
                        }
                        rv0 = ((SubSp *)sp_r)->max_x;
                        rcol--;
                        gte_copyn(rv0, rv0);
                        rv0 = (rv0 << 16) >> 16;
                    } while (rcol >= rv0);
                }
                rv0 = ((SubSp *)sp_r)->max_y;
                rrow--;
                gte_copyn(rv0, rv0);
                rv0 = (rv0 << 16) >> 16;
                rr64 = rrow << 6;
                } while (rrow >= rv0);
            }
        }
    }
    return (void *)prim_r;
}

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

void func_800A32C8(void) {
    SubSel *p;
    s32 *sc;
    s32 *sc10;
    gte_reg_t4(sum);
    gte_reg_t5(sh);
    gte_reg_t6(lz);
    gte_reg_v0(v0);
    s32 a1;
    s32 d0;

    sc = (s32 *)0x1F800000;
    p = D_800B08EC;
    sc10 = (s32 *)0x1F800010;
    do {
        gte_use10(sc);
        if (p->flags & 3) {
            sc[0] = (((s32 *)p->p58)[0] - p->x) >> 12;
            sc[1] = (((s32 *)p->p58)[1] - p->y) >> 12;
            sc[2] = (((s32 *)p->p58)[2] - p->z) >> 12;
            func_800A35F4(sc);
            v0 = sc[1];
            d0 = sc[0];
            gte_ctc2(0, d0);
            gte_ctc2(2, v0);
            v0 = sc[2];
            gte_ctc2(4, v0);
            v0 = (s32)&D_800B5F3C;
            gte_ldlvl(v0);
            gte_op1();
            gte_stlvnl_10(sc);
            if (func_800A35F4(sc10) == 0) {
                v0 = (s32)D_800AD430;
                gte_ldlvl(v0);
                gte_op1();
                gte_stlvnl_10(sc);
                if (func_800A35F4(sc10) == 0) {
                    v0 = (s32)D_800AD410;
                    gte_ldlvl(v0);
                    gte_op1();
                    gte_stlvnl_10(sc);
                    func_800A35F4(sc10);
                }
            }
            gte_ldlvl_xz(sc);
            gte_sqr0();
            gte_mfc2(25, sum);
            gte_mfc2n(27, sh);
            sum += sh;
            gte_mtc2(30, sum);
            gte_nop();
            gte_nop();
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
            a1 = (u16_800AD40C[sum] << sh) >> 12;
            *(s16 *)((u8 *)p + 0x24) = -func_800A3534(sc[1], a1);
            *(s16 *)((u8 *)p + 0x26) = -func_800A3534(sc[6], sc[4]);
            *(s16 *)((u8 *)p + 0x28) = 0;
        }
        p++;
    } while ((u32)p < (u32)D_800B0E5C);
}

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

void func_800A36F4(void) {
    SubSel2 *e;
    s32 m2, m3, t;
    s32 n1, n2, n3, w;
    u32 st;
    s32 i;
    s32 j;

    e = (SubSel2 *)D_800B08EC;
    do {
        if (e->flags & 3) {
            {
                gte_reg_v0(v0);
                gte_reg_v1(v1);
                gte_reg_a0(da);
                gte_reg_a1(ra1);
                SubSinTbl *tbl;
                SubSinTbl *sc1;
                SubSinTbl *sc0;
                u16 u1, u0;

                v0 = (e->f24 + 0x1000) & 0xFFF;
                v1 = (e->f1C + 0x1000) & 0xFFF;
                da = v0 - v1;
                if (da >= 0x801) {
                    da -= 0x1000;
                }
                if (da < -0x800) {
                    da += 0x1000;
                }
                if (da > 0) {
                    da = 4;
                } else if (da < 0) {
                    da = -4;
                }
                v1 += da;
                if (v1 >= 0x801) {
                    v1 -= 0x1000;
                }
                if (v1 < -0x800) {
                    v1 += 0x1000;
                }
                e->f1C = v1;

                v0 = (e->f26 + 0x1000) & 0xFFF;
                v1 = (e->f1E + 0x1000) & 0xFFF;
                da = v0 - v1;
                if (da >= 0x801) {
                    da -= 0x1000;
                }
                if (da < -0x800) {
                    da += 0x1000;
                }
                if (da > 0) {
                    da = 8;
                } else if (da < 0) {
                    da = -8;
                }
                v1 += da;
                if (v1 >= 0x801) {
                    v1 -= 0x1000;
                }
                if (v1 < -0x800) {
                    v1 += 0x1000;
                }
                tbl = (SubSinTbl *)D_8004BC98;
                v0 = (s16)v1;
                v0 = ((v0 + 0x1000) & 0xFFF) << 2;
                gte_copy(v0, v0);
                da = e->f1C;
                gte_copy(da, da);
                v0 += (s32)tbl;
                gte_copy(v0, v0);
                e->f1E = v1;
                v1 = ((SubSinTbl *)v0)->sin;
                gte_copy(v1, v1);
                da = ((da + 0x1000) & 0xFFF) << 2;
                da += (s32)tbl;
                gte_copy(da, da);
                ra1 = ((SubSinTbl *)da)->cos;
                v1 = ra1 * v1;
                v0 = *(u16 *)&((SubSinTbl *)v0)->cos;
                gte_copy(v0, v0);
                gte_copy(v1, v1);
                v0 = (v0 << 16) >> 16;
                ra1 = ra1 * v0;
                v0 = *(u16 *)&((SubSinTbl *)da)->sin;
                gte_copyn(v0, v0);
                v0 = -v0;
                gte_copyn(v0, v0);
                e->vy = v0;
                v0 = v1 >> 12;
                gte_copyn(v0, v0);
                e->vx = v0;
                gte_copyn(ra1, ra1);
                v0 = ra1 >> 12;
                gte_copyn(v0, v0);
                e->vz = v0;
            }
        }
        if (e->flags & 1) {
            {
                gte_reg_a2(dr);
                gte_reg_a1(xr);
                gte_reg_a0(zr);
                gte_reg_v1(dv);
                gte_reg_v0(tv);
                gte_reg_a3(py);
                gte_reg_t1(c80);
                c80 = 0x800000;
                gte_copy(c80, c80);
                dr = e->f2C;
                tv = e->vx;
                gte_copyn(tv, tv);
                xr = tv * dr;
                gte_copy(xr, xr);
                tv = e->vz;
                gte_copyn(tv, tv);
                zr = tv * dr;
                gte_copy(zr, zr);
                tv = e->vy;
                gte_copyn(tv, tv);
                py = tv * dr;
                dv = e->x;
                tv = xr >> 12;
                xr = dv + tv;
                dv = e->z;
                tv = zr >> 12;
                zr = dv + tv;
                dv = e->y;
                gte_copyn(py, py);
                gte_copyn(py, py);
                gte_copyn(py, py);
                tv = py >> 12;
                gte_copyn(tv, tv);
                dv += tv;
                if ((u32)(xr + c80) <= 0x01000000U && (u32)dv <= 0x400000U) {
                    tv = zr + c80;
                    gte_copyn(tv, tv);
                    tv = (u32)tv > 0x01000000U;
                    gte_copyn(tv, tv);
                    if (!tv) {
                        goto ok_bounds;
                    }
                }
                e->flags = (e->flags & ~1) | 2;
                goto next_e;
ok_bounds:
                e->x = xr;
                e->z = zr;
                e->y = dv;
                xr >>= 12;
                zr >>= 12;
                tv = xr + 0x800;
                if (tv < 0) {
                    tv = xr + 0x83F;
                }
                gte_copyn(tv, tv);
                xr = tv >> 6;
                if (xr < 0) {
                    xr = 0;
                }
                if (xr >= 0x40) {
                    xr = 0x3F;
                }
                tv = 0x800 - zr;
                gte_copyn(tv, tv);
                zr = tv / 64;
                if (zr < 0) {
                    zr = 0;
                }
                if (zr >= 0x40) {
                    zr = 0x3F;
                }
                tv = zr << 6;
                gte_copyn(tv, tv);
                e->tile = tv + xr;
                dv = e->f30 - dr;
                if ((u32)(dv + 8) >= 0x11U) {
                    tv = dv;
                    if (dv < 0) {
                        tv = dv + 7;
                    }
                    gte_copyn(tv, tv);
                    dv = tv >> 3;
                } else if (dv > 0) {
                    dv = 1;
                } else if (dv < 0) {
                    dv = -1;
                }
                dr += dv;
                e->f2C = dr;
            }
        } else if (e->flags & 0x20) {
            {
                gte_reg_v0(tv);
                gte_reg_v1(zt);
                gte_reg_a1(xt);
                gte_reg_a0(rcx);
                tv = e->z >> 12;
                gte_copyn(tv, tv);
                zt = 0x800 - tv;
                if (zt < 0) {
                    zt += 0x3F;
                }
                tv = e->x;
                gte_copyn(tv, tv);
                xt = tv >> 12;
                gte_copyn(xt, xt);
                rcx = xt + 0x800;
                tv = zt >> 6;
                gte_copyn(tv, tv);
                zt = tv << 6;
                if (rcx < 0) {
                    rcx = xt + 0x83F;
                }
                tv = rcx >> 6;
                gte_copyn(tv, tv);
                if (e->y < (D_800B5F5A[(zt + tv) * 8] << 12)) {
                    e->y += 0x800;
                    if (e->f1C >= -0x2FF) {
                        e->f1C -= 4;
                    }
                    if (e->f20 >= -0x2FF) {
                        e->f20 -= 4;
                        e->x += e->vx / 4;
                        e->z += e->vz / 4;
                    }
                } else {
                    gte_reg_a0(p0);
                    gte_reg_a1(p1);
                    gte_reg_v0(w0);
                    gte_reg_v1(w1);
                    p0 = (s32)&D_800AD8E0;
                    p1 = (s32)&D_800AD8E4;
                    e->flags = 0;
                    w0 = *(s32 *)p0;
                    w1 = *(s32 *)p1;
                    *(s32 *)p0 = w0 + 1;
                    *(s32 *)p1 = w1 - 1;
                }
            }
        }
        if (e->flags & 1) {
            {
                gte_reg_v1(np);
                gte_reg_a1(rx);
                gte_reg_a0(ry);
                gte_reg_v0(rz);
                gte_reg_a1(rsum);
                gte_reg_a0(rlz);
                gte_reg_v1(rsh);
                gte_reg_v0(tv);
                np = (s32)e->p58;
                gte_copyn(np, np);
                tv = e->x;
                gte_copyn(tv, tv);
                rx = (((SubPathNode *)np)->x - tv) >> 12;
                ry = (((SubPathNode *)np)->y - e->y) >> 12;
                rz = (((SubPathNode *)np)->z - e->z) >> 12;
                gte_mtc2(9, rx);
                gte_mtc2(10, ry);
                gte_mtc2(11, rz);
                gte_sqr0();
                gte_mfc2(25, rsum);
                gte_mfc2(26, m2);
                gte_mfc2(27, m3);
                rsum += m2;
                rsum += m3;
                gte_mtc2(30, rsum);
                gte_nop();
                gte_nop();
                gte_mfc2n(31, rlz);
                tv = rlz >> 1;
                rlz = tv << 1;
                tv = 0x1F - rlz;
                rsh = tv / 2;
                if (rlz == 0x20) {
                    rsum = 0;
                }
                if (rlz < 0x18) {
                    rsum >>= 0x18 - rlz;
                } else {
                    tv = rlz - 0x18;
                    gte_copyn(tv, tv);
                    rsum <<= tv;
                }
                tv = rsum << 1;
                tv = *(u16 *)((u8 *)u16_800AD40C + tv);
                rsum = (tv << rsh) >> 12;
                e->f5C = rsum;
            }
        }
        if (e->flags & 3) {
            {
                gte_reg_a2(rx);
                gte_reg_a1(ry);
                gte_reg_a0(rz);
                gte_reg_a3(rsum);
                gte_reg_a0(rlz);
                gte_reg_a2(rsh);
                gte_reg_a0(rdot);
                gte_reg_v0(tv);
                gte_reg_v1(tv1);
                rx = (e->x - D_800AE8D0[0]) >> 12;
                ry = (e->y - D_800AE8D0[1]) >> 12;
                rz = (e->z - D_800AE8D0[2]) >> 12;
                gte_mtc2(9, rx);
                gte_mtc2(10, ry);
                gte_mtc2(11, rz);
                gte_sqr0();
                e->f4C = rx;
                e->f4E = ry;
                e->f50 = rz;
                gte_mfc2(25, rsum);
                gte_mfc2(26, m2);
                gte_mfc2(27, m3);
                rsum += m2;
                rsum += m3;
                gte_mtc2(30, rsum);
                gte_mtc2(9, rx);
                gte_mtc2(10, ry);
                gte_mtc2(11, rz);
                gte_mfc2n(31, rlz);
                tv = rlz >> 1;
                rlz = tv << 1;
                tv = 31 - rlz;
                rsh = tv / 2;
                if (rlz == 0x20) {
                    rsum = 0;
                }
                if (rlz < 0x18) {
                    rsum >>= 0x18 - rlz;
                } else {
                    tv = rlz - 0x18;
                    gte_copyn(tv, tv);
                    rsum <<= tv;
                }
                tv1 = rsum << 1;
                t = *(u16 *)((u8 *)D_800AD58C + tv1);
                gte_mtc2(8, t);
                rsum = *(u16 *)((u8 *)u16_800AD40C + tv1);
                gte_gpf0();
                tv = (rsum << rsh) >> 12;
                e->f40 = tv;
                gte_mfc2(25, n1);
                gte_mfc2(26, n2);
                gte_mfc2(27, n3);
                n1 >>= rsh;
                n2 >>= rsh;
                n3 >>= rsh;
                w = (n1 & 0xFFFF) | (n2 << 16);
                gte_ctc2(8, w);
                w = (n3 & 0xFFFF) | (-n1 << 16);
                gte_ctc2(9, w);
                w = (-n2 & 0xFFFF) | (-n3 << 16);
                gte_ctc2(10, w);
                gte_ldv0c(D_800AE8FC);
                gte_mvmva(1, 1, 0, 3, 0);
                gte_ldv1c(D_800AE8EC);
                gte_ldv2c(&e->vx);
                gte_mfc2n(25, rdot);
                gte_mvmva0(1, 1, 1, 3, 0);
                if (rdot < D_800AD8D4) {
                    e->flags &= ~4;
                } else {
                    e->flags |= 4;
                }
                e->f44 = rdot;
                gte_mfc2n(25, rdot);
                gte_mvmva0(1, 1, 2, 3, 0);
                e->f48 = rdot;
                gte_mfc2(26, rdot);
                tv = rdot < D_800AD8D8;
                if (tv) {
                    e->flags &= ~8;
                } else {
                    e->flags |= 8;
                }
            }
        }
        gte_use(e);
        if (e->flags & 3) {
            if (e->f10 <= 0) {
                gte_reg_v1(p1);
                gte_reg_v0(c20);
                c20 = 0x20;
                p1 = (s32)&D_800AD8E4;
                e->flags = c20;
                e->state = 0;
                e->f3C = 0;
                e->f10 = 0;
                *(s32 *)p1 += 1;
            } else {
                {
                    SubPathNode *np = (SubPathNode *)e->p58;
                    if (e->f5C < np->f10) {
                        SubPathNode *np2 = (SubPathNode *)np->f18;
                        e->p58 = (u8 *)np2;
                        e->f30 = np2->f14;
                    }
                }
                if ((e->flags & 8) && (D_800AD8F0 != 0) && (e->state != 0)) {
                    {
                        s32 k;
                        for (k = 0; k < 4; k++) {
                            if (e->f60[k] == 0x20000) {
                            for (i = 0x10; i < 0x20; i++) {
                                SubObj *obj = &D_800F5F6C[i];
                                if (obj->a7C == 1) {
                                    if (e->f40 < 0x200) {
                                        s32 *p0;
                                        s32 a, b;
                                        gte_use(e);
                                        gte_use(e);
                                        gte_use(e);
                                        gte_use(e);
                                        gte_use(e);
                                        obj->v0.vx = e->x;
                                        obj->v0.vy = e->y;
                                        obj->v0.vz = e->z;
                                        *(s16 *)&obj->pad88[0x18] = e->x >> 12;
                                        *(s16 *)&obj->pad88[0x1A] = e->y >> 12;
                                        *(s16 *)&obj->pad88[0x1C] = e->z >> 12;
                                        obj->v1.vx = D_800AE8D0[0];
                                        obj->v1.vy = D_800AE8D0[1];
                                        obj->v1.vz = D_800AE8D0[2];
                                        obj->s2.vx = e->f1C;
                                        obj->s2.vy = e->f1E;
                                        obj->s2.vz = e->f20;
                                        obj->a70 = (*({ &D_800B1E80; })) / 2;
                                        obj->a74 = ({ &D_800B1E80; })[1];
                                        obj->a7C = 2;
                                        obj->a84 = (s32)D_800AE8D0;
                                        *(s32 *)&obj->pad88[0] = D_800AEA08;
                                        p0 = (s32 *)((u8 *)&D_800F5F6C[i] + 0xA0);
                                        *(s32 *)&obj->pad88[4] = (s32)p0;
                                        *(s32 *)&obj->pad88[8] = (s32)(p0 + 2);
                                        *(s32 *)&obj->pad88[0xC] = (s32)(p0 + 4);
                                        *(s32 *)&obj->pad88[0x10] = (s32)(p0 + 6);
                                        *(s32 *)&obj->pad88[0x14] = (s32)(p0 + 8);
                                        a = p0[0];
                                        b = *(s32 *)&D_800F5F6C[i].pad88[0x1C];
                                        *(s32 *)&D_800F5F6C[i].pad88[0x20] = a;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x24] = b;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x28] = a;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x2C] = b;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x30] = a;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x34] = b;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x38] = a;
                                        *(s32 *)&D_800F5F6C[i].pad88[0x3C] = b;
                                        e->f60[k] = 0;
                                    }
                                    break;
                                }
                            }
                            break;
                        }
                        }
                    }
                }
                if (e->f40 <= D_800AEA10) {
                    e->flags |= 0x10;
                    if (D_800AEA0C != 0) {
                        gte_reg_v1(dd);
                        gte_reg_v0(f40);
                        dd = D_800AEA1C;
                        f40 = e->f40;
                        dd -= f40;
                        if (dd >= 0 && dd <= D_800AEA14) {
                            st = e->state;
                            switch (st) {
                            case 0x0:
                                e->state = 0x100;
                                e->f3C = 0x3C;
                                break;
                            case 0x200:
                                e->state = 0x400;
                                e->f3C = 0x2D;
                                break;
                            case 0x400:
                                e->state = st;
                                e->f3C = 0x2D;
                                break;
                            case 0x800:
                                e->f3C = 0x2D;
                                break;
                            }
                        } else {
                            switch (e->state) {
                            case 0x800:
                            case 0x400:
                            case 0x200:
                            case 0x0:
                                break;
                            case 0x100:
                                e->state = 0x200;
                                e->f3C = 0x2D;
                                break;
                            }
                        }
                    }
                } else {
                    e->state = 0;
                    e->f3C = 0;
                    e->flags &= ~0x10;
                }
                if (--e->f3C < 0) {
                    switch (e->state) {
                    case 0x800:
                        e->state = 0x400;
                        e->f3C = 0x2D;
                        break;
                    case 0x400:
                        e->state = 0x200;
                        e->f3C = 0x2D;
                        break;
                    case 0x200:
                    case 0x100:
                        e->state = 0;
                    case 0x0:
                    default:
                        e->f3C = 0;
                        break;
                    }
                }
                for (j = 0; j < 4; j++) {
                    gte_reg_v1(rv);
                    gte_reg_v0(lo);
                    rv = e->f60[j];
                    if (rv & 0x10000) {
                        rv = (rv & 0xFFFF) - 1;
                        if (rv == 0) {
                            rv = 0x20000;
                        } else {
                            lo = rv & 0xFFFF;
                            rv = lo | 0x10000;
                        }
                    } else if (!(rv & 0x20000)) {
                        rv = 0x10060;
                    }
                    e->f60[j] = rv;
                }
            }
        }
next_e:
        e++;
    } while ((u32)e < (u32)D_800B0E5C);
}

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
            a0 = (s32)func_800ABD4C((u8 *)a0, (u32 *)e->p54);
        }
        e++;
    } while (e < &D_800B08EC[12]);
    m = D_800F5F4C;
    gte_SetRotMatrix_d(m);
    gte_SetTransMatrix(m);
}

void func_800A4624(void) {
    SubSel *e;
    u32 *ot;
    u8 *pkt;
    u32 flags;
    u32 st;
    gte_reg_v1(vz);
    s32 lim;
    u32 y;
    s32 x;
    u32 ux;
    u32 c;
    s32 flg;
    u32 sxy1;
    s32 sz1;
    u32 *ot_ent;

    s32 idx;
    u8 *o0;
    u8 *p0;

    e = D_800B08EC;
    idx = D_800AD3B8;
    o0 = (u8 *)D_801B730C;
    ot = (u32 *)(o0 + idx * 0x1800);
    p0 = D_801C2880;
    pkt = p0 + idx * 0x1440;
    do {
        flags = e->flags;
        if ((flags & 3) && (flags & 0x10)) {
            st = e->state;
            if (st & 0xF00) {
                vz = e->z;
                st = e->tile;
                c = e->y;
                vz = (u32)vz >> 12;
                y = (u16)D_800B5F4C[st].fE;
                lim = (s32)c >> 12;
                gte_mtc2(1, vz);
                gte_mtc2(3, vz);
                gte_mtc2(5, vz);
                x = e->x >> 12;
                if ((u32)lim < y) {
                    ux = x & 0xFFFF;
                    do {
                        gte_mtc2(0, (y << 16) | ux);
                        y -= 0x40;
                        if ((u32)lim >= y) {
                            y = lim;
                        }
                        gte_mtc2(2, (y << 16) | ux);
                        gte_mtc2(4, (y << 16) | ux);
                        gte_rtpt();
                        c = (y >> 2) & 0xFF;
                        if (*(s32 *)e->pad44 <= 0) {
                            c = ((c >> 1) + (c >> 2)) << 16;
                        } else {
                            switch (e->state) {
                            case 0x800:
                                c = (c >> 1) + (c >> 2);
                                break;
                            case 0x400:
                                c = (c >> 1) | ((c >> 1) << 8);
                                break;
                            case 0x200:
                                c = (c >> 2) | ((c >> 2) << 8);
                                break;
                            case 0x100:
                                c = (c >> 1) << 8;
                                break;
                            }
                        }
                        if (y != (u32)lim) {
                            c |= 0x4A000000;
                            *(u32 *)(pkt + 0x04) = c;
                            c = 0x55555555;
                            *(u32 *)(pkt + 0x14) = c;
                        } else {
                            c |= 0x42000000;
                            *(u32 *)(pkt + 0x04) = c;
                        }
                        gte_cfc2n(31, flg);
                        if (flg >= 0) {
                            if (y != (u32)lim) {
                                gte_stsxy0_8(pkt);
                                gte_mfc2n(13, sxy1);
                                                *(u32 *)(pkt + 0x0C) = sxy1;
                                sxy1 = ((sxy1 >> 16) << 16) | (((s16)sxy1 + 2) & 0xFFFF);
                                *(u32 *)(pkt + 0x10) = sxy1;
                                gte_mfc2(17, sz1);
                                gte_mfc2n(18, c);
                                if (sz1 < (s32)c) {
                                    c = sz1;
                                }
                                c = (s32)c >> 2;
                                if ((s32)c >= 0x600) {
                                    break;
                                }
                                c <<= 2;
                                ot_ent = (u32 *)((u8 *)ot + c);
                                *(u32 *)pkt = ((*ot_ent << 8) >> 8) | 0x05000000;
                                *ot_ent = ((u32)pkt << 8) >> 8;
                                pkt += 0x18;
                            } else {
                                gte_stsxy01_8(pkt);
                                gte_mfc2(17, sz1);
                                gte_mfc2n(18, c);
                                if (sz1 < (s32)c) {
                                    c = sz1;
                                }
                                c = (s32)c >> 2;
                                if ((s32)c >= 0x600) {
                                    break;
                                }
                                c <<= 2;
                                ot_ent = (u32 *)((u8 *)ot + c);
                                *(u32 *)pkt = ((*ot_ent << 8) >> 8) | 0x03000000;
                                *ot_ent = ((u32)pkt << 8) >> 8;
                                pkt += 0x10;
                            }
                        }
                    } while ((u32)lim < y);
                }
            }
        }
        e++;
    } while ((u32)e < (u32)D_800B0E5C);
}

void func_800A4914(void) {
    SubSel *e;
    u8 *b;
    u8 *pkt;
    u8 *cur;
    gte_reg_a0(st);
    u32 v;
    s32 flg;
    u32 sxy;
    s32 sx;
    s32 sy;
    s16 r;
    s32 sz;
    s32 x0, y0, x1, y1;

    e = D_800B08EC;
    b = D_801C5700;
    pkt = b + D_800AD3B8 * 0x240;
    cur = pkt;
    do {
        st = e->state;
        if (st != 0) {
            v = ((e->x >> 12) & 0xFFFF) | ((e->y >> 12) << 16);
            gte_mtc2(0, v);
            v = (e->z >> 12) & 0xFFFF;
            gte_mtc2(1, v);
            gte_rtps();
            gte_nop();
            switch ((u32)st) {
            case 0x800:
                v = 0xC0;
                break;
            case 0x400:
                v = 0x8080;
                break;
            case 0x200:
                v = 0x4040;
                break;
            case 0x100:
                v = 0x8000;
                break;
            }
            if (*(s32 *)e->pad44 <= 0) {
                v = 0x00C00000;
            }
            v |= 0x4A000000;
            *(u32 *)(cur + 0x04) = v;
            *(u32 *)(cur + 0x1C) = v;
            *(u32 *)(cur + 0x14) = 0x55555555;
            *(u32 *)(cur + 0x2C) = 0x55555555;
            gte_cfc2n(31, flg);
            if (flg >= 0) {
                gte_mfc2n(14, sxy);
                sx = (s16)sxy;
                sy = (s32)sxy >> 16;
                r = e->f40 / 64;
                if (r >= 8) {
                    r = 7;
                    gte_clob_a3();
                }
                if (r < 0) {
                    r = 0;
                    gte_clob_a1();
                }
                sz = D_800AD8F4[r];
                *(u32 *)(cur + 0x00) = 0x05000000;
                x0 = sx - sz;
                y0 = sy - sz;
                x1 = sx + sz;
                y1 = sy + sz;
                *(s16 *)(cur + 0x08) = x0;
                *(s16 *)(cur + 0x0A) = y0;
                *(s16 *)(cur + 0x0E) = y0;
                *(s16 *)(cur + 0x0C) = x1;
                *(s16 *)(cur + 0x10) = x1;
                *(s16 *)(cur + 0x12) = y1;
                *(u32 *)pkt = (*(u8 *)(pkt + 3) << 24) | (((u32)cur << 8) >> 8);
                pkt = cur;
                cur = pkt + 0x18;
                *(s16 *)(pkt + 0x20) = x0;
                *(s16 *)(pkt + 0x22) = y0;
                *(s16 *)(pkt + 0x24) = x0;
                *(s16 *)(pkt + 0x26) = y1;
                *(s16 *)(pkt + 0x28) = x1;
                *(s16 *)(pkt + 0x2A) = y1;
                *(u32 *)(pkt + 0x18) = 0x05000000;
                *(u32 *)pkt = (*(u8 *)(pkt + 3) << 24) | (((u32)cur << 8) >> 8);
                pkt = cur;
                cur = pkt + 0x18;
                gte_use(sz);
            }
        }
        e++;
    } while ((u32)e < (u32)D_800B0E5C);
    *(u32 *)pkt |= 0xFFFFFF;
}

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

void func_800A6778(void) {
    gte_reg_a2(ang);
    s32 t_save;

    {
        gte_reg_a1(depth);
        s32 t;
        gte_reg_a0(d1);
        gte_reg_v0(r_v0);
        s32 depth_y;

        d1 = D_800AE8D4;
        depth = d1 >> 12;
        depth_y = (depth * 11) / 100;
        t = depth_y - 0x73;
        D_800ADBC6 = t;
        t = depth_y - 0x70;
        D_800ADBDA = t;
        D_800ADBEE = t;
        D_800ADC02 = t;
        D_800ADC16 = t;
        {
            gte_reg_t0(q);
            gte_reg_a3(q3);
            t = (s32)(q = depth / 10);
            gte_copyn(t, t);
            q3 = t;
            d1 = q3;
        }
        gte_copyn(d1, d1);
        r_v0 = d1 * 10;
        t = depth - r_v0;
        r_v0 = t << 2;
        t = r_v0 + 0xC8;
        D_800ADC18 = t;

        {
            gte_reg_a3(q3);
            t = d1 / 10;
            gte_copyn(t, t);
            q3 = t;
            depth = q3;
        }
        gte_copyn(depth, depth);
        r_v0 = depth * 10;
        t = d1 - r_v0;
        r_v0 = t << 2;
        t = r_v0 + 0xC8;
        D_800ADC04 = t;

        {
            gte_reg_a3(q3);
            t = depth / 10;
            gte_copyn(t, t);
            q3 = t;
            d1 = q3;
        }
        gte_copyn(d1, d1);
        r_v0 = d1 * 10;
        t = depth - r_v0;
        r_v0 = t << 2;
        t = r_v0 + 0xC8;
        D_800ADBF0 = t;

        {
            gte_reg_a3(q3);
            t = d1 / 10;
            gte_copyn(t, t);
            q3 = t;
            gte_copyn(q3, q3);
            r_v0 = q3 * 10;
        }
        t = d1 - r_v0;
        r_v0 = t << 2;
        gte_copy(r_v0, r_v0);
        {
            s32 r_v1;
            d1 = D_800AE97C;
            r_v1 = D_800B1EA4;
            t = r_v0 + 0xC8;
            D_800ADBDC = t;
            r_v0 = d1 << 6;
            r_v1 <<= 1;
            t = r_v0 / r_v1;
            gte_copyn(t, t);
            r_v0 = d1 * 200;
            gte_use(depth);
            depth = r_v0 / r_v1;
        }
        r_v0 = -0x33;
        t = r_v0 - t;
        D_800ADC2A = t;
        t += 3;
        D_800ADC3E = t;
        D_800ADC52 = t;
        D_800ADC66 = t;
        D_800ADC7A = t;

        if (depth > 0) {
            r_v0 = 0xF0;
            goto store_sign;
        }
        if (depth >= 0) {
            r_v0 = 0xF8;
            goto store_sign;
        }
        r_v0 = 0xF4;
        D_800ADC40 = r_v0;
        depth = -depth;
        goto after_sign;
    store_sign:
        D_800ADC40 = r_v0;
    after_sign:
        t_save = t;
    }

    {
        gte_reg_a1(spd);
        s32 t;
        gte_reg_v0(r_v0);

        t = t_save;
        gte_clob_v0();
        gte_clob_a0();
        gte_clob_a2();
        {
            s32 q1;
            gte_reg_a3(q3);
            s32 tmp;
            tmp = spd / 10;
            gte_copyn(tmp, tmp);
            q3 = tmp;
            q1 = q3;
            gte_copyn(q1, q1);
            r_v0 = q1 * 10;
            t = spd - r_v0;
            spd = q1;
            r_v0 = t << 2;
            t = r_v0 + 0xC8;
            D_800ADC7C = t;

            tmp = spd / 10;
            gte_copyn(tmp, tmp);
            q3 = tmp;
            q1 = q3;
            gte_copyn(q1, q1);
            r_v0 = q1 * 10;
            t = spd - r_v0;
            spd = q1;
            gte_copyn(spd, spd);
            r_v0 = (s16)D_800AE8E6;
            r_v0 += 0xC00;
            ang = r_v0 & 0xFFF;
            r_v0 = t << 2;
            t = r_v0 + 0xC8;
            D_800ADC68 = t;

            tmp = spd / 10;
            gte_copyn(tmp, tmp);
            q3 = tmp;
            gte_copyn(q3, q3);
            r_v0 = q3 * 10;
            t = spd - r_v0;
            r_v0 = t << 2;
            t = r_v0 + 0xC8;
            D_800ADC54 = t;
        }
    }

    {
        gte_reg_a3(ang_y);
        gte_reg_a0(r_a0);
        gte_reg_v0(r_v0);
        s32 r_v1;
        gte_reg_a1(mask);

        if (ang >= 0) {
            r_a0 = ang;
            goto ang_shr;
        }
        r_a0 = ang + 0xF;
    ang_shr:
        ang = r_a0 >> 4;
        r_v0 = ang + 0xCB;
        ang = r_v0 & 0xFF;
        r_v0 = 0x100;
        ang_y = r_v0 - ang;
        if (ang_y >= 0x7D) {
            mask = 0xFF0000;
            gte_copyn(mask, mask);
            r_a0 = (s32)D_800ADC84;
            mask |= 0xFFFF;
            r_v1 = *(s32 *)r_a0;
            r_v0 = 0x7D;
            D_800ADC94 = r_v0;
            r_v0 = 0xFF000000;
            D_800ADC90 = ang;
            r_v1 &= r_v0;
            r_v0 = r_a0 + 0x28;
            goto ang_store;
        }
        mask = 0xFF0000;
        gte_copyn(mask, mask);
        r_a0 = (s32)D_800ADC84;
        mask |= 0xFFFF;
        r_v1 = *(s32 *)r_a0;
        r_v0 = ang_y - 0x3E;
        D_800ADCA0 = r_v0;
        r_v0 = 0x7D - ang_y;
        D_800ADCA8 = r_v0;
        r_v0 = 0xFF000000;
        D_800ADC90 = ang;
        D_800ADC94 = ang_y;
        D_800ADCA4 = 0;
        r_v1 &= r_v0;
        r_v0 = r_a0 + 0x14;
    ang_store:
        r_v0 &= mask;
        r_v1 |= r_v0;
        *(s32 *)r_a0 = r_v1;
        goto after_ang;
    after_ang:
        ;
    }

    {
        s32 e4;
        gte_reg_a2(c1);
        gte_reg_a1(c2);
        gte_reg_v0(r_v0);
        gte_reg_a0(bar);

        e4 = (s16)D_800AE8E4;
        gte_copyn(e4, e4);
        c1 = 0x66808080;
        if (e4 == 0) {
            c1 = 0x66C0C0A0;
        }
        c2 = 0x66808080;
        if (e4 == 0) {
            c2 = 0x64606060;
        }
        if (e4 >= 0) {
            r_v0 = e4;
            goto e4_shr;
        }
        r_v0 = e4 + 0xF;
    e4_shr:
        e4 = r_v0 >> 4;
        r_v0 = -0x30;
        bar = D_800AE8E0;
        r_v0 -= e4;
        D_800ADB70 = c2;
        D_800ADBAC = c1;
        D_800ADBB2 = r_v0;
    }

    {
        s32 e4;
        gte_reg_a2(c1);
        gte_reg_a1(c2);
        gte_reg_v0(r_v0);
        gte_reg_a0(bar);
        gte_reg_a3(bar_y);

        if (bar < 0) {
            bar = 0;
        }
        bar_y = ((bar << 7) - bar) / 0x4000;
        if (bar_y == 0 && bar > 0) {
            bar_y = 1;
        }
        e4 = bar_y - 0x3F;
        D_800ADCDC = e4;
        D_800ADCEC = e4;
        bar_y = ((bar << 8) - bar) / 0x4000;
        e4 = bar_y << 8;
        r_v0 = 0xFF - bar_y;
        bar_y = e4 | r_v0;
        gte_copyn(bar_y, bar_y);
        r_v0 = D_800AD948;
        e4 = D_800AD94C;
        D_800ADCD8 = bar_y;
        D_800ADCE8 = bar_y;

        bar_y = r_v0 + 1;
        c1 = e4;
        if (bar_y >= 0x28) {
            c1 = e4 + 1;
            bar_y = 0;
            if ((u32)(c1 & 0xFFFF) >= 6U) {
                c1 = 0;
            }
        }
        e4 = bar_y + 0x52;
        bar = bar_y + 0x5A;
        r_v0 = c1 & 0xFFFF;
        D_800AD94C = r_v0;
        r_v0 <<= 1;
        D_800AD948 = bar_y;
        D_800ADD4C = e4;
        D_800ADD64 = e4;
        D_800ADD58 = bar;
        D_800ADD70 = bar;
        c1 = *(u16 *)((u8 *)D_800ADD10 + r_v0);
        r_v0 = bar_y + 8;
        e4 = c1;
        c2 = e4 + bar_y;
        e4 = e4 + r_v0;
        r_v0 = (u32)c1 >> 8;
        bar_y = (s32)D_800AD944;
        c1 = r_v0 + 0x1A;
        gte_copyn(c1, c1);
        bar = *(s32 *)bar_y;
        D_800ADD50 = c2;
        D_800ADD68 = c2;
        D_800ADD5C = e4;
        D_800ADD74 = e4;
        D_800ADD51 = r_v0;
        D_800ADD5D = r_v0;
        D_800ADD69 = c1;
        D_800ADD75 = c1;

        bar += 1;
        if (bar >= 0x7C) {
            bar = 0x56;
        }
        *(s32 *)bar_y = bar;
        bar_y = bar;
        if (bar_y >= 0x29) {
            bar_y -= 0x29;
        }
        if (bar_y >= 0x29) {
            bar_y -= 0x29;
        }
        if (bar_y >= 0x29) {
            bar_y -= 0x29;
        }
        r_v0 = bar_y - 0x7E;
        e4 = bar_y - 0x7A;
        c2 = bar + 0x70;
        {
            gte_reg_t0(p50);
            p50 = (s32)&D_800AD950;
            c1 = *(s32 *)p50;
            bar += 0x74;
            D_800ADDBC = r_v0;
            D_800ADDD4 = r_v0;
            D_800ADDC8 = e4;
            D_800ADDE0 = e4;
            D_800ADDC0 = c2;
            D_800ADDD8 = c2;
            D_800ADDCC = bar;
            D_800ADDE4 = bar;

            bar_y = c1 + 1;
            if (bar_y >= 0x20) {
                bar_y = 0;
            }
            *(s32 *)p50 = bar_y;
            r_v0 = bar_y;
            if (bar_y < 0) {
                r_v0 = bar_y + 7;
            }
            bar_y = r_v0 >> 3;
            r_v0 = bar_y << 4;
            bar = (s32)&D_800AD954;
            e4 = *(s32 *)bar;
            bar_y = r_v0 + 0x50;
            D_800ADE1C = bar_y;

            bar_y = e4 + 1;
            if (bar_y >= 0x20) {
                bar_y = 0;
            }
            *(s32 *)bar = bar_y;
            r_v0 = bar_y;
            if (bar_y < 0) {
                r_v0 = bar_y + 7;
            }
            bar_y = r_v0 >> 3;
            gte_copyn(bar_y, bar_y);
            r_v0 = bar_y * 3;
            bar = (s32)&D_800AD958;
            e4 = *(s32 *)bar;
            bar_y = r_v0 << 3;
            D_800ADE45 = bar_y;

            bar_y = e4 + 1;
            if (bar_y >= 0x10) {
                bar_y = 0;
            }
            *(s32 *)bar = bar_y;
            r_v0 = bar_y;
            if (bar_y < 0) {
                r_v0 = bar_y + 3;
            }
            bar_y = r_v0 >> 2;
            gte_copyn(bar_y, bar_y);
            r_v0 = (bar_y * 3) << 3;
            bar_y = r_v0 + 0x81;
            D_800ADE6D = bar_y;
        }
    }

    {
        gte_reg_t2(i);
        gte_reg_t6(c10000);
        gte_reg_t5(p934);
        gte_reg_t4(cff);
        gte_reg_t3(pb);
        gte_reg_t1(off);
        gte_reg_t0(pr);
        s32 v;
        gte_reg_a2(pv);
        gte_reg_a1(s);
        gte_reg_a0(col);
        gte_reg_v0(r_v0);
        gte_reg_a3(f1);

        i = 0;
        c10000 = 0x10000;
        p934 = (s32)&D_800AD934;
        cff = 0xFF;
        r_v0 = (s32)&D_800ADEC8;
        pb = r_v0 - 0x54;
        off = 0x50;
        pr = r_v0;
        pv = (s32)D_800AE984;
        do {
            s = 0x20;
            v = *(s32 *)pv;
            col = 0x66000000;
            gte_copyn(col, col);
            r_v0 = v & c10000;
            if (r_v0 != 0) {
                f1 = v & 0xFFFF;
                r_v0 = f1 << 8;
                gte_copyn(r_v0, r_v0);
                v = *(s32 *)p934;
                r_v0 -= f1;
                f1 = r_v0 / v;
                s = 0x18;
                r_v0 = cff - f1;
                f1 = r_v0 & 0xFF;
                r_v0 = f1 | (f1 << 8);
                v = f1 << 16;
                r_v0 |= v;
                col = r_v0 | col;
                r_v0 = pb + off;
            } else {
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                gte_pad_loop();
                r_v0 = 0x20000;
                r_v0 = v & r_v0;
                if (r_v0 != 0) {
                    col = 0x66FFFFFF;
                    s = 0x10;
                }
                r_v0 = pb + off;
            }
            off += 0x14;
            *(s32 *)pr = col;
            pr += 0x14;
            i += 1;
            *(u8 *)(r_v0 + 0xD) = s;
            pv += 4;
        } while (i < 4);
    }

    {
        s32 time;
        gte_reg_a3(d1);
        s32 q;

        time = D_800AD3A8;
        if (time < 0) {
            time = 0;
        }
        time /= 60;
        q = time / 600;
        d1 = q;
        time -= d1 * 600;
        {
            gte_reg_a0(out);
            gte_reg_v0(s);
            out = d1 << 3;
            q = time / 60;
            d1 = q;
            time -= d1 * 60;
            out += 0x78;
            D_800AE2B8 = out;
            s = d1 << 3;
            out = s + 0x78;
            D_800AE2CC = out;
            q = time / 10;
            d1 = q;
            s = d1 << 3;
            out = s + 0x78;
            time -= d1 * 10;
            s = time << 3;
            D_800AE2E0 = out;
            out = s + 0x78;
            D_800AE2F4 = out;
        }
    }
}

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

void func_800A76C8(void) {
    gte_reg_a3(pad);
    s32 val;
    s32 *p978;
    SubCtrlD0 *st;
    s32 idx;

    pad = D_800AD45E;
    p978 = &D_800AE978;
    val = *p978;
    if (pad & 0x10) {
        val++;
    }
    if (pad & 0x40) {
        val--;
    }
    if (val >= 0x12) {
        val = 0x11;
    }
    if (val <= 0) {
        val = 1;
    }
    *p978 = val;
    {
        gte_reg_v0(r_v0);
        r_v0 = val << 2;
        gte_copyn(r_v0, r_v0);
        r_v0 = *(s32 *)((u8 *)D_800AE684 + r_v0);
        gte_copy(r_v0, r_v0);
        D_800AE97C = r_v0;
        r_v0 = pad & 0x80;
        gte_copy(r_v0, r_v0);
        if (r_v0 != 0) {
            func_800AB118();
        }
    }

    pad = D_800AD458;
    val = *p978;
    if (pad & 0x10) {
        if (val == 0x11) {
            val = 0x12;
        }
    }
    if (pad & 0x40) {
        if (val == 1) {
            val = 0;
        }
    }
    {
        s32 off = val << 2;
        gte_copyn(off, off);
        D_800AE978 = val;
        D_800AE97C = *(s32 *)((u8 *)D_800AE684 + off);
    }

    if (pad & 0x2000) {
        D_800AE974 = 1;
    } else if (pad & 0x8000) {
        D_800AE974 = 2;
    } else {
        gte_reg_v1(v96c);
        v96c = D_800AE96C;
        if (v96c & 1) {
            if (D_800AE970 == 0) {
                D_800AE970 = 1;
                v96c &= 0xC;
                if (v96c == 4) {
                    pad |= 0x2000;
                    D_800AE974 = 1;
                } else if (v96c == 8) {
                    pad |= 0x8000;
                    D_800AE974 = 2;
                } else {
                    v96c = D_800AE974;
                    if (v96c == 1) {
                        pad |= 0x2000;
                    } else if (v96c == 2) {
                        pad |= 0x8000;
                    }
                }
            } else {
                v96c = D_800AE974;
                if (v96c == 1) {
                    pad |= 0x2000;
                } else if (v96c == 2) {
                    pad |= 0x8000;
                }
            }
        } else {
            D_800AE970 = 0;
        }
    }

    {
        gte_reg_t0(p8d4);
        s32 *p_tile;
        p8d4 = (s32)&D_800AE8D4;
        val = *(s32 *)p8d4;
        if (pad & 4) {
            val -= 0x1000;
        }
        if (pad & 1) {
            val += 0x1000;
        }
        if (val < D_800B1E64) {
            val = D_800B1E64;
        }
        if (val > 0x400000) {
            val = 0x400000;
        }
        p_tile = (s32 *)(p8d4 + 0x8C);
        if (val < (D_800B5F5A[*p_tile * 8] << 12)) {
            *(s32 *)p8d4 = val;
        }
        gte_copyn(p_tile, p_tile);
        {
            gte_reg_t4(b1000);
            gte_reg_t3(b4000);
            gte_reg_t2(b2000);
            gte_reg_t1(b8000);
            gte_reg_a2(v10);
            gte_reg_v1(v12);
            gte_reg_a1(r_a1);
            gte_reg_a0(r_a0);

            b1000 = pad & 0x1000;
            v10 = D_800AE8E4;
            v12 = D_800AE8E6;
            b4000 = pad & 0x4000;
            if (b1000 != 0) {
                v10 -= 0x10;
            }
            b2000 = pad & 0x2000;
            if (b4000 != 0) {
                v10 += 0x10;
            }
            b8000 = pad & 0x8000;
            if (b2000 != 0) {
                v12 += 0x20;
            }
            if (b8000 != 0) {
                v12 -= 0x20;
            }
            if ((s16)v10 >= 0x201) {
                v10 = 0x200;
            }
            if ((s16)v10 < -0x200) {
                v10 = -0x200;
            }
            if ((s16)v12 >= 0x801) {
                v12 -= 0x1000;
            }
            if ((s16)v12 < -0x800) {
                v12 += 0x1000;
            }

            r_a1 = *(u16 *)(p8d4 + 0x48);
            r_a0 = *(u16 *)(p8d4 + 0x4A);
            *(s16 *)(p8d4 + 0x10) = v10;
            *(s16 *)(p8d4 + 0x12) = v12;
            p8d4 -= 4;

            if (b1000 != 0) {
                r_a1 -= 0x10;
            }
            if (b4000 != 0) {
                r_a1 += 0x10;
            }
            if (b2000 != 0) {
                r_a0 += 0x20;
            }
            if (b8000 != 0) {
                r_a0 -= 0x20;
            }
            if ((s16)r_a1 >= 0x201) {
                r_a1 = 0x200;
            }
            if ((s16)r_a1 < -0x200) {
                r_a1 = -0x200;
            }
            if ((s16)r_a0 >= 0x801) {
                r_a0 -= 0x1000;
            }
            if ((s16)r_a0 < -0x800) {
                r_a0 += 0x1000;
            }

            v12 = *(u16 *)((u8 *)p_tile - 0x32);
            *(s16 *)((u8 *)p_tile - 0x44) = r_a1;
            *(s16 *)((u8 *)p_tile - 0x42) = r_a0;
            if (pad & 0x2000) {
                v12 += 0x20;
            }
            if (pad & 0x8000) {
                v12 -= 0x20;
            }
            if ((s16)v12 >= 0x801) {
                v12 -= 0x1000;
            }
            if ((s16)v12 < -0x800) {
                v12 += 0x1000;
            }

            r_a0 = *(u16 *)(p8d4 + 0x34);
            r_a1 = *(u16 *)(p8d4 + 0x36);
            v10 = *(u16 *)(p8d4 + 0x38);
            {
                gte_reg_v0(f94);
                f94 = *(s32 *)(p8d4 + 0x94);
                *(s16 *)((u8 *)p_tile - 0x32) = v12;
                if (f94 == 0) {
                    pad &= 0xFFF;
                } else {
                    v12 = *(s32 *)(p8d4 + 0xA8);
                    if (v12 == 9) {
                        pad &= 0xFFF;
                    }
                }
            }

            if (pad & 0x1000) {
                goto inc_a0;
            }
            if (pad & 0x4000) {
                r_a0--;
            } else {
                if ((r_a0 << 16) > 0) {
                    r_a0--;
                }
                if ((r_a0 << 16) < 0) {
                inc_a0:
                    r_a0++;
                }
            }

            {
                gte_reg_v0(tmp);
                tmp = pad & 0x2000;
                if (tmp != 0) {
                    r_a1--;
                    goto inc_v10;
                }
                tmp = pad & 0x8000;
                if (tmp != 0) {
                    r_a1++;
                    v10--;
                } else {
                    if ((r_a1 << 16) > 0) {
                        r_a1--;
                    }
                    if ((r_a1 << 16) < 0) {
                        r_a1++;
                    }
                    if ((v10 << 16) > 0) {
                        v10--;
                    }
                    if ((v10 << 16) < 0) {
                    inc_v10:
                        v10++;
                    }
                }
            }

            if ((s16)r_a0 < -0x10) {
                r_a0 = -0x10;
            }
            if ((s16)r_a1 < -0x10) {
                r_a1 = -0x10;
            }
            if ((s16)v10 < -0x10) {
                v10 = -0x10;
            }
            if ((s16)r_a0 >= 0x11) {
                r_a0 = 0x10;
            }
            if ((s16)r_a1 >= 0x11) {
                r_a1 = 0x10;
            }
            if ((s16)v10 >= 0x11) {
                v10 = 0x10;
            }

            {
                gte_reg_v0(off);
                st = (SubCtrlD0 *)D_800AE8D0;
                gte_copyn(st, st);
                off = r_a0 << 16;
                idx = st->cam_idx;
                gte_use10(idx);
                off >>= 15;
                D_800AE904 = r_a0;
                D_800AE906 = r_a1;
                D_800AE908 = v10;
                off = *(u16 *)((u8 *)D_800AE6F0 + off);
                pad = D_800AD45C;
                gte_copy(off, off);
                gte_copy(pad, pad);
                D_800AE90C = off;
                off = (r_a1 << 16) >> 15;
                gte_copy(off, off);
                off = *(u16 *)((u8 *)D_800AE734 + off);
                D_800AE90E = off;
                off = (v10 << 16) >> 15;
                gte_copy(off, off);
                v12 = *(u16 *)((u8 *)D_800AE778 + off);
                D_800AE910 = v12;
                off = *(u16 *)((u8 *)D_800AE7BC + off);
                D_800AE8E8 = off;
            }
        }
    }

    {
        gte_reg_v0(b8);
        if (pad & 2) {
            idx++;
            if (idx >= 4) {
                idx = 0;
            }
            func_800A7D60(idx);
            D_801BA30C.f38 = 1;
            st->cam_idx = idx;
        } else {
            b8 = pad & 8;
            gte_copy(b8, b8);
            if (b8 != 0) {
                s32 one = 1;
                gte_copyn(one, one);
                D_800AE940 ^= 1;
                if (D_800AE940 == one) {
                    idx = 4;
                }
                func_800A7D60(idx);
                D_801BA30C.f38 = one;
            }
        }
    }
    if (D_801BA30C.f38 != 0) {
        func_800A7FC4();
    }
}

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

void func_800A7FC4(void) {
    s32 *p;
    s32 t;
    s32 v1;
    s32 a1;
    s32 a0;

    gte_copyn(p, &D_801BA30C.f30);
    t = *p;
    if (t < 0x1000) {
        gte_mtc2(8, t);
        gte_ldsv(&D_801BA30C.c0);
        gte_gpf1();
        gte_mfc2(9, v1);
        gte_mfc2(10, a1);
        gte_mfc2(11, a0);
        gte_mtc2(9, p[-4]);
        gte_mtc2(10, p[-1]);
        gte_gpf1();
        D_800AE914 = *(u16 *)(p - 0xC) + v1;
        D_800AE916 = (u16)D_801BA30C.a1 + a1;
        D_800AE918 = (u16)D_801BA30C.a2 + a0;
        gte_mfc2(9, v1);
        gte_mfc2(10, a1);
        D_800AE944 = D_801BA30C.f18 + v1;
        D_800AD40C = D_801BA30C.f24 + a1;
        *p = t + p[1];
    } else {
        s16 b0 = D_801BA30C.b0;
        s16 b1 = D_801BA30C.b1;
        s16 b2 = D_801BA30C.b2;
        s32 f1c = D_801BA30C.f1C;
        s32 f28 = D_801BA30C.f28;
        *p = 0;
        D_801BA30C.f38 = 0;
        D_800AE914 = b0;
        D_800AE916 = b1;
        D_800AE918 = b2;
        D_800AE944 = f1c;
        D_800AD40C = f28;
    }
}

void func_800A8124(s16 *arg0, s16 *arg1) {
    s32 *tbl;
    u8 pad[8];

    asm volatile(
        "sll $2,%0,2\n\t"
        "lui $1,%%hi(D_8004BC98)\n\t"
        "addiu $1,$1,%%lo(D_8004BC98)\n\t"
        "addu $1,$1,$2\n\t"
        "lw $12,0($1)"
        : : "r"((arg0[0] + 0x1000) & 0xFFF) : "$1", "$3", "$12");
    tbl = D_8004BC98;
    asm volatile(
        "srl $13,$12,16\n\t"
        "andi $14,$12,0xFFFF\n\t"
        "ori $12,$0,0x1000\n\t"
        "ctc2 $12,$0\n\t"
        "ctc2 $0,$1\n\t"
        "negu $12,$14\n\t"
        "sll $12,$12,16\n\t"
        "or $12,$12,$13\n\t"
        "ctc2 $12,$2\n\t"
        "sll $12,$14,16\n\t"
        "ctc2 $12,$3\n\t"
        "ctc2 $13,$4"
        : : : "$12", "$13", "$14");

    asm volatile(
        "lw $12,0(%0)\n\t"
        "nop\n\t"
        "srl $13,$12,16\n\t"
        "andi $14,$12,0xFFFF\n\t"
        "sll $12,$14,16\n\t"
        "or $12,$13,$12\n\t"
        "mtc2 $12,$0\n\t"
        "mtc2 $0,$1\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x0486012\n\t"
        "negu $14,$14\n\t"
        "sll $13,$13,16\n\t"
        "andi $12,$14,0xFFFF\n\t"
        "or $12,$13,$12\n\t"
        "mtc2 $12,$2\n\t"
        "mtc2 $0,$3\n\t"
        "ori $12,$0,0x1000\n\t"
        "mtc2 $0,$4\n\t"
        "mtc2 $12,$5\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x048E012\n\t"
        "andi $12,$12,0xFFFF\n\t"
        "sll $13,$13,16\n\t"
        "or $12,$12,$13\n\t"
        "andi $14,$14,0xFFFF\n\t"
        "mtc2 $12,$0\n\t"
        "mtc2 $14,$1\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x0496012\n\t"
        "andi $12,$12,0xFFFF\n\t"
        "sll $13,$13,16\n\t"
        "or $12,$12,$13\n\t"
        "andi $14,$14,0xFFFF\n\t"
        "mtc2 $12,$2\n\t"
        "mtc2 $14,$3\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "andi $12,$12,0xFFFF\n\t"
        "sll $13,$13,16\n\t"
        "or $12,$12,$13\n\t"
        "andi $14,$14,0xFFFF\n\t"
        "mtc2 $12,$4\n\t"
        "mtc2 $14,$5"
        : : "r"(&tbl[(arg0[2] + 0x1000) & 0xFFF]) : "$12", "$13", "$14");

    asm volatile(
        "lw $12,0(%0)\n\t"
        "nop\n\t"
        "srl $13,$12,16\n\t"
        "andi $14,$12,0xFFFF\n\t"
        "ctc2 $13,$0\n\t"
        "ctc2 $14,$1\n\t"
        "ori $12,$0,0x1000\n\t"
        "ctc2 $12,$2\n\t"
        "negu $14,$14\n\t"
        "andi $14,$14,0xFFFF\n\t"
        "ctc2 $14,$3\n\t"
        "ctc2 $13,$4\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x0486012\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x048E012\n\t"
        "sh $12,0(%1)\n\t"
        "sh $13,2(%1)\n\t"
        "sh $14,4(%1)\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "nop\n\tnop\n\t"
        "cop2 0x0496012\n\t"
        "sh $12,8(%1)\n\t"
        "sh $13,10(%1)\n\t"
        "sh $14,12(%1)\n\t"
        "mfc2 $12,$9\n\t"
        "mfc2 $13,$10\n\t"
        "mfc2 $14,$11\n\t"
        "sh $12,16(%1)\n\t"
        "sh $13,18(%1)\n\t"
        "sh $14,20(%1)"
        : : "r"(&tbl[(arg0[1] + 0x1000) & 0xFFF]), "r"(arg1) : "$12", "$13", "$14", "memory");
}

void func_800A832C(void) {
    u8 pad[24];
    s16 *p;
    SubTileM *temp_a0_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_3;
    s32 temp_t0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_t0;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_2;
    u32 *var_a1_2;
    u32 temp_v1_4;

    p = (s16 *)&D_800AE8E4;
    func_800A8124(p, p + 4);
    gte_copyn(p, p);
    {
        gte_reg_a1(sc);
        gte_reg_v1(s0_sin);
        gte_reg_a0(c0_cos);
        gte_reg_v0(r_v0);
        gte_reg_t1(prod1);
        gte_reg_t0(d1);
        gte_reg_a2(d2);
        gte_reg_a3(d3);
        gte_reg_t3(prod2);

        r_v0 = D_800AE92C;
        r_v0 = ((r_v0 + 0x1000) & 0xFFF) << 2;
        sc = *(s32 *)((u8 *)D_8004BC98 + r_v0);
        r_v0 = (s16)D_800AE92E;
        gte_copy(r_v0, r_v0);
        s0_sin = sc & 0xFFFF;
        gte_copy(s0_sin, s0_sin);
        c0_cos = (u32)sc >> 16;
        gte_copy(c0_cos, c0_cos);
        r_v0 = ((r_v0 + 0x1000) & 0xFFF) << 2;
        c0_cos <<= 16;
        gte_copy(r_v0, r_v0);
        gte_copy(c0_cos, c0_cos);
        sc = *(s32 *)((u8 *)D_8004BC98 + r_v0);
        gte_copy(sc, sc);
        c0_cos >>= 16;
        r_v0 = sc << 16;
        r_v0 >>= 16;
        prod1 = c0_cos * r_v0;
        d1 = *(s16 *)D_800AE8FC;
        gte_copy(d1, d1);
        r_v0 = D_800AE97C;
        d1 *= r_v0;
        d2 = D_800AE8FE;
        d2 *= r_v0;
        d3 = *(s16 *)&D_800AE900;
        d3 *= r_v0;
        s0_sin = -s0_sin;
        D_800AE936 = s0_sin;
        D_800AE96C = 0;
        {
            gte_reg_v1(px);
            px = *(s32 *)((u8 *)p - 0x14);
            r_v0 = d1 >> 0xC;
            d1 = r_v0 + px;
        }
        r_v0 = sc >> 16;
        prod2 = c0_cos * r_v0;
        {
            gte_reg_v1(py);
            py = D_800AE8D4;
            r_v0 = d2 >> 0xC;
            d2 = r_v0 + py;
        }
        {
            gte_reg_v1(pz);
            pz = D_800AE8D8;
            r_v0 = d3 >> 0xC;
            d3 = r_v0 + pz;
            pz = d3 >> 0xC;
            r_v0 = 0x800;
            c0_cos = r_v0 - pz;
        }
        r_v0 = prod1 >> 0xC;
        D_800AE934 = r_v0;
        r_v0 = prod2 >> 0xC;
        D_800AE938 = r_v0;
        var_a0 = c0_cos;
        temp_t0 = d1;
        temp_a2 = d2;
        temp_a3 = d3;
    }
    {
        gte_reg_a1(gx1);
        gte_reg_a0(gz1);
        gte_reg_v1(vx);
        gte_reg_v0(t_v0);
        gte_reg_t0(r_nx);
        gte_reg_a2(r_ny);
        gte_reg_a3(r_nz);
        gte_reg_t1(r_flr);

        r_nx = temp_t0;
        r_ny = temp_a2;
        r_nz = temp_a3;
        gz1 = var_a0;
        if (gz1 < 0) {
            gz1 += 0x3F;
        }
        gx1 = r_nx >> 0xC;
        vx = gx1 + 0x800;
        t_v0 = gz1 >> 6;
        gz1 = t_v0 << 6;
        if (vx < 0) {
            vx = gx1 + 0x83F;
        }
        t_v0 = vx >> 6;
        t_v0 = gz1 + t_v0;
        t_v0 <<= 4;
        gz1 = 0x800000;
        vx = 0x1000000;
        t_v0 = *(u16 *)((u8 *)D_800B5F5A + t_v0);
        r_flr = D_800B1E64;
        gx1 = t_v0 << 0xC;
        gte_copy(gz1, gz1);
        gte_copy(vx, vx);
        if ((t_v0 = r_nx + gz1, (u32)vx < (u32)t_v0)) {
            goto out_bounds;
        }
        t_v0 = r_nz + gz1;
        t_v0 = (u32)vx < (u32)t_v0;
        if (t_v0 != 0) {
        out_bounds:
            D_800AE96C = ((s32 *)p)[0x22] | 0x200;
        } else {
            t_v0 = r_ny < gx1;
            if (t_v0 == 0) {
                t_v0 = *p;
                if (t_v0 < 0) {
                    vx = t_v0;
                    gte_copy(vx, vx);
                    if (t_v0 < -0xF) {
                        vx += 0x10;
                        gte_copy(vx, vx);
                        t_v0 = (u16)D_800AE91C;
                        *p = vx;
                        D_800AE91C = t_v0 + 0x10;
                    } else {
                        *p = 0;
                        D_800AE91C = 0;
                    }
                }
                D_800AE96C |= 0x200;
            } else {
                if (r_ny < r_flr) {
                    t_v0 = *p;
                    if (t_v0 > 0) {
                        vx = t_v0;
                        gte_copy(vx, vx);
                        if (t_v0 >= 0x10) {
                            vx -= 0x10;
                            gte_copy(vx, vx);
                            t_v0 = (u16)D_800AE91C;
                            *p = vx;
                            D_800AE91C = t_v0 - 0x10;
                        } else {
                            *p = 0;
                            D_800AE91C = 0;
                        }
                    }
                    *D_800AE8D0 = r_nx;
                    D_800AE8D4 = r_flr;
                } else {
                    ((s32 *)p)[-5] = r_nx;
                    D_800AE8D4 = r_ny;
                }
                D_800AE8D8 = r_nz;
            }
        }
    }
    {
        gte_reg_v0(rx);
        gte_reg_v1(rz);
        gte_reg_a2(ry);
        gte_reg_a0(y);
        gte_reg_a1(z);
        gte_reg_t0(sx);

        rx = *D_800AE8D0;
        rz = D_800AE8D8;
        ry = D_800AE8D4;
        y = D_800AE936;
        z = D_800AE938;
        gte_copy(rx, rx);
        gte_copy(ry, ry);
        gte_copy(y, y);
        gte_copy(z, z);
        rz >>= 0xC;
        D_800AD474 = rz;
        rz = D_800AE934;
        gte_copy(rz, rz);
        rx >>= 0xC;
        D_800AD470 = rx;
        rx = ry >> 0xC;
        D_800AD472 = rx;
        D_800AD47A = y;
        D_800AD47C = z;
        D_800AD478 = rz;
        gte_barrier();
        rz <<= 16;
        sx = rz >> 16;
        y <<= 16;
        y >>= 16;
        z <<= 16;
        z >>= 16;
        gte_mtc2(9, sx);
        gte_mtc2(10, y);
        gte_mtc2(11, z);
        z = 0;
        sx = 0;
        gte_copy(z, z);
        gte_copy(sx, sx);
        rx = 0x410000;
        rz = rx - ry;
        var_a1 = z;
        var_t0 = sx;
        temp_v1 = rz;
    }
    {
        gte_reg_t0(r_t0);
        gte_reg_a0(r_a0);
        gte_reg_a1(r_a1);
        gte_reg_a3(ang);
        gte_reg_a2(rem);
        gte_reg_v0(q);

        r_a1 = var_a1;
        r_t0 = var_t0;
        r_a0 = temp_v1 >> 0xC;
        q = D_800AE92C;
        ang = -q;
        q = ang;
        if (ang < 0) {
            q = ang + 0xFFF;
        }
        rem = q >> 0xC;
        q = rem << 0xC;
        rem = ang - q;
        if ((u32)(rem - 1) < 0x3FFU) {
            q = (rem + 0x1000) & 0xFFF;
            gte_copyn(q, q);
            rem = (s16)D_8004BC98[q];
            if (rem != 0) {
                q = temp_v1 / rem;
                gte_copy(q, q);
                rem = q;
                if (rem < 0x7FFF) {
                    gte_mtc2(8, rem);
                    gte_gpf1();
                    gte_nop();
                    gte_cfc2n(31, rem);
                    if (((u16)rem >> 31) == 0) {
                        gte_mfc2(25, r_t0);
                        gte_mfc2(26, r_a0);
                        gte_mfc2(27, r_a1);
                    }
                }
            }
        }
        var_t0 = r_t0;
        var_a0_2 = r_a0;
        var_a1 = r_a1;
    }
    {
        gte_reg_v0(rx);
        gte_reg_a3(ry);
        gte_reg_a2(gx_tmp);
        gte_reg_v1(rz_val);
        gte_reg_t0(r_t0);
        gte_reg_a0(r_a0);
        gte_reg_a1(r_a1);

        r_t0 = var_t0;
        r_a0 = var_a0_2;
        r_a1 = var_a1;
        rx = *D_800AE8D0;
        rz_val = D_800AE8D4;
        rx >>= 0xC;
        r_t0 += rx;
        ry = rz_val >> 0xC;
        r_a0 += ry;
        gx_tmp = rx;
        gte_copy(gx_tmp, gx_tmp);
        rz_val = D_800AE8D8;
        rx = gx_tmp + 0x800;
        D_800AE958 = r_t0;
        D_800AE95A = r_a0;
        rz_val >>= 0xC;
        r_a1 += rz_val;
        D_800AE95C = r_a1;
        if (rx < 0) {
            rx = gx_tmp + 0x83F;
        }
        gx_tmp = rx >> 6;
        if (gx_tmp < 0) {
            gx_tmp = 0;
        }
        if (gx_tmp >= 0x40) {
            gx_tmp = 0x3F;
        }
        var_a2 = gx_tmp;
        temp_v1_2 = rz_val;
        temp_a3_3 = ry;
    }
    var_v0_5 = 0x800 - temp_v1_2;
    if (var_v0_5 < 0) {
        var_v0_5 += 0x3F;
    }
    var_v1_2 = var_v0_5 >> 6;
    if (var_v1_2 < 0) {
        var_v1_2 = 0;
    }
    if (var_v1_2 >= 0x40) {
        var_v1_2 = 0x3F;
    }
    var_v0_6 = var_v1_2 * 64;
    {
        s32 idx = var_v0_6 + var_a2;
        D_800AE960 = idx;
        gte_copyn(idx, idx);
        temp_a0_2 = &D_800B5F4C[idx];
    }
    {
        gte_reg_v1(flg);
        flg = temp_a0_2->flags;
        if ((flg & 0x2000) != 0) {
            if ((flg & 0x8000) == 0) {
                if ((u32)((temp_a3_3 - (u16)temp_a0_2->fC) + 0x3F) < 0x3FU) {
                    gte_reg_v0(tmp);
                    tmp = flg | 0x8080;
                    gte_copy(tmp, tmp);
                    temp_a0_2->flags = tmp;
                    *D_8009A000 = 0x2B;
                    D_8009A004 = 0x40;
                    D_8009A008 = 0x229;
                    D_800AE8E0 -= 0x800;
                    D_800AD974 += D_800AD964 * 6;
                    func_8002DA7C();
                }
            }
        }
    }
    {
        gte_reg_a2(c10000);
        s32 *p934;
        c10000 = 0x10000;
        gte_copy(c10000, c10000);
        p934 = &D_800AD934;
        var_a1_2 = (u32 *)D_800AE984;
        do {
            u32 hi;
            temp_v1_4 = *var_a1_2;
            hi = (temp_v1_4 >> 16) << 16;
            if (hi == 0) {
                goto case_0;
            }
            if (hi == (u32)c10000) {
                goto case_10000;
            }
            goto store_it;
        case_0:
            temp_v1_4 = *p934 | c10000;
            goto store_it;
        case_10000:
            temp_v0_4 = (temp_v1_4 & 0xFFFF) - 1;
            if (temp_v0_4 <= 0) {
                temp_v1_4 = 0x20000;
            } else {
                temp_v1_4 = (temp_v0_4 & 0xFFFF) | hi;
            }
        store_it:
            *var_a1_2++ = temp_v1_4;
        } while ((s32)var_a1_2 < (s32)(D_800AE984 + 4));
    }
}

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

extern u8 D_801C5100[];
extern u32 D_801B730C[];

typedef struct { s16 vx; s16 vy; s16 vz; s16 pad; } SubVec;

void func_800A9130(void) {
    u8 *pkt;
    u32 *ot;
    u32 vz;
    s32 y;
    s32 lim;
    s32 step;
    s32 base;
    s32 x;
    u32 ux;
    s32 flg;
    s32 sz1;
    s32 sz2;
    u32 sxy1;
    SubVec v;

    s32 idx = D_800AD3B8;
    u8 *p0 = D_801C5100;
    u8 *o0;
    pkt = p0 + idx * 0x300;
    vz = (u32)D_800AE8D8 >> 12;
    o0 = (u8 *)D_801B730C;
    ot = (u32 *)(o0 + idx * 0x1800);
    gte_clob_v0();
    gte_mtc2(1, vz);
    gte_mtc2(3, vz);
    gte_mtc2(5, vz);
    y = (u16)D_800B5F4C[D_800AE960].f0;
    lim = D_800AE8D4 >> 12;
    step = y / 64;
    base = step << 6;
    step = y - base;
    if (base < lim) {
        step = y - lim;
    }
    x = D_800AE8D0[0] >> 12;
    if (lim < y) {
        ux = x & 0xFFFF;
        do {
            gte_mtc2(0, (y << 16) | ux);
            y -= step;
            step = y - lim;
            if (step >= 0x41) {
                step = 0x40;
            }
            if (y <= lim) {
                y = lim;
            }
            gte_mtc2(2, (y << 16) | ux);
            gte_mtc2(4, (y << 16) | ux);
            gte_rtpt();
            if (y != lim) {
                *(u32 *)(pkt + 4) = (((y / 4) << 8) & 0xFF00) | 0x4A000000;
                do { *(u32 *)(pkt + 20) = 0x55555555; } while (0);
                gte_cfc2n(31, flg);
                if (flg >= 0) {
                    gte_stsxy0_8(pkt);
                    gte_mfc2n(13, sxy1);
                    gte_clob_v0();
                    *(u32 *)(pkt + 12) = sxy1;
                    sxy1 = ((sxy1 >> 16) << 16) | (((s16)sxy1 + 2) & 0xFFFF);
                    *(u32 *)(pkt + 16) = sxy1;
                    gte_mfc2(17, sz1);
                    gte_mfc2n(18, sz2);
                    if (sz1 < sz2) {
                        sz2 = sz1;
                    }
                    sz2 >>= 2;
                    if (sz2 >= 0x600) {
                        break;
                    }
                    {
                        u32 *ot_ent = ot + sz2;
                        *(u32 *)pkt = ((*ot_ent << 8) >> 8) | 0x05000000;
                        *ot_ent = ((u32)pkt << 8) >> 8;
                    }
                    pkt += 0x18;
                }
            } else {
                *(u32 *)(pkt + 4) = (((y / 4) << 8) & 0xFF00) | 0x42000000;
                gte_cfc2n(31, flg);
                if (flg >= 0) {
                    gte_stsxy01_8(pkt);
                    gte_mfc2(17, sz1);
                    gte_mfc2n(18, sz2);
                    if (sz1 < sz2) {
                        sz2 = sz1;
                    }
                    sz2 >>= 2;
                    if (sz2 >= 0x600) {
                        break;
                    }
                    {
                        u32 *ot_ent = ot + sz2;
                        *(u32 *)pkt = ((*ot_ent << 8) >> 8) | 0x03000000;
                        *ot_ent = ((u32)pkt << 8) >> 8;
                    }
                    pkt += 0x10;
                }
            }
        } while (lim < y);
    }
}

void func_800A93B4(u8 *arg0) {
    u8 pad[1];
    gte_reg_t1(in);
    gte_reg_v0(entp);
    gte_reg_a3(i);
    gte_reg_a2(p);
    gte_reg_v0(k);
    gte_reg_v1(k2);
    gte_reg_a1(x0);
    gte_reg_a3(z0);
    gte_reg_t2(x);
    gte_reg_a3(z);
    gte_reg_t4(f8);
    gte_reg_t3(fC);
    gte_reg_t5(u0);
    gte_reg_t6(u1);
    gte_reg_t7(u2);
    gte_reg_t0(c800);
    gte_reg_a0(a0);
    gte_reg_a1(a1);

    in = (s32)arg0;
    gte_copyn(in, in);
    x0 = *(s32 *)(in + 0) << 18;
    D_800AE8D0[0] = x0;
    D_800AE8D4 = *(s32 *)(in + 4) << 18;
    z0 = *(s32 *)(in + 8) << 18;
    D_800AE8D8 = z0;
    D_800AE8E0 = *(s32 *)(in + 0x10);
    D_800AE91C = D_800AE8E4 = *(u16 *)(in + 0x14);
    D_800AE91E = D_800AE8E6 = *(u16 *)(in + 0x16);
    D_800AE920 = D_800AE8E8 = *(u16 *)(in + 0x18);
    D_800AE92E = *(u16 *)(in + 0x16);
    k = *(s32 *)(in + 0x20);
    D_800AE940 = 0;
    D_800AE93C = k;

    k2 = *(s32 *)(in + 0x20);
    a0 = (s32)D_800AE7E0;
    entp = ((k2 << 1) + k2) << 4;
    entp += a0;
    u0 = *(volatile u16 *)&((SubCamEntU *)entp)->ang[0];
    D_800AE914 = u0;
    u1 = *(volatile u16 *)&((SubCamEntU *)entp)->ang[1];
    D_800AE916 = u1;
    u2 = *(volatile u16 *)&((SubCamEntU *)entp)->ang[2];
    D_800AE918 = u2;
    f8 = *(volatile s32 *)&((SubCamEntU *)entp)->f8;
    D_800AE944 = f8;
    k2 = *(volatile s32 *)&((SubCamEntU *)entp)->f10;
    x = x0 >> 12;
    D_800AE964.f0 = k2;
    fC = *(volatile s32 *)&((SubCamEntU *)entp)->fC;
    c800 = x + 0x800;
    D_800AD40C = fC;
    D_800AEA00 = ((SubCamEntU *)entp)->f18;
    D_800AEA04 = ((SubCamEntU *)entp)->f1C;
    D_800AEA10 = ((SubCamEntU *)entp)->f20;
    D_800AEA14 = ((SubCamEntU *)entp)->f24;
    D_800AEA18 = ((SubCamEntU *)entp)->f28;

    z0 = z0 >> 12;
    x = c800 / 64;
    c800 = 0x800;
    k = c800 - z0;
    gte_copyn(k, k);
    z = k / 64;

    a0 = (u0 << 16) >> 16;
    a1 = a0 - 0x200;
    k = (z << 6) + x;
    k2 = D_800AE978;
    i = 0;
    D_800AE960 = k;
    k = D_800AE684[k2];
    p = (s32)D_800AE684;
    D_800AE97C = k;

    k2 = *(s32 *)(in + 0x24);
    k = u1 << 16;
    D_801BA30C.a0 = a1;
    a1 = k >> 16;
    k = u2 << 16;
    D_801BA30C.a1 = a1;
    D_801BA30C.b1 = a1;
    a1 = k >> 16;
    k = 0x200;
    D_801BA30C.c0 = k;
    k = 0x1000;
    D_801BA30C.c1 = k;
    D_801BA30C.f20 = f8 - 0x800;
    D_801BA30C.f2C = fC - 0x800;
    D_801BA30C.f34 = 0x20;
    D_801BA30C.f38 = 1;
    gte_barrier();
    k = (s32)D_800AEAA0;
    D_801BA30C.b0 = a0;
    D_801BA30C.a2 = a1;
    D_801BA30C.b2 = a1;
    D_801BA30C.c2 = 0;
    D_801BA30C.f18 = c800;
    D_801BA30C.f1C = f8;
    D_801BA30C.f24 = c800;
    D_801BA30C.f28 = fC;
    D_801BA30C.f30 = 0;

    k2 = (k2 << 4) + k;
    D_800AE980 = k2;

    a0 = *(s32 *)(in + 0x1C);
    do {
        *(s32 *)p = (a0 * *(s32 *)p) / 16;
        i++;
        p += 4;
    } while (i < 19);

    D_800AE96C = 0;
    D_800AE974 = 1;
}

void func_800A96C8(void) {
    SubObj *p;
    s32 *sc;
    s32 *sc10;
    gte_reg_t4(sum);
    gte_reg_t5(sh);
    gte_reg_t6(lz);
    gte_reg_v0(v0);
    s32 a1;
    s32 d0;

    sc = (s32 *)0x1F800000;
    p = D_800F5F6C;
    sc10 = (s32 *)0x1F800010;
    do {
        gte_use10(sc);
        sc[0] = (p->v1.vx - p->v0.vx) >> 12;
        sc[1] = (p->v1.vy - p->v0.vy) >> 12;
        sc[2] = (p->v1.vz - p->v0.vz) >> 12;
        p->a64 = func_800A99D4(sc);
        v0 = sc[1];
        d0 = sc[0];
        gte_ctc2(0, d0);
        gte_ctc2(2, v0);
        v0 = sc[2];
        gte_ctc2(4, v0);
        v0 = (s32)&D_800B5F3C;
        gte_ldlvl(v0);
        gte_op1();
        gte_stlvnl_10(sc);
        if (func_800A99D4(sc10) == 0) {
            v0 = (s32)D_800AD430;
            gte_ldlvl(v0);
            gte_op1();
            gte_stlvnl_10(sc);
            if (func_800A99D4(sc10) == 0) {
                v0 = (s32)D_800AD410;
                gte_ldlvl(v0);
                gte_op1();
                gte_stlvnl_10(sc);
                func_800A99D4(sc10);
            }
        }
        gte_ldlvl_xz(sc);
        gte_sqr0();
        gte_mfc2(25, sum);
        gte_mfc2n(27, sh);
        sum += sh;
        gte_mtc2(30, sum);
        gte_nop();
        gte_nop();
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
        a1 = (u16_800AD40C[sum] << sh) >> 12;
        p->s4.vx = -func_800A9914(sc[1], a1);
        p->s4.vy = -func_800A9914(sc[6], sc[4]);
        p->s4.vz = 0;
        p++;
    } while ((u32)p < (u32)&D_800F786C);
}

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

void func_800A9AD4(s16 *arg0, s16 *arg1) {
    u8 pad[1];
    s32 *tbl;
    gte_reg_v0(w1);
    gte_reg_v0(w2);
    u32 w3;
    u32 c1;
    gte_reg_v1(s1);
    u32 c2;
    gte_reg_v1(s2);
    u32 c3, s3;
    gte_reg_t0(one);
    gte_reg_t4(r9);
    gte_reg_t5(r10);
    gte_reg_t6(r11);

    gte_clob_v1();
    gte_clob_a2();
    tbl = D_8004BC98;
    w1 = D_8004BC98[(arg0[0] + 0x1000) & 0xFFF];
    gte_use(tbl);
    gte_ctc2z(1);
    s1 = w1 & 0xFFFF;
    gte_use(s1);
    one = 0x1000;
    c1 = (u32)w1 >> 16;
    gte_ctc2(0, one);
    w1 = (-s1 << 16) | c1;
    gte_ctc2(2, w1);
    w1 = s1 << 16;
    gte_ctc2(3, w1);
    gte_ctc2(4, c1);

    w2 = tbl[(arg0[2] + 0x1000) & 0xFFF];
    gte_mtc2z(1);
    s2 = w2 & 0xFFFF;
    gte_use(s2);
    c2 = (u32)w2 >> 16;
    w2 = c2 | (s2 << 16);
    gte_mtc2(0, w2);
    gte_mvmva(1, 0, 0, 3, 0);
    s2 = -s2;
    c2 <<= 16;
    gte_use(c2);
    s2 &= 0xFFFF;
    w2 = c2 | s2;
    gte_mtc2(2, w2);
    gte_mtc2z(3);
    gte_mtc2z(4);
    gte_mtc2(5, one);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva0(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva0(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    w3 = tbl[(arg0[1] + 0x1000) & 0xFFF];
    w2 = 0x1000;
    s3 = w3 & 0xFFFF;
    c3 = w3 >> 16;
    gte_ctc2(0, c3);
    gte_ctc2(1, s3);
    gte_ctc2(2, w2);
    s3 = (-s3) & 0xFFFF;
    gte_ctc2(3, s3);
    gte_ctc2(4, c3);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva0(1, 0, 1, 3, 0);
    arg1[0] = r9;
    arg1[1] = r10;
    arg1[2] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva0(1, 0, 2, 3, 0);
    arg1[4] = r9;
    arg1[5] = r10;
    arg1[6] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    arg1[8] = r9;
    arg1[9] = r10;
    arg1[10] = r11;
}

void func_800A9CB0(u8 *arg0) {
    s32 a, b, diff, step;
    s32 *tbl;
    s32 x, z, sum;
    s32 d1, d2, diff2;
    s16 *p48;

    a = (*(s16 *)(arg0 + 0x40) + 0x1000) & 0xFFF;
    b = (*(s16 *)(arg0 + 0x20) + 0x1000) & 0xFFF;
    diff = a - b;
    step = 0;
    if (diff >= 0x801) {
        diff -= 0x1000;
    }
    if (diff < -0x800) {
        diff += 0x1000;
    }
    if (diff > 0) {
        step = diff >> 4;
        if (step == 0) {
            step = diff >> 3;
            if (step == 0) {
                step = diff >> 2;
                if (step == 0) {
                    step = diff / 2;
                    if (step == 0) {
                        step = diff;
                    }
                }
            }
        }
    } else if (diff < 0) {
        step = diff / 16;
        if (step == 0) {
            step = diff / 8;
            if (step == 0) {
                step = diff / 4;
                if (step == 0) {
                    step = diff / 2;
                    if (step == 0) {
                        step = diff;
                    }
                }
            }
        }
    }
    b += step;
    if (b >= 0x801) {
        b -= 0x1000;
    }
    if (b < -0x800) {
        b += 0x1000;
    }
    *(s16 *)(arg0 + 0x20) = b;

    a = (*(s16 *)(arg0 + 0x42) + 0x1000) & 0xFFF;
    b = (*(s16 *)(arg0 + 0x22) + 0x1000) & 0xFFF;
    diff = a - b;
    if (diff >= 0x801) {
        diff -= 0x1000;
    } else if (diff < -0x800) {
        diff += 0x1000;
    }
    if (diff > 0) {
        step = diff >> 4;
        if (step == 0) {
            step = diff >> 3;
            if (step == 0) {
                step = diff >> 2;
                if (step == 0) {
                    step = diff / 2;
                    if (step == 0) {
                        step = diff;
                    }
                }
            }
        }
    } else if (diff < 0) {
        step = diff / 16;
        if (step == 0) {
            step = diff / 8;
            if (step == 0) {
                step = diff / 4;
                if (step == 0) {
                    step = diff / 2;
                    if (step == 0) {
                        step = diff;
                    }
                }
            }
        }
    }
    b += step;
    if (b >= 0x801) {
        b -= 0x1000;
    }
    if (b < -0x800) {
        b += 0x1000;
    }
    *(s16 *)(arg0 + 0x22) = b;

    *(u16 *)(arg0 + 0x24) = (*(u16 *)(arg0 + 0x24) + 0x100) & 0xFFF;
    func_800A9AD4((s16 *)(arg0 + 0x20), (s16 *)(arg0 + 0x28));

    tbl = D_8004BC98;
    p48 = (s16 *)(arg0 + 0x48);
    {
        s16 *p0 = (s16 *)&tbl[(*(s16 *)(arg0 + 0x40) + 0x1000) & 0xFFF];
        s16 *p1 = (s16 *)&tbl[(*(s16 *)(arg0 + 0x42) + 0x1000) & 0xFFF];
        s32 c1_0 = p0[1];
        s32 c2_0 = p1[0];
        s32 s2_0 = (s16)*(volatile u16 *)(p1 + 1);
        s32 v1 = c1_0 * c2_0;
        s32 a3 = c1_0 * s2_0;
        *(s16 *)(arg0 + 0x4A) = -*(u16 *)p0;
        *(s16 *)(arg0 + 0x48) = v1 >> 12;
        *(s16 *)(arg0 + 0x4C) = a3 >> 12;
    }

    {
        s32 c0 = *(u16 *)(arg0 + 0x38) | (*(s16 *)(arg0 + 0x3A) << 16);
        u32 c1 = *(u16 *)(arg0 + 0x3C);
        gte_ctc2(8, c0);
        gte_ctc2(9, c1);
    }
    gte_ldv0c(p48);
    gte_mvmva(1, 1, 0, 3, 0);
    gte_nop();
    gte_mfc2n(25, diff2);
    *(s32 *)(arg0 + 0x68) = diff2;

    x = ((*(s32 *)(arg0 + 0x0) >> 12) + 0x800) / 64;
    z = (0x800 - (*(s32 *)(arg0 + 0x8) >> 12)) / 64;
    *(s32 *)(arg0 + 0x80) = x + (z << 6);

    d1 = *(s32 *)(arg0 + 0x70);
    d2 = *(s32 *)(arg0 + 0x6C);
    diff2 = d2 - d1;
    if (diff2 >= 5) {
        d1 += diff2 / 4;
    } else if (diff2 > 0) {
        d1 += 1;
    } else if (diff2 < 0) {
        d1 -= 1;
    }
    *(s32 *)(arg0 + 0x70) = d1;
}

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

void func_800AA1D0(void) {
    SubObj *var_s1;
    SubTileM *tile;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    u32 var_a3;

    func_800A96C8();
    var_s1 = D_800F5F6C;
    tile = D_800B5F4C;
    do {
        if (var_s1->a7C & 2) {
            func_800A9CB0((SubDirIn *)var_s1);
        }
        var_a2 = var_s1->v0.vx;
        var_a3 = var_s1->v0.vy;
        var_a1 = var_s1->v0.vz;
        if (var_s1->a7C & 6) {
            var_a2 += (s32)(var_s1->s3.vx * var_s1->a70) >> 0xC;
            var_a3 += (s32)(var_s1->s3.vy * var_s1->a70) >> 0xC;
            var_a1 += (s32)(var_s1->s3.vz * var_s1->a70) >> 0xC;
        }
        if (((u32)(var_a2 + 0x800000) > 0x01000000U) || ((u32)(var_a1 + 0x800000) > 0x01000000U) || (var_a3 > 0x400000U)) {
            var_s1->a7C = 1;
            var_s1->a74 = 0;
            var_s1->a84 = 0;
        } else {
            var_s1->v0.vx = var_a2;
            var_s1->v0.vy = var_a3;
            var_s1->v0.vz = var_a1;
        }
        if (var_s1->a7C & 6) {
            temp_v0 = M2C_FIELD(var_s1, s32 *, 0x88) - 1;
            M2C_FIELD(var_s1, s32 *, 0x88) = temp_v0;
            if (temp_v0 <= 0) {
                s16 *n;
                s16 *p3;
                s16 *p2;
                s16 *p1;
                s16 *p0;
                s32 x = var_s1->v0.vx >> 0xC;
                s32 y;
                s32 z;
                n = ((SubTrail *)var_s1)->p[4];
                y = var_s1->v0.vy >> 0xC;
                n[0] = x;
                z = var_s1->v0.vz >> 0xC;
                n[1] = y;
                n[2] = z;
                p3 = ((SubTrail *)var_s1)->p[3];
                p2 = ((SubTrail *)var_s1)->p[2];
                p1 = ((SubTrail *)var_s1)->p[1];
                p0 = ((SubTrail *)var_s1)->p[0];
                ((SubTrail *)var_s1)->p[0] = n;
                M2C_FIELD(var_s1, s32 *, 0x88) = D_800AEA08;
                ((SubTrail *)var_s1)->p[4] = p3;
                ((SubTrail *)var_s1)->p[3] = p2;
                ((SubTrail *)var_s1)->p[2] = p1;
                ((SubTrail *)var_s1)->p[1] = p0;
            }
            if (var_s1->a7C & 6) {
                func_800A9FD0((SubDirIn *)var_s1);
                if (var_s1->a7C & 6) {
                    if (tile[var_s1->a80].flags & 0x2000) {
                        if (!(tile[var_s1->a80].flags & 0x8000) && ((u32)((((s32)var_s1->v0.vy >> 0xC) - (u16)tile[var_s1->a80].fC) + 0x3F) < 0x3FU)) {
                            var_s1->a7C = 8;
                            var_s1->a74 = 0xC;
                            var_s1->a84 = 0;
                            tile[var_s1->a80].flags |= 0x8080;
                            D_8009A000[0] = 0x2B;
                            *(s32 *)(D_8009A000 + 2) = 0x40;
                            *(s32 *)(D_8009A000 + 4) = 0x229;
                            func_8002DA7C();
                        }
                    }
                    if (((u16)tile[var_s1->a80].fE - ((s32)var_s1->v0.vy >> 0xC)) < 0) {
                        var_s1->a7C = 8;
                        var_s1->a74 = 0xC;
                        var_s1->a84 = 0;
                    }
                }
            }
        }
        switch (var_s1->a7C) {
        case 2:
            if (var_s1->a74 > 0) {
                if (var_s1->a64 < var_s1->a78) {
                    if (var_s1->a84 != 0) {
                        D_8009A000[0] = 0x2B;
                        *(s32 *)(D_8009A000 + 2) = 0x40;
                        *(s32 *)(D_8009A000 + 4) = 0x22A;
                        func_8002DA7C();
                        if (var_s1->a84 == (s32)D_800AE8D0) {
                            D_800AD974 += D_800AD964;
                        }
                        M2C_FIELD((void *)var_s1->a84, s32 *, 0x10) -= 0x100;
                        var_s1->a84 = 0;
                    }
                    var_s1->a7C = 0x20;
                    var_s1->a74 = 0xC;
                } else {
                    if (var_s1->a68 < 0x800 || (var_s1->a84 != 0 && M2C_FIELD(var_s1->a84, s32 *, 0x10) <= 0)) {
                        var_s1->a7C = 4;
                        var_s1->a84 = 0;
                        if (var_s1->a74 >= 0x20) {
                            var_s1->a74 = 0x20;
                        }
                        if ((u32)var_s1 < (u32)&D_800F6BEC) {
                            *(s32 *)(u8 *)&D_800AE9FC += 1;
                        }
                    } else {
                        var_s1->v1.vx = *(s32 *)var_s1->a84;
                        var_s1->v1.vy = M2C_FIELD(var_s1->a84, s32 *, 4);
                        var_s1->v1.vz = M2C_FIELD(var_s1->a84, s32 *, 8);
                    }
                }
                var_s1->a74 -= 1;
            } else {
                var_s1->a7C = 0x10;
                var_s1->a84 = 0;
                var_s1->a74 = 0xC;
                if ((u32)var_s1 < (u32)&D_800F6BEC) {
                    { s32 *p = (s32 *)(u8 *)&D_800AE9FC; gte_copy(p, p); *p += 1; }
                }
            }
            break;
        case 4:
            if (var_s1->a74 > 0) {
                if (var_s1->a64 < var_s1->a78) {
                    var_s1->a7C = 0x10;
                    var_s1->a74 = 0xC;
                }
                var_s1->a74 -= 1;
            } else {
                var_s1->a7C = 0x10;
                var_s1->a74 = 0xC;
            }
            break;
        case 8:
        case 16:
        case 32:
            temp_v0 = var_s1->a74 - 1;
            var_s1->a74 = temp_v0;
            if (temp_v0 <= 0) {
                var_s1->a7C = 1;
                var_s1->a74 = 0;
                var_s1->a84 = 0;
            }
            break;
        }
        var_s1++;
    } while ((u32)var_s1 < (u32)&D_800F786C);
    {
        s32 *m = D_800F5F4C;
        gte_SetRotMatrix_d(m);
        gte_SetTransMatrix(m);
    }
}

void func_800AA714(void) {
    gte_reg_t0(sc_r);
    u8 *sc;
    u32 *src;
    u32 *dst;
    gte_reg_t4(i);
    s32 idx;
    u8 *b0;
    u8 *o0;
    gte_reg_t6(tag_hi);
    gte_reg_t5(off);
    gte_reg_t7(sc18);
    gte_reg_t8(sc30);
    s32 st;
    SubTrailObj *obj;
    u32 *cp;
    u32 col0;
    s32 flg;
    s32 z0, z1, z2;

    sc_r = 0x1F800000;
    gte_hide(sc_r);
    sc = (u8 *)sc_r;
    src = D_800AE994;
    dst = (u32 *)0x1F80009C;
    i = 0;
    *(u32 *)0x1F80008C = 0x3A000000;
    idx = D_800AD3B8;
    b0 = D_801BFA18;
    *(u8 **)0x1F800094 = b0 + idx * 0x1734;
    o0 = (u8 *)D_801B730C;
    *(u8 **)0x1F800078 = o0 + idx * 0x1800;
    do {
        *dst++ = *src++;
    } while ((u32)i++ < 0x14);

    {
        u32 *src2 = D_800AE9E4;
        u32 *dst2 = (u32 *)((u8 *)sc_r + 0xEC);
        i = 0;
        do {
            *dst2++ = *src2++;
        } while ((u32)i++ < 6);
    }

    *(u8 **)(sc_r + 0x98) = (u8 *)sc_r + 0xEC;
    {
        gte_reg_v0(m_r);
        m_r = (s32)D_800F5F4C;
        gte_SetRotTrans_d4(m_r);
    }

    i = 0;
    sc18 = (s32)((s32 *)sc_r + 6);
    sc30 = (s32)((s32 *)sc_r + 12);
    tag_hi = 0x08000000;
    off = 0;
    do {
        st = *(s32 *)((u8 *)D_800F5FE8 + off);
        if (st != 1) {
            if (st == 2) {
                cp = *(u32 **)(sc_r + 0x98);
                col0 = *(u32 *)(sc_r + 0x9C);
                cp[0] = col0;
            } else if (st == 4) {
                cp = *(u32 **)(sc_r + 0x98);
                col0 = *(u32 *)(sc_r + 0xAC);
                cp[0] = col0;
            } else if (st == 0x20) {
                cp = *(u32 **)(sc_r + 0x98);
                col0 = *(u32 *)(sc_r + 0xCC);
                cp[0] = col0;
            } else if (st == 8) {
                cp = *(u32 **)(sc_r + 0x98);
                col0 = *(u32 *)(sc_r + 0xDC);
                cp[0] = col0;
            } else {
                cp = *(u32 **)(sc_r + 0x98);
                col0 = *(u32 *)(sc_r + 0xBC);
                cp[0] = col0;
            }
            cp[1] = col0;

            obj = (SubTrailObj *)((u8 *)D_800F5F6C + off);
            {
                gte_reg_v1(dx);
                gte_reg_a0(dy);
                gte_reg_a1(dz);
                gte_reg_t2(p_r);
                s16 *p;
                gte_reg_a3(bx);
                gte_reg_a2(by);
                gte_reg_t1(bz);
                gte_reg_v0(tmp);
                dx = obj->s0 >> 10;
                dy = obj->s1 >> 10;
                dz = obj->s2 >> 10;
                *(s16 *)(sc_r + 0x104) = dx;
                *(s16 *)(sc_r + 0x106) = dy;
                *(s16 *)(sc_r + 0x108) = dz;

                p_r = (s32)obj->p0;
                gte_use(p_r);
                p = (s16 *)p_r;
                bx = obj->x >> 12;
                by = obj->y >> 12;
                bz = obj->z >> 12;
                tmp = bx + dx;
                *(s16 *)(sc_r + 0x00) = tmp;
                tmp = by + dy;
                *(s16 *)(sc_r + 0x02) = tmp;
                tmp = bz + dz;
                *(s16 *)(sc_r + 0x04) = tmp;
                tmp = bx - dx;
                *(s16 *)(sc_r + 0x08) = tmp;
                tmp = by - dy;
                *(s16 *)(sc_r + 0x0A) = tmp;
                tmp = bz - dz;
                *(s16 *)(sc_r + 0x0C) = tmp;

                bx = p[0];
                by = p[1];
                bz = p[2];
                tmp = bx + dx;
                *(s16 *)(sc_r + 0x10) = tmp;
                tmp = by + dy;
                *(s16 *)(sc_r + 0x12) = tmp;
                tmp = bz + dz;
                *(s16 *)(sc_r + 0x14) = tmp;
                tmp = bx - dx;
                *(s16 *)(sc_r + 0x18) = tmp;
                tmp = by - dy;
                *(s16 *)(sc_r + 0x1A) = tmp;
                tmp = bz - dz;
                *(s16 *)(sc_r + 0x1C) = tmp;

                gte_ldv3c(sc_r);
                p_r = (s32)obj->p1;
                p = (s16 *)p_r;
                gte_cmd0(0x0280030);
                by = p[1];
                gte_use(by);
                bz = p[2];
                gte_use(bz);
                bx = p[0];
                gte_use(bx);
                p_r = (s32)obj->p2;
                gte_use(p_r);
                p = (s16 *)p_r;
                tmp = by + dy;
                *(s16 *)(sc_r + 0x22) = tmp;
                tmp = bz + dz;
                *(s16 *)(sc_r + 0x24) = tmp;
                tmp = by - dy;
                *(s16 *)(sc_r + 0x2A) = tmp;
                tmp = bz - dz;
                *(s16 *)(sc_r + 0x2C) = tmp;
                tmp = bx + dx;
                *(s16 *)(sc_r + 0x20) = tmp;
                tmp = bx - dx;
                *(s16 *)(sc_r + 0x28) = tmp;

                bx = p[0];
                gte_use(bx);
                by = p[1];
                gte_use(by);
                bz = p[2];
                gte_use(bz);
                tmp = bx + dx;
                *(s16 *)(sc_r + 0x30) = tmp;
                tmp = by + dy;
                *(s16 *)(sc_r + 0x32) = tmp;
                tmp = bz + dz;
                dx = bx - dx;
                dy = by - dy;
                dz = bz - dz;
                *(s16 *)(sc_r + 0x34) = tmp;
                *(s16 *)(sc_r + 0x38) = dx;
                *(s16 *)(sc_r + 0x3A) = dy;
                *(s16 *)(sc_r + 0x3C) = dz;
            }

            gte_cfc2(31, flg);
            gte_stsxy3_o(sc_r, 0x60);
            *(s32 *)(sc_r + 0x84) = flg;
            gte_mfc2(17, z0);
            gte_mfc2(18, z1);
            gte_mfc2(19, z2);
            if (z0 < z1) {
                z0 = z1;
            }
            if (z0 < z2) {
                z0 = z2;
            }
            z0 /= 4;
            *(s32 *)(sc_r + 0x7C) = z0;

            gte_ldv3c(sc18);
            {
                gte_reg_a2(p_r);
                s16 *p;
                gte_reg_a3(by);
                gte_reg_t1(bz);
                gte_reg_t2(bx);
                gte_reg_a1(dy);
                gte_reg_a0(dz);
                gte_reg_v1(dx);
                gte_reg_v0(tmp);
                p_r = (s32)obj->p3;
                p = (s16 *)p_r;
                gte_cmd0(0x0280030);
                by = p[1];
                gte_use(by);
                bz = p[2];
                gte_use(bz);
                {
                    u32 u1 = *(u16 *)(sc_r + 0x106);
                    gte_use(u1);
                    {
                        u32 u2 = *(u16 *)(sc_r + 0x108);
                        gte_use(u2);
                        {
                            u32 u0 = *(u16 *)(sc_r + 0x104);
                            gte_use(u0);
                            dy = (s32)(u1 << 16) >> 16;
                            tmp = by + dy;
                            dz = u2 << 16;
                            gte_use(dz);
                            bx = p[0];
                            gte_use(bx);
                            p_r = (s32)obj->p4;
                            gte_use(p_r);
                            p = (s16 *)p_r;
                            dz >>= 16;
                            *(s16 *)(sc_r + 0x42) = tmp;
                            tmp = bz + dz;
                            *(s16 *)(sc_r + 0x44) = tmp;
                            tmp = by - dy;
                            *(s16 *)(sc_r + 0x4A) = tmp;
                            tmp = bz - dz;
                            dx = (s32)(u0 << 16) >> 16;
                            *(s16 *)(sc_r + 0x4C) = tmp;
                            tmp = bx + dx;
                            *(s16 *)(sc_r + 0x40) = tmp;
                            tmp = bx - dx;
                            *(s16 *)(sc_r + 0x48) = tmp;
                        }
                    }
                }

                bx = p[0];
                gte_use(bx);
                by = p[1];
                gte_use(by);
                bz = p[2];
                gte_use(bz);
                tmp = bx + dx;
                *(s16 *)(sc_r + 0x50) = tmp;
                tmp = by + dy;
                *(s16 *)(sc_r + 0x52) = tmp;
                tmp = bz + dz;
                dx = bx - dx;
                dy = by - dy;
                dz = bz - dz;
                *(s16 *)(sc_r + 0x54) = tmp;
                *(s16 *)(sc_r + 0x58) = dx;
                *(s16 *)(sc_r + 0x5A) = dy;
                *(s16 *)(sc_r + 0x5C) = dz;
            }

            gte_cfc2(31, flg);
            gte_stsxy3_o(sc_r, 0x6C);
            *(s32 *)(sc_r + 0x88) = flg;
            gte_mfc2(17, z0);
            gte_mfc2(18, z1);
            gte_mfc2(19, z2);
            if (z0 < z1) {
                z0 = z1;
            }
            if (z0 < z2) {
                z0 = z2;
            }
            z0 /= 4;
            *(s32 *)(sc_r + 0x80) = z0;

            gte_ldv3c(sc30);
            gte_rtpt();

            if (*(s32 *)(sc_r + 0x84) >= 0) {
                if (*(s32 *)(sc_r + 0x7C) < 0x600) {
                    gte_reg_v1(pkt_r);
                    u8 *pkt;
                    gte_reg_a2(sxy0);
                    gte_reg_a1(cols_r);
                    u8 *cols;
                    gte_reg_a3(sxy1);
                    gte_reg_v0(cmd_r);
                    gte_reg_a0(c0);
                    pkt_r = *(s32 *)(sc_r + 0x94);
                    pkt = (u8 *)pkt_r;
                    sxy0 = *(u32 *)(sc_r + 0x60);
                    cols_r = *(s32 *)(sc_r + 0x98);
                    gte_use(cols_r);
                    cols = (u8 *)cols_r;
                    sxy1 = *(u32 *)(sc_r + 0x60 + 4);
                    gte_use(sxy1);
                    cmd_r = *(u32 *)(sc_r + 0x8C);
                    gte_use(cmd_r);
                    c0 = *(u32 *)(cols + 0x00);
                    *(u32 *)(pkt + 0x08) = sxy0;
                    gte_barrier();
                    *(u32 *)(pkt + 0x10) = sxy1;
                    gte_barrier();
                    c0 |= cmd_r;
                    *(u32 *)(pkt + 0x04) = c0;
                    *(u32 *)(pkt + 0x0C) = c0;
                    {
                        gte_reg_a0(c1);
                        gte_reg_a2(sxy2);
                        gte_reg_a3(sxy3);
                        c1 = *(u32 *)(cols + 0x04);
                        sxy2 = *(u32 *)(sc_r + 0x68);
                        sxy3 = *(u32 *)(sc_r + 0x68 + 4);
                        *(u32 *)(pkt + 0x14) = c1;
                        *(u32 *)(pkt + 0x18) = sxy2;
                        *(u32 *)(pkt + 0x1C) = c1;
                        *(u32 *)(pkt + 0x20) = sxy3;
                    }
                    {
                        u32 *ot_ent = (u32 *)(*(u8 **)(sc_r + 0x78) + (*(s32 *)(sc_r + 0x7C) << 2));
                        *(u32 *)pkt = ((*ot_ent << 8) >> 8) | (u32)tag_hi;
                        *ot_ent = ((u32)pkt << 8) >> 8;
                        pkt += 0x24;
                        *(u8 **)(sc_r + 0x94) = pkt;
                    }
                }
            }
            if (*(s32 *)(sc_r + 0x88) >= 0) {
                if (*(s32 *)(sc_r + 0x7C) < 0x600) {
                    gte_reg_v1(pkt_r);
                    u8 *pkt;
                    gte_reg_a2(sxy0);
                    gte_reg_a1(cols_r);
                    u8 *cols;
                    gte_reg_a3(sxy1);
                    gte_reg_v0(cmd_r);
                    gte_reg_a0(c0);
                    pkt_r = *(s32 *)(sc_r + 0x94);
                    pkt = (u8 *)pkt_r;
                    sxy0 = *(u32 *)(sc_r + 0x68);
                    cols_r = *(s32 *)(sc_r + 0x98);
                    gte_use(cols_r);
                    cols = (u8 *)cols_r;
                    sxy1 = *(u32 *)(sc_r + 0x68 + 4);
                    gte_use(sxy1);
                    cmd_r = *(u32 *)(sc_r + 0x8C);
                    gte_use(cmd_r);
                    c0 = *(u32 *)(cols + 0x04);
                    *(u32 *)(pkt + 0x08) = sxy0;
                    gte_barrier();
                    *(u32 *)(pkt + 0x10) = sxy1;
                    gte_barrier();
                    c0 |= cmd_r;
                    *(u32 *)(pkt + 0x04) = c0;
                    *(u32 *)(pkt + 0x0C) = c0;
                    {
                        gte_reg_a0(c1);
                        gte_reg_a2(sxy2);
                        gte_reg_a3(sxy3);
                        c1 = *(u32 *)(cols + 0x08);
                        sxy2 = *(u32 *)(sc_r + 0x70);
                        sxy3 = *(u32 *)(sc_r + 0x70 + 4);
                        *(u32 *)(pkt + 0x14) = c1;
                        *(u32 *)(pkt + 0x18) = sxy2;
                        *(u32 *)(pkt + 0x1C) = c1;
                        *(u32 *)(pkt + 0x20) = sxy3;
                    }
                    {
                        u32 *ot_ent = (u32 *)(*(u8 **)(sc_r + 0x78) + (*(s32 *)(sc_r + 0x7C) << 2));
                        *(u32 *)pkt = ((*ot_ent << 8) >> 8) | (u32)tag_hi;
                        *ot_ent = ((u32)pkt << 8) >> 8;
                        pkt += 0x24;
                        *(u8 **)(sc_r + 0x94) = pkt;
                    }
                }
            }

            gte_cfc2(31, flg);
            gte_stsxy3_o(sc_r, 0x60);
            *(s32 *)(sc_r + 0x84) = flg;
            gte_mfc2(17, z0);
            gte_mfc2(18, z1);
            gte_mfc2(19, z2);
            if (z0 < z1) {
                z0 = z1;
            }
            if (z0 < z2) {
                z0 = z2;
            }
            {
                gte_reg_v0(sc48);
                z0 /= 4;
                sc48 = (s32)((s32 *)sc_r + 18);
                *(s32 *)(sc_r + 0x7C) = z0;
                gte_ldv3c(sc48);
            }
            gte_rtpt();

            if (*(s32 *)(sc_r + 0x88) >= 0) {
                if (*(s32 *)(sc_r + 0x84) >= 0) {
                    if (*(s32 *)(sc_r + 0x80) < 0x600) {
                        gte_reg_v1(pkt_r);
                        u8 *pkt;
                        gte_reg_a2(sxy0);
                        gte_reg_a1(cols_r);
                        u8 *cols;
                        gte_reg_a3(sxy1);
                        gte_reg_v0(cmd_r);
                        gte_reg_a0(c0);
                        pkt_r = *(s32 *)(sc_r + 0x94);
                        pkt = (u8 *)pkt_r;
                        sxy0 = *(u32 *)(sc_r + 0x70);
                        cols_r = *(s32 *)(sc_r + 0x98);
                        gte_use(cols_r);
                        cols = (u8 *)cols_r;
                        sxy1 = *(u32 *)(sc_r + 0x70 + 4);
                        gte_use(sxy1);
                        cmd_r = *(u32 *)(sc_r + 0x8C);
                        gte_use(cmd_r);
                        c0 = *(u32 *)(cols + 0x08);
                        *(u32 *)(pkt + 0x08) = sxy0;
                        gte_barrier();
                        *(u32 *)(pkt + 0x10) = sxy1;
                        gte_barrier();
                        c0 |= cmd_r;
                        *(u32 *)(pkt + 0x04) = c0;
                        *(u32 *)(pkt + 0x0C) = c0;
                        {
                            gte_reg_a0(c1);
                            gte_reg_a2(sxy2);
                            gte_reg_a3(sxy3);
                            c1 = *(u32 *)(cols + 0x0C);
                            sxy2 = *(u32 *)(sc_r + 0x60);
                            sxy3 = *(u32 *)(sc_r + 0x60 + 4);
                            *(u32 *)(pkt + 0x14) = c1;
                            *(u32 *)(pkt + 0x18) = sxy2;
                            *(u32 *)(pkt + 0x1C) = c1;
                            *(u32 *)(pkt + 0x20) = sxy3;
                        }
                        {
                            u32 *ot_ent = (u32 *)(*(u8 **)(sc_r + 0x78) + (*(s32 *)(sc_r + 0x80) << 2));
                            *(u32 *)pkt = ((*ot_ent << 8) >> 8) | (u32)tag_hi;
                            *ot_ent = ((u32)pkt << 8) >> 8;
                            pkt += 0x24;
                            *(u8 **)(sc_r + 0x94) = pkt;
                        }
                    }
                }
            }

            gte_cfc2(31, flg);
            gte_stsxy3_o(sc_r, 0x6C);
            *(s32 *)(sc_r + 0x88) = flg;
            gte_mfc2(17, z0);
            gte_mfc2(18, z1);
            gte_mfc2(19, z2);
            if (z0 < z1) {
                z0 = z1;
            }
            if (z0 < z2) {
                z0 = z2;
            }
            {
                gte_reg_v0(flg84);
                gte_reg_v1(z_in);
                gte_reg_a0(z_tmp);
                z_in = z0;
                z_tmp = z_in;
                if (z_in < 0) {
                    z_tmp = z_in + 3;
                }
                flg84 = *(s32 *)(sc_r + 0x84);
                z_in = z_tmp >> 2;
                *(s32 *)(sc_r + 0x80) = z_in;
                if (flg84 >= 0) {
                    if (*(s32 *)(sc_r + 0x7C) < 0x600) {
                        gte_reg_v1(pkt_r);
                        u8 *pkt;
                        gte_reg_a2(sxy0);
                        gte_reg_a1(cols_r);
                        u8 *cols;
                        gte_reg_a3(sxy1);
                        gte_reg_v0(cmd_r);
                        gte_reg_a0(c0);
                        pkt_r = *(s32 *)(sc_r + 0x94);
                        pkt = (u8 *)pkt_r;
                        sxy0 = *(u32 *)(sc_r + 0x60);
                        cols_r = *(s32 *)(sc_r + 0x98);
                        gte_use(cols_r);
                        cols = (u8 *)cols_r;
                        sxy1 = *(u32 *)(sc_r + 0x60 + 4);
                        gte_use(sxy1);
                        cmd_r = *(u32 *)(sc_r + 0x8C);
                        gte_use(cmd_r);
                        c0 = *(u32 *)(cols + 0x0C);
                        *(u32 *)(pkt + 0x08) = sxy0;
                        gte_barrier();
                        *(u32 *)(pkt + 0x10) = sxy1;
                        gte_barrier();
                        c0 |= cmd_r;
                        *(u32 *)(pkt + 0x04) = c0;
                        *(u32 *)(pkt + 0x0C) = c0;
                        {
                            gte_reg_a0(c1);
                            gte_reg_a2(sxy2);
                            gte_reg_a3(sxy3);
                            c1 = *(u32 *)(cols + 0x10);
                            sxy2 = *(u32 *)(sc_r + 0x68);
                            sxy3 = *(u32 *)(sc_r + 0x68 + 4);
                            *(u32 *)(pkt + 0x14) = c1;
                            *(u32 *)(pkt + 0x18) = sxy2;
                            *(u32 *)(pkt + 0x1C) = c1;
                            *(u32 *)(pkt + 0x20) = sxy3;
                        }
                        {
                            u32 *ot_ent = (u32 *)(*(u8 **)(sc_r + 0x78) + (*(s32 *)(sc_r + 0x7C) << 2));
                            *(u32 *)pkt = ((*ot_ent << 8) >> 8) | (u32)tag_hi;
                            *ot_ent = ((u32)pkt << 8) >> 8;
                            pkt += 0x24;
                            *(u8 **)(sc_r + 0x94) = pkt;
                        }
                    }
                }
            }
            if (*(s32 *)(sc_r + 0x88) >= 0) {
                if (*(s32 *)(sc_r + 0x80) < 0x600) {
                    gte_reg_v1(pkt_r);
                    u8 *pkt;
                    gte_reg_a2(sxy0);
                    gte_reg_a1(cols_r);
                    u8 *cols;
                    gte_reg_a3(sxy1);
                    gte_reg_v0(cmd_r);
                    gte_reg_a0(c0);
                    pkt_r = *(s32 *)(sc_r + 0x94);
                    pkt = (u8 *)pkt_r;
                    sxy0 = *(u32 *)(sc_r + 0x68);
                    cols_r = *(s32 *)(sc_r + 0x98);
                    gte_use(cols_r);
                    cols = (u8 *)cols_r;
                    sxy1 = *(u32 *)(sc_r + 0x68 + 4);
                    gte_use(sxy1);
                    cmd_r = *(u32 *)(sc_r + 0x8C);
                    gte_use(cmd_r);
                    c0 = *(u32 *)(cols + 0x10);
                    *(u32 *)(pkt + 0x08) = sxy0;
                    gte_barrier();
                    *(u32 *)(pkt + 0x10) = sxy1;
                    gte_barrier();
                    c0 |= cmd_r;
                    *(u32 *)(pkt + 0x04) = c0;
                    *(u32 *)(pkt + 0x0C) = c0;
                    {
                        gte_reg_a0(c1);
                        gte_reg_a2(sxy2);
                        gte_reg_a3(sxy3);
                        c1 = *(u32 *)(cols + 0x14);
                        sxy2 = *(u32 *)(sc_r + 0x70);
                        sxy3 = *(u32 *)(sc_r + 0x70 + 4);
                        *(u32 *)(pkt + 0x14) = c1;
                        *(u32 *)(pkt + 0x18) = sxy2;
                        *(u32 *)(pkt + 0x1C) = c1;
                        *(u32 *)(pkt + 0x20) = sxy3;
                    }
                    {
                        u32 *ot_ent = (u32 *)(*(u8 **)(sc_r + 0x78) + (*(s32 *)(sc_r + 0x80) << 2));
                        *(u32 *)pkt = ((*ot_ent << 8) >> 8) | (u32)tag_hi;
                        *ot_ent = ((u32)pkt << 8) >> 8;
                        pkt += 0x24;
                        *(u8 **)(sc_r + 0x94) = pkt;
                    }
                }
            }
        }
        i++;
        off += 0xC8;
    } while ((u32)i < 0x20);
}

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

void func_800AB118(void) {
    s32 k;
    s32 idx;
    SubSel *sel;
    s32 vx;
    s32 vy;
    s32 vz;
    s32 max_hp;
    SubStateEC *p;
    s32 *q;

    {
        gte_reg_t0(k0);
        k0 = 0;
        if (D_800AE984[0] != 0x20000) {
            gte_reg_a1(lim);
            s32 *sp;
            gte_copyn(lim, 0x20000);
            sp = D_800AE984;
            gte_copyn(sp, sp);
            gte_copyn(k0, k0);
            k0++;
            do {
                if (k0 >= 4) {
                    goto end;
                }
                sp++;
                k0++;
            } while (*sp != lim);
            k0--;
        }
        if (k0 >= 4) {
            goto end;
        }
        idx = k0;
        gte_use(idx);
        gte_use(idx);
        gte_use(idx);
        gte_use(idx);
        gte_use(idx);
        k0 = 0;
        if (D_800F5FE8[0] != 1) {
            gte_reg_a0(one);
            SubObj2 *obj;
            gte_copyn(one, 1);
            obj = (SubObj2 *)D_800F5F6C;
            gte_copyn(obj, obj);
            gte_copyn(k0, k0);
            k0++;
            do {
                if (k0 >= 16) {
                    goto end;
                }
                obj++;
                k0++;
            } while (obj->a7C != one);
            k0--;
        }
        k = k0;
    }
    if (k < 16) {
        sel = D_800B08EC;
        q = &D_800B1E74;
        gte_use(q);
        gte_use(q);
        gte_use(q);
        gte_use(q);
        p = (SubStateEC *)D_800AE8EC;
        do {
            if (sel->state & 0x800) {
                vx = p->s0[0] * D_800AEA00;
                vy = p->s0[1] * D_800AEA00;
                vz = p->s0[2] * D_800AEA00;
                if (idx & 1) {
                    vx = -vx;
                    vy = -vy;
                    vz = -vz;
                }
                vx += p->s8[0] * D_800AEA04;
                vy += p->s8[1] * D_800AEA04;
                vz += p->s8[2] * D_800AEA04;
                vx += *(s32 *)((u8 *)p - 0x1C);
                vy += *(s32 *)((u8 *)p - 0x18);
                vz += *(s32 *)((u8 *)p - 0x14);

                ((SubObj2 *)D_800F5F6C)[k].v0.vx = vx;
                ((SubObj2 *)D_800F5F6C)[k].v0.vy = vy;
                ((SubObj2 *)D_800F5F6C)[k].v0.vz = vz;
                ((SubObj2 *)D_800F5F6C)[k].arr[0].s[0] = vx >> 12;
                ((SubObj2 *)D_800F5F6C)[k].arr[0].s[1] = vy >> 12;
                ((SubObj2 *)D_800F5F6C)[k].arr[0].s[2] = vz >> 12;

                ((SubObj2 *)D_800F5F6C)[k].v1.vx = sel->x;
                ((SubObj2 *)D_800F5F6C)[k].v1.vy = sel->y;
                ((SubObj2 *)D_800F5F6C)[k].v1.vz = sel->z;

                ((SubObj2 *)D_800F5F6C)[k].s2.vx = *(u16 *)((u8 *)p - 8);
                ((SubObj2 *)D_800F5F6C)[k].s2.vy = *(u16 *)((u8 *)p - 6);
                ((SubObj2 *)D_800F5F6C)[k].s2.vz = *(u16 *)((u8 *)p - 4);

                max_hp = p->max_hp;
                if (q[0] / 2 >= max_hp) {
                    max_hp = q[0] / 2;
                }
                ((SubObj2 *)D_800F5F6C)[k].a70 = max_hp;
                ((SubObj2 *)D_800F5F6C)[k].a74 = q[1];
                ((SubObj2 *)D_800F5F6C)[k].a7C = 2;
                ((SubObj2 *)D_800F5F6C)[k].a84 = (s32)sel;
                {
                    s32 *zp = p->arr98;
                    gte_copyn(zp, zp);
                    zp[idx] = 0;
                }
                ((SubObj2 *)D_800F5F6C)[k].a88 = D_800AEA08;
                ((SubObj2 *)D_800F5F6C)[k].ptrs[0] = (SubVec16 *)&((SubObj2 *)D_800F5F6C)[k].arr[0];
                ((SubObj2 *)D_800F5F6C)[k].ptrs[1] = (SubVec16 *)&((SubObj2 *)D_800F5F6C)[k].arr[1];
                ((SubObj2 *)D_800F5F6C)[k].ptrs[2] = (SubVec16 *)&((SubObj2 *)D_800F5F6C)[k].arr[2];
                ((SubObj2 *)D_800F5F6C)[k].ptrs[3] = (SubVec16 *)&((SubObj2 *)D_800F5F6C)[k].arr[3];
                ((SubObj2 *)D_800F5F6C)[k].ptrs[4] = (SubVec16 *)&((SubObj2 *)D_800F5F6C)[k].arr[4];

                {
                    s32 a = *(s32 *)&((SubObj2 *)D_800F5F6C)[k].arr[0];
                    s32 b = *(s32 *)((u8 *)D_800F5F6C + (k * 0xC8 + 0xA4));
                    *(s32 *)((u8 *)D_800F5F6C + 0xA8 + k * 0xC8) = a;
                    *(s32 *)((u8 *)D_800F5F6C + 0xAC + k * 0xC8) = b;
                    *(s32 *)((u8 *)D_800F5F6C + 0xB0 + k * 0xC8) = a;
                    *(s32 *)((u8 *)D_800F5F6C + 0xB4 + k * 0xC8) = b;
                    *(s32 *)((u8 *)D_800F5F6C + 0xB8 + k * 0xC8) = a;
                    *(s32 *)((u8 *)D_800F5F6C + 0xBC + k * 0xC8) = b;
                    *(s32 *)((u8 *)D_800F5F6C + 0xC0 + k * 0xC8) = a;
                    *(s32 *)((u8 *)D_800F5F6C + 0xC4 + k * 0xC8) = b;
                }

                D_8009A000[0] = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 0x1D2;
                func_8002DA7C();
                break;
            }
            sel++;
        } while (sel < &D_800B08EC[12]);
    }
end:;
}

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

void func_800AB518(void) {
    gte_reg_a0(vbuf_r);
    gte_reg_v1(tbuf_r);
    gte_reg_t0(p4c_r);
    gte_reg_v1(idx);
    gte_reg_a1(a14);
    gte_reg_a0(a10);
    gte_reg_t3(pkt_r);
    gte_reg_t2(sc_r);
    gte_reg_t8(tiles_r);

    vbuf_r = 0x1F800060;
    gte_use(vbuf_r);
    tbuf_r = 0x1F800090;
    gte_use(tbuf_r);
    p4c_r = 0x1F80004C;
    gte_use(p4c_r);
    *(s32 *)0x1F80002C = tbuf_r;
    gte_barrier();
    idx = D_800AD3B8;
    gte_use(idx);
    a14 = D_800AEA14;
    gte_use(a14);
    *(SubTileOut **)0x1F800024 = D_801BCF78;
    gte_barrier();
    *(s32 *)0x1F800028 = vbuf_r;
    {
        gte_reg_v0(one);
        gte_reg_a0(f78);
        gte_reg_v0(off_p);
        one = 1;
        f78 = (s32)&D_800F786C;
        gte_use(f78);
        *(s32 *)p4c_r = one;
        off_p = idx * 0x13880;
        pkt_r = off_p + f78;
    }
    {
        gte_reg_a0(o0);
        s32 off_o;
        gte_reg_v1(b1e);
        gte_reg_v0(d0);
        gte_reg_v1(d4);
        gte_reg_v0(d8);
        gte_reg_a3(p_a0c_r);
        s32 *p_a0c;
        o0 = (s32)D_801B730C;
        gte_use(o0);
        off_o = idx * 0x1800;
        b1e = D_800B1E68;
        *(u8 **)0x1F800020 = (u8 *)(off_o + o0);
        gte_barrier();
        d0 = D_800AE8D0[0];
        gte_use(d0);
        a10 = D_800AEA10;
        gte_use(a10);
        *(s32 *)0x1F800030 = b1e;
        gte_barrier();
        d4 = D_800AE8D4;
        gte_use(d4);
        *(s32 *)0x1F800040 = d0 >> 12;
        gte_barrier();
        d8 = D_800AE8D8;
        gte_use(d8);
        p_a0c_r = (s32)&D_800AEA0C;
        gte_use(p_a0c_r);
        p_a0c = (s32 *)p_a0c_r;
        *(s32 *)0x1F800050 = a14;
        *(s32 *)0x1F800058 = a10;
        gte_barrier();
        d4 >>= 12;
        d8 >>= 12;
        *(s32 *)0x1F800044 = d4;
        *(s32 *)0x1F800048 = d8;
        gte_barrier();

        {
            gte_reg_v0(cond_a0c);
            cond_a0c = *p_a0c;
            gte_use(cond_a0c);
            sc_r = 0x1F800000;
            if (cond_a0c != 0) {
            gte_reg_a2(p_a1c_r);
            s32 *p_a1c;
            gte_reg_v1(v);
            gte_reg_v0(a18);
            gte_reg_v0(sum_a);
            p_a1c_r = (s32)&D_800AEA1C;
            gte_use(p_a1c_r);
            p_a1c = (s32 *)p_a1c_r;
            v = *p_a1c;
            a18 = D_800AEA18;
            v += a18;
            sum_a = a10 + a14;
            if (sum_a < v) {
                v = 1;
                *p_a0c = 0;
            }
                *p_a1c = v;
                *(s32 *)p4c_r = v;
            }
        }
    }

    gte_hide(sc_r);
    {
        u32 *src = D_800AEA20;
        u32 i = 0;
        u32 *dst = (u32 *)((SubScrB518 *)sc_r)->verts;
        ((SubScrB518 *)sc_r)->cmd = 0x22000000;
        do {
            *dst++ = *src++;
        } while (++i < 0xC);
    }
    {
        u32 *src = D_800AEA50;
        u32 *dst = ((SubScrB518 *)sc_r)->tris;
        u32 i = 0;
        do {
            *dst++ = *src++;
        } while (++i < 8);
    }

    tiles_r = (s32)D_800B5F4C;
    do {
        gte_reg_a1(o_r);
        SubTileOut *o;
        gte_reg_a0(cx);
        gte_reg_v0(cy);
        gte_reg_v1(cz);
        gte_reg_t7(ox);
        gte_reg_t6(oy);
        gte_reg_t5(oz);
        gte_reg_a0(tm_r);
        SubTileM *tm;
        u16 fl;

        o_r = (s32)((SubScrB518 *)sc_r)->out;
        gte_use(o_r);
        o = (SubTileOut *)o_r;
        cx = ((SubScrB518 *)sc_r)->cx;
        gte_use(cx);
        cy = ((SubScrB518 *)sc_r)->cy;
        gte_use(cy);
        cz = ((SubScrB518 *)sc_r)->cz;
        gte_use(cz);
        ox = o->a;
        gte_use(ox);
        oy = o->b;
        gte_use(oy);
        oz = o->c;
        gte_use(oz);
        cx = ox - cx;
        cy = oy - cy;
        cz = oz - cz;
        gte_mtc2(9, cx);
        gte_mtc2(10, cy);
        gte_mtc2(11, cz);
        gte_sqr0();

        tm_r = (o->d << 4) + tiles_r;
        tm = (SubTileM *)tm_r;
        fl = tm->flags;
        if (fl & 0x2000) {
            if (fl & 0x8000) {
                ((SubScrB518 *)sc_r)->dist = 0;
                ((SubScrB518 *)sc_r)->shade = *(u8 *)&tm->flags << 5;
            } else {
                gte_reg_a0(sum);
                gte_reg_a1(m2);
                gte_reg_v1(m3);
                gte_reg_a1(lz);
                gte_reg_v0(tmp_lz);
                s32 sh, d;
                gte_mfc2(25, sum);
                gte_mfc2(26, m2);
                gte_mfc2(27, m3);
                sum += m2;
                sum += m3;
                gte_mtc2(30, sum);
                gte_nop();
                gte_nop();
                gte_mfc2n(31, lz);
                tmp_lz = lz >> 1;
                gte_use(tmp_lz);
                lz = tmp_lz << 1;
                sh = (31 - lz) / 2;
                if (lz == 0x20) {
                    sum = 0;
                }
                if (lz < 0x18) {
                    sum >>= 0x18 - lz;
                } else {
                    tmp_lz = lz - 0x18;
                    gte_use(tmp_lz);
                    sum <<= tmp_lz;
                }
                tmp_lz = sum << 1;
                gte_use(tmp_lz);
                d = (*(u16 *)((u8 *)u16_800AD40C + tmp_lz) << sh) >> 12;
                ((SubScrB518 *)sc_r)->dist = d;
                if (d >= ((SubScrB518 *)sc_r)->maxd) {
                    goto next_item;
                }
                {
                    s32 rem = ((SubScrB518 *)sc_r)->f4C - d;
                    if (rem < 0) {
                        goto next_item;
                    }
                    if (((SubScrB518 *)sc_r)->f50 < rem) {
                        goto next_item;
                    }
                }
                {
                    gte_reg_v1(tm_r);
                    tm_r = (((SubScrB518 *)sc_r)->out->d << 4) + tiles_r;
                    ((SubTileM *)tm_r)->flags |= 0x1000;
                }
                {
                    s32 d2 = ((SubScrB518 *)sc_r)->dist;
                    s32 md = ((SubScrB518 *)sc_r)->maxd;
                    s32 q = ((md - d2) << 12) / md;
                    s32 f4 = ((SubScrB518 *)sc_r)->f4C;
                    s32 f5 = ((SubScrB518 *)sc_r)->f50;
                    ((SubScrB518 *)sc_r)->shade = (q * (f5 - (f4 - d2))) / f5;
                }
            }

            ((SubScrB518 *)sc_r)->j = 0;
            do {
                gte_reg_a2(j);
                gte_reg_a0(tri);
                gte_reg_a1(vb);
                j = ((SubScrB518 *)sc_r)->j;
                tri = ((SubScrB518 *)sc_r)->tris[j];
                vb = (s32)((SubScrB518 *)sc_r)->verts;
                {
                    u8 *p0 = (u8 *)(((tri & 0xFF) << 3) + vb);
                    gte_reg_a3(vx);
                    gte_reg_t0(vy);
                    gte_reg_t1(vz);
                    gte_reg_v1(vx_lo);
                    gte_reg_v0(vy_hi);
                    vx = *(s16 *)(p0 + 0);
                    vy = *(s16 *)(p0 + 2);
                    vz = *(s16 *)(p0 + 4);
                    vx += ox;
                    vy += oy;
                    vz += oz;
                    vx_lo = vx & 0xFFFF;
                    vy_hi = vy << 16;
                    vx = vx_lo | vy_hi;
                    gte_mtc2(0, vx);
                    gte_mtc2(1, vz);
                }
                {
                    gte_reg_v0(p1_r);
                    u8 *p1;
                    gte_reg_a3(vx);
                    gte_reg_t0(vy);
                    gte_reg_t1(vz);
                    gte_reg_v1(ry);
                    gte_reg_v0(rz);
                    p1_r = (((u32)tri >> 5) & 0x7F8) + vb;
                    p1 = (u8 *)p1_r;
                    ry = *(s16 *)(p1 + 0);
                    gte_use(ry);
                    vx = ry + ox;
                    gte_use(vx);
                    ry = *(s16 *)(p1 + 2);
                    rz = *(s16 *)(p1 + 4);
                    vy = ry + oy;
                    vz = rz + oz;
                    ry = vx & 0xFFFF;
                    rz = vy << 16;
                    vx = ry | rz;
                    gte_mtc2(2, vx);
                    gte_mtc2(3, vz);
                }
                {
                    gte_reg_a0(p2_r);
                    u8 *p2;
                    gte_reg_v0(rx);
                    gte_reg_v1(rz);
                    gte_reg_a3(vx);
                    gte_reg_t0(vy);
                    gte_reg_t1(vz);
                    p2_r = (((u32)tri >> 13) & 0x7F8) + vb;
                    p2 = (u8 *)p2_r;
                    rx = *(s16 *)(p2 + 0);
                    rz = *(s16 *)(p2 + 4);
                    vx = rx + ox;
                    vz = rz + oz;
                    rx = *(s16 *)(p2 + 2);
                    rz = vx & 0xFFFF;
                    vy = rx + oy;
                    rx = vy << 16;
                    vx = rz | rx;
                    gte_mtc2(4, vx);
                    gte_mtc2(5, vz);
                }
                gte_rtpt();

                {
                    u32 rgb = ((SubScrB518 *)sc_r)->cmd | D_800AEA70[j];
                    s32 flg, opz, otz;
                    gte_mtc2(6, rgb);
                    gte_mtc2z(8);
                    gte_ldlvl_1(sc_r, 0x5C);
                    gte_cfc2(31, flg);
                    gte_cmd0(0x1400006);
                    if (flg < 0) {
                        goto next_item;
                    }
                    gte_stsxy3_8c(pkt_r);
                    gte_mfc2(24, opz);
                    gte_cmd0(0x158002D);
                    if (opz > 0) {
                        gte_mfc2(7, otz);
                        gte_cmd0(0x0680029);
                        if (otz < 0x600) {
                            u32 *ot_ent = ((SubScrB518 *)sc_r)->ot + otz;
                            *(u32 *)pkt_r = ((*ot_ent << 8) >> 8) | 0x04000000;
                            *ot_ent = ((u32)pkt_r << 8) >> 8;
                            pkt_r += 0x14;
                            gte_strgb_o(pkt_r, -0x10);
                        }
                    }
                }
            } while (++((SubScrB518 *)sc_r)->j < 8);
        }
    next_item:
        ((SubScrB518 *)sc_r)->out++;
    } while (--((SubScrB518 *)sc_r)->cnt != 0);
}

void func_800ABA8C(s16 *arg0, s16 *arg1) {
    u8 pad[1];
    s32 *tbl;
    gte_reg_v0(w1);
    gte_reg_v0(w2);
    u32 c1;
    gte_reg_v1(s1);
    u32 c2;
    gte_reg_v1(s2);
    gte_reg_t0(one);
    gte_reg_t4(r9);
    gte_reg_t5(r10);
    gte_reg_t6(r11);

    gte_clob_v1();
    gte_clob_a2();
    tbl = D_8004BC98;
    w1 = D_8004BC98[(arg0[0] + 0x1000) & 0xFFF];
    gte_use(tbl);
    one = 0x1000;
    c1 = (u32)w1 >> 16;
    gte_use(c1);
    s1 = w1 & 0xFFFF;
    gte_ctc2(0, one);
    gte_ctc2z(1);
    w1 = (-s1 << 16) | c1;
    gte_ctc2(2, w1);
    w1 = s1 << 16;
    gte_ctc2(3, w1);
    gte_ctc2(4, c1);

    w2 = tbl[(arg0[2] + 0x1000) & 0xFFF];
    s2 = w2 & 0xFFFF;
    c2 = (u32)w2 >> 16;
    w2 = c2 | (s2 << 16);
    gte_mtc2(0, w2);
    gte_mtc2z(1);
    s2 = -s2;
    c2 <<= 16;
    gte_use(c2);
    s2 &= 0xFFFF;
    w2 = c2 | s2;
    gte_mtc2(2, w2);
    gte_mtc2z(3);
    gte_mtc2z(4);
    gte_mtc2(5, one);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    w2 = tbl[(arg0[1] + 0x1000) & 0xFFF];
    s2 = w2 & 0xFFFF;
    w2 = (u32)w2 >> 16;
    gte_ctc2(0, w2);
    gte_ctc2(1, s2);
    gte_ctc2(2, one);
    s2 = (-s2) & 0xFFFF;
    gte_ctc2(3, s2);
    gte_ctc2(4, w2);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    one = (s32)D_800F5F4C;
    gte_SetRotMatrix_d(one);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    arg1[0] = r9;
    arg1[3] = r10;
    arg1[6] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    arg1[1] = r9;
    arg1[4] = r10;
    arg1[7] = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    arg1[2] = r9;
    arg1[5] = r10;
    arg1[8] = r11;
}

u8 *func_800ABD4C(u8 *pkt, u32 *arg1) {
    u8 pad[1];
    s32 *tbl;
    gte_reg_v0(w1);
    gte_reg_v0(w2);
    u32 c1;
    gte_reg_v1(s1);
    u32 c2;
    gte_reg_v1(s2);
    u32 w3, c3, s3;
    gte_reg_t9(one);
    gte_reg_t4(r9);
    gte_reg_t5(r10);
    gte_reg_t6(r11);
    gte_reg_t8(sc30);
    s32 idx;
    u8 *o0;
    u32 tri;
    u8 *vp;
    s32 vx, vy, vz;
    s32 i;
    u8 *cb;
    u32 cmd, k0, k1, k2;
    s32 flg;
    s32 opz;
    s32 otz;
    u32 *ot_ent;

    sc30 = 0x1F800000;
    gte_use(sc30);
    tbl = D_8004BC98;
    w1 = D_8004BC98[(D_800AEA98[0] + 0x1000) & 0xFFF];
    gte_use(tbl);
    one = 0x1000;
    c1 = (u32)w1 >> 16;
    gte_use(c1);
    s1 = w1 & 0xFFFF;
    gte_ctc2(0, one);
    gte_ctc2z(1);
    w1 = (-s1 << 16) | c1;
    gte_ctc2(2, w1);
    w1 = s1 << 16;
    gte_ctc2(3, w1);
    gte_ctc2(4, c1);

    w2 = tbl[(D_800AEA9C + 0x1000) & 0xFFF];
    s2 = w2 & 0xFFFF;
    c2 = (u32)w2 >> 16;
    w2 = c2 | (s2 << 16);
    gte_mtc2(0, w2);
    gte_mtc2z(1);
    s2 = -s2;
    c2 <<= 16;
    gte_use(c2);
    s2 &= 0xFFFF;
    w2 = c2 | s2;
    gte_mtc2(2, w2);
    gte_mtc2z(3);
    gte_mtc2z(4);
    gte_mtc2(5, one);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    w3 = tbl[(D_800AEA9A + 0x1000) & 0xFFF];
    s3 = w3 & 0xFFFF;
    c3 = w3 >> 16;
    gte_ctc2(0, c3);
    gte_ctc2(1, s3);
    gte_ctc2(2, one);
    s3 = (-s3) & 0xFFFF;
    gte_ctc2(3, s3);
    gte_ctc2(4, c3);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(0, r9);
    gte_mtc2(1, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(2, r9);
    gte_mtc2(3, r11);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    r9 = (r9 & 0xFFFF) | (r10 << 16);
    r11 &= 0xFFFF;
    gte_mtc2(4, r9);
    gte_mtc2(5, r11);

    one = (s32)D_800F5F4C;
    gte_SetRotMatrix_d(one);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 1, 3, 0);
    *(s16 *)sc30 = r9;
    *(s16 *)0x1F800006 = r10;
    *(s16 *)0x1F80000C = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    gte_mvmva(1, 0, 2, 3, 0);
    *(s16 *)0x1F800002 = r9;
    *(s16 *)0x1F800008 = r10;
    *(s16 *)0x1F80000E = r11;
    gte_mfc2(9, r9);
    gte_mfc2(10, r10);
    gte_mfc2(11, r11);
    *(s16 *)0x1F800004 = r9;
    *(s16 *)0x1F80000A = r10;
    *(s16 *)0x1F800010 = r11;

    gte_SetTransMatrix(one);
    one = (s32)D_800AEA90;
    gte_ldv0c(one);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_SetRotMatrix_d(sc30);
    gte_mfc2(25, r9);
    gte_mfc2(26, r10);
    gte_mfc2(27, r11);
    gte_ctc2(5, r9);
    gte_ctc2(6, r10);
    gte_ctc2(7, r11);

    {
        gte_reg_v1(idx2);
        u8 *vbase;
        u32 *tbase;
        idx2 = D_800AD3B8;
        gte_use(idx2);
        o0 = (u8 *)D_801B730C;
        *(u32 **)0x1F800020 = (u32 *)(o0 + idx2 * 0x1800);
        gte_barrier();
        {
            s32 vb_i = arg1[0];
            *(s32 *)0x1F800024 = vb_i;
            gte_barrier();
            tbase = (u32 *)arg1[1];
            *(u32 **)0x1F800028 = tbase;
            gte_barrier();
            *(u8 **)0x1F80002C = (u8 *)arg1[2];
            gte_barrier();
            idx2 = arg1[3];
            *(u32 *)0x1F800034 = 0x30000000;
            *(s32 *)0x1F800030 = idx2;

            tri = tbase[0];
            vp = (u8 *)(((tri & 0xFF) << 3) + vb_i);
            vy = *(s16 *)(vp + 2);
            vz = *(s16 *)(vp + 4);
            vx = *(u16 *)(vp + 0) | (vy << 16);
            gte_mtc2(0, vx);
            gte_mtc2(1, vz);

            vp = (u8 *)(((tri >> 5) & 0x7F8) + vb_i);
            vy = *(s16 *)(vp + 2);
            vz = *(s16 *)(vp + 4);
            vx = *(u16 *)(vp + 0) | (vy << 16);
            gte_mtc2(2, vx);
            gte_mtc2(3, vz);

            {
                gte_reg_v1(vp3);
                vp3 = ((tri >> 13) & 0x7F8) + vb_i;
                vy = *(s16 *)(vp3 + 2);
                vz = *(s16 *)(vp3 + 4);
                vx = *(u16 *)(vp3 + 0) | (vy << 16);
                gte_mtc2(4, vx);
                gte_mtc2(5, vz);
            }
        }
    }
    gte_nop();

    i = 1;
    r9 = 0;
    do {
        gte_cmd0(0x0280030);
        {
            u32 t = ((SubScrBD4C *)sc30)->tris[i];
            s32 vb = (s32)((SubScrBD4C *)sc30)->verts;
            u8 *p2 = (u8 *)(((t >> 13) & 0x7F8) + vb);
            u8 *p1 = (u8 *)(((t >> 5) & 0x7F8) + vb);
            u8 *p0 = (u8 *)(((t & 0xFF) << 3) + vb);
            {
                u32 xy0 = *(u16 *)(p0 + 0);
                u32 xy1 = *(u16 *)(p1 + 0);
                s32 y0 = *(s16 *)(p0 + 2);
                u32 xy2 = *(u16 *)(p2 + 0);
                s32 y1 = *(s16 *)(p1 + 2);
                xy0 |= y0 << 16;
                xy1 |= y1 << 16;
                {
                    s32 y2 = *(s16 *)(p2 + 2);
                    s32 z1 = *(s16 *)(p1 + 4);
                    s32 z2 = *(s16 *)(p2 + 4);
                    xy2 |= y2 << 16;
                    {
                        s32 z0 = *(s16 *)(p0 + 4);
                        gte_reg_a1(flg_r);
                        gte_cfc2(31, flg_r);
                        gte_cmd0(0x1400006);
                        gte_mtc2(0, xy0);
                        gte_mtc2(1, z0);
                        gte_mtc2(2, xy1);
                        gte_mtc2(3, z1);
                        gte_mtc2(4, xy2);
                        gte_mtc2(5, z2);
                        flg = flg_r;
                    }
                }
            }
        }
        if (flg >= 0) {
            gte_mfc2n(24, opz);
            if (opz > 0) {
                gte_reg_v0(cb_r);
                gte_reg_a0(cmd_r);
                gte_cmd0(0x158002D);
                cb_r = (s32)(((SubScrBD4C *)sc30)->cols);
                cmd_r = ((SubScrBD4C *)sc30)->cmd;
                cb = (u8 *)(cb_r + r9);
                k0 = *(u32 *)(cb + 0);
                k1 = *(u32 *)(cb + 4);
                *(u32 *)(pkt + 0x04) = cmd_r | k0;
                cmd_r = *(u32 *)(cb + 8);
                *(u32 *)(pkt + 0x0C) = k1;
                *(u32 *)(pkt + 0x14) = cmd_r;
                gte_mfc2(7, otz);
                gte_stsxy0_8(pkt);
                if (otz < 0x600) {
                    gte_stsxy12_10(pkt);
                    ot_ent = ((SubScrBD4C *)sc30)->ot + otz;
                    *(u32 *)pkt = ((*ot_ent << 8) >> 8) | 0x06000000;
                    *ot_ent = ((u32)pkt << 8) >> 8;
                    pkt += 0x1C;
                }
            }
        }
        w1 = ((SubScrBD4C *)sc30)->cnt;
        i++;
        r9 += 0x0C;
    } while (i < w1);
    return pkt;
}

void func_800AC2FC(void) {
    SubScratch2 *sp;
    s32 j, i;
    s32 vx, vz;
    s32 x, z;
    SubPairU16 *sp_y;
    SubTileM *tile;

    {
        gte_reg_a3(p0c);
        gte_reg_a0(idx);
        gte_reg_a1(b6);
        gte_reg_v1(idx3);
        gte_reg_v0(v0_t);
        gte_reg_a2(c);
        p0c = 0x1F80000C;
        gte_copyn(p0c, p0c);
        idx = D_800AD3B8;
        b6 = (s32)D_8011E96C;
        idx3 = (idx << 1) + idx;
        v0_t = (((((idx3 << 5) - idx) << 3) + idx) << 2) + idx;
        v0_t = (v0_t << 4) + b6;
        idx = (s32)D_800C5F4C;
        gte_copyn(idx, idx);
        *(u8 **)0x1F800044 = (u8 *)v0_t;
        v0_t = (idx3 << 15) + idx;
        *(u8 **)0x1F800048 = (u8 *)v0_t;
        v0_t = (s32)D_801B730C;
        gte_copyn(v0_t, v0_t);
        idx3 = (idx3 << 11) + v0_t;
        v0_t = D_800AEAE0;
        c = 0x30000000;
        *(u32 **)0x1F800040 = (u32 *)idx3;
        idx3 = 0x4A000000;
        v0_t |= idx3;
        *(s32 *)0x1F800008 = v0_t;
        v0_t = D_800AEB30;
        sp = (SubScratch2 *)0x1F800000;
        if (v0_t != 0) {
            c = 0x32000000;
        }
        *(u32 *)p0c = c;
        gte_copyn(sp, sp);
    }

    vz = 0x7E0 - D_800AE95C;
    if (vz < 0) {
        vz += 0x3F;
    }
    vx = D_800AE958 + 0x7E0;
    z = vz >> 6;
    if (vx < 0) {
        vx = D_800AE958 + 0x81F;
    }
    x = vx >> 6;

    {
        gte_reg_a0(p04);
        gte_reg_v0(u);
        p04 = 0x1F800004;
        gte_copyn(p04, p04);
        u = D_800AD46C;
        gte_copyn(u, u);
        u = z + u;
        *(s16 *)p04 = u;
        if (*(s16 *)p04 >= 0x40) {
            *(s16 *)p04 = 0x3F;
        }
        if (*(s16 *)p04 < 0) {
            *(s16 *)p04 = 0;
        }

        u = D_800AD46E;
        u = z + u;
        *(s16 *)0x1F800006 = u;
        if (*(s16 *)0x1F800006 >= 0x40) {
            *(s16 *)0x1F800006 = 0x3F;
        }
        if (*(s16 *)0x1F800006 < 0) {
            *(s16 *)0x1F800006 = 0;
        }

        u = D_800AD468;
        u = x + u;
        sp->min_x = u;
        if ((s16)sp->min_x >= 0x40) {
            sp->min_x = 0x40;
        }
        if (sp->min_x < 0) {
            sp->min_x = 0;
        }

        u = D_800AD46A;
        u = x + u;
        *(s16 *)0x1F800002 = u;
        if (*(s16 *)0x1F800002 >= 0x40) {
            *(s16 *)0x1F800002 = 0x40;
        }
        if ((s32)(sp->max_x << 16) < 0) {
            sp->max_x = 0;
        }
    }

    {
        gte_reg_a1(rk);
        gte_reg_a0(src);
        gte_reg_v1(dst);
        rk = 0;
        src = (s32)D_800AEAE4;
        dst = (s32)sp;
        do {
            s32 val = *(s32 *)src;
            src += 4;
            rk++;
            *(s32 *)(dst + 0x70) = val;
            dst += 4;
        } while (rk < 0x11);
    }

    {
        gte_reg_a1(rk);
        gte_reg_a0(src);
        gte_reg_v1(dst);
        rk = 0;
        src = (s32)D_800B5F4C;
        dst = (s32)sp;
        do {
            u16 val = *(u16 *)(src + 0xE);
            src += 0x10;
            rk++;
            *(s16 *)(dst + 0x174) = val;
            dst += 2;
        } while (rk < 0x40);
    }

    sp->half_d = D_800AD40C / 2;
    gte_barrier();

    i = 1;
    gte_copyn(i, i);
    tile = D_800B634C;
    sp->v0.z = 0x7E0;
    sp->v1.z = 0x7E0;
    sp->v2.z = 0x7A0;
    sp->v3.z = 0x7A0;

    do {
        sp_y = (SubPairU16 *)&sp->row_y[1];
        gte_copyn(sp_y, sp_y);
        {
            gte_reg_v1(y00);
            gte_reg_a0(y01);
            j = 1;
            gte_copyn(j, j);
            y00 = (u16)sp->row_y[0];
            y01 = (u16)sp->row_y[1];
            sp->v0.x = -0x7E0;
            sp->v2.x = -0x7E0;
            sp->v1.x = -0x7A0;
            sp->v3.x = -0x7A0;
            sp->v0.y = y00;
            sp->v1.y = y01;
            y00 = (u16)tile->fE;
            y01 = (u16)tile[1].fE;
            tile++;
            sp->v2.y = y00;
            sp->row_y[0] = y00;
            sp->v3.y = y01;
            sp->row_y[1] = y01;
        }

        do {
            gte_ldv3_sp(sp);
            {
                gte_reg_v0(mn);
                gte_reg_v1(mx);
                mn = sp->min_z;
                mx = sp->max_z;
                if ((u32)i < (u32)mn) {
                    goto out_clip;
                }
                mn = (u32)mx < (u32)i;
                if (mn != 0) {
                    goto out_clip;
                }
                mn = sp->min_x;
                mx = (s16)sp->max_x;
                if ((u32)j < (u32)mn) {
                    goto out_clip;
                }
                mn = (u32)mx < (u32)j;
                if (mn != 0) {
                    goto out_clip;
                }
            }
            {
                gte_reg_a0(flg);
                gte_reg_a1(z0);
                gte_reg_a3(z1);
                gte_reg_t0(z2);
                gte_reg_v1(xy0);
                gte_reg_t1(xy1);
                gte_reg_t2(xy2);
                gte_reg_a2(p5_r);
                gte_reg_v0(opz);

                gte_cmd0(0x0280030);
                {
                    gte_reg_v1(ry0);
                    gte_reg_a0(ry1);
                    gte_reg_v0(off);
                    ry0 = (u16)sp->v0.y;
                    ry1 = (u16)sp->v1.y;
                    off = ((u32)ry0 >> 6) << 2;
                    off += (s32)sp;
                    ry0 = *(s32 *)(off + 0x70);
                    off = ((u32)ry1 >> 6) << 2;
                    off += (s32)sp;
                    ry1 = *(s32 *)(off + 0x70);
                    sp->v0.c = ry0;
                    sp->v1.c = ry1;
                    gte_barrier();
                    ry0 = (u16)sp->v2.y;
                    ry1 = (u16)sp->v3.y;
                    off = ((u32)ry0 >> 6) << 2;
                    off += (s32)sp;
                    ry0 = *(s32 *)(off + 0x70);
                    off = ((u32)ry1 >> 6) << 2;
                    off += (s32)sp;
                    ry1 = *(s32 *)(off + 0x70);
                    sp->v2.c = ry0;
                    sp->v3.c = ry1;
                }
                gte_cfc2(31, flg);
                gte_mfc2(17, z0);
                gte_mfc2(18, z1);
                gte_mfc2(19, z2);
                gte_mfc2(12, xy0);
                gte_mfc2(13, xy1);
                gte_mfc2(14, xy2);
                gte_cmd0(0x1400006);
                p5_r = (s32)sp->p5;
                {
                    s32 c5 = sp->code5;
                    sp->flg = flg;
                    ((u32 *)p5_r)[1] = c5;
                    ((u32 *)p5_r)[2] = xy2;
                    ((u32 *)p5_r)[3] = xy0;
                    ((u32 *)p5_r)[4] = xy1;
                    sp->xy0 = xy0;
                }
                gte_mfc2n(24, opz);
                if (opz > 0) {
                    if (z0 < z1) {
                        z0 = z1;
                    }
                    if (z0 < z2) {
                        z0 = z2;
                    }
                    z0 >>= 2;
                    opz = 0x55555555;
                    sp->otz = z0;
                    ((u32 *)p5_r)[5] = opz;
                    opz = z0 < 0x600;
                    if (opz == 0) {
                        goto after_sub;
                    }
                    {
                        s32 f = sp->flg;
                        sp->xy1 = xy1;
                        sp->xy2 = xy2;
                        if (f >= 0) {
                            gte_reg_a0(ot_r);
                            gte_reg_a1(pr_r);
                            {
                                gte_reg_v1(c5tag);
                                c5tag = 0x05000000;
                                gte_copyn(c5tag, c5tag);
                                ot_r = (s32)(sp->ot + sp->otz);
                                pr_r = (s32)sp->p5;
                                *(u32 *)pr_r = ((*(u32 *)ot_r << 8) >> 8) | c5tag;
                            }
                            {
                                u32 lo = ((u32)pr_r << 8);
                                pr_r += 0x18;
                                *(u32 *)ot_r = lo >> 8;
                            }
                            sp->p5 = (u8 *)pr_r;
                            pr_r = (s32)sp->p6;
                            {
                                gte_reg_v0(t0);
                                gte_reg_v1(t1);
                                gte_reg_a2(t2);
                                t0 = sp->code6;
                                t1 = sp->v0.c;
                                t2 = sp->v1.c;
                                t0 |= t1;
                                t1 = sp->xy0;
                                ((SubP6 *)pr_r)->c0 = t0;
                                ((SubP6 *)pr_r)->c1 = t2;
                                ((SubP6 *)pr_r)->xy0 = t1;
                                gte_barrier();
                                t0 = sp->xy1;
                                t1 = sp->v2.c;
                                t2 = sp->xy2;
                                ((SubP6 *)pr_r)->xy1 = t0;
                                ((SubP6 *)pr_r)->c2 = t1;
                                ((SubP6 *)pr_r)->xy2 = t2;
                            }
                            {
                                u32 tag6 = ((*(u32 *)ot_r << 8) >> 8) | 0x06000000;
                                *(u32 *)pr_r = tag6;
                                {
                                    u32 lo = ((u32)pr_r << 8);
                                    pr_r += 0x1C;
                                    *(u32 *)ot_r = lo >> 8;
                                }
                                sp->p6 = (u8 *)pr_r;
                            }
                        } else {
                            func_800ACA40(&sp->v0, &sp->v1, &sp->v2);
                        }
                    }
                }
                func_800ACA40(&sp->v1, &sp->v3, &sp->v2);
            after_sub:;
                {
                    gte_reg_v0(rv1);
                    gte_reg_v1(rv2);
                    rv1 = *(s32 *)&sp->v1.x;
                    rv2 = *(s32 *)&sp->v3.x;
                    *(s32 *)&sp->v0.x = rv1;
                    rv1 = ((rv1 << 16) >> 16) + 0x40;
                    *(s32 *)&sp->v2.x = rv2;
                    rv2 = ((rv2 << 16) >> 16) + 0x40;
                    sp->v1.x = rv1;
                    rv1 = sp_y->b;
                    sp->v3.x = rv2;
                    sp->v1.y = rv1;
                    gte_barrier();
                    rv1 = (u16)tile[1].fE;
                    tile++;
                    sp->v3.y = rv1;
                    sp_y->b = rv1;
                    sp_y = (SubPairU16 *)((u16 *)sp_y + 1);
                }
                goto next_j;
            }
        out_clip:
            gte_cmd0(0x0280030);
            {
                gte_reg_v0(rv1);
                gte_reg_v1(rv2);
                rv1 = *(s32 *)&sp->v1.x;
                rv2 = *(s32 *)&sp->v3.x;
                *(s32 *)&sp->v0.x = rv1;
                rv1 = ((rv1 << 16) >> 16) + 0x40;
                *(s32 *)&sp->v2.x = rv2;
                rv2 = ((rv2 << 16) >> 16) + 0x40;
                sp->v1.x = rv1;
                rv1 = sp_y->b;
                sp->v3.x = rv2;
                sp->v1.y = rv1;
                gte_barrier();
                rv1 = (u16)tile[1].fE;
                tile++;
                sp->v3.y = rv1;
                sp_y->b = rv1;
                sp_y = (SubPairU16 *)((u16 *)sp_y + 1);
            }
            {
                gte_reg_a2(flg);
                gte_reg_t0(p5_r);
                gte_cfc2(31, flg);
                p5_r = (s32)sp->p5;
                if (flg >= 0) {
                    gte_reg_a0(xy0);
                    gte_reg_a1(xy1);
                    gte_reg_v1(xy2);
                    gte_reg_a3(z0);
                    gte_reg_a2(z1);
                    gte_reg_t1(z2);
                    gte_mfc2(12, xy0);
                    gte_mfc2(13, xy1);
                    gte_mfc2(14, xy2);
                    gte_mfc2(17, z0);
                    gte_mfc2(18, z1);
                    gte_mfc2(19, z2);
                    gte_cmd0(0x1400006);
                    {
                        s32 c5 = sp->code5;
                        ((u32 *)p5_r)[2] = xy2;
                        ((u32 *)p5_r)[3] = xy0;
                        ((u32 *)p5_r)[4] = xy1;
                        ((u32 *)p5_r)[1] = c5;
                    }
                    if (z0 < z1) {
                        z0 = z1;
                    }
                    if (z0 < z2) {
                        z0 = z2;
                    }
                    z0 >>= 2;
                    if (z0 < 0x600) {
                        gte_reg_a2(opz);
                        gte_mfc2(24, opz);
                        ((u32 *)p5_r)[5] = 0x55555555;
                        if (opz > 0) {
                            gte_reg_a0(ot_r);
                            ot_r = (s32)(sp->ot + z0);
                            *(u32 *)p5_r = ((*(u32 *)ot_r << 8) >> 8) | 0x05000000;
                            {
                                u32 lo = ((u32)p5_r << 8);
                                p5_r += 0x18;
                                *(u32 *)ot_r = lo >> 8;
                            }
                            sp->p5 = (u8 *)p5_r;
                        }
                    }
                }
            }
        next_j:
            gte_hide(sp_y);
            j++;
        } while ((u32)j < 0x40U);

        i++;
        {
            u16 z0 = (u16)sp->v0.z;
            u16 z2 = (u16)sp->v2.z;
            z0 -= 0x40;
            z2 -= 0x40;
            sp->v0.z = z0;
            sp->v1.z = z0;
            sp->v2.z = z2;
            sp->v3.z = z2;
        }
    } while ((u32)i < 0x40U);

    {
        gte_reg_a0(idx);
        gte_reg_a2(m28);
        idx = D_800AD3B8;
        D_800AEB28 = (u32)((sp->p6 - D_8011E96C) - idx * 0xBE50) / 28U;
        D_800AEB2C = (sp->p5 - D_800C5F4C) - idx * 0x18000;
    }
}
