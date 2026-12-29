#include "common.h"
#include "battle/decls.h"
#include "gte.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u8 D_8015190B[][0xB9C];
extern u8 D_80151909;
extern u8 D_8015190A[];
typedef struct { s8 a; s8 b; u8 pad[4]; s16 d; s16 e; s16 f; } Btl3798;
extern Btl3798 D_80163798[];
void func_800B79F0(void);
typedef struct { s16 x; s16 y; u8 pad[8]; } BtlXY12;
extern u8 D_800FA9D2[][12];
extern u8 D_800FAFE0;
extern s8 D_800FA9D3[][12];
extern s32 D_800FA9D8[][3];
extern BtlXY12 D_800F99F0[];
extern BtlXY12 D_800F99F4[];
extern s16 D_801518E8[][0x5CE];
extern u16 D_800F9F3E[];
extern u16 D_800F9F40[];
extern u16 D_800F9F46[];
extern u16 D_800F9F48[];
void func_800B54B8(u8 arg0);
extern u8 D_800EA230[];
extern u8 D_80151240[];
extern u16 D_800F7DE8[];
void func_800D3520(s32, s16);
extern u8 D_800F5B70;
extern u8 D_800F5B71;
extern u8 D_800F5B72;
extern u8 D_800F81AC[];
extern u16 D_800F81B0;
extern s16 D_800F81B6;
extern u16 D_800F81E2;
extern u16 D_800F81E4;
extern s16 D_800F81EA;
extern u8 D_800F8214[];
extern u16 D_800F8216;
extern u16 D_800F8218;
extern s16 D_800F821E;
extern u8 D_800F8248[];
extern s16 D_800F8252;
extern s32 D_801590EC;
extern void *D_8016209C;
M2C_UNK func_801B0050(s16, u8);
void func_800C5E94(void);
typedef struct { s16 a; s16 b; } BtlSortEnt;
typedef struct { u32 pad; BtlSortEnt e[3]; } BtlSort9C0;
extern BtlSort9C0 D_800FA9C0;
M2C_UNK func_800C7C4C(M2C_UNK, s32, void *, void *);
extern u8 D_80151A44[];
extern s8 D_800F8378;
extern BtlB9Cx D_801518FC[];

void func_800B30E4(void) {
    s32 i;
    u8 *q;

    D_801517C0 = (s32)D_800FAFF4;
    D_801031E4 = 0;
    D_800F8368 = 0;
    D_80162084 = 0x200;
    func_800B383C();
    func_800B430C();
    func_8003CEDC(0);
    func_80043D3C(0);
    D_800F9F34 = 0;
    D_800FA670 = 0;
    D_800FA6A0 = 0;
    func_800B37A0();
    func_800B3E2C();
    func_800BB684();
    func_800BC04C(func_800C4D10);
    func_800B7FDC();
    func_800B7FDC();
    while (D_80095DD4 != 0) {
    }
    func_800B37EC();
    func_80043D3C(1);
    while (1) {
        switch (D_80163C7C) {
        case 0:
            D_801635FC = 0x3D;
            func_800B38E0();
            func_800B7FDC();
            D_80163C7C = 1;
            break;
        case 1:
            func_800B7FDC();
            if (D_800F7DF4 == (u8)D_80166F64) {
                if (D_801518DC == 0) {
                    func_800B3D38();
                    func_800B5138();
                    D_80163C7C = 6;
                }
            }
            break;
        case 6:
            func_800B7FDC();
            func_800B3D88();
            q = &D_800F7E04;
            for (i = 4; i < *q + 4; i++) {
                D_80151922[i][0] |= 4;
            }
            D_80163C7C = 2;
            break;
        case 2:
            func_800B7FDC();
            if ((u8)D_80166F64 == 3) {
                if (D_801518DC == 0) {
                    func_800B3DBC();
                    D_80163C7C = 3;
                    D_80151922[0][0] |= 4;
                    D_80151922[1][0] |= 4;
                    D_80151922[2][0] |= 4;
                }
            }
            break;
        case 3:
            func_800B7FDC();
            if (D_801635FC == 0) {
                D_80163C7C = 4;
                func_800C61C0();
            }
            break;
        default:
            return;
        }
    }
}

void func_800B33A4(void) {
    volatile s32 flag;
    s32 i;
    u8 *p;
    u8 *q;

    D_80163C7C = 5;
    i = 4;
    p = &D_80154779;
    do {
        i++;
        *p = (*p | 0x40) & 0x7F;
        p += 0xB9C;
    } while (i < 10);
    func_800D8B2C();
    func_800B3FFC();
    D_80163F30 = 0x54;
    D_801637A0[D_801590E0].a = -2;
    func_800BB684();
    flag = 1;
    D_800F7ED4 = 0;
    D_800F9D9C = 0;
    D_800F9D98 = 0;
    while (flag != 0) {
        flag = 1;
        if (!(D_8015120C[4][0] & 0x20) && !(D_8015120C[5][0] & 0x20) && !(D_8015120C[6][0] & 0x20) && !(D_8015120C[7][0] & 0x20) && !(D_8015120C[8][0] & 0x20) && !(D_8015120C[9][0] & 0x20)) {
            flag = 0;
        }
        func_800B7FDC();
    }
    i = 4;
    do {
        func_800B5AAC(i & 0xFF);
        i++;
    } while (i < 10);
    D_80163C7C = 7;
    while (1) {
        switch (D_80163C7C) {
        case 7:
            D_801635FC = 0x1E;
            func_800B38E0();
            func_800B7FDC();
            D_80163C7C = 8;
            break;
        case 8:
            func_800B7FDC();
            if (D_800F7DF4 == (u8)D_80166F64 && D_801518DC == 0) {
                func_800B5138();
                D_80163C7C = 9;
            }
            break;
        case 9:
            i = 4;
            func_800B7FDC();
            func_800B3D88();
            q = &D_800F7E04;
            if (i < *q + 4) {
                p = &D_80154792;
                do {
                    i++;
                    *p |= 4;
                    p += 0xB9C;
                } while (i < *q + 4);
            }
            D_80163C7C = 10;
            break;
        case 10:
            func_800B7FDC();
            if (D_801635FC == 0) {
                D_80163C7C = 4;
            }
            break;
        default:
            return;
        }
    }
}

void func_800B36B4(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 p;

    i = D_80163624 & 2;
    if (!(u8)i) {
        for (i = 5; i < D_800F7E04 + 4; i++) {
            k = i - 4;
            for (j = 0; j < k * 4; j++) {
                p = D_800F8384[D_800F7E08[k][0]];
                func_800C7C4C(i, *(s32 *)(p + 8) + 0x68, (void *)(p + 0xC), (void *)p);
            }
        }
    }
}

void func_800B37A0(void) {
    func_800D91DC(0x140, 0xF0, D_80162084, D_800FA6A0, (s32) D_800FA670, (s32) D_800F9F34);
}

void func_800B37EC(void) {
    D_80162094 = 4;
    func_800D8A78(4);
    func_800E15D8();
    func_800D9E0C(-1, -1, 0);
    D_80095DD4 = 2;
}

void func_800B383C(void) {
    func_800B3FFC();
    func_80033FC4(D_800E7D50[D_800FA6D0 * 2], D_800E7D50[D_800FA6D0 * 2 + 1], 0x801A0000, 0);
    func_80033FC4(D_800E7D98[D_80163614 * 2], D_800E7D98[D_80163614 * 2 + 1], 0x801B0000, 0);
    func_800BB4F8();
    func_8001C3CC((s32)D_801590E4, 0x801B0000, 0x8D04);
    func_80043DD8(0);
}

void func_800B38E0(void) {
    func_80033E74(D_800E8050[D_800F7DF8 * 2], D_800E8050[D_800F7DF8 * 2 + 1], 0x801B0000, (s32)func_800B3A04);
    func_800B7FB4();
}

void func_800B3934(void) {
    func_800B5D38(2);
    func_800B5CD4(2);
    D_80166F64 = 3;
}

void func_800B3968(void) {
    s32 t;
    func_800B5D38(1);
    t = func_800B5CD4(1);
    D_80166F64 = 2;
    D_800F8398 = t + D_800F8394;
    if ((u8)D_800F7DF4 >= 3U) {
        func_80033E74(D_800E8050[D_800F7E00 * 2], D_800E8050[D_800F7E00 * 2 + 1], 0x801B0000, (s32)func_800B3934);
        func_800B7FB4();
    }
}

void func_800B3A04(void) {
    s32 t;

    D_800F8390[0] = (s32) D_80130200;
    func_800B5D38(0);
    t = func_800B5CD4(0);
    D_80166F64 = 1;
    D_800F8394 = t + D_800F8390[0];
    if ((u8)D_800F7DF4 >= 2U) {
        func_80033E74(D_800E8050[D_800F7DFC * 2], D_800E8050[D_800F7DFC * 2 + 1], 0x801B0000, (s32)func_800B3968);
        func_800B7FB4();
    }
}

void func_800B3AB8(void) {
    BtlS16 *p;

    p = (BtlS16 *)&D_800FA9C6;
    D_800F8384[p->a] = (s32)D_80103200[p->a];
    func_800B5E64(p->a);
    func_800B5C1C(p->a);
    if (D_800FA9C8 != 0xC8) {
        func_80033E74(D_800E8068[D_800FA9C8 * 2], D_800E8068[D_800FA9C8 * 2 + 1], 0x801B0000, (s32)func_800B3B84);
        func_800B7FB4();
    } else {
        D_80166F64 = 3;
    }
}

void func_800B3B84(void) {
    BtlS16 *p;

    p = (BtlS16 *)&D_800FA9CA;
    D_800F8384[p->a] = (s32)D_80103200[p->a];
    func_800B5E64(p->a);
    func_800B5C1C(p->a);
    if (D_800FA9CC != 0xC8) {
        func_80033E74(D_800E8068[D_800FA9CC * 2], D_800E8068[D_800FA9CC * 2 + 1], 0x801B0000, (s32)func_800B3C50);
        func_800B7FB4();
    } else {
        D_80166F64 = 3;
    }
}

void func_800B3C50(void) {
    BtlS16 *p;

    p = (BtlS16 *)&D_800FA9CE;
    D_800F8384[p->a] = (s32)D_80103200[p->a];
    func_800B5E64(p->a);
    func_800B5C1C(p->a);
    D_80166F64 = 3;
}

void func_800B3CD0(void) {
    func_800D2980(0x801B0000, 0, 0, 0);
    func_80033E74(D_800E8068[D_800FA9C4 * 2], D_800E8068[D_800FA9C4 * 2 + 1], 0x801B0000, (s32)func_800B3AB8);
    func_800B7FB4();
}

void func_800B3D38(void) {
    func_800C5E94();
    D_800F839C = &D_800EA50C;
    func_80033E74(0x755E, 0xA800, 0x801B0000, (s32) &func_800B3CD0);
    func_800B7FB4();
}

void func_800B3D88(void) {
    func_800B588C();
    func_800B6B98(4, 0xA);
    func_800B36B4();
}

void func_800B3DBC(void) {
    s32 var_a0;
    u8 *var_v1;

    func_800B4794();
    func_800B6B98(0, 3);
    func_800B6B98(3, 3);
    var_a0 = 0;
    if (D_80163614 == 0x39) {
        var_v1 = &D_80151909;
        do {
            var_a0 += 1;
            *var_v1 |= 0x10;
            var_v1 += 0xB9C;
        } while (var_a0 < 0xA);
    }
}

void func_800B3E2C(void) {
    s32 i;
    s32 o;
    s32 *p;

    D_80163C7C = 0;
    D_800F9D94 = 0;
    D_80162974 = 0;
    D_800F7DE4 = 1;
    D_800F837C = 0;
    D_801031E0 = 1;
    D_801590E0 = 0;
    D_801620A0 = 0;
    D_80163B38 = 0;
    D_801590CC = 0;
    D_800FA6D4 = 0;
    D_801517C4 = 0;
    D_801620A4 = 0;
    D_800FAFDC = 0;
    D_800F7ED4 = 0;
    D_800F9D9C = 0;
    D_800F9D98 = 0;
    D_801590D8 = 0;
    D_80166F58 = 0;
    D_801516A0 = 0;
    D_800F8380 = 0;
    for (i = 0; i < 10; i++) {
        o = i * 0xB9C;
        D_8015190A[o] = 1;
    }
    i = 2;
    p = &D_800F9F30;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
    D_80151906[D_801590CC].pad[0] = 0;
    D_800F8374 = 0xE;
    D_801637A0[D_801590E0].a = -2;
    func_800BC1E0();
    func_800C5BEC();
}

s32 func_800B3FAC(s32 arg0) {
    s32 i;
    u8 *p;

    p = &D_800F7DF4;
    for (i = 0; i < 6; i++) {
        if (D_80163658[i].a == arg0) {
            *p += 1;
            return 0;
        }
    }
    return -1;
}

void func_800B3FFC(void) {
    u8 pad[8];
    s32 i;
    s32 *p;
    s32 *p2;
    s16 *r;
    s32 v;
    s32 t;
    s32 a;
    u8 *bp;
    u8 *cp;
    u8 *q;
    u8 *q2;
    s32 o1;
    s32 o2;
    s16 *w;
    s16 c1;
    s32 k;
    s32 m;

    i = 0;
    m = -1;
    bp = &D_800F7DF4;
    p = (s32 *)(bp + 4);
    cp = &D_80163626;
    r = (s16 *)(cp - 0x1A);
    D_80163B3C = 0;
    *bp = 0;
    D_800FA6D0 = *cp;
    D_80163F30 = D_80163627;
    do {
        v = func_800B3FAC(i);
        i++;
        if (v != m) {
            v = *r + 0x14;
        }
        *p = v;
        p++;
        r++;
    } while (i < 3);
    gte_use(p);
    q = &D_800F7E04;
    *q = 0;
    k = -1;
    q2 = q;
    o1 = 0;
    do {
        if (*(s16 *)((u8 *)D_80163658 + o1) != k) {
            (*q2)++;
        }
        o1 += 0x10;
    } while (o1 < 0x60);
    i = 0;
    o2 = 0;
    o1 = 0;
    do {
        *(u16 *)((u8 *)D_800F7E08 + o1) = *(u16 *)((u8 *)D_80163658 + o2);
        *(u16 *)((u8 *)D_800F7E08 + o1 + 2) = *(u16 *)((u8 *)D_80163658 + o2 + 2);
        *(u16 *)((u8 *)D_800F7E08 + o1 + 4) = *(u16 *)((u8 *)D_80163658 + o2 + 4);
        i++;
        *(u16 *)((u8 *)D_800F7E08 + o1 + 6) = *(u16 *)((u8 *)D_80163658 + o2 + 6);
        *(s32 *)((u8 *)D_800F7E08 + o1 + 8) = *(s32 *)((u8 *)D_80163658 + o2 + 0xC);
        o2 += 0x10;
        o1 += 0xC;
    } while (i < 6);
    if (btlSlots_800F7DF8[0] == -1) {
        w = (s16 *)(btlSlots_800F7DF8 + 4);
        for (i = 0; i < 6; i++) {
            c1 = *w;
            if (c1 != -1) {
                *w = c1 - 1;
            }
            w += 6;
        }
    }
    i = 0;
    p2 = &D_800F7DFC;
    if (*p2 == -1) {
        k = -1;
        w = (s16 *)(p2 + 3);
        for (i = 0; i < 6; i++) {
            a = *w;
            if (a != k) {
                gte_copyn(t, a);
                if (a != 0) {
                    t--;
                    *w = t;
                }
            }
            w += 6;
            gte_copyn(i, i);
        }
        i = 0;
    }
    do {
        i++;
        a = btlSlots_800F7DF8[0];
        if (a == -1) {
            t = btlSlots_800F7DF8[1];
            o1 = btlSlots_800F7DF8[2];
            btlSlots_800F7DF8[2] = a;
            btlSlots_800F7DF8[0] = t;
            btlSlots_800F7DF8[1] = o1;
        }
    } while (i < 3);
    i = 0;
    do {
        i++;
        if (btlSlots_800F7DF8[1] == -1) {
            t = btlSlots_800F7DF8[2];
            btlSlots_800F7DF8[2] = btlSlots_800F7DF8[1];
            btlSlots_800F7DF8[1] = t;
        }
    } while (i < 2);
    for (i = 0; i < 6; i++) {
        if (D_800F7E08[i][0] != -1) {
            D_800F7E08[i][0] += 3;
        }
    }
}

void func_800B430C(void) {
    s32 i;
    s32 o;
    s32 k;
    u8 *u;
    volatile BtlE34 *p;
    u8 *q;
    u8 *r;
    u8 *b;
    u8 t;

    D_80163B44.a = 0;
    D_80163B46 = 0x10;
    D_800FA668 = 0;
    D_800FA666 = 0;
    D_800FA664 = 0;
    D_800FA660 = 0;
    D_800FA65E = 0;
    D_800FA65C = 0;
    i = 0;
    p = (volatile BtlE34 *)&D_800F8158;
    o = 0;
    do {
        p->f24 = 0;
        p->f22 = 0;
        *(s16 *)((u8 *)D_800F8178 + o) = 0;
        p->f2c = 0;
        p->f2a = 0;
        p++;
        *(s16 *)((u8 *)&D_800F8180 + o) = 0;
        o += 0x34;
        i++;
    } while (i < 10);
    i = (s32)&D_800FA63C;
    r = (u8 *)&D_800F8158;
    func_800BB67C(i, r);
    gte_use(i);
    gte_use(i);
    b = (u8 *)D_801590E8;
    t = *((u8 *)D_801590E8 + *(s32 *)b - 4);
    switch (t) {
    case 2:
        func_800BB67C((s32)&D_800FA63C, r + 0x34);
        func_800BB67C((s32)&D_800FA63C, r + 0x68);
        func_800BB67C((s32)&D_800FA63C, r + 0x9C);
        func_800BB67C((s32)&D_800FA63C, r + 0xD0);
        D_800F8252 = 0x30D4;
        break;
    case 0:
        q = r;
        for (i = 0; i < 10; i++) {
            func_800BB67C((s32)&D_800FA63C, q);
            q += 0x34;
        }
        D_800F81EC = 0x7530;
        D_800F8220 = 0x4E20;
        D_800F8254 = 0x2710;
        D_800F82BC = -0x2710;
        D_800F82F0 = -0x4E20;
        D_800F8288 = 0;
        D_800F8324 = 0x63C0;
        break;
    case 4:
        func_800BB67C((s32)&D_800FA63C, r + 0x138);
        func_800BB67C((s32)&D_800FA63C, r + 0x104);
        func_800BB67C((s32)&D_800FA63C, r + 0xD0);
    case 3:
        func_800BB67C((s32)&D_800FA63C, (u8 *)&D_800F818C);
        func_800BB67C((s32)&D_800FA63C, (u8 *)&D_800F818C + 0x34);
        func_800BB67C((s32)&D_800FA63C, (u8 *)&D_800F818C + 0x68);
        break;
    }
    i = 0;
    k = 0;
    u = (u8 *)D_801518E4;
    o = 0;
    do {
        *(volatile s16 *)(u + 0x16C) = 0;
        *(volatile s16 *)(u + 0x16A) = 0;
        *(s16 *)((u8 *)D_80151A4C + o) = 0;
        *((u8 *)&D_80151200[0].pad2[0x26] + k) = 0;
        k += 0x74;
        u += 0xB9C;
        i++;
        o += 0xB9C;
    } while (i < 10);
    D_800F5B73 = 0x1F;
    D_800F5B72 = 0;
    D_800F5B71 = 0;
    D_800F5B70 = 0;
    D_800F5B74 = 0;
    if (D_80163614 == 0x3A) {
        func_800C57B0();
    }
}

void func_800B45F0(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_801636BE[i].a & 1) {
            if (D_800E8F94[D_800FA6D0][i] == 0) {
                D_800E8E88[D_800FA6D0][i][0] += 0x204;
            } else {
                D_800E8E88[D_800FA6D0][i][0] -= 0x204;
            }
        }
    }
}

void func_800B46B4(void) {
    s32 k;
    s16 *p;
    BtlE18 *e;
    s32 off;

    do { e = D_801518E4; off = 0; } while (0);
    k = D_800FA6D0;
    p = (s16 *)D_800E8F94[k];
loop:
    *(s16 *)((u8 *)D_801518FC + off) = *p;
    if (k == 2) {
        *(s16 *)((u8 *)D_80151A46 + off) = 0;
    } else if (D_800707BC == 0x3D6) {
        e->f162 = 0;
        *(s16 *)((u8 *)D_801518FC + off) = 0;
    } else {
        *(s16 *)((u8 *)D_80151A46 + off) = *p;
    }
    e->f164 = 0;
    e++;
    *(s16 *)((u8 *)D_80151A44 + off) = 0;
    off += 0xB9C;
    p++;
    if (off < 0x22D4) {
        goto loop;
    }
}

void func_800B4794(void) {
    s32 i;
    s32 j;
    s32 base;

    for (i = 2; i >= 0; i--) {
        D_80151232[i][0] = i;
    }

    {
        gte_reg_a0(h);
        gte_reg_v1(h2);
        gte_reg_v0(sum);
        h = (s32)D_800F839C;
        gte_barrier();
        h2 = (s32)D_800F839C;
        sum = ((BtlHdr *)h)->f8;
        gte_hide(sum);
        ((BtlHdr *)h)->f8 = sum + h2;
    }
    gte_barrier();
    base = ((BtlHdr *)D_800F839C)->f8;
    for (j = 0; j < 0x4A; j++) {
        *(s32 *)(base + (j << 2) + 0x68) += ((BtlHdr *)D_800F839C)->f8;
    }
    for (j = 0; j < 8; j++) {
        *(s32 *)(base + (j << 2) + 0x24) += ((BtlHdr *)D_800F839C)->f8;
    }

    D_800F9980 = 0;
    for (i = 0; i < 3; i++) {
        if (D_801636B8[i].a != -1) {
            gte_reg_v0(h);
            gte_reg_a0(sum);
            gte_reg_v1(cnt);
            h = D_800F8384[i];
            cnt = D_800F9980;
            gte_copyn(cnt, cnt);
            sum = ((BtlHdr *)h)->f8;
            D_800F9980 = cnt + 1;
            ((BtlHdr *)h)->f8 = sum + h;
        }
    }

    for (i = 0; i < 3; i++) {
        if (D_801636B8[i].a != -1) {
            base = ((BtlHdr *)D_800F8384[i])->f8;
            for (j = 0; j < 0x4A; j++) {
                *(s32 *)(base + (j << 2) + 0x68) += ((BtlHdr *)D_800F8384[i])->f8;
            }
            for (j = 0; j < 8; j++) {
                *(s32 *)(base + (j << 2) + 0x24) += ((BtlHdr *)D_800F8384[i])->f8;
            }
            func_800D0958((u8)i);
        }
    }

    func_800B4E30(0);
    func_800B4E30(1);
    func_800B4E30(2);
    func_800BB430(0, 0);
    func_800BB430(1, 0x10);
    func_800BB430(2, 0x11);

    switch (D_800F9980) {
    case 1:
        func_800B45F0();
        for (i = 0; i < 3; i++) {
            D_80163C80[i].a = 0;
            D_80163C80[i].b = D_800E8E84[D_800FA6D0][i].b;
            D_80163C80[i].c = D_800E8E84[D_800FA6D0][i].c;
        }
        func_800B46B4();
        break;
    case 2:
        for (i = 0, j = 0; i < 3; i++) {
            if (D_801636B8[i].a != -1) {
                if (D_801636BE[i].a & 1) {
                    if (D_800E8FCC[D_800FA6D0][j] == 0) {
                        D_800E8F28[D_800FA6D0][j].c += 0x204;
                    } else {
                        D_800E8F28[D_800FA6D0][j].c -= 0x204;
                    }
                }
                j++;
            }
        }
        for (i = 0, j = 0; i < 3; i++) {
            if (D_801636B8[i].a != -1) {
                D_80163C80[i].a = D_800E8F28[D_800FA6D0][j].a;
                D_80163C80[i].b = D_800E8F28[D_800FA6D0][j].b;
                D_80163C80[i].c = D_800E8F28[D_800FA6D0][j].c;
                j++;
            }
        }
        for (i = 0, j = 0; i < 3; i++) {
            if (D_801636B8[i].a != -1) {
                D_80151A46[i][-0xA5] = D_800E8FCC[D_800FA6D0][j];
                if (D_800FA6D0 == 2) {
                    D_80151A46[i][0] = 0;
                } else {
                    D_80151A46[i][0] = D_800E8FCC[D_800FA6D0][j];
                }
                j++;
                D_80151A48[i][0] = 0;
                D_80151A46[i][-1] = 0;
            }
        }
        break;
    default:
        func_800B45F0();
        for (i = 0; i < 3; i++) {
            D_80163C80[i].a = D_800E8E84[D_800FA6D0][i].a;
            D_80163C80[i].b = D_800E8E84[D_800FA6D0][i].b;
            D_80163C80[i].c = D_800E8E84[D_800FA6D0][i].c;
        }
        func_800B46B4();
        break;
    }

    for (i = 0; i < 3; i++) {
        D_80163784[i] = D_801636B9[i][0];
    }
    for (i = 0; i < 3; i++) {
        D_80151A4C[i].v.a = D_80163C80[i].a;
        D_80151A4C[i].v.b = D_80163C80[i].b;
        D_80151A4C[i].v.c = D_80163C80[i].c;
    }
}

void func_800B4E30(s32 arg0) {
    s32 *pp;
    u8 *q;
    s32 k;
    u16 *d;
    u16 *e;
    u16 *f;
    u8 *v;
    volatile u8 *w;
    u8 *r;
    s32 i;
    s32 t;
    s32 o;
    u8 *b;
    u8 *b2;

    if (D_801636B8[arg0 & 0xFF].a != -1) {
        pp = &D_800F8384[D_80151232[arg0 & 0xFF][0]];
        func_800BB538((u8)arg0, (void *)(*(s32 *)(*pp + 4) + *pp), 0);
        q = *(u8 **)(*pp + 8);
        (&D_8015190A[1])[(arg0 & 0xFF) * 0xB9C] = q[2];
        D_801518F6[arg0 & 0xFF][0] = *(u16 *)(q + 4);
        D_801518EC[arg0 & 0xFF][0] = *(u16 *)(q + 6);
        D_801518EC[arg0 & 0xFF][1] = *(u16 *)(q + 8);
        D_801518F0[arg0 & 0xFF][0] = *(u16 *)(q + 0xA);
        D_801518E4[arg0 & 0xFF].v = *(u16 *)q;
        D_80151226[arg0 & 0xFF].a = *(u16 *)(q + 0xC);
        k = 0;
        D_80151228[arg0 & 0xFF][0] = *(u16 *)(q + 0xE);
        d = &D_80151204[arg0 & 0xFF][0];
        D_80151228[arg0 & 0xFF][1] = *(u16 *)(q + 0x10);
        D_8015122E[arg0 & 0xFF].v = 0;
        v = q;
        D_80151230[arg0 & 0xFF][0] = *(u16 *)(q + 0x64);
        do {
            *d = *(u16 *)(v + 0x44);
            v += 2;
            k++;
            d++;
        } while (k < 4);
        k = 0;
        o = (arg0 & 0xFF) * 0x74;
        b = (u8 *)D_8015120E;
        b2 = b + 0xC;
        e = (u16 *)(b2 + o);
        f = (u16 *)(b + o);
        w = q;
        do {
            k++;
            *f = *(volatile u16 *)(w + 0x4C);
            f++;
            *e = *(volatile u16 *)(w + 0x58);
            w += 2;
            e++;
        } while (k < 6);
        i = arg0 & 0xFF;
        if ((&D_8015190A[1])[i * 0xB9C] & 0x80) {
            t = i << 6;
            func_800BB67C((s32)&D_80151A24[i], &D_800FA6E0[t]);
            func_800C7924(&D_800FA6E0[0x34 + t], D_80163F34[i], i);
        }
        t = 0;
        r = D_8015190F[i];
        do {
            *r = *(q + t + 0x12);
            t++;
            r++;
        } while (t < 0x10);
    }
}

