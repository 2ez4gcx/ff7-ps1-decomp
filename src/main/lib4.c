#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
void func_80043F6C(Rect16 *arg0, u8 arg1, u8 arg2, u8 arg3);
void func_80038FB8(s32 arg0);
s32 func_80042C98(s32 arg0);
M2C_UNK func_80042D98(u8 *, void *, s32);
s32 func_80039A74(s32 arg0);
DispEnv *func_800438D4(DispEnv *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80046794(MainTag *arg0, MainTag *arg1);
s32 func_80036FFC(s32 arg0, MainWords *arg1);
s32 func_80043DD8(s32 arg0);
s32 func_8004433C(s32 arg0);
s32 func_80043BA8(s32 arg0);
s32 func_80043D3C(s32 arg0);
MainTag *func_8004418C(MainTag *arg0, s32 arg1);
MainTag *func_80044244(MainTag *arg0, M2C_UNK arg1);
s32 func_800440C8(Rect16 *rect, s32 x, s32 y);
Spr *func_800443B0(Spr *arg0);

INCLUDE_RODATA("../asm/us/main/nonmatchings/lib4", D_80010C98);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib4", func_80043938);

u8 func_80043A94(s32 arg0) {
    u8 *p;
    u8 old;
    s32 v;

    p = &D_80062C03;
    old = *p;
    if (D_80062C02 >= 2) {
        D_80062BFC("SetGraphReverse(%d)...\n", arg0);
    }
    *p = arg0;
    v = M2C_FIELD(D_80062BF8, s32 (**)(s32), 0x28)(8);
    if (*p != 0) {
        v |= 0x08000080;
    } else {
        v |= 0x08000000;
    }
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(s32), 0x10)(v);
    if (D_80062C00 == 2) {
        M2C_FIELD(D_80062BF8, M2C_UNK (**)(s32), 0x10)(D_80062C03 != 0 ? 0x20000501 : 0x20000504);
    }
    return old;
}

s32 func_80043BA8(s32 arg0) {
    u8 *p;
    u8 old;

    p = &D_80062C02;
    old = *p;
    *p = arg0;
    if (arg0 & 0xFF) {
        D_80062BFC("SetGraphDebug:level:%d,type:%d reverse:%d\n", *p, D_80062C00, D_80062C03);
    }
    return old;
}

s32 func_80043C14(s32 arg0) {
    u8 *p;
    u8 old;

    p = &D_80062C01;
    old = *p;
    if (D_80062C02 >= 2) {
        D_80062BFC("SetGrapQue(%d)...\n", arg0);
    }
    if (arg0 != *p) {
        M2C_FIELD(D_80062BF8, M2C_UNK (**)(M2C_UNK), 0x34)(1);
        *p = arg0;
        func_8003D120(2, 0);
    }
    return old;
}

u8 func_80043CC0(void) {
    return D_80062C00;
}

u8 func_80043CD0(void) {
    return D_80062C02;
}

s32 func_80043CE0(s32 arg0) {
    s32 temp_v0;

    if (D_80062C02 >= 2) {
        D_80062BFC("DrawSyncCallback(%08x)...\n", arg0);
    }
    temp_v0 = D_80062C0C;
    D_80062C0C = arg0;
    return temp_v0;
}

s32 func_80043D3C(s32 arg0) {
    u8 *p;

    p = &D_80062C02;
    if (*p >= 2) {
        D_80062BFC("SetDispMask(%d)...\n", arg0);
    }
    if (arg0 == 0) {
        func_80046530(p + 0x6A, -1, 0x14);
    }
    return M2C_FIELD(D_80062BF8, s32 (**)(s32), 0x10)(arg0 != 0 ? 0x03000000 : 0x03000001);
}

s32 func_80043DD8(s32 arg0) {
    if (D_80062C02 >= 2) {
        D_80062BFC("DrawSync(%d)...\n", arg0);
    }
    return M2C_FIELD(D_80062BF8, s32 (**)(s32), 0x3C)(arg0);
}

