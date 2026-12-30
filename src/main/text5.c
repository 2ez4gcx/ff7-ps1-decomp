#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern s32 D_80062FC4;
extern void *D_80062F24;
s32 func_8002988C(s32 arg0, s32 arg1);
extern u16 D_80089580[];
extern u8 D_8004A60C[];
extern u8 D_8007E778[];
s32 func_80036FFC();
s32 func_800373AC();
s32 func_80038FB8();
void func_800297A4(u32 *arg0, u32 *arg1);
void func_800294BC(void);
s32 func_80042BC0();
s32 func_80042C98();
extern void func_80030234();
s32 func_80026B70(u8 *arg0);
M2C_UNK func_80027B84(Rect16 *arg0);
M2C_UNK func_80028030(Rect16 *arg0, s32 arg1);
void func_80026F44(s16 arg0, s16 arg1, u8 *arg2, s32 arg3);
extern u8 D_80062DFD;
s32 func_80028CA0(s16 arg0, s16 arg1, s8 arg2, s8 arg3, u16 arg4, u16 arg5, s16 arg6, s32 arg7);
void func_80028E00(s32 arg0, s16 arg1, u32 value, s32 n, u8 clut);
void func_800285AC(s16 arg0, s16 arg1, s32 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6);
void func_80027408(MainGauge *arg0);
void func_80029114(s32 arg0, s32 arg1, u32 value, s32 n, u8 clut);
extern s32 D_80083338;
s32 func_80026C5C(s32 x, s32 y, s32 clut, u16 ch);

void func_80026A00(s32 arg0) {
    D_80062FC4 = arg0;
}

void func_80026A0C(void) {
    D_8006300C = D_80062FC4;
}

void func_80026A20(void) {
    D_80062FC4 = D_8006300C;
}

void func_80026A34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a1;

    func_80044A68((void *) D_80062F24, arg0, arg1, arg2, arg3);
    temp_a1 = D_80062F24;
    D_80062F24 = temp_a1 + 0xC;
    func_80046794(D_80062FC4, temp_a1);
}

void func_80026A94(s16 *arg0, u16 *arg1) {
    Spr s;

    func_80043814(&s, arg0[4], arg0[5], arg0[2], arg0[3]);
    s.f = 1;
    s.g = 0;
    s.x += arg1[0];
    s.y += arg1[1];
    s.w = arg1[2];
    s.h = arg1[3];
    s.e = 0x3F;
    func_80044AC0(D_80062F24, &s);
    func_80046794(D_80062FC4, D_80062F24);
    D_80062F24 += 0x40;
}

void func_80026B5C(void) {
}

void func_80026B64(s8 arg0) {
    D_80062DFC = arg0;
}

s32 func_80026B70(u8 *arg0) {
    s32 pad[1];
    s32 n;
    s32 total;
    s32 base;
    u8 c;
    u8 t;

    total = 0;
    for (n = 0; n < (u8) D_80062DFC; n++) {
        if (arg0 == NULL) {
            return total;
        }
        c = *arg0;
        if (c == 0xFF) {
            break;
        }
        switch (c) {
        case 0xFA:
            arg0++;
            base = 0xE7;
            break;
        case 0xFB:
            arg0++;
            base = 0x1B9;
            break;
        case 0xFC:
            arg0++;
            base = 0x2A0;
            break;
        case 0xFD:
            arg0++;
            base = 0x372;
            break;
        case 0xFE:
            arg0++;
            base = 0x444;
            break;

        default:
            base = 0;
            break;
        }
        t = D_800707C0[*arg0++ + base];
        total += t >> 5;
        total += t & 0x1F;
    }
    return total;
}