s32 func_800B5138(void) {
    s32 i;
    s32 j;
    s32 *q;
    u8 *p4;
    u8 *p3;
    u8 *g;
    u8 *pa;
    u8 *pb;
    s16 *w;
    BtlE18 *e;
    BtlE18 *f;
    s16 k;

    p4 = &D_800F7E04;
    for (i = 4; i < *p4 + 4; i++) {
        D_80151232[i][0] = 0;
    }
    p3 = &D_800F7DF4;
    for (i = 3; i < *p3 + 3; i++) {
        *(s32 *)(D_800F8390[i - 3] + 8) += D_800F8390[i - 3];
    }
    g = &D_800F7DF4;
    i = 3;
    if (i < *g + 3) {
        pa = g;
        do {
            q = *(s32 **)(D_800F8390[i - 3] + 8);
            for (j = 0; j < 8; j++) {
                *(s32 *)((u8 *)q + j * 4 + 0x24) += *(s32 *)(D_800F8390[i - 3] + 8);
            }
            i++;
        } while (i < *pa + 3);
    }
    g = &D_800F7DF4;
    i = 3;
    if (i < *g + 3) {
        pb = g;
        do {
            q = *(s32 **)(D_800F8390[i - 3] + 8);
            for (j = 0; j < 0x20; j++) {
                *(s32 *)((u8 *)q + j * 4 + 0x68) += *(s32 *)(D_800F8390[i - 3] + 8);
            }
            i++;
        } while (i < *pb + 3);
    }
    for (i = 4; i < D_800F7E04 + 4; i++) {
        func_800B54B8(i & 0xFF);
    }
    i = 4;
    if (i < D_800F7E04 + 4) {
        e = D_801518E4;
        k = 0x800;
        w = &e[4].f18;
        do {
            f = D_801518E4;
            D_80163788[i - 4] = D_801636B9[i][0];
            D_80163C80[i].a = D_800F7E08[i - 4][1];
            D_80163C80[i].b = D_800F7E08[i - 4][2];
            D_80163C80[i].c = D_800F7E08[i - 4][3];
            f[i].f164 = 0;
            D_80151A46[i][-1] = 0;
            switch (D_800FA6D0) {
            case 1:
                *w = k;
                D_80151A46[i][0] = 0;
                break;
            case 3:
            case 5:
            case 6:
            case 7:
                if ((s16)D_80163C80[i].c < 0) {
                    f[i].f162 = 0;
                    *w = 0;
                } else {
                    f[i].f162 = k;
                    *w = k;
                }
                break;
            case 2:
            case 4:
            default:
                if ((s16)D_80163C80[i].c < 0) {
                    f[i].f162 = k;
                    *w = k;
                } else {
                    f[i].f162 = 0;
                    *w = 0;
                }
                break;
            }
            w = (s16 *)((u8 *)w + 0xB9C);
            i++;
        } while (i < D_800F7E04 + 4);
    }
}

void func_800B54B8(u8 arg0) {
    s32 *pp;
    u8 *q;
    s32 k;
    u16 *d;
    u16 *e;
    u16 *f;
    u8 *v;
    volatile u8 *w;
    u8 *r;
    s32 i;
    s32 t;
    s32 o;
    s32 o2;
    u8 *b;
    u8 *b2;
    s32 s;
    s32 o4;
    s32 o3;
    s32 *tb;
    BtlE18 *c;
    if (D_80151232[arg0][0] == 6) {
        s = 6;
    } else {
        s = D_800F7E08[arg0 - 4][0];
    }
    tb = D_800F8384;
    pp = &tb[s];
    func_800BB538(arg0, (void *) ((*((s32 *) ((*pp) + 4))) + (*pp)), 1);
    q = *((u8 **) ((*pp) + 8));
    o = arg0 * 0xB9C;
    D_8015190A[1 + o] = q[2];
    D_801518F6[arg0][0] = *((u16 *) (q + 4));
    D_801518EC[arg0][0] = *((u16 *) (q + 6));
    D_801518EC[arg0][1] = *((u16 *) (q + 8));
    D_801518F0[arg0][0] = *((u16 *) (q + 0xA));
    c = &D_801518E4[arg0];
    c->pad2[0x10] = 0;
    c->pad2[0xF] = 0;
    *(((u8 *) D_8015190C) + o) = 0;
    D_801518E4[arg0].v = D_800F7DE8[(s * 2) + 2];
    k = 0;
    if ((*((s16 *) q)) != 0) {
        D_8015190A[1 + o] = D_8015190A[1 + o] | 0x40;
    }
    do {
        o3 = arg0 * 0x74;
    } while (0);
    *(u16 *)((u8 *)D_80151226 + o3) = *((u16 *) (q + 0xC));
    D_80151228[arg0][0] = *((u16 *) (q + 0xE));
    D_80151228[arg0][1] = (*((u16 *) (q + 0xC))) - 0x384;
    d = &D_80151204[arg0][0];
    D_8015122E[arg0].v = 0;
    v = q;
    D_80151230[arg0][0] = *((u16 *) (q + 0x64));
    do {
        *d = *((u16 *) (v + 0x44));
        v += 2;
        k++;
        d++;
    } while (k < 4);
    k = 0;
    o2 = arg0 * 0x74;
    b = (u8 *) D_8015120E;
    b2 = b + 0xC;
    e = (u16 *) (b2 + o2);
    f = (u16 *) (b + o2);
    w = q;
    do {
        k++;
        *f = *((volatile u16 *) (w + 0x4C));
        f++;
        *e = *((volatile u16 *) (w + 0x58));
        w += 2;
        e++;
    } while (k < 6);
    i = arg0;
    o4 = i * 0xB9C;
    D_801636BC[i].a = D_8015190A[1 + o4] & 0x3F;
    if (D_8015190A[1 + o4] & 0x80) {
        t = i << 6;
        func_800BB67C((s32) (&D_80151A24[i]), &D_800FA6E0[t]);
        func_800C7924(&D_800FA6E0[0x34 + t], (u8 *) ((*((s32 *) ((D_800F8384[s] + ((*((s32 *) D_800F8384[s])) << 2)) - 4))) + D_800F8384[s]), i);
    }
    s = 0;
    r = D_8015190F[i];
    do {
        *r = *((q + s) + 0x12);
        s++;
        r++;
    } while (s < 0x10);
}

s32 func_800B588C(void) {
    s32 i;
    s32 j;
    s32 n;
    u8 *t;
    s32 *e;
    s16 *b;
    u8 *p;
    u8 *q;
    s32 o1;
    s32 o2;
    u8 pad[4];

    t = &D_800F7DF4;
    n = *t;
    i = 0;
    if (n > 0) {
        e = (s32 *)(t + 4);
        do {
            for (j = 4; j < 10; j++) {
                if (D_801518E4[j].v == *e) {
                    if (D_80163614 == 0x4E) {
                        func_800BB430((s16)j, (s16)(i + 0x13));
                    } else {
                        func_800BB430((s16)j, (s16)(i + 0x12));
                    }
                    break;
                }
            }
            e++;
            i++;
        } while (i < D_800F7DF4);
    }
    D_80153BCE = 0x240;
    if (D_80163614 == 0x4E) {
        D_8015476A = 0;
        i = 4;
    } else {
        D_8015476A = 0x300;
        i = 4;
    }
    o2 = 0x18;
    b = &D_80155306;
    q = (u8 *)b - 0xA3E;
    p = (u8 *)b - 0xA72;
    o1 = 0x2E70;
    *b = 0x3C0;
    D_80155EA2 = 0x480;
    D_80156A3E = 0x540;
    D_801575DA = 0x600;
    D_80158176 = 0x6C0;
    do {
        func_800BB67C((s32)p, q + 0x9F4);
        q += 0xB9C;
        *(u16 *)((u8 *)D_80151A4C + o1) = *(u16 *)((u8 *)D_80163C80 + o2);
        p += 0xB9C;
        *(u16 *)((u8 *)D_80151A4C + 2 + o1) = *(u16 *)((u8 *)D_80163C80 + 2 + o2);
        i++;
        *(u16 *)((u8 *)D_80151A4C + 4 + o1) = *(u16 *)((u8 *)D_80163C80 + 4 + o2);
        o2 += 6;
        o1 += 0xB9C;
    } while (i < 10);
}

void func_800B5AAC(u8 arg0) {
    s32 i;
    BtlE74 *p;

    D_80151A4C[arg0].v.a = D_80163C80[arg0].a;
    D_80151A4C[arg0].v.b = D_80163C80[arg0].b;
    D_80151A50[arg0][0] = D_80163C80[arg0].c;
    p = D_80151200;
    D_801518EA[arg0].a = 0x1000;
    p[arg0].x3C = 0x1000;
    p[arg0].x3A = 0x1000;
    D_80151238[arg0].a = 0x1000;
    D_8015120C[arg0][0] = 0;
    D_80151200[arg0].f = 0;
    gte_clob_v0();
    for (i = 0; i < D_801518F4[arg0].n; i++) {
        D_80151A6C[arg0].c[i].d = 0;
    }
}

void func_800B5C1C(s32 arg0) {
    s32 *p;
    u8 *q;
    s32 n;

    p = (s32 *)0x801B0000;
    func_8001C3CC((s32)D_80103200[arg0], 0x801B0000, p[p[0] - 16]);
    q = func_80025788(arg0);
    n = p[0];
    func_8001C3CC((s32)D_80163F34[arg0], p[n + (q[0x411] & 0xF) - 15] + (s32)p, 0x1000);
}

s32 func_800B5CD4(s32 arg0) {
    s32 *p;

    p = (s32 *)0x801B0000;
    func_8001C3CC(D_800F8390[arg0], 0x801B0000, p[*p]);
    return p[*p];
}

void func_800B5D38(s32 arg0) {
    s32 *ov;
    s32 i;

    ov = (s32 *)0x801B0000;
    if (D_80163614 == 0x4E) {
        func_800D2980(ov[ov[0]] + (s32)ov, arg0 + 0x13, 0, 0);
    } else {
        func_800D2980(ov[ov[0]] + (s32)ov, arg0 + 0x12, 0, (arg0 + 3) * 3);
    }
    for (i = 4; i < D_800F7E04 + 4; i++) {
        if (D_800F7E08[i - 4][0] == arg0 + 3) {
            ((void (*)(s32, s32))func_800C614C)((s32)ov + *(s32 *)((s32)ov + (ov[0] << 2)), i);
        }
    }
}

void func_800B5E64(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 *p;

    switch (arg0) {
    case 0:
        a = 0;
        b = 0;
        c = 0;
        break;
    case 1:
        a = 0x10;
        b = 1;
        c = 0xC0;
        break;
    case 2:
        a = 0x11;
        b = 2;
        c = 0x180;
        break;
    }
    if (D_801636B8[arg0].a != -1) {
        p = (s32 *)0x801B0000;
        func_800D2980(p[p[0] - 16] + (s32)p, a, 0, arg0 * 3);
        ((void (*)(s32, s32))func_800C614C)(p[p[0] - 16] + (s32)p, b);
        *(s16 *)(&D_801518FA + arg0 * 0xB9C) = c;
        func_800BB67C((s32)&D_80151A24[arg0], &D_80151A24[arg0].x + 0x500);
    }
}

void func_800B5FC4(s16 arg0) {
    func_800B60E0(arg0);
}

void func_800B5FE8(s16 arg0) {
    s32 i;

    for (i = 0; i < D_801518F4[arg0].n; i++) {
        D_801518F4[arg0].b[i] |= 8;
    }
    for (i = 0; i < D_800FA714[arg0].n; i++) {
        D_800FA714[arg0].b[i] |= 8;
    }
}

void func_800B60E0(s16 arg0) {
    s32 n;
    u8 f;

    f = D_80151922[arg0][0];
    if (f & 2) {
        D_80151922[arg0][0] = f & 0xFD;
        n = *(s32 *)0x1F800000 = func_800BBF7C(func_800B64CC);
        D_801620AC[n][3] = arg0;
        D_801620AC[n][2] = (u8)D_800F8374;
        D_801518F8[arg0].w = 0;
        D_801620AC[n][4] = D_8015190C[arg0].r / (u8)D_800F8374;
        D_801620AC[n][5] = D_8015190C[arg0].g / (u8)D_800F8374;
        D_801620AC[n][6] = D_8015190C[arg0].bl / (u8)D_800F8374;
        D_801620AC[n][7] = 0x1000 / (u8)D_800F8374;
        func_800B5FE8(arg0);
        f = D_80151922[arg0][0];
    }
    if (f & 4) {
        D_80151922[arg0][0] = f & 0xFB;
        n = *(s32 *)0x1F800000 = func_800BBF7C(func_800B677C);
        D_801620AC[n][3] = arg0;
        D_801620AC[n][2] = (u8)D_800F8374;
        D_801518F8[arg0].w = 0x1000;
        D_801620AC[n][4] = D_8015190C[arg0].r / (u8)D_800F8374;
        D_801620AC[n][5] = D_8015190C[arg0].g / (u8)D_800F8374;
        D_801620AC[n][6] = D_8015190C[arg0].bl / (u8)D_800F8374;
        D_801620AC[n][7] = 0x1000 / (u8)D_800F8374;
        if (arg0 == 3) {
            D_80153BDD &= 0xFB;
            func_800B5FE8(3);
        }
        if (arg0 < 4 || (D_800F7E10[arg0 - 4][0] & 1)) {
            D_8015190A[arg0 * 0xB9C - 1] = (&D_80151909)[arg0 * 0xB9C] & 0xFB;
        }
        func_800B5FE8(arg0);
    }
}

void func_800B64CC(void) {
    s16 i;
    s32 o;
    s32 v;

    i = D_801620AC[D_801590D0][3];
    *(s32 *)0x1F800008 = i;
    if (D_801620AC[D_801590D0][2] == 0) {
        o = i * 0xB9C;
        D_801518F8[i].w = 0;
        D_8015190A[o - 1] |= 4;
        D_801620AC[D_801590D0][0] = -1;
        D_80151200[*(s32 *)0x1F800008].pad2[0x27] = 0;
        return;
    }
    D_801518F8[i].w += D_801620AC[D_801590D0][7];
    D_8015190C[i].r -= *((u8 *)D_801620AC + 8 + (D_801590D0 << 5));
    v = *(s32 *)0x1F800008 * 0xB9C;
    *((u8 *)D_8015190C + 1 + v) -= *((u8 *)D_801620AC + 0xA + (D_801590D0 << 5));
    v = *(s32 *)0x1F800008 * 0xB9C;
    *((u8 *)D_8015190C + 2 + v) -= *((u8 *)D_801620AC + 0xC + (D_801590D0 << 5));
    D_80151200[*(s32 *)0x1F800008].pad2[0x27] = 1;
    D_801620AC[D_801590D0][2] -= 1;
}

void func_800B677C(void) {
    s16 i;
    s32 j;
    s32 v;
    u8 pad[4];

    i = D_801620AC[D_801590D0][3];
    *(s32 *)0x1F800008 = i;
    if (D_801620AC[D_801590D0][2] == 0) {
        D_801518F8[i].w = 0;
        j = 0;
        if (D_801518F4[i].n > 0) {
            do {
                D_801518F4[*(s32 *)0x1F800008].b[j] &= 0xF7;
                j++;
            } while (j < D_801518F4[*(s32 *)0x1F800008].n);
        }
        for (j = 0; j < D_800FA714[*(s32 *)0x1F800008].n; j++) {
            D_800FA714[*(s32 *)0x1F800008].b[j] &= 0xF7;
        }
        D_801620AC[D_801590D0][0] = -1;
        D_80151200[*(s32 *)0x1F800008].pad2[0x27] = 0;
        D_80151922[*(s32 *)0x1F800008][0] |= 0x20;
        return;
    }
    D_801518F8[i].w -= D_801620AC[D_801590D0][7];
    D_8015190C[i].r += *((u8 *)D_801620AC + 8 + (D_801590D0 << 5));
    v = *(s32 *)0x1F800008 * 0xB9C;
    *((u8 *)D_8015190C + 1 + v) += *((u8 *)D_801620AC + 0xA + (D_801590D0 << 5));
    v = *(s32 *)0x1F800008 * 0xB9C;
    *((u8 *)D_8015190C + 2 + v) += *((u8 *)D_801620AC + 0xC + (D_801590D0 << 5));
    D_80151200[*(s32 *)0x1F800008].pad2[0x27] = 1;
    D_801620AC[D_801590D0][2] -= 1;
}

void func_800B6B98(s32 arg0, s32 arg1) {
    s32 i;
    s32 off74;
    s32 offB9C;
    s32 offC;
    u8 *p922;
    s32 c1;
    s32 c1000;
    BtlE74 *q;
    i = arg0;
    if (i < arg1) {
        c1 = 1;
        c1000 = 0x1000;
        off74 = i * 0x74;
        p922 = ((u8 *) D_80151922) + (i * 0xB9C);
        offB9C = i * 0xB9C;
        offC = (i * 0xC) - 0x30;
loop:
        *(((u8 *) D_80151908) + offB9C) = 0x1F;
        *((&D_80151909) + offB9C) = 0x80;
        *((s16 *) (((u8 *) D_801518F8) + offB9C)) = 0;
        *(((u8 *) D_8015190C) + offB9C) = 0;
        *((&D_8015190D) + offB9C) = 0;
        *((&D_8015190E) + offB9C) = 0;
        if (i >= 4) {
            if (!((*((s32 *) (((u8 *) D_800F7E10) + offC))) & 4)) {
                *((&D_80151909) + offB9C) = 0;
            }
            if (!((*((s32 *) (((u8 *) D_800F7E10) + offC))) & 1)) {
                *((&D_80151909) + offB9C) |= 4;
            }
        }
        q = (BtlE74 *) (((u8 *) D_80151200) + off74);
        *p922 = c1;
        *((s16 *) (((u8 *) D_801518E6) + offB9C)) = 0;
        *((s16 *) (((u8 *) D_801518EA) + offB9C)) = c1000;
        q->x3C = c1000;
        q->x3A = c1000;
        *((s16 *) (((u8 *) D_80151238) + off74)) = c1000;
        do { D_8015190A[offB9C] = c1; } while (0);
        *(((u8 *)D_80151233) + off74) = 0;
        off74 += 0x74;
        p922 += 0xB9C;
        offB9C += 0xB9C;
        i++;
        offC += 0xC;
        if (i < arg1) {
            goto loop;
        }
    }
}

void func_800B6D6C(void) {

    while (D_80163798[D_801590E0].a != -1) {
        switch (D_80163799[D_801590E0 * 12]) {
        case 5:
            D_80151922[D_80163798[D_801590E0].a][0] |= 0x20;
            D_80151200[D_80163798[D_801590E0].a].f = D_801636C0[D_80163798[D_801590E0].a].v;
            if (D_80151200[D_80163798[D_801590E0].a].f != 0x10 &&
                D_80151200[D_80163798[D_801590E0].a].f != 0x20) {
                D_80151A46[D_80163798[D_801590E0].a][0] = *(u16 *)&D_801518FC[D_80163798[D_801590E0].a];
            }
            func_800B7FDC();
            D_801590E0++;
            break;

        case 0:
            func_800BC04C(&func_800C494C);
            func_800B7FDC();
            D_801590E0++;
            break;

        case 2:
            func_800C5C18(
                (s16)D_8016379A[D_801590E0].d,
                (u8)D_8016379A[D_801590E0].c,
                D_8016379A[D_801590E0].b,
                D_8016379A[D_801590E0].a
            );
            func_800B7FDC();
            D_801590E0++;
            break;

        case 4:
            if (D_800F7DE4 != 0) {
                D_800F7DE4 = 0;
                *(s32 *)0x1F800004 = (s32)D_8016379A[D_801590E0].c << 8;
                *(s32 *)0x1F800008 = D_801518EA[D_80163798[D_801590E0].a].a;
                {
                    s32 slot = func_800BBEAC(&func_800C5694);
                if (*(s32 *)0x1F800004 < *(s32 *)0x1F800008) {
                    D_8016297A[slot].b = (*(s32 *)0x1F800008 - *(s32 *)0x1F800004) / D_80163798[D_801590E0].d;
                } else {
                    D_8016297A[slot].b = (*(s32 *)0x1F800004 - *(s32 *)0x1F800008) / D_80163798[D_801590E0].d;
                }
                u8_8015190A[D_80163798[D_801590E0].a].a = 0;
                *(s16 *)(D_8016297E + (slot << 5)) = D_80163798[D_801590E0].a;
                *(s16 *)(D_8016297C + (slot << 5)) = D_8016379A[D_801590E0].d;
                D_80163798[D_801590E0].e = -1;
                }
            }
            func_800B7FDC();
            if (D_800F7DE4 != 0) {
                D_801590E0++;
            }
            break;

        case 3:
            if (D_800F7DE4 != 0) {
                D_800F7DE4 = 0;
                func_800BB684();
                D_801590CC = D_800FA9D0[D_80163798[D_801590E0].f].pad;
                u8_8015190A[D_801590CC].a = 1;
                func_800B7764();
                D_800F9774 = 0;
                while (D_800FA9D0[D_80163798[D_801590E0].f].a != -1) {
                    func_800B79F0();
                    D_80163798[D_801590E0].f++;
                }
                D_801517BC = 1;
                func_800B7DB4();
            }
            func_800B7FDC();
            if (D_800F7DE4 != 0) {
                D_801590E0++;
            }
            break;

        case 1:
            if (D_800F7DE4 != 0) {
                D_800F7DE4 = 0;
                func_800BB684();
                D_801590CC = (u8)D_80163798[D_801590E0].a;
                D_80151922[D_801590CC][0] |= 1;
                u8_8015190A[D_801590CC].a = 0;
                func_800B7764();
                D_800F9774 = 0;
                while (D_800FA9D0[D_80163798[D_801590E0].f].a != -1) {
                    D_800FAFE0 = D_800FA9D0[D_80163798[D_801590E0].f].pad;
                    func_800B79F0();
                    if (D_800F9774 == 1) {
                        D_800FA6D4 = (u8)D_800FA9D0[D_80163798[D_801590E0].f].a;
                        D_800F99E8 = D_800FA6D4;
                        D_80161EEC = D_800FA6D4;
                        if ((s8)D_800FA9D2[D_80163798[D_801590E0].f][0] == 9) {
                            D_800F99E8 = D_800FA9D0[D_80163798[D_801590E0].f].pad;
                        }
                        D_801031F0 = 0;
                    } else {
                        D_800FA6D4 = 0xF;
                        D_80161EEC = 0xF;
                        D_800F99E8 = 0xF;
                        D_801031F0 = 1;
                    }
                    D_80163798[D_801590E0].f++;
                }
                func_800B7DB4();
            }
            D_801517BC = 0;
            func_800B7FDC();
            if (D_800F7DE4 != 0) {
                D_801590E0++;
            }
            break;
        }
    }
    D_801590E0 = 0;
    func_800B7FDC();
}

void func_800B7764(void) {
    u8 i;

    if (D_800FA6D0 == 2) {
        i = D_801590CC;
        if (i < 4) {
            *(s16 *)&D_801518FC[i] = 0x800;
            D_80151A46[i][0] = 0x800;
        }
    }
    if (D_800FA6D0 == 1) {
        i = D_801590CC;
        if (i >= 4) {
            *(s16 *)&D_801518FC[i] = 0x800;
            D_80151A46[i][0] = 0x800;
        }
    }
    D_801518E4[D_801590CC].w = D_8016379A[D_801590E0].c;
    D_80151906[D_801590CC].pad[0] = D_8016379A[D_801590E0].a;
    D_80151906[D_801590CC].a = D_8016379A[D_801590E0].b;
    D_80163B38 = 0;
    D_80162090 = 0;
    D_8015123E[D_801590CC].a = D_8016379A[D_801590E0].d;
    func_800B798C();
}

void func_800B798C(void) {
    s32 i;

    for (i = 0; i < 0x4E; i++) {
        D_801517F0[i] = 0xFF;
        D_80163CC0[i].a = 0;
        D_80163CC0[i].b = 0;
        D_80163CC0[i].c = 0;
    }
}

void func_800B79F0(void) {
    D_801517F0[D_800F9774] = D_80163CC0[D_800F9774].a = (u8)D_800FA9D0[D_80163798[D_801590E0].f].a;
    D_80163CC0[D_800F9774].b = D_800FA9D0[D_80163798[D_801590E0].f].b;
    D_80163CC0[D_800F9774].c = D_800FA9D8[D_80163798[D_801590E0].f][0];
    D_801518E8[D_80163CC0[D_800F9774].a][0] = (s8)D_800FA9D2[D_80163798[D_801590E0].f][0];
    D_800F99EC[D_800F9774].a = D_800F9F3E[D_800FA9D3[D_80163798[D_801590E0].f][0] * 7];
    D_800F99EC[D_800F9774].b = D_800F9F40[D_800FA9D3[D_80163798[D_801590E0].f][0] * 7];
    D_800F99F4[D_800F9774].x = (s8)(u8)D_800FA9D3[D_80163798[D_801590E0].f][0];
    D_800F99F4[D_800F9774].y = D_80163798[D_801590E0].f;
    if (D_800FA9D3[D_80163798[D_801590E0].f][0] == -1) {
        D_800F99F0[D_800F9774].x = -1;
        D_800F99F0[D_800F9774].y = -1;
    } else {
        D_800F99F0[D_800F9774].x = D_800F9F46[D_800FA9D3[D_80163798[D_801590E0].f][0] * 7];
        D_800F99F0[D_800F9774].y = D_800F9F48[D_800FA9D3[D_80163798[D_801590E0].f][0] * 7];
    }
    D_800F9774++;
}

void func_800B7DB4(void) {
    s32 i;

    D_800FA69C = 0;
    D_80163608 = 0;
    D_80162088 = 0;
    D_80161DE8 = 0;
    D_800F836C = 0;
    D_801517B4 = 0;
    D_80151774 = 0;
    for (i = 0; i < D_800F9774; i++) {
        D_80151774 = (1 << D_80163CC0[i].a) | D_80151774;
        if (D_80163CC0[i].b & 1) {
            D_801517B4 = (1 << D_80163CC0[i].a) | D_801517B4;
        }
        if (D_80163CC0[i].b & 2) {
            D_800F836C = (1 << D_80163CC0[i].a) | D_800F836C;
        }
        if (D_80163CC0[i].b & 4) {
            D_80161DE8 = (1 << D_80163CC0[i].a) | D_80161DE8;
        }
        if (D_80163CC0[i].b & 8) {
            D_80162088 = (1 << D_80163CC0[i].a) | D_80162088;
        }
        if (D_80163CC0[i].b & 0x10) {
            D_80163608 = (1 << D_80163CC0[i].a) | D_80163608;
        }
        if (D_80163CC0[i].b & 0x20) {
            D_800FA69C = (1 << D_80163CC0[i].a) | D_800FA69C;
        }
    }
}

void func_800B7F6C(void) {
    u8 pad[8];

    while (D_80062D99 != 0) {
        func_800B7FB4();
    }
    D_80062D98 = 0;
}

void func_800B7FB4(void) {
    D_801518DC = func_80034B44();
}