s32 func_80043E44(char *arg0, Rect16 *arg1) {
    s32 w;
    s32 x;
    s32 y;
    s32 h;

    switch (D_80062C02) {
    case 1:
        w = arg1->w;
        if (D_80062C04 < w || (x = arg1->x, D_80062C04 < w + x) || (y = arg1->y, D_80062C06 < y) || (h = arg1->h, D_80062C06 < y + h) || w <= 0 || x < 0 || y < 0 || h <= 0) {
            D_80062BFC("%s:bad RECT", arg0);
            D_80062BFC("(%d,%d)-(%d,%d)\n", arg1->x, arg1->y, arg1->w, arg1->h);
        }
        break;
    case 2:
        D_80062BFC("%s:", arg0);
        D_80062BFC("(%d,%d)-(%d,%d)\n", arg1->x, arg1->y, arg1->w, arg1->h);
        break;
    }
}

void func_80043F6C(Rect16 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    func_80043E44("ClearImage", arg0);
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(s32, void *, M2C_UNK, s32), 8)(M2C_FIELD(D_80062BF8, s32 *, 0xC), arg0, 8, (arg3 << 0x10) | (arg2 << 8) | arg1);
}

s32 func_80044000(void *arg0, void *arg1) {
    func_80043E44("LoadImage", arg0);
    return M2C_FIELD(D_80062BF8, s32 (**)(s32, void *, M2C_UNK, void *), 8)(M2C_FIELD(D_80062BF8, s32 *, 0x20), arg0, 8, arg1);
}

void func_80044064(void *arg0, M2C_UNK arg1) {
    func_80043E44("StoreImage", arg0);
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(s32, void *, M2C_UNK, M2C_UNK), 8)(M2C_FIELD(D_80062BF8, s32 *, 0x1C), arg0, 8, arg1);
}

s32 func_800440C8(Rect16 *rect, s32 x, s32 y) {
    MainWord *p;
    s32 w0;

    func_80043E44("MoveImage", rect);
    if (rect->w == 0 || rect->h == 0) {
        return -1;
    }
    p = &D_80062CB0;
    w0 = M2C_FIELD(rect, s32 *, 0);
    D_80062CB4.v = (y << 16) | (x & 0xFFFF);
    p->v = w0;
    D_80062CB8.v = M2C_FIELD(rect, s32 *, 4);
    return M2C_FIELD(D_80062BF8, s32 (**)(s32, s32 *, s32, s32), 8)(M2C_FIELD(D_80062BF8, s32 *, 0x18), (s32 *) (p - 2), 0x14, 0);
}

MainTag *func_8004418C(MainTag *arg0, s32 arg1) {
    if (D_80062C02 >= 2) {
        D_80062BFC("ClearOTag(%08x,%d)...\n", arg0, arg1);
    }
    arg1 -= 1;
    if (arg1 != 0) {
        do {
            arg1 -= 1;
            arg0->len = 0;
            arg0->addr = (u32) (arg0 + 1);
            arg0++;
        } while (arg1 != 0);
    }
    *(u32 *) arg0 = (u32) &D_80062CBC & 0xFFFFFF;
    return arg0;
}

MainTag *func_80044244(MainTag *arg0, M2C_UNK arg1) {
    if (D_80062C02 >= 2) {
        D_80062BFC("ClearOTagR(%08x,%d)...\n", arg0, arg1);
    }
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(MainTag *, M2C_UNK), 0x2C)(arg0, arg1);
    *(u32 *) arg0 = (u32) &D_80062CBC & 0xFFFFFF;
    return arg0;
}

void func_800442DC(void *arg0) {
    u8 temp_s1;

    temp_s1 = M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(M2C_UNK), 0x3C)(0);
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(void *, u8), 0x14)(arg0 + 4, temp_s1);
}

s32 func_8004433C(s32 arg0) {
    if (D_80062C02 >= 2) {
        D_80062BFC("DrawOTag(%08x)...\n", arg0);
    }
    return M2C_FIELD(D_80062BF8, s32 (**)(s32, s32, M2C_UNK, M2C_UNK), 8)(M2C_FIELD(D_80062BF8, s32 *, 0x18), arg0, 0, 0);
}

Spr *func_800443B0(Spr *arg0) {
    u8 *p;
    MainWord *pkt;

    p = &D_80062C02;
    if (*p >= 2) {
        D_80062BFC("PutDrawEnv(%08x)...\n", arg0);
    }
    pkt = (MainWord *) ((u8 *) arg0 + 0x1C);
    func_80044AC0((s32) pkt, arg0);
    pkt->v |= 0xFFFFFF;
    M2C_FIELD(D_80062BF8, M2C_UNK (**)(s32, MainWord *, s32, s32), 0x8)(M2C_FIELD(D_80062BF8, s32 *, 0x18), pkt, 0x40, 0);
    func_80042D98(p + 0xE, arg0, 0x5C);
    return arg0;
}