s32 func_80026C5C(s32 x, s32 y, s32 clut, u16 ch) {
    s16 sp18[4];
    u8 *p;
    u16 s0;
    s16 s1;
    u16 s2;
    s16 s4;
    s16 s5;
    void *ptr;

    s4 = 0;
    s5 = 0;
    p = (u8 *)&ch;
    switch (*p) {
    case 0xF8:
        return x;
    case 0xFA:
        p++;
        s2 = 0x84;
        s1 = 0xE7;
        break;
    case 0xFB:
        p++;
        s2 = 0;
        s4 = 0x10;
        s1 = 0x1B9;
        break;
    case 0xFC:
        p++;
        s2 = 0x84;
        s4 = 0x10;
        s1 = 0x2A0;
        break;
    case 0xFD:
        p++;
        s2 = 0x84;
        s1 = 0x372;
        s5 = -0x40;
        break;
    case 0xFE:
        p++;
        s2 = 0x84;
        s4 = 0x10;
        s1 = 0x444;
        s5 = -0x40;
        break;
    case 0xF9:
    default:
        s1 = 0;
        s2 = 0;
        break;
    }

    gte_clob_a0();
    ch = *p;
    s0 = (ch % 21) * 12;
    s2 += (ch / 21) * 12;
    x += D_800707C0[ch + s1] >> 5;
    ((u8 *)D_80062F24)[3] = 4;
    (*(u8 *volatile *)&D_80062F24)[7] = 0x64;
    func_80046870((*(u8 *volatile *)&D_80062F24), 1);
    *(s16 *)((*(u8 *volatile *)&D_80062F24) + 8) = x;
    *(s16 *)((*(u8 *volatile *)&D_80062F24) + 10) = y;
    (*(u8 *volatile *)&D_80062F24)[12] = s0;
    (*(u8 *volatile *)&D_80062F24)[13] = s2;
    *(s16 *)((*(u8 *volatile *)&D_80062F24) + 16) = 0xC;
    *(s16 *)((*(u8 *volatile *)&D_80062F24) + 18) = 0xC;
    *(s16 *)((*(u8 *volatile *)&D_80062F24) + 14) = func_80046634(s4 + 0x100, clut + 0x1F0);
    ptr = (*(u8 *volatile *)&D_80062F24);
    (*(u8 *volatile *)&D_80062F24) = (u8 *)ptr + 0x14;
    func_80046794(D_80062FC4, ptr);
    x += D_800707C0[ch + s1] & 0x1F;
    if (D_80062DFD == 0) {
        sp18[2] = 0xFF;
        sp18[3] = 0xFF;
        sp18[0] = 0;
        sp18[1] = 0;
        func_80044A68((*(u8 *volatile *)&D_80062F24), 0, 1, (((s5 + 0x380) & 0x3FF) >> 6) | 0x30, sp18);
        ptr = (*(u8 *volatile *)&D_80062F24);
        (*(u8 *volatile *)&D_80062F24) = (u8 *)ptr + 0xC;
        func_80046794(D_80062FC4, ptr);
    }
    return x;
}

void func_80026F44(s16 arg0, s16 arg1, u8 *arg2, s32 arg3) {
    s16 sp18[4];
    s16 i;
    u8 c;
    void *p;

    if (arg2 != NULL) {
        i = 0;
        if (D_80062DFC != 0) {
            while (1) {
                c = *arg2;
                if (c == 0xFF) {
                    break;
                }
                if ((u8)(c + 6) < 5 || c == 0xF8) {
                    arg0 = ((s16 (*)(s16, s16, s32, s32))func_80026C5C)(arg0, arg1, arg3 & 0xFF, c | (arg2[1] << 8));
                    arg2 += 2;
                } else {
                    arg2 += 1;
                    arg0 = ((s16 (*)(s16, s16, s32, s32))func_80026C5C)(arg0, arg1, arg3 & 0xFF, c);
                }
                i++;
                if (!(i < D_80062DFC)) {
                    break;
                }
            }
        }
        if (D_80062DFD != 0) {
            sp18[2] = 0xFF;
            sp18[3] = 0xFF;
            sp18[0] = 0;
            sp18[1] = 0;
            func_80044A68(D_80062F24, 0, 1, 0x3E, (s32)sp18);
            p = D_80062F24;
            D_80062F24 = (u8 *)p + 0xC;
            func_80046794(D_80062FC4, (s32)p);
        }
    }
}

