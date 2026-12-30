#include "common.h"
#include "main/decls.h"
extern char D_800107AC[];
extern char D_800107BC[];
extern s32 D_8006E138;
extern s32 D_8006E13C;
extern char *D_8006E140;
extern u8 D_8006E130[];

/* Declared here otherwise than in the other files (tools/work.py). */
M2C_UNK func_80043F6C(Rect16 *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_80038FB8(s32 arg0);
s32 func_80042C98(s32 arg0);
M2C_UNK func_80042D98();
s32 func_80039A74(s32 arg0);
DispEnv *func_800438D4(DispEnv *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80046794(MainTag *arg0, MainTag *arg1);
s32 func_80036FFC(s32 arg0, MainWords *arg1);
M2C_UNK func_80042DC8();
extern char *strcpy();
s32 func_8003FB8C(MainCdlFile *arg0, char *arg1);
s32 func_8003E100(u8 arg0, s32 *arg1, s32 arg2);

char *func_8003DDBC(s32 arg0) {
    u32 i;

    i = arg0 & 0xFF;
    if (i >= 0x1C) {
        return D_80010668;
    }
    return D_8005164C[i];
}

char *func_8003DDF4(s32 arg0) {
    u32 i;

    i = arg0 & 0xFF;
    if (i >= 7) {
        return D_80010668;
    }
    return D_800516CC[i];
}

void func_8003DE2C(void) {
    func_8003E9DC();
}

void func_8003DE4C(void) {
    func_8003EC60();
}

s32 func_8003DE6C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_80051628;
    D_80051628 = arg0;
    return temp_v0;
}

s32 func_8003DE84(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_8005162C;
    D_8005162C = arg0;
    return temp_v0;
}

s32 func_8003DE9C(u8 arg0, s32 *arg1, s32 arg2) {
    s32 n;
    s32 c;
    s32 cb;
    s32 r;
    s32 *p;
    s32 *q;

    c = arg0;
    cb = D_80051628;
    n = 3;
    do {
        q = D_800515A8;
        p = q + c;
        r = 0;
        D_80051628 = 0;
        if (c != 1 && (D_80051638 & 0x10)) {
            func_8003EF30(1, 0, 0, 0);
        }
        if (arg1 == 0 || *p == 0 || func_8003EF30(2, arg1, arg2, 0) == 0) {
            D_80051628 = cb;
            if (func_8003EF30(arg0, arg1, arg2, 0) == 0) {
                goto ok;
            }
        }
        n -= 1;
    } while (n != -1);
    D_80051628 = cb;
    r = -1;
ok:
    return r + 1;
}

s32 func_8003DFD4(u8 arg0, s32 *arg1) {
    s32 n;
    s32 c;
    s32 cb;
    s32 r;
    s32 *p;
    s32 *q;

    c = arg0;
    cb = D_80051628;
    n = 3;
    do {
        q = D_800515A8;
        p = q + c;
        r = 0;
        D_80051628 = 0;
        if (c != 1 && (D_80051638 & 0x10)) {
            func_8003EF30(1, 0, 0, 0);
        }
        if (arg1 == 0 || *p == 0 || func_8003EF30(2, arg1, 0, 0) == 0) {
            D_80051628 = cb;
            if (func_8003EF30(arg0, arg1, 0, 1) == 0) {
                goto ok;
            }
        }
        n -= 1;
    } while (n != -1);
    D_80051628 = cb;
    r = -1;
ok:
    return r + 1;
}

s32 func_8003E100(u8 arg0, s32 *arg1, s32 arg2) {
    s32 n;
    s32 c;
    s32 cb;
    s32 r;

    c = arg0;
    cb = D_80051628;
    n = 3;
    do {
        D_80051628 = 0;
        if (c != 1 && (D_80051638 & 0x10)) {
            func_8003EF30(1, 0, 0, 0);
        }
        if (arg1 == 0 || D_800515A8[c] == 0 || func_8003EF30(2, arg1, arg2, 0) == 0) {
            D_80051628 = cb;
            if (func_8003EF30(arg0, arg1, arg2, 0) == 0) {
                r = 0;
                goto ok;
            }
        }
        n -= 1;
    } while (n != -1);
    D_80051628 = cb;
    r = -1;
ok:
    if (r != 0) {
        return 0;
    }
    return func_8003E9DC(0, arg2) == 2;
}

s32 func_8003E244(void) {
    func_8003F398();
    return 1;
}

s32 func_8003E268(void) {
    return func_8003F99C() == 0;
}

void func_8003E28C(s32 arg0) {
    func_8003D120(3, arg0);
}

void func_8003E2B0(void) {
    func_8003F830();
}

s32 func_8003E2D0(s32 arg0, u8 *arg1) {
    s32 i;
    s32 s;
    s32 m;

    i = arg0 + 150;
    arg1[2] = ((i % 75) / 10) * 16 + (i % 75) % 10;
    i = i / 75;
    m = i / 60;
    s = i % 60;
    arg1[1] = (s / 10) * 16 + s % 10;
    arg1[0] = (m / 10) * 16 + m % 10;
    return (s32) arg1;
}

s32 func_8003E3D4(void *arg0) {
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    temp_a2 = M2C_FIELD(arg0, u8 *, 1);
    temp_a1 = M2C_FIELD(arg0, u8 *, 2);
    return (((((((temp_v1 >> 4) * 0xA) + (temp_v1 & 0xF)) * 0x3C) + (((temp_a2 >> 4) * 0xA) + (temp_a2 & 0xF))) * 0x4B) + (((temp_a1 >> 4) * 0xA) + (temp_a1 & 0xF))) - 0x96;
}

INCLUDE_RODATA("../asm/us/main/nonmatchings/lib2", D_80010668);

INCLUDE_RODATA("../asm/us/main/nonmatchings/lib2", D_800107AC);

INCLUDE_RODATA("../asm/us/main/nonmatchings/lib2", D_800107BC);

extern s32 D_800516EC[];
extern s32 D_800517EC[];
extern u8 D_8006E130[];

static inline void copy8(u8 *dst, u8 *src) {
    s32 k;
    if (dst != 0) {
        for (k = 7; k != -1; k--) {
            *dst++ = *src++;
        }
    }
}

s32 func_8003E454(void) {
    volatile u8 intr;
    u8 buf[8];
    s32 i;
    s32 err;

    *D_800518EC = 1;
    intr = *D_800518F8 & 7;
    if (intr == 0) {
        return 0;
    }
    err = 0;
    while (intr != (*D_800518F8 & 7)) {
        intr = *D_800518F8 & 7;
    }

    {
        u8 *p;
        for (i = 0, p = buf; i < 8; i++) {
            if (!(*D_800518EC & 0x20)) {
                break;
            }
            *p++ = *D_800518F0;
        }
    }
    if (i < 8) {
        s32 p = i + (s32)buf;
        do {
            *(s8 *)p++ = 0;
        } while (p < (s32)&buf[8]);
    }

    *D_800518EC = 1;
    *D_800518F8 = 7;
    *D_800518F4 = 7;

    if (intr != 3 || D_800517EC[D_80051649] != 0) {
        if (!(*(s32 *)&D_80051638 & 0x10) && (buf[0] & 0x10)) {
            D_80051640++;
        }
        {
            s32 b0 = ((volatile u8 *)buf)[0];
            err = b0 & 0x1D;
            *(s32 *)&D_80051638 = b0;
            D_8005163C = buf[1];
        }
    }

    if (intr == 5) {
        func_80042D48("DiskError: ");
        if (D_80051634 > 0) {
            func_80042DC8("com=%s,code=(%02x:%02x)\n", D_8005164C[D_80051649], *(s32 *)&D_80051638, D_8005163C);
        }
    }

    switch (intr) {
    case 3:
        if (err != 0) {
            *(volatile s8 *)&D_80051904 = 5;
            copy8((u8 *)&D_8006E120, buf);
            return 2;
        }
        if (D_800516EC[D_80051649] != 0) {
            *(volatile s8 *)&D_80051904 = 3;
            copy8((u8 *)&D_8006E120, buf);
            return 1;
        }
        *(volatile s8 *)&D_80051904 = 2;
        copy8((u8 *)&D_8006E120, buf);
        return 2;
    case 2:
        *(volatile s8 *)&D_80051904 = (err != 0) ? 5 : 2;
        copy8((u8 *)&D_8006E120, buf);
        return 2;
    case 1:
        if (err != 0 && i == 1) {
            err = 0;
        }
        *(volatile u8 *)&D_80051905 = (err != 0) ? 5 : 1;
        copy8((u8 *)&D_8006E128, buf);
        *D_800518EC = 0;
        *(volatile u8 *)D_800518F8 = 0;
        return 4;
    case 4:
        D_80051906 = 4;
        *(volatile u8 *)&D_80051905 = D_80051906;
        copy8(D_8006E130, buf);
        copy8((u8 *)&D_8006E128, buf);
        return 4;
    case 5:
        D_80051905 = 5;
        *(volatile s8 *)&D_80051904 = D_80051905;
        copy8((u8 *)&D_8006E120, buf);
        copy8((u8 *)&D_8006E128, buf);
        return 6;
    default:
        func_80042D48("CDROM: unknown intr");
        func_80042DC8("(%d)\n", intr);
        return -1;
    }
}

static inline void cd_set_alarm(char *name) {
    D_8006E138 = func_8003CEDC(-1) + 0x3C0;
    D_8006E13C = 0;
    D_8006E140 = name;
}

static inline s32 cd_get_alarm(void) {
    s32 i0;
    char **p140;
    char *t4;

    if (D_8006E138 < func_8003CEDC(-1) || D_8006E13C++ > 0x3C0000) {
        func_80042D48(D_800107AC);
        i0 = ((volatile u8 *)&D_80051904)[0];
        p140 = &D_8006E140;
        t4 = D_800516CC[((volatile u8 *)&D_80051904)[1]];
        func_80042DC8(D_800107BC, *p140, D_8005164C[D_80051649], D_800516CC[i0], t4);
        func_8003F420();
        return -1;
    }
    return 0;
}

static inline void cd_callback(void) {
    u8 mode = *D_800518EC & 3;
    s32 ev;
    while ((ev = func_8003E454()) != 0) {
        if ((ev & 4) && D_8005162C != 0) {
            ((void (*)(u8, M2C_UNK *))D_8005162C)(((volatile u8 *)&D_80051904)[1], &D_8006E128);
        }
        if ((ev & 2) && D_80051628 != 0) {
            ((void (*)(u8, M2C_UNK *))D_80051628)(((volatile u8 *)&D_80051904)[0], &D_8006E120);
        }
    }
    *D_800518EC = mode;
}

s32 func_8003E9DC(arg0, arg1) {
    s32 st;
    cd_set_alarm("CD_sync");
    do {
        if (cd_get_alarm() != 0) {
            return -1;
        }
        if (((s32 (*)(void))func_8003D214)() != 0) {
            cd_callback();
        }
        st = ((volatile u8 *)&D_80051904)[0];
        if (st == 2 || st == 5) {
            ((volatile u8 *)&D_80051904)[0] = 2;
            copy8(arg1, (u8 *)&D_8006E120);
            return st;
        }
    } while (arg0 == 0);
    return 0;
}

s32 func_8003EC60(s32 arg0, u8 *arg1) {
    volatile u8 *s2;
    u8 *s6;
    volatile u8 *s3;
    char **s5;
    s32 s0;
    s32 s1;
    s32 to;
    s32 a2;
    u8 *dst;
    u8 *src;
    s32 i;
    char **p140;
    char *t4;
    s32 i0;

    D_8006E138 = func_8003CEDC(-1) + 0x3C0;
    D_8006E13C = 0;
    D_8006E140 = "CD_ready";
    s5 = D_800516CC;
    s2 = (volatile u8 *)&D_80051904;
    s6 = (u8 *)s2 + 1;
    s3 = s2 + 2;
    do {
        if ((D_8006E138 < func_8003CEDC(-1)) || (D_8006E13C++ > 0x3C0000)) {
            func_80042D48(D_800107AC);
            i0 = *s2;
            p140 = &D_8006E140;
            t4 = s5[s2[1]];
            func_80042DC8(D_800107BC, *p140, D_8005164C[D_80051649], s5[i0], t4);
            func_8003F420();
            to = -1;
        } else {
            to = 0;
        }
        if (to != 0) {
            return -1;
        }
        if (((s32 (*)(void))func_8003D214)() != 0) {
            s1 = *D_800518EC & 3;
            while (1) {
                s0 = func_8003E454();
                if (s0 == 0) {
                    break;
                }
                if (s0 & 4) {
                    if (D_8005162C != 0) {
                        ((M2C_UNK (*)(u8, M2C_UNK *))D_8005162C)(*s6, &D_8006E128);
                    }
                }
                if (s0 & 2) {
                    if (D_80051628 != 0) {
                        ((M2C_UNK (*)(u8, M2C_UNK *))D_80051628)(*s2, &D_8006E120);
                    }
                }
            }
            *D_800518EC = s1;
        }
        a2 = *s3 & 0xFF;
        if (a2 != 0) {
            *s3 = 0;
            src = D_8006E130;
            if (arg1 != NULL) {
                dst = arg1;
                for (i = 7; i != -1; i--) {
                    *dst++ = *src++;
                }
            }
            return a2;
        }
        a2 = s3[-1] & 0xFF;
        if (a2 != 0) {
            s3[-1] = 0;
            dst = arg1;
            src = (u8 *)&D_8006E128;
            if (dst != NULL) {
                for (i = 7; i != -1; i--) {
                    *dst++ = *src++;
                }
            }
            return a2;
        }
    } while (arg0 == 0);
    return 0;
}

s32 func_8003EF30(u8 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 i;
    volatile u8 *s2;
    u8 *s6;
    char **s4;
    s32 s0;
    u8 s1;
    s32 to;
    char **p140;
    char *t4;
    s32 i0;
    volatile u8 *p;

    if (D_80051634 >= 2) {
        func_80042DC8("%s...\n", D_8005164C[arg0]);
    }
    if (D_8005186C[arg0] != 0 && arg1 == NULL) {
        if (D_80051634 > 0) {
            func_80042DC8("%s: no param\n", D_8005164C[arg0]);
        }
        return -2;
    }
    func_8003E9DC(0, 0);
    if (arg0 == 2) {
        for (i = 0; i < 4; i++) {
            ((u8 *)&D_80051644)[i] = ((u8 *)arg1)[i];
        }
    }
    *(volatile u8 *)&D_80051904 = 0;
    if (D_8005176C[arg0] != 0) {
        D_80051905 = 0;
    }
    *D_800518EC = 0;
    for (i = 0; i < (D_8005176C + 0x40)[arg0]; i++) {
        *(volatile u8 *)D_800518F4 = ((u8 *)arg1)[i];
    }
    p = (volatile u8 *)D_800518F0;
    D_80051649 = arg0;
    *p = arg0;
    if (arg3 != 0) {
        return 0;
    }
    D_8006E138 = func_8003CEDC(-1) + 0x3C0;
    D_8006E13C = 0;
    D_8006E140 = "CD_cw\0\0\0$Id: bios.c,v 1.76 1996/04/03 04:34:23 suzu Exp $";
    if (*(volatile u8 *)&D_80051904 == 0) {
        s2 = (volatile u8 *)&D_80051904;
        s4 = D_800516CC;
        s6 = (u8 *)s2 + 1;
        do {
            if ((D_8006E138 < func_8003CEDC(-1)) || (D_8006E13C++ > 0x3C0000)) {
                func_80042D48(D_800107AC);
                i0 = *s2;
                p140 = &D_8006E140;
                t4 = s4[s2[1]];
                func_80042DC8(D_800107BC, *p140, D_8005164C[D_80051649], s4[i0], t4);
                func_8003F420();
                to = -1;
            } else {
                to = 0;
            }
            if (to != 0) {
                return -1;
            }
            if (((s32 (*)(void))func_8003D214)() != 0) {
                s1 = *D_800518EC & 3;
                while (1) {
                    s0 = func_8003E454();
                    if (s0 == 0) {
                        break;
                    }
                    if (s0 & 4) {
                        if (D_8005162C != 0) {
                            ((M2C_UNK (*)(u8, M2C_UNK *))D_8005162C)(*s6, &D_8006E128);
                        }
                    }
                    if (s0 & 2) {
                        if (D_80051628 != 0) {
                            ((M2C_UNK (*)(u8, M2C_UNK *))D_80051628)(*s2, &D_8006E120);
                        }
                    }
                }
                *D_800518EC = s1;
            }
        } while (*s2 == 0);
    }
    if (*(volatile u8 *)&D_80051904 == 2 && arg0 == 0xE) {
        D_80051648 = *(u8 *)arg1;
    }
    copy8((u8 *)arg2, (u8 *)&D_8006E120);
    return -(*(volatile u8 *)&D_80051904 == 5);
}

s32 func_8003F398(arg0) {
    *D_800518EC = 2;
    *D_800518F4 = ((u8 *) arg0)[0];
    *D_800518F8 = ((u8 *) arg0)[1];
    *D_800518EC = 3;
    *D_800518F0 = ((u8 *) arg0)[2];
    *D_800518F4 = ((u8 *) arg0)[3];
    *D_800518F8 = 0x20;
    return 0;
}

s32 func_8003F420(void) {
    u8 c;
    u8 *q;

    *D_800518EC = 1;
    if (*D_800518F8 & 7) {
        c = 7;
        do {
            *D_800518EC = 1;
            *D_800518F8 = c;
            *D_800518F4 = c;
        } while (*D_800518F8 & 7);
    }
    D_80051906 = 0;
    *(volatile u8 *) &D_80051905 = D_80051906;
    do {
        q = D_800518EC;
        D_80051904 = 2;
        *q = 0;
    } while (0);
    *D_800518F8 = 0;
    *D_800518FC = 0x1325;
    return 0x1325;
}

s32 func_8003F500(void) {
    u8 b[4];

    if (D_80051900[0xDC] == 0) {
        if (D_80051900[0xDD] == 0) {
            D_80051900[0xC0] = 0x3FFF;
            D_80051900[0xC1] = 0x3FFF;
        }
    }
    D_80051900[0xD8] = 0x3FFF;
    D_80051900[0xD9] = 0x3FFF;
    D_80051900[0xD5] = 0xC001;
    b[2] = 0x80;
    b[0] = 0x80;
    b[3] = 0;
    b[1] = 0;
    *D_800518EC = 2;
    *D_800518F4 = b[0];
    *D_800518F8 = b[1];
    *D_800518EC = 3;
    *D_800518F0 = b[2];
    *D_800518F4 = b[3];
    *D_800518F8 = 0x20;
    return 0;
}

void func_8003F5F4(void) {
    D_8005162C = 0;
    D_80051628 = 0;
    D_8005163C = 0;
    *(s32 *) &D_80051638 = 0;
    func_8003D0C0();
    func_8003D0F0(2, (s32) &func_8003FAAC);
}

s32 func_8003F644(void) {
    func_80042D48("CD_init:");
    func_80042DC8("addr=%08x\n", &D_80051908);
    D_80051649 = 0;
    D_80051648 = 0;
    D_8005162C = 0;
    D_80051628 = 0;
    D_8005163C = 0;
    *(s32 *)&D_80051638 = 0;
    func_8003D0C0();
    func_8003D0F0(2, (s32) func_8003FAAC);
    *D_800518EC = 1;
    if (*D_800518F8 & 7) {
        do {
            *D_800518EC = 1;
            *D_800518F8 = 7;
            *D_800518F4 = 7;
        } while (*D_800518F8 & 7);
    }
    D_80051906 = 0;
    ((volatile u8 *)&D_80051904)[1] = D_80051906;
    ((volatile u8 *)&D_80051904)[0] = 2;
    *D_800518EC = 0;
    *(volatile u8 *)D_800518F8 = 0;
    *D_800518FC = 0x1325;
    func_8003EF30(1, NULL, 0, 0);
    if (*(s32 *)&D_80051638 & 0x10) {
        func_8003EF30(1, NULL, 0, 0);
    }
    if (func_8003EF30(0xA, NULL, 0, 0) != 0) {
        return -1;
    }
    if (func_8003EF30(0xC, NULL, 0, 0) != 0) {
        return -1;
    }
    return -(func_8003E9DC(0, 0) != 2);
}

s32 func_8003F830(arg0)
s32 arg0;
{
    s32 ret;
    char *t4;
    char **p140;
    s32 i0, i1;
    s32 to;
    char **tb;

    D_8006E138 = func_8003CEDC(-1) + 0x3C0;
    D_8006E13C = 0;
    D_8006E140 = "CD_datasync";
    tb = D_8005164C;
    do {
        if ((D_8006E138 < func_8003CEDC(-1)) || (D_8006E13C++ > 0x3C0000)) {
            func_80042D48(D_800107AC);
            p140 = &D_8006E140;
            i0 = ((volatile u8 *)&D_80051904)[0];
            i1 = ((volatile u8 *)&D_80051904)[1];
            t4 = D_800516CC[i1];
            func_80042DC8(D_800107BC, *p140, tb[D_80051649], D_800516CC[i0], t4);
            func_8003F420();
            to = -1;
        } else {
            to = 0;
        }
        if (to != 0) {
            return -1;
        }
        if (*D_80051930 & 0x01000000) {
            ret = 1;
        } else {
            return 0;
        }
    } while (arg0 == 0);
    return ret;
}

s32 func_8003F99C(arg0, arg1) {
    volatile u8 *q;

    *D_800518EC = 0;
    *D_800518F8 = 0x80;
    *D_80051920 = 0x20943;
    *D_800518FC = 0x1323;
    *D_80051924 |= 0x8000;
    *D_80051928 = arg0;
    *D_8005192C = arg1 | 0x10000;
    q = D_800518EC;
    while (!(*q & 0x40)) {
    }
    *D_80051930 = 0x11000000;
    while (*D_80051930 & 0x01000000) {
    }
    *D_800518FC = 0x1325;
    return 0;
}

void func_8003FA9C(s32 arg0) {
    D_800518D0 = arg0;
}

void func_8003FAAC(void) {
    u8 mode;
    s32 ev;
    volatile u8 *p;
    volatile u8 *w;

    mode = *D_800518EC & 3;
    p = &D_80051905;
    w = &D_80051904;
    while (1) {
        ev = func_8003E454();
        if (ev == 0) {
            break;
        }
        if (ev & 4) {
            if (D_8005162C != 0) {
                ((M2C_UNK (*)(u8, M2C_UNK *)) D_8005162C)(*p, &D_8006E128);
            }
        }
        if (ev & 2) {
            if (D_80051628 != 0) {
                w = &D_80051904;
                ((M2C_UNK (*)(u8, M2C_UNK *)) D_80051628)(*w, &D_8006E120);
            }
        }
    }
    *D_800518EC = mode;
}

s32 func_8003FB8C(MainCdlFile *arg0, char *arg1) {
    char buf[0x20];
    char *p;
    char *q;
    s32 dir;
    s32 level;
    MainCdlFile *e;

    if (D_80051938 != D_80051640) {
        if (func_8003FE98() == 0) {
            return 0;
        }
        D_80051938 = D_80051640;
    }
    dir = 1;
    if (arg1[0] != 0x5C) {
        return 0;
    }
    buf[0] = 0;
    p = arg1;
    level = 0;
    while (1) {
        q = buf;
        while (*p != 0x5C) {
            if (*p == 0) {
                break;
            }
            *q++ = *p++;
        }
        if (*p == 0) {
            break;
        }
        p++;
        *q = 0;
        dir = func_8004018C(dir, buf);
        if (dir == -1) {
            buf[0] = 0;
            break;
        }
        level++;
        if (level >= 8) {
            break;
        }
    }
    if (level >= 8) {
        if (D_80051634 > 0) {
            func_80042DC8("%s: path level (%d) error\n", arg1, level);
            return 0;
        }
        return 0;
    }
    if (buf[0] == 0) {
        if (D_80051634 > 0) {
            func_80042DC8("%s: dir was not found\n", arg1);
        }
        return 0;
    }
    *q = 0;
    if (func_80040238(dir) == 0) {
        if (D_80051634 > 0) {
            func_80042DC8("CdSearchFile: disc error\n");
            return 0;
        }
        return 0;
    }
    level = 0;
    if (D_80051634 >= 2) {
        func_80042DC8("CdSearchFile: searching %s...\n", buf);
    }
    for (; level < 0x40; level++) {
        if (D_8006E14C[level].name[0] == 0) {
            break;
        }
        if (func_8003FE74((s32) D_8006E14C[level].name, (s32) buf) != 0) {
            if (D_80051634 >= 2) {
                func_80042DC8("%s:  found\n", buf);
            }
            e = (MainCdlFile *) ((u8 *) &D_8006E14C[level] - 8);
            *arg0 = *e;
            return (s32) e;
        }
    }
    if (D_80051634 > 0) {
        func_80042DC8("%s: not found\n", buf);
    }
    return 0;
}

s32 func_8003FE74(s32 arg0, s32 arg1) {
    return func_80042D78(arg0, arg1, 0xC) == 0;
}

s32 func_8003FE98(void) {
    MainBytes4 loc;
    s32 r;
    u8 *p;
    s32 i;
    s32 n;
    s32 len;
    s32 n2;
    u8 *name;

    r = func_800404F4(1, 0x10, (s32) D_8006FD44);
    if (r != 1) {
        if (D_80051634 > 0) {
            func_80042DC8("CD_newmedia: Read error in cd_read(PVD)\n");
        }
        return 0;
    }
    if (func_80042D78(D_8006FD44 + 1, "CD001", 5) != 0) {
        if (D_80051634 > 0) {
            func_80042DC8("CD_newmedia: Disc format error in cd_read(PVD)\n");
        }
        return 0;
    }
    loc = D_8006FDD0;
    if (func_800404F4(1, *(s32 *) &loc, (s32) D_8006FD44) != 1) {
        if (D_80051634 > 0) {
            func_80042DC8("CD_newmedia: Read error (PT:%08x)\n", *(s32 *) &loc);
        }
        return 0;
    }
    p = D_8006FD44;
    if (D_80051634 >= 2) {
        func_80042DC8("CD_newmedia: sarching dir..\n");
    }
    i = 0;
    while (p < D_8006FD44 + 0x800) {
        if (*p == 0) {
            break;
        }
        *(MainBytes4 *) &D_8006E744[i].loc = *(MainBytes4 *) (p + 2);
        name = D_8006E744[i].name;
        n = i + 1;
        D_8006E744[i].parent = p[6];
        D_8006E744[i].num = n;
        func_80040560(name, p + 8, p[0]);
        name[p[0]] = 0;
        len = p[0];
        n2 = (len & 1) + 8;
        p += len + n2;
        if (D_80051634 >= 2) {
            func_80042DC8("\t%08x,%04x,%04x,%s\n", D_8006E744[i].loc, D_8006E744[i].num, D_8006E744[i].parent, name);
        }
        i = n;
        if (i >= 0x80) {
            break;
        }
    }
    if (i < 0x80) {
        D_8006E744[i].parent = 0;
    }
    D_80051934 = 0;
    if (D_80051634 >= 2) {
        func_80042DC8("CD_newmedia: %d dir entries found\n", i);
    }
    return 1;
}

s32 func_8004018C(s32 arg0, char *arg1) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (D_8006E748[i].id == 0) {
            break;
        }
        if (D_8006E748[i].id == arg0 && func_80042D68(arg1, D_8006E748[i].name) == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_80040238(s32 arg0) {
    u8 *rec;
    s32 n;
    s32 loc;
    u8 *p;

    if (arg0 == D_80051934) {
        return 1;
    }
    p = D_8006FD44;
    if (func_800404F4(1, D_8006E720[arg0].a, (s32) p) != 1) {
        if (D_80051634 > 0) {
            func_80042DC8("CD_cachefile: dir not found\n");
        }
        return -1;
    }
    rec = p;
    if (D_80051634 >= 2) {
        func_80042DC8("CD_cachefile: searching...\n");
    }
    n = 0;
    while (rec < D_8006FD44 + 0x800) {
        if (rec[0] == 0) {
            break;
        }
        *(MainBytes4 *) &loc = *(MainBytes4 *) (rec + 2);
        func_8003E2D0(loc, D_8006E144[n].loc);
        *(MainBytes4 *) &D_8006E144[n].size = *(MainBytes4 *) (rec + 10);
        switch (n) {
        case 0:
            strcpy(D_8006E144[0].name, ".");
            break;
        case 1:
            strcpy(D_8006E144[1].name, "..");
            break;
        default:
            func_80040560(D_8006E144[n].name, rec + 0x21, rec[0x20]);
            D_8006E144[n].name[rec[0x20]] = 0;
            break;
        }
        if (D_80051634 >= 2) {
            func_80042DC8("\t(%02x:%02x:%02x) %8d %s\n", D_8006E144[n].loc[0], D_8006E144[n].loc[1], D_8006E144[n].loc[2], D_8006E144[n].size, D_8006E144[n].name);
        }
        n++;
        rec += rec[0];
        if (n >= 0x40) {
            break;
        }
    }
    D_80051934 = arg0;
    if (n < 0x40) {
        D_8006E144[n].name[0] = 0;
    }
    if (D_80051634 >= 2) {
        func_80042DC8("CD_cachefile: %d files found\n", n);
    }
    return 1;
}