void func_800B7FDC(void) {
    s32 i;
    s32 o;
    s32 x;
    s32 y;
    u8 *p;
    s32 t;

    func_800B7FB4();
    func_80044244(D_801517C0 + 0x40A4, 0x10);
    func_8004418C(D_801517C0 + 0x4070, 2);
    func_8004418C(D_801517C0 + 0x4078, 2);
    func_80044244(D_801517C0 + 0x70, 0x1000);
    func_80044244(D_801517C0 + 0x4080, 9);
    func_8004418C(D_801517C0 + 0x40E4, 2);
    func_8004418C(D_801517C0 + 0x40EC, 2);
    p = (u8 *)0x80184000;
    if (D_800F8368 == 0) {
        p = (u8 *)0x80168000;
    }
    D_80163C74 = p;
    func_800B8360(1);
    func_800C5CC0();
    func_800B8438();
    i = 0;
    x = D_80162080;
    y = 1;
    for (; i < 10; i++) {
        o = i * 0xB9C;
        if (D_8015190A[o] == 0) {
            D_800F7DE4 = 0;
            break;
        }
        if (x == 0) {
            D_800F7DE4 = y;
        } else {
            D_800F7DE4 = 0;
        }
    }
    ((void (*)(s32, s32, s32))func_800A3ED0)(i, x, y);
    func_800B8360(2);
    func_800DCFD4(D_801517C0 + 0x40E4);
    if (D_800F9D94 == 0) {
        func_80043938(1);
        D_800F9D94 = 1;
    }
    t = D_8016376A & 2;
    if (t) {
        t = (s32)&D_8009D268;
        func_800E16B8(D_801517C0 + 0x40E4, 0x10, 0x10, *(volatile s32 *)t);
    }
    D_800FA9B8 = func_8003CEDC(1);
    func_800D25E8();
    func_800B7FB4();
    D_80158D08 = func_800D8A88();
    func_8003B6DC(D_80162084);
    D_801516F4++;
    func_800B7F6C();
    func_800B950C();
    D_801516A0 = D_800F198C;
}

void func_800B8234(s32 arg0) {
    if (arg0 != 0) {
        func_800D0C80(D_801590CC);
        D_801517BC = 0;
    }
}

void func_800B8268(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        D_80163784[i] = D_801636B9[i][0];
        if (!(D_8015120C[i][0] & 8) && D_801518E6[i][0] != D_80163784[i] && D_80151908[i].b == 1) {
            D_80151922[i][0] |= 1;
            D_801518E6[i][0] = D_80163784[i];
        }
    }
    D_80163787 = 0;
}

void func_800B8360(s32 arg0) {
    void *temp_a1;

    func_80044A68(D_80163C74, 1, 1, (arg0 & 3) << 5, 0);
    temp_a1 = D_80163C74;
    D_80163C74 = temp_a1 + 0xC;
    func_80046794(D_801517C0 + 0x4078, (s32) temp_a1);
}

void func_800B83C4(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_80151200[i].c & 1) {
            func_800BA4C8();
            func_800BA40C();
            return;
        }
    }
    func_800BA40C();
    func_800BA4C8();
}

void func_800B8438(void) {
    func_800B9568();
    if (D_801635FC != 0) {
        D_801635FC--;
    }
    switch (D_80163C7C) {
    case 0:
    case 1:
    case 6:
        break;
    case 2:
        func_800B905C();
        func_800BC440();
        func_800BA4C8();
        break;
    case 3:
    case 4:
    case 5:
    default:
        func_800B8EE4();
        func_800B905C();
        func_800B8234((u8)D_801517BC);
        func_800BC440();
        func_800B7FB4();
        func_800B83C4();
        func_800B8B48();
        break;
    }
    func_800B7FB4();
    func_800B91CC();
    D_80151694 = D_8016375A;
    func_800B85E0();
    func_800BC81C(D_800F8370, D_80151906[D_801590CC].pad[0]);
    func_800BC8B0(D_800F8370);
    func_800B8268();
    func_8003B69C(0, 0, 0);
    func_800BC538();
    func_800BC348();
    func_800BB75C((s32)&D_800FA63C, (s32)&D_800FA958, (s32)&D_80158D00, (s32)&D_801031E8);
    func_800C627C();
}

void func_800B85E0(void) {
    s32 i;

    if (D_800F7ED4 != 0x64 && *(u16 *)&D_800FA6B8 != 0) {
        func_800BB804();
        D_80163C7C = 5;
        func_800D8B2C();
        D_800F7ED4 = 0x64;
        D_801637A0[D_801590E0].a = -3;
        func_800BB684();
        for (i = 0; i < 3; i++) {
            D_80151922[i][0] |= 0x20;
            D_80151200[i].f = D_801636C0[i].v;
        }
    }
    if (D_800F9D98 != 0x64 && (D_800707BE[0] & 1)) {
        D_80163C7C = 5;
        func_800D8B2C();
        D_800F9D98 = 0x64;
        D_801637A0[D_801590E0].a = -1;
        func_800BB684();
    }
    if (D_801590D8 == 0 && *(u16 *)&D_80163B80 != 0) {
        func_800BB864();
        D_801590D8 = 1;
    }
    if (D_800F9D9C != 0x64) {
        if (D_800707BE[0] & 8) {
            for (i = 0; i < 3; i++) {
                D_80151922[i][0] |= 1;
                D_801518E4[i].w = D_801636B9[i][0];
                D_80151922[i][0] |= 0x20;
                D_80151200[i].f = D_801636C0[i].v;
            }
            D_800F9D9C = 0x64;
            D_80163C7C = 5;
            func_800D8B2C();
            D_801637A0[D_801590E0].a = -1;
            func_800BB684();
        }
    }
}

s16 func_800B888C(s32 arg0) {
    s32 i;

    for (i = 0; i < 0x4E; i++) {
        if (arg0 == D_801517F0[i]) {
            return i;
        }
    }
}

void func_800B88CC(s32 arg0) {
    s32 i;

    i = func_800BBEAC(&func_800CE970);
    D_80162978[i].c = 0;
    M2C_SFIELD(&D_80162978[i], s16 *, 8) = arg0;
    func_800B8A34(func_800B888C(arg0), i);
}

void func_800B8944(s32 arg0, s32 arg1) {
    s32 i;

    i = func_800BBEAC(&func_800CE970);
    D_80162978[i].c = 0;
    M2C_SFIELD(&D_80162978[i], s16 *, 8) = arg0;
    ((void (*)(s32, s32))func_800B8A34)(arg1, i);
    if (D_80163CC0[arg1].b & 4) {
        D_8015120C[arg0][0] |= 0x10;
    } else {
        D_8015120C[arg0][0] &= 0xFFEF;
    }
}

u8 func_800B8A34(s32 arg0, s32 arg1) {
    s32 o;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    s32 t6;
    s32 t7;

    o = arg1 << 5;
    t0 = D_800F99EC[arg0].a;
    *(u16 *)(D_80162980 + 2 + o) = t0;
    t1 = D_801590CC;
    t2 = D_800F99EC[arg0].b;
    *(u16 *)(D_80162984 + o) = t1;
    *(u16 *)(D_80162984 + 2 + o) = t2;
    t3 = D_800F99EC[arg0].c;
    *(s32 *)(D_80162988 + o) = t3;
    t4 = D_800F99EC[arg0].d;
    *(s32 *)(D_8016298C + o) = t4;
    t5 = D_800F8CF0;
    t6 = D_800F99EC[arg0].e;
    *(u8 *)(D_80162990 + o) = t5;
    *(u16 *)(D_8016297E + o) = t6;
    t7 = D_800F99EC[arg0].f;
    *(u8 *)(D_80162990 + 1 + o) = t7;
    return t7;
}

void func_800B8B48(void) {
    BtlEv *ev;
    BtlV3 *d;
    s32 s;
    s32 r;
    s32 o;

    d = (BtlV3 *)&D_80151778;
    while (1) {
        r = func_800D4FF0((Q20 **)&ev);
        if (r == 0) {
            break;
        }
        switch (r) {
        case 4:
        case 5:
            s = ev->id;
            D_800F8378 = 0;
            func_800B88CC(s);
            D_80151922[s][0] |= 0x20;
            D_80151200[s].f = D_80163CC4[func_800B888C(s)].a;
            break;
        case 9:
            D_800F8378 = 0;
            func_800B88CC(ev->id);
            break;
        case 10:
            D_800F8378 = 1;
            s = ev->id;
            func_800B8944(s, ev->k);
            D_80151922[s][0] |= 0x20;
            D_80151200[s].f = D_80163CC4[func_800B888C(s)].a;
            D_80163B38++;
            break;
        case 1:
            d->a = ev->a;
            d->b = ev->b;
            d->c = ev->c;
            D_800FAFE8 = ev->k;
            func_800BBEAC(func_800C7340);
            D_800F8364 = 0;
            break;
        case 2:
            D_800F8364 = 0xFF;
            break;
        case 6:
            s = ev->id;
            func_800D6814(s);
            o = s * 0xB9C;
            D_8015190A[o] = 1;
            break;
        case 7:
            func_80033E74(D_800E8C90[ev->k].a, D_800E8C90[ev->k].b, ev->w, 0);
            func_800B7FB4();
            break;
        }
    }
}

void func_800B8E48(u8 arg0) {
    D_80151908[arg0].b = 1;
    D_80151908[arg0].a &= 0x7F;
    D_8015120C[arg0][0] &= 0xFFDF;
}

void func_800B8EE4(void) {
    s32 i;
    s32 k;
    s32 p;

    k = 0;
    for (i = 0; i < 3; i++) {
        if (D_801636B8[k++].a != -1) {
            func_800B5FC4(i);
            if (!(D_80151908[i].a & 2)) {
                p = D_800F8384[D_80151232[i][0]];
                func_800C7C4C(i, *(s32 *)(p + 8) + 0x68, (void *)(p + 0xC), (void *)p);
            }
        }
    }
}

void func_800B8FCC(s32 arg0) {
    s32 i;
    s32 p;
    if (D_80151232[arg0][0] == 6) {
        i = 6;
    } else {
        i = D_800F7E08[arg0 - 4][0];
    }
    p = D_800F8384[i];
    func_800C7C4C(arg0, *(s32 *)(p + 8) + 0x68, (void *)(p + 0xC), (void *)p);
}

void func_800B905C(void) {
    s32 a;
    s32 b;
    s32 i;
    s32 o;
    s32 q;
    u8 v;

    for (i = 4; i < D_800F7E04 + 4; i++) {
        func_800B5FC4(i);
        o = i * 0xB9C;
        v = (&D_80151909)[o];
        if (!(v & 0x40) && !(v & 2)) {
            ((void (*)(s32, s32, s32))func_800B8FCC)(i, a, b);
        }
    }
    for (i = 4; i < D_800F7E04 + 4; i++) {
        o = i * 0xB9C;
        q = i * 0x74;
        v = (&D_80151909)[o];
        if (!(v & 0x40) && !(v & 2) && (D_80151922[i][0] & 1) && (*(u16 *)((u8 *)D_8015120C + q) & 4)) {
            ((void (*)(s32, s32, s32))func_800B8FCC)(i, a, b);
        }
    }
}

void func_800B91CC(void) {
    s32 pt;
    s32 sp14;
    s32 sp18;
    s32 i;
    u8 *r;
    s32 px;
    s32 py;
    u16 t;

    if ((D_8009D7BE & 0x300) == 0x100) {
        for (i = 0; i < 3; i++) {
            D_80163ABC[i].sup = D_80151A54[i][0];
            D_80163ABC[i].tx = D_80151A4C[i].v.a;
            D_80163ABC[i].ty = -0x1F4;
            D_80163ABC[i].tz = D_80151A50[i][0];
            t = *(u16 *)(D_80151A44 + i * 0xB9C);
            D_80163ABC[i].rx = t;
            t = D_80151A46[i][0];
            D_80163ABC[i].ry = t;
            t = D_80151A48[i][0];
            D_80163ABC[i].rz = t;
            func_8003C21C((s32)&D_80163ABC[i], (s32)((u8 *)&D_80163ABC[i] - 0x20));
            func_800BAF34((BtlCoord34 *)((u8 *)&D_80163ABC[i] - 0x20));
            func_8003BBDC(D_800E7D08, &pt, &sp14, &sp18);
            px = ((BtlPt16 *)&pt)->x;
            py = ((BtlPt16 *)&pt)->y;
            D_80151700[i].x = px;
            D_80151700[i].y = py;
        }
        for (i = 4; i < 10; i++) {
            r = (u8 *)D_80151A58;
            r += i * 0xB9C;
            func_8003B48C((MgMat *)(r + D_8015190F[i][0] * 0x34));
            func_8003B51C((MgMat *)(r + D_8015190F[i][0] * 0x34));
            func_8003BBDC(D_800E7D08, &pt, &sp14, &sp18);
            px = ((BtlPt16 *)&pt)->x;
            py = ((BtlPt16 *)&pt)->y;
            D_80151700[i].x = px;
            D_80151700[i].y = py;
        }
    } else {
        for (i = 0; i < 10; i++) {
            r = (u8 *)D_80151A58;
            r += i * 0xB9C;
            func_8003B48C((MgMat *)(r + D_8015190F[i][0] * 0x34));
            func_8003B51C((MgMat *)(r + D_8015190F[i][0] * 0x34));
            func_8003BBDC(D_800E7D08, &pt, &sp14, &sp18);
            px = ((BtlPt16 *)&pt)->x;
            py = ((BtlPt16 *)&pt)->y;
            D_80151700[i].x = px;
            D_80151700[i].y = py;
        }
    }
}

void func_800B950C(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        D_801516FC[i].a.a = D_801516FC[i].b.a;
        D_801516FC[i].a.b = D_801516FC[i].b.b;
    }
}