s32 func_80044474(s32 arg0) {
    func_80042D98(arg0, D_80062C10, 0x5C);
    return arg0;
}

INCLUDE_ASM("../asm/us/main/nonmatchings/lib4", func_800444AC);

s32 func_800448D0(s32 arg0) {
    func_80042D98(arg0, D_80062C6C, 0x14);
    return arg0;
}

u32 func_80044908(void) {
    return M2C_FIELD(D_80062BF8, u32 (**)(), 0x38)() >> 0x1F;
}

void func_8004493C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg0, s32 *, 4) = func_80044FA0(arg1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_80044978(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg0, s32 *, 4) = func_80044DC0(M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2));
    M2C_FIELD(arg0, s32 *, 8) = func_80044E8C((s16) (((u16) M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg1, u16 *, 4)) - 1), (s16) (((u16) M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg1, u16 *, 6)) - 1));
}

void func_800449FC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg0, s32 *, 4) = func_80044F58(M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_80044A40(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    M2C_FIELD(arg0, s8 *, 3) = 2;
    var_v1 = 0xE6000000;
    if (arg1 != 0) {
        var_v1 = 0xE6000002;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (var_v1 | (arg2 != 0));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_80044A68(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg0, s32 *, 4) = func_80044D64(arg1, arg2, arg3 & 0xFFFF);
    M2C_FIELD(arg0, s32 *, 8) = func_80044FA0(arg4);
}

INCLUDE_ASM("../asm/us/main/nonmatchings/lib4", func_80044AC0);

s32 func_80044D64(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = (u8) (*(volatile u8 *) &D_80062C00 - 1) < 2;
    if (var_v0) {
        var_v1 = 0xE1000000;
        if (arg1 != 0) {
            var_v1 = 0xE1000800;
        }
        var_v0 = arg2 & 0x27FF;
        if (arg0 != 0) {
            var_v0 |= 0x1000;
        }
    } else {
        var_v1 = 0xE1000000;
        if (arg1 != 0) {
            var_v1 = 0xE1000200;
        }
        var_v0 = arg2 & 0x9FF;
        if (arg0 != 0) {
            var_v0 |= 0x400;
        }
    }
    return var_v1 | var_v0;
}

s32 func_80044DC0(s32 arg0, s32 arg1) {
    s32 y;
    s32 t;
    s32 lim;

    arg0 = (s16) arg0;
    t = 0;
    if (arg0 >= 0) {
        lim = (s16) *(volatile u16 *) &D_80062C04 - 1;
        do {
            if (lim < arg0) {
                arg0 = lim;
            }
        } while (0);
        t = arg0;
    }
    arg0 = t;
    y = (s16) arg1;
    arg1 = 0;
    if (y >= 0) {
        arg1 = (s16) *(volatile u16 *) &D_80062C06 - 1;
        if (arg1 < y) {
            y = arg1;
        }
        arg1 = y;
    }
    if ((u32) (*(volatile u8 *) &D_80062C00 - 1) < 2) {
        return 0xE3000000 | ((arg1 & 0xFFF) << 12) | (arg0 & 0xFFF);
    }
    return 0xE3000000 | ((arg1 & 0x3FF) << 10) | (arg0 & 0x3FF);
}

s32 func_80044E8C(s32 arg0, s32 arg1) {
    s32 y;
    s32 t;
    s32 lim;

    arg0 = (s16) arg0;
    t = 0;
    if (arg0 >= 0) {
        lim = (s16) *(volatile u16 *) &D_80062C04 - 1;
        do {
            if (lim < arg0) {
                arg0 = lim;
            }
        } while (0);
        t = arg0;
    }
    arg0 = t;
    y = (s16) arg1;
    arg1 = 0;
    if (y >= 0) {
        arg1 = (s16) *(volatile u16 *) &D_80062C06 - 1;
        if (arg1 < y) {
            y = arg1;
        }
        arg1 = y;
    }
    if ((u32) (*(volatile u8 *) &D_80062C00 - 1) < 2) {
        return 0xE4000000 | ((arg1 & 0xFFF) << 12) | (arg0 & 0xFFF);
    }
    return 0xE4000000 | ((arg1 & 0x3FF) << 10) | (arg0 & 0x3FF);
}

s32 func_80044F58(s16 arg0, s16 arg1) {
    u32 r;
    u32 b;
    u32 k;

    b = arg1 & 0xFFF;
    if ((u8)(*(volatile u8 *)&D_80062C00 - 1) >= 2) {
        b = arg1 & 0x7FF;
        b <<= 11;
        do {
            r = arg0 & 0x7FF;
        } while (0);
        k = 0xE5000000;
    } else {
        b <<= 12;
        r = arg0 & 0xFFF;
        k = 0xE5000000;
    }
    return b | (r | k);
}

s32 func_80044FA0(Rect16 *arg0) {
    u32 tw[4];
    s32 r;
    u32 k;
    u32 s;

    if (arg0 == 0) {
        r = 0;
    } else {
        tw[0] = (u8) arg0->x >> 3;
        tw[2] = (-arg0->w & 0xFF) >> 3;
        tw[1] = (u8) arg0->y >> 3;
        s = tw[1] << 15;
        tw[3] = (-arg0->h & 0xFF) >> 3;
        k = (tw[0] << 10) | 0xE2000000;
        r = s | k | (tw[3] << 5) | tw[2];
    }
    return r;
}

s32 func_80045024(Rect16 *arg0) {
    s32 r;

    switch (*(volatile u8 *) &D_80062C00) {
    case 1:
        if (D_80062C03 != 0) {
            return 0x400 - arg0->x - arg0->w;
        }
        break;
    case 2:
        if (D_80062C03 != 0) {
            r = 0x400 - arg0->x - arg0->w / 2;
        } else {
            r = arg0->x / 2;
        }
        return r;
    }
    return arg0->x;
}

s32 func_800450E0(void) {
    return *D_80062CD4;
}

s32 func_800450F8(s32 arg0, s32 arg1) {
    s32 t;

    *D_80062CF0 |= 0x08000000;
    *D_80062CEC = 0;
    t = arg1 * 4 - 4;
    *D_80062CE4 = arg0 + t;
    *D_80062CE8 = arg1;
    *D_80062CEC = 0x11000002;
    func_800462B0();
    while (*D_80062CEC & 0x01000000) {
        if (func_800462E4() != 0) {
            return -1;
        }
    }
    return arg1;
}

s32 func_800451E0(Rect16 *arg0, s32 arg1) {
    s32 x1;
    s32 t1;
    s32 v1;
    s32 x2;
    s32 t2;
    s32 v2;
    s32 w;

    x1 = arg0->w;
    if (x1 >= 0) {
        t1 = (s16) *(volatile u16 *) &D_80062C04 - 1;
        if (t1 < x1) {
            x1 = t1;
        }
        v1 = x1;
    } else {
        v1 = 0;
    }
    arg0->w = v1;
    x2 = arg0->h;
    if (x2 >= 0) {
        t2 = (s16) *(volatile u16 *) &D_80062C06 - 1;
        if (t2 < x2) {
            x2 = t2;
        }
        v2 = x2;
    } else {
        v2 = 0;
    }
    arg0->h = v2;
    if ((arg0->x & 0x3F) || (arg0->w & 0x3F)) {
        D_80070550[0] = ((s32) D_80070570 & 0xFFFFFF) | 0x07000000;
        D_80070550[1] = 0xE3000000;
        D_80070550[2] = 0xE4FFFFFF;
        D_80070550[3] = 0xE5000000;
        D_80070550[4] = 0xE6000000;
        D_80070550[5] = (arg1 & 0xFFFFFF) | 0x60000000;
        D_80070550[6] = ((s32 *) arg0)[0];
        w = ((s32 *) arg0)[1];
        D_80070570[0] = 0x03FFFFFF;
        D_80070550[7] = w;
        D_80070574 = func_800459D0(3) | 0xE3000000;
        D_80070578 = func_800459D0(4) | 0xE4000000;
        D_8007057C = func_800459D0(5) | 0xE5000000;
    } else {
        D_80070550[0] = 0x04FFFFFF;
        D_80070550[1] = 0xE6000000;
        D_80070550[2] = (arg1 & 0xFFFFFF) | 0x02000000;
        D_80070550[3] = ((s32 *) arg0)[0];
        D_80070550[4] = ((s32 *) arg0)[1];
    }
    func_80045984((s32) D_80070550);
    return 0;
}

s32 func_80045400(Rect16 *arg0, u32 *arg1) {
    u16 h;
    s32 dir;
    s32 n;
    s32 words;
    s32 blocks;
    s32 rest;
    s32 t;

    dir = 0;
    func_800462B0();
    arg0->w = arg0->w < 0 ? 0 : ((s16) *(volatile u16 *) &D_80062C04 < arg0->w ? *(volatile u16 *) &D_80062C04 : arg0->w);
    h = arg0->h < 0 ? 0 : ((s16) *(volatile u16 *) &D_80062C06 < arg0->h ? *(volatile u16 *) &D_80062C06 : arg0->h);
    arg0->h = h;
    n = arg0->w * (s16) h + 1;
    words = n / 2;
    if (words <= 0) {
        return -1;
    }
    rest = words >> 4;
    t = rest;
    rest = words - (t << 4);
    blocks = t;
    if (!(*D_80062CD4 & 0x04000000)) {
        do {
            if (func_800462E4() != 0) {
                return -1;
            }
        } while (!(*D_80062CD4 & 0x04000000));
    }
    *D_80062CD4 = 0x04000000;
    *D_80062CD0 = 0x01000000;
    *D_80062CD0 = dir != 0 ? 0xB0000000 : 0xA0000000;
    *D_80062CD0 = ((s32 *) arg0)[0];
    *D_80062CD0 = ((s32 *) arg0)[1];
    while (--rest != -1) {
        *D_80062CD0 = *arg1++;
    }
    if (blocks != 0) {
        *D_80062CD4 = 0x04000002;
        *D_80062CD8 = (s32) arg1;
        *D_80062CDC = (blocks << 16) | 0x10;
        *D_80062CE0 = 0x01000201;
    }
    return 0;
}

s32 func_80045654(Rect16 *arg0, u32 *arg1) {
    s32 t;
    u16 h;
    s32 n;
    s32 words;
    s32 blocks;
    s32 rest;

    func_800462B0();
    arg0->w = arg0->w < 0 ? 0 : ((s16) *(volatile u16 *) &D_80062C04 < arg0->w ? *(volatile u16 *) &D_80062C04 : arg0->w);
    h = arg0->h < 0 ? 0 : ((s16) *(volatile u16 *) &D_80062C06 < arg0->h ? *(volatile u16 *) &D_80062C06 : arg0->h);
    arg0->h = h;
    n = arg0->w * (s16) h + 1;
    words = n / 2;
    if (words <= 0) {
        return -1;
    }
    rest = words >> 4;
    t = rest;
    rest = words - (t << 4);
    blocks = t;
    if (!(*D_80062CD4 & 0x04000000)) {
        do {
            if (func_800462E4() != 0) {
                return -1;
            }
        } while (!(*D_80062CD4 & 0x04000000));
    }
    *D_80062CD4 = 0x04000000;
    *D_80062CD0 = 0x01000000;
    *D_80062CD0 = 0xC0000000;
    *D_80062CD0 = ((s32 *) arg0)[0];
    *D_80062CD0 = ((s32 *) arg0)[1];
    if (!(*D_80062CD4 & 0x08000000)) {
        do {
            if (func_800462E4() != 0) {
                return -1;
            }
        } while (!(*D_80062CD4 & 0x08000000));
    }
    while (--rest != -1) {
        *arg1++ = *D_80062CD0;
    }
    if (blocks != 0) {
        *D_80062CD4 = 0x04000003;
        *D_80062CD8 = (s32) arg1;
        *D_80062CDC = (blocks << 16) | 0x10;
        *D_80062CE0 = 0x01000200;
    }
    return 0;
}

void func_800458F0(s32 arg0) {
    *D_80062CD4 = arg0;
    D_80070590[(u32) arg0 >> 0x18] = arg0;
}

u8 func_8004591C(s32 arg0) {
    return D_80070590[arg0];
}

s32 func_80045934(s32 *arg0, s32 arg1) {
    s32 i;
    s32 pad;

    *D_80062CD4 = 0x04000000;
    for (i = arg1 - 1; i != -1; i--) {
        *D_80062CD0 = *arg0++;
    }
    return 0;
}

void func_80045984(s32 arg0) {
    *D_80062CD4 = 0x04000002;
    *D_80062CD8 = arg0;
    *D_80062CDC = 0;
    *D_80062CE0 = 0x01000401;
}

s32 func_800459D0(s32 arg0) {
    *D_80062CD4 = arg0 | 0x10000000;
    return *D_80062CD0 & 0xFFFFFF;
}

void func_80045A00(s32 arg0, s32 arg1, s32 arg2) {
    func_80045A24(arg0, arg1, 0, arg2);
}

s32 func_80045A24(s32 (*arg0)(), s32 *arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 *src;
    s32 t;
    u8 *base;

    func_800462B0();
    while (((D_80062D04 + 1) & 0x3F) == D_80062D08) {
        if (func_800462E4() != 0) {
            return -1;
        }
        func_80045D18();
    }
    t = ((s32 (*)(s32)) func_8003D23C)(0);
    *(volatile s32 *) &D_80062C08 = 1;
    D_80062D0C = t;
    if (D_80062C01 == 0 || (D_80062D04 == D_80062D08 && !(*D_80062CE0 & 0x01000000) && D_80062C0C == 0)) {
        do {
        } while (!(*D_80062CD4 & 0x04000000));
        arg0(arg1, arg3);
        *(volatile s32 *) &D_80062CF4 = (s32) arg0;
        D_80062CF8 = (s32) arg1;
        D_80062CFC = arg3;
        ((s32 (*)(s32)) func_8003D23C)(D_80062D0C);
        return 0;
    }
    func_8003D120(2, (s32) func_80045D18);
    if (arg2 != 0) {
        i = 0;
        base = (u8 *) D_8009AD4C;
        src = arg1;
        while (i < arg2 / 4) {
            *(volatile s32 *) (base + D_80062D04 * 0x60 + i * 4) = *src++;
            i++;
        }
        D_8009AD44[D_80062D04 * 0x18] = (s32) ((u8 *) D_8009AD4C + D_80062D04 * 0x60);
    } else {
        D_8009AD44[D_80062D04 * 0x18] = (s32) arg1;
    }
    D_8009AD48[D_80062D00.idx * 0x18] = arg3;
    D_8009AD40[D_80062D00.idx * 0x18] = (s32) arg0;
    D_80062D04 = (D_80062D04 + 1) & 0x3F;
    ((s32 (*)(s32)) func_8003D23C)(((s32 *)&D_80062D04)[2]);
    func_80045D18();
    return (D_80062D04 - D_80062D08) & 0x3F;
}

s32 func_80045D18(void) {
    volatile s32 *p;
    void (*f)(s32, s32);
    s32 x;
    s32 y;

    if (*D_80062CE0 & 0x01000000) {
        return 1;
    }
    D_80062D10 = ((s32 (*)(s32)) func_8003D23C)(0);
    if (D_80062D04 != D_80062D08 && !(*D_80062CE0 & 0x01000000)) {
        p = (volatile s32 *) &D_80062CF4;
loop:
        if (((D_80062D08 + 1) & 0x3F) == D_80062D04 && *(volatile s32 *) &D_80062C0C == 0) {
            func_8003D120(2, 0);
        }
        if (!(*D_80062CD4 & 0x04000000)) {
            do {
            } while (!(*D_80062CD4 & 0x04000000));
        }
        f = (void (*)(s32, s32)) mainCb_8009AD40[D_80062D08].fn;
        x = mainCb_8009AD40[D_80062D08].a;
        y = mainCb_8009AD40[D_80062D08].b;
        f(x, y);
        p[0] = mainCb_8009AD40[D_80062D08].fn;
        p[1] = mainCb_8009AD40[D_80062D08].a;
        p[2] = mainCb_8009AD40[D_80062D08].b;
        D_80062D08 = (D_80062D08 + 1) & 0x3F;
        if (D_80062D04 != D_80062D08 && !(*D_80062CE0 & 0x01000000)) {
            goto loop;
        }
    }
    ((s32 (*)(s32)) func_8003D23C)(D_80062D10);
    if (D_80062D04 == D_80062D08 && !(*D_80062CE0 & 0x01000000) && D_80062C08[0] != 0 && D_80062C0C != 0) {
        D_80062C08[0] = 0;
        ((void (*)()) D_80062C0C)();
    }
    return (D_80062D04 - D_80062D08) & 0x3F;
}
