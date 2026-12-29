#include "common.h"
#include "gte.h"
#include "battle/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
M2C_UNK func_800E53C8();
extern u16 D_800F7DE8;
extern BtlB9Cx D_801518FC[];

void func_800D93E4(u8 *arg0) {
    volatile BtlSprt *volatile *pp;
    volatile BtlSprt *volatile *pq;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 g;
    s32 h;
    s32 t1;
    s32 k;
    s32 sx;
    s32 e;
    s32 f;
    s32 o;
    BtlSprt *p;
    BtlSprt *q;

    if (D_80162974 != 0) {
        D_80062F24->len = 3;
        D_80062F24->code = 0x60;
        pp = &D_80062F24;
        func_80046848(*pp, 1);
        ((volatile Tile16 *)D_80062F24)->x0 = 0;
        ((volatile Tile16 *)D_80062F24)->y0 = 0;
        ((volatile Tile16 *)D_80062F24)->w = 0x140;
        ((volatile Tile16 *)D_80062F24)->h = 0x4A;
        ((volatile Tile16 *)D_80062F24)->r0 = D_80166F70;
        ((volatile Tile16 *)D_80062F24)->g0 = D_80166F60;
        ((volatile Tile16 *)D_80062F24)->b0 = D_80166F5C;
        p = (BtlSprt *)*pp;
        *(volatile BtlSprt **)pp = (BtlSprt *)((u8 *)p + 0x10);
        func_80046794((s32 *)(arg0 + 0x8C), p);
        ((M2C_UNK (*)(BtlWinR *, s32, s32, s32, s32))func_80043814)(&D_800F57D8, 0, (D_800F8368 == 0) ? 0x196 : 0xA6, 0x140, 0x4A);
        q = (BtlSprt *)*pp;
        gte_use(q);
        D_800F57D8.f17 = 1;
        D_800F57D8.f18 = 0;
        D_800F57D8.f14 = 0x5F;
        func_80044AC0((s32)q, &D_800F57D8);
        func_80046794((s32 *)(arg0 + 0x8C), (void *)*pp);
        *pp = (BtlSprt *)((u8 *)*pp + 0x40);
    }
    switch (D_800F3896) {
    case 0:
        break;
    case 1:
        if (D_800F514D == 2) {
            c = D_800F90BE[D_800F38A0 * 0x240];
            t1 = (s16)D_800F1EEC;
            t1 += c * 0x2C;
            sx = t1 - 0x12;
            if (c != 0) {
                sx = t1 - 0xA;
            }
            D_800F3898 = sx;
            b = D_800F90BF[vsel_800F38A0 * 0x240];
            D_800F389A = D_800F1EEE + b * 12 + 7;
            goto L1;
        }
        break;
    case 24:
        if (D_800F5164 == 2 && D_801518E0 == 0) {
            D_800F3898 = D_800F2C94 - 0x12;
            a = D_800F9119[D_800F38A1 * 0x240];
            D_800F389A = D_800F2C96 + a * 15 + 0xB;
            goto L1;
        }
        break;
    case 2:
    case 3:
        D_800F3898 = D_800F1E54[D_800F3896].x - 0x12;
        D_800F389A = D_800F1E54[D_800F3896].y + 8;
        goto L1;
    case 5:
        if (D_800F5151 == 2) {
            D_800F3898 = 0x14;
            D_800F389A = D_800F90D1[D_800F38A0 * 0x240] * 16 + 0x10;
            goto L1;
        }
        break;
    case 6:
        if (D_800F5152 == 2) {
            o = D_800F38A0 * 0x240;
            D_800F3898 = D_800F90E2[o] * 0x4E - 3;
            D_800F389A = D_800F90E2[o + 1] * 16 + 0x10;
            goto L1;
        }
        break;
    case 7:
        if (D_800F5153 == 2) {
            D_800F3898 = 0x1E;
            D_800F389A = D_800F90F5[D_800F38A0 * 0x240] * 16 + 0x10;
            goto L1;
        }
        break;
    case 4:
        if (D_800F5150 == 2) {
            g = D_800F38A0 * 0x240;
            D_800F3898 = -(D_800F9106[g] != 0) & 0x78;
            D_800F389A = D_800F9106[g + 1] * 16 + 0x10;
            goto L1;
        }
        break;
    case 20:
        if (D_800F5160 == 2) {
            D_800F3898 = D_800F2A34 - 0x12;
            d = D_800F912B[D_800F38A0 * 0x240] * 12 + 7;
            D_800F389A = D_800F2A36 + d;
            goto L1;
        }
        break;
    case 19:
        if (D_800F515F == 2) {
            D_800F3898 = D_800F299C - 0x12;
            h = D_800F92ED * 16 + 8;
            D_800F389A = D_800F299E + h;
            goto L1;
        }
        break;
    case 28:
        if (D_800F5168 == 2 && *(u8 *)&D_800F57D4 == 0) {
            e = D_800F913C * 72 + 0x14;
            D_800F3898 = D_800F2EF4 + e;
            D_800F389A = D_800F2EF6 + 0x1F;
            goto L1;
        }
        break;
    case 9:
        if (D_800F5155 == 2) {
            f = ((s32 (*)())func_800E6820)();
            D_800F389A = D_800F23AE + 0x1F;
            k = D_800F914E * (f + 0x20) + 0xA;
            D_800F3898 = D_800F23AC + k;
L1:
            if (!(D_80062D78 & 0x80)) {
                D_80062F24->len = 4;
                D_80062F24->code = 0x64;
                pq = &D_80062F24;
                func_80046848(*pq, 1);
                func_80046870(*pq, 1);
                D_80062F24->x = D_800F3898;
                D_80062F24->y = D_800F389A;
                D_80062F24->u = 0xE0;
                ((BtlSprt *)D_80062F24)->v = 8;
                D_80062F24->clut = func_80046634(0x100, 0x1E1);
                D_80062F24->w = 0x18;
                D_80062F24->h = 0x10;
                func_80046794((s32 *)(arg0 + 0x8C), (void *)*pq);
                *pq = *pq + 1;
                ((M2C_UNK (*)(BtlWinR *, s32, s32, s32, s32))func_80043814)(&D_800F57D8, 0, (D_800F8368 == 0) ? 0x196 : 0xA6, 0x140, 0x4A);
                q = (BtlSprt *)*pq;
                gte_use(q);
                D_800F57D8.f17 = 1;
                D_800F57D8.f18 = 0;
                D_800F57D8.f14 = 0x5F;
                func_80044AC0((s32)q, &D_800F57D8);
                func_80046794((s32 *)(arg0 + 0x8C), (void *)*pq);
                *pq = (BtlSprt *)((u8 *)*pq + 0x40);
            }
        }
        break;
    }
}

void func_800D9BF4(s16 arg0) {
    s16 idx = arg0;
    s32 *p;
    u8 *wp;
    s16 *wp2;
    s32 hh, y2;

    ((void (*)(BtlWinR *, s32, s32, s32, s32))func_80043814)(
        &D_800F57D8,
        D_800F1E54[idx].x,
        D_800F1E54[idx].y + ((D_800F8368 == 0) ? 0x196 : 0xA6),
        D_800F1E58[idx].w,
        D_800F1E58[idx].h
    );
    wp = &D_800F57D8.f18;
    *wp = 0;
    D_800F57D8.f17 = 1;
    *(u16 *)&D_800F57D8 = D_800F1E54[idx].hw + D_800F1E54[idx].x;
    wp2 = (s16 *)(wp - 0x16);
    do {} while (0);
    hh = D_800F1E54[idx].hh;
    y2 = D_800F1E54[idx].y;
    *wp2 = (D_800F8368 == 0) ? (y2 + hh + 0x199) : (hh + y2 + 0xA9);
    p = (s32 *)&D_80062F24;
    *(u16 *)&D_800F57D8.pad1[0] = D_800F1E54[idx].f1;
    D_800F57D8.y = D_800F1E54[idx].f2 - 6;
    D_800F57D8.f14 = 0x5F;
    func_80044AC0(*p, &D_800F57D8);
    func_80046794((void *)D_80062FC4, (void *)*p);
    *p += 0x40;
}

u8 func_800D9DEC(s16 arg0) {
    return D_800F514C[arg0];
}

s32 func_800D9E0C(s16 arg0, s16 arg1, s16 arg2) {
    D_800F514C[arg2] = 1;
    if (arg0 != -1 && arg1 != -1) {
        D_800F1E54[arg2].x = arg0;
        D_800F1E54[arg2].y = arg1;
    }
    D_800F1E54[arg2].f1 = 1;
    D_800F1E54[arg2].f2 = 1;
    D_800F1E54[arg2].hw = (s16)D_800F1E54[arg2].w / 2;
    D_800F1E54[arg2].hh = (s16)D_800F1E54[arg2].h / 2;
    return D_800F2F8C[arg2]();
}

void func_800D9F5C(s16 arg0) {
    D_800F514C[arg0] = 3;
}

void func_800D9F80(void) {
    D_800F311C = 0;
    D_800FAFEC = -0x100;
    D_800FAFF0 = -0x100;
}

void func_800D9FA4(s32 *arg0, s16 arg1, s16 arg2) {
    s32 clut_y;
    s32 *tp;
    BtlSprt *spr;
    u8 pad[16];

    D_800F516C[D_800F1994].len = 4;
    D_800F516C[D_800F1994].code = 0x64;
    spr = D_800F516C;
    spr[D_800F1994].code |= 2;
    spr[D_800F1994].code |= 1;
    D_800F516C[D_800F1994].x = arg1;
    D_800F516C[D_800F1994].y = arg2;
    if (D_800FAFE4 != 0) {
        if (D_800FAFE4 == 2) {
            D_800F516C[D_800F1994].u = 0x28;
            D_800F516C[D_800F1994].v = 0x10;
            D_800F516C[D_800F1994].clut = func_80046634(0x100, 0x1E7);
        } else {
            D_800F516C[D_800F1994].u = 0xE0;
            D_800F516C[D_800F1994].v = 8;
            D_800F516C[D_800F1994].clut = func_80046634(0x100, 0x1E1);
        }
    } else {
        D_800F516C[D_800F1994].u = 0xC8;
        D_800F516C[D_800F1994].v = 8;
        D_800F516C[D_800F1994].clut = func_80046634(0x100, 0x1E1);
    }
    D_800F516C[D_800F1994].w = 0x18;
    D_800F516C[D_800F1994].h = 0x10;
    ((BtlTag *)&D_800F516C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)&D_800F516C[D_800F1994];
    func_80043814((Spr *)&D_800F551C[D_800F1994], 0, (D_800F8368 == 0) ? 0xF0 : 0, 0x140, 0xA6);
    D_800F551C[D_800F1994].x += 8;
    D_800F551C[D_800F1994].y -= 8;
    D_800F551C[D_800F1994].f18 = 0;
    D_800F551C[D_800F1994].f17 = 1;
    D_800F551C[D_800F1994].f14 = 0x5F;
    func_80044AC0(D_800F531C[D_800F1994], &D_800F551C[D_800F1994]);
    ((BtlTag *)D_800F531C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)D_800F531C[D_800F1994];
}