void func_800B9568(void) {
    BtlCoord34 *c;
    BtlCoord34 *c1;
    BtlCoord34 *c2;
    BtlCoord34 *c2b;
    BtlCoord34 *c4a;
    BtlCoord34 *c4b;
    BtlCoord34 *c4c;
    BtlCoord34 *c4d;
    BtlCoord34 *c5;
    BtlCoord34 *c5b;
    BtlCoord34 *c5c;
    u8 *t;
    u8 *p;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    u8 *p4;
    u8 *p5;
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    s32 r5;
    s32 r6;
    u8 *q;
    u8 *q4;
    u32 w4;
    s32 k1;
    s32 k2;
    s32 k3;
    s32 k4;
    s32 k5;
    s32 k6;
    s32 k7;
    s32 k8;
    s32 n;
    s32 m;

    if (!(D_800F8380 & 8) && (D_80163614 == 0x3A)) {
        func_800C5864();
    }
    func_8003B69C((s32) D_800F5B70, (s32) D_800F5B71, (s32) D_800F5B72);
    r1 = (s32)D_800F8178;
    c = (BtlCoord34 *)(r1 - 0x20);
    func_8003C21C(r1, (s32) c);
    func_800BAF34(c);
    t = (u8 *)(D_801590E8[0] + ((s32)D_801590E8 - 4));
    switch (t[0]) {
    case 0:
        if (!(D_800F8380 & 2)) {
            func_800BA24C();
            func_800BA360(1, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(5, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(6, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(7, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(0xB, D_801517C0 + 0x70, 0xC, 0);
        }
        p1 = (u8 *)&D_801590EC;
        D_8016209C = (void *)((D_801590E8[1] & 0x7FFFFFFF) + ((s32)D_801590E8 - 4));
        if (!(D_800F8380 & 1)) {
            if (!(D_800F8380 & 4)) {
                r2 = (s32)D_800F81AC;
                c1 = (BtlCoord34 *)(r2 - 0x20);
                func_8003C21C(r2, (s32) c1);
                func_800BAF34(c1);
                func_800BA360(4, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(3, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(2, D_801517C0 + 0x40A4, 4, 0);
            }
            func_800BA11C(2, 0x3E8, 0x7530, -0x63C0);
            func_800BA11C(3, 0x3E8, 0x4E20, 0x7530);
            func_800BA11C(4, 0x3E8, 0x2710, 0x4E20);
            func_800BA11C(5, 0x3E8, 0, 0x2710);
            func_800BA11C(6, 0x3E8, -0x2710, 0);
            func_800BA11C(7, 0x3E8, -0x4E20, -0x2710);
            func_800BA11C(8, 0x3E8, -0x7530, -0x4E20);
            func_800BA11C(9, 0x3E8, 0x63C0, -0x7530);
        }
        break;
    case 3:
        if (!(D_800F8380 & 2)) {
            func_800BA360(1, D_801517C0 + 0x4070, 0, 0);
        }
        if (!(D_800F8380 & 1)) {
            if (!(D_800F8380 & 4)) {
                func_800BA360(2, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(3, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(4, D_801517C0 + 0x40A4, 4, 0);
            }
            q = D_800F81AC + 2;
            *(u16 *)q = *(u16 *)q + 1;
            func_8003C21C((s32)(q - 2), (s32)(c2 = (BtlCoord34 *)(q - 0x22)));
            func_800BAF34(c2);
            func_800BA360(5, D_801517C0 + 0x70, 0xC, 0);
            D_800F81E2 += 2;
            func_8003C21C((s32)(q + 0x32), (s32)(c2b = (BtlCoord34 *)(q + 0x12)));
            func_800BAF34(c2b);
            func_800BA360(6, D_801517C0 + 0x70, 0xC, 0);
            D_800F8216 += 4;
            func_8003C21C((s32)(q + 0x66), (s32)(q += 0x46));
            func_800BAF34((BtlCoord34 *) q);
            func_800BA360(7, D_801517C0 + 0x70, 0xC, 0);
        }
        p2 = (u8 *)&D_801590EC;
        D_8016209C = (void *)((D_801590E8[1] & 0x7FFFFFFF) + ((s32)D_801590E8 - 4));
        break;
    case 1:
        if (!(D_800F8380 & 2)) {
            func_800BA360(1, D_801517C0 + 0x4070, 0, 0);
            k1 = 5;
            if (k1 < t[1]) {
                do {
                    func_800BA360(k1, D_801517C0 + 0x4070, 0, 0);
                    k1 += 1;
                } while (k1 < t[1]);
            }
        }
        p = (u8 *)&D_801590EC;
        m = *(s32 *)p & 0x7FFFFFFF;
        n = (s32)(p - 8);
        D_8016209C = (void *)(m + n);
        if (!(D_800F8380 & 1)) {
            if (!(D_800F8380 & 4)) {
                func_800BA360(2, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(3, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(4, D_801517C0 + 0x40A4, 4, 0);
            }
            k2 = t[1];
            if (k2 < *(s32 *)(p - 8) - 1) {
                do {
                    func_800BA360(k2, D_801517C0 + 0x70, 0xC, 0);
                    k2 += 1;
                } while (k2 < *(s32 *)D_801590E4 - 1);
            }
        }
        break;
    case 2:
        p3 = (u8 *)&D_801590EC;
        D_8016209C = (void *)((D_801590E8[1] & 0x7FFFFFFF) + ((s32)D_801590E8 - 4));
        if (!(D_800F8380 & 1)) {
            func_800BA360(1, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(7, D_801517C0 + 0x70, 0xC, 0);
            r3 = (s32)D_800F81AC;
            c4a = (BtlCoord34 *)(r3 - 0x20);
            func_8003C21C(r3, (s32) c4a);
            func_800BAF34(c4a);
            func_800BA360(2, D_801517C0 + 0x70, 0xC, 0);
            func_800BA360(8, D_801517C0 + 0x70, 0xC, 0);
            c4b = (BtlCoord34 *)(D_800F81AC + 0x14);
            func_8003C21C((s32)(D_800F81AC + 0x34), (s32) c4b);
            func_800BAF34(c4b);
            if (D_800F81EA == -0x30D4) {
                D_800F81EA = 0;
            }
            k3 = 3;
            D_800F81EA = (u16) D_800F81EA - 0x64;
            do {
                func_800BA360(k3, D_801517C0 + 0x70, 0xC, 0);
                k3 += 1;
            } while (k3 < 6);
            k4 = 9;
            do {
                func_800BA360(k4, D_801517C0 + 0x70, 0xC, 0);
                k4 += 1;
            } while (k4 < 0xB);
            r4 = (s32)D_800F8248;
            c4c = (BtlCoord34 *)(r4 - 0x20);
            func_8003C21C(r4, (s32) c4c);
            func_800BAF34(c4c);
            if (D_800F8252 == 0) {
                D_800F8252 = 0x30D4;
            }
            k5 = 3;
            D_800F8252 = (u16) D_800F8252 - 0x64;
            do {
                func_800BA360(k5, D_801517C0 + 0x70, 0xC, 0);
                k5 += 1;
            } while (k5 < 6);
            k6 = 9;
            do {
                func_800BA360(k6, D_801517C0 + 0x70, 0xC, 0);
                k6 += 1;
            } while (k6 < 0xB);
            r5 = (s32)D_800F8214;
            c4d = (BtlCoord34 *)(r5 - 0x20);
            func_8003C21C(r5, (s32) c4d);
            func_800BAF34(c4d);
            func_800BA360(6, D_801517C0 + 0x70, 0xC, 0);
            func_800BA2BC(0);
            func_800BA2BC(1);
        }
        break;
    case 4:
        if (!(D_800F8380 & 2)) {
            func_800BA360(1, D_801517C0 + 0x40A4, 3, 0);
            func_800BA360(5, D_801517C0 + 0x40A4, 3, 0);
        }
        p4 = (u8 *)&D_801590EC;
        D_8016209C = (void *)((D_801590E8[1] & 0x7FFFFFFF) + ((s32)D_801590E8 - 4));
        if (!(D_800F8380 & 1)) {
            if (!(D_800F8380 & 4)) {
                func_800BA360(2, D_801517C0 + 0x40A4, 4, 0);
                r6 = (s32)D_800F8248;
                c5 = (BtlCoord34 *)(r6 - 0x20);
                func_8003C21C(r6, (s32) c5);
                func_800BAF34(c5);
                func_800BA360(3, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(4, D_801517C0 + 0x40A4, 4, 0);
            }
            q4 = (u8 *)&D_800F81B0;
            c5b = (BtlCoord34 *)(q4 - 0x24);
            w4 = *(u16 *)q4;
            D_800F81B6 = -0x9C4;
            *(u16 *)q4 = w4 + 8;
            func_8003C21C((s32)(q4 - 4), (s32) c5b);
            func_800BAF34(c5b);
            func_800BA360(6, D_801517C0 + 0x4070, 0, 0);
            c5c = (BtlCoord34 *)(q4 + 0x10);
            D_800F81EA = -0x9C4;
            D_800F81E4 += 6;
            func_8003C21C((s32)(q4 + 0x30), (s32) c5c);
            func_800BAF34(c5c);
            func_800BA360(7, D_801517C0 + 0x4070, 0, 0);
            D_800F821E = -0x9C4;
            D_800F8218 += 4;
            func_8003C21C((s32)(q4 + 0x64), (s32)(q4 += 0x44));
            func_800BAF34((BtlCoord34 *) q4);
            func_800BA360(8, D_801517C0 + 0x4070, 0, 0);
        }
        break;
    case 5:
        if (!(D_800F8380 & 2)) {
            func_800BA360(1, D_801517C0 + 0x70, 0xC, 0);
            k7 = 5;
            if (k7 < t[1]) {
                do {
                    func_800BA360(k7, D_801517C0 + 0x70, 0xC, 0);
                    k7 += 1;
                } while (k7 < t[1]);
            }
        }
        p5 = (u8 *)&D_801590E8[1];
        D_8016209C = (void *)((D_801590E8[1] & 0x7FFFFFFF) + ((s32)D_801590E8 - 4));
        if (!(D_800F8380 & 1)) {
            if (!(D_800F8380 & 4)) {
                func_800BA360(2, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(3, D_801517C0 + 0x40A4, 4, 0);
                func_800BA360(4, D_801517C0 + 0x40A4, 4, 0);
            }
            k8 = t[1];
            while (k8 < D_801590E8[-1] - 1) {
                func_800BA360(k8, D_801517C0 + 0x70, 0xC, 0);
                k8 += 1;
            }
        }
        break;
    }
}

void func_800BA11C(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    BtlCoord34 *c;
    u8 *r;
    s32 i;

    i = arg0 & 0xFF;
    r = (u8 *)&D_800F8178[i];
    c = (BtlCoord34 *)((u8 *)&D_800F8178[i] - 0x20);
    func_8003C21C((s32)r, (s32)c);
    func_800BAF34(c);
    if (D_800F8178[i].z == arg3) {
        D_800F8178[i].z = arg2;
    }
    D_800F8178[i].z = arg1 + D_800F8178[i].z;
    func_800BA360(8, D_801517C0 + 0x70, 0xC, 0);
    func_800BA360(9, D_801517C0 + 0x70, 0xC, 0);
    func_800BA360(0xA, D_801517C0 + 0x70, 0xC, 0);
}

void func_800BA24C(void) {
    D_800F8180.b = 0;
    if (D_80163B44.a == 0) {
        D_800F8180.b = -0x28;
    }
    if (D_80163B44.b == 0) {
        D_800F8180.b -= 0x50;
    }
    D_80163B44.a = (D_80163B44.a - 1) & 3;
    D_80163B44.b = (D_80163B44.b - 1) & 0x1F;
}

void func_800BA2BC(s32 arg0) {
    if (((s16 *)&D_80163B44)[arg0] < 0x10) {
        D_800F8182[arg0][0] = D_800F8182[arg0][0] - 0x19;
    } else {
        D_800F8182[arg0][0] = D_800F8182[arg0][0] + 0x19;
    }
    ((s16 *)&D_80163B44)[arg0] = (((s16 *)&D_80163B44)[arg0] - 1) & 0x1F;
}

void func_800BA360(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v;
    s32 f;
    s32 pad[2];

    v = D_801590E8[arg0];
    *(s16 *)0x1F80032C = 0x20;
    *(s16 *)0x1F80032E = 0;
    *(s16 *)0x1F800328 = 0;
    *(u8 **)0x1F800320 = D_801590E4 + (v & 0x7FFFFFFF);
    if (v & 0x80000000) {
        f = 8;
    } else {
        f = 0;
    }
    arg3 |= 0x180;
    *(s32 *)0x1F800324 = f | arg3;
    *(u16 *)0x1F80032A = D_800F5B74;
    D_80163C74 = func_800D29D4((void *)0x1F800320, arg1, arg2, D_80163C74);
}

void func_800BA40C(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (!(D_80151908[i].a & 2)) {
            func_800C1908(i);
            func_800BA598(i);
            if (D_8015190B[i][0] & 0x80) {
                func_800BB2A8(i);
                func_800BB030(i);
            }
        }
    }
}

void func_800BA4C8(void) {
    s32 i;

    for (i = 4; i < D_800F7E04 + 4; i++) {
        if ((D_80151908[i].a & 0x80) && !(D_80151908[i].a & 2)) {
            func_800C1908(i);
            func_800BA598(i);
            if (D_8015190B[i][0] & 0x80) {
                func_800BB030(i);
            }
        }
    }
}

void func_800BA598(s16 arg0) {
    s32 i;
    BtlB9CPos *pos;
    u8 *p;
    u8 flags;
    u8 *sp220;
    u8 *sp320;
    s32 *sp4;
    s32 *sp8;

    sp220 = (u8 *)0x1F800220;
    sp320 = (u8 *)0x1F800320;
    {
        u16 f = D_8015120C[arg0][0];
        *(s32 *)0x1F80000C = 0;
        if (f & 0x20) {
            *(s32 *)0x1F800000 = ((s16)D_80151238[arg0].a * D_801518EA[arg0].a) >> 0xC;
            *(s32 *)0x1F800004 = (D_8015123A[arg0][0] * D_801518EA[arg0].a) >> 0xC;
            *(s32 *)0x1F800008 = ((s16)D_8015123C[arg0].a * D_801518EA[arg0].a) >> 0xC;
        } else {
            s32 t = D_801518EA[arg0].a;
            *(s32 *)0x1F800008 = t;
            *(s32 *)0x1F800004 = t;
            *(s32 *)0x1F800000 = t;
        }
    }
    {
        BtlB9CPos *p0 = &D_80151A24[arg0];
        func_8003C21C((s32)&p0->pad[0x20], (s32)p0);
        func_800BAF34((BtlCoord34 *)p0);
        ((void (*)(s32, s32))func_800BAFF8)((s32)p0, 0x1F800000);
    }
    func_8003B69C((s32)D_8015190C[arg0].r, (s32)D_8015190C[arg0].g, (s32)D_8015190C[arg0].bl);
    func_800C14C0(arg0 & 0xFF);
    for (i = 0; i < D_801518F4[arg0].n; i++) {
        u8 *row = D_80151A58[arg0];
        p = row + i * 0x34;
        func_8003C21C((s32)(p + 0x20), (s32)p);
    }
    func_800BACEC((s32)arg0);
    for (i = 0; i < D_801518F4[arg0].n; i++) {
        if (D_801518F4[arg0].p[i] != 0) {
            gte_SetRotTrans_d4(((Btl18F4 *)D_801518F4)[arg0].c + i * 0x34);
            if (D_801518E4[arg0].v == 0x9E) {
                *(s32 *)(sp320 + 4) = D_801518F4[arg0].b[i] | 0x1B8;
            } else {
                *(s32 *)(sp320 + 4) = D_801518F4[arg0].b[i] | 0x190;
            }
            *(s32 *)(sp320 + 0) = D_801518F4[arg0].p[i];
            *(u16 *)(sp320 + 8) = D_8015122E[arg0].v;
            *(u16 *)(sp320 + 0xA) = D_801518F8[arg0].w;
            *(s16 *)(sp320 + 0xC) = 0x20;
            *(u16 *)(sp320 + 0xE) = *(u16 *)(&D_801518FA + arg0 * 0xB9C);
            if (!(D_80151908[arg0].a & 4)) {
                D_80163C74 = func_800D29D4(sp320, D_801517C0 + 0x70, 0xC, D_80163C74);
            }
        }
    }
    flags = D_80151908[arg0].a;
    if (!(flags & 4) && !(flags & 0x10)) {
        s32 *sp0;
        s32 t;
        if (!(((s32)D_8016375A >> arg0) & 1)) {
            u32 c = D_8015190C[arg0].r >> 2;
            func_8003B69C((s32)c, (s32)c, (s32)c);
        } else {
            func_8003B69C(0, 0, 0);
        }
        func_8001C3CC((s32)(sp220 + 0x34), (s32)&D_80151A24[arg0], 0x34);
        *(BtlB9CPos **)(sp220 + 0x30) = &D_80151A24[arg0];
        *(s16 *)(sp220 + 0x24) = 0;
        *(s16 *)(sp220 + 0x22) = 0;
        *(s16 *)(sp220 + 0x20) = 0;
        *(s32 *)0x1F80000C = 0;
        if ((s16)D_801518F0[arg0][0] == -1) {
            *(s16 *)(sp220 + 0x2A) = 0;
            D_80151A4E[arg0][0] = 0;
            *(u16 *)(sp220 + 0x28) = 0;
            *(s16 *)(sp220 + 0x2C) = 0;
        } else {
            *(s16 *)(sp220 + 0x2A) = 0;
            D_80151A4E[arg0][0] = 0;
            *(u16 *)(sp220 + 0x28) = *D_80151A80[arg0];
            *(s16 *)(sp220 + 0x2C) = D_80151A84[arg0][0] + D_801518F0[arg0][0];
        }
        sp0 = (s32 *)0x1F800000;
        sp4 = (s32 *)0x1F800004;
        sp8 = (s32 *)0x1F800008;
        t = D_801518EA[arg0].a;
        *sp8 = t;
        *sp4 = t;
        *sp0 = t;
        pos = &D_80151A24[arg0];
        func_8003C21C((s32)&pos->pad[0x20], (s32)pos);
        func_800BAF34((BtlCoord34 *)pos);
        ((void (*)(s32, s32))func_800BAFF8)((s32)pos, 0x1F800000);
        *sp0 = *D_801518EC[arg0];
        *sp4 = 0x1000;
        *sp8 = D_801518EE[arg0][0];
        func_8003C21C((s32)(sp220 + 0x20), (s32)sp220);
        func_800BAF34((BtlCoord34 *)sp220);
        ((void (*)(s32, s32))func_800BAFF8)((s32)sp220, 0x1F800000);
        *(M2C_UNK **)(sp320 + 0) = &D_800EA294;
        *(s32 *)(sp320 + 4) = 0x190;
        *(u16 *)(sp320 + 0xE) = 0;
        *(u16 *)(sp320 + 8) = 0;
        *(u16 *)(sp320 + 0xA) = D_801518F8[arg0].w;
        *(s16 *)(sp320 + 0xC) = 0x20;
        D_80163C74 = func_800D29D4(sp320, D_801517C0 + 0x4078, 0, D_80163C74);
        func_8001C3CC((s32)pos, (s32)(sp220 + 0x34), 0x34);
    }
}

void func_800BACEC(s32 arg0) {
    s32 i;
    u8 *e;
    u8 *row;
    BtlMatrix *m;
    BtlSpMat *sp;

    sp = (BtlSpMat *)0x1F800020;
    for (i = 0; i < D_801518F4[arg0].n; i++) {
        row = D_80151A58[arg0];
        e = row + i * 0x34;
        m = *(BtlMatrix **)(e + 0x30);
        sp->p = m;
        sp->m = *m;
        gte_SetRotMatrix_d(&sp->m);
        gte_ldmcol4(e, 0);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h(e);
        gte_ldmcol4(e + 2, 0);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h(e + 2);
        gte_ldmcol4(e + 4, 0);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h(e + 4);
        gte_SetRotTrans_d4(&sp->m);
        gte_ldv0c(e + 0x28);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(e + 0x14);
    }
}

void func_800BAF34(BtlCoord34 *arg0) {
    s32 flag;
    BtlMatrix *m;

    m = arg0->super;
    *(BtlMatrix **)0x1F800020 = m;
    *(BtlMatrix *)0x1F800024 = *m;
    func_8003B16C(0x1F800024, (s32)arg0);
    func_8003B48C(0x1F800024);
    func_8003B51C(0x1F800024);
    func_8003BC6C((s32)&arg0->t, (s32)arg0->m.t, &flag);
    func_8003B48C((s32)arg0);
    func_8003B51C((s32)arg0);
}

void func_800BAFF8(s32 arg0) {
    func_8003B35C();
    func_8003B48C(arg0);
    func_8003B51C(arg0);
}

void func_800BB030(s16 arg0) {
    s32 i;
    s32 o;
    BtlSp10_800BB030 *sp;

    sp = (BtlSp10_800BB030 *)0x1F800020;
    o = arg0 * 0xB9C;
    func_8003B69C(*((u8 *)D_8015190C + o), *((u8 *)D_8015190C + 1 + o), *((u8 *)D_8015190C + 2 + o));
    func_8003B48C((MgMat *)((u8 *)D_80151A24 + o));
    func_8003B51C((MgMat *)((u8 *)D_80151A24 + o));
    for (i = 0; i < D_800FA714[arg0].n; i++) {
        BtlCoord34 *row = ((Btl6E0Row_800BB030 *)D_800FA6E0)[arg0].a;
        BtlCoord34 *q = &row[i];
        func_8003C21C((s32)&q->r, (s32)q);
    }
    for (i = 0; i < D_800FA714[arg0].n; i++) {
        u8 *r = (arg0 << 6) + D_800FA6E0;
        gte_reg_v0(pp);
        gte_reg_v1(p);
        func_800BAF34((BtlCoord34 *)(r + i * 0x34));
        pp = (s32)(D_800FA6E0 - 4);
        p = i << 2;
        pp = (arg0 << 6) + pp;
        p += pp;
        gte_use(pp);
        p = *(s32 *)p;
        if (p != 0) {
            pp = (s32)((arg0 << 6) + (D_800FA6E0 + 0x36));
            pp = pp + i;
            sp->f0 = p;
            sp->f4 = *(u8 *)pp | 0x180;
            sp->f8 = 0;
            sp->fA = D_801518F8[arg0].w;
            sp->fC = 0x20;
            sp->fE = *(u16 *)((u8 *)&D_801518FA + arg0 * 0xB9C);
            if (!(D_80151908[arg0].a & 4)) {
                D_80163C74 = func_800D29D4(sp, D_801517C0 + 0x70, 0xC, D_80163C74);
            }
        }
    }
}

void func_800BB2A8(u8 arg0) {
    s32 i;
    u32 c;
    u32 *p;
    u32 a;
    u32 b;
    u32 d;

    if (D_801518E4[arg0].v == 0 && (((u8 *)func_80025788(arg0))[0x411] & 0xF) == 0xF) {
        D_800E8E80 = func_800E1A2C();
        if (D_800E8E80 != (&D_800E8E80)[1]) {
            c = D_800E8E80 >> 8;
            c = c * 0x101 | 0xFFFF0000;
            for (i = 0; i < 0x22; i++) {
                p = (u32 *)&D_80163F34[arg0][D_800E8DF8[i]];
                a = p[0];
                p[0] = ((a & 0xFFFF0000) | ((a & 0xFF0000) >> 8) | ((a & 0xFF0000) >> 16)) & c;
                b = p[1];
                p[1] = ((b & 0xFFFF0000) | ((b & 0xFF0000) >> 8) | ((b & 0xFF0000) >> 16)) & c;
                d = p[2];
                p[2] = ((d & 0xFFFF0000) | ((d & 0xFF0000) >> 8) | ((d & 0xFF0000) >> 16)) & c;
            }
        }
        (&D_800E8E80)[1] = D_800E8E80;
    }
}

void func_800BB430(s16 arg0, s32 arg1) {
    s32 i;
    s32 p;

    for (i = 0; i < D_801518F4[arg0].n; i++) {
        p = D_801518F4[arg0].p[i];
        if (p != 0) {
            func_800D3520(p, arg1);
        }
    }
}

void func_800BB4F8(void) {
    u32 *p;

    p = (u32 *) 0x801B0000;
    func_800D2980(p[p[0]] + (s32) p, 0, 0, 0);
}

void func_800BB538(s16 arg0, void *arg1, s32 arg2) {
    s32 o;
    s32 *q;
    s16 k;

    q = D_801590E8;
    k = arg0;
    if (*(u8 *)((s32)D_801590E8 + q[0] - 4) == 2) {
        if (arg2 == 0) {
            func_800BB67C((s32)&D_800F8158, &D_80151A24[arg0]);
        } else {
            func_800BB67C((s32)&D_800F818C, &D_80151A24[arg0]);
        }
    } else if (arg0 == 3) {
        func_800BB67C((s32)&D_800FA63C, &D_80153CF8);
    } else {
        func_800BB67C((s32)&D_800F8158, &D_80151A24[arg0]);
    }
    o = k * 0xB9C;
    func_800BB67C((s32)&D_80151A24[k], (u8 *)D_80151A24 + 0x34 + o);
    func_800C76C8((u8 *)D_80151A24 - 0x130 + o, arg1, k);
}

void func_800BB67C(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = arg0;
}

void func_800BB684(void) {
    s16 v;
    u8 m;

    v = D_801637A0[D_801590E0].a;
    if (v != -4) {
        D_800F8370 = v;
        D_801590DC = 0;
        D_801518AC[3].pos = 0xFF;
        D_801518AC[2].pos = 0xFF;
        D_801518AC[1].pos = 0xFF;
        D_801518AC[0].pos = 0xFF;
        D_8015184C[3].pos = 0xFF;
        D_8015184C[2].pos = 0xFF;
        D_8015184C[1].pos = 0xFF;
        D_8015184C[0].pos = 0xFF;
        func_800BC2F0();
        if (D_800F837C != 3) {
            m = D_801516F4 & 3;
            if (m != 3) {
                D_800F837C = m;
            }
        }
    }
}

void func_800BB75C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag;

    func_800D85B0(arg1, arg2, arg3, D_800E7D10);
    func_8003C21C(arg0 + 0x20, arg0);
    func_8003B32C(arg0, arg0 + 0x28);
    func_8003B16C(arg1, arg0);
    func_8003B48C(arg1);
    func_8003B51C(arg1);
    func_8003BC6C(arg0 + 0x28, arg0 + 0x14, &flag);
    ((void (*)(s32, void *))func_800BAFF8)(arg0, D_800E7D20);
}

void func_800BB804(void) {
    if (!(D_8016376A & 0x20)) {
        func_80033E34(0x77E7, 0x1000, 0x801D0000, (s32) &func_800BB89C);
        func_800B7FB4();
        return;
    }
    D_80163B80 = 0;
    D_800FA6B8 = 0;
}

void func_800BB864(void) {
    func_80033E34(0x77E6, 0x800, 0x801D0000, (s32) &func_800BB89C);
    func_800B7FB4();
}

void func_800BB89C(void) {
    s32 v;

    D_80163B80 = 0;
    D_800FA6B8 = 0;
    if ((D_8016376A & 0x10) || D_80083338 != 0) {
        v = 0x10;
    } else {
        v = 0x14;
    }
    D_8009A000 = v;
    D_8009A004 = 0x801D0000;
    func_8002DA7C();
}

void func_800BB90C(void) {
    D_8009A000 = 0xA0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
}

void func_800BB944(void) {
    func_800BB90C();
    D_8009A000 = 0xF1;
    func_8002DA7C();
}

void func_800BB978(void) {
    D_8009A000 = 0xC1;
    D_8009A004 = 0x12C;
    D_8009A008 = 0;
    func_8002DA7C();
}

void func_800BB9B8(u16 arg0) {
    D_800F4AD0.op = 0x30;
    D_800F4AD0.a = arg0;
    D_800F4AD0.b = arg0;
    func_8002DF88(&D_800F4AD0);
}

void func_800BB9FC(s32 arg0) {
    s32 temp_a0;

    D_8009A000 = 0x2B;
    temp_a0 = arg0 & 0xFFFF;
    D_8009A004 = 0x40;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_800BBA40(s32 arg0) {
    s32 temp_a0;

    D_8009A000 = 0x20;
    temp_a0 = arg0 & 0xFFFF;
    D_8009A004 = 0x40;
    D_8009A008 = temp_a0;
    func_8002DA7C(temp_a0);
}

void func_800BBA84(u16 arg0, s16 arg1, u8 arg2) {
    if (arg1 == -1) {
        D_8009A004 = arg2;
    } else {
        D_8009A004 = (D_801516FC[arg1].a.a / 5 * 2) & 0x7E;
    }
    D_8009A000 = 0x20;
    D_8009A008 = arg0;
    func_8002DA7C();
}

void func_800BBB20(void)
{
  *((s8 *) ((((s8 *)D_80163798 + 1)) + 0)) = 1;
  D_801637A5 = 1;
  D_801637B1 = 1;
  D_801637BD = 1;
  D_801637C9 = 1;
  D_801637D5 = 1;
  if ((*((s8 *) ((((s8 *)D_80163798 + 1)) + (-1)))) == 1)
  {
    *((s8 *) ((((s8 *)D_80163798 + 1)) + (-1))) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0xB)) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x17)) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x23)) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x2F)) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x3B)) = 1;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x47)) = -1;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x15)) = 2;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x21)) = 4;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x2D)) = 6;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x39)) = 8;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x45)) = 0xA;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 4)) = 0x3C;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x10)) = 0x3D;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x1C)) = 0x3E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x28)) = 0x3F;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x34)) = 0x40;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x40)) = 0x47;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 2)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0xE)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x1A)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x26)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x32)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x3E)) = 0x14;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 1)) = 0x1E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0xD)) = 0x1E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x19)) = 0x1E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x25)) = 0x1E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x31)) = 0x1E;
    *((s8 *) ((((s8 *)D_80163798 + 1)) + 0x3D)) = 0x1E;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 9)) = 0;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 7)) = 0;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x13)) = -4;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x1F)) = -4;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x2B)) = -4;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x37)) = -4;
    *((s16 *) ((((s8 *)D_80163798 + 1)) + 0x43)) = -4;
    D_800F9F3E[0] = 0x64;
    *(s16 *)D_800F9F48 = (*(s16 *)D_800F9F46 = -1);
    D_800F9F54 = -1;
    D_800F9F56 = -1;
    D_800F9F62 = -1;
    D_800F9F64 = -1;
    D_800F9F70 = -1;
    D_800F9F72 = -1;
    D_800F9F7E = -1;
    D_800F9F4C = 0xC8;
    D_800F9F5A = 0x12C;
    D_800F9F68 = 0x190;
    D_800F9F76 = 0x1F4;
    D_800F9F40[0] = 0;
    D_800F9F4E = 0;
    D_800F9F80 = -1;
    D_800F9F5C = 0;
    D_800F9F6A = 0;
    D_800F9F78 = 0;
    D_800FA9D0->a = 4;
    D_800FA9E8 = 5;
    D_800FA9D2[0][0] = 1;
    D_800FA9D3[0][0] = 0;
    D_800FA9D4 = 0;
    D_800FA9DC = -1;
    D_800FA9EA = 1;
    D_800FA9EB = 1;
    D_800FA9EC = 0;
    D_800FA9F4 = -1;
    D_800FAA00 = 4;
    D_800FAA02 = 1;
    D_800FAA03 = 2;
    D_800FAA04 = 0;
    D_800FAA18 = 6;
    D_800FAA0C = -1;
    D_800FAA1A = 1;
    D_800FAA1B = 3;
    D_800FAA1C = 0;
    D_800FAA24 = -1;
    D_800FAA30 = 4;
    D_800FAA32 = 1;
    D_800FAA33 = 4;
    D_800FAA34 = 0;
    D_800FAA3C = -1;
    D_800FAA48 = 2;
    D_800FAA4A = 0;
    D_800FAA4B = 0;
    D_800FAA4C = 0;
    D_800FAA54 = -1;
  }
}

void func_800BBDF8(void) {
    if (D_800F8368 == 0) {
        D_800F4AF4 = D_80163C74;
        if ((u32) D_80163C74 > 0x80184000U) {
            func_8003CEBC();
            func_80043938(1);
            func_8003D1B4();
            func_800429E0(0x62, 0);
        }
    } else {
        D_800F4AF8 = D_80163C74;
        if ((u32) D_80163C74 > 0x801A0000U) {
            func_8003CEBC();
            func_80043938(1);
            func_8003D1B4();
            func_800429E0(0x62, 1);
        }
    }
}

s32 func_800BBEAC(void *arg0) {
    s16 i;

    for (i = 0; i < 100; i++) {
        if (D_80161EF0[i] == NULL && i >= D_8015169C) {
            D_80161EF0[i] = arg0;
            D_80162978[i].a = D_8015169C;
            D_80162080++;
            return i;
        }
    }
    func_8003CEBC();
    func_80043938(1);
    func_8003D1B4();
    func_800429E0(0x61, 1);
}

s32 func_800BBF7C(void *arg0) {
    s16 i;

    for (i = 0; i < 10; i++) {
        if (D_80163B48[i] == NULL && i >= D_801590D0) {
            D_80163B48[i] = arg0;
            D_801620AC[i][0] = D_801590D0;
            D_80163B7C++;
            return i;
        }
    }
    func_8003CEBC();
    func_80043938(1);
    func_8003D1B4();
    func_800429E0(0x61, 2);
}

s32 func_800BC04C(void *arg0) {
    s16 i;

    for (i = 0; i < 60; i++) {
        if (D_80163B84[i] == NULL && i >= D_801590D4) {
            D_80163B84[i] = arg0;
            D_801621F0[i][0] = D_801590D4;
            D_80163C78++;
            return i;
        }
    }
    func_8003CEBC();
    func_80043938(1);
    func_8003D1B4();
    func_800429E0(0x61, 4);
}

s32 func_800BC11C(void *arg0) {
    s16 i;

    for (i = 0; i < 16; i++) {
        if (D_800FA978[i] == 0) {
            D_800FA978[i] = (s32)arg0;
            D_800F7ED8[i].a = D_800F8360;
            D_800FA9BC++;
            return i;
        }
    }
    func_8003CEBC();
    func_80043938(1);
    func_8003D1B4();
    func_800429E0(0x61, 3);
}

void func_800BC1E0(void) {
    s32 i;
    B20 *p;
    s16 (*q)[16];
    s16 (*r)[16];

    i = 0;
    p = D_80162978;
    D_80163C78 = 0;
    D_80163B7C = 0;
    D_80162080 = 0;
    for (; i < 0x64; i++) {
        D_80161EF0[i] = 0;
        p->b = 0;
        p++;
        D_80162978[i].a = 0;
    }
    i = 0;
    q = D_801620AC;
    for (; i < 0xA; i++) {
        D_80163B48[i] = 0;
        q[0][1] = 0;
        q++;
        D_801620AC[i][0] = 0;
    }
    i = 0;
    r = D_801621F0;
    for (; i < 0x3C; i++) {
        D_80163B84[i] = 0;
        r[0][1] = 0;
        r++;
        D_801621F0[i][0] = 0;
    }
    func_800BC2F0();
}

void func_800BC2F0(void) {
    s32 i;

    D_800FA9BC = 0;
    for (i = 0; i < 16; i++) {
        D_800FA978[i] = 0;
        D_800F7ED8[i].a = 0;
        D_800F7ED8[i].b = 0;
    }
}

void func_800BC348(void) {
    for (D_8015169C = 0; D_8015169C < 100; D_8015169C++) {
        if (D_80161EF0[D_8015169C] != NULL) {
            ((void (*)(void))D_80161EF0[D_8015169C])();
            if (D_80162978[D_8015169C].a == -1) {
                D_80162978[D_8015169C].a = 0;
                D_80162978[D_8015169C].b = 0;
                D_80161EF0[D_8015169C] = NULL;
                D_80162080--;
            }
        }
    }
    D_8015169C = 0;
}

void func_800BC440(void) {
    for (D_801590D0 = 0; D_801590D0 < 10; D_801590D0++) {
        if (D_80163B48[D_801590D0] != NULL) {
            ((void (*)(void))D_80163B48[D_801590D0])();
            if (D_801620AC[D_801590D0][0] == -1) {
                D_801620AC[D_801590D0][0] = 0;
                D_801620AC[D_801590D0][1] = 0;
                D_80163B48[D_801590D0] = NULL;
                D_80163B7C--;
            }
        }
    }
    D_801590D0 = 0;
}

void func_800BC538(void) {
    for (D_801590D4 = 0; D_801590D4 < 60; D_801590D4++) {
        if (D_80163B84[D_801590D4] != NULL) {
            ((void (*)(void))D_80163B84[D_801590D4])();
            if (D_801621F0[D_801590D4][0] == -1) {
                D_801621F0[D_801590D4][0] = 0;
                D_801621F0[D_801590D4][1] = 0;
                D_80163B84[D_801590D4] = NULL;
                D_80163C78--;
            }
        }
    }
    D_801590D4 = 0;
}

void func_800BC630(void) {
    D_800F8360 = 0;
    do {
        if (D_800FA978[D_800F8360] != 0) {
            ((void (*)(void))D_800FA978[D_800F8360])();
            if (D_800F7ED8[D_800F8360].a == -1) {
                D_800F7ED8[D_800F8360].a = 0;
                D_800F7ED8[D_800F8360].b = 0;
                D_800FA978[D_800F8360] = 0;
                D_800FA9BC -= 1;
            }
        }
        D_800F8360 += 1;
    } while (D_800F8360 < 0x10);
    D_800F8360 = 0;
}

void func_800BC72C(void) {
    func_800C1104();
    func_800BCA58(3);
}

void func_800BC754(void) {
    D_80158D00 = D_80163628[D_80163B3C].a;
    D_80158D02 = D_80163628[D_80163B3C].b;
    D_80158D04 = D_80163628[D_80163B3C].c;
    D_801031E8 = D_80163628[D_80163B3C].d;
    D_801031EA = D_80163628[D_80163B3C].e;
    D_801031EC = D_80163628[D_80163B3C].f;
}

void func_800BC81C(s16 arg0, s16 arg1) {
    s32 i;
    if (D_801590DC == 0) {
        for (i = 0; i < 3; i++) {
            func_800BEA38(i, arg1, arg0);
            func_800BCB1C(i, arg1, arg0);
        }
        func_800BC630();
    }
}

void func_800BC8B0(s16 arg0) {
    s32 v;
    u16 *p;

    if (D_80163614 == 0x4E) {
        p = &D_8009D7BE;
        *p &= 0xFCFF;
    }
    if (D_800F7ED4 == 0x64) {
        if ((D_8009D7BE & 0x300) == 0x100) {
            func_800BC754();
        } else {
            D_801031E0 = 1;
            func_800BCA58(D_800F837C);
        }
        return;
    }
    if (D_800F3896 == 0 && D_800FAFDC == 0) {
        func_800BC72C();
        return;
    }
    v = arg0;
    if (v == -2) {
        D_801031E0 = 1;
        func_800BCA58(D_800F837C);
        return;
    }
    if (v == -1) {
        if ((D_8009D7BE & 0x300) == 0x100) {
            func_800BC754();
        } else {
            func_800BC72C();
        }
        return;
    }
    if ((D_8009D7BE & 0x300) == 0x100) {
        if ((u16)(arg0 - 0x3B) < 2 || v == 0x45 || v == 0x59 || v == 0x6D || v == 0x77 || v == 0xCB) {
            if (D_800F7DE4 == 1) {
                func_800BC72C();
            } else {
                D_801031E0 = 1;
                func_800BCA58(D_800F837C);
            }
        } else {
            func_800BC754();
        }
        return;
    }
    if (D_800F7DE4 == 1 && D_80163614 != 0x4E) {
        func_800BC72C();
    } else {
        D_801031E0 = 1;
        func_800BCA58(D_800F837C);
    }
}

void func_800BCA58(s16 arg0) {
    D_80158D00 = D_80151844[arg0].x;
    D_80158D02 = D_80151844[arg0].y;
    D_80158D04 = D_80151844[arg0].z;
    D_801031E8 = D_801518A4[arg0].x;
    D_801031EA = D_801518A4[arg0].y;
    D_801031EC = D_801518A4[arg0].z;
}