void func_8002708C(s16 x, s16 y, s32 c, u8 clut) {
    s32 t;
    s32 u;
    s32 v;
    u32 cc;
    void *p;

    cc = c & 0xFF;
    if (cc < 0x29U) {
        *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 3) = 3;
        *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 7) = 0x74;
        func_80046870((*(void * volatile *)&D_80062F24), 1);
        *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 8) = x;
        *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xA) = y - 8;
        *(u8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xC) = 0x88;
        *(u8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xD) = 0x98;
        *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xE) = func_80046634(0x100, clut + 0x1E0);
        p = (*(void * volatile *)&D_80062F24);
        (*(void * volatile *)&D_80062F24) = (u8 *)p + 0x10;
        func_80046794(D_80062FC4, (s32)p);
        t = cc + 0x40;
        goto block_5;
    }
    do {
    if ((u8)(c + 0x4C) >= 0x1AU) {
        if ((u8)(c - 0x29) < 0xAU) {
            *(s8 *)((u8 *)D_80062F24 + 3) = 3;
            *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 7) = 0x74;
            func_80046870((*(void * volatile *)&D_80062F24), 1);
            *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 8) = x;
            *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xA) = y - 8;
            *(u8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xC) = 0x90;
            *(u8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xD) = 0x98;
            *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xE) = func_80046634(0x100, clut + 0x1E0);
            p = (*(void * volatile *)&D_80062F24);
            (*(void * volatile *)&D_80062F24) = (u8 *)p + 0x10;
            func_80046794(D_80062FC4, (s32)p);
            t = cc + 0x17;
block_5:
            u = ((t & 0xF) * 8) | 0x80;
            t = t >> 4;
            t = t * 8;
            v = t + 0x80;
        } else {
            goto block_7;
        }
    } else {
block_7:
        u = ((c & 0xF) * 8) | 0x80;
        v = ((cc >> 4) * 8) | 0x80;
    }
    } while (0);
    *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 3) = 3;
    *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 7) = 0x74;
    func_80046870((*(void * volatile *)&D_80062F24), 1);
    *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 8) = x;
    *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xA) = y;
    *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xC) = u;
    *(s8 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xD) = v;
    *(s16 *)((u8 *)(*(void * volatile *)&D_80062F24) + 0xE) = func_80046634(0x100, clut + 0x1E0);
    p = (*(void * volatile *)&D_80062F24);
    *(void * volatile *)&D_80062F24 = (u8 *)p + 0x10;
    func_80046794(D_80062FC4, (s32)p);
}

void func_80027354(s16 x, s16 y, u8 *str, u8 color) {
    s16 i;

    if (str != NULL) {
        for (i = 0; i < (u8) D_80062DFC; i++) {
            if (*str == 0xFF) {
                break;
            }
            func_8002708C(x, y, *str++, color);
            x += 8;
        }
    }
}

