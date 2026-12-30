#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
M2C_UNK func_80043F6C(Rect16 *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_80038FB8(s32 arg0);
s32 func_80042C98(s32 arg0);
M2C_UNK func_80042D98();
s32 func_80039A74(s32 arg0);
DispEnv *func_800438D4(DispEnv *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80046794(MainTag *arg0, MainTag *arg1);
s32 func_80036FFC(s32 arg0, MainWords *arg1);
s32 func_80042BC0(s32 arg0, s16 arg1, s32 arg2);
s32 func_80041E30(s32 arg0, s32 arg1);
s32 func_800436C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_80042DD8(char *arg0, char *arg1, ...);

s32 func_80042C60(s32 arg0) {
    s32 n;

    n = arg0 & 0xFFFF;
    if (n >= 3) {
        return 0;
    }
    return D_80062B94[n].v;
}

s32 func_80042C98(s32 arg0) {
    s32 n;

    n = arg0 & 0xFFFF;
    D_80062B90[1] |= D_80062B98[n];
    return n < 3;
}

s32 func_80042CCC(s32 arg0) {
    D_80062B90[1] &= ~D_80062B98[arg0 & 0xFFFF];
    return 1;
}

s32 func_80042D00(s32 arg0) {
    s32 n;

    n = arg0 & 0xFFFF;
    if (n >= 3) {
        return 0;
    }
    D_80062B94[n].v = 0;
    return 1;
}

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D38);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D48);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D58);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D68);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D78);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042D98);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80042DC8);

s32 func_80042DD8(char *arg0, char *arg1, ...) {
    u8 tmp[0x200];
    FmtState st;
    s32 pad_21c;
    s32 *ap;
    s32 out_len;
    s32 n;
    u8 *cur;
    s32 ch;
    u32 uv;
    u8 *tbl;
    u8 *nul;

    (void)&arg1;
    (void)&ap;
    ap = (s32 *)__builtin_next_arg(arg1);
    out_len = 0;
    for (ch = *(u8 *)arg1; ch != 0; ch = *(u8 *)++arg1) {
        if (ch != 0x25) {
            goto put_ch;
        }
        st = D_80062BA8;
        for (;;) {
            ch = *(u8 *)++arg1;
            if (ch == 0x2D) {
                st.f0 = 1;
            } else if (ch == 0x2B) {
                st.f1 = 1;
            } else if (ch == 0x20) {
                st.sign = ch;
            } else if (ch == 0x23) {
                st.f2 = 1;
            } else if (ch == 0x30) {
                st.f3 = 1;
            } else {
                break;
            }
        }
        if (ch == 0x2A) {
            st.w = *ap++;
            if (st.w < 0) {
                st.w = -st.w;
                st.f0 = 1;
            }
            ch = *(u8 *)++arg1;
        } else {
            while (ch >= 0x30 && ch <= 0x39) {
                st.w = st.w * 10 - (0x30 - ch);
                ch = *(u8 *)++arg1;
            }
        }
        if (ch == 0x2E) {
            ch = *(u8 *)++arg1;
            if (ch == 0x2A) {
                st.p = *ap++;
                ch = *(u8 *)++arg1;
            } else {
                while (ch >= 0x30 && ch <= 0x39) {
                    st.p = st.p * 10 - (0x30 - ch);
                    ch = *(u8 *)++arg1;
                }
            }
            if (st.p >= 0) {
                st.f4 = 1;
            }
        }
        if (st.f0) {
            st.f3 = 0;
        }
        cur = tmp + 0x200;
    loop_conv:
        switch (ch) {
        case 'h':
            st.f5 = 1;
            ch = *(u8 *)++arg1;
            goto loop_conv;
        case 'l':
            st.f6 = 1;
            ch = *(u8 *)++arg1;
            goto loop_conv;
        case 'L':
            st.f7 = 1;
            ch = *(u8 *)++arg1;
            goto loop_conv;
        case 'd':
        case 'i':
            uv = st.f6 ? *ap++ : *ap++;
            if (st.f5) {
                uv = (s16)uv;
            }
            if ((s32)uv < 0) {
                uv = -uv;
                st.sign = 0x2D;
            } else if (st.f1) {
                st.sign = 0x2B;
            }
            goto dec_conv;
        case 'u':
            uv = st.f6 ? *ap++ : *ap++;
            if (st.f5) {
                uv = (u16)uv;
            }
            st.sign = 0;
        dec_conv:
            if (!st.f4) {
                if (st.f3) {
                    st.p = st.w;
                    if (st.sign) {
                        st.p = st.w - 1;
                    }
                }
                if (st.p <= 0) {
                    st.p = 1;
                }
            }
            for (n = 0; uv != 0; uv /= 10, n++) {
                *--cur = (uv % 10) + 0x30;
            }
            for (; n < st.p; n++) {
                *--cur = 0x30;
            }
            if (st.sign) {
                *--cur = st.sign;
                n++;
            }
            break;
        case 'o':
            uv = st.f6 ? *ap++ : *ap++;
            if (st.f5) {
                uv = (u16)uv;
            }
            if (!st.f4) {
                if (st.f3) {
                    st.p = st.w;
                }
                if (st.p <= 0) {
                    st.p = 1;
                }
            }
            for (n = 0; uv != 0; uv >>= 3, n++) {
                *--cur = (uv & 7) + 0x30;
            }
            if (st.f2 && n != 0 && *cur != 0x30) {
                *--cur = 0x30;
                n++;
            }
            for (; n < st.p; n++) {
                *--cur = 0x30;
            }
            break;
        case 'p':
            st.p = 8;
            st.f4 = 1;
            st.f6 = 1;
        case 'X':
            tbl = (u8 *)"0123456789ABCDEF";
            goto hex_conv;
        case 'x':
            tbl = (u8 *)"0123456789abcdef";
        hex_conv:
            uv = st.f6 ? *ap++ : *ap++;
            if (st.f5) {
                uv = (u16)uv;
            }
            if (!st.f4) {
                if (st.f3) {
                    st.p = st.w;
                    if (st.f2) {
                        st.p = st.w - 2;
                    }
                }
                if (st.p <= 0) {
                    st.p = 1;
                }
            }
            for (n = 0; uv != 0; uv >>= 4, n++) {
                *--cur = tbl[uv & 0xF];
            }
            for (; n < st.p; n++) {
                *--cur = 0x30;
            }
            if (st.f2) {
                *--cur = ch;
                *--cur = 0x30;
                n += 2;
            }
            break;
        case 'c':
            *--cur = *(u8 *)ap++;
            n = 1;
            break;
        case 's':
            cur = (u8 *)*ap++;
            if (st.f2) {
                n = *cur++;
                if (st.f4 && st.p < n) {
                    n = st.p;
                }
            } else if (!st.f4) {
                n = func_80043634(cur);
            } else {
                nul = func_80043644(cur, 0, st.p);
                if (nul != NULL) {
                    n = nul - cur;
                } else {
                    n = st.p;
                }
            }
            break;
        case 'n':
            cur = (u8 *)*ap++;
            if (st.f5) {
                *(s16 *)cur = out_len;
            } else if (st.f6) {
                *(s32 *)cur = out_len;
            } else {
                *(s32 *)cur = out_len;
            }
            continue;
        default:
            if (ch != 0x25) {
                goto finish;
            }
        put_ch:
            arg0[out_len++] = ch;
            continue;
        }
        if (n < st.w && !st.f0) {
            do {
                arg0[out_len++] = 0x20;
            } while (n < --st.w);
        }
        func_80043654((u8 *)arg0 + out_len, cur, n);
        out_len += n;
        for (; n < st.w; n++) {
            arg0[out_len++] = 0x20;
        }
    }
finish:
    arg0[out_len] = 0;
    return out_len;
}

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80043634);