void func_800DA380(s32 *arg0, s32 arg1, s32 arg2) {
    BtlTile60 *pl3;
    BtlTile60 *pc3;
    BtlSprt *pl1;
    BtlSprt *pc1;
    BtlSprt *pl2;
    BtlSprt *pc2;
    BtlSprt *pb;
    BtlTile60 *t1;
    BtlTile60 *t2;
    BtlTile60 *t3;
    BtlTile60 *t4;
    BtlTile60 *t5;
    BtlTile60 *t6;
    BtlTile60 *t7;
    BtlTile60 *t8;
    BtlTile60 *t9;
    BtlTile60 *t10;
    BtlTile60 *t11;
    BtlTile60 *t12;
    BtlTile60 *t13;
    BtlTile60 *t14;
    BtlTile60 *t15;
    s16 sp18;
    u16 w5;
    u16 c5;
    s32 w6;
    s32 c6a;
    s32 v8;
    s32 g8;
    s32 kk;

    g8 = D_800F8368;
    gte_copy(v8, arg2);
    sp18 = arg1;
    if (g8 != 0) {
        if ((u32)((arg1 - 0xE9) & 0xFFFF) < 0x17U) {
            *(u8 *)((u8 *)&D_800F5197 + D_800F1994 * 0x50) = 4;
            *(u8 *)((u8 *)&D_800F5197 + 4 + D_800F1994 * 0x50) = 0x64;
            func_80046870(&D_800F5194[D_800F1994].s[0], 1);
            D_800F5194[D_800F1994].s[0].x = 0x100 - arg1;
            D_800F5194[D_800F1994].s[0].y = 0;
            *(u8 *)((u8 *)&D_800F51A0 + D_800F1994 * 0x50) = 0;
            *(u8 *)((u8 *)&D_800F51A0 + 1 + D_800F1994 * 0x50) = v8;
            D_800F5194[D_800F1994].s[0].w = arg1 - 0xE8;
            D_800F5194[D_800F1994].s[0].h = 0x10;
            ((BtlTag *)&D_800F5194[D_800F1994].s[0])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)&D_800F5194[D_800F1994].s[0];
            func_80043814((Spr *)&D_800F551C[D_800F1994], 2, 0x196, 0x18, 0x10);
            *(u8 *)(&D_800F5534 + D_800F1994 * 0x5C) = 0;
            *(u8 *)(&D_800F5533 + D_800F1994 * 0x5C) = 1;
            ((BtlWinF *)((u8 *)&D_800F5530 + D_800F1994 * 0x5C))->f14 = ((s32 (*)(s32, s32, u16, u16))func_8004656C)(2, 0, 0x100, 0);
            func_80044AC0((s32)D_800F539C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
            ((BtlTag *)D_800F539C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)D_800F539C[D_800F1994];
            pl1 = &D_800F5194[D_800F1994].s[1];
            pl1->len = 4;
            pc1 = &D_800F5194[D_800F1994].s[1];
            pc1->code = 0x64;
            func_80046870(&D_800F5194[D_800F1994].s[1], 1);
            D_800F5194[D_800F1994].s[1].x = 0;
            D_800F5194[D_800F1994].s[1].y = 0;
            *(u8 *)((u8 *)&D_800F51B4 + D_800F1994 * 0x50) = (u8)sp18;
            *(u8 *)((u8 *)&D_800F51B4 + 1 + D_800F1994 * 0x50) = v8;
            D_800F5194[D_800F1994].s[1].w = 0x100 - arg1;
            D_800F5194[D_800F1994].s[1].h = 0x10;
            ((BtlTag *)&D_800F5194[D_800F1994].s[1])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)&D_800F5194[D_800F1994].s[1];
            *(u8 *)((u8 *)&D_800F525F + D_800F1994 * 0x60) = 3;
            *(u8 *)((u8 *)&D_800F525F + 4 + D_800F1994 * 0x60) = 0x60;
            t1 = &D_800F525C[D_800F1994];
            t1->r = 0;
            t1->x = 0;
            t1->y = 0;
            t1->w = 0x18;
            t1->h = 0x10;
            t2 = &D_800F525C[D_800F1994];
            t2->g = 0;
            t3 = &D_800F525C[D_800F1994];
            t3->b = 0;
            func_80046794(arg0, &D_800F525C[D_800F1994]);
            func_80043814((Spr *)&D_800F551C[D_800F1994], 2, 0x196, 0x18, 0x10);
            *(u8 *)(&D_800F5534 + D_800F1994 * 0x5C) = 0;
            *(u8 *)(&D_800F5533 + D_800F1994 * 0x5C) = 1;
            ((BtlWinF *)((u8 *)&D_800F5530 + D_800F1994 * 0x5C))->f14 = ((s32 (*)(s32, s32, u16, u16))func_8004656C)(2, 0, 0, 0);
            func_80044AC0((s32)D_800F541C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
            ((BtlTag *)D_800F541C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)D_800F541C[D_800F1994];
        } else {
            w5 = (D_800F8368 == 0) << 8;
            *(u8 *)((u8 *)&D_800F5197 + D_800F1994 * 0x50) = 4;
            *(u8 *)((u8 *)&D_800F5197 + 4 + D_800F1994 * 0x50) = 0x64;
            pb = (BtlSprt *)D_800F5194;
            kk = D_800F1994;
            func_80046870((BtlSprt *)(kk * 0x50 + (s32)pb), 1);
            kk = D_800F1994;
            D_800F5194[kk].s[0].x = 0;
            D_800F5194[kk].s[0].y = 0;
            D_800F5194[kk].s[0].u = (u8)sp18;
            c5 = arg1 & 0x100;
            D_800F5194[D_800F1994].s[0].v = (s16)arg2 - ((D_800F8368 == 0) ? 0x10 : 0);
            D_800F5194[D_800F1994].s[0].w = 0x18;
            D_800F5194[D_800F1994].s[0].h = 0x10;
            ((BtlTag *)&D_800F5194_a[D_800F1994].s[0])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)&D_800F5194_a[D_800F1994].s[0];
            *(u8 *)((u8 *)&D_800F526F + D_800F1994 * 0x60) = 3;
            *(u8 *)((u8 *)&D_800F526F + 4 + D_800F1994 * 0x60) = 0x60;
            t4 = &D_800F526C[D_800F1994];
            t4->r = 0;
            t4->x = 0;
            t4->y = 0;
            t4->w = 0x18;
            t4->h = 0x10;
            t5 = &D_800F526C[D_800F1994];
            t5->g = 0;
            t6 = &D_800F526C[D_800F1994];
            t6->b = 0;
            func_80046794(arg0, &D_800F526C[D_800F1994]);
            func_80043814((Spr *)&D_800F551C[D_800F1994], 2, (D_800F8368 != 0) ? 0x196 : 0xA6, 0x18, 0x10);
            D_800F551C[D_800F1994].f18 = 0;
            D_800F551C[D_800F1994].f17 = 1;
            D_800F551C[D_800F1994].f14 = ((s32 (*)(s32, s32, s32, s32))func_8004656C)(2, 0, (u32)(c5 << 16) >> 16, (u32)(w5 << 16) >> 16);
            func_80044AC0((s32)D_800F539C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
            ((BtlTag *)D_800F539C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)D_800F539C[D_800F1994];
        }
    } else if ((u32)((arg1 - 0xE9) & 0xFFFF) < 0x17U) {
        *(u8 *)((u8 *)&D_800F5197 + D_800F1994 * 0x50) = 4;
        *(u8 *)((u8 *)&D_800F5197 + 4 + D_800F1994 * 0x50) = 0x64;
        func_80046870(&D_800F5194[D_800F1994].s[0], 1);
        {
            s32 sp70;

            sp70 = v8 - 0x10;
            D_800F5194[D_800F1994].s[0].x = 0x100 - arg1;
            D_800F5194[D_800F1994].s[0].y = 0;
            *(u8 *)((u8 *)&D_800F51A0 + D_800F1994 * 0x50) = 0;
            *(u8 *)((u8 *)&D_800F51A0 + 1 + D_800F1994 * 0x50) = (u8)sp70;
            D_800F5194[D_800F1994].s[0].w = arg1 - 0xE8;
            D_800F5194[D_800F1994].s[0].h = 0x10;
            ((BtlTag *)&D_800F5194[D_800F1994].s[0])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)&D_800F5194[D_800F1994].s[0];
            func_80043814((Spr *)&D_800F551C[D_800F1994], 2, 0xA6, 0x18, 0x10);
            *(u8 *)(&D_800F5534 + D_800F1994 * 0x5C) = 0;
            *(u8 *)(&D_800F5533 + D_800F1994 * 0x5C) = 1;
            ((BtlWinF *)((u8 *)&D_800F5530 + D_800F1994 * 0x5C))->f14 = ((s32 (*)(s32, s32, u16, u16))func_8004656C)(2, 0, 0x100, 0x100);
            func_80044AC0((s32)D_800F539C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
            ((BtlTag *)D_800F539C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)D_800F539C[D_800F1994];
            pl2 = &D_800F5194[D_800F1994].s[1];
            pl2->len = 4;
            pc2 = &D_800F5194[D_800F1994].s[1];
            pc2->code = 0x64;
            func_80046870(&D_800F5194[D_800F1994].s[1], 1);
            D_800F5194[D_800F1994].s[1].x = 0;
            D_800F5194[D_800F1994].s[1].y = 0;
            *(u8 *)((u8 *)&D_800F51B4 + D_800F1994 * 0x50) = (u8)sp18;
            *(u8 *)((u8 *)&D_800F51B4 + 1 + D_800F1994 * 0x50) = (u8)sp70;
            D_800F5194[D_800F1994].s[1].w = 0x100 - arg1;
            D_800F5194[D_800F1994].s[1].h = 0x10;
            ((BtlTag *)&D_800F5194[D_800F1994].s[1])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)&D_800F5194[D_800F1994].s[1];
            *(u8 *)((u8 *)&D_800F527F + D_800F1994 * 0x60) = 3;
            *(u8 *)((u8 *)&D_800F527F + 4 + D_800F1994 * 0x60) = 0x60;
            t7 = &D_800F527C[D_800F1994];
            t7->r = 0;
            t7->x = 0;
            t7->y = 0;
            t7->w = 0x18;
            t7->h = 0x10;
            t8 = &D_800F527C[D_800F1994];
            t8->g = 0;
            t9 = &D_800F527C[D_800F1994];
            t9->b = 0;
            func_80046794(arg0, &D_800F527C[D_800F1994]);
            func_80043814((Spr *)&D_800F551C[D_800F1994], 2, 0xA6, 0x18, 0x10);
            *(u8 *)(&D_800F5534 + D_800F1994 * 0x5C) = 0;
            *(u8 *)(&D_800F5533 + D_800F1994 * 0x5C) = 1;
            ((BtlWinF *)((u8 *)&D_800F5530 + D_800F1994 * 0x5C))->f14 = ((s32 (*)(s32, s32, u16, u16))func_8004656C)(2, 0, 0, 0x100);
            func_80044AC0((s32)D_800F541C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
            ((BtlTag *)D_800F541C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
            ((BtlTag *)arg0)->addr = (u32)D_800F541C[D_800F1994];
        }
    } else {
        D_800F5194[D_800F1994].s[0].len = 4;
        D_800F5194[D_800F1994].s[0].code = 0x64;
        func_80046870(&D_800F5194[D_800F1994].s[0], 1);
        D_800F5194[D_800F1994].s[0].x = 0;
        D_800F5194[D_800F1994].s[0].y = 0;
        D_800F5194[D_800F1994].s[0].u = (u8)sp18;
        D_800F5194[D_800F1994].s[0].v = v8 - 0x10;
        D_800F5194[D_800F1994].s[0].w = 0x18;
        D_800F5194[D_800F1994].s[0].h = 0x10;
        ((BtlTag *)&D_800F5194[D_800F1994].s[0])->addr = ((BtlTag *)arg0)->addr;
        ((BtlTag *)arg0)->addr = (u32)&D_800F5194[D_800F1994].s[0];
        D_800F528C[D_800F1994].len = 3;
        D_800F528C[D_800F1994].code = 0x60;
        t10 = &D_800F528C[D_800F1994];
        t10->r = 0;
        t10->x = 0;
        t10->y = 0;
        t10->w = 0x18;
        t10->h = 0x10;
        t11 = &D_800F528C[D_800F1994];
        t11->g = 0;
        t12 = &D_800F528C[D_800F1994];
        t12->b = 0;
        func_80046794((s32 *)D_80062FC4, &D_800F528C[D_800F1994]);
        pl3 = (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10);
        pl3->len = 3;
        pc3 = (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10);
        pc3->code = 0x60;
        t13 = (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10);
        t13->r = 0;
        t13->x = 0;
        t13->y = 0;
        t13->w = 0x18;
        t13->h = 0x10;
        t14 = (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10);
        t14->g = 0;
        t15 = (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10);
        t15->b = 0;
        func_80046794(arg0, (BtlTile60 *)((u8 *)&D_800F528C[D_800F1994] + 0x10));
        c6a = arg1 & 0x100;
        w6 = 0x100;
        func_80043814((Spr *)&D_800F551C[D_800F1994], 2, 0xA6, 0x18, 0x10);
        D_800F551C[D_800F1994].f18 = 0;
        D_800F551C[D_800F1994].f17 = 1;
        D_800F551C[D_800F1994].f14 = ((s32 (*)(s32, s32, s32, s32))func_8004656C)(2, 0, (u32)(c6a << 16) >> 16, w6);
        func_80044AC0((s32)D_800F539C[D_800F1994], (Spr *)&D_800F551C[D_800F1994]);
        ((BtlTag *)D_800F539C[D_800F1994])->addr = ((BtlTag *)arg0)->addr;
        ((BtlTag *)arg0)->addr = (u32)D_800F539C[D_800F1994];
    }
}

s32 func_800DB818(arg0, arg1, arg2) {
    BtlSprt *p;
    BtlTile60 *t;
    u8 *q;
    u8 *w;
    s32 o;
    s32 n;
    u8 pad[32];

    D_800F5234[D_800F1994].len = 4;
    D_800F5234[D_800F1994].code = 0x64;
    func_80046870(&D_800F5234[D_800F1994], 1);
    o = D_800F1994 * 0x14;
    *((u8 *)D_800F5234 + 0xC + o) = 2;
    n = D_800F1994;
    *(s16 *)((u8 *)D_800F5234 + 8 + o) = 0;
    *(s16 *)((u8 *)D_800F5234 + 0xA + o) = 0;
    D_800F5234[n].v = (D_800F8368 != 0) ? 0x96 : 0xA6;
    D_800F5234[D_800F1994].w = 0x18;
    D_800F5234[D_800F1994].h = 0x10;
    p = &D_800F5234[D_800F1994];
    ((BtlTag *)p)->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)p;
    D_800F52AC[D_800F1994].len = 3;
    D_800F52AC[D_800F1994].code = 0x60;
    t = &D_800F52AC[D_800F1994];
    t->r = 0;
    t->x = 0;
    t->y = 0;
    t->w = 0x18;
    t->h = 0x10;
    t = &D_800F52AC[D_800F1994];
    t->g = 0;
    t = &D_800F52AC[D_800F1994];
    t->b = 0;
    func_80046794((s32 *)arg0, &D_800F52AC[D_800F1994]);
    w = (u8 *)D_800F551C;
    ((M2C_UNK (*)(Spr *, s16, s32, s16, s32))func_80043814)((Spr *)(w + D_800F1994 * 0x5C), (s16)arg1, (s16)arg2 + ((D_800F8368 == 0) ? 0xF0 : 0), 0x18, 0x10);
    D_800F551C[D_800F1994].f18 = 0;
    D_800F551C[D_800F1994].f17 = 1;
    D_800F551C[D_800F1994].f14 = func_8004656C(2, 0, 0, (D_800F8368 != 0) << 8);
    func_80044AC0((s32)D_800F549C[D_800F1994], (Spr *)(w + D_800F1994 * 0x5C));
    q = D_800F549C[D_800F1994];
    ((BtlTag *)q)->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)q;
    return *(s32 *)arg0;
}

s32 func_800DBC18(s32 arg0, s16 arg1) {
    u8 pad[8];
    u8 sp18[8] = {0};
    s16 var_s0;
    s16 var_s1;

    if (*(s16 *)&D_801518FC[arg1] == 0) {
        var_s0 = D_801516FC[arg1].a.a - 0x18;
        D_800FAFE4 = 1;
    } else {
        var_s0 = D_801516FC[arg1].a.a;
        D_800FAFE4 = 0;
    }
    var_s0 &= ~1;
    var_s1 = D_801516FC[arg1].a.b;
    var_s1 &= ~1;
    if (D_800FAFDC != 0 || D_800F310E != 0) {
        var_s0 = 0x20;
        var_s1 = 0x86;
        if (D_800F1998 & 8) {
            D_800FAFE4 = 2;
        } else {
            D_800FAFE4 = 1;
        }
    }
    if (D_800F311C == 0) {
        if ((u16)var_s0 < 0x128U) {
            if ((u16)(var_s1 - 0x10) < 0x96U) {
                func_800D9FA4(arg0, var_s0, var_s1);
            }
        }
        if ((u16)var_s0 < 0x128U) {
            if ((u16)(var_s1 - 0x10) < 0x96U) {
                func_800DA380((s32 *)arg0, var_s0, var_s1);
            }
        }
        D_800FAFEC = var_s0;
        D_800FAFF0 = var_s1;
        D_800F311C = 1;
        return;
    }
    if ((u16)var_s0 < 0x128U && (u16)(var_s1 - 0x10) < 0x96U) {
        func_800D9FA4(arg0, var_s0, var_s1);
    }
    if ((u16)var_s0 < 0x128U && (u16)(var_s1 - 0x10) < 0x96U) {
        func_800DA380((s32 *)arg0, var_s0, var_s1);
    }
    if ((u32)D_800FAFEC < 0x128U && (u32)(D_800FAFF0 - 0x10) < 0x96U) {
        func_800DB818(arg0, D_800FAFEC, D_800FAFF0);
    }
    D_800FAFEC = var_s0;
    D_800FAFF0 = var_s1;
}


void func_800DBEA4(s32 arg0, s16 arg1) {
    func_800DBC18(arg0, arg1);
}

void func_800DBEC8(s32 arg0) {
    if (D_800F3896 == 0) {
        func_800DBEA4(arg0, (s16) D_800F38A9);
        return;
    }
    if ((D_800F3120 != 0) && ((u32) D_800FAFEC < 0x128U) && ((u32) (D_800FAFF0 - 0x10) < 0x96U)) {
        func_800DB818(arg0, D_800FAFEC, D_800FAFF0);
    }
}

void func_800DBF54(void) {
    func_800269C0((s32) &D_80077F64);
}

void func_800DBF7C(void) {
    D_800F3122 = 0;
}

void func_800DBF8C(s32 arg0) {
    u8 n;
    u8 first;
    s32 i;
    s32 q;

    n = 0;
    first = 1;
    for (i = 0; i < 5; i++) {
        q = arg0 / D_800F3124[i];
        if (q == 0) {
            if (first == 0) {
                D_800F55D8[n++] = 0x10;
            }
        } else {
            first = 0;
            D_800F55D8[n++] = q + 0x10;
        }
        arg0 = arg0 % D_800F3124[i];
    }
    D_800F55D8[n++] = 0x10;
    for (i = 0; i < 5; i++) {
        D_800F55D8[n++] = D_800492FC[i];
    }
}