void func_80027408(MainGauge *arg0) {
    s32 t1;
    s16 t2;
    s16 w;
    u16 x;
    u16 y;
    u16 h;
    s16 xa;
    s16 ya;
    u8 r;
    u8 g;
    u8 b;
    void *p;

    if (arg0->fA != 0) {
        w = arg0->w;
        t2 = w * arg0->fE / arg0->fA;
        t1 = w * arg0->f8 / arg0->fA;
        x = arg0->x;
        y = arg0->y;
        h = arg0->h;
        func_80046910(*(void *volatile *)&D_80062F24);
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = x;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = y;
        t1 = x + t1;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = t1;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x12) = y;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x18) = x;
        ya = y + h;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = ya;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = t1;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = ya;
        r = arg0->r;
        g = arg0->g;
        b = arg0->b;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = r;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = g;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = b;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = 0xC8;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = 0xC8;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = 0xC8;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = r;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = g;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = b;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = 0xC8;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = 0xC8;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = 0xC8;
        p = *(void *volatile *)&D_80062F24;
        *(void *volatile *)&D_80062F24 = (u8 *)p + 0x24;
        func_80046794(D_80062FC4, p);
        if (arg0->fC != 0) {
            if (arg0->fC == 1) {
                r = 0;
                g = 0xC8;
                b = 0x50;
            } else {
                r = 0xC8;
                g = 0;
                b = 0;
            }
            func_80046910(*(void *volatile *)&D_80062F24);
            M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = x;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = y;
            xa = x + t2;
            M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = xa;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x12) = y;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x18) = x;
            ya = y + h;
            M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = ya;
            M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = xa;
            M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = ya;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = r;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = g;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = b;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = r;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = g;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = b;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = r;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = g;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = b;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = r;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = g;
            M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = b;
            p = *(void *volatile *)&D_80062F24;
            *(void *volatile *)&D_80062F24 = (u8 *)p + 0x24;
            func_80046794(D_80062FC4, p);
        }
        func_80046910(*(void *volatile *)&D_80062F24);
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = x;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = y;
        xa = x + w;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = xa;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x12) = y;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x18) = x;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = y + h + 1;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = xa;
        M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = y + h + 1;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0x50;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = 0x50;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = 0;
        M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = 0;
        p = *(void *volatile *)&D_80062F24;
        *(void *volatile *)&D_80062F24 = (u8 *)p + 0x24;
        func_80046794(D_80062FC4, p);
    }
}

void func_80027990(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 temp_a2;
    s16 temp_s1;
    void *temp_a1;
    void *temp_a1_2;

    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 6;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x4C;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s32 *, 0x18) = 0x55555555;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 8) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = arg1;
    temp_a2 = (arg0 + arg2) - 1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xC) = temp_a2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xE) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = temp_a2;
    temp_s1 = (arg1 + arg3) - 1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x12) = temp_s1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x14) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x16) = temp_s1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 4) = (s8) arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 5) = (s8) arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 6) = (s8) arg4;
    temp_a1 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1 + 0x1C;
    func_80046794(D_80062FC4, (s32) temp_a1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 8) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xC) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xE) = temp_s1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 4) = (s8) arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 5) = (s8) arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 6) = (s8) arg4;
    temp_a1_2 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_2 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_2);
}

M2C_UNK func_80027B84(Rect16 *arg0) {
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    u8 c;
    s32 t;

    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0x10;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0x10;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0x10;
    temp_a1 = (*(void *volatile *)&D_80062F24);
    t = D_80062FC4;
    do {
        (*(void *volatile *)&D_80062F24) = temp_a1 + 0x10;
    } while (0);
    c = 0x70;
    func_80046794(t, (s32) temp_a1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = c;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = c;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = c;
    temp_a1_2 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_2 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0x20;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0x20;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0x20;
    temp_a1_3 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_3 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_3);
    c = 0x70;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = c;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = c;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = c;
    temp_a1_4 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_4 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_4);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x60;
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 6);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0x50;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0x50;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0x50;
    temp_a1_5 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_5 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_5);
}

M2C_UNK func_80028030(Rect16 *arg0, s32 arg1) {
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;

    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0xF0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0xF0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0xF0;
    temp_a1 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 4) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 5) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 6) = 0x40;
    temp_a1_2 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_2 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0xC8;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0xC8;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0xC8;
    temp_a1_3 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_3 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_3);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x40;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6)) - 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 4) = 0x70;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 5) = 0x70;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 6) = 0x70;
    temp_a1_4 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_4 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_4);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x60;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 6);
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0xA0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0xA0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0xA0;
    temp_a1_5 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_5 + 0x10;
    func_80046794(D_80062FC4, (s32) temp_a1_5);
}