void func_800BCB1C(u8 arg0, s16 arg1, s16 arg2) {
    BtlScrW *sp;
    BtlMove28 *p;
    u8 idx;
    s32 t;
    s32 t5;
    s32 k8;
    s32 i;
    u8 **tp;
    s32 ch0;
    s32 bs0;
    u8 bb0;
    s32 ch1;
    s32 bs1;
    u8 bb1;
    s32 ch2;
    s32 bs2;
    u8 bb2;
    s32 ch3;
    s32 bs3;
    u8 bb3;
    s32 ch4;
    s32 bs4;
    u8 bb4;
    s32 ch5;
    s32 bs5;
    u8 bb5;
    s32 ch6;
    s32 bs6;
    u8 bb6;
    s32 ch7;
    s32 bs7;
    u8 bb7;
    s32 ch8;
    s32 bs8;
    u8 bb8;
    s32 ch9;
    s32 bs9;
    u8 bb9;

    idx = arg0;
    sp = (BtlScrW *)0x1F800020;
    sp->run = 1;
    tp = D_801A0000;
    sp->p = tp[arg2 * 3 + idx];
    if (arg2 == -3) {
        tp = D_801A0008;
        sp->p = tp[idx];
    }
    if (arg2 == -1) {
        sp->p = D_800EA194;
    }
    if (arg2 == -2) {
        sp->p = D_800E9E5C[(u8)D_80163F30];
    }
    if (D_8015184C[idx].pos == 0xFF) {
        D_80151850[idx * 0xE] = 0;
        D_8015184C[idx].pos = 0;
        D_8015184E[idx].w = 0;
        D_80151851[idx * 0xE] = 0;
    }
    if (sp->run != 0) {
        do {
            sp->op = sp->p[D_8015184C[idx].pos++];
            switch (sp->op) {
            case 0xFE:
                if (D_8015184E[idx].w == 0) {
                    sp->op = sp->p[D_8015184C[idx].pos];
                    if (sp->op == 0xC0) {
                        ((BtlSt6 *)&D_80151844[idx])->pos = 0;
                        D_8015184E[idx].w = 0;
                    }
                }
                break;
            case 0xD7:
                *(s32 *)0x1F800000 = sp->p[D_8015184C[idx].pos++];
                *(s32 *)0x1F800004 = sp->p[D_8015184C[idx].pos++];
                (&D_80166F68)[*(s32 *)0x1F800000] = *(u8 *)0x1F800004;
                func_800CDDA4();
                break;
            case 0xD5:
                t5 = func_800BFA98(sp->p, arg0 & 0xFF);
                *(s32 *)0x1F800000 = t5;
                ((void (*)(s32, s32, s32))func_800BBA84)(t5, -1, 0x40);
                break;
            case 0xD6:
                func_800BBA84(0x10C, -1, 0x40);
                D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C4FC8)(0xFA, 0xFA, 0xFA);
                break;
            case 0xD9:
                D_80151844[idx].x = (u16)D_80158D00;
                D_80151844[idx].y = (u16)D_80158D02;
                D_80151844[idx].z = (u16)D_80158D04;
                break;
            case 0xE1:
                D_80151844[idx].x = (u16)D_80163628[D_80163B3C].a;
                D_80151844[idx].y = (u16)D_80163628[D_80163B3C].b;
                D_80151844[idx].z = (u16)D_80163628[D_80163B3C].c;
                break;
            case 0xDD:
                D_80163B3C = sp->p[D_8015184C[idx].pos++];
                break;
            case 0xE2:
                p = &D_800F7ED8[func_800BC11C(func_800C0410)];
                p->x6 = (u16)D_80163628[D_80163B3C].a;
                p->x8 = (u16)D_80163628[D_80163B3C].b;
                p->xA = (u16)D_80163628[D_80163B3C].c;
                p->x4 = sp->p[D_8015184C[idx].pos++];
                p->xC = D_80151844[idx].x;
                p->xE = D_80151844[idx].y;
                p->x10 = D_80151844[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xDA:
                D_80151850[idx * 0xE + 1] = 0;
                break;
            case 0xDB:
                D_80151850[idx * 0xE + 1] = 1;
                break;
            case 0xDE:
                if (sp->p[D_8015184C[idx].pos++] != 0) {
                    D_80161EEC = 3;
                }
                break;
            case 0xF9:
                D_80151844[idx].x = func_800BFA98(sp->p, idx);
                D_80151844[idx].y = func_800BFA98(sp->p, idx);
                D_80151844[idx].z = func_800BFA98(sp->p, idx);
                break;
            case 0xF8:
                i = func_800BC11C(func_800BE49C);
                D_800F7EE0[i].a = func_800BFA98(sp->p, idx);
                D_800F7EE0[i].b = func_800BFA98(sp->p, idx);
                D_800F7EE4[i].a = func_800BFA98(sp->p, idx);
                D_800F7EE4[i].b = func_800BFA98(sp->p, idx);
                D_800F7EDC[i].b = func_800BFA98(sp->p, idx);
                D_800F7EDC[i].a = func_800BFA98(sp->p, idx);
                D_800F7EF0[i * 0x28] = arg0;
                gte_use(i);
                break;
            case 0xF5:
                D_8015184E[idx].w = sp->p[D_8015184C[idx].pos++];
                break;
            case 0xF4:
                if (D_8015184E[idx].w != 0) {
                    ((BtlSt6 *)&D_80151844[idx])->wait = D_8015184E[idx].w + 0xFFFF;
                    ((BtlSt6 *)&D_80151844[idx])->pos = D_8015184C[idx].pos + 0xFFFF;
                    sp->run = 0;
                }
                break;
            case 0xDC:
                D_80151850[idx * 0xE] = 1;
                break;
            case 0xF1:
                D_80151850[idx * 0xE] = 0;
                break;
            case 0xDF:
                D_80161EEC = 0xF;
                break;
            case 0xF3:
                *(s32 *)0x1F80000C = sp->p[D_8015184C[idx].pos++];
                *(s32 *)0x1F800008 = func_800BFA98(sp->p, idx);
                k8 = 0x800;
                ((BtlScrH *)sp)->hA = *(u16 *)0x1F800008 + k8 - (u16)D_80151A46[D_80161EEC][0];
                sp->h8 = ((D_801518EA[D_801590CC].b * D_801518EA[D_801590CC].a) >> 12) + ((D_801518EA[D_80161EEC].b * D_801518EA[D_80161EEC].a) >> 12);
                D_80151844[idx].x = D_80151A4C[D_80161EEC].v.a - ((func_80039A74((s16)((BtlScrH *)sp)->hA) * (s16)sp->h8 / 0x1000) << *(s32 *)0x1F80000C);
                D_80151844[idx].z = D_80151A50[D_80161EEC][0] + ((func_80039B40((s16)((BtlScrH *)sp)->hA) * (s16)sp->h8 / 0x1000) << *(s32 *)0x1F80000C);
                D_80151844[idx].y = D_801518A4[idx].y - func_800BFA98(sp->p, idx);
                break;
            case 0xF2:
                *(s32 *)0x1F80000C = sp->p[D_8015184C[idx].pos++];
                *(s32 *)0x1F800008 = func_800BFA98(sp->p, idx);
                k8 = 0x800;
                ((BtlScrH *)sp)->hA = *(u16 *)0x1F800008 + k8 - (u16)D_80151A46[D_801590CC][0];
                sp->h8 = ((D_801518EA[D_801590CC].b * D_801518EA[D_801590CC].a) >> 12) + ((D_801518EA[D_80161EEC].b * D_801518EA[D_80161EEC].a) >> 12);
                D_80151844[idx].x = D_80151A4C[D_801590CC].v.a - ((func_80039A74((s16)((BtlScrH *)sp)->hA) * (s16)sp->h8 / 0x1000) << *(s32 *)0x1F80000C);
                D_80151844[idx].z = D_80151A50[D_801590CC][0] + ((func_80039B40((s16)((BtlScrH *)sp)->hA) * (s16)sp->h8 / 0x1000) << *(s32 *)0x1F80000C);
                D_80151844[idx].y = D_801518A4[idx].y - func_800BFA98(sp->p, idx);
                break;
            case 0xEF:
                *(s32 *)0x1F80000C = sp->p[D_8015184C[idx].pos++];
                ch0 = *(s32 *)0x1F80000C * 0xB9C;
                bb0 = sp->p[D_8015184C[idx].pos++];
                bs0 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch0 + bs0 + bb0);
                *(s32 *)0x1F800000 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFA98(sp->p, idx);
                func_800BFF88(*(s16 *)0x1F80000C, *(s16 *)0x1F800014, arg0 & 0xFF, 0);
                sp->run = 0;
                break;
            case 0xF7:
                ch1 = D_80161EEC * 0xB9C;
                bb1 = sp->p[D_8015184C[idx].pos++];
                bs1 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch1 + bs1 + bb1);
                *(s32 *)0x1F800000 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFA98(sp->p, idx);
                func_800BFF88(D_80161EEC, *(s16 *)0x1F800014, arg0 & 0xFF, 1);
                sp->run = 0;
                break;
            case 0xF0:
                ch2 = D_801590CC * 0xB9C;
                bb2 = sp->p[D_8015184C[idx].pos++];
                bs2 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch2 + bs2 + bb2);
                *(s32 *)0x1F800000 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFA98(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFA98(sp->p, idx);
                func_800BFF88(D_801590CC, *(s16 *)0x1F800014, arg0 & 0xFF, 0);
                sp->run = 0;
                break;
            case 0xEB:
                sp->h8 = func_800BC11C(func_800BFB88);
                *(s32 *)0x1F80000C = t = D_800F7EDC[(s16)sp->h8].c = sp->p[D_8015184C[idx].pos++];
                D_800F7EE0[(s16)sp->h8].b = (ch3 = t * 0xB9C, bb3 = sp->p[D_8015184C[idx].pos++], bs3 = (s32)D_8015190F_b, *(u8 *)(ch3 + bs3 + bb3));
                D_800F7EE4[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_8015184C[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                D_800F7EF0[(s16)sp->h8 * 0x28] = 0;
                break;
            case 0xE9:
                sp->h8 = func_800BC11C(func_800BFB88);
                D_800F7EDC[(s16)sp->h8].c = D_80161EEC;
                D_800F7EE0[(s16)sp->h8].b = (ch4 = D_80161EEC * 0xB9C, bb4 = sp->p[D_8015184C[idx].pos++], bs4 = (s32)D_8015190F_b, *(u8 *)(ch4 + bs4 + bb4));
                D_800F7EE4[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_8015184C[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                D_800F7EF0[(s16)sp->h8 * 0x28] = 1;
                break;
            case 0xE7:
                sp->h8 = func_800BC11C(func_800BFB88);
                D_800F7EDC[(s16)sp->h8].c = D_801590CC;
                D_800F7EE0[(s16)sp->h8].b = (ch5 = D_801590CC * 0xB9C, bb5 = sp->p[D_8015184C[idx].pos++], bs5 = (s32)D_8015190F_b, *(u8 *)(ch5 + bs5 + bb5));
                D_800F7EE4[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFA98(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_8015184C[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                D_800F7EF0[(s16)sp->h8 * 0x28] = 0;
                break;
            case 0xE6:
                p = &D_800F7ED8[func_800BC11C(func_800C0410)];
                p->x6 = func_800BFA98(sp->p, idx);
                p->x8 = func_800BFA98(sp->p, idx);
                p->xA = func_800BFA98(sp->p, idx);
                p->x4 = sp->p[D_8015184C[idx].pos++];
                p->xC = D_80151844[idx].x;
                p->xE = D_80151844[idx].y;
                p->x10 = D_80151844[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xE0:
                *(s32 *)0x1F800014 = sp->p[D_8015184C[idx].pos++];
                *(s32 *)0x1F80000C = sp->p[D_8015184C[idx].pos++];
                *(s32 *)0x1F800000 = D_8015120E[D_80161EEC].e[*(s32 *)0x1F800014].x + (s16)D_80151A4C[D_80161EEC].v.a;
                *(s32 *)0x1F800008 = D_80151212[D_80161EEC].e[*(s32 *)0x1F800014].x + (s16)D_80151A50[D_80161EEC][0];
                if (*(s32 *)0x1F800014 == 0) {
                    *(s32 *)0x1F800004 = D_80151210[D_80161EEC].e[0].x;
                } else {
                    *(s32 *)0x1F800004 = D_80151210[D_80161EEC].e[*(s32 *)0x1F800014].x + (s16)D_80151A4C[D_80161EEC].v.b;
                }
                p = &D_800F7ED8[func_800BC11C(func_800C0410)];
                p->x6 = *(u16 *)0x1F800000;
                p->x8 = *(u16 *)0x1F800004;
                p->xA = *(u16 *)0x1F800008;
                p->x4 = *(u16 *)0x1F80000C;
                p->xC = D_80151844[idx].x;
                p->xE = D_80151844[idx].y;
                p->x10 = D_80151844[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xD8:
                *(s32 *)0x1F80001C = D_801517F0[sp->p[D_8015184C[idx].pos++]];
                ch6 = *(s32 *)0x1F80001C * 0xB9C;
                bb6 = sp->p[D_8015184C[idx].pos++];
                bs6 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch6 + bs6 + bb6);
                func_800BE69C(*(s16 *)0x1F80001C, idx, sp->p, 1);
                break;
            case 0xE5:
                ch7 = D_80161EEC * 0xB9C;
                bb7 = sp->p[D_8015184C[idx].pos++];
                bs7 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch7 + bs7 + bb7);
                func_800BE69C(D_80161EEC, idx, sp->p, 1);
                break;
            case 0xE4:
                ch8 = D_801590CC * 0xB9C;
                bb8 = sp->p[D_8015184C[idx].pos++];
                bs8 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch8 + bs8 + bb8);
                func_800BE69C(D_801590CC, idx, sp->p, 0);
                break;
            case 0xE3:
                *(s32 *)0x1F800010 = sp->p[D_8015184C[idx].pos++];
                ch9 = *(s32 *)0x1F800010 * 0xB9C;
                bb9 = sp->p[D_8015184C[idx].pos++];
                bs9 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch9 + bs9 + bb9);
                func_800BE69C(*(s16 *)0x1F800010, idx, sp->p, 0);
                break;
            case 0xFF:
                ((BtlSt6 *)&D_80151844[idx])->pos = D_8015184C[idx].pos - 1;
                sp->run = 0;
                break;
            default:
                sp->run = 0;
                break;
            }
        } while (sp->run != 0);
    }
}

void func_800BE49C(void) {
    s32 i;
    u8 id;

    i = D_800F8360;
    id = D_800F7ED8[i].id;
    if (D_800F7ED8[i].x4 == 1) {
        D_800F7ED8[i].a = -1;
    }
    D_800F7ED8[i].xC += D_800F7ED8[i].x8;
    D_80151844[id].x = ((func_80039A74(D_800F7ED8[i].xC) * D_800F7ED8[i].xA) >> 9) + D_801518A4[id].x;
    D_80151844[id].z = ((func_80039B40(D_800F7ED8[i].xC) * D_800F7ED8[i].xA) >> 9) + D_801518A4[id].z;
    D_80151844[id].y += D_800F7ED8[i].x6;
    D_800F7ED8[i].xA += D_800F7ED8[i].xE;
    D_800F7ED8[i].x4--;
}

void func_800BE69C(s16 arg0, u8 arg1, u8 *arg2, u8 arg3) {
    BtlT28b *p;
    s16 *pz;

    *(s32 *)0x1F800000 = func_800BFA98(arg2, arg1);
    *(s32 *)0x1F800004 = func_800BFA98(arg2, arg1);
    *(s32 *)0x1F800008 = func_800BFA98(arg2, arg1);
    *(s32 *)0x1F80000C = arg2[D_8015184C[arg1].pos++];
    func_800C018C(arg0, *(s16 *)0x1F800014, arg1, arg3);
    p = (BtlT28b *)&D_800F7ED8[func_800BC11C(func_800C0410)];
    p->x6 = *(u16 *)0x1F800000;
    p->x8 = *(u16 *)0x1F800004;
    p->xA = *(u16 *)0x1F800008;
    p->x4 = *(u16 *)0x1F80000C;
    pz = &D_80151844[arg1].z;
    p->xC = D_80151844[arg1].x;
    p->xE = D_80151844[arg1].y;
    p->x10 = *pz;
    p->x12 = arg1;
}

void func_800BE86C(s16 arg0, u8 arg1, u8 *arg2) {
    BtlT28b *p;

    *(s32 *)0x1F800000 = func_800BFB10(arg2, arg1);
    *(s32 *)0x1F800004 = func_800BFB10(arg2, arg1);
    *(s32 *)0x1F800008 = func_800BFB10(arg2, arg1);
    *(s32 *)0x1F80000C = arg2[D_801518AC[arg1].pos++];
    func_800C0254(arg0, *(s16 *)0x1F800014);
    p = (BtlT28b *)&D_800F7ED8[func_800BC11C(func_800C0900)];
    p->x6 = *(u16 *)0x1F800000;
    if (D_800F4B00 != 0) {
        p->x8 = 0;
    } else {
        p->x8 = *(u16 *)0x1F800004;
    }
    p->xA = *(u16 *)0x1F800008;
    p->x4 = *(u16 *)0x1F80000C;
    p->xC = D_801518A4[arg1].x;
    p->xE = D_801518A4[arg1].y;
    p->x10 = D_801518A4[arg1].z;
    p->x12 = arg1;
}

void func_800BEA38(u8 arg0, s16 arg1, s16 arg2) {
    BtlScrW *sp;
    BtlMove28 *p;
    u8 idx;
    s32 t;
    u8 **tp;
    s32 ch0;
    s32 bs0;
    u8 bb0;
    s32 ch1;
    s32 bs1;
    u8 bb1;
    s32 ch2;
    s32 bs2;
    u8 bb2;
    s32 ch3;
    s32 bs3;
    u8 bb3;
    s32 ch4;
    s32 bs4;
    u8 bb4;
    s32 ch5;
    s32 bs5;
    u8 bb5;
    s32 ch6;
    s32 bs6;
    u8 bb6;
    s32 ch7;
    s32 bs7;
    u8 bb7;
    s32 ch8;
    s32 bs8;
    u8 bb8;
    s32 ch9;
    s32 bs9;
    u8 bb9;

    idx = arg0;
    sp = (BtlScrW *)0x1F800020;
    sp->run = 1;
    tp = D_801A0004;
    sp->p = tp[arg2 * 3 + idx];
    if (arg2 == -3) {
        tp = D_801A000C;
        sp->p = tp[idx];
    }
    if (arg2 == -1) {
        sp->p = D_800EA198;
    }
    if (arg2 == -2) {
        sp->p = D_800E9FF8[(u8)D_80163F30];
    }
    if (D_801518AC[idx].pos == 0xFF) {
        D_801518AC[idx].pos = 0;
        D_801518AE[idx].w = 0;
        D_801518B0[idx * 0xE] = 0;
        D_800F4B00 = 0;
    }
    if (sp->run != 0) {
        do {
            sp->op = sp->p[D_801518AC[idx].pos++];
            switch (sp->op) {
            case 0xFE:
                if (D_801518AE[idx].w == 0) {
                    sp->op = sp->p[D_801518AC[idx].pos];
                    if (sp->op == 0xC0) {
                        ((BtlSt6 *)&D_801518A4[idx])->pos = 0;
                        D_801518AE[idx].w = 0;
                    }
                }
                break;
            case 0xFA:
                D_801518A4[idx].x = func_800BFB10(sp->p, idx);
                D_801518A4[idx].y = func_800BFB10(sp->p, idx);
                D_801518A4[idx].z = func_800BFB10(sp->p, idx);
                break;
            case 0xF5:
                D_801518AE[idx].w = sp->p[D_801518AC[idx].pos++];
                break;
            case 0xF4:
                if (D_801518AE[idx].w != 0) {
                    ((BtlSt6 *)&D_801518A4[idx])->wait = D_801518AE[idx].w + 0xFFFF;
                    ((BtlSt6 *)&D_801518A4[idx])->pos = D_801518AC[idx].pos + 0xFFFF;
                    sp->run = 0;
                }
                break;
            case 0xDB:
                D_801518B0[idx * 0xE] = 0;
                break;
            case 0xDC:
                D_801518B0[idx * 0xE] = 1;
                break;
            case 0xF0:
                *(s32 *)0x1F80000C = sp->p[D_801518AC[idx].pos++];
                ch0 = *(s32 *)0x1F80000C * 0xB9C;
                bb0 = sp->p[D_801518AC[idx].pos++];
                bs0 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch0 + bs0 + bb0);
                *(s32 *)0x1F800000 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFB10(sp->p, idx);
                func_800C0088(*(s16 *)0x1F80000C, *(s16 *)0x1F800014, arg0 & 0xFF);
                sp->run = 0;
                break;
            case 0xF8:
                ch1 = D_80161EEC * 0xB9C;
                bb1 = sp->p[D_801518AC[idx].pos++];
                bs1 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch1 + bs1 + bb1);
                *(s32 *)0x1F800000 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFB10(sp->p, idx);
                func_800C0088(D_80161EEC, *(s16 *)0x1F800014, arg0 & 0xFF);
                sp->run = 0;
                break;
            case 0xDE:
                if (sp->p[D_801518AC[idx].pos++] != 0) {
                    D_80161EEC = 3;
                }
                break;
            case 0xDF:
                D_80161EEC = 0xF;
                break;
            case 0xF9:
                ch2 = D_801590CC * 0xB9C;
                bb2 = sp->p[D_801518AC[idx].pos++];
                bs2 = (s32)D_8015190F_a;
                *(s32 *)0x1F800014 = *(u8 *)(ch2 + bs2 + bb2);
                *(s32 *)0x1F800000 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800004 = func_800BFB10(sp->p, idx);
                *(s32 *)0x1F800008 = func_800BFB10(sp->p, idx);
                func_800C0088(D_801590CC, *(s16 *)0x1F800014, arg0 & 0xFF);
                sp->run = 0;
                break;
            case 0xEC:
                sp->h8 = func_800BC11C(func_800BFDA0);
                *(s32 *)0x1F80000C = t = D_800F7EDC[(s16)sp->h8].c = sp->p[D_801518AC[idx].pos++];
                D_800F7EE0[(s16)sp->h8].b = (ch3 = t * 0xB9C, bb3 = sp->p[D_801518AC[idx].pos++], bs3 = (s32)D_8015190F_b, *(u8 *)(ch3 + bs3 + bb3));
                D_800F7EE4[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_801518AC[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                break;
            case 0xEA:
                sp->h8 = func_800BC11C(func_800BFDA0);
                D_800F7EDC[(s16)sp->h8].c = D_80161EEC;
                D_800F7EE0[(s16)sp->h8].b = (ch4 = D_80161EEC * 0xB9C, bb4 = sp->p[D_801518AC[idx].pos++], bs4 = (s32)D_8015190F_b, *(u8 *)(ch4 + bs4 + bb4));
                D_800F7EE4[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_801518AC[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                break;
            case 0xE8:
                sp->h8 = func_800BC11C(func_800BFDA0);
                D_800F7EDC[(s16)sp->h8].c = D_801590CC;
                D_800F7EE0[(s16)sp->h8].b = (ch5 = D_801590CC * 0xB9C, bb5 = sp->p[D_801518AC[idx].pos++], bs5 = (s32)D_8015190F_b, *(u8 *)(ch5 + bs5 + bb5));
                D_800F7EE4[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EE8[(s16)sp->h8].a = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].b = func_800BFB10(sp->p, idx);
                D_800F7EDC[(s16)sp->h8].a = sp->p[D_801518AC[idx].pos++];
                D_800F7EE4[(s16)sp->h8].a = arg0 & 0xFF;
                break;
            case 0xD9:
                D_801518A4[idx].x = (u16)D_801031E8;
                D_801518A4[idx].y = (u16)D_801031EA;
                D_801518A4[idx].z = (u16)D_801031EC;
                break;
            case 0xDD:
                D_80163B3C = sp->p[D_801518AC[idx].pos++];
                break;
            case 0xE1:
                D_801518A4[idx].x = (u16)D_80163628[D_80163B3C].d;
                D_801518A4[idx].y = (u16)D_80163628[D_80163B3C].e;
                D_801518A4[idx].z = (u16)D_80163628[D_80163B3C].f;
                break;
            case 0xE2:
                p = &D_800F7ED8[func_800BC11C(func_800C0900)];
                p->x6 = (u16)D_80163628[D_80163B3C].d;
                p->x8 = (u16)D_80163628[D_80163B3C].e;
                p->xA = (u16)D_80163628[D_80163B3C].f;
                p->x4 = sp->p[D_801518AC[idx].pos++];
                p->xC = D_801518A4[idx].x;
                p->xE = D_801518A4[idx].y;
                p->x10 = D_801518A4[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xE6:
                p = &D_800F7ED8[func_800BC11C(func_800C0900)];
                p->x6 = func_800BFB10(sp->p, idx);
                p->x8 = func_800BFB10(sp->p, idx);
                p->xA = func_800BFB10(sp->p, idx);
                p->x4 = sp->p[D_801518AC[idx].pos++];
                p->xC = D_801518A4[idx].x;
                p->xE = D_801518A4[idx].y;
                p->x10 = D_801518A4[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xE0:
                *(s32 *)0x1F800014 = sp->p[D_801518AC[idx].pos++];
                *(s32 *)0x1F80000C = sp->p[D_801518AC[idx].pos++];
                *(s32 *)0x1F800000 = D_80151214_a[D_80161EEC].e[*(s32 *)0x1F800014].x + (s16)D_80151A4C[D_80161EEC].v.a;
                *(s32 *)0x1F800008 = D_80151218[D_80161EEC].e[*(s32 *)0x1F800014].x + (s16)D_80151A50[D_80161EEC][0];
                if (*(s32 *)0x1F800014 == 0) {
                    *(s32 *)0x1F800004 = D_80151214_b[D_80161EEC].e[0].y;
                } else {
                    *(s32 *)0x1F800004 = D_80151214_c[D_80161EEC].e[*(s32 *)0x1F800014].y + (s16)D_80151A4C[D_80161EEC].v.b;
                }
                p = &D_800F7ED8[func_800BC11C(func_800C0900)];
                p->x6 = *(u16 *)0x1F800000;
                p->x8 = *(u16 *)0x1F800004;
                p->xA = *(u16 *)0x1F800008;
                p->x4 = *(u16 *)0x1F80000C;
                p->xC = D_801518A4[idx].x;
                p->xE = D_801518A4[idx].y;
                p->x10 = D_801518A4[idx].z;
                p->x12 = arg0 & 0xFF;
                break;
            case 0xD8:
                D_800F4B00 = 1;
                *(s32 *)0x1F80001C = D_801517F0[sp->p[D_801518AC[idx].pos++]];
                ch6 = *(s32 *)0x1F80001C * 0xB9C;
                bb6 = sp->p[D_801518AC[idx].pos++];
                bs6 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch6 + bs6 + bb6);
                func_800BE86C(*(s16 *)0x1F80001C, idx, sp->p);
                break;
            case 0xE5:
                ch7 = D_80161EEC * 0xB9C;
                bb7 = sp->p[D_801518AC[idx].pos++];
                bs7 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch7 + bs7 + bb7);
                func_800BE86C(D_80161EEC, idx, sp->p);
                break;
            case 0xE4:
                ch8 = D_801590CC * 0xB9C;
                bb8 = sp->p[D_801518AC[idx].pos++];
                bs8 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch8 + bs8 + bb8);
                func_800BE86C(D_801590CC, idx, sp->p);
                break;
            case 0xE3:
                *(s32 *)0x1F800010 = sp->p[D_801518AC[idx].pos++];
                ch9 = *(s32 *)0x1F800010 * 0xB9C;
                bb9 = sp->p[D_801518AC[idx].pos++];
                bs9 = (s32)D_8015190F_c;
                *(s32 *)0x1F800014 = *(u8 *)(ch9 + bs9 + bb9);
                func_800BE86C(*(s16 *)0x1F800010, idx, sp->p);
                break;
            case 0xFF:
                ((BtlSt6 *)&D_801518A4[idx])->pos = D_801518AC[idx].pos - 1;
                sp->run = 0;
                break;
            default:
                sp->run = 0;
                break;
            }
        } while (sp->run != 0);
    }
}

s16 func_800BFA98(u8 *arg0, u8 arg1) {
    s32 lo;
    s32 hi;

    lo = arg0[D_8015184C[arg1].pos++];
    hi = arg0[D_8015184C[arg1].pos++];
    return (hi << 8) + lo;
}

s16 func_800BFB10(u8 *arg0, u8 arg1) {
    s32 lo;
    s32 hi;

    lo = arg0[D_801518AC[arg1].pos++];
    hi = arg0[D_801518AC[arg1].pos++];
    return (hi << 8) + lo;
}

void func_800BFB88(void) {
    BtlSVec sp10;

    if (D_800F7ED8[D_800F8360].x4 == 1) {
        D_800F7ED8[D_800F8360].a = -1;
    }
    *(s32 *)0x1F80000C = D_800F7ED8[D_800F8360].x8;
    *(s32 *)0x1F800014 = D_800F7ED8[D_800F8360].xA;
    *(s32 *)0x1F800018 = D_800F7ED8[D_800F8360].xC;
    func_800D3994(*(s32 *)0x1F80000C, *(s32 *)0x1F800014, &sp10);
    *(s32 *)0x1F800000 = D_800F7ED8[D_800F8360].xE;
    *(s32 *)0x1F800004 = D_800F7ED8[D_800F8360].x10;
    *(s32 *)0x1F800008 = D_800F7ED8[D_800F8360].x6;
    func_800C0DD8(*(s32 *)0x1F80000C, (u8)D_800F7ED8[D_800F8360].xC, D_800F7ED8[D_800F8360].id);
    D_80151844[*(s32 *)0x1F800018].x = sp10.vx + *(u16 *)0x1F800000;
    D_80151844[*(s32 *)0x1F800018].y = sp10.vy + *(u16 *)0x1F800004;
    D_80151844[*(s32 *)0x1F800018].z = sp10.vz + *(u16 *)0x1F800008;
    D_800F7ED8[D_800F8360].x4--;
}

void func_800BFDA0(void) {
    BtlSVec sp10;

    if (D_800F7ED8[D_800F8360].x4 == 1) {
        D_800F7ED8[D_800F8360].a = -1;
    }
    *(s32 *)0x1F80000C = D_800F7ED8[D_800F8360].x8;
    *(s32 *)0x1F800014 = D_800F7ED8[D_800F8360].xA;
    *(s32 *)0x1F800018 = D_800F7ED8[D_800F8360].xC;
    func_800D3994(*(s32 *)0x1F80000C, *(s32 *)0x1F800014, &sp10);
    *(s32 *)0x1F800004 = func_800C0314(*(s32 *)0x1F800004, (u8)*(s32 *)0x1F80000C);
    *(s32 *)0x1F800000 = D_800F7ED8[D_800F8360].xE;
    *(s32 *)0x1F800004 = D_800F7ED8[D_800F8360].x10;
    *(s32 *)0x1F800008 = D_800F7ED8[D_800F8360].x6;
    D_801518A4[*(s32 *)0x1F800018].x = sp10.vx + *(u16 *)0x1F800000;
    D_801518A4[*(s32 *)0x1F800018].y = sp10.vy + *(u16 *)0x1F800004;
    D_801518A4[*(s32 *)0x1F800018].z = sp10.vz + *(u16 *)0x1F800008;
    D_800F7ED8[D_800F8360].x4--;
}

void func_800BFF88(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    BtlSVec sp10;
    s16 i;

    if (arg0 == 0xF) {
        func_800D54EC(D_80151774, &sp10);
    } else {
        func_800D3994(arg0, arg1, &sp10);
        func_800C0DD8(arg0, arg2, arg3);
    }
    i = arg2;
    D_80151844[i].x = sp10.vx + *(u16 *)0x1F800000;
    D_80151844[i].y = sp10.vy + *(u16 *)0x1F800004;
    D_80151844[i].z = sp10.vz + *(u16 *)0x1F800008;
}

void func_800C0088(s16 arg0, s16 arg1, s16 arg2) {
    BtlSVec sp10;
    u8 id;
    s16 i;
    s32 *p;

    if (arg0 == 0xF) {
        func_800D54EC(D_80151774, &sp10);
    } else {
        func_800D3994(arg0, arg1, &sp10);
        id = arg0 & 0xFF;
        p = (s32 *)0x1F800004;
        *p = func_800C0314(*p, id);
    }
    i = arg2;
    D_801518A4[i].x = sp10.vx + *(u16 *)0x1F800000;
    D_801518A4[i].y = sp10.vy + *(u16 *)0x1F800004;
    D_801518A4[i].z = sp10.vz + *(u16 *)0x1F800008;
}

void func_800C018C(s16 arg0, s16 arg1, u8 arg2, u8 arg3) {
    BtlSVec v;

    if (arg0 == 15) {
        func_800D54EC(D_80151774, &v);
    } else {
        func_800D3994(arg0, arg1, &v);
        func_800C0DD8(arg0, arg2, arg3);
    }
    *(s32 *)0x1F800000 += v.vx;
    *(s32 *)0x1F800004 += v.vy;
    *(s32 *)0x1F800008 += v.vz;
}

void func_800C0254(s16 arg0, s16 arg1) {
    BtlSVec v;

    if (arg0 == 15) {
        func_800D54EC(D_80151774, &v);
    } else {
        func_800D3994(arg0, arg1, &v);
        *(s32 *)0x1F800004 = ((s32 (*)(s32, u8))func_800C0314)(*(s32 *)0x1F800004, arg0);
    }
    *(s32 *)0x1F800000 += v.vx;
    *(s32 *)0x1F800004 += v.vy;
    *(s32 *)0x1F800008 += v.vz;
}

s32 func_800C0314(s32 arg0, s32 arg1) {
    if (D_801518E6[arg1 & 0xFF][0] == 1 && D_80151230[arg1 & 0xFF][0] > 0) {
        return arg0;
    }
    return arg0 + D_80151230[arg1 & 0xFF][0];
}

s16 func_800C03B8(s16 arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = arg0 - arg1;
    return func_80039F5C(temp_a0 * temp_a0, arg1);
}

s32 func_800C03FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = arg1;
    if (arg0 < 0) {
        var_v0 = -var_v0;
    }
    return var_v0;
}

void func_800C0410(void) {
    s32 i;

    i = D_800F8360;
    switch (D_800F7ED8[i].b) {
    case 0:
        func_800C0480(i);
        i = D_800F8360;
    case 1:
        func_800C0630(i);
        break;
    }
}

void func_800C0480(s16 arg0) {
    BtlT28b *p;

    p = (BtlT28b *)&D_800F7ED8[arg0];
    p->b++;
    if (D_80151850[p->x12 * 0xE + 1] == 0) {
        p->x1E = 0;
        p->x1A = p->x4;
        return;
    }
    p->x14 = ((func_800C03FC(p->x6 - p->xC, func_800C03B8(p->x6, p->xC)) + 1) * 16) / p->x4;
    p->x16 = ((func_800C03FC(p->x8 - p->xE, func_800C03B8(p->x8, p->xE)) + 1) * 16) / p->x4;
    p->x18 = ((func_800C03FC(p->xA - p->x10, func_800C03B8(p->xA, p->x10)) + 1) * 16) / p->x4;
}

void func_800C0630(s16 arg0) {
    BtlMove28 *p;
    s32 a;
    s32 b;
    s32 c;

    p = &D_800F7ED8[arg0];
    if (p->x4 == 1) {
        p->a = -1;
        D_80151842[p->x12].x = (u16)p->x6;
        D_80151842[p->x12].y = (u16)p->x8;
        D_80151842[p->x12].z = (u16)p->xA;
        return;
    }
    if (*((u8 *)D_80151842 + 15 + p->x12 * 0xE) == 0) {
        D_80151842[p->x12].x = func_800C1304(p->xC, p->x6, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
        D_80151842[p->x12].y = func_800C1304(p->xE, p->x8, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
        D_80151842[p->x12].z = func_800C1304(p->x10, p->xA, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
        M2C_FIELD(p, s16 *, 0x1E) = (u16)M2C_FIELD(p, s16 *, 0x1E) + 1;
    } else {
        a = D_80151842[p->x12].x * 0x10;
        *(s32 *)0x1F800000 = a;
        b = D_80151842[p->x12].y * 0x10;
        *(s32 *)0x1F800004 = b;
        c = D_80151842[p->x12].z * 0x10;
        *(s32 *)0x1F800008 = c;
        D_80151842[p->x12].x = (p->x14 + a) >> 4;
        D_80151842[p->x12].y = (p->x16 + b) >> 4;
        D_80151842[p->x12].z = (M2C_FIELD(p, s16 *, 0x18) + c) >> 4;
    }
    p->x4 = (u16)p->x4 - 1;
}

void func_800C0900(void) {
    s32 i;

    i = D_800F8360;
    switch (D_800F7ED8[i].b) {
    case 0:
        func_800C0970(i);
        i = D_800F8360;
    case 1:
        func_800C0B20(i);
        break;
    }
}

void func_800C0970(s16 arg0) {
    BtlT28b *p;

    p = (BtlT28b *)&D_800F7ED8[arg0];
    p->b++;
    if (D_801518B0[p->x12 * 0xE] == 0) {
        p->x1E = 0;
        p->x1A = p->x4;
        return;
    }
    p->x14 = ((func_800C03FC(p->x6 - p->xC, func_800C03B8(p->x6, p->xC)) + 1) * 16) / p->x4;
    p->x16 = ((func_800C03FC(p->x8 - p->xE, func_800C03B8(p->x8, p->xE)) + 1) * 16) / p->x4;
    p->x18 = ((func_800C03FC(p->xA - p->x10, func_800C03B8(p->xA, p->x10)) + 1) * 16) / p->x4;
}

void func_800C0B20(s16 arg0) {
    BtlMove28 *p;
    s32 a;
    s32 b;
    s32 c;

    p = &D_800F7ED8[arg0];
    if (p->x4 == 1) {
        p->a = -1;
        D_801518A2[p->x12].x = (u16)p->x6;
        D_801518A2[p->x12].y = (u16)p->x8;
        D_801518A2[p->x12].z = (u16)p->xA;
        return;
    }
    if (*((u8 *)D_801518A2 + 14 + p->x12 * 0xE) == 0) {
        D_801518A2[p->x12].x = func_800C1304(p->xC, p->x6, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
        D_801518A2[p->x12].y = func_800C1304(p->xE, p->x8, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
        D_801518A2[p->x12].z = func_800C1304(p->x10, p->xA, M2C_FIELD(p, s16 *, 0x1A), M2C_FIELD(p, s16 *, 0x1E));
    } else {
        a = D_801518A2[p->x12].x * 0x10;
        *(s32 *)0x1F800000 = a;
        b = D_801518A2[p->x12].y * 0x10;
        *(s32 *)0x1F800004 = b;
        c = D_801518A2[p->x12].z * 0x10;
        *(s32 *)0x1F800008 = c;
        D_801518A2[p->x12].x = (p->x14 + a) >> 4;
        D_801518A2[p->x12].y = (p->x16 + b) >> 4;
        D_801518A2[p->x12].z = (M2C_FIELD(p, s16 *, 0x18) + c) >> 4;
    }
    M2C_FIELD(p, s16 *, 0x1E) = (u16)M2C_FIELD(p, s16 *, 0x1E) + 1;
    p->x4 = (u16)p->x4 - 1;
}

void func_800C0DD8(s16 arg0, u8 arg1, u8 arg2) {
    s32 t;
    s32 s;
    s32 a;

    t = *(u16 *)((u8 *)D_80151200 + arg0 * 0x74 + 4);
    if (D_801518EA[arg0].a < 0x1000) {
        t = (u16)(t >> 1);
        if (t < 0x100) {
            t = 0x100;
        }
    }
    *(s32 *)0x1F800000 = (t * *(s32 *)0x1F800000) >> 8;
    t = *(u16 *)((u8 *)D_80151200 + arg0 * 0x74 + 6);
    if (D_801518EA[arg0].a < 0x1000) {
        t = (u16)(t >> 1);
        if (t < 0x100) {
            t = 0x100;
        }
    }
    *(s32 *)0x1F800004 = (t * *(s32 *)0x1F800004) >> 8;
    t = *(u16 *)((u8 *)D_80151200 + arg0 * 0x74 + 8);
    if (D_801518EA[arg0].a < 0x1000) {
        t = (u16)(t >> 1);
        if (t < 0x100) {
            t = 0x100;
        }
    }
    *(s32 *)0x1F800008 = (t * *(s32 *)0x1F800008) >> 8;
    if (D_80151850[arg1 * 0xE] != 0) {
        s = ((s32 (*)(s32))func_80039F5C)(*(s32 *)0x1F800000 * *(s32 *)0x1F800000 + *(s32 *)0x1F800008 * *(s32 *)0x1F800008);
        if (arg2 != 0) {
            a = func_8003CC1C(*(s32 *)0x1F800000, *(s32 *)0x1F800008) + *(s16 *)((u8 *)D_80151200 + arg0 * 0x74 + 0x2C);
        } else {
            a = func_8003CC1C(*(s32 *)0x1F800000, *(s32 *)0x1F800008) + D_80151A46[arg0][0];
        }
        *(s32 *)0x1F800000 = func_80039A74(a) * s >> 12;
        *(s32 *)0x1F800008 = ((s32 (*)(s32))func_80039B40)(a) * s >> 12;
    }
}

void func_800C1104(void) {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    s32 da;
    s32 db;
    s32 dc;
    s32 dd;
    s32 de;
    s32 df;
    s32 i;

    a = D_80158D00;
    b = D_80158D02;
    c = D_80158D04;
    D_80151844[3].x = a;
    d = D_801031E8;
    e = D_801031EA;
    f = D_801031EC;
    D_80151870 = b;
    D_80151872 = c;
    D_801518A4[3].x = d;
    D_801518D0 = e;
    D_801518D2 = f;
    if (D_801031E0 != 0) {
        i = D_80163B3C;
        da = (*(s16 *)&D_80163628[i].a - (s16)a) / 2;
        D_80151844[3].x = a + da;
        db = (D_8016362A[i].v - (s16)b) / 2;
        D_80151870 = b + db;
        dc = (D_8016362C[i].v - (s16)c) / 2;
        D_80151872 = c + dc;
        dd = (D_8016362E[i].v - (s16)d) / 2;
        D_801518A4[3].x = d + dd;
        de = (D_80163630[i].v - (s16)e) / 2;
        D_801518D0 = e + de;
        df = (D_80163632[i].v - (s16)f) / 2;
        D_801518D2 = f + df;
        if (da == 0 && db == 0 && dc == 0 && dd == 0 && de == 0 && df == 0) {
            D_801031E0 = 0;
        }
    }
}

s32 func_800C1304(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 d;
    d = arg1 - arg0;
    return arg0 + (func_80039B40((arg3 << 11) / arg2 + 0x800) + 0x1000) * d / 8192;
}

void func_800C1394(s32 arg0) {
    s32 i;
    u8 *row;
    u8 *p;

    i = arg0 & 0xFF;
    row = D_80151A58[i];

    D_8015246E[i].b = D_80151226[i].a;
    D_8015246E[i].a += 0x80;
    p = &row[0x9F4];
    func_8003C21C((s32)&row[0xA14], (s32)p);
    func_800BAF34((BtlCoord34 *)p);
    *(u8 **)0x1F800020 = D_800EA470;
    *(s32 *)0x1F800024 = 0x90;
    *(s16 *)0x1F80002E = 0;
    *(s16 *)0x1F80002A = 0;
    *(s16 *)0x1F800028 = 0;
    *(s16 *)0x1F80002C = 0x20;
    D_80163C74 = func_800D29D4((void *)0x1F800020, D_801517C0 + 0x70, 0xC, D_80163C74);
}

void func_800C14C0(s32 arg0) {
    u8 id;
    s32 id2;
    s32 f;
    s32 v;
    s16 a1;
    s32 t;

    id = arg0;
    if (id != 3) {
        if (!(D_80151908[id].a & 4)) {
            f = D_801636C4[id].v;
            if (f & 0x200000) {
                func_800C2150(id, D_801636BA[id][0]);
            } else if (f & 0x2000) {
                id2 = arg0 & 0xFF;
                func_800C2150(id, D_801636BB[id][0]);
            } else {
                v = D_80151200[id].f;
                a1 = 0xE0;
                if ((v & 4) || (a1 = 0xEF, (v & 0x80) != 0)) {
                    func_800C2000(id, a1);
                }
            }
        }
        id2 = arg0 & 0xFF;
        if (!(D_80151908[id2].a & 1)) {
            if (((s16 (*)(s32))func_800D9DEC)(1) == 2 && D_800F38A0 == id2) {
                func_800C1394(D_800F38A0);
            }
            if (((s16 (*)(s32))func_800D9DEC)(0x13) == 2) {
                t = D_80158CFC + 4;
                if (t == (arg0 & 0xFF)) {
                    func_800C1394(t);
                }
            }
        }
    }
}

s32 func_800C169C(s32 arg0) {
    s32 i;
    s32 v;
    u32 f;

    i = arg0 & 0xFF;
    v = D_80151908[i].a | 8;
    D_80151908[i].a = v;
    f = D_80151200[i].f;
    if (f & 0x2000) {
        return 0xA;
    }
    if (f & 0x4000) {
        return 5;
    }
    if (f & 8) {
        return 1;
    }
    if (f & 0x800000) {
        return 3;
    }
    if (f & 0x1000000) {
        return 6;
    }
    if (f & 0x4000000) {
        return 8;
    }
    if (f & 0x8000) {
        return 9;
    }
    if (f & 0x400000) {
        return 7;
    }
    D_80151908[i].a = v & 0xF7;
    return 0;
}

void func_800C17A0(s32 arg0, s32 arg1) {
    switch (D_800EA19C[arg1].t) {
    case 0:
        D_801518F8[arg0].w = 0;
        break;
    case 1:
        D_801518F8[arg0].w = 0x800;
        break;
    case 2:
        D_801518F8[arg0].w = 0xC00;
        break;
    }
    D_8015190C[arg0].r = D_800EA19C[arg1].r;
    D_8015190C[arg0].g = D_800EA19C[arg1].g;
    D_8015190C[arg0].bl = D_800EA19C[arg1].b;
    D_80151908[arg0].pad0 = 0;
}

void func_800C1908(u8 arg0) {
    s32 id;
    s32 v;

    id = arg0;
    if (D_80151922[id][0] & 0x20) {
        if ((u32)id < 4) {
            D_800F9F28[id] = D_801636C0[id].v;
        }
        func_800C5170(id);
        func_800C5468(id);
        func_800C17A0(id, func_800C169C(id));
        D_80151922[id][0] &= 0xDF;
    }
    if (D_80151232[arg0][3] == 0) {
        if (D_80151200[arg0].f & 0x4000) {
            D_80151232[arg0][1] = 3;
            return;
        }
        D_80151232[arg0][1] = 0;
        if (D_80151200[arg0].f & 0x100) {
            D_80151232[arg0][1] = 1;
        }
        if (D_80151200[arg0].f & 0x200) {
            D_80151232[arg0][1] = 2;
        }
        if (D_80151200[arg0].f & 0x400) {
            D_80151232[arg0][1] = 3;
        }
        if (D_80151200[arg0].f & 0x02000000) {
            D_80151232[arg0][1] = 3;
        }
        if ((D_80151200[arg0].f & 0x40) && D_801518E4[arg0].w == D_80163784[arg0]) {
            D_80151A46[arg0][0] = (u16)D_80151A46[arg0][0] + 0x100;
        }
        if ((D_80151200[arg0].f & 0x400000) && D_801518E4[arg0].w == D_80163784[arg0]) {
            if (*(s16 *)&D_801518FC[arg0] == 0) {
                D_80151A46[arg0][0] = 0x800;
            } else {
                D_80151A46[arg0][0] = 0;
            }
        }
        v = arg0 * 0xB9C;
        if ((&D_80151909)[v] & 8) {
            if (D_80151908[arg0].pad0 < 0x10) {
                D_801518F8[arg0].w = D_801518F8[arg0].w + 0x80;
            } else {
                D_801518F8[arg0].w = D_801518F8[arg0].w - 0x80;
            }
            D_80151908[arg0].pad0--;
            D_80151908[arg0].pad0 &= 0x1F;
        }
    }
}

u8 *func_800C1D8C(s32 arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u8 *q;
    s32 u;
    s32 v;
    MgMat *m;
    s32 n;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 a;
    s32 c;
    BtlTag **ot;

    q = D_80163C74;
    u = arg2;
    v = arg3;
    func_800468FC(q);
    *(s16 *)(q + 0x16) = 0x3F;
    *(s16 *)(q + 0xE) = func_80046634(0x100, 0x1E1);
    q[4] = 0x80;
    q[5] = 0x80;
    q[6] = 0x80;
    func_8003BC6C((MgSVec *)arg1, &D_800E7D44, (s32 *)0x1F800008);
    m = (MgMat *)((u8 *)&D_800E7D44 - 0x14);
    func_8003B48C(m);
    func_8003B51C(m);
    *(s32 *)0x1F800010 = *(s32 *)0x1F800014 = 0;
    n = func_8003BD7C(&D_800EA1C8[0], &D_800EA1C8[1], &D_800EA1C8[2], &D_800EA1C8[3], q + 8, q + 0x10, q + 0x18, q + 0x20, (s32 *)0x1F800000, (s32 *)0x1F800008);
    t1 = *(s16 *)(q + 0x10) - *(s16 *)(q + 8);
    *(s32 *)0x1F800000 = t1;
    if (t1 < 0x10) {
        t2 = *(u16 *)(q + 0x10) - 0xF;
        t3 = *(u16 *)(q + 0x20) - 0xF;
        *(s16 *)(q + 8) = t2;
        *(s16 *)(q + 0x18) = t3;
        *(s32 *)0x1F800010 = 1;
    }
    t2 = *(s16 *)(q + 0x1A) - *(s16 *)(q + 0xA);
    *(s32 *)0x1F800000 = t2;
    if (t2 < 0x10) {
        c = *(u16 *)(q + 0x1A) - 0x10;
        *(s16 *)(q + 0x12) = c;
        *(s16 *)(q + 0xA) = c;
        *(s32 *)0x1F800014 = 1;
    }
    if (*(s32 *)0x1F800010 == 1 && *(s32 *)0x1F800014 == 1) {
        c = u;
        gte_copyn(c, c);
        q[0xC] = u;
        q[0xD] = v;
        q[0x14] = c + 15;
        q[0x15] = v;
        q[0x1C] = c;
        q[0x1D] = v + 16;
        q[0x24] = c + 15;
        q[0x25] = v + 16;
    } else {
        c = u;
        gte_copyn(c, c);
        q[0xC] = u;
        q[0xD] = v;
        q[0x14] = c + 15;
        q[0x15] = v;
        q[0x1C] = c;
        q[0x1D] = v + 15;
        q[0x24] = c + 15;
        q[0x25] = v + 15;
    }
    n >>= 2;
    a = n < 2 ? 2 : (n > 0x1000 ? 0x1000 : n);
    ot = (BtlTag **)arg0;
    ((BtlTag *)q)->addr = ot[a]->addr;
    ot[a]->addr = (u32)q;
    return q + 0x28;
}

void func_800C2000(u8 arg0, s16 arg1) {
    u16 *p;

    p = D_800F4B04;
    p[0] = D_80151A80[arg0][0];
    p[1] = D_8015122A[arg0][0];
    p[2] = D_80151A80[arg0][2];
    D_80163C74 = func_800C1D8C(D_801517C0 + 0x70, p, D_800EA1E8[(D_800EA1EC >> 3) & 3], arg1);
    D_800EA1EC++;
}

void func_800C20E8(s16 n, s16 *out) {
    s32 i;

    i = 0;
    do {
        out[3 - i++] = n % 10;
        n /= 10;
    } while (i < 4);
}

void func_800C2150(u8 arg0, u8 arg1) {
    u16 *p;

    p = D_800F4B08;
    p[0] = D_80151A80[arg0][0];
    p[1] = D_8015122A[arg0][0];
    p[2] = D_80151A80[arg0][2];
    if (arg1 != 0xFF) {
        func_800C20E8(arg1, D_800F4B0C);
        D_80163C74 = func_800C223C(D_801517C0 + 0x70, D_800F4B08, D_800F4B0C[2], D_800F4B0C[3]);
    }
}

u8 *func_800C223C(s32 arg0, u16 *arg1, u8 arg2, u8 arg3) {
    u8 *pk[2];
    s32 i;
    s32 n;
    s32 d;
    s32 e;
    s32 k;
    s32 c;
    s16 y;
    u8 *q2;
    u8 *q3;
    u8 *q4;
    u8 *q5;
    MgMat *m;

    pk[0] = D_80163C74;
    pk[1] = D_80163C74 + 0x640;
    for (i = 0; i < 2; i++) {
        func_800468FC(pk[i]);
        *(s16 *)(pk[i] + 0x16) = 0x3F;
        *(s16 *)(pk[i] + 0xE) = func_80046634(0x100, 0x1E7);
        pk[i][4] = 0x80;
        pk[i][5] = 0x80;
        pk[i][6] = 0x80;
    }
    func_8003BC6C((MgSVec *)arg1, &D_800E7D44, (s32 *)0x1F800008);
    m = (MgMat *)((u8 *)&D_800E7D44 - 0x14);
    func_8003B48C(m);
    func_8003B51C(m);
    i = 0;
    *(s32 *)0x1F800014 = 0;
    *(s32 *)0x1F800010 = 0;
    do {
        n = func_8003BD7C(D_800EA1F0 + i * 0x20, D_800EA1F0 + 8 + i * 0x20, D_800EA1F0 + 0x10 + i * 0x20, D_800EA1F0 + 0x18 + i * 0x20, pk[i] + 8, pk[i] + 0x10, pk[i] + 0x18, pk[i] + 0x20, (s32 *)0x1F800000, (s32 *)0x1F800008);
        d = *(s16 *)(pk[i] + 0x10) - *(s16 *)(pk[i] + 8);
        *(s32 *)0x1F800000 = d;
        if (d < 8) {
            if (i == 0) {
                *(s16 *)(pk[0] + 8) = (s16)*(u16 *)(pk[0] + 0x10) - 7;
                *(s16 *)(pk[0] + 0x18) = (s16)*(u16 *)(pk[0] + 0x20) - 7;
            } else {
                q2 = pk[i];
                *(s16 *)(q2 + 0x10) = *(u16 *)(q2 + 8) + 7;
                q3 = pk[i];
                *(s16 *)(q3 + 0x20) = *(u16 *)(q3 + 0x18) + 7;
            }
            *(s32 *)0x1F800010 = 1;
        }
        q4 = pk[i];
        e = *(s16 *)(q4 + 0x1A) - *(s16 *)(q4 + 0xA);
        *(s32 *)0x1F800000 = e;
        if (e < 8) {
            q5 = pk[i];
            y = *(u16 *)(q5 + 0x1A) - 8;
            *(s32 *)0x1F800014 = 1;
            *(s16 *)(q5 + 0x12) = y;
            *(s16 *)(q5 + 0xA) = y;
        }
        i++;
    } while (i < 2);
    if (*(s32 *)0x1F800010 == 1 && *(s32 *)0x1F800014 == 1) {
        c = ((arg2 & 0xFF) + 0x11) * 8;
        pk[0][0xC] = c;
        pk[0][0xD] = 0;
        pk[0][0x14] = c + 7;
        pk[0][0x15] = 0;
        pk[0][0x1C] = c;
        pk[0][0x1D] = 8;
        pk[0][0x24] = c + 7;
        pk[0][0x25] = 8;
        c = ((arg3 & 0xFF) + 0x11) * 8;
        pk[1][0xC] = c;
        pk[1][0xD] = 0;
        pk[1][0x14] = c + 7;
        pk[1][0x15] = 0;
        pk[1][0x1C] = c;
        pk[1][0x1D] = 8;
        pk[1][0x24] = c + 7;
        pk[1][0x25] = 8;
    } else {
        c = ((arg2 & 0xFF) + 0x11) * 8;
        pk[0][0xC] = c;
        pk[0][0xD] = 0;
        pk[0][0x14] = c + 7;
        pk[0][0x15] = 0;
        pk[0][0x1C] = c;
        pk[0][0x1D] = 7;
        pk[0][0x24] = c + 7;
        pk[0][0x25] = 7;
        c = ((arg3 & 0xFF) + 0x11) * 8;
        pk[1][0xC] = c;
        pk[1][0xD] = 0;
        pk[1][0x14] = c + 7;
        pk[1][0x15] = 0;
        pk[1][0x1C] = c;
        pk[1][0x1D] = 7;
        pk[1][0x24] = c + 7;
        pk[1][0x25] = 7;
    }
    n >>= 2;
    if (n >= 2) {
        k = n;
        if (k > 0x1000) {
            k = 0x1000;
        }
    } else {
        k = 2;
    }
    ((BtlTag *)pk[1])->addr = ((BtlTag **)arg0)[k]->addr;
    ((BtlTag **)arg0)[k]->addr = (u32)pk[1];
    ((BtlTag *)pk[0])->addr = ((BtlTag **)arg0)[k]->addr;
    ((BtlTag **)arg0)[k]->addr = (u32)pk[0];
    pk[1] += 0x28;
    return pk[1];
}

u8 *func_800C2704(s32 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7) {
    u8 *dm = D_80163C74;
    u8 *sp = dm + 0xF0;

    func_80044A68(dm, 1, 0, 0x1F, 0);
    func_80046960(sp);
    if ((arg7 & 1) == 0) {
        *(u16 *)(sp + 0xE) = func_80046634(0x100, 0x1E7);
    } else {
        *(u16 *)(sp + 0xE) = func_80046634(0x100, 0x1E4);
    }
    sp[4] = 0x80;
    sp[5] = 0x80;
    sp[6] = 0x80;
    sp[0xC] = arg3; sp[0xD] = arg4; *(u16 *)(sp + 0x10) = arg5; *(u16 *)(sp + 0x12) = arg6; *(s16 *)(sp + 0x8) = arg1; *(s16 *)(sp + 0xA) = arg2;
    ((BtlTag *)sp)->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)sp;
    ((BtlTag *)dm)->addr = ((BtlTag *)arg0)->addr;
    ((BtlTag *)arg0)->addr = (u32)dm;
    sp += 0x14;
    return sp;
}

void func_800C2864(u8 arg0) {
    if (D_80163C7C == 4 && D_800FAFDC == 0 && D_801620A4 == 0) {
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, D_80151700[arg0].x + 3, D_80151700[arg0].y - 0xE, 0, 0xD0, 0x30, 0x10, 0);
    }
}

void func_800C2928(void) {
    u8 *s2;
    s16 *s1;
    s16 v1;

    s2 = (u8 *)D_801621F0;
    s1 = (s16 *)(s2 + D_801590D4 * 0x20);
    v1 = D_801621F0[D_801590D4][1];
    switch (v1) {
    case 0: {
        s32 a0;
        u8 a1;
        u8 *base;
        s32 off;
        do { s1[1] = 1; } while (0);
        s1[2] = 0xB;
        a0 = *(s32 *)(s1 + 8);
        s1[6] = 0;
        base = D_80151240;
        a1 = D_8015190F[*(s32 *)(s1 + 8)][0];
        *(s32 *)0x1F800000 = a1;
        func_800D3994(a0, a1, (base + a0 * 0x74) + 0x28);
        base -= 0x40;
        off = *(s32 *)(s1 + 8) * 0x74;
        base += off;
        *(s16 *)(base + 0x64) = 0;
        *(s16 *)(base + 0x62) = 0;
        *(s16 *)(D_80151240 + off + 0x20) = 0;
        *(void **)(D_80151240 + *(s32 *)(s1 + 8) * 0x74 + 0x30) = &D_800F8158;
        break;
    }
    case 1: {
        u8 *p;
        s32 v0;
        struct { u16 x; s16 y; } *spad;
        s32 y;
        if (s1[2] == 0) {
            s1[0] = -1;
            return;
        }
        p = D_80151240 + *(s32 *)(s1 + 8) * 0x74;
        func_8003C21C(p + 0x20, p);
        func_800BAF34(D_80151240 + *(s32 *)(s1 + 8) * 0x74);
        v0 = func_8003BBDC(D_800E7D08, (void *)0x1F800004, (s32 *)0x1F800008, (s32 *)0x1F80000C);
        gte_copy(spad, (void *)0x1F800004);
        s1[3] = spad->x;
        y = spad->y;
        gte_use(v0);
        *(s32 *)0x1F800010 = v0;
        s1[5] = y;
        s1[4] = y - D_800EA230[s1[6]];
        if (s1[3] < 0x18) {
            s1[3] = 0x18;
        }
        if (s1[3] >= 0x129) {
            s1[3] = 0x128;
        }
        if (s1[4] < 0x10) {
            s1[4] = 0x10;
        }
        if (s1[4] >= 0x97) {
            s1[4] = 0x96;
        }
        func_800C2C1C(s1[3], s1[4], s1[7], D_800EA230[s1[6]++], s1[10]);
        *(s16 *)(s2 + (D_801590D4 << 5) + 4) = D_801621F0[D_801590D4][2] - 1;
        break;
    }
    }
}

void func_800C2C1C(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s16 arg4) {
    s16 *p;
    s32 n;
    s32 i;
    s32 t;

    p = D_801621F0[D_801590D4];
    *(s32 *)0x1F800008 = func_800C2F20(arg2, D_800F4B14);
    switch (arg2) {
    case -1:
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] - 0xC, p[4], 0x80, 0x88, 0x18, 0xB, arg4);
        return;
    case -2:
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] - 0x10, p[4], 0x20, 0xE0, 0x20, 0xA, arg4);
        return;
    case -3:
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] - 0x18, p[4], 0x20, 0xEA, 0x20, 0xA, arg4);
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] + 8, p[4], 0x20, 0xF4, 0x12, 0xA, arg4);
        break;
    }
    n = *(s32 *)0x1F800008 * 4;
    if (arg4 & 4) {
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] + n + 1, (u16)p[4] + 6, 0x80, 0x93, 0xF, 5, arg4);
    }
    for (i = 0; i < *(s32 *)0x1F800008; i++) {
        t = n - 8;
        D_80163C74 = func_800C2704(D_801517C0 + 0x4084, p[3] + t, p[4], D_800F4B14[3 - i], 0x88, 8, 0xB, arg4);
        n -= 9;
    }
}