void func_800DC0CC(s32 *arg0, s16 arg1, s32 arg2, s32 arg3) {
    u8 pad[0x100];
    s32 x;
    s32 y;
    u8 flag;
    s32 w;
    u8 *p;
    u8 *q;
    s32 wid;
    s16 i;
    s32 k7;
    s16 gl;
    s32 tx;
    s32 k6;
    s32 ty;
    u8 cc1;
    u8 cc2;
    u8 cc3;
    u8 cc4;
    u8 col1;
    u8 col2;
    u8 col3;
    u8 col4;
    u8 row1;
    u8 row2;
    u8 row3;
    u8 row4;
    u8 v;
    u32 id;
    s16 n;
    u8 *r1;
    u8 *r2;
    u8 *r3;
    u8 *r4;
    u8 *r5;
    u8 *r6;
    u8 *r7;
    u8 *r8;
    u8 *r9;
    u8 *r10;
    u8 *r11;
    u8 *r12;
    u8 *r13;
    u8 *r14;
    u8 *r15;
    u8 *r16;
    u8 *r17;
    u8 *r18;
    u8 *r19;
    u8 *pk;
    s32 s0;
    s32 s1;
    s32 s2;
    u8 t;
    s32 sum;
    u8 *pq;
    s32 g1;
    s32 g2;
    s32 g3;
    s32 g4;

    flag = 0;
    k6 = 6;
    w = 7;
    x = D_800F1E54[arg1].x;
    y = D_800F1E54[arg1].y;
    switch (arg1) {
    case 0x16:
        id = arg2 & 0xFF;
        arg1 = 0x19;
        x = D_800F2D2C;
        y = D_800F2D2E;
        switch (id) {
        case 0:
        case 2:
            p = func_80015248(0, arg3 & 0xFFFF, 8);
            break;
        case 3:
            p = func_80015248(6, arg3 & 0xFFFF, 8);
            break;
        case 4:
            p = func_80015248(4, arg3 & 0xFFFF, 8);
            break;
        case 20:
            p = func_80015248(3, arg3 & 0xFFFF, 8);
            break;
        case 13:
            p = func_80015248(2, arg3 & 0xFFFF, 8);
            break;
        case 32:
            p = func_80015248(9, arg3 & 0xFFFF, 8);
            break;
        case 7:
            func_800DBF8C(arg3 & 0xFFFF);
            p = D_800F55D8;
            break;
        case 8:
            p = func_80015248(4, arg3 & 0xFFFF, 8);
            break;
        default:
            p = func_80015248(0, 0, 8);
            break;
        }
        break;
    case 0x17:
    case 0x19:
        p = D_800F55D4;
        break;
    }
join:
    q = p;
    wid = 0;
    i = 0;
    while (1) {
        tx = 1;
        ty = 2;
        gl = 3;
        k7 = 4;
        v = *p;
        if (v == 0xFF) {
            break;
        }
        if (v == 0xFA) {
            p += 1;
            t = D_800707C0[*p + 0xE7];
        } else if (v == 0xFB) {
            p += 1;
            t = D_800707C0[*p + 0x1B9];
        } else if (v == 0xFC) {
            p += 1;
            t = D_800707C0[*p + 0x2A0];
        } else if (v == 0xF8) {
            flag = 1;
            p += 1;
            goto next1;
        } else {
            t = D_800707C0[v];
        }
        wid = wid + (t >> 5) + (t & 0x1F);
next1:
        i = i + 1;
        p += 1;
        if (i >= 0x100) {
            break;
        }
    }
    gte_use10(w);
    p = q;
    i = 0;
    k7 = w;
    wid = ((s16)(u16)D_800F1E58[(s16)(u16)arg1].w / 2) - ((s16)wid / 2);
    while (1) {
        gte_use10(w);
        gte_use10(w);
        gte_use10(wid);
        gte_use10(wid);
        v = *p;
        if (v == 0xFF) {
            break;
        }
        switch (v) {
        case 0xFA:
            p += 1;
            cc1 = *p;
            col1 = cc1 % 0x15;
            row1 = cc1 / 0x15;
            tx = col1 * 0xC;
            ty = row1 * 0xC + 0x84;
            g1 = func_80046634(0x100, k7 + 0x1F0);
            t = D_800707C0[*p + 0xE7];
            gte_clob_t7();
            gl = g1;
            break;
        case 0xFB:
            p += 1;
            cc2 = *p;
            col2 = cc2 % 0x15;
            row2 = cc2 / 0x15;
            tx = col2 * 0xC;
            ty = row2 * 0xC;
            g2 = func_80046634(0x110, k7 + 0x1F0);
            t = D_800707C0[*p + 0x1B9];
            gte_clob_t7();
            gl = g2;
            break;
        case 0xFC:
            p += 1;
            cc3 = *p;
            col3 = cc3 % 0x15;
            row3 = cc3 / 0x15;
            tx = col3 * 0xC;
            ty = row3 * 0xC + 0x84;
            g3 = func_80046634(0x110, k7 + 0x1F0);
            t = D_800707C0[*p + 0x2A0];
            gte_clob_t7();
            gl = g3;
            break;
        case 0xF8:
            p += 2;
            goto next2;
        default:
            cc4 = *p;
            col4 = cc4 % 0x15;
            row4 = cc4 / 0x15;
            tx = col4 * 0xC;
            ty = row4 * 0xC;
            g4 = func_80046634(0x100, k7 + 0x1F0);
            t = D_800707C0[*p];
            gte_clob_t7();
            gl = g4;
            break;
        }
        wid += t >> 5;
        t &= 0x1F;
        gte_clob_t7();
        w = t;
        p += 1;
        func_80046960(D_80163C74);
        func_80046870(D_80163C74, 1);
        pq = D_80163C74;
        ((BtlSprt *)pq)->x = wid + x;
        ((BtlSprt *)pq)->u = tx;
        ((BtlSprt *)pq)->y = k6 + y;
        ((BtlSprt *)D_80163C74)->v = ty;
        pk = D_80163C74;
        ((BtlSprt *)pk)->w = 0xC;
        ((BtlSprt *)pk)->h = 0xC;
        ((BtlSprt *)pk)->clut = gl;
        D_80163C74 = pk + 0x14;
        func_80046794(arg0, pk);
        wid += w;
next2:
        i = i + 1;
        if (i >= 0x100) {
            break;
        }
    }
    D_800FA684[0] = 0;
    D_800FA686 = 0;
    D_800FA688 = 0x100;
    D_800FA68A = 0x100;
    func_80044A68(D_80163C74, 0, 1, 0x3E, (s32)D_800FA684);
    pk = D_80163C74;
    D_80163C74 = pk + 0xC;
    func_80046794(arg0, pk);
    r1 = *(u8 **)((u8 *)D_800F1E58 + (s16)(u16)arg1 * 0x98 + 0x90);
    D_80167A80[0] = r1 + 2;
    n = *(s16 *)r1;
    i = 0;
    if (n > 0) {
        do {
            r2 = D_80167A80[0];
            D_80167A80[0] = r2 + 1;
            v = *r2;
            switch (v) {
            case 0:
                func_80046938(D_80163C74);
                func_80046870(D_80163C74, 1);
                r3 = D_80167A80[0];
                D_80167A80[0] = r3 + 1;
                M2C_FIELD(D_80163C74, s16 *, 0xE) = func_80046634(0x100, *r3 + 0x1E0);
                r4 = D_80167A80[0];
                D_80167A80[0] = r4 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xC) = (u8)*r4;
                r5 = D_80167A80[0];
                D_80167A80[0] = r5 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xD) = (u8)*r5;
                r6 = D_80167A80[0];
                D_80167A80[0] = r6 + 2;
                pk = D_80163C74;
                M2C_FIELD(pk, s16 *, 8) = (s16)(*(u16 *)r6 + x);
                r7 = D_80167A80[0];
                D_80167A80[0] = r7 + 2;
                sum = *(u16 *)r7 + y;
                D_80163C74 = pk + 0x10;
                M2C_FIELD(pk, u16 *, 0xA) = (u16)sum;
                func_80046794(arg0, pk);
                break;
            case 1:
                func_8004694C(D_80163C74);
                func_80046870(D_80163C74, 1);
                r8 = D_80167A80[0];
                D_80167A80[0] = r8 + 1;
                M2C_FIELD(D_80163C74, s16 *, 0xE) = func_80046634(0x100, *r8 + 0x1E0);
                r9 = D_80167A80[0];
                D_80167A80[0] = r9 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xC) = (u8)*r9;
                r10 = D_80167A80[0];
                D_80167A80[0] = r10 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xD) = (u8)*r10;
                r11 = D_80167A80[0];
                D_80167A80[0] = r11 + 2;
                pk = D_80163C74;
                M2C_FIELD(pk, s16 *, 8) = (s16)(*(u16 *)r11 + x);
                r12 = D_80167A80[0];
                D_80167A80[0] = r12 + 2;
                sum = *(u16 *)r12 + y;
                D_80163C74 = pk + 0x10;
                M2C_FIELD(pk, u16 *, 0xA) = (u16)sum;
                func_80046794(arg0, pk);
                break;
            case 2:
                func_80046960(D_80163C74);
                func_80046870(D_80163C74, 1);
                r13 = D_80167A80[0];
                D_80167A80[0] = r13 + 1;
                M2C_FIELD(D_80163C74, s16 *, 0xE) = func_80046634(0x100, *r13 + 0x1E0);
                r14 = D_80167A80[0];
                D_80167A80[0] = r14 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xC) = (u8)*r14;
                r15 = D_80167A80[0];
                D_80167A80[0] = r15 + 1;
                M2C_FIELD(D_80163C74, u8 *, 0xD) = (u8)*r15;
                r16 = D_80167A80[0];
                D_80167A80[0] = r16 + 2;
                pk = D_80163C74;
                M2C_FIELD(pk, s16 *, 8) = (s16)(*(u16 *)r16 + x);
                r17 = D_80167A80[0];
                D_80167A80[0] = r17 + 2;
                M2C_FIELD(pk, u16 *, 0xA) = (u16)(*(u16 *)r17 + y);
                r18 = D_80167A80[0];
                D_80167A80[0] = r18 + 2;
                M2C_FIELD(pk, u16 *, 0x10) = (u16)*(u16 *)r18;
                r19 = D_80167A80[0];
                D_80167A80[0] = r19 + 2;
                sum = *(u16 *)r19;
                D_80163C74 = pk + 0x14;
                M2C_FIELD(pk, u16 *, 0x12) = (u16)sum;
                func_80046794(arg0, pk);
                break;
            }
            D_800FA67C[0] = 0;
            D_800FA67E = 0;
            D_800FA680 = 0x100;
            D_800FA682 = 0x100;
            func_80044A68(D_80163C74, 0, 1, 0x3F, (s32)D_800FA67C);
            pk = D_80163C74;
            D_80163C74 = pk + 0xC;
            func_80046794(arg0, pk);
            i = i + 1;
        } while (i < n);
    }
    s0 = (s16)(u16)arg1 * 0x98;
    s1 = *(u16 *)((u8 *)D_800F1E58 + s0) - 5;
    s2 = *(u16 *)((u8 *)D_800F1E58 + s0 + 2) - 6;
    if (flag != 0) {
        func_800469B0(D_80163C74);
        func_80046848(D_80163C74, 1);
        ((BtlTileZ *)D_80163C74)->x = x + 3;
        ((BtlTileZ *)D_80163C74)->y = y + 3;
        ((BtlTileZ *)D_80163C74)->w = *(u16 *)((u8 *)D_800F1E58 + s0) - 6;
        ((BtlTileZ *)D_80163C74)->h = *(u16 *)((u8 *)D_800F1E58 + s0 + 2) - 6;
        ((BtlTileZ *)D_80163C74)->r = 0x70;
        ((BtlTileZ *)D_80163C74)->g = 0;
        ((BtlTileZ *)D_80163C74)->b = 0;
        pk = D_80163C74;
        D_80163C74 = pk + 0x10;
        func_80046794(arg0, pk);
        D_800FA67C[0] = 0;
        D_800FA67E = 0;
        D_800FA680 = 0x100;
        D_800FA682 = 0x100;
        func_80044A68(D_80163C74, 0, 1, 0x3F, (s32)D_800FA67C);
        pk = D_80163C74;
        D_80163C74 = pk + 0xC;
        func_80046794(arg0, pk);
    }
    D_800FA67C[0] = 0;
    D_800FA67E = 0;
    D_800FA680 = 0x100;
    D_800FA682 = 0x100;
    func_80044A68(D_80163C74, 0, 1, 0x3F, (s32)D_800FA67C);
    pk = D_80163C74;
    D_80163C74 = pk + 0xC;
    func_80046794(arg0, pk);
    func_80046910(D_80163C74);
    func_80046848(D_80163C74, 1);
    M2C_FIELD(D_80163C74, s16 *, 8) = x + 3;
    M2C_FIELD(D_80163C74, u16 *, 0xA) = y + 3;
    M2C_FIELD(D_80163C74, u16 *, 0x10) = s1 + x + 3;
    M2C_FIELD(D_80163C74, u16 *, 0x12) = y + 3;
    M2C_FIELD(D_80163C74, s16 *, 0x18) = x + 3;
    M2C_FIELD(D_80163C74, s16 *, 0x1A) = s2 + y + 3;
    M2C_FIELD(D_80163C74, u16 *, 0x20) = s1 + x + 3;
    M2C_FIELD(D_80163C74, s16 *, 0x22) = s2 + y + 3;
    M2C_FIELD(D_80163C74, u8 *, 4) = (u8)*D_80049208;
    M2C_FIELD(D_80163C74, u8 *, 5) = (u8)D_80049209;
    M2C_FIELD(D_80163C74, u8 *, 6) = (u8)D_8004920A;
    M2C_FIELD(D_80163C74, u8 *, 0xC) = (u8)D_8004920B;
    M2C_FIELD(D_80163C74, u8 *, 0xD) = (u8)D_8004920C;
    M2C_FIELD(D_80163C74, u8 *, 0xE) = (u8)D_8004920D;
    M2C_FIELD(D_80163C74, u8 *, 0x14) = (u8)D_8004920E;
    M2C_FIELD(D_80163C74, u8 *, 0x15) = (u8)D_8004920F;
    M2C_FIELD(D_80163C74, u8 *, 0x16) = (u8)D_80049210;
    M2C_FIELD(D_80163C74, u8 *, 0x1C) = (u8)D_80049211;
    M2C_FIELD(D_80163C74, u8 *, 0x1D) = (u8)D_80049212;
    M2C_FIELD(D_80163C74, u8 *, 0x1E) = (u8)D_80049213;
    pk = D_80163C74;
    D_80163C74 = pk + 0x24;
    func_80046794(arg0, pk);
    D_800FA67C[-4] = 0x60;
    D_800FA676 = 0xE0;
    D_800FA678 = 0x20;
    D_800FA67A = 0x20;
    func_80044A68(D_80163C74, 0, 1, 0x1F, (s32)(D_800FA67C - 4));
    pk = D_80163C74;
    D_80163C74 = pk + 0xC;
    func_80046794(arg0, pk);
}

void func_800DCF58(arg0) {
}

void func_800DCF60(s16 arg0, s16 arg1) {
    D_800F3138 = 1;
    D_800F313C = (s32) arg0;
    D_800F3140 = (s32) arg1;
}

void func_800DCF94(s16 arg0) {
    if (arg0 == -1) {
        D_800F1E4F = 0;
        return;
    }
    D_800F1E4F = 1;
    D_800F1E50 = arg0;
}

void func_800DCFD4(s32 arg0) {
    BtlX440 *e;
    BtlX440 *e4;
    s32 i;
    BtlX440 *e24;
    u16 v;
    u8 (*b)[0x440];
    u8 *q1;
    u8 *q20;
    u8 c;
    s32 o1;
    s32 o5;
    s32 o6;
    s32 o7;
    s32 o4;
    u8 pad[0x108];

    if (D_8009D302[0] & 0x40) {
        for (i = 4; i < 0xC; i++) {
            if ((D_8016375E >> i) & 1) {
                func_800C2864(i);
            }
        }
    }
    if (*(u8 *)&D_800F1E4F != 0) {
        D_800F55D4 = (u8 *)func_80015248(8, (u16)D_800F1E50, 8);
        ((DcFn)func_800DC0CC)(arg0, 0x19, 0, 0, 0);
    } else if (D_800F3138 != 0) {
        ((DcFn)func_800DC0CC)(arg0, 0x16, *(u8 *)&D_800F313C, *(u16 *)&D_800F3140, 0);
        D_800F3138 = 0;
    }
    if (D_8009D7BE & 0x4000) {
        D_800F55D4 = (u8 *)D_800F3144;
        switch (D_800F3896) {
        case 1:
            if (D_800F514D == 2) {
                b = D_8009D84C;
                q1 = b[D_800F38A0];
                o1 = D_800F38A0 * 0x240;
                q1 += ((s8)D_800F90BE[o1] * 4 + (s8)D_800F90BE[o1 + 1]) * 6;
                D_800F55D4 = (u8 *)func_80015248(5, q1[0x4C], 0);
            }
            break;
        case 2:
            if (D_800F514E == 2) {
                D_800F55D4 = (u8 *)func_80015248(5, 0x12, 0);
            }
            break;
        case 3:
            if (D_800F514F == 2) {
                D_800F55D4 = (u8 *)func_80015248(5, 0x13, 0);
            }
            break;
        case 5:
            if (D_800F5151 == 2) {
                o5 = D_800F38A0 * 0x240;
                v = D_801671B8[(s8)D_800F90D1[o5] + *(s16 *)(D_800F90C8 + o5)].a;
                if (v != 0xFFFF) {
                    D_800F55D4 = (u8 *)func_80015248(4, v, 0);
                }
            }
            break;
        case 6:
            if (D_800F5152 == 2) {
                e = (BtlX440 *)(D_8009D954 + D_800F38A0 * 0x440);
                o6 = D_800F38A0 * 0x240;
                c = e->b[(*(s16 *)(D_800F90DA + o6) * 3 + ((s8)D_800F90E2[o6 + 1] * 3 + (s8)D_800F90E2[o6])) * 8];
                if (c != 0xFF) {
                    D_800F55D4 = (u8 *)func_80015248(0, c, 0);
                }
            }
            break;
        case 7:
            if (D_800F5153 == 2) {
                e = &D_8009DB14[D_800F38A0];
                o7 = D_800F38A0 * 0x240;
                c = e->b[((s8)D_800F90F4[o7] + (s8)D_800F90F5[o7] + *(s16 *)(D_800F90EC + o7)) * 8];
                if (c != 0xFF) {
                    D_800F55D4 = (u8 *)func_80015248(1, c, 0);
                }
            }
            break;
        case 4:
            if (D_800F5150 == 2) {
                e4 = D_8009DB94;
                e = e4 + D_800F38A0;
                o4 = D_800F38A0 * 0x240;
                c = e->b[(*(s16 *)(D_800F90FE + o4) * 2 + ((s8)D_800F9106[o4 + 1] * 2 + (s8)D_800F9106[o4])) * 8];
                if (c != 0xFF) {
                    D_800F55D4 = (u8 *)func_80015248(2, c, 0);
                }
            }
            break;
        case 24:
            if (D_800F5164 == 2) {
                e24 = &D_8009D8F8[D_800F38A1];
                D_800F55D4 = (u8 *)func_80015248(3, e24->b[*(s8 *)((u8 *)D_800F9119 + D_800F38A1 * 0x240)], 0);
            }
            break;
        case 20:
            if (D_800F5160 == 2) {
                b = D_8009D84C;
                q20 = b[D_800F38A0];
                q20 += (D_800F90B4[D_800F38A0].bA * 4 + D_800F90B4[D_800F38A0].bB) * 6;
                D_800F55D4 = (u8 *)func_80015248(5, q20[0x4C], 0);
            }
            break;
        case 0:
            if (D_800F310E == 0 && D_800FAFDC == 0) {
                if (D_800F38A6 & 4) {
                    if (D_800F38A9 >= 3) {
                        D_800F55D4 = (u8 *)func_80015248(8, 6, 8);
                    } else {
                        D_800F55D4 = (u8 *)func_80015248(8, 5, 8);
                    }
                } else if (D_800F38A9 >= 3) {
                    D_800F55D4 = (u8 *)func_80015248(7, D_800F38A9 - 4, 8);
                } else {
                    D_800F55D4 = (u8 *)D_8009C748[D_800491D0[D_8009CBDC[D_800F38A9]]];
                }
            }
            break;
        }
        ((DcFn)func_800DC0CC)(arg0, 0x17, 0, 0, 0);
    }
}