void func_80028484(MainBox *arg0) {
    Rect16 r;
    s16 h;
    s32 t;
    s32 u;

    h = arg0->h;
    t = h * arg0->f4 / arg0->f2;
    u = h * arg0->f0 / arg0->f2;
    r.x = arg0->x;
    r.y = arg0->y + t;
    r.w = arg0->w - 1;
    r.h = u + 1;
    func_80028030(&r, t);
    r.x = arg0->x;
    r.y = arg0->y;
    r.w = arg0->w;
    r.h = arg0->h;
    func_80027B84(&r);
    func_80026A34(0, 1, 0x1F, 0);
}

void func_800285AC(s16 arg0, s16 arg1, s32 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s16 x1;
    s16 y1;
    s16 y2;
    u8 *p;
    s32 t;

    func_80046910((*(void *volatile *)&D_80062F24));
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x8) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = arg1;
    x1 = arg0 + arg2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = x1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x12) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x18) = arg0;
    y1 = arg1 + arg3 / 2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = y1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = x1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = y1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x4) = arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x5) = arg5;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x6) = arg6;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = arg5;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = arg6;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = 0x80;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = 0x80;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = 0x80;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = 0x80;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = 0x80;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = 0x80;
    p = (*(void *volatile *)&D_80062F24);
    t = D_80062FC4;
    do {
        (*(void *volatile *)&D_80062F24) = p + 0x24;
    } while (0);
    y2 = arg1 + arg3;
    func_80046794(t, p);
    func_80046910((*(void *volatile *)&D_80062F24));
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x8) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = y1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = x1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x12) = y1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x18) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = y2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = x1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = y2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x4) = arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x5) = arg5;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x6) = arg6;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = arg5;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = arg6;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = 0;
    p = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = p + 0x24;
    func_80046794(D_80062FC4, p);
}

void func_80028930(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 x;
    s16 y;
    s32 temp_v1;
    s32 temp_s2;
    s32 h;
    void *temp_a1;
    void *temp_a1_2;
    s32 t;

    func_80046910((*(void *volatile *)&D_80062F24));
    func_80046848((*(void *volatile *)&D_80062F24), 1);
    x = arg0;
    y = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 8) = x;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = y;
    arg0 += arg2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x12) = y;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x18) = x;
    h = (s16)arg3;
    temp_s2 = h / 3;
    temp_v1 = arg1 + temp_s2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = temp_v1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = temp_v1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 4) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 5) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 6) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xC) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xD) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0xE) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x14) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x15) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x16) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x1C) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x1D) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0x1E) = 0;
    temp_a1 = (*(void *volatile *)&D_80062F24);
    t = D_80062FC4;
    do {
        (*(void *volatile *)&D_80062F24) = temp_a1 + 0x24;
    } while (0);
    arg1 += arg3;
    func_80046794(t, temp_a1);
    arg1 -= temp_s2;
    func_80046910((*(void *volatile *)&D_80062F24));
    do {
        func_80046848((*(void *volatile *)&D_80062F24), 1);
    } while (0);
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 8) = x;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x10) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x12) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x18) = x;
    arg1 += temp_s2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x1A) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x20) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0x22) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 4) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 5) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 6) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0xC) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0xD) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0xE) = 0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x14) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x15) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x16) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1C) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1D) = 0xFF;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u8 *, 0x1E) = 0xFF;
    temp_a1_2 = (*(void *volatile *)&D_80062F24);
    (*(void *volatile *)&D_80062F24) = temp_a1_2 + 0x24;
    func_80046794(D_80062FC4, temp_a1_2);
}

s32 func_80028CA0(s16 arg0, s16 arg1, s8 arg2, s8 arg3, u16 arg4, u16 arg5, s16 arg6, s32 arg7) {
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 3) = 4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 7) = 0x64;
    func_80046870((*(void *volatile *)&D_80062F24), 1);
    if ((arg7 << 0x10) != 0) {
        func_80046848((*(void *volatile *)&D_80062F24), 1);
    }
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 8) = arg0;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xA) = arg1;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0xC) = arg2;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s8 *, 0xD) = arg3;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x10) = arg4;
    M2C_FIELD((*(void *volatile *)&D_80062F24), u16 *, 0x12) = arg5;
    M2C_FIELD((*(void *volatile *)&D_80062F24), s16 *, 0xE) = func_80046634(0x100, (s16) arg6 + 0x1E0);
    func_80046794(*(const s32 *)&D_80062FC4, (s32) (*(void *volatile *)&D_80062F24));
    (*(void *volatile *)&D_80062F24) = (*(void *volatile *)&D_80062F24) + 0x14;
}