u8 func_800C2F20(s16 arg0, s16 *arg1) {
    s32 i;
    s32 t;
    s32 q;
    s32 j;

    for (i = 0; i < 4; i++) {
        j = 3 - i;
        t = arg0;
        q = t / 10;
        arg0 = q;
        arg1[j] = (t - q * 10) * 8 + 0x98;
    }
    for (i = 0; i < 3; i++) {
        if (arg1[i] != 0x98) {
            return 4 - i;
        }
        arg1[i] = 0;
    }
    return 1;
}

void func_800C2FD4(u8 arg0, s16 arg1, u8 arg2) {
    if (arg2 != 0) {
        ((BtlMsgA *)&D_8009A000)->op = 0x2A;
        D_8009A008 = arg1;
        D_8009A004 = (D_801516FC[arg0].a.a / 5 * 2) & 0x7E;
        func_8002DA7C();
    }
}

void func_800C3068(u8 arg0) {
    s32 s;
    s32 i;

    s = D_8016297A[arg0].e;
    if (D_8016297A[arg0].c == 0) {
        D_80162978[arg0].a = -1;
        D_80151908[s].a &= 0x7F;
        D_8015120C[s][0] &= 0xFFDF;
        D_80151908[s].b = 1;
        D_80151233[s][0] = 0;
        func_800B5AAC(s);
    } else {
        D_801518F8[s].w += 0x80;
        D_8015190C[s].r += 0xF0;
        for (i = 0; i < D_801518F4[s].n; i++) {
            D_80151A6C[s].c[i].b += 0x40;
        }
        D_8016297A[arg0].c--;
    }
}