void func_800DD690(void *arg0, s16 arg1) {
    s32 v;
    s32 t;

    func_80026A00((s32)arg0);
    switch (arg1) {
    case 0:
        func_800E2098();
        break;
    case 1:
        func_800E2C6C(&D_800F90B4[D_800F38A0]);
        break;
    case 5:
        func_800E3088();
        break;
    case 6:
        func_800E3B64();
        break;
    case 4:
        func_800E3FB4();
        break;
    case 7:
        func_800E3E10();
        break;
    case 2:
        t = D_80163626;
        v = 7;
        if (t < 9) {
            v = -(t < 3) & 7;
        }
        func_80026F44(8, 7, (void *)func_80015248(5, 0x12, 8), v);
        break;
    case 3:
        func_80026F44(9, 7, (void *)func_80015248(5, 0x13, 8), 7);
        break;
    case 24:
        func_800E33A0();
        break;
    case 20:
        func_800E4180();
        break;
    case 21:
        func_800E4394();
        break;
    case 19:
        func_800E4A64();
        break;
    case 26:
        func_800E4C08();
        break;
    case 27:
        func_800E5530();
        break;
    case 28:
        func_800E5978();
        break;
    case 9:
        func_800E6848();
        break;
    }
}

void func_800DD85C(s32 *arg0, s16 arg1) {
    s16 idx = arg1;
    volatile s32 *p;
    u8 *wp;
    s32 hh, y2;

    ((void (*)(BtlWinR *, s32, s32, s32, s32))func_80043814)(
        &D_800F57D8,
        D_800F1E54[arg1].x,
        D_800F1E54[arg1].y + ((D_800F8368 == 0) ? 0x196 : 0xA6),
        D_800F1E58[idx].w,
        D_800F1E58[idx].h
    );
    wp = &D_800F57D8.f18;
    *wp = 0;
    D_800F57D8.f17 = 1;
    do {
        *(u16 *)&D_800F57D8 = D_800F1E54[idx].hw + D_800F1E54[idx].x;
    } while (0);
    hh = D_800F1E54[idx].hh;
    y2 = D_800F1E54[idx].y;
    wp -= 0x16;
    if (D_800F8368 == 0) {
        *(s16 *)wp = y2 + hh + 0x196;
    } else {
        *(s16 *)wp = hh + y2 + 0xA6;
    }
    *(u16 *)&D_800F57D8.pad1[0] = D_800F1E54[idx].f1;
    if (idx != 0 || (D_80062D78 & 0x80)) {
        D_800F57D8.y = D_800F1E54[idx].f2;
    } else if (D_800F5151 == 2) {
        D_800F57D8.y = 0xA;
    } else if (D_800F5152 == 2) {
        D_800F57D8.y = 0xA;
    } else if (D_800F5153 == 2) {
        D_800F57D8.y = 0xA;
    } else if (D_800F5150 == 2) {
        D_800F57D8.y = 0xA;
    } else {
        D_800F57D8.y = D_800F1E54[0].f2;
    }
    p = (volatile s32 *)&D_80062F24;
    D_800F57D8.f14 = 0x5F;
    func_80044AC0(*p, &D_800F57D8);
    func_80046794(arg0, (void *)*p);
    *p += 0x40;
}

void func_800DDAD8(void *arg0, s16 arg1) {
    BtlRect sp18;
    BtlRect sp20;
    s16 i;
    s32 o;
    s32 k;
    u16 xa;
    u16 xb;
    u16 xc;
    u16 xd;

    func_80026A00((s32)arg0);
    sp20.x = 0;
    sp20.y = 0;
    sp20.w = 0xFF;
    sp20.h = 0xFF;
    func_80026A34(0, 1, func_8004656C(0, 1, 0x3C0, 0x100) & 0xFFFF, (s32)&sp20);
    if (*(s16 *)(D_800F1E64 + arg1 * 0x98) > 0) {
        i = 0;
        o = arg1 * 0x98;
        do {
            k = (i << 3) + o;
            xa = *(volatile u16 *)(D_800F1E64 + 2 + k);
            xb = *(volatile u16 *)(D_800F1E64 + 4 + k);
            xc = *(volatile u16 *)(D_800F1E64 + 6 + k);
            xd = *(volatile u16 *)(D_800F1E64 + 8 + k);
            func_8001DE0C(&sp18, (s16)xa, (s16)xb, (s16)(xc - xa), (s16)(xd - xb));
            func_8001E040(&sp18);
            i++;
        } while (i < *(s16 *)(D_800F1E64 + o));
    }
}

void func_800DDC34(u8 *arg0, s16 arg1) {
    func_800DD85C(arg0 + D_800F5628 * 0x14, arg1);
    func_800DDAD8(arg0 + (D_800F5628 * 0x14 + 8), arg1);
    func_800DD690(arg0 + (D_800F5628 * 0x14 + 0x10), arg1);
    D_800F5628++;
}

s32 func_800DDCE8(arg0) {
    BtlRect sp18;
    Spr *s;
    s32 *p;
    s32 w;
    s32 h;
    s16 y;

    func_80026A00(arg0);
    y = 0xA6;
    s = &D_800F57D8;
    if (D_800F8368 == 0) {
        y = 0x196;
    }
    func_80043814(s, 0, y, 0x140, 0x4A);
    D_800F57F0 = 0;
    D_800F57EF = 1;
    p = (s32 *)&D_80062F24;
    func_80044AC0(*p, s);
    func_80046794(arg0, *p);
    *p += 0x40;
    w = func_80026B70(&D_800F3148);
    h = w / 2;
    func_80026F44(0xA2 - h, 0x59, &D_800F3148, (-((D_800F1998 & 0x20) != 0)) & 7);
    ((void (*)(void *, s32, s32, s32, s32)) func_8001DE0C)(&sp18, 0x9C - h, 0x53, w + 0xA, 0x18);
    func_8001E040(&sp18);
    func_80043814(s, 0, (-(D_800F8368 == 0)) & 0xF0, 0x140, 0xA6);
    D_800F57F0 = 0;
    D_800F57EF = 1;
    func_80044AC0(*p, s);
    func_80046794(arg0, *p);
    *p += 0x40;
    do {
        return *p;
    } while (0);
}

void func_800DDE90(u8 *arg0) {
    s16 i;

    if (D_80062D99 != 0) {
        func_800DDCE8();
    }
    if (D_800F514D != 0) {
        if (D_8009CBDC[D_800F38A0] == 0xFF) {
            for (i = 1; i < 0x20; i++) {
                if (D_800F514C[i] != 0) {
                    func_800D9F5C(i);
                }
            }
        }
    }
    D_800F5628 = 0;
    for (i = 0; i < 0x20; i++) {
        if (i == 0 || (D_800F514C[i] != 0 && !(D_80062D78 & 0x80))) {
            if (D_800F514C[i] != 0) {
                func_800DDC34(arg0, i);
            }
        }
    }
    func_800D93E4(arg0);
}

s32 func_800DDFEC() {
    s32 id;
    u8 t;
    u8 *p;
    s32 d;
    s32 m;

    id = D_800F38A0;
    func_800BB9B8(1);
    D_800F99E4 = 1;
    D_800F3896 = -1;
    if (D_800F515F == 2) {
        id = D_80158CFC + 4;
        func_800D9F5C(0x13);
    }
    if (D_800F5152 == 2) {
        func_800D9F5C(6);
    }
    if (D_800F5151 == 2) {
        func_800D9F5C(5);
    }
    if (D_800F5153 == 2) {
        func_800D9F5C(7);
    }
    t = D_800F5150;
    if (t == 2) {
        func_800D9F5C(4);
        if (D_800F5150 == t) {
            func_800D9F5C(4);
        }
    }
    if (D_800F514D == 2) {
        func_800D9F5C(1);
    }
    if (D_800F5160 == 2) {
        func_800D9F5C(0x14);
    }
    switch (D_800F38A6) {
    case 0:
    case 1:
    case 2:
        func_800A4350(id, D_800F389C, D_800F389E, (1 << D_800F38A7) & 0xFFFF);
        break;
    case 4:
        func_800A4350(id, D_800F389C, D_800F389E, D_801516F8);
        break;
    case 5:
        p = &D_80163626;
        switch (*p) {
        case 3:
        case 5:
        case 6:
        case 7:
            d = D_801516F8 & 0xF;
            func_800A4350(id, D_800F389C, D_800F389E, *(u16 *)((u8 *)&D_80163626 + D_80151698 * 2 + 0x148) & d);
            break;
        default:
            func_800A4350(id, D_800F389C, D_800F389E, D_801516F8 & 0xF);
            break;
        }
        break;
    case 6:
        p = &D_80163626;
        if (*p == 4) {
            m = *(u16 *)((u8 *)&D_80163626 + D_80151698 * 2 + 0x148) & 0xFFF0;
            func_800A4350(id, D_800F389C, D_800F389E, D_801516F8 & m);
        } else {
            func_800A4350(id, D_800F389C, D_800F389E, D_801516F8 & 0xFFF0);
        }
        break;
    }
}

void func_800DE2B4(void) {
    u8 n0;
    u16 n3;
    u16 n4;
    u16 n1;
    u8 n2;
    u8 n5;
    u16 s4;
    u16 s5;
    u8 s0;
    u16 s1;
    u8 s2;
    u8 s3;

    n0 = D_800F5630;
    n3 = D_800F314E;
    n4 = D_800F562C;
    n1 = D_800F5634;
    n2 = D_800F5638;
    n5 = D_800F563C;
    s4 = D_800F389E;
    s5 = D_800FAFD4;
    s0 = D_800F38A6;
    s1 = D_801516F8;
    s2 = D_800F38A7;
    s3 = D_80151698;
    D_800F38A6 = n0;
    D_801516F8 = n1;
    D_800F38A7 = n2;
    D_800F389E = n3;
    do {} while (0);
    D_800FAFD4 = n4;
    D_80151698 = n5;
    func_800DDFEC(n0, n5, n3, n4);
    D_800F38A6 = s0;
    D_801516F8 = s1;
    D_800F38A7 = s2;
    D_800F389E = s4;
    D_800FAFD4 = s5;
    D_80151698 = s3;
    func_800DDFEC();
}

void func_800DE3CC(void) {
    s8 one;

    one = 1;
    D_800F92E6 = 1;
    D_800F92EF = 3;
    D_800F38A4 = 0;
    D_800F92EC = 0;
    D_800F92ED = 0;
    *(s16 *)&D_800F92E2 = 0;
    D_800F92E4 = 0;
    D_800F92EE = one;
    D_800F92E8 = 3;
    D_800F92F2 = 0;
    D_800F92F3 = one;
    D_800F92F0 = 0;
    D_800F92F1 = 0;
    D_800F92EA = 0;
    D_800F389D = 0;
    D_800F38A5 = one;
    D_800F977C = 0;
    gte_copy(one, one);
}

void func_800DE46C(void) {
    u8 *p;
    u8 *q;

    if (D_800F977C == 0) {
        func_800BB9B8(2);
        D_800F977C = 1;
    }
    p = D_80166F78 + D_80158CFC * 0x60;
    if (D_800F3896 == 0x13 && D_800F99E4 == 0) {
        func_800264A8(&D_800F92E2);
        if (D_80062D7E & 0x20) {
            D_800F99E4 = 1;
            q = (u8 *)((D_800F92ED + D_800F92E4) * 6 + (s32)p);
            if (!(q[3] & 2)) {
                func_800BB9B8(1);
                D_800F389C = 0x20;
                D_800F389E = q[0];
                D_801516F8 = D_8016375E;
                if (q[1] == 0) {
                    D_800F3894 = 0x13;
                    D_800F3896 = 0;
                    D_800F38A2 = q[2];
                    func_800E6B94();
                }
            } else {
                func_800BB9B8(3);
            }
        }
    }
}

void func_800DE5D8(void) {
}

void func_800DE5E0(void) {
}

void func_800DE5E8(void) {
}

void func_800DE5F0(void) {
}

void func_800DE5F8(void) {
}

void func_800DE600(void) {
}

void func_800DE608(void) {
}

void func_800DE610(void) {
}

void func_800DE618(void) {
    s16 mask;
    s16 i;
    s16 r;
    s32 id;
    u16 *q;

    if (D_80163762 != (u8)D_800F3150) {
        mask = (D_80163762 ^ (u8)D_800F3150);
        mask &= D_80163762;
        if (mask != 0) {
            func_800BB9B8(2);
        }
        i = 0;
        do {
            if ((mask >> i) & 1) {
                func_800DCF58(D_8009CBDC[i]);
            }
            i++;
        } while (i < 3);
    }
    D_800F3150 = D_80163762;
    if (D_80062D7E & 2) {
        D_8009D302[0] ^= 0x40;
    }
    if (D_80062D7E & 0x100) {
        q = &D_8009D7BE;
        *q ^= 0x4000;
    }
    func_800E1C40();
    if (D_800F5168 == 0) {
        r = func_800A4E00();
        id = r & 0xFF;
        if (id != 0xFF) {
            if (D_800F514D == 0) {
                if (D_800F515F == 0) {
                    if (id >= 4) {
                        D_80158CFC = r - 4;
                        D_800F3896 = 0x13;
                        func_800D9E0C(-1, -1, 0x13);
                    } else {
                        D_800F38A0 = r;
                        D_800F3896 = 1;
                        func_800D9E0C(-1, -1, 1);
                    }
                }
            }
        }
        if (D_800F514D != 0) {
            id = r & 0xFF;
            i = 1;
            if (id == 0xFF || id != D_800F38A0) {
                do {
                    if (D_800F514C[i] != 0) {
                        func_800D9F5C(i);
                        if ((u16)(i - 0x1A) < 2) {
                            func_800BB9FC(0x1E3);
                        }
                    }
                    i++;
                } while (i < 0x20);
                D_800F3896 = -1;
            }
        }
        if (D_800F515F != 0) {
            id = r & 0xFF;
            if (id == 0xFF || id != D_80158CFC + 4) {
                i = 1;
                do {
                    if (D_800F514C[i] != 0) {
                        func_800D9F5C(i);
                    }
                    i++;
                } while (i < 0x20);
                D_800F3896 = -1;
            }
        }
    }
}

void func_800DE910(void) {
}

void func_800DE918(void) {
    D_80151840 = *D_8009D260;
    if ((u32) *D_8009D260 > 0x927C0U) {
        D_80151840 = 0x927C0;
    }
}

void func_800DE94C(void) {
    u16 v;

    if (D_800F3896 == 0x14 && D_800F99E4 == 0) {
        v = D_80062D7E;
        if (v & 0x20) {
            D_800F3896 = 0;
            D_800F99E4 = 1;
            D_800F3894 = 0x14;
            D_800F38A2 = 0x17;
            D_800F389E = D_80151840 / 10;
            func_800E6B94();
            return;
        }
        if (v & 0x40) {
            D_800F99E4 = 1;
            D_800F3896 = 1;
            func_800D9F5C(0x14);
            func_800BB9B8(4);
            return;
        }
        if (v & 0x2000) {
            D_80151840 += 0x3E8;
        } else if (v & 0x8000) {
            D_80151840 -= 0x3E8;
        } else if (v & 0x1000) {
            D_80151840 += 0x2710;
        } else if (v & 0x4000) {
            D_80151840 -= 0x2710;
        }
        if ((s32)D_80151840 < 0) {
            D_80151840 = 0;
        }
        if (D_80151840 > 0x927C0) {
            D_80151840 = 0x927C0;
        }
        if (D_80151840 > *D_8009D260) {
            D_80151840 = *D_8009D260;
        }
    }
}

void func_800DEB10(void) {
}

void func_800DEB18(void) {
    s16 c;
    s16 idx;
    BtlX240 *p;

    D_800F977C = 0;
    func_800A4F60(D_800F38A0, 0);
    c = D_8009D86D[D_800F38A0].b[0];
    idx = c;
    D_800F1EF0 = D_800F3163[idx];
    D_800F1F02 = D_800F3163[idx];
    p = &D_800F90B4[D_800F38A0];
    if (D_800F57CC == 0) {
        p->bA = 0;
        p->bB = 0;
        p->w0 = 0;
        p->w2 = 0;
    }
    p->bD = 4;
    p->w6 = 4;
    p->bC = c;
    p->w4 = c;
    p->b10 = 0;
    p->b11 = 1;
    p->bE = 0;
    p->bF = 0;
    p->w8 = 0;
}