INCLUDE_ASM("../asm/us/main/nonmatchings/lib3c", func_80043644);

u8 *func_80043654(u8 *arg0, u8 *arg1, s32 arg2) {
    if (arg0 >= arg1) {
        while (arg2-- > 0) {
            arg0[arg2] = arg1[arg2];
        }
    } else {
        while (arg2-- > 0) {
            *arg0++ = *arg1++;
        }
    }
    return arg0;
}

s32 func_800436C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s16 r[4];

    r[0] = arg3;
    r[3] = arg6;
    r[1] = arg4;
    switch (arg1) {
    case 0:
        r[2] = arg5 / 4;
        break;
    case 1:
        r[2] = arg5 / 2;
        break;
    case 2:
        r[2] = arg5;
        break;
    }
    func_80044000(r, arg0);
    return func_8004656C(arg1, arg2, arg3, arg4) & 0xFFFF;
}

s32 func_800437AC(void *arg0, s32 arg1, s32 arg2) {
    s16 r[4];

    r[2] = 0x100;
    r[0] = arg1;
    r[1] = arg2;
    r[3] = 1;
    func_80044000(r, arg0);
    return func_80046634(arg1, arg2) & 0xFFFF;
}

s32 func_80043814(Spr *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    func_80043928();
    arg0->x = (u16) arg1;
    arg0->y = (u16) arg2;
    arg0->w = (u16) arg3;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    arg0->rest[0] = 0;
    arg0->rest[1] = 0;
    arg0->rest[2] = 0;
    arg0->pad16[0] = 1;
    arg0->f = 0;
    M2C_FIELD(arg0, s16 *, 8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    arg0->h = (u16) arg4;
    if (((s32 (*)(void)) func_80043CC0)() != 1) {
        func_80043CC0();
    }
    arg0->e = 0xA;
    arg0->g = 0;
    return (s32) arg0;
}

DispEnv *func_800438D4(DispEnv *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->disp.x = arg1;
    arg0->disp.y = arg2;
    arg0->disp.w = arg3;
    arg0->screen.x = 0;
    arg0->screen.y = 0;
    arg0->screen.w = 0;
    arg0->screen.h = 0;
    arg0->isrgb24 = 0;
    arg0->isinter = 0;
    arg0->pad1 = 0;
    arg0->pad0 = 0;
    arg0->disp.h = arg4;
    return arg0;
}

s32 func_80043910(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_80062BB4;
    D_80062BB4 = arg0;
    return temp_v0;
}

s32 func_80043928(void) {
    return D_80062BB4;
}