void func_800C328C(void) {
    s32 i;
    s32 s;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].c = 0xE;
        s = D_8016297A[i].e;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_8016297A[i].d);
        D_80151232[s][1] = 3;
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0xF8;
        *((u8 *)D_8015190C + 1 + v) = 0;
        *((u8 *)D_8015190C + 2 + v) = 0;
        *(u16 *)((u8 *)D_801518F8 + v) = 0x800;
        func_800B5FE8(s);
    case 1:
        func_800C3068(D_8015169C);
        return;
    }
}

void func_800C33F0(u8 arg0) {
    s32 s;
    s32 o;

    s = D_8016297A[arg0].e;
    if (D_8016297A[arg0].c == 0) {
        D_80162978[arg0].a = -1;
        o = s * 0xB9C;
        D_8015190A[o - 1] &= 0x7F;
        do {
            D_8015120C[s][0] &= 0xFFDF;
        } while (0);
        D_8015190A[o] = 1;
        func_800B5AAC(s);
    } else {
        D_801518F8[s].w += 0x80;
        D_8015190C[s].r += 0xF0;
        D_8016297A[arg0].c--;
    }
}

void func_800C3578(void) {
    s32 i;
    s32 s;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].c = 0xE;
        s = D_8016297A[i].e;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_8016297A[i].d);
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0xF8;
        *((u8 *)D_8015190C + 1 + v) = 0;
        *((u8 *)D_8015190C + 2 + v) = 0;
        *(u16 *)((u8 *)D_801518F8 + v) = 0x800;
        func_800B5FE8(s);
    case 1:
        func_800C33F0(D_8015169C);
        return;
    }
}

void func_800C36B4(u8 arg0) {
    s32 s;
    s32 o;
    s32 j;
    s32 n;
    s32 f;
    s32 t;
    u8 r;

    s = D_801620AE[arg0].e;
    if (D_801620AE[arg0].c == 0) {
        D_801620AC[arg0][0] = -1;
        o = s * 0xB9C;
        D_8015190A[o - 1] &= 0x7F;
        do {
            D_8015120C[s][0] &= 0xFFDF;
        } while (0);
        D_8015190A[o] = 1;
        func_800B5AAC(s);
        return;
    }
    r = D_8015190C[s].r;
    D_801518F8[s].w += 0x80;
    if (r != 0) {
        D_8015190C[s].r = r + 0xF0;
    }
    for (j = 0; j < D_801518F4[s].n; j++) {
        n = D_801620AE[arg0].c;
        f = D_80151A6C[s].c[j].d;
        t = D_800EA23A[n];
        D_80151A6C[s].c[j].a += 0x100;
        D_80151A6C[s].c[j].b += 0x100;
        D_80151A6C[s].c[j].d = f + t;
        D_80151A6C[s].c[j].c += 0x100;
    }
    D_801620AE[arg0].c--;
}

void func_800C3950(void) {
    s32 i;
    s32 s;

    i = D_801590D0;
    switch ((s16)D_801620AE[i].b) {
    case 0:
        D_801620AE[i].c = 0xE;
        s = D_801620AE[i].e;
        D_801620AE[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_801620AE[i].d);
        D_801518F8[s].w = 0x800;
        D_8015190C[s].r = D_801620AE[D_801590D0].f;
        D_8015190C[s].g = 0;
        D_8015190C[s].bl = 0;
        func_800B5FE8(s);
    case 1:
        func_800C36B4(D_801590D0);
        return;
    }
}

void func_800C3AA0(u8 arg0) {
    s32 i = arg0;
    s32 s = s16_80162980[i].a;

    if (s16_8016297C[i].a == 0) {
        D_80162978[i].a = -1;
        do { u8_80151909[s].a &= 0x7F; } while (0);
        do { D_8015120C[s][0] &= 0xFFDF; } while (0);
        u8_8015190A[s].a = 1;
        func_800B5AAC(s);
    } else {
        D_801518F8[s].w += 0x80;
        D_8015190C[s].r += 0xF0;
        D_8015120C[s][0x16] += 0x100;
        D_8015120C[s][0x17] -= 0x100;
        D_8015120C[s][0x18] += 0x100;
        s16_8016297C[i].a--;
    }
}

void func_800C3CA8(void) {
    s32 i;
    s32 s;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].c = 0xE;
        s = D_8016297A[i].e;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_8016297A[i].d);
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0xF8;
        *((u8 *)D_8015190C + 1 + v) = 0;
        *((u8 *)D_8015190C + 2 + v) = 0;
        *(u16 *)((u8 *)D_801518F8 + v) = 0x800;
        func_800B5FE8(s);
    case 1:
        func_800C3AA0(D_8015169C);
        return;
    }
}

void func_800C3DE4(void) {
    s32 i;
    s32 b;

    b = D_801621F0[D_801590D4][4];
    i = D_801590D4;
    if (D_801621F0[D_801590D4][2] == 0) {
        D_801621F0[i][0] = -1;
    } else {
        if (D_801621F0[D_801590D4][2] == 0x3A || D_801621F0[D_801590D4][2] == 0x40) {
            D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C4FC8)(0xFA, 0xFA, 0xFA);
        }
        if (D_801621F0[i][2] & 1) {
            D_80151A24[b].z = D_801621F0[i][5] + 0x40;
        } else {
            D_80151A24[b].z = D_801621F0[i][5] - 0x40;
        }
        D_801621F0[i][2]--;
    }
}

void func_800C3F44(u8 arg0) {
    s32 s;
    s32 o;

    s = D_8016297A[arg0].e;
    if (D_8016297A[arg0].c == 1) {
        D_80162978[arg0].a = -1;
        o = s * 0xB9C;
        D_8015190A[o - 1] &= 0x7F;
        do {
            D_8015120C[s][0] &= 0xFFDF;
        } while (0);
        D_8015190A[o] = 1;
        D_8015190C[s].r = 0;
        D_801518F8[s].w = 0x1000;
        func_800B5AAC(s);
    } else {
        D_801518F8[s].w += 0x20;
        D_8015190C[s].r += 0xFC;
        D_8016297A[arg0].c--;
    }
}

void func_800C40F4(void) {
    s32 i;
    s32 s;
    s32 r;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        s = *(s16 *)(D_80162980 + (i << 5));
        *(s16 *)(D_80162980 - 4 + (i << 5)) = 0x40;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x1C0, D_8016297E[i << 5]);
        r = func_800BC04C(func_800C3DE4);
        D_801621F0[r][4] = s;
        D_801621F0[r][2] = 0x40;
        D_801621F0[r][5] = D_80151A4C[s].v.c;
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0xFF;
        *((u8 *)D_8015190C + 1 + v) = 0;
        *((u8 *)D_8015190C + 2 + v) = 0;
        *(u16 *)((u8 *)D_801518F8 + v) = 0x800;
        func_800B5FE8(s);
    case 1:
        func_800C3F44((u8)D_8015169C);
        return;
    }
}

void func_800C428C(u8 arg0) {
    s32 s;
    s32 o;

    s = D_8016297A[arg0].e;
    if (D_8016297A[arg0].c == 0) {
        D_80162978[arg0].a = -1;
        o = s * 0xB9C;
        D_8015190A[o - 1] &= 0x7F;
        do {
            D_8015120C[s][0] &= 0xFFDF;
        } while (0);
        D_8015190A[o] = 1;
    } else {
        D_801518F8[s].w += 0x80;
        D_8015190C[s].r += 0xF8;
        D_8015190C[s].g += 0xF8;
        D_8015190C[s].bl += 0xF8;
        D_80151238[s].a = 0;
        D_80151238[s].b = 0x1000;
        D_8015123C[s].a = 0x1000;
        do { D_80151A46[s][0] += 0x100; } while (0);
        D_8016297A[arg0].c--;
    }
}

void func_800C44B4(void) {
    s32 i;
    s32 s;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].c = 0x10;
        s = D_8016297A[i].e;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_8016297A[i].d);
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0x80;
        *((u8 *)D_8015190C + 1 + v) = 0x80;
        *((u8 *)D_8015190C + 2 + v) = 0x80;
        *(u16 *)((u8 *)D_801518F8 + v) = 0;
        func_800B5FE8(s);
    case 1:
        func_800C428C(D_8015169C);
        return;
    }
}

void func_800C45EC(u8 arg0) {
    s32 s;
    s32 o;

    s = D_8016297A[arg0].e;
    if (D_8016297A[arg0].c == 0) {
        D_80162978[arg0].a = -1;
        o = s * 0xB9C;
        D_8015190A[o - 1] &= 0x7F;
        do {
            D_8015120C[s][0] &= 0xFFDF;
        } while (0);
        D_8015190A[o] = 1;
    } else {
        D_801518F8[s].w += 0x80;
        D_8015190C[s].r += 0xF8;
        D_8015190C[s].g += 0xF8;
        D_8015190C[s].bl += 0xF8;
        D_80151238[s].a = 0x1000;
        D_80151238[s].b = 0x1000;
        D_8015123C[s].a = 0;
        D_80151A4C[s].v.b -= 0x80;
        D_8016297A[arg0].c--;
    }
}

void func_800C4814(void) {
    s32 i;
    s32 s;
    s32 v;

    i = D_8015169C;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].c = 0x10;
        s = D_8016297A[i].e;
        D_8016297A[i].b++;
        func_800C2FD4(s, 0x16, (u8)D_8016297A[i].d);
        v = s * 0xB9C;
        *((u8 *)D_8015190C + v) = 0x80;
        *((u8 *)D_8015190C + 1 + v) = 0x80;
        *((u8 *)D_8015190C + 2 + v) = 0x80;
        *(u16 *)((u8 *)D_801518F8 + v) = 0;
        func_800B5FE8(s);
    case 1:
        func_800C45EC(D_8015169C);
        return;
    }
}

void func_800C494C(void) {
    switch (D_801621F0[D_801590D4][1]) {
    case 0:
        D_80166F70 = 0;
        D_80166F60 = 0;
        D_80166F5C = 0;
        D_801621F0[D_801590D4][1] = 1;
        D_801621F0[D_801590D4][2] = 0xF;
        D_801621F0[D_801590D4][4] = 0x10;
        D_80162974 = 1;
        D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C5004)((u8)D_80166F70, (u8)D_80166F60, (u8)D_80166F5C);
        D_80166F60 = D_80166F5C = D_80166F70 = D_80166F70 + D_801621F0[D_801590D4][4];
        D_801621F0[D_801590D4][2]--;
        break;
    case 1:
        if (D_801621F0[D_801590D4][2] == 0) {
            D_80166F70 = 0xFF;
            D_80166F60 = 0xFF;
            D_80166F5C = 0xFF;
            D_801621F0[D_801590D4][1] = 2;
            D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C5004)((u8)D_80166F70, (u8)D_80166F60, (u8)D_80166F5C);
            func_80043D3C(0);
        } else {
            D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C5004)((u8)D_80166F70, (u8)D_80166F60, (u8)D_80166F5C);
            D_80166F60 = D_80166F5C = D_80166F70 = D_80166F70 + D_801621F0[D_801590D4][4];
            D_801621F0[D_801590D4][2]--;
        }
        break;
    case 2:
        D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C5004)((u8)D_80166F70, (u8)D_80166F60, (u8)D_80166F5C);
        func_80043D3C(0);
        break;
    }
}

void func_800C4B60(s16 arg0) {
    if (D_801621F0[arg0][2] == 0) {
        D_801621F0[arg0][0] = -1;
        return;
    }
    D_80163C74 = func_800C4DC8(0, D_801621F0[arg0][5], 0x140, 0x2F, D_800EA25C);
    D_80163C74 = func_800C4DC8(0, (s16)(D_801621F0[arg0][5] + 0x2F), 0x140, 0x20, D_800EA258);
    D_80163C74 = func_800C4DC8(0, D_801621F0[arg0][4], 0x140, 0x20, D_800EA260);
    D_80163C74 = func_800C4DC8(0, (s16)(D_801621F0[arg0][4] + 0x20), 0x140, 0x2F, D_800EA25C);
    D_801621F0[arg0][4] += 4;
    D_801621F0[arg0][5] -= 4;
    D_801621F0[arg0][2]--;
}

void func_800C4D10(void) {
    s32 i;

    i = D_801590D4;
    switch (D_801621F0[i][1]) {
    case 0:
        D_801621F0[i][2] = 0x15;
        D_801621F0[i][4] = 0x57;
        D_801621F0[i][5] = 8;
        D_801621F0[i][1]++;
    case 1:
        func_800C4B60(i);
        break;
    }
}

u8 *func_800C4DC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    BtlWinBuf *p;
    s16 x;
    s16 y;

    p = (BtlWinBuf *)D_80163C74;
    func_80044A68(p, 1, 0, 0x40, 0);
    func_80044A68(&p->tag90, 1, 0, 0x20, 0);
    do {
        func_80046910(&p->poly);
        func_80046848(&p->poly, 1);
        x = arg0;
        y = arg1;
        p->poly.r0 = arg4[0];
        p->poly.g0 = arg4[0];
        p->poly.b0 = arg4[0];
        p->poly.r1 = arg4[0];
        p->poly.g1 = arg4[0];
        p->poly.b1 = arg4[0];
        p->poly.r2 = arg4[1];
        p->poly.g2 = arg4[1];
        p->poly.b2 = arg4[1];
        p->poly.r3 = arg4[1];
        p->poly.g3 = arg4[1];
        p->poly.b3 = arg4[1];
        p->poly.x0 = x;
        p->poly.y0 = y;
        p->poly.x1 = arg0 + arg2;
        p->poly.y1 = y;
        p->poly.x2 = x;
        p->poly.y2 = arg1 + arg3;
        p->poly.x3 = arg0 + arg2;
        p->poly.y3 = arg1 + arg3;
        p->tag90.addr = ((BtlTag *)(D_801517C0 + 0x40EC))->addr;
        ((BtlTag *)(D_801517C0 + 0x40EC))->addr = (u32)&p->tag90;
        p->poly.tag.addr = ((BtlTag *)(D_801517C0 + 0x40EC))->addr;
        ((BtlTag *)(D_801517C0 + 0x40EC))->addr = (u32)&p->poly;
        p->tag0.addr = ((BtlTag *)(D_801517C0 + 0x40EC))->addr;
        ((BtlTag *)(D_801517C0 + 0x40EC))->addr = (u32)p;
    } while (0);
    return (u8 *)p + 0x384;
}

void func_800C4FC8(s32 arg0, s32 arg1, s32 arg2) {
    func_800C5040(arg0 & 0xFF, arg1 & 0xFF, arg2 & 0xFF, 1, D_801517C0 + 0x4084);
}

void func_800C5004(s32 arg0, s32 arg1, s32 arg2) {
    func_800C5040(arg0 & 0xFF, arg1 & 0xFF, arg2 & 0xFF, 2, D_801517C0 + 0x40EC);
}

u8 *func_800C5040(u8 arg0, u8 arg1, u8 arg2, s32 arg3, BtlTag *arg4) {
    u8 *dm = D_80163C74;
    u8 *p;

    func_80044A68(dm, 1, 0, (arg3 & 3) << 5, 0);
    p = dm + 0x120;
    func_800468E8(p);
    func_80046848(p, 1);
    p[4] = arg0;
    p[5] = arg1;
    p[6] = arg2;
    *(u16 *)(p + 0x8) = 0;
    *(u16 *)(p + 0xA) = 8;
    *(u16 *)(p + 0xC) = 0x140;
    *(u16 *)(p + 0xE) = 8;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x12) = 0xA6;
    *(u16 *)(p + 0x14) = 0x140;
    *(u16 *)(p + 0x16) = 0xA6;
    ((BtlTag *)p)->addr = arg4->addr;
    arg4->addr = (u32)p;
    ((BtlTag *)dm)->addr = arg4->addr;
    arg4->addr = (u32)dm;
    return p + 0x18;
}

void func_800C5170(u8 arg0) {
    u32 s;
    s32 id;
    s32 junk;
    s32 t;
    s16 w;

    if (D_80151200[arg0].f & 0x800) {
        if (D_8015120C[arg0][0] & 0x40) {
            return;
        }
        D_8015120C[arg0][0] |= 0x40;
        D_80151232[arg0][0] = 6;
        D_801518E4[arg0].w = 5;
    } else {
        if (!(D_8015120C[arg0][0] & 0x40)) {
            return;
        }
        D_8015120C[arg0][0] &= 0xFFBF;
        if (arg0 < 4) {
            D_80151232[arg0][0] = arg0;
            func_800D09D0(arg0);
        } else {
            D_80151232[arg0][0] = 0;
            D_8015190A[arg0 * 0xB9C] = 1;
        }
    }
    s = arg0 & 0xFF;
    D_80151922[s][0] |= 1;
    if (s < 4) {
        func_800B4E30(s);
        if (s == D_801590CC) {
            w = D_801518E4[s].w;
            if ((u16)(w - 0x1D) < 2 || (u16)(w - 0x1F) < 2 || w == 0x21) {
                D_8015190A[(arg0 & 0xFF) * 0xB9C] = 0;
                D_801518E4[arg0].w = 0x10;
            }
        }
        id = D_80151232[arg0][0];
        t = D_800F8384[id];
        func_800C7C4C(arg0, *(s32 *)(t + 8) + 0x68, (void *)(t + 0xC), (void *)t);
        return;
    }
    func_800B54B8(s);
    ((void (*)(s32, s32, s32))func_800B8FCC)(s, id, junk);
}

void func_800C5468(s32 arg0) {
    s32 i;
    s32 n;
    u16 a;

    i = arg0 & 0xFF;
    if (D_80151200[i].f & 0x1000) {
        a = D_8015120C[i][0];
        if (!(a & 0x80)) {
            D_8015120C[i][0] = a | 0x80;
            n = func_800BC04C(func_800C55B8);
            D_801621F0[n][3] = (u8)arg0;
            D_801621F0[n][2] = 0x10;
            D_801621F0[n][1] = -0x80;
        }
    } else {
        a = D_8015120C[i][0];
        if (a & 0x80) {
            D_8015120C[i][0] = a & 0xFF7F;
            n = func_800BC04C(func_800C55B8);
            D_801621F0[n][3] = (u8)arg0;
            D_801621F0[n][2] = 0x10;
            D_801621F0[n][1] = 0x80;
        }
    }
}

void func_800C55B8(void) {
    if (D_801621F0[D_801590D4][2] == 0) {
        D_801621F0[D_801590D4][0] = -1;
        return;
    }
    D_801518EA[D_801621F0[D_801590D4][3]].a += D_801621F0[D_801590D4][1];
    D_801621F0[D_801590D4][2]--;
}

void func_800C5694(void) {
    s16 i;

    if (D_80162978[D_8015169C].c == 0) {
        D_80162978[D_8015169C].a = -1;
        i = D_80162978[D_8015169C].d;
        D_8015190A[i * 0xB9C] = 1;
        return;
    }
    i = D_80162978[D_8015169C].d;
    D_801518EA[i].a += D_80162978[D_8015169C].b;
    D_80162978[D_8015169C].c--;
}

void func_800C57B0(void) {
    s32 i;
    BtlCoord34 *p;
    u8 *f;

    p = D_8015E1E8.o;
    f = D_8015E1E8.f[0];
    for (i = 0; i < 256; i++) {
        p->t.vx = (func_800B2F50() & 0x3FFF) - 0x2000;
        p->t.vy = -10000 - func_800B2F50() / 2;
        p->t.vz = (func_800B2F50() & 0x3FFF) - 0x2000;
        p->r.vx = 0;
        p->r.vy = 0;
        p->r.vz = 0;
        p->super = &D_800FA63C;
        p++;
        f[0] = 0;
        f[1] = 0;
        f += 2;
    }
}