void func_800DEC10(void) {
    BtlX240 *p;
    BtlX440 *e;
    s16 a;
    s16 b;
    s16 da;
    s16 db;
    s32 i;
    s32 t;

    func_800A4F60(D_800F38A0, 0);
    if (D_800F977C == 0) {
        func_800BB9B8(2);
        D_800F977C = 1;
    }
    p = &D_800F90B4[D_800F38A0];
    e = &D_8009D898[D_800F38A0];
    if (D_800F3896 == 1 && D_800F99E4 == 0) {
        a = (s8)*(u8 *)&p->bA;
        b = (s8)*(u8 *)&p->bB;
        func_800264A8(p);
        da = (s8)*(u8 *)&p->bA - a;
        db = (s8)*(u8 *)&p->bB - b;
        for (i = 0; i < 0x14; i++) {
            if (e->b[(p->bA * 4 + p->bB) * 6] != 0xFF) {
                break;
            }
            p->bB += db;
            p->bA += da;
            p->bB &= 3;
            p->bA = p->bA % D_8009D86D[D_800F38A0].b[0];
        }
        if (p->bA == a && (D_80062D7E & 0x8000)) {
            func_800BB9B8(1);
            D_800F389C = 0x12;
            D_800F3896 = 2;
            func_800D9E0C(D_800F1EEC - 0x30, (p->bB * 0xC) | 3, 2);
            D_800F99E4 = 1;
            return;
        }
        if (p->bA == a && (D_80062D7E & 0x2000)) {
            func_800BB9B8(1);
            D_800F389C = 0x13;
            D_800F3896 = 3;
            func_800D9E0C(D_800F1EEC + (u16)D_800F1EF0 - 8, (p->bB * 0xC) | 3, 3);
            D_800F99E4 = 1;
            return;
        }
        if (D_80062D7E & 0x20) {
            D_800F38A5 = 1;
            D_800F99E4 = 1;
            if (!(e->b[(p->bA * 4 + p->bB) * 6 + 3] & 2)) {
                func_800BB9B8(1);
                D_800F389D = e->b[(p->bA * 4 + p->bB) * 6 + 1];
                D_800F389C = e->b[(p->bA * 4 + p->bB) * 6];
                D_801516F8 = D_8016375E;
                D_800F38A4 = 0;
                switch (D_800F389D) {
                case 0:
                    D_800F38A5 = 1;
                    D_800F3894 = 1;
                    D_800F3896 = 0;
                    D_800F38A2 = e->b[(p->bA * 4 + p->bB) * 6 + 2];
                    func_800E6B94();
                    break;
                case 7:
                    D_800F38A5 = 0;
                    D_800F3894 = 1;
                    D_800F3896 = 0;
                    D_800F38A2 = e->b[(p->bA * 4 + p->bB) * 6 + 2];
                    func_800E6B94();
                    break;
                case 8:
                    D_800F38A4 = 1;
                case 1:
                    D_800F3896 = 6;
                    func_800D9E0C(-1, -1, 6);
                    break;
                case 10:
                    D_800F38A4 = 1;
                    goto five;
                case 9:
                    D_800F38A4 = 1;
                case 2:
                    D_800F3896 = 7;
                    D_800F99E4 = 1;
                    func_800D9E0C(-1, -1, 7);
                    break;
                case 4:
                    D_800F3896 = 4;
                    D_800F99E4 = 1;
                    func_800D9E0C(-1, -1, 4);
                    break;
                case 11:
                    if (D_800F1998 & 0x40) {
                        D_800F3896 = 0x14;
                        D_800F99E4 = 1;
                        func_800D9E0C(-1, -1, 0x14);
                    } else {
                        D_800F3896 = 5;
                        D_800F99E4 = 1;
                        D_800F389D = 5;
                        D_800F389C = 8;
                        func_800D9E0C(-1, -1, 5);
                    }
                    break;
                case 3:
                case 5:
five:
                    D_800F3896 = 5;
                    func_800D9E0C(-1, -1, 5);
                    break;
                case 6:
                    D_800F99E4 = 1;
                    D_800F38A1 = D_800F38A0;
                    t = D_8009CBDC[D_800F38A0 & 0xFF];
                    if (t == 2) {
                        D_800F3896 = 0x1B;
                        func_800D9E0C(-1, -1, 0x1B);
                        func_800BB9FC(0x1D3);
                    } else if (t == 6 && D_8009CA5E == 2) {
                        D_800F3896 = 0x1A;
                        func_800D9E0C(-1, -1, 0x1A);
                        func_800BB9FC(0x1D3);
                    } else {
                        D_800F3896 = 0x18;
                        func_800D9E0C(-1, -1, 0x18);
                    }
                    break;
                }
            } else {
                func_800BB9B8(3);
            }
        }
    }
}

void func_800DF244(void) {
}

void func_800DF24C(void) {
    T240 *p;

    p = &D_800F90C6[D_800F38A0];
    if (D_800F57CC == 0) {
        p->xA = 0;
        p->xB = 0;
        p->x0 = 0;
        p->x2 = 0;
    }
    p->xC = 1;
    p->xD = 3;
    *(s16 *)((u8 *)p + 4) = 1;
    p->x6 = D_80166F74 * 2;
    p->x10 = 2;
    p->x11 = 0;
    p->xE = 0;
    p->xF = 0;
    p->x8 = 0;
}

void func_800DF2CC(void) {
    T240 *p;
    BtlInvSlot *tab;
    BtlInvSlot *q;
    u16 t;
    s16 id;
    s32 m;
    s32 r;

    tab = D_801671B8;
    p = &D_800F90C6[D_800F38A0];
    if (D_800F3896 == 5) {
        if (D_80166F75 != 0) {
            D_80166F75 = 0;
            D_800F99E4 = 1;
        }
        if (D_800F99E4 == 0) {
            func_800264A8(p);
            if (p->x8 == 0) {
                t = D_80062D7E;
                if (t & 0x20) {
                    D_800F99E4 = 1;
                    id = (u16)p->x2 + ((s8)p->xA + (s8)p->xB);
                    if (D_800F389D == 3 || D_800F389D == 0xA) {
                        m = tab[id].c & 2;
                    } else {
                        m = tab[id].c & 8;
                    }
                    if (m == 0 && (q = (BtlInvSlot *)(id * 6 + (s32)tab), q->a != 0xFFFF)) {
                        func_800BB9B8(1);
                        D_800F389E = q->a;
                        D_800F38A2 = q->kind;
                        D_800FAFD4 = id;
                        func_800E6B94();
                        D_800F3896 = 0;
                        D_800F3894 = 5;
                        r = func_80014CBC(4, q->a);
                        D_8016208C = r;
                        if ((s16)r != -1) {
                            func_800D9E0C(-1, -1, 0x15);
                        }
                    } else {
                        func_800BB9B8(3);
                    }
                } else if (t & 0x40) {
                    func_800BB9B8(4);
                    D_800F99E4 = 1;
                    D_800F3896 = 1;
                    func_800D9F5C(5);
                }
            }
        }
    }
}

void func_800DF528(void) {
}

void func_800DF530(void) {
    T240 *p;
    p = &D_800F90D8[D_800F38A0];
    if (D_800F57CC == 0) {
        p->xA = 0;
        p->xB = 0;
        p->x0 = 0;
        p->x2 = 0;
    }
    p->xC = 3;
    p->xD = 3;
    p->x4 = 3;
    p->x6 = 0x12;
    p->x10 = 2;
    p->x11 = 0;
    p->xE = 0;
    p->xF = 0;
    p->x8 = 0;
    func_800A4F60(D_800F38A0, 1);
}

void func_800DF5C8(void) {
    u8 *e;
    T240 *p;
    u8 *q;
    s32 i;
    u16 v;
    s16 r;

    func_800A4F60(D_800F38A0, 1);
    e = D_8009D954 + D_800F38A0 * 0x440;
    p = &D_800F90D8[D_800F38A0];
    if (D_800F3896 == 6 && D_800F99E4 == 0) {
        func_800264A8(p);
        if (p->x8 == 0) {
            v = D_80062D7E;
            if (v & 0x20) {
                D_800F99E4 = 1;
                i = (s8)p->xA + (s8)p->xB * 3 + p->x2 * 3;
                q = (u8 *)(i * 8 + (s32)e);
                if (!(q[6] & 2) && q[0] != 0xFF) {
                    func_800BB9B8(1);
                    D_800F389E = q[0];
                    D_800F38A2 = q[5];
                    D_800FAFD4 = i;
                    func_800E6B94();
                    D_800F3896 = 0;
                    D_800F3894 = 6;
                    r = func_80014CBC(0, q[0]);
                    D_8016208C = r;
                    if (r != -1) {
                        func_800D9E0C(-1, -1, 0x15);
                    }
                } else {
                    func_800BB9B8(3);
                }
            } else if (v & 0x40) {
                func_800BB9B8(4);
                D_800F99E4 = 1;
                D_800F3896 = 1;
                func_800D9F5C(6);
            }
        }
    }
}

void func_800DF7BC(void) {
}

void func_800DF7C4(void) {
}

void func_800DF7CC(void) {
    s32 a;
    s32 v;

    v = D_80163626;
    a = 1;
    if (v < 9) {
        a = v < 3;
    }
    if (D_800F3896 == 2 && D_800F99E4 == 0) {
        if (D_80062D7E & 0x20) {
            if (a != 0) {
                func_800BB9B8(1);
                D_800F99E4 = 1;
                D_800F3896 = -1;
                func_800A4350(D_800F38A0, D_800F389C, D_800F389E, D_801516F8);
                func_800D9F5C(1);
                func_800D9F5C(2);
            } else {
                func_800BB9B8(3);
            }
        } else if (D_80062D7E & 0x2040) {
            func_800BB9B8(4);
            D_800F99E4 = 1;
            D_800F3896 = 1;
            func_800D9F5C(2);
        }
    }
}

void func_800DF8F0(void) {
}

void func_800DF8F8(void) {
}

void func_800DF900(void) {
    if (D_800F3896 == 3 && D_800F99E4 == 0) {
        if (D_80062D7E & 0x20) {
            func_800BB9B8(1);
            D_800F99E4 = 1;
            D_800F3896 = -1;
            func_800A4350(D_800F38A0, D_800F389C, D_800F389E, D_801516F8);
            func_800D9F5C(3);
            func_800D9F5C(1);
        } else if (D_80062D7E & 0x8040) {
            func_800BB9B8(4);
            D_800F99E4 = 1;
            D_800F3896 = 1;
            func_800D9F5C(3);
        }
    }
}

void func_800DF9F0(void) {
}

void func_800DF9F8(void) {
    T240 *p;

    p = &D_800F90EA[D_800F38A0];
    if (D_800F57CC == 0) {
        p->xA = 0;
        p->xB = 0;
        p->x0 = 0;
        p->x2 = 0;
    }
    p->xC = 1;
    p->xD = 3;
    p->x4 = 1;
    p->x6 = 0x10;
    p->x10 = 2;
    p->x11 = 0;
    p->xE = 0;
    p->xF = 0;
    p->x8 = 0;
    func_800A4F60(D_800F38A0, 2);
}

void func_800DFA94(void) {
    BtlX440 *e;
    T240 *p;
    u8 *q;
    s32 i;
    u16 v;

    e = &D_8009DB14[D_800F38A0];
    p = &D_800F90EA[D_800F38A0];
    func_800A4F60(D_800F38A0, 2);
    if (D_800F3896 == 7 && D_800F99E4 == 0) {
        func_800264A8(p);
        if (p->x8 == 0) {
            v = D_80062D7E;
            if (v & 0x20) {
                D_800F99E4 = 1;
                i = (s8)p->xA + (s8)p->xB + p->x2;
                q = (u8 *)((i * 8) + (s32)e);
                if (!(q[6] & 2) && q[0] != 0xFF) {
                    func_800BB9B8(1);
                    D_800F389E = q[0];
                    D_800FAFD4 = i;
                    D_800F38A2 = q[5];
                    func_800E6B94();
                    D_800F3896 = 0;
                    D_800F3894 = 7;
                    return;
                }
                func_800BB9B8(3);
                return;
            }
            if (v & 0x40) {
                func_800BB9B8(4);
                D_800F99E4 = 1;
                D_800F3896 = 1;
                func_800D9F5C(7);
            }
        }
    }
}

void func_800DFC38(void) {
}

void func_800DFC40(void) {
    if (D_800F57CC == 0) {
        D_800F90FC[D_800F38A0].xA = 0;
        D_800F90FC[D_800F38A0].xB = 0;
        D_800F90FC[D_800F38A0].x0 = 0;
        D_800F90FC[D_800F38A0].x2 = 0;
    }
    D_800F90FC[D_800F38A0].xC = 2;
    D_800F90FC[D_800F38A0].xD = 3;
    D_800F90FC[D_800F38A0].x4 = 2;
    D_800F90FC[D_800F38A0].x6 = 0xC;
    D_800F90FC[D_800F38A0].x10 = 2;
    D_800F90FC[D_800F38A0].x11 = 0;
    D_800F90FC[D_800F38A0].xE = 0;
    D_800F90FC[D_800F38A0].xF = 0;
    D_800F90FC[D_800F38A0].x8 = 0;
    func_800A4F60(D_800F38A0, 3);
}

void func_800DFE34(void) {
    BtlX440 *e;
    T240 *p;
    u8 *q;
    s32 i;
    u16 v;

    func_800A4F60(D_800F38A0, 3);
    e = &D_8009DB94[D_800F38A0];
    p = &D_800F90FC[D_800F38A0];
    if (D_800F3896 == 4 && D_800F99E4 == 0) {
        func_800264A8(p);
        if (p->x8 == 0) {
            v = D_80062D7E;
            if (v & 0x20) {
                D_800F99E4 = 1;
                i = (s8)p->xA + (s8)p->xB * 2 + p->x2 * 2;
                q = (u8 *)((i * 8) + (s32)e);
                if (!(q[6] & 2) && q[0] != 0xFF) {
                    func_800BB9B8(1);
                    D_800F389E = q[0];
                    D_800F38A2 = q[5];
                    D_800FAFD4 = i;
                    func_800E6B94();
                    D_800F3896 = 0;
                    D_800F3894 = 4;
                    return;
                }
                func_800BB9B8(3);
                return;
            }
            if (v & 0x40) {
                D_800F99E4 = 1;
                D_800F3896 = 1;
                func_800D9F5C(4);
            }
        }
    }
}

void func_800DFFDC(void) {
}

void func_800DFFE4(void) {
    BtlX240 *p;
    s32 c;
    s32 t;
    s32 id;
    s32 sel;

    id = D_800F38A0;
    sel = D_800F38A1;
    do {
    } while (0);
    c = D_8009D8FE[id * 0x440];
    D_80162970 = c;
    p = &D_800F910E[id];
    if (D_8009CBDC[sel] == 0xFF) {
        D_80162970 = 1;
    }
    t = c - 1;
    D_800F2C9A = D_800F3168[t];
    D_800F2CAC = D_800F3168[t] - 3;
    if (D_800F57CC == 0) {
        p->bA = 0;
        p->bB = 0;
        p->w0 = 0;
        p->w2 = 0;
    }
    p->bC = 1;
    p->bD = D_80162970;
    p->w4 = 1;
    p->w6 = D_80162970;
    p->b10 = 0;
    if (D_80162970 == 1) {
        p->b11 = 0;
    } else {
        p->b11 = 1;
    }
    p->bE = 0;
    p->bF = 0;
    p->w8 = 0;
}

void func_800E010C(void) {
    BtlX440 *p;
    s8 *q;
    u16 v;

    p = &D_8009D8F8[D_800F38A1];
    q = (s8 *)&D_800F910C[D_800F38A1].w2;
    if (D_800F3896 == 0x18 && D_800F99E4 == 0) {
        func_800264A8(q);
        v = D_80062D7E;
        if (v & 0x20) {
            func_800BB9B8(1);
            D_800F38A2 = p->b[q[0xB] + 3];
            D_800F389E = p->b[q[0xB]];
            D_800FAFD4 = (s8)(u8)q[0xB];
            func_800E6B94();
            D_800F3894 = 0x18;
            D_800F3896 = 0;
            D_800F99E4 = 1;
            return;
        }
        if (v & 0x40) {
            func_800BB9B8(4);
            D_800F99E4 = 1;
            D_800F3896 = 1;
            func_800D9F5C(0x18);
        }
    }
}

void func_800E026C(void) {
}

void func_800E0274(void) {
    func_800E53C8();
}