void func_80028E00(s32 arg0, s16 arg1, u32 value, s32 n, u8 clut) {
    s32 x;
    s16 y;
    u32 div;

    void * volatile *new_var;
    s32 new_var2;
    u32 rem;
    s16 flag;
    s16 i;
    u32 digit;
    div = 1;
    flag = 1;
    x = arg0;
    y = arg1;
    new_var2 = n;
    for (i = 1; i < (new_var2 & 0xFF); i++) {
        div = div * 10;
    }
    rem = value;
    if ((new_var2 & 0xFF) == 3) {
        if (rem >= 1000) {
            rem = 999;
        }
    }
    for (i = 1; i < (new_var2 & 0xFF); i++) {
        *((s8 *)(((s8 *)(*(&D_80062F24))) + 3)) = 4;
        *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 7)) = 0x64;
        func_80046870(*((void * volatile *)(&D_80062F24)), 1);
        digit = rem / div;
        *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 8)) = x + ((i - 1) * 7);
        new_var = (void * volatile *)(&D_80062F24);
        *((s16 *)(((s8 *)(*new_var)) + 0xA)) = y;
        *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xC)) = (digit * 8) + 0x88;
        *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xD)) = 0;
        *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0x10)) = 7;
        *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0x12)) = 8;
        *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xE)) = func_80046634(0x100, clut + 0x1E0);
        if ((flag == 0) || (digit != 0)) {
            flag = 0;
            func_80046794(*((const s32 *)(&D_80062FC4)), (s32)(*((void * volatile *)(&D_80062F24))));
            do {
            } while (0);
            *((void * volatile *)(&D_80062F24)) = (*((void * volatile *)(&D_80062F24))) + 0x14;
        }
        rem = rem % div;
        div = div / 10;
    }
    *((s8 *)(((s8 *)(*(&D_80062F24))) + 3)) = 4;
    *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 7)) = 0x64;
    func_80046870(*((void * volatile *)(&D_80062F24)), 1);
    *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 8)) = x + (((new_var2 & 0xFF) - 1) * 7);
    *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xA)) = y;
    *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xC)) = (rem * 8) + 0x88;
    *((s8 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xD)) = 0;
    *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0x10)) = 7;
    *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0x12)) = 8;
    *((s16 *)(((s8 *)(*((void * volatile *)(&D_80062F24)))) + 0xE)) = func_80046634(0x100, clut + 0x1E0);
    func_80046794(*((const s32 *)(&D_80062FC4)), (s32)(*((void * volatile *)(&D_80062F24))));
    *((void * volatile *)(&D_80062F24)) = (*((void * volatile *)(&D_80062F24))) + 0x14;
}