void func_800C5864(void) {
    s32 i;
    BtlCoord34 *c;
    u8 *f0;
    u8 *f1;

    c = D_8015E1E8.o;
    f0 = D_8015E1E8.f[0];
    i = 0;
    f1 = &D_8015E1E8.f[0][1];
    for (; i < 256; i++, f0 += 2) {
        switch (*f0) {
        case 0:
            if (c->t.vy > 0) {
                *f0 = 1;
            } else {
                c->t.vy += 0x190;
            }
            break;
        case 8:
            *f0 = 0;
            c->t.vy = -10000 - func_800B2F50() / 2;
            break;
        default:
            c->t.vy = 0;
            break;
        }
        func_8003C21C((s32)&c->r, (s32)c);
        func_800BAF34(c);
        if (*f0 == 0) {
            D_80163C74 = func_800C5ADC(D_801517C0 + 0x70);
        } else {
            *f0 += 1;
            *f1 += 0x20;
            D_80163C74 = func_800C59B8(D_801517C0 + 0x4078, *f1);
        }
        c++;
        f1 += 2;
    }
}

u8 *func_800C59B8(BtlTag *arg0, s16 arg1) {
    u8 *p = D_80163C74;

    func_800468FC(p);
    *(u16 *)(p + 0x16) = 0x28A;
    *(u16 *)(p + 0xE) = func_80046634(0x140, 0x1FE);
    p[4] = 0x80;
    p[5] = 0x80;
    p[6] = 0x80;
    func_8003BC9C(
        D_800EA264,
        D_800EA264 + 8,
        D_800EA264 + 0x10,
        D_800EA264 + 0x18,
        p + 8,
        p + 0x10,
        p + 0x18,
        p + 0x20,
        (void *)0x1F800000,
        (void *)0x1F800008
    );
    p[0xC] = arg1;
    p[0xD] = 0xA0;
    p[0x14] = arg1 + 0x20;
    p[0x15] = 0xA0;
    p[0x1C] = arg1;
    p[0x1D] = 0xC0;
    p[0x24] = arg1 + 0x20;
    p[0x25] = 0xC0;
    ((BtlTag *)p)->addr = arg0->addr;
    arg0->addr = (u32)p;
    return p + 0x28;
}

u8 *func_800C5ADC(s32 arg0) {
    s32 sp10;
    s32 sp14;
    u8 *p;
    s32 n;
    u32 **q;

    p = D_80163C74;
    func_800469D8(p);
    func_8003BBDC(D_800EA284, p + 8, &sp10, &sp14);
    n = func_8003BBDC(D_800EA284 + 8, p + 0x10, &sp10, &sp14);
    p[0xC] = 0x80;
    do {
        p[0xD] = 0x80;
        p[0xE] = 0x80;
    } while (0);
    p[4] = 1;
    p[5] = 1;
    p[6] = 1;
    n = n >> 2;
    if (n >= 2) {
        if (n >= 0x1001) {
            n = 0x1000;
        }
    } else {
        n = 2;
    }
    q = (u32 **)(n * 4 + arg0);
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (**q & 0xFFFFFF);
    **q = (**q & 0xFF000000) | ((u32)p & 0xFFFFFF);
    return p + 0x14;
}

void func_800C5BEC(void) {
    s32 i;
    s16 v = -1;

    i = 0x17A;
    do {
        *(s16 *) (D_800F9DA8 + i) = v;
        i -= 6;
    } while (i >= 0);
}

void func_800C5C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 j;
    s32 c;

    for (i = 0; i < 0x40; i++) {
        j = i * 6;
        if (*(s16 *)(D_800F9DA8 + j) == -1) {
            c = arg1 + 0xFF;
            *(s16 *)(D_800F9DA8 + j) = arg0;
            D_800F9DA8[j + 4] = c;
            *(s16 *)(D_800F9DA8 + j + 2) = arg3;
            if ((u8)arg2 == 0) {
                D_800F9DA8[j + 5] = func_800C60F4();
            } else {
                D_800F9DA8[j + 5] = arg2;
            }
            return;
        }
    }
}

void func_800C5CC0(void) {
    s32 i;
    s32 j;
    s32 o;
    s32 p;

    D_800F9DA4 |= 2;
    if (((BtlQ6 *)D_800F9DA8)->id != -1) {
        if (D_800F9DA8[4] == 0) {
            if (*(s16 *)(D_800F9DA8 + 2) != 0) {
                func_800BBA40(0x2D7);
                *(s16 *)(D_800F9DA8 + 2) = 0;
            }
            if (D_800F9DA8[5] == 0) {
                *(s16 *)D_800F9DA8 = -1;
                for (i = 0; i < 0x40; i++) {
                    if (*(s16 *)D_800F9DA8 == -1) {
                        for (j = 0; j < 0x3F; j++) {
                            o = j * 6;
                            p = (j + 1) * 6;
                            *(s16 *)(D_800F9DA8 + o) = *(s16 *)(D_800F9DA8 + p);
                            D_800F9DA8[o + 4] = D_800F9DA8[p + 4];
                            D_800F9DA8[o + 5] = D_800F9DA8[p + 5];
                            *(s16 *)(D_800F9DA8 + o + 2) = *(s16 *)(D_800F9DA8 + p + 2);
                        }
                        *(s16 *)(D_800F9DA8 + 0x17A) = -1;
                    }
                }
            } else {
                func_800DCF94(*(s16 *)D_800F9DA8);
                D_800F9DA8[5]--;
            }
            return;
        }
        D_800F9DA8[4]--;
    }
    func_800DCF94(-1);
    D_800F9DA4 &= 0xFFFD;
}

void func_800C5E94(void) {
    s32 i;
    s32 j;
    s32 tmp;
    s32 tmp2;

    for (i = 0; i < 3; i++) {
        if (D_801636B8[i].a == -1) {
            D_800FA9C0.e[i].a = 0xC8;
        } else {
            switch (D_801636B8[i].a) {
            case 1:
                switch (((u8 *)func_80025788(i))[0x411] & 0xF0) {
                case 0x10:
                    D_800FA9C0.e[i].a = 0xB;
                    break;
                case 0x20:
                    D_800FA9C0.e[i].a = 0xC;
                    break;
                case 0x30:
                    D_800FA9C0.e[i].a = 0xD;
                    break;
                default:
                    D_800FA9C0.e[i].a = 1;
                    break;
                }
                break;
            case 7:
                switch (((u8 *)func_80025788(i))[0x411] & 0xF0) {
                case 0x10:
                    D_800FA9C0.e[i].a = 0xE;
                    break;
                case 0x20:
                    D_800FA9C0.e[i].a = 0xF;
                    break;
                default:
                    D_800FA9C0.e[i].a = 7;
                    break;
                }
                break;
            default:
                if (D_80163614 == 0x4E && D_801636B8[i].a == 0) {
                    D_800FA9C0.e[i].a = 0x10;
                } else {
                    D_800FA9C0.e[i].a = (s16)D_801636B8[i].a;
                }
                break;
            }
        }
        D_800FA9C0.e[i].b = i;
    }

    for (j = 0; j < 2; j++) {
        for (i = 0; i < 2; i++) {
            tmp = D_800FA9C0.e[i].a;
            if (D_800FA9C0.e[i + 1].a < tmp) {
                D_800FA9C0.e[i].a = D_800FA9C0.e[i + 1].a;
                D_800FA9C0.e[i + 1].a = tmp;
                tmp2 = D_800FA9C0.e[i].b;
                D_800FA9C0.e[i].b = D_800FA9C0.e[i + 1].b;
                D_800FA9C0.e[i + 1].b = tmp2;
            }
        }
    }
}

s32 func_800C60F4(void) {
    return ((u8) D_8009D7BD >> 2) + 4;
}

void func_800C610C(void) {
    while (D_801518DC != 0) {
        func_800B7FB4();
    }
}

void func_800C614C(s32 arg0, u8 arg1) {
    Unk80046D0C info;
    s32 *dst;
    s32 i;
    s32 *v;

    dst = D_800F8CF4[arg1];
    func_80046CFC(arg0);
    func_80046D0C(&info);
    for (i = 0; i < 0x18; i++) {
        v = (s32 *) info.a_arg;
        info.a_arg += 4;
        *dst++ = *v;
    }
}

void func_800C61C0(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_801636B8[i].a == 6) {
            D_800F4B1C.x = 0x10;
            D_800F4B1C.y = 0x1E0;
            D_800F4B1C.w = 0x10;
            D_800F4B1C.h = 3;
            func_800D2538((s32)&D_800F4B1C, (s32)D_800F8CF4[i]);
        }
    }
}

void func_800C627C(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        func_800C62F4(i);
    }
    D_800F4B24.x = 0;
    D_800F4B24.y = 0x1E0;
    D_800F4B24.w = 0x10;
    D_800F4B24.h = 0x1E;
    func_800D2538((s32)&D_800F4B24, (s32)&D_80158D0C);
}

void func_800C62F4(u8 arg0) {
    SpC62F4 *sp;
    s32 idx;
    s32 off;
    s32 row;
    s16 i;
    s16 j;
    u16 col;
    u16 *src;
    u16 *dst;
    s32 (*p)[0x18];
    s32 q;

    sp = (SpC62F4 *)0x1F800020;
    idx = arg0 & 0xFF;
    off = idx * 0xB9C;
    func_8003B69C(D_8015190C[idx].r, *(&D_8015190D + off), *(&D_8015190E + off));
    i = 0;
    p = D_800F8CF4;
    *(s32 *)0x1F80002C = (s16)D_801518F8[idx].w;
    do {
        j = 1;
        row = i << 5;
        src = (u16 *)(row + (idx * 0x60 + (s32)p));
        gte_copy(q, (s32)&D_80158D0C);
        dst = (u16 *)(row + (idx * 0x60 + q));
        gte_use(row);
        for (; j < 0x10; j++) {
            col = src[j];
            sp->f8 = -0x8000;
            sp->c0.b = (col & 0x7C00) >> 7;
            sp->c0.g = (col & 0x3E0) >> 2;
            sp->c0.r = (col & 0x1F) * 8;
            gte_ldrgb(sp);
            gte_mtc2(8, sp->w);
            gte_dpcs();
            gte_strgb(&sp->c1);
            sp->c1.b >>= 3;
            sp->c1.g >>= 3;
            sp->c1.r >>= 3;
            dst[j] = sp->c1.r + ((u16)sp->f8 + (sp->c1.b << 10) + (sp->c1.g << 5));
        }
        i++;
    } while (i < 3);
}

void func_800C64AC(void) {
    func_800BBEAC(&func_800C679C);
}

void func_800C64D4(void) {
    s32 i;
    s32 j;
    s32 o;
    s32 o2;

    for (i = 4; i < 10; i++) {
        o = i * 0xB9C;
        D_80151780[i] = (&D_80151909)[o];
        D_80151922[i][0] |= 2;
    }
    for (i = 4; i < 10; i++) {
        if (D_80151780[i] & 4) {
            D_80151922[i][0] &= 0xFD;
        }
        if ((D_80151774 >> i) & 1) {
            for (j = 4; j < 10; j++) {
                o2 = j * 0xB9C;
                if ((s16)D_80163C80[i].a == (s16)D_80163C80[j].a && (s16)D_80163C80[i].c == (s16)D_80163C80[j].c) {
                    (&D_80154792)[o2 - 0x2E70] &= 0xFD;
                }
            }
        }
    }
}

void func_800C6628(void) {
    s32 i;
    s32 j;
    s32 o;
    s32 o2;

    for (i = 4; i < 10; i++) {
        o = i * 0xB9C;
        if (!((D_80151774 >> i) & 1) && !(D_80151780[i] & 4)) {
            (&D_80151909)[o + 0x19] |= 4;
            (&D_80151909)[o] &= 0xFB;
        }
    }
    for (i = 4; i < 10; i++) {
        if ((D_80151774 >> i) & 1) {
            for (j = 4; j < 10; j++) {
                o2 = j * 0xB9C;
                if (i != j && (s16)D_80163C80[i].a == (s16)D_80163C80[j].a && (s16)D_80163C80[i].c == (s16)D_80163C80[j].c) {
                    (&D_80151909)[o2 + 0x19] &= 0xFB;
                    (&D_80151909)[o2] &= 0xFB;
                }
            }
        }
    }
}

void func_800C679C(void) {
    s32 i;
    s32 j;

    i = D_8015169C;
    D_80162098 = 0;
    switch ((s16)D_8016297A[i].b) {
    case 0:
        D_8016297A[i].b++;
        D_8016297A[i].c = 0xE;
        D_800F8374 = 0xE;
        func_800BBA40(0x29);
        for (j = 0; j < 3; j++) {
            D_80151922[j][0] |= 2;
        }
        if (D_800FA6D0 == 4) {
            func_800C64D4();
        }
        break;
    case 1:
        if (D_8016297A[i].c == 0) {
            D_80151906[0].pad2[1] |= 2;
            D_800FAFDC = 1;
            D_801524A5 |= 2;
            D_80153041 |= 2;
            D_8016297A[i].c = 0x2D;
            D_8016297A[i].b = D_8016297A[i].b + 1;
            switch ((&D_80151909)[D_801590CC * 0xB9C - 3]) {
            case 7:
                D_800F57D0 = (u8 *)ovl1_801B0040(D_80151774, D_801590CC);
                break;
            case 5:
                D_800F57D0 = (u8 *)ovl2_801B0040(D_80151774, D_801590CC);
                break;
            case 17:
                D_800F57D0 = (u8 *)ovl3_801B0040(D_80151774, D_801590CC);
                break;
            case 12:
                D_800F57D0 = (u8 *)ovl4_801B0040(D_80151774, D_801590CC);
                break;
            case 0:
                D_800F57D0 = (u8 *)func_801B0038(D_80151774, D_801590CC);
                break;
            case 4:
                D_800F57D0 = (u8 *)ovl5_801B0040(D_80151774, D_801590CC);
                break;
            case 6:
                D_800F57D0 = (u8 *)ovl6_801B0040(D_80151774, D_801590CC);
                break;
            case 1:
                D_800F57D0 = (u8 *)func_801B0054(D_80151774, D_801590CC);
                break;
            case 2:
                D_800F57D0 = (u8 *)ovl7_801B0040(D_80151774, D_801590CC);
                break;
            case 3:
                D_800F57D0 = (u8 *)ovl1_801B0038(D_80151774, D_801590CC);
                break;
            case 10:
                D_800F57D0 = (u8 *)ovl8_801B0040(D_80151774, D_801590CC);
                break;
            case 8:
                D_800F57D0 = (u8 *)ovl9_801B0040(D_80151774, D_801590CC);
                break;
            case 13:
                D_800F57D0 = (u8 *)ovl10_801B0040(D_80151774, D_801590CC);
                break;
            case 9:
                D_800F57D0 = (u8 *)ovl11_801B0040(D_80151774, D_801590CC);
                break;
            case 11:
                D_800F57D0 = (u8 *)ovl12_801B0040(D_80151774, D_801590CC);
                break;
            case 14:
                D_800F57D0 = (u8 *)func_801B0060(D_80151774, D_801590CC);
                break;
            case 16:
                D_800F57D0 = (u8 *)ovl13_801B0040(D_80151774, D_801590CC);
                break;
            case 15:
                func_801B0050(D_80151774, D_801590CC);
                D_80162978[D_8015169C].a = -1;
                return;
            }
            func_800C74E4();
            (&D_80151909)[0x22D4] |= 0x10;
            D_80162978[D_8015169C].a = -1;
        } else {
            D_8016297A[i].c--;
        }
        break;
    }
}

void func_800C6CB8(void) {
    D_80162098 = 1;
    switch (D_80151906[D_801590CC].a) {
    case 20:
        switch (D_80151906[D_801590CC].pad[0]) {
        case 0x3D:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 0x3A:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 0x39:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        }
        break;
    case 13:
        switch (D_80151906[D_801590CC].pad[0]) {
        case 20:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 21:
            D_800F57D0 = func_801B0084(D_80151774, D_801590CC);
            break;
        case 18:
            D_800F57D0 = func_801B04C0(D_80151774, D_801590CC);
            break;
        case 5:
            D_800F57D0 = func_801B00B4(D_80151774, D_801590CC);
            break;
        }
        break;
    case 32:
        switch (D_80151906[D_801590CC].pad[0]) {
        case 0x32:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 0x90:
            D_800F57D0 = func_801B00E8(D_80151774, D_801590CC);
            break;
        }
        break;
    case 2:
        switch (D_80151906[D_801590CC].pad[0]) {
        case 7:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 8:
            D_800F57D0 = func_801B0084(D_80151774, D_801590CC);
            break;
        case 24:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 12:
            D_800F57D0 = func_801B0498(D_80151774, D_801590CC);
            break;
        }
        break;
    case 4:
        switch (D_80151906[D_801590CC].pad[0]) {
        case 24:
            D_800F57D0 = func_801B0054(D_80151774, D_801590CC);
            break;
        case 29:
            D_800F57D0 = func_801B0498(D_80151774, D_801590CC);
            break;
        }
        break;
    }
    D_80153BDE = 0;
    func_800C74E4();
    D_80153BDD |= 0x10;
}

void func_800C70AC(void) {
    s32 j;
    s32 o;
    s16 t;

    if (D_801621F0[D_801590D4][1] == 0) {
        if (D_80162080 == 0) {
            for (j = 0; j < 3; j++) {
                o = j * 0xB9C;
                (&D_80151909)[o + 0x19] |= 4;
                if (D_8009CBDC[j] != 0xFF) {
                    (&D_80151909)[o] &= 0xFD;
                }
            }
            if (D_800FA6D0 == 4) {
                func_800C6628();
            }
            D_800F8374 = 0xE;
            D_801621F0[D_801590D4][1] = 1;
            D_801621F0[D_801590D4][2] = 0xE;
        }
    } else {
        t = D_801621F0[D_801590D4][2];
        if (t == 0) {
            D_801621F0[D_801590D4][0] = -1;
            D_800FAFDC = 0;
            D_80153BDE = 1;
            return;
        }
        D_801621F0[D_801590D4][2] = t - 1;
    }
}

void func_800C7220(void) {
    s16 t;
    s32 o;
    u8 *q;
    u8 *p;

    o = D_801590D4 << 5;
    if (*(s16 *)((u8 *)D_801621F0 + 2 + o) == 0) {
        p = &D_80153BF6;
        *p |= 2;
        D_800F8374 = 0xE;
        *(s16 *)((u8 *)D_801621F0 + 2 + o) = 1;
        *(s16 *)((u8 *)D_801621F0 + 4 + o) = 0xE;
    } else {
        t = *(s16 *)((u8 *)D_801621F0 + 4 + o);
        if (t == 0) {
            q = &D_80153BDD;
            *q = (*q | 2) & 0xEF;
            *(s16 *)((u8 *)D_801621F0 + o) = -1;
            D_80153BDE = 1;
            return;
        }
        *(s16 *)((u8 *)D_801621F0 + 4 + o) = t - 1;
    }
    func_800B60E0(3);
    func_800C74A4();
    if (!(D_80153BDD & 2)) {
        func_800BA598(3);
    }
}

void func_800C7340(void) {
    if (D_800F8364 == 0xFF) {
        D_80162978[D_8015169C].a = -1;
        if (D_80162098 == 0) {
            func_800BC04C(func_800C70AC);
        } else {
            func_800BC04C(func_800C7220);
        }
    }
    if (D_800F8364 == 0) {
        D_800F8364 = 1;
        D_801031E0 = 1;
        D_80153D20 = D_80151778;
        D_80153D22 = D_8015177A;
        D_80153D24 = D_8015177C;
        D_80153D1A = D_800FAFE8;
    }
    func_800B60E0(3);
    func_800C74A4();
    if (D_80162098 != 0 && (s16)D_8016297A[D_8015169C].b == 0) {
        D_8016297A[D_8015169C].b = 1;
        return;
    }
    if (!(D_80153BDD & 2)) {
        func_800BA598(3);
    }
}

void func_800C74A4(void) {
    if (!(D_80153BDD & 2)) {
        func_800C7C4C(3, M2C_FIELD(D_800F57D0, s32 *, 8), D_800F57D0 + 0xC, D_800F57D0);
    }
}

void func_800C74E4(void) {
    u8 *p;
    s32 *a;
    s32 i;
    u16 *d1;
    u16 *d2;
    s8 *p8;
    s16 *pb;
    u8 *q;
    s32 t;
    s32 t2;
    s32 o;

    p = D_800F57D0;
    if (*(u8 *)&D_801517BC == 0) {
        o = *(s32 *)(p + 8);
        t2 = o + (s32)p;
        *(s32 *)(p + 8) = t2;
        a = (s32 *)t2;
        for (i = 0; i < 8; i++) {
            *a = *a + *(s32 *)(p + 8);
            a++;
        }
        func_800BB538(3, D_800F57D0 + *(s32 *)(p + 4), 0);
        p8 = &D_8015138F;
        d1 = (u16 *)(p8 - 0x25);
        d2 = (u16 *)(p8 - 0x19);
        D_80153BC0 = 0;
        D_80153BC2 = 0;
        D_80153BDF = 0;
        D_80153BBE = 0x1000;
        *p8 = 0;
        D_8015138C = 0;
        D_80151360 = 0x1C0;
        D_80151362 = 0x200;
        D_80151364 = 0x1C0;
        D_80151366 = 0;
        for (i = 0; i < 6; i++) {
            d1[i] = D_800EA4F4[i];
            d2[i] = D_800EA4F4[i + 6];
        }
        i = 15;
        pb = &D_80153BCC;
        D_80153BCE = 0;
        *pb = 0;
        D_8015138A = 0;
        D_80153D24 = 0;
        D_80153D22 = 0;
        D_80153D20 = 0;
        D_80153D1C = 0;
        D_80153D18 = 0;
        D_80153D1A = 0;
        q = (u8 *)pb + 0x26;
        for (; i >= 0; i--) {
            *q-- = 0;
        }
        t = *(s32 *)p * 4;
        func_800D2980(D_800F57D0 + *(s32 *)(p + t), 0, 0, 0);
    }
    D_80153BDD = 0x80;
    D_80153BF6 = 1;
    D_80163787 = 0;
    D_80153BBA = 0;
}

void func_800C76C8(void *arg0_v, void *arg1_v, s16 arg2) {
    s16 *arg0 = (s16 *)arg0_v;
    u16 *arg1 = (u16 *)arg1_v;
    s32 off;
    s32 idx;
    s32 idx2;
    s32 idx3;
    s32 idx4;
    s32 val;
    s32 *sc;
    u8 *p;
    u8 *flags;
    u8 *ptr_base;
    u8 *pb2;
    u8 *pb3;

    p = (u8 *)D_801518E4 + arg2 * 0xB9C;
    *(s16 *)(p + 0x1A0) = 0;
    *(s16 *)(p + 0x19E) = 0;
    *(s16 *)((u8 *)D_80151A80 + arg2 * 0xB9C) = 0;
    *arg0 = *arg1 + 1;
    *(s32 *)0x1F800000 = 0;
    if (*arg0 > 0) {
        arg1 += 2;
        off = arg2 * 0xB9C;
    loop:
        sc = (s32 *)0x1F800000;
        flags = (u8 *)D_80151923 + off;
        flags[*sc] = 0;
        idx = *sc;
        gte_use10(idx);
        gte_use10(idx);
        val = ((s32 *)arg1)[idx * 2 + 1];
        gte_use10(val);
        gte_use10(val);
        gte_use10(flags);
        if (val != 0) {
            if (val < 0) {
                flags[idx] = 1;
                ptr_base = (u8 *)D_80151923 + 0x39;
                idx2 = *sc;
                ((void **)(ptr_base + off))[idx2] = (u8 *)arg1 + ((((s32 *)arg1)[idx2 * 2 + 1] & 0x7FFFFFFF) - 4);
            } else {
                pb2 = (u8 *)D_80151923 + 0x39;
                ((void **)(pb2 + off))[idx] = (u8 *)arg1 + (val - 4);
            }
        } else {
            pb3 = (u8 *)D_80151923 + 0x39;
            ((void **)(pb3 + off))[idx] = 0;
        }
        idx3 = *(s32 *)0x1F800000;
        if (idx3 != 0) {
            u8 *base = (u8 *)D_80151A58 + off;
            func_800BB67C((s32)(base + ((s16 *)arg1)[idx3 * 4] * 0x34), base + idx3 * 0x34);
            idx4 = *(s32 *)0x1F800000;
            ((Unk174 *)((u8 *)D_80151A58 - 0x174 + idx4 * 0x34 + off))->f19E = 0;
            *(s16 *)((u8 *)D_80151A80 + idx4 * 0x34 + off) = 0;
            *(u16 *)((u8 *)D_80151A84 + idx4 * 0x34 + off) = arg1[((s16 *)arg1)[idx4 * 4] * 4 + 1];
        }
        (*(s32 *)0x1F800000)++;
        if (*(s32 *)0x1F800000 < *arg0) {
            goto loop;
        }
    }
}

M2C_UNK func_800C7924(void *arg0, u8 *arg1_v, s32 arg2_v) {
    UnkC7924Entry *e = (UnkC7924Entry *)arg1_v;
    s16 arg2 = (s16)arg2_v;
    s32 off;
    u8 *p;
    u8 *d;

    p = (u8 *)D_800FA6D8 + (arg2 << 6);
    gte_clob_a2();
    *(s16 *)(p + 0x34) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)((u8 *)D_800FA708 + (arg2 << 6)) = 0;

    *(s16 *)arg0 = *(u16 *)e + 1;
    *(s32 *)0x1F800000 = 0;

    if (*(s16 *)arg0 > 0) {
        s32 *sc;
        u8 *base;
        u8 *p3e;
        s32 *p4;
        s32 p8;
        u8 *t1;
        u8 *t2;

        e = (UnkC7924Entry *)((u8 *)e + 4);
        sc = (s32 *)0x1F800000;
        off = arg2 << 6;
        d = (u8 *)D_800FA6D8;
        t1 = d + 0x3E;
        gte_use(t1);
        p3e = off + t1;
        t2 = d + 4;
        gte_use(t2);
        p4 = (s32 *)(off + t2);
        p8 = (s32)(d + 8);
        base = d;

    loop:
        {
            s32 idx;
            s32 val;
            s32 idx3;

            p3e[*sc] = 0;
            idx = *sc;
            gte_use10(idx);
            gte_use10(idx);
            val = e[idx].unk4;
            gte_use10(val);
            gte_use10(val);
            gte_use(sc);
            gte_use(p4);
            gte_use(p4);
            gte_use(p3e);
            if (val != 0) {
                if (val < 0) {
                    s32 idx2;
                    p3e[idx] = 1;
                    idx2 = *sc;
                    p4[idx2] = (s32)((u8 *)e + ((e[idx2].unk4 & 0x7FFFFFFF) - 4));
                } else {
                    p4[idx] = (s32)((u8 *)e + (val - 4));
                }
            } else {
                p4[idx] = 0;
            }

            idx3 = *sc;
            if (idx3 != 0) {
                u8 *b = (u8 *)(off + p8);
                s32 idx4;
                s32 o;
                func_800BB67C(
                    (s32)(b + e[idx3].unk0 * 0x34),
                    b + idx3 * 0x34
                );
                idx4 = *sc;
                gte_clob_v0();
                o = idx4 * 0x34 + off;
                *(s16 *)(base + o + 0x32) = 0;
                *(s16 *)((u8 *)D_800FA708 + o) = 0;
                *(u16 *)((u8 *)D_800FA70C + o) = e[e[idx4].unk0].unk2;
            }
            (*sc)++;
            if (*sc < *(s16 *)arg0) {
                goto loop;
            }
        }
    }
}

s32 func_800C7B60(s16 arg0, s16 arg1, s32 arg2) {
    s32 r;
    r = func_800D376C(D_80151A58[arg0], D_80151958[arg0][0], arg1, arg2);
    D_80151958[arg0][0] = r;
    return r == 0;
}

void func_800C7BE8(s16 arg0, s16 arg1, s32 arg2) {
    D_800FA6D8[arg0].a = func_800D376C(D_800FA6D8[arg0].b, D_800FA6D8[arg0].a, arg1, arg2);
}