void func_800E0294(void) {
    BtlX440 *p;
    u8 v;
    u16 b;

    p = &D_8009D8F8[D_800F38A1];
    if (D_800F3896 == 0x1B && D_800F99E4 == 0) {
        b = D_80062D7E;
        if (b & 0x20) {
            if (func_800E54EC() == 2) {
                D_800F99E4 = 1;
                func_800BB9B8(1);
                D_800F38A2 = p->b[3];
                v = p->b[0];
                D_800FAFD4 = 0;
                D_800F389E = v;
                func_800E6B94();
                func_800DDFEC();
                func_800E5814();
                func_800D9F5C(0x1B);
                func_800D9F5C(1);
            }
        } else if (b & 0x40) {
            if (func_800E54EC() == 0) {
                func_800BB9B8(4);
                D_800F99E4 = 1;
                D_800F3896 = 1;
                func_800D9F5C(0x1B);
            }
        }
    }
}

void func_800E03C8(void) {
}

void func_800E03D0(void) {
    func_800E4B88();
}

void func_800E03F0(void) {
    BtlX440 *p;
    s32 a;
    u16 k;

    p = &D_8009D8F8[D_800F38A1];
    if (D_800F3896 == 0x1A && D_800F99E4 == 0) {
        k = D_80062D7E;
        if (k & 0x20) {
            D_800F99E4 = 1;
            if (func_800E4BCC() == 2) {
                func_800BB9B8(1);
                D_800F38A2 = p->b[3];
                D_800F389E = p->b[0];
                D_800FAFD4 = 0;
                func_800E6B94();
                func_800DDFEC();
                func_800E5358();
                func_800D9F5C(0x1A);
                a = 1;
                goto block_8;
            }
        } else if ((k & 0x40) && func_800E4BCC() == 0) {
            func_800BB9B8(4);
            a = 0x1A;
            D_800F99E4 = 1;
            D_800F3896 = 1;
block_8:
            func_800D9F5C(a);
        }
    }
}

void func_800E0528(void) {
}

void func_800E0530(void) {
    s32 i;

    func_80026448(D_800F9132, 0, 0, 2, 1, 0, 0, 2, 1, 0, 0, 1, 0, 0);
    for (i = 1; i < 28; i++) {
        if (D_800F514C[i] != 0) {
            func_800D9F5C(i);
        }
    }
    D_800F57D4 = 5;
    func_800E58CC();
}

void func_800E05E4(void) {
    if (D_800F3896 == 0x1C) {
        switch ((u8)D_800F57D4) {
        case 0:
            func_800264A8(D_800F9132);
            if (D_80062D7C & 0x20) {
                if (D_800F913C == 0) {
                    func_800E58B0();
                    D_800F57D4 = 2;
                } else {
                    func_800A4844(0);
                }
            }
            break;
        case 1:
            if (D_80062D7C & 0x20) {
                if (((s32 (*)(void))func_800E593C)() != 0) {
                    D_800F57D4 = 3;
                }
            }
            break;
        case 2:
            if (D_80062D7C & 0x20) {
                func_800BB9FC(0x1D3);
                D_800F57D4 = 1;
            }
            break;
        case 3:
            if (D_80062D7C & 0x20) {
                func_800A4844(1);
                func_800D9F5C(0x1C);
                D_800F57D4 = 4;
                D_8009D2FC = D_80163604;
                D_80163604++;
            }
            break;
        case 5:
            if (D_80062D7C & 0x20) {
                D_800F57D4 = 0;
            }
            break;
        }
    }
}

void func_800E078C(void) {
}

void func_800E0794(void) {
    s32 i;

    func_80026448(&D_800F9144, 0, 0, 2, 1, 0, 0, 2, 1, 0, 0, 1, 0, 0);
    for (i = 1; i < 32; i++) {
        if (i != 9 && D_800F514C[i] != 0) {
            func_800D9F5C(i);
        }
    }
}

void func_800E084C(void) {
    if (D_800F3896 == 9) {
        func_800264A8(&D_800F9144);
        if (D_80062D7C & 0x20) {
            if (D_800F914E == 0) {
                func_800A4844(1);
            } else {
                func_800A4844(0);
            }
            func_800D9F5C(9);
        }
    }
}

void func_800E08C4(s16 arg0) {
    if (arg0 == 0) {
        D_800F1E62 += 1;
        D_800F1E60 += D_800F1E58->w / 45;
    } else {
        D_800F1E58[arg0].f1 += D_800F1E58[arg0].w / 5;
        D_800F1E58[arg0].f2 += D_800F1E58[arg0].h / 5;
    }
    if (D_800F1E58[arg0].f1 > D_800F1E58[arg0].w) {
        if (D_800F1E58[arg0].f2 > D_800F1E58[arg0].h) {
            D_800F514C[arg0] = 2;
        }
        if (D_800F1E58[arg0].w < D_800F1E58[arg0].f1) {
            D_800F1E58[arg0].f1 = D_800F1E58[arg0].w;
        }
    }
    if (D_800F1E58[arg0].h < D_800F1E58[arg0].f2) {
        D_800F1E58[arg0].f2 = D_800F1E58[arg0].h;
    }
    D_800F1E58[arg0].hw = D_800F1E58[arg0].w / 2 - D_800F1E58[arg0].f1 / 2;
    D_800F1E58[arg0].hh = D_800F1E58[arg0].h / 2 - D_800F1E58[arg0].f2 / 2;
}

void func_800E0BE0(s16 arg0) {
    D_800F1E58[arg0].f1 -= D_800F1E58[arg0].w / 4;
    D_800F1E58[arg0].f2 -= D_800F1E58[arg0].h / 4;
    if (D_800F1E58[arg0].f1 <= 0) {
        if (D_800F1E58[arg0].f2 <= 0) {
            D_800F514C[arg0] = 0;
        }
        if (D_800F1E58[arg0].f1 <= 0) {
            D_800F1E58[arg0].f1 = 1;
        }
    }
    if (D_800F1E58[arg0].f2 <= 0) {
        D_800F1E58[arg0].f2 = 1;
    }
    D_800F1E54[arg0].hw = (s16)D_800F1E54[arg0].w / 2 - (s16)(u16)D_800F1E54[arg0].f1 / 2;
    D_800F1E54[arg0].hh = (s16)D_800F1E54[arg0].h / 2 - (s16)(u16)D_800F1E54[arg0].f2 / 2;
}

void func_800E0DF4(void) {
    s16 i;

    for (i = 0; i < 0x20; i++) {
        D_800F514C[i] = 0;
    }
}

void func_800E0E34(void) {
    s16 i;
    T240 *p;
    BtlInvSlot *s;
    BtlInvSlot *inv;
    u16 btn;

    if (D_800F514D != 0 && D_8009CBDC[D_800F38A0] == 0xFF) {
        for (i = 1; i < 0x20; i++) {
            if (D_800F514C[i] != 0) {
                func_800D9F5C(i);
            }
        }
    }
    p = &D_800F90C6[D_800F38A0];
    inv = D_801671B8;
    if (D_80062D78 & 0x80) {
        D_800F99E4 = 1;
    } else {
        D_800F99E4 = 0;
    }
    if (D_800F99E4 == 0 && (D_800F514D == 2 || D_800F515F == 2)) {
        if (D_800F5166 != 2 && D_800F5167 != 2) {
            if (D_80062D7C & 0x10) {
                func_800BB9B8(1);
                func_800A4E40();
                D_800F99E4 = 1;
                D_800F3896 = -1;
                for (i = 1; i < 0x20; i++) {
                    if (D_800F514C[i] != 0) {
                        func_800D9F5C(i);
                    }
                }
            }
        }
    }
    for (i = 0; i < 0x20; i++) {
        switch (D_800F514C[i]) {
        case 0:
        case 4:
            break;
        case 1:
            func_800E08C4(i);
            break;
        case 2:
            if (i == 0x1C) {
                D_800F300C[i]();
            } else if (D_800F5168 == 0) {
                D_800F300C[i]();
            }
            break;
        case 3:
            func_800E0BE0(i);
            break;
        }
    }
    if (D_800F3896 == 0) {
        func_800E68B4();
        func_800E7170();
        D_800F310E = 0;
        if (!((D_801516F8 >> D_800F38A9) & 1)) {
            D_800F310E = 1;
        }
        if (D_80166F75 != 0 && (D_800F389D == 0xA || D_800F389D == 3 || D_800F389D == 5)) {
            D_800F3120 = 1;
            D_80166F75 = 0;
            D_800F99E4 = 1;
            D_800F3896 = (u16)D_800F3894;
            if (D_800F5161 != 0) {
                func_800D9F5C(0x15);
            }
        } else if (D_800F99E4 == 0) {
            btn = D_80062D7E;
            if (btn & 0x20) {
                if (D_800FAFDC != 0 || D_800F310E != 0) {
                    func_800BB9B8(3);
                    D_800F99E4 = 1;
                    return;
                }
                if (D_800F38A4 != 0) {
                    if (D_800F38A4 == 2) {
                        if (D_800F389D == 0xA) {
                            ((BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv))->qty -= 1;
                            s = (BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv);
                            if (s->qty == 0) {
                                s->a = 0xFFFF;
                            }
                        }
                        func_800DE2B4();
                        return;
                    }
                    if (D_800F389D == 0xA) {
                        ((BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv))->qty -= 1;
                        s = (BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv);
                        if (s->qty == 0) {
                            s->a = 0xFFFF;
                        }
                    }
                    D_800F3120 = 1;
                    D_800F99E4 = 1;
                    D_800F38A4 += 1;
                    D_800F314E = D_800F389E;
                    D_800F562C = D_800FAFD4;
                    D_800F5630 = D_800F38A6;
                    D_800F5634 = D_801516F8;
                    D_800F5638 = D_800F38A7;
                    D_800F563C = D_80151698;
                    D_800F3896 = (u16)D_800F3894;
                    if (D_800F5161 != 0) {
                        goto l70;
                    }
                } else {
                    if (D_800F389D == 3 || D_800F389D == 0xA || D_800F389D == 5) {
                        ((BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv))->qty -= 1;
                        s = (BtlInvSlot *)(((s8)p->xB + p->x2) * 6 + (s32)inv);
                        if (s->qty == 0) {
                            s->a = 0xFFFF;
                        }
                    }
                    func_800DDFEC();
                }
            } else if (btn & 0x40) {
                if (D_800F38A4 == 2 && D_800F389D == 0xA) {
                    s = (BtlInvSlot *)(D_800F562C * 6 + (s32)inv);
                    if (s->qty == 0) {
                        s->a = D_800F314E;
                    }
                    ((BtlInvSlot *)(D_800F562C * 6 + (s32)inv))->qty += 1;
                    s = (BtlInvSlot *)(D_800F562C * 6 + (s32)inv);
                    if (s->qty >= 0x64) {
                        s->qty = 0x63;
                    }
                }
                func_800BB9B8(4);
                D_800F3120 = 1;
                D_800F99E4 = 1;
                D_800F3896 = (u16)D_800F3894;
                if (D_800F5161 != 0) {
l70:
                    func_800D9F5C(0x15);
                }
            }
        }
    }
}

s32 func_800E15D8(void) {
    volatile u16 *p;
    volatile u32 *q;
    s32 r;
    u16 t;

    q = &D_8009D264;
    D_80062DFD = 1;
    D_80163604 = 0;
    D_801635F8 = 0;
    D_80163600 = *q & 0x7F;
    func_800E1C40();
    p = &D_80163762;
    t = *p;
    D_800F3110 = 1;
    D_800F3896 = -1;
    D_800F3150 = t;
    func_800E0DF4();
    if (D_800F3110 != 0) {
        D_800F3110 = 0;
    }
    D_80062D98 = 0;
    D_80062D99 = 0;
    t = *p;
    r = (D_8009D7BE >> 4) & 3;
    D_800F198C = t;
    D_800F57CC = r;
    return r;
}

void func_800E16B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 rect[4];
    BtlSprt *q;
    BtlSprt *p;
    BtlSprt *r;
    s32 i;
    s32 d;

    q = (BtlSprt *)D_80163C74;
    q->len = 4;
    q->code = 0x64;
    func_80046870(q, 1);
    q->x = arg1 + 0x20;
    q->y = arg2;
    if (arg3 & 1) {
        q->u = 0xA8;
    } else {
        q->u = 0xA0;
    }
    q->v = 0x50;
    q->w = 8;
    q->h = 0x15;
    q->clut = func_80046634(0x100, 0x1EC);
    func_80046794(arg0, q++);
    if (arg3 >= 0x1770) {
        arg3 = 0x176F;
    }
    p = q;
    for (i = 0; i < 4; i++) {
        d = arg3 / D_800F316C[i];
        p->len = 4;
        p->code = 0x64;
        func_80046870(q, 1);
        p->x = arg1;
        p->y = arg2;
        p->u = d % 5 * 0x10 - 0x50;
        if (d >= 5) {
            p->v = 0x68;
        } else {
            p->v = 0x50;
        }
        p->w = 0x10;
        p->h = 0x15;
        p->clut = func_80046634(0x100, 0x1EC);
        r = p;
        p++;
        q++;
        func_80046794(arg0, r);
        if (i == 1) {
            arg1 += 8;
        }
        arg1 += 0x10;
        arg3 = arg3 % D_800F316C[i];
    }
    rect[2] = 0x100;
    rect[3] = 0x100;
    rect[0] = 0;
    rect[1] = 0;
    func_80044A68(q, 0, 1, 0x3F, rect);
    p = q;
    q = (BtlSprt *)((u8 *)q + 0xC);
    func_80046794(arg0, p);
    D_80163C74 = (u8 *)q;
}

void func_800E1938(s16 arg0, s16 arg1, s32 arg2) {
    u32 t;
    s32 u;
    s32 v;

    if (arg2 < 0x80) {
        t = 0;
    } else if (arg2 < 0x100) {
        arg2 -= 0x80;
        if (arg2 < 0x10) {
            t = 1;
        } else if (arg2 < 0x20) {
            t = 3;
        } else if (arg2 < 0x30) {
            t = 2;
        } else if (arg2 < 0x3E) {
            t = 5;
        } else if (arg2 < 0x49) {
            t = 4;
        } else if (arg2 < 0x57) {
            t = 9;
        } else if (arg2 < 0x65) {
            t = 6;
        } else if (arg2 < 0x72) {
            t = 7;
        } else {
            t = 8;
        }
    } else if (arg2 < 0x120) {
        t = 0xA;
    } else {
        t = 0xB;
    }
    u = (t & 1) * 0x10 | 0x60;
    v = (t >> 1) * 0x10 + 0x70;
    func_80028CA0(arg0, arg1, u, v, 0x10, 0x10, 1, 0);
}

s32 func_800E1A2C(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] == 0) {
            return D_8009D85C[i].hp * 0xFFFF / D_8009D85E[i].hp;
        }
    }
}

void func_800E1AC0(s16 arg0) {
    BtlE1AC0Arg s;
    s32 y;
    u8 *p;

    y = arg0 * 0x10 + 0x10;
    s.a = 0x90;
    s.b = y;
    s.c = 0x3C;
    s.d = 1;
    s.e = D_8015174C[arg0] >> 8;
    s.h = D_801517C8[arg0] >> 8;
    p = D_8009D84C[arg0];
    s.f = *(u16 *)(p + 0x12);
    s.g = D_801031F4[arg0];
    s.i = 0;
    s.j = 0x80;
    s.k = 0xFF;
    func_80027408(&s);
    s.a = 0xCF;
    s.b = y;
    s.c = 0x1E;
    s.d = 1;
    s.e = D_8015178C[arg0] >> 8;
    s.h = D_8015187C[arg0] >> 8;
    s.f = *(u16 *)(p + 0x16);
    s.g = D_80151688[arg0];
    s.i = 0;
    s.j = 0xFF;
    s.k = 0x80;
    func_80027408(&s);
}

void func_800E1C40(void) {
    s16 i;
    BtlE1C *d84c;
    s32 target;

    d84c = (BtlE1C *)D_8009D84C;
    if (D_800F32C8 == 0) {
        for (i = 0; i < 3; i++) {
            D_801516A4[i] = d84c[i].x10 << 8;
            D_801516CC[i] = d84c[i].x14 << 8;
        }
        D_800F32C8 = 1;
    }

    D_800F32C4 += D_800F32C6;
    if (D_800F32C4 >= 0xB1) {
        D_800F32C6 = -D_800F32C6;
    }
    if (D_800F32C4 < 0) {
        D_800F32C4 = 0;
        D_800F32C6 = -D_800F32C6;
    }

    for (i = 0; i < 3; i++) {
        if (D_8009C738[i][0] != 0xFF) {
            target = d84c[i].x10 << 8;
            if (target < D_801516A4[i]) {
                D_801516A4[i] -= (d84c[i].x12 << 8) / 240;
                if (D_801516A4[i] < target) {
                    D_801516A4[i] = d84c[i].x10 << 8;
                }
                D_8015174C[i] = target;
                D_801517C8[i] = D_801516A4[i];
                D_801031F4[i] = 2;
            } else if (D_801516A4[i] < target) {
                D_801516A4[i] += (d84c[i].x12 << 8) / 240;
                if (target < D_801516A4[i]) {
                    D_801516A4[i] = d84c[i].x10 << 8;
                }
                D_8015174C[i] = D_801516A4[i];
                D_801517C8[i] = target;
                D_801031F4[i] = 1;
            } else {
                D_8015174C[i] = target;
                D_801517C8[i] = target;
                D_801031F4[i] = 0;
            }

            target = d84c[i].x14 << 8;
            if (target < D_801516CC[i]) {
                D_801516CC[i] -= (d84c[i].x16 << 8) / 240;
                if (D_801516CC[i] < target) {
                    D_801516CC[i] = d84c[i].x14 << 8;
                }
                D_8015178C[i] = target;
                D_8015187C[i] = D_801516CC[i];
                D_80151688[i] = 2;
            } else if (D_801516CC[i] < target) {
                D_801516CC[i] += (d84c[i].x16 << 8) / 240;
                if (target < D_801516CC[i]) {
                    D_801516CC[i] = d84c[i].x14 << 8;
                }
                D_8015178C[i] = D_801516CC[i];
                D_8015187C[i] = target;
                D_80151688[i] = 1;
            } else {
                D_8015187C[i] = target;
                D_8015178C[i] = target;
                D_80151688[i] = 0;
            }
        }
    }
}