void func_80029114(s32 arg0, s32 arg1, u32 value, s32 n, u8 clut) {
    u32 rem;
    u32 div;
    s16 i;
    s32 x;
    s32 y;
    s32 new_var2;
    u32 digit;

    div = 1;
    x = arg0;
    y = arg1;
    new_var2 = n;
    for (i = 1; i < (new_var2 & 0xFF); i++) {
        div = div * 10;
    }
    rem = value;
    for (i = 1; i < (new_var2 & 0xFF); i++) {
        *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 3)) = 4;
        *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 7)) = 0x64;
        func_80046870(*(void *volatile *)&D_80062F24, 1);
        digit = rem / div;
        *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 8)) = x + ((i - 1) * 7);
        *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xA)) = y;
        *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xC)) = (digit * 8) + 0x88;
        *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xD)) = 0;
        *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0x10)) = 7;
        *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0x12)) = 8;
        *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xE)) = func_80046634(0x100, clut + 0x1E0);
        func_80046794(*(const s32 *)&D_80062FC4, *(void *volatile *)&D_80062F24);
        *(void *volatile *)&D_80062F24 = (*(void *volatile *)&D_80062F24) + 0x14;
        rem = rem % div;
        div = div / 10;
    }
    *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 3)) = 4;
    *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 7)) = 0x64;
    func_80046870(*(void *volatile *)&D_80062F24, 1);
    *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 8)) = x + (((new_var2 & 0xFF) - 1) * 7);
    *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xA)) = y;
    *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xC)) = (rem * 8) + 0x88;
    *((s8 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xD)) = 0;
    *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0x10)) = 7;
    *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0x12)) = 8;
    *((s16 *)(((s8 *)(*(void *volatile *)&D_80062F24)) + 0xE)) = func_80046634(0x100, clut + 0x1E0);
    func_80046794(*(const s32 *)&D_80062FC4, *(void *volatile *)&D_80062F24);
    *(void *volatile *)&D_80062F24 = (*(void *volatile *)&D_80062F24) + 0x14;
}

void func_800293D0(void) {
    func_80038FEC(0);
    D_80062E08 = 0;
}

void func_800293F4(void) {
    D_80062E08 = 1;
    func_80038FEC((s32) &func_800293D0);
}

void func_80029424(s32 arg0, M2C_UNK arg1) {
    func_800293F4();
    func_80038F04(arg0, arg1);
}

void func_80029464(s32 arg0, M2C_UNK arg1) {
    func_800293F4();
    func_80037BE0(arg0, arg1);
}

void func_800294A4(void) {
    while (D_80062E08) {
    }
}

void func_800294BC(void) {
    u8 *ch;
    u8 *p;
    u16 i;

    D_8009A104->unk0 = 1;
    D_80062F5C = 0x7F0000;
    D_80062FD4 = 0x7FFF0000;
    D_800833DE = 0;
    D_8008337E = 0;
    D_8009A1AE = 0;
    D_8009A14E = 0;
    D_80083398 = 0;
    D_80083338 = 0;
    D_80099FCC = 0;
    D_8009A168 = 0;
    D_8009A108 = 0;
    D_80062F68 = 0;
    D_80062F00 = 0;
    D_80099FDC = 0;
    D_8009A118 = 0;
    D_80062FCC = 0;
    D_80062F44 = 0;
    D_80062F40 = 0;
    D_80062FE4 = 0;
    D_80062F48 = 0;
    D_80062FE8 = 0;
    D_80099FF4 = 0;
    D_8009A138 = 0;
    D_80099FF0 = 0;
    D_8009A134 = 0;
    D_80099FEC = 0;
    D_8009A130 = 0;
    *(s16 *)D_80081DC8 = 0;
    D_8009A15E = 0;
    D_8009A15C = 0;
    D_8009A15A = 0;
    D_8009A162 = 0;
    D_8009A154 = 0;
    D_8009A144 = 0;
    D_8009A140 = 0;
    {
        u32 *c578 = D_8009C578;
        *c578 = 0x3FCF;
    }
    D_8009C57E = 0x3FFF;
    D_8009C57C = 0x3FFF;
    D_8009C580 = 0;
    D_8009C582 = 0;
    D_8009C58A = 0x7FFF;
    D_8009C588 = 0x7FFF;
    D_8009C58C = 0;
    D_8009C590 = 1;
    D_8009C596 = 0;
    D_8009C594 = 0;
    D_8009C598 = 0;
    D_8009C59C = 0;
    func_80039034(D_8009C578);
    p = (u8 *)D_8009C5A0;
    ch = (u8 *)D_80096608;
    D_80062FB8 = 0;
    D_80062F78 = 0;
    D_80062F8C = 0;
    D_80063010 = 0;
    D_80062FD8 = 0;
    D_80062F68 = 0;
    D_80062FF8 = 0;
    D_80062F70 = 0x40;
    i = 0;
    do {
        *(s16 *)(p + 8) = 0;
        *(s32 *)(p + 4) = 0;
        *(s32 *)(ch + 0x50) = 0;
        *(s32 *)(ch + 0x38) = 0;
        *(s32 *)(ch + 0xDC) = i;
        *(s16 *)(ch + 0x54) = 0;
        func_80039450(i, 0U, 0, 0, 0U);
        i++;
        ch += sizeof(AkaoChannel);
        *(s32 *)p = 0x7F0000;
        p += 12;
    } while (i < 24);
    ch = (u8 *)&D_80099788;
    i = 16;
    do {
        *(s16 *)(ch + 0x5A) = 0;
        *(s32 *)(ch + 0x3C) = 0;
        *(s16 *)(ch + 0x5E) = 0;
        *(s32 *)(ch + 0x50) = 0;
        *(s32 *)(ch + 0x38) = 0;
        *(s32 *)(ch + 0x28) = i;
        *(s32 *)(ch + 0xDC) = i;
        i++;
        *(s16 *)(ch + 0x54) = 1;
        *(s16 *)(ch + 0xC6) = 0x7F00;
        ch += sizeof(AkaoChannel);
    } while (i < 24);
    D_80099FE8 = 1;
    D_80099FD8 = 0;
    D_80099FD4 = 0;
    D_80099FD0 = 0;
    D_8009A114 = 0;
    D_8009A110 = 0;
    D_8009A10C = 0;
    D_80099FE0 = 0x66A80000;
}