void func_800E2054(s32 arg0, s32 arg1) {
    ((void (*)()) func_80027354)(0xB0, arg0, D_800F3184[arg1], 3);
}

void func_800E2098(void) {
    s16 rect[4];
    s16 i;
    s16 j;
    s32 s3;
    s16 s5;
    s32 s1;
    s32 a2;
    u8 r;
    u8 g;
    u8 b;
    BtlSprt *p;
    u16 unk18;
    u8 (*base84c)[0x440];
    s32 bit;

    base84c = D_8009D84C;
    if (D_800F7DE8 != 0) {
        func_80028CA0(0x117, 3, 0x60, 8, 0x18, 5, 1, 0);
    } else {
        func_80028CA0(0x117, 3, 0x70, 0, 0x18, 5, 1, 0);
    }
    func_80028CA0(0xE, 3, 0x80, 0x10, 0x1A, 5, 1, 0);
    func_80028CA0(0x90, 3, 0x50, 0, 0x10, 5, 1, 0);
    func_80028CA0(0xD2, 3, 0x60, 0, 0x10, 5, 1, 0);
    func_80028CA0(0xF0, 3, 0x38, 0, 0x18, 5, 1, 0);
    func_80028CA0(0x5D, 3, 0x38, 8, 0x26, 5, 1, 0);
    if ((((s16 (*)(s16))func_800D9DEC)(5) == 2 || ((s16 (*)(s16))func_800D9DEC)(6) == 2 || ((s16 (*)(s16))func_800D9DEC)(4) == 2 ||
         ((s16 (*)(s16))func_800D9DEC)(7) == 2 || ((s16 (*)(s16))func_800D9DEC)(0x1B) == 2 || ((s16 (*)(s16))func_800D9DEC)(0x1A) == 2) &&
        !(D_80062D78 & 0x80)) {
        return;
    }
    func_80026A34(0, 1, 0x5F, 0);
    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] == 0xFF) {
            continue;
        }
        D_800F9F28[i] &= ~0x633803;
        {
            gte_reg_v0(sh2);
            if ((D_800F1998 & 0xF) == 0 || (sh2 = 1 << D_800F32E4[i], (D_800F9F28[i] & sh2) == 0)) {
                if (D_800F9F28[i] != 0) {
                    do {
                        D_800F32E4[i] = (D_800F32E4[i] + 1) % 27;
                    } while (bit = 1 << D_800F32E4[i], (D_800F9F28[i] & bit) == 0);
                }
            }
        }
        s1 = i;
        s3 = s1 * 0x10;
        s5 = (((u16 *)&D_801636C4[s1])[0] ^ 1) & 1;
        func_800E1AC0(s1);
        func_80026A34(0, 1, 0x5F, 0);
        ((void (*)(s32))func_80026B5C)(8);
        if (D_8009D85C[s1].hp == 0x1E61) {
            s32 k1;
            s32 k3;
            a2 = 0xE;
            j = 0;
            k1 = s1;
            k3 = s3;
            for (; j < 0xD; j++) {
                s32 o = D_800491D0[D_8009CBDC[k1]] * 0x84;
                s32 jj = j;
                u8 *q8 = D_8009C748[0] + o;
                u8 ch = q8[jj];
                if (ch == 0xFF) {
                    break;
                }
                {
                    gte_reg_a2(f98);
                    f98 = D_800F1998;
                    gte_use(f98);
                    a2 = func_80026C5C(a2, k3 + 8, ((f98 >> 3) - jj) & 7, ch);
                }
            }
            {
                BtlSprt **pp;
                gte_reg_a1(z1);
                gte_reg_a2(z2);
                z1 = 0;
                z2 = 1;
                pp = (BtlSprt **)&D_80062F24;
                gte_use(pp);
                rect[2] = 0xFF;
                rect[3] = 0xFF;
                rect[0] = 0;
                rect[1] = 0;
                func_80044A68(*pp, z1, z2, 0x3E, (s32)rect);
                p = *pp;
                *pp = (BtlSprt *)((u8 *)p + 0xC);
                func_80046794((s32 *)D_80062FC4, p);
            }
        } else {
            u8 sel;
            if (((s16 (*)(s16))func_800D9DEC)(1) == 2 && (sel = D_800F38A0) == s1 && ((s16 (*)(s16))func_800D9DEC)(0x18) != 2) {
                func_80026F44(0xE, s3 | 8, (s32)D_8009C748[D_800491D0[D_8009CBDC[sel]]], (-(((D_800F1998 >> 3) & 1) == 0)) & 7);
            } else {
                func_80026F44(0xE, (i * 0x10) + 8, (s32)D_8009C748[D_800491D0[D_8009CBDC[i]]], s5 ? 7 : 2);
            }
        }
        unk18 = *(u16 *)(base84c[i] + 0x18);
        if (unk18 == 0xFFFF) {
            if (((s16 (*)(s16))func_800D9DEC)(1) == 2 && D_800F38A0 == i) {
                func_800285AC(0x118, (i * 0x10) | 0xA, (*(u16 *)(base84c[i] + 0x18)) >> 0xB, 6, D_800F32C4, D_800F32C4 / 2, 0);
            } else {
                func_800285AC(0x118, (i * 0x10) | 0xA, (*(u16 *)(base84c[i] + 0x18)) >> 0xB, 6, 0x80, 0x80, 0x20);
            }
        } else {
            func_800285AC(0x118, (i * 0x10) | 0xA, unk18 >> 0xB, 6, 0x10, 0x80, 0x40);
        }
        func_80028CA0(0x115, (s16)((i * 0x10) + 9), 0x10, 0, 0x28, 0xA, 1, 0);
        if ((D_80163762 >> i) & 1) {
            s32 idx1;
            idx1 = ((D_800F1998 >> 1) & 7) * 3;
            gte_barrier();
            {
                gte_reg_v0(f2);
                gte_reg_v1(f3);
                f2 = D_800F1998;
                gte_use(f2);
                r = D_800F32CC[idx1];
                gte_barrier();
                f3 = D_800F1998;
                gte_use(f3);
                g = D_800F32CD[((f2 >> 1) & 7) * 3];
                b = D_800F32CE[((f3 >> 1) & 7) * 3];
            }
        } else if (D_800F9F28[i] & 0x10) {
            r = D_800F32CC[0];
            g = D_800F32CD[0];
            b = D_800F32CE[0];
        } else if (D_800F9F28[i] & 0x20) {
            r = D_800F32D2;
            g = D_800F32D3;
            b = D_800F32D4;
        } else {
            r = 0x80;
            g = 0x20;
            b = 0x50;
        }
        func_800285AC(0xF1, (i * 0x10) | 0xA, (*(u16 *)(base84c[i] + 0x1A)) >> 0xB, 6, r, g, b);
        func_80028CA0(0xEE, (s16)((i * 0x10) + 9), 0x10, 0, 0x28, 0xA, 1, 0);
        if (((s16 (*)(s16))func_800D9DEC)(1) != 2 || (D_80062D78 & 0x80)) {
            func_800285AC(0x62, (i * 0x10) + 9, (*(u16 *)(base84c[i] + 0x1C)) >> 3, 4, 0x80, 0, 0);
            func_800285AC(0x62, (i * 0x10) | 0xE, (*(u16 *)(base84c[i] + 0x1E)) >> 3, 4, 0x80, 0x40, 0);
            func_80028CA0(0x5F, (s16)((i * 0x10) + 8), 0xA0, 0x10, 0x26, 0xC, 1, 0);
        }
        if (base84c[D_800F38A0][0x21] < 2 || ((s16 (*)(s16))func_800D9DEC)(1) != 2 || (D_80062D78 & 0x80)) {
            if (s5 != 0) {
                func_80028E00(0x90, (i * 0x10) + 8, D_801516A4[i] >> 8, 4, ((*(s16 *)(base84c[i] + 0x12) / 4) < (D_801516A4[i] >> 8)) ? 7 : 6);
            } else {
                func_80028E00(0x90, (i * 0x10) | 8, D_801516A4[i] >> 8, 4, 2);
            }
            func_80028CA0(0xAC, (s16)((i * 0x10) + 8), 0xD8, 0, 4, 8, 1, 0);
        }
        if (base84c[D_800F38A0][0x21] < 3 || ((s16 (*)(s16))func_800D9DEC)(1) != 2 || (D_80062D78 & 0x80)) {
            func_80028E00(0xB0, (i * 0x10) + 8, *(s16 *)(base84c[i] + 0x12), 4, s5 ? 7 : 2);
        }
        if (s5 != 0) {
            func_80028E00(0xD0, (i * 0x10) + 8, D_801516CC[i] >> 8, 4, ((*(s16 *)(base84c[i] + 0x16) / 4) < (D_801516CC[i] >> 8)) ? 7 : 6);
        } else {
            func_80028E00(0xD0, (i * 0x10) | 8, D_801516CC[i] >> 8, 4, 2);
        }
        func_80026A34(0, 1, 0x3F, 0);
    }
}

M2C_UNK func_800E2C6C(BtlX240 *arg0) {
    s32 sp20;
    s32 s4;
    s32 fp;
    s32 i; s32 s2; s32 s7; s32 a1; s32 col; u8 *p; s32 ch;
    BtlX440Cmd *cmd = (BtlX440Cmd *)D_8009D84C;

    if ((s16)((s32 (*)(s32))func_800D9DEC)(5) == 2 ||
        (s16)((s32 (*)(s32))func_800D9DEC)(6) == 2 ||
        (s16)((s32 (*)(s32))func_800D9DEC)(4) == 2 ||
        (s16)((s32 (*)(s32))func_800D9DEC)(7) == 2 ||
        (s16)((s32 (*)(s32))func_800D9DEC)(0x1B) == 2 ||
        (s16)((s32 (*)(s32))func_800D9DEC)(0x1A) == 2) {
        return;
    }

    for (s4 = 0; s4 < cmd[D_800F38A0].x21; s4++) {
        s32 xc = s4 * 0x2C;
        s32 x6 = s4 * 0x2C + 6;
        for (fp = 0; fp < 4; fp++) {
            i = xc + 6;
            s2 = (s4 == 0) ? i : (xc + 0xE);
            s7 = s4 * 4 + fp;
            
            a1 = cmd[D_800F38A0].x4C[s7].a;
            if (a1 != 0xFF) {
                gte_use(xc); gte_use(fp * 0xC + 5);
                col = -((cmd[D_800F38A0].x4C[s7].d & 2) == 0) & 7;
                gte_use(col);
                if (a1 == 0x14) {
                    p = (u8 *)func_80015248(5, 0x14, 8);
                    for (i = 0; i < 0x20; i++) {
                        gte_use(i); gte_use(i);
                        ch = p[i];
                        if (ch == 0xFF) {
                            break;
                        }
                        s2 = func_80026C5C(s2, fp * 0xC + 5, ((D_800F1998 >> 1) - i) & 7, ch);
                    }
                    func_80026A34(0, 1, 0x3E, 0);
                } else if (a1 == 7) {
                    func_80026F44((s4 == 0) ? i : (xc + 0xE), fp * 0xC + 5, (D_800F1998 & 0x40) ? func_80015248(5, 7, 8) : func_80015248(5, 8, 8), col);
                } else {
                    func_80026F44((s4 == 0) ? i : (xc + 0xE), fp * 0xC + 5, func_80015248(5, a1, 8), col);
                    sp20 = func_80026B70((M2C_UNK *)func_80015248(5, cmd[D_800F38A0].x4C[s7].a, 8));
                }
                
                if (cmd[D_800F38A0].x4C[s7].d & 0x10) {
                    
                    func_80028CA0((s16)((s4 != 0) ? (sp20 + x6 + 6) : (x6 + sp20 - 2)), (s16)(fp * 0xC + 7), 0x80, 8, 8, 8, 2, 0);
                    func_80026A34(0, 1, 0x3F, 0);
                }
            }
        }
    }
}

void func_800E3088(void) {
    MainBox box;
    T240 *p;
    BtlInvSlot *tab;
    BtlInvSlot *q;
    u16 fp;
    s16 off;
    s16 i;
    s16 start;
    s32 n;
    s32 f;
    s32 g;
    s32 a1;
    s32 base;
    s32 y;
    s32 z;
    s32 t;
    s32 m;
    s32 a0;
    s32 col;

    tab = D_801671B8;
    p = &D_800F90C6[D_800F38A0];
    if (D_80166F74 >= 4) {
        box.f0 = 3;
        box.f2 = D_80166F74 * 2;
        box.f4 = p->x2;
        box.x = 0x133;
        box.w = 0xA;
        box.y = 3;
        box.h = 0x32;
        func_80028484(&box);
    }
    f = (s8)p->xF;
    gte_copyn(g, f);
    a1 = g * 4;
    off = f * 4;
    gte_use(a1);
    fp = p->x2;
    do {
    } while (0);
    n = 3;
    if (a1 != 0) {
        n = 4;
    }
    start = fp;
    {
        for (i = 0; i < n; i++) {
            a0 = start + i;
            base = a1;
            if (D_800F389D == 3 || D_800F389D == 0xA) {
                m = tab[a0].c & 2;
            } else {
                m = tab[a0].c & 8;
            }
            col = -(m == 0) & 7;
            q = (BtlInvSlot *)(a0 * sizeof(BtlInvSlot) + (s32)tab);
            if (q->a != 0xFFFF) {
                y = i * 0x10;
                t = y + 4;
                ((void (*)(s32, s32, s32, s32))func_800E1938)(0x2F, base + t, q->a, 0);
                y = base + 8 + y;
                ((void (*)(s32, s32, s32, s32))func_8002708C)(0xB7, y, 0xD5, col);
                func_80028E00(0xBD, y, q->qty, 2, col);
            }
        }
    }
    func_80026A34(0, 1, 0x3F, 0);
    ((void (*)(s32))func_80026B5C)(8);
    {
        for (i = 0; i < (s16)n; i++) {
            a0 = (s16)fp + i;
            if (D_800F389D == 3 || D_800F389D == 0xA) {
                m = tab[a0].c & 2;
            } else {
                m = tab[a0].c & 8;
            }
            col = -(m == 0) & 7;
            if (tab[a0].a != 0xFFFF) {
                func_80026F44(0x41, off + (z = i * 0x10 + 6), func_80015248(4, tab[a0].a, 8), col);
            }
        }
    }
    func_800D9BF4(5);
}

void func_800E33A0(void) {
    s16 rect[4];
    BtlX440 *p;
    Tile16 *t;
    s16 i;

    if (D_8009CBDC[D_800F38A1] != 0xFF) {
        p = &D_8009D8F8[D_800F38A1];
        ((void (*)(s32))func_80026B5C)(8);
        i = 0;
        if (D_80162970 > 0) {
            do {
                func_80026F44(8, i * 0xF + 0xA, func_80015248(3, p->b[i], 8), 7);
                i++;
            } while (i < D_80162970);
        }
        func_80028CA0(5, 4, 0x38, 0, 0x18, 6, 1, 0);
        func_80028CA0(0x22, 4, 0xC8, 0x18, 0x1A, 6, 1, 0);
        func_80028CA0(0x3C, 2, D_800F32F3[D_8009C746[D_800491D0[D_8009CBDC[D_800F38A1]] * 0x84]], 0x10, 8, 8, 1, 0);
        t = D_800F5740;
        func_800469B0(&t[D_800F8368]);
        func_80046848(&t[D_800F8368], 1);
        t[D_800F8368].x0 = 3;
        t[D_800F8368].y0 = 3;
        t[D_800F8368].w = 0x82;
        t[D_800F8368].h = D_800F32EF[D_80162970] - 6;
        t[D_800F8368].r0 = 0x90;
        t[D_800F8368].g0 = 0;
        t[D_800F8368].b0 = 0;
        func_80046794(D_80062FC4, &t[D_800F8368]);
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = 0x100;
        rect[3] = 0x100;
        func_80026A34(0, 1, 0x3F, (s32)rect);
    }
}

void func_800E368C(s32 arg0, s32 arg1, s32 arg2) {
    BtlX440 *e;
    u8 pad[8];
    u8 *q;
    s32 i;
    s32 t0;
    s32 p;
    s32 p2;
    s32 y0;
    s32 t1;
    s32 t2;
    u8 *b0;

    func_80028CA0((s16)(arg0 + 3), (s16)arg1, 0, 0x10, 0x28, 0x10, 1, 0);
    switch (arg2) {
    case 0:
        b0 = D_8009D954;
        p = D_800F38A0 << 4;
        p += D_800F38A0;
        p <<= 6;
        do {
            t0 = D_800F38A0 << 3;
        } while (0);
        t0 += D_800F38A0;
        t0 <<= 6;
        y0 = *(s8 *)(D_800F90E2 + t0);
        y0 += *(s8 *)(D_800F90E2 + 1 + t0) * 3;
        e = (BtlX440 *)(b0 + p);
        i = y0 + *(s16 *)(D_800F90DA + t0) * 3;
        if (e->b[i * 8] == 0xFF) {
            goto skip;
        }
        if (e->b[i * 8 + 2] != 0) {
            func_80026A34(0, 1, 0x3F, 0);
            func_80026F44(arg0 - 5, arg1 + 0x27, func_80015248(5, 0xE, 8), 7);
        }
        break;
    case 1:
        e = &D_8009DB14[D_800F38A0];
        p2 = D_800F38A0;
        t1 = p2 * 0x240;
        i = *(s8 *)(D_800F90F4 + t1) + *(s8 *)(D_800F90F5 + t1) + *(s16 *)(D_800F90EC + t1);
        break;
    case 2:
        b0 = (u8 *)D_8009DB94;
        p2 = D_800F38A0 << 4;
        p2 += D_800F38A0;
        p2 <<= 6;
        do {
            t2 = D_800F38A0 << 3;
        } while (0);
        t2 += D_800F38A0;
        t2 <<= 6;
        e = (BtlX440 *)(b0 + p2);
        i = *(s8 *)(D_800F9106 + t2) + *(s8 *)(D_800F9106 + 1 + t2) * 2 + *(s16 *)(D_800F90FE + t2) * 2;
        break;
    }
    q = (u8 *)((i * 8) + (s32)e);
    if (q[0] != 0xFF) {
        if (arg2 != 2) {
            if (q[4] != 0) {
                func_80026A34(0, 1, 0x3F, 0);
                func_80026F44(arg0 - 5, arg1 + 0x1C, func_80015248(5, 0xF, 8), 7);
                if (q[4] != 0xFF) {
                    func_80028E00(arg0 + 0x13, arg1 + 0x1E, q[4], 2, 7, 0);
                } else {
                    func_80028CA0((s16)(arg0 + 0x13), (s16)(arg1 + 0x1E), 0x90, 0x60, 0x10, 8, 6, 0);
                }
                func_80028CA0((s16)(arg0 + 0x23), (s16)(arg1 + 0x1E), 0x78, 8, 8, 8, 7, 0);
            }
            if (e->b[i * 8 + 2] != 0) {
                if (e->b[i * 8 + 2] != 0xFF) {
                    func_80028E00(arg0 + 0x13, arg1 + 0x2A, e->b[i * 8 + 2], 2, 7, 0);
                } else {
                    func_80028CA0((s16)(arg0 + 0x13), (s16)(arg1 + 0x2A), 0x90, 0x60, 0x10, 8, 6, 0);
                }
                func_80028CA0((s16)(arg0 + 0x23), (s16)(arg1 + 0x2A), 0x78, 8, 8, 8, 7, 0);
            }
        }
        func_80028E00(arg0, arg1 + 0x12, e->b[i * 8 + 1], 3, 7);
    }
skip:
    func_80028E00(arg0 + 0x19, arg1 + 0x12, D_8009D860[D_800F38A0].hp, 3, 7);
    func_80028CA0((s16)(arg0 + 0x15), (s16)(arg1 + 0x12), 0xD8, 0, 4, 8, 1, 0);
}

void func_800E3B64(void) {
    MainBox box;
    MainBox *bx;
    u16 o30;
    u16 start;
    u8 *e;
    T240 *p;
    u8 *q;
    u8 *r;
    s32 f;
    s32 n;
    s32 j;
    s32 off;
    s32 z2;
    s32 t;
    u16 x2;
    s32 y;
    s32 z;
    s32 k3;
    s16 i;
    s16 w;

    bx = &box;
    gte_copyn(bx, bx);
    n = 3;
    box.f0 = 3;
    box.f2 = 0x12;
    p = &D_800F90D8[D_800F38A0];
    x2 = p->x2;
    box.x = 0xEE;
    box.w = 0xA;
    box.h = 0x32;
    e = D_8009D954 + D_800F38A0 * 0x440;
    box.y = 3;
    box.f4 = x2;
    func_80028484(bx);
    f = (s8)p->xF;
    o30 = f * 4;
    w = p->x2 * 3;
    start = w;
    ((void (*)(s32))func_80026B5C)(4);
    gte_copyn(f, f);
    z2 = f * 4;
    if (z2 != 0) {
        n = 4;
    }
    for (i = 0; i < n; i++) {
        j = 0;
        k3 = i * 3;
        y = i * 0x10 + 6;
        for (; j < 3; j++) {
            q = (u8 *)((k3 + (j + w)) * 8 + (s32)e);
            gte_copyn(off, z2);
            if (q[0] != 0xFF) {
                t = func_80015248(0, q[0], 8);
                func_80026F44(j * 0x4E + 0x15, off + y, (void *)t, -((q[6] & 2) == 0) & 7);
            }
        }
    }
    for (i = 0; i < n; i++) {
        z = i * 0x10 + 8;
        for (j = 0; j < 3; j++) {
            r = (u8 *)((i * 3 + (j + (s16)start)) * 8 + (s32)e);
            if (r[0] != 0xFF) {
                if (r[6] & 0x10) {
                    func_80028CA0((s16)(j * 0x4E + 0x49), (s16)(o30 + z), 0x80, 8, 8, 8, 2, 0);
                }
            }
        }
    }
    func_800E368C(0x108, 0, 0);
    func_800D9BF4(6);
}

void func_800E3E10(void) {
    MainBox box;
    T240 *p;
    BtlX440 *e;
    s32 k;
    u8 *q;
    s16 off;
    s16 n;
    s32 y;
    s32 t;
    s16 i;
    s16 start;
    s32 f;

    box.f0 = 3;
    box.f2 = 0x10;
    p = &D_800F90EA[D_800F38A0];
    i = (box.f4 = p->x2);
    box.x = 0xEE;
    box.w = 0xA;
    box.h = 0x32;
    e = &D_8009DB14[D_800F38A0];
    box.y = 3;
    func_80028484(&box);
    f = (s8)p->xF;
    start = p->x2;
    ((void (*)(s32))func_80026B5C)(9);
    off = f * 4;
    n = off != 0 ? 4 : 3;
    for (i = 0; i < n; i++) {
        k = i;
        q = (u8 *)((start + k) * 8 + (s32)e);
        if (q[0] != 0xFF) {
            t = func_80015248(1, q[0], 8);
            y = k * 0x10 + 6;
            func_80026F44(0x38, off + y, (void *)t, -((q[6] & 2) == 0) & 7);
        }
    }
    func_80026A34(0, 1, 0x3E, 0);
    func_800E368C(0x108, 0, 1);
    func_800D9BF4(7);
}

void func_800E3FB4(void) {
    MainBox box;
    T240 *p;
    BtlX440 *e;
    s32 k;
    u8 *q;
    s16 off;
    u16 n;
    s32 y;
    s32 t;
    s16 i;
    s32 start;
    s16 fp;
    s32 f;
    s32 w;
    s32 j;

    box.f0 = 3;
    box.f2 = 0xC;
    p = &D_800F90FC[D_800F38A0];
    box.f4 = p->x2;
    box.x = 0xEE;
    box.w = 0xA;
    box.h = 0x32;
    e = &D_8009DB94[D_800F38A0];
    box.y = 3;
    func_80028484(&box);
    f = (s8)p->xF;
    start = p->x2;
    off = f * 4;
    n = off != 0 ? 4 : 3;
    fp = start * 2;
    i = 0;
    if (n != 0) {
        do {
            j = 0;
            k = i;
            y = k * 0x10 + 6;
            for (; j < 2; j++) {
                w = k << 1;
                w += j + fp;
                q = (u8 *)(w * 8 + (s32)e);
                if (q[0] != 0xFF) {
                    t = func_80015248(2, q[0], 8);
                    func_80026F44(0x18 + j * 0x78, off + y, (void *)t, -((q[6] & 2) == 0) & 7);
                }
            }
            i++;
        } while (i < n);
    }
    func_80026A34(0, 1, 0x3E, 0);
    func_800E368C(0x108, 0, 2);
    func_800D9BF4(4);
}

void func_800E4180(void) {
    s16 rect[4];
    volatile BtlSprt *p;
    volatile BtlSprt *volatile *pp;

    func_80026F44(0xA, 6, D_800F32F8, 7);
    func_80026F44(0x20, 0x13, D_800F3314, 5);
    func_80026F44(0x20, 0x1F, D_800F3318, 5);
    func_80026F44(0x20, 0x2B, D_800F3320, 5);
    func_80028E00(0x52, 0x15, D_80151840, 0xA, 7);
    func_80028E00(0x52, 0x21, *D_8009D260 - D_80151840, 0xA, 7);
    func_80028E00(0x52, 0x2D, *D_8009D260, 0xA, 7);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x100;
    rect[3] = 0x100;
    func_80026A34(0, 1, 0x3F, (s32)rect);
    pp = &D_80062F24;
    func_80046960(*pp);
    func_80046870(*pp, 1);
    D_80062F24->x = 3;
    D_80062F24->y = 3;
    D_80062F24->u = ((D_800F1998 * 2) & 0x3F) + 3;
    D_80062F24->v = 3 - (D_800F1998 & 0x1F);
    D_80062F24->w = 0x9E;
    ((BtlSprt *)D_80062F24)->h = 0x34;
    D_80062F24->clut = func_80046634(0x110, 0x1E0);
    p = *pp;
    *(volatile BtlSprt **)pp = p + 1;
    func_80046794(D_80062FC4, (s32)p);
    rect[0] = 0xC0;
    rect[1] = 0x20;
    rect[2] = 0x40;
    rect[3] = 0x20;
    func_80026A34(0, 1, 0x1F, (s32)rect);
}

void func_800E4394(void) {
    s16 i;
    s32 y;
    s32 s5;
    BtlE1AC0Arg sp20;
    BtlActor84C *d84c;
    s32 bit;

    d84c = (BtlActor84C *)D_8009D84C;
    ((void (*)(s32))func_80026B5C)(6);
    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] != 0xFF) {
            gte_reg_a1(y1);
            gte_reg_a0(fl);
            y1 = i * 16;
            fl = *(u16 *)((u8 *)D_801636C4 + y1) ^ 1;
            func_80026F44(8, y1 + 8, (s32)D_8009C748[D_800491D0[D_8009CBDC[i]]], (fl & 1) ? 7 : 2);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_8009CBDC[i] != 0xFF) {
            gte_reg_v0(sh);
            gte_reg_v1(m);
            gte_reg_a0(sw);
            sh = 1 << i;
            m = D_8016375A;
            sw = D_8016208C;
            gte_copyn(sw, sw);
            m &= sh;
            gte_copyn(m, m);
            s5 = m;
            switch (sw) {
            case 0:
                if (m != 0) {
                    func_80028E00(0x7B, i * 16 + 10, D_801516A4[i] >> 8, 4, (d84c[i].f12 / 4 < (D_801516A4[i] >> 8)) ? 7 : 6);
                } else {
                    func_80028E00(0x7B, i * 16 + 10, D_801516A4[i] >> 8, 4, 2);
                }
                {
                    gte_reg_a0(c97);
                    c97 = 0x97;
                    gte_copyn(c97, c97);
                    y = i * 16 + 10;
                    func_80028CA0(c97, (s16)y, 0xD8, 0, 4, 8, 1, 0);
                }
                {
                    gte_reg_a1(ya);
                    gte_reg_a2(v12);
                    v12 = d84c[i].f12;
                    ya = y;
                    func_80028E00(0x9B, ya, v12, 4, s5 ? 7 : 2);
                }
                sp20.a = 0x7B;
                sp20.b = i * 16 + 0x12;
                sp20.c = 0x3C;
                sp20.d = 1;
                sp20.e = D_8015174C[i] >> 8;
                sp20.h = D_801517C8[i] >> 8;
                sp20.f = (u16)d84c[i].f12;
                sp20.g = D_801031F4[i];
                sp20.j = 0x80;
                sp20.i = 0;
                sp20.k = 0xFF;
                func_80027408(&sp20);
                break;
            case 1:
                if (m != 0) {
                    func_80028E00(0x7B, i * 16 + 10, D_801516CC[i] >> 8, 4, (d84c[i].f16 / 4 < (D_801516CC[i] >> 8)) ? 7 : 6);
                } else {
                    func_80028E00(0x7B, i * 16 + 10, D_801516CC[i] >> 8, 4, 2);
                }
                {
                    gte_reg_a0(c97);
                    c97 = 0x97;
                    gte_copyn(c97, c97);
                    y = i * 16 + 10;
                    func_80028CA0(c97, (s16)y, 0xD8, 0, 4, 8, 1, 0);
                }
                {
                    gte_reg_a1(ya);
                    gte_reg_a2(v16);
                    v16 = d84c[i].f16;
                    ya = y;
                    func_80028E00(0x9B, ya, v16, 4, s5 ? 7 : 2);
                }
                sp20.a = 0x7B;
                sp20.b = i * 16 + 0x12;
                sp20.c = 0x3C;
                sp20.d = 1;
                sp20.e = D_8015178C[i] >> 8;
                sp20.h = D_8015187C[i] >> 8;
                sp20.f = (u16)d84c[i].f16;
                sp20.g = D_80151688[i];
                sp20.j = 0xFF;
                sp20.i = 0;
                sp20.k = 0x80;
                func_80027408(&sp20);
                break;
            case 2:
                D_800F9F28[i] &= ~0x633803;
                {
                    gte_reg_v0(sh2);
                    if ((D_800F1998 & 0xF) == 0 || (sh2 = 1 << D_800F32E4[i], (D_800F9F28[i] & sh2) == 0)) {
                        if (D_800F9F28[i] != 0) {
                            do {
                                D_800F32E4[i] = (D_800F32E4[i] + 1) % 27;
                            } while (bit = 1 << D_800F32E4[i], (D_800F9F28[i] & bit) == 0);
                        }
                    }
                }
                if (D_800F9F28[i] != 0) {
                    func_80026F44(0x66, i * 16 + 8, (s32)D_800F3184[D_800F32E4[i]], 3);
                }
                break;
            }
        }
    }
    func_80028CA0(6, 3, 0x80, 0x10, 0x1A, 5, 1, 0);
    switch (D_8016208C) {
    case 0:
        func_80028CA0(0x7F, 3, 0x50, 0, 0x10, 5, 1, 0);
        break;
    case 1:
        func_80028CA0(0x7F, 3, 0x60, 0, 0x10, 5, 1, 0);
        break;
    case 2:
        func_80028CA0(0x62, 3, 0x80, 0x18, 0x20, 5, 1, 0);
        break;
    }
}

void func_800E4A64(void) {
    u8 pad[16];
    s32 sel;
    s16 *tbl;
    T6 *p;
    s32 n;
    s32 off;
    s16 i;
    s32 top;
    s32 row;
    s32 count;

    sel = D_800F92F1;
    p = (T6 *)(D_80166F78 + D_80158CFC * 0x60);
    ((void (*)(s32))func_80026B5C)(9);
    tbl = (s16 *)&D_800F92E2;
    off = sel << 2;
    gte_use(off);
    n = 3;
    if (off != 0) {
        n = 4;
    }
    i = 0;
    if (n != 0) {
        top = off;
        count = n;
        do {
            func_80026F44(8, top + (row = i * 0x10 + 6), func_80015248(9, p[tbl[1] + i].a, 8), 7);
            i++;
        } while (i < count);
    }
    func_80026A34(0, 1, 0x3E, 0);
    func_800D9BF4(0x13);
}

void func_800E4B88(void) {
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 2;
    var_v0 = &D_800F33A2;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    D_800F5760 = 0xA;
    D_800F33AA = 0;
    D_800F5764 = 2;
}

s32 func_800E4BCC(void) {
    if (D_800F33A0 == 0) {
        return 0;
    }
    if (D_800F33AA == 3) {
        return 2;
    }
    return 1;
}