void func_800297A4(u32 *arg0, u32 *arg1) {
    u32 *d;
    s32 n;

    func_80038F64(*arg0++);
    n = *(volatile u32 *)arg0;
    func_80029424((s32)(arg0 + 3), n);
    d = (u32 *)D_80075F28;
    n = 0x800;
    do {
        n--;
        *d++ = *arg1++;
    } while (n != 0);
    func_800294A4();
}

void func_80029818(u32 *arg0, u32 *arg1) {
    u32 *d;
    s32 n;

    func_80038F64(*arg0++);
    n = *(volatile u32 *)arg0;
    func_80029424((s32)(arg0 + 3), n);
    d = D_80076C68;
    n = 0x4B0;
    do {
        n--;
        *d++ = *arg1++;
    } while (n != 0);
    func_800294A4();
}

s32 func_8002988C(s32 arg0, s32 arg1) {
    s32 r;

    D_80062F74 = D_80089580;
    D_80062F84 = (u8 *) D_80089580 + 0x1000;
    func_80036FFC(4, D_8007E778);
    func_800373AC(0x77000, 0x2000);
    func_80038FB8(0);
    func_800297A4(arg0, arg1);
    func_80038F64(0x76FE0);
    func_80029424(D_8004A60C, 0x20);
    func_800294A4();
    func_800294BC();
    do {
        D_80062E00 = func_80042A00(0xF2000002, 2, 0x1000, func_80030234);
    } while (D_80062E00 == -1);
    while (func_80042A40(D_80062E00) == 0) {
    }
    while (func_80042BC0(0xF2000002, 0x43D1, 0x1000) == 0) {
    }
    do {
        r = func_80042C98(0xF2000002);
    } while (r == 0);
    return r;
}

void func_80029998(u32 *src) {
    u32 *dst;
    u16 n;

    dst = (u32 *) D_80062F74;
    n = 0x3200;
    do {
        n += 0xFFFF;
        *dst++ = *src++;
    } while (n != 0);
}

void func_800299C8(void) {
    do {

    } while (func_80042CCC(0xF2000002) == 0);
    func_80042AE0(0xF2000002, 2);
    do {

    } while (func_80042A50(D_80062E00) == 0);
    do {

    } while (func_80042A10(D_80062E00) == 0);
    func_80038FEC(0);
    func_80038A84(0);
    func_80038C04(0);
    func_80038C6C(0, 0xFFFFFF);
}
