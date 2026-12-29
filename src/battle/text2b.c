#include "common.h"
#include "gte.h"
#include "battle/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
void func_800CD400(s16 arg0, s32 *arg1, s32 arg2);
typedef struct { s16 k; u8 pad[0xB9A]; } BtlB9Ck;
extern BtlB9Ck D_801518F2[];
extern BtlB9Cf D_8015190B[];
extern BtlB9Cf D_80151909[];
extern BtlB9Cf D_8015190A[];
s32 func_800D3520();
extern u8 D_801518E8[];
M2C_UNK func_801B0000(s16, u8);
extern u8 D_800FA9C0;
extern u8 D_800FAFE0;
void func_800C7C4C(s16 arg0, s32 *arg1, s32 *arg2, s32 arg3);
extern s16 D_80151A44[][0x5CE];
extern u8 D_800F8378;
typedef struct { u8 run; u8 op; u8 pad2[2]; u8 *code; s16 s08; s16 s0A; s16 s0C; s16 s0E; s16 s10; s16 s12; u8 u14; u8 u15; s16 v16[3]; } BtlScrC7C4C;
typedef struct { u32 f; u8 pad[0x32]; u8 f36; u8 pad2[0x3D]; } BtlSt36;
typedef struct { s16 v; s16 w; u8 pad[0x14]; s16 f18; u8 pad2[0x22]; u8 f3C; u8 f3D; u8 pad3[0x36]; s32 f74; u8 pad4[0xB24]; } BtlAct3C;
typedef struct { u8 pad[0x160]; s16 f160; s16 f162; s16 f164; s16 f166; s16 f168; s16 f16A; s16 f16C; u8 pad2[0xA2E]; } BtlAct160;
typedef struct { u8 b[0xB9C]; } BtlMatB9C;
typedef struct { u16 f; s16 x2[2]; u8 pad[0xB96]; } BtlB9Cf18;
extern u8 D_800EEAA0[];
extern u8 D_800EEAB0[];
extern u8 D_800EEAB8[];
extern u8 D_800EEAC8[];
extern u8 D_800EEACC[];
extern u8 D_800EEAD0[];
extern u8 D_800EEAD8[];
extern u8 D_800EEAE0[];
extern u8 D_800EEAEC[];
extern u8 D_800EEAF8[];
extern u8 D_800EEB04[];
extern u8 D_800EEB10[];
extern u8 D_800EEB1C[];
extern u8 D_800EEB24;
extern s32 D_800EEA48[];
extern u16 D_800EEA80[];
extern s16 D_800F8E74[][16];
extern u8 D_800FAFD8;
extern u8 D_80151234[][0x74];
extern u8 D_80151236[][0x74];
extern u8 D_80151921[][0xB9C];
void func_8002DA7C(void);
void func_801B00B0(s16, u8);
void func_801B00D0(s16, u8);
void func_801B00F0(s16, u8);
void func_801B0110(s16, u8);
void func_801B0130(s16, u8);
void func_801B0150(s16, u8);
void func_801B0170(s16, u8);
extern BtlB9Cf18 D_801518FC[];

void func_800C7C4C(s16 arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    BtlScrC7C4C *sp = (BtlScrC7C4C *)0x1F800020;
    s32 i;

    sp->run = 1;
    *(s32 *)0x1F800024 = arg1[D_801518E6[arg0][0]];
    switch (D_801518E6[arg0][0]) {
    case 0x2E:
        sp->code = D_800EEAA0;
        break;
    case 0x2F:
        sp->code = D_800EEAB0;
        break;
    case 0x30:
        sp->code = D_800EEAB8;
        break;
    case 0x31:
        sp->code = D_800EEAE0;
        break;
    case 0x32:
        sp->code = D_800EEAEC;
        break;
    case 0x34:
        sp->code = D_800EEAD8;
        break;
    case 0x35:
        sp->code = D_800EEB1C;
        break;
    case 0x36:
        sp->code = D_800EEB10;
        break;
    case 0x37:
        sp->code = D_800EEB04;
        break;
    case 0x38:
        sp->code = D_800EEAF8;
        break;
    case 0x39:
        D_80151909[arg0].f |= 0x80;
        sp->code = D_800EEAD0;
        break;
    case 0x3A:
        sp->code = D_800EEAC8;
        break;
    case 0x3B:
        sp->code = D_800EEACC;
        break;
    }

    if (D_80151922[arg0][0] & 1) {
        func_800CDD44(arg0);
        D_80151922[arg0][0] &= 0xFE;
    }

    if (D_8015191F[arg0][0] != 0) {
        while (sp->run != 0) {
            BtlMatB9C *m = (BtlMatB9C *)D_80151A58;
            s32 e4 = (s32)D_801518E4;
            s32 f9 = (s32)D_8015190F;
            sp->op = sp->code[D_80151920[arg0][0]++];
            {
            s32 *sp0 = (s32 *)0x1F800000;
            s32 *sp4 = (s32 *)0x1F800004;
            s32 *sp8 = (s32 *)0x1F800008;
            switch (sp->op) {
            case 0xFE:
                if (D_80151921[arg0][0] == 0) {
                    sp->op = sp->code[D_80151920[arg0][0]];
                    if (sp->op == 0xC0) {
                        D_80151920[arg0][0] = 0;
                        do { D_800FA6D8[arg0].a = 0; } while (0);
                        D_80151236[arg0][0] = 0;
                        ((BtlAct3C *)e4)[arg0].f74 = 0;
                        D_80151921[arg0][0] = 0;
                        do { D_801518F2[arg0].k = *sp->code; } while (0);
                        sp->code = (u8 *)arg1[D_801518E6[arg0][0] = D_80163784[arg0]];
                        func_800CDD44(arg0);
                    }
                }
                break;
            case 0x91:
                *sp0 = sp->code[D_80151920[arg0][0]++];
                sp->u14 = func_800BC04C(func_800CDFC4);
                D_801621F0[sp->u14][2] = *(u16 *)sp0;
                break;
            case 0x9C:
                func_800BB90C();
                break;
            case 0xF8:
                {
                    s32 base;
                    *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                    sp->s0A = func_800BC04C(func_800CE384);
                    if (arg0 < 4) {
                        base = D_800F8384[arg0];
                        *(s32 *)0x1F800008 = arg0;
                    } else {
                        s16 idx = D_800F7E08[arg0 - 4][0];
                        base = D_800F8384[idx];
                        *(s32 *)0x1F800008 = idx;
                    }
                    {
                        s32 hdr = *(s32 *)(base + 8);
                        gte_copyn(hdr, hdr);
                        *(s32 *)&D_801621F0[sp->s0A][8] = *(s32 *)(hdr + *(s32 *)0x1F800000 * 4 + 0x24);
                    }
                    D_801621F0[sp->s0A][3] = arg0;
                    *((u8 *)D_801621F0 + 0x18 + (sp->s0A << 5)) = 0;
                    D_801621F0[sp->s0A][2] = 0;
                    D_80151234[arg0][0]++;
                    D_801621F0[sp->s0A][1] = D_80151234[arg0][0];
                }
                break;
            case 0xA9:
                {
                    gte_reg_a0(ob);
                    ob = arg0 * 0xB9C;
                    {
                        ((BtlAct3C *)(ob + e4))->f3C = (*(u8 *)((s32)D_80151920 + ob)) + 1;
                    }
                    gte_barrier();
                    {
                        u8 op2 = sp->code[(*(u8 *)((s32)D_80151920 + ob))++];
                        *(s32 *)((s32)D_80151958 + ob) = 0;
                        *(s16 *)((s32)D_801518F2 + ob) = op2;
                    }
                }
                do {} while (0);
                D_80151236[arg0][0] = 0;
                D_800FA6D8[arg0].a = 0;
                D_800FAFD8 += 3;
                *(s32 *)0x1F800000 = D_800FAFD8 & 0xF;
                for (i = 0; i < *(s32 *)0x1F800000; i++) {
                    s32 off = arg0 * 0x74;
                    u8 *p12 = (u8 *)D_80151200;
                    ((BtlSt36 *)(off + p12))->f36 = D_80151236[arg0][0] + 1;
                    func_800CD400(arg0, arg2, arg3);
                }
                sp->run = 0;
                break;
            case 0x8F:
                D_801620A4 = 0;
                break;
            case 0x8E:
                if (D_801517C4 == 0) {
                    D_801620A4 = 1;
                    D_801517C4 = 1;
                }
                break;
            case 0x92:
                D_800FAFDC = 1;
                break;
            case 0x93:
                func_800BC04C(func_800C494C);
                break;
            case 0xB9:
                {
                    u8 op2 = sp->code[D_80151920[arg0][0]++];
                    D_801637A0[D_801590E0].a = -2;
                    D_80163F30 = op2;
                }
                func_800BB684();
                break;
            case 0xBC:
                D_80163B3C = sp->code[D_80151920[arg0][0]++];
                break;
            case 0xFD:
                D_80151A4C[arg0].v.a = func_800CD558(arg0, sp->code);
                D_80151A4E[arg0][0] = func_800CD558(arg0, sp->code);
                D_80151A50[arg0][0] = func_800CD558(arg0, sp->code);
                break;
            case 0x94:
                *sp0 = func_800CD558(arg0, sp->code);
                *sp4 = func_800CD558(arg0, sp->code);
                *sp8 = sp->code[D_80151920[arg0][0]++];
                sp->u14 = func_800BBF7C(func_800CF3CC);
                D_801620B0[sp->u14].a4 = arg0;
                D_801620B0[sp->u14].a6 = *(u16 *)0x1F800000;
                D_801620B0[sp->u14].a8 = *(u16 *)0x1F800004;
                D_801620B0[sp->u14].aA = (*(s32 *)0x1F800004 - *(s32 *)0x1F800000) / *sp8;
                D_801620B0[sp->u14].a0 = *(u16 *)sp8;
                break;
            case 0xBA:
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                D_80151A46[arg0][0] += func_800CD558(arg0, sp->code);
            case 0xB4:
                switch (D_800FA6D0) {
                case 2:
                    D_801518FC[arg0].f = 0x800;
                    break;
                case 4:
                    D_801518FC[arg0].f = 0;
                    break;
                }
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                break;
            case 0x95:
                if (D_800FA6D0 == 2 && arg0 < 4) {
                    D_801518FC[arg0].f = 0x800;
                }
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                break;
            case 0xE5:
                switch (D_800FA6D0) {
                case 4:
                    if (arg0 < 4 && (arg0 != D_800FA6D4 || arg0 != D_801590CC) && D_801031F0 == 0) {
                        if (arg0 == D_801590CC) {
                            if ((s16)D_801518FC[D_800FA6D4].f == 0) {
                                D_801518FC[arg0].f = 0x800;
                            } else {
                                D_801518FC[arg0].f = 0;
                            }
                        } else {
                            if ((s16)D_801518FC[D_801590CC].f == 0) {
                                D_801518FC[arg0].f = 0x800;
                            } else {
                                D_801518FC[arg0].f = 0;
                            }
                        }
                    }
                    break;
                case 3:
                case 5:
                case 6:
                    if (arg0 >= 4) {
                        if (arg0 == D_801590CC) {
                            if ((s16)D_801518FC[D_800FA6D4].f == 0) {
                                D_801518FC[arg0].f = 0x800;
                            } else {
                                D_801518FC[arg0].f = 0;
                            }
                        } else {
                            if ((s16)D_801518FC[D_801590CC].f == 0) {
                                D_801518FC[arg0].f = 0x800;
                            } else {
                                D_801518FC[arg0].f = 0;
                            }
                        }
                    }
                    break;
                case 1:
                    if (arg0 >= 4) {
                        D_801518FC[arg0].f = 0x800;
                    }
                    break;
                case 2:
                    if (arg0 < 4) {
                        D_801518FC[arg0].f = 0x800;
                    }
                    break;
                }
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                break;
            case 0xC7:
                sp->s0E = arg0 + func_800CD558(arg0, sp->code);
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                if ((u16)(sp->s0E - 4) < 6U) {
                    if (!(D_8015120C[arg0][0] & 4)) {
                        if (D_80151909[sp->s0E].f & 0x80) {
                            D_80151A46[sp->s0E][0] = ((BtlAct3C *)e4)[sp->s0E].f18 = D_801518FC[arg0].f;
                            D_801518E6[sp->s0E][0] = sp->s10;
                            D_80151922[sp->s0E][0] |= 1;
                            D_8015190A[sp->s0E].f = 0;
                            D_8015120C[sp->s0E][0] |= 4;
                        }
                    } else if ((D_8015120C[arg0][0] & 8) && (D_801031F0 == 0 || D_800FA9C0 == arg0) && (D_80151909[sp->s0E].f & 0x80)) {
                        D_801518E6[sp->s0E][0] = sp->s10;
                        D_80151922[sp->s0E][0] |= 1;
                        D_8015190A[sp->s0E].f = 0;
                        D_8015120C[sp->s0E][0] |= 4;
                    }
                }
                break;
            case 0xF9:
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                break;
            case 0xE3:
                D_80163C80[D_801590CC].a = D_80151A4C[D_801590CC].v.a;
                D_80163C80[D_801590CC].c = D_80151A4C[D_801590CC].v.c;
                break;
            case 0xD4:
                sp->s12 = func_800CD558(arg0, sp->code);
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800000 = sp->s12 / sp->s10;
                sp->u14 = func_800BBF7C(func_800CF2F0);
                D_801620B0[sp->u14].a4 = arg0;
                D_801620B0[sp->u14].a6 = *(u16 *)0x1F800000;
                D_801620B0[sp->u14].a0 = sp->s10;
                break;
            case 0xDF:
                func_800D54EC(D_80151774, sp->v16);
                D_80151A46[arg0][0] = func_8003CC1C(sp->v16[0] - (s16)D_80151A4C[arg0].v.a, sp->v16[2] - (s16)D_80151A50[arg0][0]) + 0x800;
                break;
            case 0xFC:
                if (D_801031F0 != 0) {
                    switch (D_800FA6D0) {
                    case 3:
                    case 5:
                    case 6:
                    case 7:
                        for (i = 4; i < 10; i++) {
                            if ((s16)D_801518FC[arg0].f == 0) {
                                D_801518FC[i].f = 0x800;
                            } else {
                                D_801518FC[i].f = 0;
                            }
                        }
                        break;
                    case 4:
                        if (D_8016376E[0] & D_80151774) {
                            D_80151A46[arg0][0] = 0;
                        }
                        if (D_80163772 & D_80151774) {
                            D_80151A46[arg0][0] = 0x800;
                        }
                        break;
                    }
                } else if ((D_80151906[arg0].pad[0] != 0x15 || D_80151906[arg0].a != 0xD) && D_801590CC != D_800F99E8) {
                    D_80151A46[arg0][0] = func_8003CC1C((s16)D_80151A4C[D_800F99E8].v.a - (s16)D_80151A4C[arg0].v.a, (s16)D_80151A50[D_800F99E8][0] - (s16)D_80151A50[arg0][0]) + 0x800;
                    D_8015122C[D_800F99E8][0] = func_8003CC1C((s16)D_80151A4C[D_800F99E8].v.a - (s16)D_80151A4C[arg0].v.a, (s16)D_80151A50[D_800F99E8][0] - (s16)D_80151A50[arg0][0]);
                }
                break;
            case 0x9A:
            case 0xFB:
                sp->s12 = func_800CD558(arg0, sp->code);
                sp->s0C = func_800CD558(arg0, sp->code);
                sp->s08 = 0x800 - D_8015122C[D_800F99E8][0];
                sp->s0A = ((sp->s12 * D_801518EA[arg0].a) >> 12) + ((D_801518F6[D_800F99E8][0] * D_801518EA[D_800F99E8].a) >> 12);
                D_80151A4C[arg0].v.a = D_80151A4C[D_800F99E8].v.a - ((func_80039A74(sp->s08) * sp->s0A) >> 12);
                D_80151A50[arg0][0] = D_80151A50[D_800F99E8][0] + ((func_80039B40(sp->s08) * sp->s0A) >> 12);
                D_80151A4E[arg0][0] = sp->s0C;
                break;
            case 0xA8:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = sp->code[D_80151920[arg0][0]++];
                ((void (*)(s16, s16, s16))func_800CF8C0)(arg0, *(s16 *)0x1F800004, *(s16 *)0x1F800000);
                break;
            case 0xE9:
                sp->s12 = func_800CD558(arg0, sp->code);
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800000 = (s16)D_80151228[arg0][0];
                ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, &D_80151A4C[D_800F99E8]);
                break;
            case 0x99:
                D_80166F58 = sp->code[D_80151920[arg0][0]++];
                sp->s12 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                if (D_801031F0 == 0) {
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, &D_80151A4C[D_800F99E8]);
                } else {
                    func_800D54EC(D_80151774, sp->v16);
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, sp->v16);
                }
                break;
            case 0xD1:
                sp->s12 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                if (D_801031F0 == 0) {
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, &D_80151A4C[D_800F99E8]);
                } else {
                    func_800D54EC(D_80151774, sp->v16);
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, sp->v16);
                }
                break;
            case 0xC8:
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                *sp8 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80000C = func_800BBF7C(func_800CF4A8);
                D_801620B0[*(s32 *)0x1F80000C].a4 = arg0;
                D_801620B0[*(s32 *)0x1F80000C].a6 = *(u16 *)0x1F800000;
                D_801620B0[*(s32 *)0x1F80000C].a8 = *(u16 *)0x1F800004;
                D_801620B0[*(s32 *)0x1F80000C].a0 = *(u16 *)sp8;
                break;
            case 0xC3:
                D_8015190A[arg0].f = 1;
                func_800CE058(arg0);
                sp->u14 = func_800BBF7C(func_800C3950);
                D_801620B0[sp->u14].a4 = arg0;
                D_801620B0[sp->u14].a6 = 0;
                D_801620B0[sp->u14].pad2 = 1;
                break;
            case 0xB8:
                D_80151909[arg0].f = (D_80151909[arg0].f & 0x7F) | 4;
                break;
            case 0xB7:
                func_800CE21C(arg0, 1);
                break;
            case 0xC4:
                if (D_800EEB24 == 0) {
                    func_800BBA84(0x185, -1, 0x40);
                    D_800EEB24 = 1;
                }
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                *sp8 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80000C = func_800BBF7C(func_800CF4A8);
                D_801620B0[*(s32 *)0x1F80000C].a4 = arg0;
                D_801620B0[*(s32 *)0x1F80000C].a6 = 0;
                D_801620B0[*(s32 *)0x1F80000C].a0 = *(u16 *)sp8;
                switch (D_800FA6D0) {
                case 3:
                case 5:
                case 6:
                case 7:
                    if ((s16)D_801518FC[arg0].f == 0) {
                        *(s32 *)0x1F800010 = *(s32 *)0x1F800004;
                    } else {
                        *(s32 *)0x1F800010 = -*(s32 *)0x1F800004;
                    }
                    break;
                case 0:
                case 1:
                case 8:
                    *(s32 *)0x1F800010 = *(s32 *)0x1F800004;
                    break;
                case 2:
                    *(s32 *)0x1F800010 = -*(s32 *)0x1F800004;
                    break;
                case 4:
                    if (D_80163780 != 0) {
                        D_80151A46[arg0][0] = 0;
                        *(s32 *)0x1F800010 = *(s32 *)0x1F800004;
                    } else {
                        D_80151A46[arg0][0] = 0x800;
                        *(s32 *)0x1F800010 = -*(s32 *)0x1F800004;
                    }
                    break;
                }
                D_801620B0[*(s32 *)0x1F80000C].a8 = *(u16 *)0x1F800010;
                break;
            case 0xBD:
                D_80162090 = 1;
                sp->s12 = func_800CD558(arg0, sp->code);
                sp->s0C = func_800CD558(arg0, sp->code);
                func_800CD5E4(arg0 & 0xFF, D_800F99E8, sp->s12, sp->s0C);
                break;
            case 0xA6:
                D_80151A4C[D_800FAFE0].v.a = D_80163C80[D_800FAFE0].a;
                D_80151A4E[D_800FAFE0][0] = D_80163C80[D_800FAFE0].b;
                D_80151A50[D_800FAFE0][0] = D_80163C80[D_800FAFE0].c;
                break;
            case 0xAB:
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                sp->s12 = 0;
                sp->s0C = func_800CD558(arg0, sp->code);
                D_80151A4C[arg0].v.a = D_80163C80[D_800FAFE0].a;
                D_80151A4C[arg0].v.b = D_80163C80[D_800FAFE0].b;
                D_80151A4C[arg0].v.c = D_80163C80[D_800FAFE0].c;
                D_80151A46[arg0][0] = D_801518FC[D_800FAFE0].f;
                sp->s0C = 0;
                sp->s12 = *(s16 *)0x1F800000;
                sp->s08 = 0x800 - D_80151A46[D_801590CC][0];
                sp->s0A = ((sp->s12 * D_801518EA[D_800FAFE0].a) >> 12) + ((D_801518F6[arg0][0] * D_801518EA[arg0].a) >> 12);
                D_80151A4C[D_800FAFE0].v.a = D_80151A4C[arg0].v.a - ((func_80039A74(sp->s08) * sp->s0A) >> 12);
                D_80151A50[D_800FAFE0][0] = D_80151A50[arg0][0] + ((func_80039B40(sp->s08) * sp->s0A) >> 12);
                D_80151A4E[D_800FAFE0][0] = sp->s0C;
                break;
            case 0xCC:
                sp->s12 = 0;
                *(s32 *)0x1F800000 = 0;
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                func_800D54EC(D_80151774, sp->v16);
                sp->v16[0] = sp->v16[0] * 2;
                sp->v16[2] = sp->v16[2] * 2;
                ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CF5BC, sp->s10, sp->v16);
                break;
            case 0xA3:
                {
                    u8 op2 = sp->code[D_80151920[arg0][0]++];
                    D_8009A000 = 0xA4;
                    D_8009A008 = 0;
                    D_8009A004 = op2;
                }
                func_8002DA7C();
                break;
            case 0xCB:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                *sp8 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800018 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80001C = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80000C = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800010 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800014 = (*(u8 *)sp8 << 10) | (*(u8 *)0x1F800018 << 5) | *(u8 *)0x1F80001C;
                if (*(s32 *)0x1F800000 == 0xFF) {
                    func_800D61AC((s32)&D_80151A24[arg0], *(s32 *)0x1F800004, *(u32 *)0x1F800014, *(s32 *)0x1F80000C, *(s32 *)0x1F800010);
                } else {
                    func_800D61AC((s32)(arg0 * 0xB9C + (s32)m + *(s32 *)0x1F800000 * 0x34), *(s32 *)0x1F800004, *(u32 *)0x1F800014, *(s32 *)0x1F80000C, *(s32 *)0x1F800010);
                }
                break;
            case 0xD5:
                sp->s12 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800008 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80000C = sp->code[D_80151920[arg0][0]++];
                sp->s10 = *(u16 *)0x1F80000C;
                ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CFE60, sp->s10, &D_80151A4C[D_800F99E8]);
                break;
            case 0xCF:
                sp->s12 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800000 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800008 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F80000C = sp->code[D_80151920[arg0][0]++];
                sp->s10 = *(u16 *)0x1F80000C;
                ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800D01C0, sp->s10, &D_80151A4C[D_800F99E8]);
                break;
            case 0xE7:
                *(s32 *)0x1F800008 = sp->code[D_80151920[arg0][0]++];
                if (*(s32 *)0x1F800008 == 0) {
                    D_80151909[arg0].f |= 4;
                } else {
                    D_80151909[arg0].f &= 0xFB;
                }
                break;
            case 0xF5:
                *(s32 *)0x1F80000C = sp->code[D_80151920[arg0][0]++];
                D_800F7E08[arg0 - 4][0] = *(u16 *)0x1F80000C + 3;
                func_800B54B8(arg0);
                D_80151922[arg0][0] |= 1;
                break;
            case 0xD0:
                sp->s12 = func_800CD558(arg0, sp->code);
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                if (*(s32 *)0x1F800000 >= 0) {
                    if (*(s32 *)0x1F800000 < 4) {
                        sp->s10 = 5;
                    } else if (*(s32 *)0x1F800000 < 8) {
                        sp->s10 = 8;
                    }
                }
                if (D_801031F0 == 0) {
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CFCB0, sp->s10, &D_80151A4C[D_800F99E8]);
                } else {
                    func_800D54EC(D_80151774, sp->v16);
                    ((void (*)(s16, s32, s16, void *, s16, void *))func_800CD860)(arg0, (s32)sp->code, sp->s12, func_800CFCB0, sp->s10, sp->v16);
                }
                break;
            case 0xF3:
                if (D_80151921[arg0][0] != 0) {
                    ((BtlAct3C *)e4)[arg0].f3D = (s8)D_80151921[arg0][0] - 1;
                    ((BtlAct3C *)e4)[arg0].f3C = (s8)D_80151920[arg0][0] - 1;
                    sp->run = 0;
                    return;
                }
                break;
            case 0xF4:
                D_80151921[arg0][0] = sp->code[D_80151920[arg0][0]++];
                break;
            case 0xC5:
                D_80151921[arg0][0] = D_800F8374;
                break;
            case 0xFA:
                func_800CD798(arg0 & 0xFF);
                break;
            case 0xC2:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = func_800BBEAC(func_800CE7E0);
                s16_80162980[*(s32 *)0x1F800004].a = D_800FA6D4;
                i = func_800B888C(D_800FA6D4);
                *(u16 *)(D_80162980 + 2 + (*(s32 *)0x1F800004 << 5)) = D_800F99EC[i].a;
                *(u16 *)(D_80162984 + 2 + (*(s32 *)0x1F800004 << 5)) = D_800F99EC[i].b;
                *(u16 *)(D_8016297E + (*(s32 *)0x1F800004 << 5)) = D_800F99EC[i].e;
                *(u8 *)(D_80162990 + 1 + (*(s32 *)0x1F800004 << 5)) = D_800F99EC[i].f;
                *(u16 *)(D_8016297C + (*(s32 *)0x1F800004 << 5)) = *(u16 *)0x1F800000;
                break;
            case 0xF7:
                D_800F8CF0 = 0;
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                func_800D58D0(D_80151774, *(s32 *)0x1F800000, 1);
                break;
            case 0xA1:
                D_800F8CF0 = 0;
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = sp->code[D_80151920[arg0][0]++];
                ((void (*)(s32, s32))func_800D5A68)(*(s32 *)0x1F800000, *(s32 *)0x1F800004);
                break;
            case 0xBE:
                D_800F8CF0 = 1;
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                if (D_801636B8[D_801590CC].a != 2 || *(s32 *)0x1F800000 != 8 || !(D_801636C0[D_800FA6D4].v & 0x800)) {
                    func_800D58D0(D_80151774, *(s32 *)0x1F800000, 1);
                }
                break;
            case 0xF6:
                if (D_800F8378 == 0) {
                    if (((s16)D_80161DE8 >> arg0) & 1) {
                        func_800CE21C(arg0, 1);
                    }
                } else {
                    if (D_8015120C[arg0][0] & 0x10) {
                        func_800CE21C(arg0, 1);
                    }
                }
                break;
            case 0xCE:
                if (arg0 >= 4) {
                    while (sp->code[D_80151920[arg0][0]++] != 0xCD) {
                    }
                }
                break;
            case 0xB3:
                if (D_80151200[arg0].f & 0x1000) {
                    while (sp->code[D_80151920[arg0][0]++] != 0xB2) {
                    }
                }
                break;
            case 0xBF:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = sp->code[D_80151920[arg0][0]++];
                (&D_80166F68)[*(s32 *)0x1F800000] = *(u8 *)0x1F800004;
                func_800CDDA4();
                break;
            case 0xC1:
                D_80151920[arg0][0] = 0;
                while (sp->code[D_80151920[arg0][0]++] != 0xC9) {
                }
                break;
            case 0xCA:
                if (D_801518DC != 0) {
                    D_80151920[arg0][0] = 0;
                    while (sp->code[D_80151920[arg0][0]++] != 0xC9) {
                    }
                }
                break;
            case 0xED:
                *(s32 *)0x1F800000 = D_80151A46[arg0][0];
                D_80151A4C[arg0].v.a -= (func_80039A74(*(s32 *)0x1F800000) * 0x204) >> 12;
                D_80151A50[arg0][0] -= (((s32 (*)(s32))func_80039B40)(*(s32 *)0x1F800000) * 0x204) >> 12;
                break;
            case 0xE4:
                *(s32 *)0x1F800000 = D_80151A46[arg0][0] + 0x800;
                D_80151A4C[arg0].v.a -= (func_80039A74(*(s32 *)0x1F800000) * 0x204) >> 12;
                D_80151A50[arg0][0] -= (((s32 (*)(s32))func_80039B40)(*(s32 *)0x1F800000) * 0x204) >> 12;
                break;
            case 0xB1:
                *(s32 *)0x1F800000 = D_80151A46[arg0][0];
                D_80151A4C[arg0].v.a -= (func_80039A74(*(s32 *)0x1F800000) * 0x102) >> 12;
                D_80151A50[arg0][0] -= (((s32 (*)(s32))func_80039B40)(*(s32 *)0x1F800000) * 0x102) >> 12;
                break;
            case 0xB0:
                *(s32 *)0x1F800000 = D_80151A46[arg0][0] + 0x800;
                D_80151A4C[arg0].v.a -= (func_80039A74(*(s32 *)0x1F800000) * 0x102) >> 12;
                D_80151A50[arg0][0] -= (((s32 (*)(s32))func_80039B40)(*(s32 *)0x1F800000) * 0x102) >> 12;
                break;
            case 0xD7:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = sp->code[D_80151920[arg0][0]++];
                sp->s0A = func_800BC04C(func_800D0578);
                D_801621F0[sp->s0A][2] = *(u16 *)0x1F800000;
                D_801621F0[sp->s0A][3] = *(u16 *)0x1F800004;
                D_801621F0[sp->s0A][4] = arg0;
                break;
            case 0xD8:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = func_800CD558(arg0, sp->code);
                sp->s0A = func_800BC04C(func_800D061C);
                D_801621F0[sp->s0A][2] = *(u16 *)0x1F800000;
                D_801621F0[sp->s0A][3] = *(u16 *)0x1F800004;
                break;
            case 0x9E:
                if (arg0 == D_800FA6D4) {
                    if (D_80162080 == 0) {
                        D_8015190A[arg0].f = 1;
                        return;
                    }
                    { BtlAct3C *a; a = (BtlAct3C *)e4; a[arg0].f3C = (s8)D_80151920[arg0][0] - 1; }
                    return;
                } else {
                    if (D_8015190A[D_800FA6D4].f == 1 && D_80162080 == 0) {
                        D_8015190A[arg0].f = 1;
                        return;
                    }
                    { BtlAct3C *a; a = (BtlAct3C *)e4; a[arg0].f3C = (s8)D_80151920[arg0][0] - 1; }
                    return;
                }
            case 0xEE:
            case 0xFF:
                D_8015120C[arg0][0] &= 0xFFFB;
                do { D_8015190A[arg0].f = 1; } while (0);
                D_8015120C[arg0][0] &= 0xFFF7;
                do { D_80163784[arg0] = D_801636B9[arg0][0]; } while (0);
                sp->code = (u8 *)arg1[D_801518E6[arg0][0] = D_80163784[arg0]];
                func_800CDD44(arg0);
                break;
            case 0xF1:
                D_8015120C[arg0][0] &= 0xFFFB;
                do { D_8015190A[arg0].f = 1; } while (0);
                D_8015120C[arg0][0] &= 0xFFF7;
                ((BtlAct3C *)e4)[arg0].f3C = (s8)D_80151920[arg0][0] - 1;
                return;
            case 0xA0:
                {
                    gte_reg_a0(a0r);
                    D_8015120C[D_800F99E8][0] |= 1;
                    a0r = arg0;
                    gte_barrier();
                    {
                        gte_reg_v1(ob);
                        u8 idx;
                        ob = a0r * 0xB9C;
                        idx = (*(u8 *)((s32)D_80151920 + ob))++;
                        gte_barrier();
                        {
                            gte_reg_a0(e8);
                            gte_reg_a1(dst);
                            gte_reg_v0(v0r);
                            e8 = D_800F99E8;
                            v0r = (e8 << 1) + e8;
                            gte_copyn(v0r, v0r);
                            dst = (((((v0r << 5) - v0r) << 3) - e8) << 2);
                            v0r = (s32)((u8 *)m - 0x34);
                            gte_copyn(v0r, v0r);
                            e8 = (s32)sp->code;
                            dst += v0r;
                            v0r = *(u8 *)(idx + e8);
                            gte_copyn(v0r, v0r);
                            gte_keep(ob);
                            ob += (s32)m;
                            func_800BB67C(ob + (*(s32 *)0x1F800000 = v0r) * 0x34, (void *)dst);
                        }
                    }
                }
                {
                    BtlAct160 *f = (BtlAct160 *)(e4 + D_800F99E8 * 0xB9C);
                    f->f162 = 0;
                    f->f160 = 0;
                    f->f16C = 0;
                    f->f16A = 0;
                }
                D_80151A4C[D_800F99E8].v.a = 0;
                D_80151A48[D_800F99E8][0] = 0x800;
                D_80151909[D_800F99E8].f |= 0x10;
                break;
            case 0xAF:
                {
                    gte_reg_a0(a0r);
                    D_8015120C[D_800F99E8][0] |= 1;
                    a0r = arg0;
                    gte_barrier();
                    {
                        gte_reg_v1(ob);
                        u8 idx;
                        ob = a0r * 0xB9C;
                        idx = (*(u8 *)((s32)D_80151920 + ob))++;
                        gte_barrier();
                        {
                            gte_reg_a0(e8);
                            gte_reg_a1(dst);
                            gte_reg_v0(v0r);
                            e8 = D_800F99E8;
                            v0r = (e8 << 1) + e8;
                            gte_copyn(v0r, v0r);
                            dst = (((((v0r << 5) - v0r) << 3) - e8) << 2);
                            v0r = (s32)((u8 *)m - 0x34);
                            gte_copyn(v0r, v0r);
                            e8 = (s32)sp->code;
                            dst += v0r;
                            v0r = *(u8 *)(idx + e8);
                            gte_copyn(v0r, v0r);
                            gte_keep(ob);
                            ob += (s32)m;
                            func_800BB67C(ob + (*(s32 *)0x1F800000 = v0r) * 0x34, (void *)dst);
                        }
                    }
                }
                {
                    BtlAct160 *f = (BtlAct160 *)(e4 + D_800F99E8 * 0xB9C);
                    f->f164 = 0;
                    f->f162 = 0;
                    f->f160 = 0;
                    f->f16C = 0;
                    f->f16A = 0;
                }
                D_80151A4C[D_800F99E8].v.a = 0;
                D_80151909[D_800F99E8].f |= 0x10;
                break;
            case 0xAE:
                D_8015120C[D_800F99E8][0] &= 0xFFFE;
                func_800BB67C((s32)&D_800F8158, &D_80151A24[D_800F99E8]);
                D_80151A4C[D_800F99E8].v.a = D_80163C80[D_800F99E8].a;
                D_80151A4E[D_800F99E8][0] = D_80163C80[D_800F99E8].b;
                D_80151A50[D_800F99E8][0] = D_80163C80[D_800F99E8].c;
                {
                    BtlAct160 *f = (BtlAct160 *)(e4 + D_800F99E8 * 0xB9C);
                    f->f164 = 0;
                    f->f162 = 0;
                }
                D_80151A44[D_800F99E8][0] = 0;
                D_80151909[D_800F99E8].f &= 0xEF;
                break;
            case 0x9D:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                switch (*(s32 *)0x1F800000) {
                case 0:
                    func_801B00B0(D_80151774, D_801590CC);
                    break;
                case 1:
                    func_801B00D0(D_80151774, D_801590CC);
                    break;
                case 2:
                    func_801B00F0(D_80151774, D_801590CC);
                    break;
                case 3:
                    func_801B0110(D_80151774, D_801590CC);
                    break;
                case 4:
                    func_801B0130(D_80151774, D_801590CC);
                    break;
                case 5:
                    func_801B0150(D_80151774, D_801590CC);
                    break;
                case 6:
                    func_801B0170(D_80151774, D_801590CC);
                    break;
                }
                break;
            case 0xDA:
                D_80151906[arg0].pad[0] = sp->code[D_80151920[arg0][0]++];
                D_80151906[arg0].a = 2;
                break;
            case 0x96:
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = sp->code[D_80151920[arg0][0]++];
                sp->s0E = D_800EEA80[((u8 *)func_80025788(arg0))[0x411] & 0xF];
                func_800D7A88(D_800FA6D4, arg0, D_800FA6E0 + (arg0 << 6), sp->s0E, sp->s0A, sp->s0C);
                break;
            case 0xDC:
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                D_801518FC[arg0].x2[sp->s0A] = (func_800CD558(arg0, sp->code) * D_801518EA[arg0].a) >> 12;
                break;
            case 0xDE:
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = sp->code[D_80151920[arg0][0]++];
                func_800D7B1C(D_800FA6D4, arg0, sp->s0A, sp->s0C);
                break;
            case 0xDD:
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = sp->code[D_80151920[arg0][0]++];
                func_800D7BA4(D_800FA6D4, arg0, sp->s0A, sp->s0C);
                break;
            case 0xAD:
                sp->s10 = sp->code[D_80151920[arg0][0]++];
                sp->s0E = func_800CD558(arg0, sp->code);
                {
                    gte_reg_a1(a1r);
                    sp->s0A = sp->code[D_80151920[arg0][0]++];
                    a1r = arg0;
                    gte_barrier();
                    sp->s0C = sp->code[D_80151920[arg0][0]++];
                    func_800D7A88(D_800FA6D4, a1r, (u8 *)(arg0 * 0xB9C + (s32)m) + *(u8 *)(arg0 * 0xB9C + f9 + sp->s10) * 0x34, sp->s0E, sp->s0A, sp->s0C);
                }
                break;
            case 0xDB:
                sp->s0E = func_800CD558(arg0, sp->code);
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = sp->code[D_80151920[arg0][0]++];
                func_800D7A88(D_800FA6D4, arg0, D_800FA6E0 + (arg0 << 6), sp->s0E, sp->s0A, sp->s0C);
                break;
            case 0xF0:
                func_800D3E8C(arg0);
                break;
            case 0xB5:
                sp->v16[0] = func_800CD558(arg0, sp->code);
                sp->v16[1] = func_800CD558(arg0, sp->code);
                sp->v16[2] = func_800CD558(arg0, sp->code);
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = func_800CD558(arg0, sp->code);
                sp->s0E = func_800CD558(arg0, sp->code);
                ((void (*)(s32, V8 *, s32, s32, s16))func_800D415C)(arg0, (V8 *)sp->v16, sp->s0A, sp->s0C, sp->s0E);
                break;
            case 0xA4:
                i = func_800BC04C(func_800CDDE8);
                D_801621F0[i][1] = 2;
                D_801621F0[i][2] = 0x1F0;
                break;
            case 0xA5:
                i = func_800BC04C(func_800CDDE8);
                D_801621F0[i][1] = 3;
                D_801621F0[i][2] = 0x1E9;
                break;
            case 0xE6:
                i = func_800BC04C(func_800CDDE8);
                D_801621F0[i][1] = 0;
                D_801621F0[i][2] = 0xD;
                break;
            case 0xE0:
                i = func_800BC04C(func_800CDDE8);
                D_801621F0[i][1] = 1;
                D_801621F0[i][2] = 0x24;
                break;
            case 0x90:
                sp->u15 = sp->code[D_80151920[arg0][0]++];
                switch (arg0) {
                case 6:
                    *(s32 *)0x1F800000 = 0;
                    *(s32 *)0x1F800004 = sp->u15;
                    break;
                case 7:
                    *(s32 *)0x1F800000 = 0;
                    *(s32 *)0x1F800004 = sp->u15 + 8;
                    break;
                case 8:
                    *(s32 *)0x1F800000 = 1;
                    *(s32 *)0x1F800004 = sp->u15;
                    break;
                case 9:
                    *(s32 *)0x1F800000 = 1;
                    *(s32 *)0x1F800004 = sp->u15 + 8;
                    break;
                }
                D_800F8E74[*(s32 *)0x1F800000][*(s32 *)0x1F800004] = func_800CD558(arg0, sp->code);
                break;
            case 0x9B:
                D_80162090 = 1;
                break;
            case 0x9F:
                D_80162090 = 0;
                break;
            case 0xC6:
                D_800F8374 = sp->code[D_80151920[arg0][0]++];
                break;
            case 0xE2:
                D_80151922[arg0][0] |= 2;
                break;
            case 0xE1:
                D_80151922[arg0][0] |= 4;
                break;
            case 0xE8:
                func_800D1110(arg0 & 0xFF);
                break;
            case 0xAC:
                {
                    gte_reg_v1(sh4);
                    D_80151922[arg0][0] |= 0x20;
                    sh4 = arg0 << 4;
                    gte_barrier();
                    D_80151200[arg0].f = *(s32 *)((s32)D_801636C0 + sh4);
                }
                do {} while (0);
                D_80151A46[arg0][0] = D_801518FC[arg0].f;
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                if (sp->s0A == 0xA) {
                    sp->s0C = (((u8 *)func_80025788(arg0))[0x411] & 0xF0) & 0xFF;
                    switch ((s32)sp->s0C) {
                    case 0x00:
                        sp->s0E = 4;
                        break;
                    case 0x10:
                        sp->s0E = 5;
                        break;
                    case 0x20:
                        sp->s0E = 6;
                        break;
                    default:
                        sp->s0E = 4;
                        break;
                    }
                    func_80033E74(D_800EEA48[sp->s0E * 2], D_800EEA48[sp->s0E * 2 + 1], 0x801B0000, 0);
                } else {
                    func_80033E74(D_800EEA48[sp->s0A * 2], D_800EEA48[sp->s0A * 2 + 1], 0x801B0000, 0);
                }
                break;
            case 0xA2:
                {
                    s32 *q;
                    sp->s0E = sp->code[D_80151920[arg0][0]++];
                    D_800F8384[arg0] = (s32)D_80103200[arg0];
                    func_800B5E64(arg0);
                    func_800B5C1C(arg0);
                    *(s32 *)(D_800F8384[arg0] + 8) += D_800F8384[arg0];
                    q = *(s32 **)(D_800F8384[arg0] + 8);
                    for (i = 0; i < 0x4A; i++) {
                        *(s32 *)((u8 *)q + i * 4 + 0x68) += *(s32 *)(D_800F8384[arg0] + 8);
                    }
                    func_800B4E30(arg0 & 0xFF);
                    {
                        gte_reg_a0(c2d9);
                        gte_reg_v1(ob);
                        gte_reg_a3(ev);
                        c2d9 = 0x2D9;
                        ob = arg0 * 0xB9C;
                        ev = *(u16 *)&sp->s0E;
                        ((BtlAct3C *)(ob + e4))->w = ev;
                        D_801636B9[arg0][0] = ev;
                        D_80163784[arg0] = ev;
                        gte_barrier();
                        (*(u8 *)((s32)D_80151922 + ob)) |= 5;
                        ((BtlB9Cf *)((s32)D_80151909 + ob))->f &= 0xFD;
                        func_800BBA84(c2d9, arg0, 0);
                    }
                }
                return;
            case 0xD6:
                sp->s0A = sp->code[D_80151920[arg0][0]++];
                sp->s0C = func_800BC04C(func_800D06B8);
                D_801621F0[sp->s0C][3] = arg0;
                D_801621F0[sp->s0C][2] = sp->s0A;
                break;
            case 0xEC:
                if (D_801518DC == 0) {
                    func_800D0C80(arg0 & 0xFF);
                } else {
                    ((BtlAct3C *)e4)[arg0].f3C = (s8)D_80151920[arg0][0] - 1;
                    sp->run = 0;
                }
                break;
            case 0x97:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                *(s32 *)0x1F800004 = sp->code[D_80151920[arg0][0]++];
                func_800CE0C8(arg0, *(u8 *)0x1F800000, *(u8 *)0x1F800004);
                break;
            case 0x98:
                *(s32 *)0x1F800000 = sp->code[D_80151920[arg0][0]++];
                sp->u14 = func_800BBEAC(func_800D0760);
                *(u16 *)(D_8016297C + (sp->u14 << 5)) = func_800C60F4();
                *(u16 *)(D_8016297E + (sp->u14 << 5)) = *(u16 *)0x1F800000;
                break;
            case 0xEA:
                sp->u14 = func_800BBEAC(func_800D0760);
                *(u16 *)(D_8016297C + (sp->u14 << 5)) = func_800C60F4();
                *(u16 *)(D_8016297E + (sp->u14 << 5)) = 0;
                break;
            case 0xEB:
                if (D_801518DC == 0) {
                    func_800D0B4C(arg0 & 0xFF);
                } else {
                    ((BtlAct3C *)e4)[arg0].f3C = (s8)D_80151920[arg0][0] - 1;
                    sp->run = 0;
                }
                break;
            case 0xAA:
                D_801590DC = 0;
                break;
            case 0xA7:
                {
                    u8 op2 = sp->code[D_80151920[arg0][0]++];
                    D_80151958[arg0][0] = 0;
                    D_801518F2[arg0].k = op2;
                }
                do {} while (0);
                D_800FA6D8[arg0].a = 0;
                do {} while (0);
                if (D_80151236[arg0][0] != 0) {
                    for (i = 0; i < D_80151236[arg0][0]; i++) {
                        func_800CD400(arg0, arg2, arg3);
                    }
                }
                sp->run = 0;
                break;
            case 0xB6:
                func_800BC04C(func_800CD82C);
                {
                    u8 op2 = sp->code[D_80151920[arg0][0]++];
                    D_80151958[arg0][0] = 0;
                    D_801518F2[arg0].k = op2;
                }
                do {} while (0);
                D_800FA6D8[arg0].a = 0;
                do {} while (0);
                if (D_80151236[arg0][0] != 0) {
                    for (i = 0; i < D_80151236[arg0][0]; i++) {
                        func_800CD400(arg0, arg2, arg3);
                    }
                }
                sp->run = 0;
                break;
            case 0xB2:
            case 0xC9:
            case 0xF2:
                break;
            case 0xBB:
            case 0xC0:
            case 0xCD:
            case 0xD2:
            case 0xD3:
            case 0xD9:
            case 0xEF:
            default:
                {
                    u8 op2 = sp->op;
                    D_80151958[arg0][0] = 0;
                    D_801518F2[arg0].k = op2;
                }
                do {} while (0);
                D_80151236[arg0][0] = 0;
                D_800FA6D8[arg0].a = 0;
                sp->run = 0;
                break;
            }
            }
        }
    }
    {
        gte_reg_v0(t74);
        gte_reg_a0(o74);
        t74 = arg0 * 7 * 4 + arg0;
        o74 = t74 << 2;
        if (!(*(u16 *)((s32)D_8015120C + o74) & 2)) {
            s32 o3 = arg0 * 3;
            (*(u8 *)((s32)D_80151236 + o74))++;
            gte_barrier();
            if ((*(s16 *)((s32)D_801518E6 + (o3 * 31 * 8 - arg0) * 4)) != D_80163784[arg0]) {
                func_800CD400(arg0, arg2, arg3);
            } else {
                switch (*(u8 *)((s32)D_80151233 + o74)) {
                case 0:
                default:
                    func_800CD400(arg0, arg2, arg3);
                    break;
                case 1:
                    func_800CD400(arg0, arg2, arg3);
                    func_800CD400(arg0, arg2, arg3);
                    break;
                case 2:
                    if (D_801516F4 & 1) {
                        func_800CD400(arg0, arg2, arg3);
                    }
                    break;
                case 3:
                    D_80151958[arg0][0] = 0;
                    D_800FA6D8[arg0].a = 0;
                    func_800CD400(arg0, arg2, arg3);
                    break;
                }
            }
        }
    }
}

void func_800CD400(s16 arg0, s32 *arg1, s32 arg2) {
    s16 i;

    i = arg0;
    D_8015191F[i][0] = func_800C7B60(i, D_801518F4[i].n, arg2 + arg1[D_801518F2[i].k]);
    if (i < 4) {
        if (D_8015190B[i].f & 0x80) {
            func_800C7BE8(i, D_800FA714[i].n, arg2 + arg1[D_801518F2[i].k + 0x34]);
        }
    } else if (D_8015190B[i].f & 0x80) {
        func_800C7BE8(i, D_800FA714[i].n, arg2 + arg1[D_801518F2[i].k + 0x10]);
    }
}

s16 func_800CD558(s16 arg0, u8 *arg1) {
    s32 lo;
    s32 hi;
    lo = arg1[D_80151920[arg0][0]++];
    hi = arg1[D_80151920[arg0][0]++];
    return (hi << 8) + lo;
}

void func_800CD5E4(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 t;
    s32 r;
    s32 c;
    s32 *q;

    q = (s32 *)0x1F800000;
    t = 0x800 - *(s16 *)&D_801518FC[arg1 & 0xFF];
    *q = t;
    *(s32 *)0x1F800004 = ((arg2 * D_801518EA[arg0 & 0xFF].a) >> 12) + ((D_801518F6[arg1 & 0xFF][0] * D_801518EA[arg1 & 0xFF].a) >> 12);
    D_80151A4C[arg0 & 0xFF].v.a = D_80151A4C[arg1 & 0xFF].v.a - ((func_80039A74(t) * *(s32 *)0x1F800004) >> 12);
    r = ((s32 (*)(s32))func_80039B40)(*q) * *(s32 *)0x1F800004;
    c = D_80151A4C[arg1 & 0xFF].v.c;
    D_80151A4C[arg0 & 0xFF].v.b = arg3;
    D_80151A4C[arg0 & 0xFF].v.c = c + (r >> 12);
    D_80151A46[arg0 & 0xFF][0] = *q;
}

void func_800CD798(u8 arg0) {
    D_80151A4C[arg0].v.a = D_80163C80[arg0].a;
    D_80151A4C[arg0].v.b = D_80163C80[arg0].b;
    D_80151A4C[arg0].v.c = D_80163C80[arg0].c;
}

void func_800CD82C(void) {
    D_801590DC = 1;
    D_801621F0[D_801590D4][0] = -1;
}

void func_800CD860(s16 arg0, s32 arg1, s16 arg2, void *arg3, u16 arg4, void *arg5) {
    s16 s0;
    s16 s1;
    s16 t0;
    s16 t1;
    s32 sum1;
    s32 cnt;
    s16 sumA;
    s16 sumB;
    s32 i;
    s32 mask;
    s32 off;
    s32 w0;
    s32 w1;

    if (D_801031F0 == 0) {
        s0 = 0x800 - D_8015122C[D_800F99E8][0];
        s1 = ((arg2 * D_801518EA[arg0].a) >> 12) + ((D_801518F6[D_800F99E8][0] * D_801518EA[D_800F99E8].a) >> 12);
    } else {
        sum1 = 0;
        cnt = 0;
        sumA = 0;
        sumB = 0;
        i = 0;
        mask = D_80151774;
        off = 0;
        for (; i < 10; i++) {
            if ((mask >> i) & 1) {
                cnt++;
                sum1 += *(s16 *)((u8 *)D_801518FC + off);
                sumB += *(u16 *)((u8 *)D_801518F6 + off);
                sumA += *(u16 *)((u8 *)D_801518EA + off);
            }
            off += 0xB9C;
        }
        sum1 = sum1 / (cnt & 0xFF);
        sumB = sumB / (cnt & 0xFF);
        sumA = sumA / (cnt & 0xFF);
        s0 = 0x800 - sum1;
        s1 = ((arg2 * D_801518EA[arg0].a) >> 12) + ((sumB * sumA) >> 12);
    }
    t0 = M2C_FIELD(arg5, u16 *, 0) - ((func_80039A74(s0) * s1) >> 12);
    t1 = M2C_FIELD(arg5, u16 *, 4) + ((func_80039B40(s0) * s1) >> 12);
    cnt = func_800BBF7C(arg3);
    D_801620B0[cnt & 0xFF].a6 = D_800F99E8;
    D_801620B0[cnt & 0xFF].a4 = arg0;
    if (D_800F99E8 == arg0) {
        D_801620B0[cnt & 0xFF].a8 = 0;
        D_801620B0[cnt & 0xFF].aA = 0;
    } else {
        D_801620B0[cnt & 0xFF].a8 = (t0 - (s16)D_80151A4C[arg0].v.a) / (s16)arg4;
        D_801620B0[cnt & 0xFF].aA = (t1 - (s16)D_80151A50[arg0][0]) / (s16)arg4;
    }
    w0 = *(s32 *)0x1F800000;
    w1 = *(s32 *)0x1F800004;
    D_801620B0[cnt & 0xFF].b15 = *(u8 *)0x1F800008;
    D_801620B0[cnt & 0xFF].b16 = *(u8 *)0x1F80000C;
    D_801620B0[cnt & 0xFF].a0 = arg4;
    D_801620B0[cnt & 0xFF].aC = w0;
    D_801620B0[cnt & 0xFF].b10 = w1;
    D_801620B0[cnt & 0xFF].b14 = D_80166F58;
}

void func_800CDD44(s16 arg0) {
    D_8015191F[arg0][0] = 1;
    D_8015191F[arg0][1] = 0;
    D_8015191F[arg0][2] = 0;
}

void func_800CDDA4(void) {
    u16 var_v0;

    if (D_80166F68 != 0) {
        var_v0 = D_800F9DA4 | 1;
    } else {
        var_v0 = D_800F9DA4 & 0xFFFE;
    }
    D_800F9DA4 = var_v0;
}

void func_800CDDE8(void) {
    func_800BBA84(D_801621F0[D_801590D4][2], D_801590CC, 0);
    func_800D7178(D_801590CC, D_801621F0[D_801590D4][1]);
    D_801621F0[D_801590D4][0] = -1;
}

void func_800CDE78(void) {
    if (D_801516FC[D_801590CC].a.a < D_801516FC[D_801621F0[D_801590D4][4]].a.a) {
        D_80162204[D_801590D4][0] |= 0x100;
    }
    func_800D4D4C(D_801621F0[D_801590D4][4], D_80162204[D_801590D4][0]);
    D_801621F0[D_801590D4][0] = -1;
}

void func_800CDF6C(s32 arg0, s16 arg1) {
    func_800BBA84(0x14, arg1, 0);
    func_800D58D0(arg0, 1, 1);
    func_800D4D4C(D_800FA6D4, 0x2C);
}

void func_800CDFC4(void) {
    if (D_801621F0[D_801590D4][2] == 0) {
        D_80163C74 = ((u8 *(*)(s32, s32, s32))func_800C4FC8)(0xFA, 0xFA, 0xFA);
        D_801621F0[D_801590D4][0] = -1;
    } else {
        D_801621F0[D_801590D4][2]--;
    }
}

void func_800CE058(s16 arg0) {
    D_80151200[arg0].x38 = D_80151200[arg0].x3A = D_80151200[arg0].x3C = 0x1000;
    D_80151200[arg0].c |= 0x20;
}

void func_800CE0C8(s16 arg0, u8 arg1, u8 arg2) {
    s32 n;



    func_800CE058(arg0);
    switch (arg1) {
    case 0:
        n = func_800BBEAC(&func_800C3578);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    case 8:
        n = func_800BBEAC(&func_800C4814);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    case 1:
    case 10:
        n = func_800BBF7C(&func_800C3950);
        *(s16 *)((u8 *)D_801620AC + 6 + (n << 5)) = (u8)arg2;
        *(s16 *)((u8 *)D_801620AC + 8 + (n << 5)) = arg0;
        *(s16 *)((u8 *)D_801620AC + 10 + (n << 5)) = 0xF8;
        break;
    case 2:
        n = func_800BBEAC(&func_800C3CA8);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    case 3:
        n = func_800BBEAC(&func_800C328C);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    case 17:
    case 18:
        n = func_800BBEAC(&func_800C40F4);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    case 7:
        n = func_800BBEAC(&func_800C44B4);
        *(s16 *)(D_80162980 + (n << 5)) = arg0;
        *(s16 *)(D_8016297E + (n << 5)) = (u8)arg2;
        break;
    }
}

void func_800CE21C(s16 arg0, u8 arg1) {
    s32 n;

    func_800CE058(arg0);
    switch (D_801636BC[arg0].a) {
    case 0:
        n = func_800BBEAC(func_800C3578);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    case 8:
        n = func_800BBEAC(func_800C4814);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    case 1:
    case 10:
        n = func_800BBF7C(func_800C3950);
        D_801620AE[n].d = arg1;
        D_801620AE[n].e = arg0;
        *(s16 *)&D_801620AE[n].f = 0xF8;
        break;
    case 2:
        n = func_800BBEAC(func_800C3CA8);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    case 3:
        n = func_800BBEAC(func_800C328C);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    case 17:
    case 18:
        n = func_800BBEAC(func_800C40F4);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    case 7:
        n = func_800BBEAC(func_800C44B4);
        D_8016297A[n].e = arg0;
        D_8016297A[n].d = arg1;
        break;
    }
}

void func_800CE384(void) {
    u8 cont;
    u8 *p;
    u8 n;
    s32 v;
    s32 a;
    s32 b;

    if (D_80151200[D_801621F0[D_801590D4][3]].pad2[0x26] != D_801621F0[D_801590D4][1]) {
        D_801621F0[D_801590D4][0] = -1;
        return;
    }
    if (D_801621F0[D_801590D4][2] != 0) {
        D_801621F0[D_801590D4][2] = D_801621F0[D_801590D4][2] - 1;
        return;
    }
    cont = 1;
    do {
        n = *((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5));
        p = *(u8 **)((u8 *)D_801621F0 + 0x10 + (D_801590D4 << 5));
        *((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5)) = n + 1;
        v = p[n];
        switch (v) {
        case 0xFD:
            cont = 0;
            a = p[(*((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5)))++];
            b = p[(*((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5)))++];
            D_801621F0[D_801590D4][2] = p[(*((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5)))++];
            D_8015122E[D_801621F0[D_801590D4][3]].v = a | (b << 8);
            break;
        case 0xFE:
            *((u8 *)D_801621F0 + 0x18 + (D_801590D4 << 5)) = 0;
            break;
        case 0xFF:
            D_801621F0[D_801590D4][0] = -1;
            cont = 0;
            break;
        default:
            cont = 0;
            break;
        }
    } while (cont);
}

void func_800CE638(void) {
    switch (D_801621F0[D_801590D4][1]) {
    case 0:
        D_801621F0[D_801590D4][2] = 3;
        D_801621F0[D_801590D4][1]++;
    case 1:
        if (D_801621F0[D_801590D4][2] == 0) {
            D_801621F0[D_801590D4][0] = -1;
            func_800A3534(D_801621F0[D_801590D4][5], D_801621F0[D_801590D4][4]);
        }
        D_801621F0[D_801590D4][2]--;
        break;
    }
}

void func_800CE75C(void) {
    s16 v;

    v = M2C_SFIELD(&D_80162978[D_8015169C], s16 *, 8);
    if ((D_800FA69C >> v) & 1) {
        func_800D67E8(v);
    } else if ((D_80163608 >> v) & 1) {
        func_800D67BC(v);
    }
}

void func_800CE7E0(void) {
    s32 n;
    s32 q;
    s32 r;

    if (D_8016297A[D_8015169C].c == 0) {
        if (D_8016297A[D_8015169C].d != -1) {
            func_800CE75C();
            n = func_800BC04C(func_800C2928);
            q = D_8015169C;
            q <<= 5;
            D_80162204[n][0] = *(s16 *)(D_80162984 + 2 + q);
            D_801621F0[n][7] = *(u16 *)(D_80162980 + 2 + q);
            *(s32 *)&D_801621F0[n][8] = *(s16 *)(D_80162980 + q);
            n = func_800BC04C(func_800CE638);
            r = D_8015169C;
            r <<= 5;
            D_801621F0[n][5] = D_80162990[1 + r];
            D_801621F0[n][4] = *(u16 *)(D_8016297E + r);
        }
        D_80162978[D_8015169C].a = -1;
    } else {
        D_8016297A[D_8015169C].c = D_8016297A[D_8015169C].c - 1;
    }
}

void func_800CE970(void) {
    s32 o;
    s32 o1;
    s32 o2;
    s32 o3;
    s32 j;
    s32 t;
    s32 raw;
    u8 pad[8];

    o = D_8015169C << 5;
    raw = *(s16 *)(D_8016297C + o);
    t = raw;
    if (t == 0) {
        if (*(u16 *)(D_80162984 + 2 + o) & 2) {
            D_80163C74 = ((u8 *(*)())func_800C4FC8)(0xFA, 0xFA, 0xFA);
        }
        o1 = D_8015169C << 5;
        if (*(s16 *)(D_8016297E + o1) != -1 && D_80162990[o1] != 1) {
            func_800CE75C();
            j = func_800BC04C(func_800C2928);
            o2 = D_8015169C << 5;
            D_80162204[j][0] = *(s16 *)(D_80162984 + 2 + o2);
            D_801621F0[j][7] = *(u16 *)(D_80162980 + 2 + o2);
            D_80162204[j][-1] = *(s16 *)(D_80162980 + o2);
            j = func_800BC04C(func_800CE638);
            o3 = D_8015169C << 5;
            D_801621F0[j][5] = D_80162990[1 + o3];
            D_801621F0[j][4] = *(u16 *)(D_8016297E + o3);
        }
        func_800CEB48();
    } else {
        *(s16 *)(D_8016297C + o) = t - 1;
    }
}

void func_800CEB48(void) {
    s32 q;
    s32 q3;
    s32 q1;
    s32 q5;
    s32 r;
    s32 n;
    s32 off;
    s32 k;
    s32 q4;
    s32 k6;
    s32 k5;
    s32 k4;
    s32 k3;
    s32 a;
    s32 b;
    u16 ca;
    s32 cb;
    s32 v;
    u32 f;

    q1 = D_8015169C << 5;
    if (*(s32 *)(D_80162988 + q1) != -1) {
        if (*(s16 *)(D_80162980 + 2 + q1) == -1 && (ca = 5, *(s16 *)(D_80162984 + q1) >= 4)) {
            cb = *(s16 *)(D_80162980 + q1);
            gte_use(q1);
        } else {
            r = D_8015169C << 5;
            ca = *(u16 *)(D_80162988 + r);
            cb = *(s16 *)(D_80162980 + r);
        }
        func_800BBA84(ca, cb, 0);
    }
    if (D_8016298C[D_8015169C << 5] != 0xFF) {
        n = func_800BC04C(func_800CDE78);
        q3 = D_8015169C << 5;
        D_801621F0[n][4] = *(u16 *)(D_80162980 + q3);
        v = *(s32 *)(D_8016298C + q3);
        *(s32 *)0x1F800000 = n;
        D_80162204[n][0] = v;
    }
    q = D_8015169C << 5;
    b = *(s16 *)(D_80162984 + q);
    a = *(s16 *)(D_80162980 + q);
    if (b != a) {
        off = a * 0xB9C;
        if (*(s16 *)(D_801518E8 + off) == 0x33) {
            if (a >= 4) {
                s32 w;

                if (*(u8 *)&D_800F8378 == 0) {
                    w = ((s16)D_80161DE8 >> a) & 1;
                } else {
                    w = D_8015120C[a][0] & 0x10;
                }
                if (w != 0) {
                    func_800CE21C(a, 1);
                }
            } else {
                ((u8 *)D_8015190A)[off] = 1;
            }
        } else {
            ((u8 *)D_8015190A)[off] = 0;
            if (D_80163614 == 0x4E && ((D_80163B38 == 0xF && D_80151906[D_801590CC].pad[0] == 6 && D_80151906[D_801590CC].a == 0x14) || D_800FA6D4 == 4)) {
                k = *(s16 *)(D_80162980 + (D_8015169C << 5));
                *(s16 *)((u8 *)D_801518E4 + k * 0xB9C + 2) = 1;
                D_801636F9 = 5;
            } else {
                k = *(s16 *)(D_80162980 + (D_8015169C << 5));
                *(s16 *)((u8 *)D_801518E4 + k * 0xB9C + 2) = *(u16 *)(D_801518E8 + k * 0xB9C);
            }
            q4 = D_8015169C << 5;
            k3 = *(s16 *)(D_80162980 + q4);
            D_8015120C[k3][0] |= 8;
            do {
            } while (0);
            k4 = *(s16 *)(D_80162980 + q4);
            D_80151922[k4][0] |= 1;
            D_800FA9C0 = D_80162980[D_8015169C << 5];
            if ((D_80151906[D_801590CC].pad[0] != 0x15 || D_80151906[D_801590CC].a != 0xD) && !(((u8 *)D_8015190A)[1 + D_800FA6D4 * 0xB9C] & 0x40) && D_801031F0 == 0) {
                f = D_80151200[D_800FA6D4].f;
                if (!(f & 0x4000) && !(f & 0x400) && D_80162090 == 0) {
                    D_80151A46[D_800FA6D4][0] = D_8015122C[D_800FA6D4][0];
                }
            }
        }
    } else if (((s16)D_80161DE8 >> b) & 1) {
        if (b >= 4) {
            *(s16 *)((u8 *)D_801518E4 + b * 0xB9C + 2) = *(u16 *)(D_801518E8 + b * 0xB9C);
            k5 = *(s16 *)(D_80162980 + q);
            D_80151922[k5][0] |= 1;
            q5 = D_8015169C << 5;
            k6 = *(s16 *)(D_80162980 + q5);
            D_8015120C[k6][0] |= 8;
            do {
            } while (0);
            D_800FA9C0 = D_80162980[q5];
        }
    } else if (D_80163799[D_801590E0 * 12] == 3) {
        ((u8 *)D_8015190A)[b * 0xB9C] = 1;
    }
    D_80162978[D_8015169C].a = -1;
}

void func_800CF2F0(void) {
    s16 i;

    if (D_801620AC[D_801590D0][2] == 0) {
        D_801620AC[D_801590D0][0] = -1;
        return;
    }
    i = D_801620AC[D_801590D0][4];
    D_80151A4C[i].v.b += D_801620AC[D_801590D0][5];
    *(s32 *)0x1F80000C = i;
    D_801620AC[D_801590D0][2]--;
}

void func_800CF3CC(void) {
    s16 i;

    i = D_801620AC[D_801590D0][4];
    *(s32 *)0x1F80000C = i;
    if (D_801620AC[D_801590D0][2] == 0) {
        D_801620AC[D_801590D0][0] = -1;
        return;
    }
    D_801518E6[i][0xB0] += D_801620AC[D_801590D0][7];
    D_801620AC[D_801590D0][2]--;
}

void func_800CF4A8(void) {
    s16 i;

    if (D_801620AC[D_801590D0][2] == 0) {
        D_801620AC[D_801590D0][0] = -1;
        return;
    }
    i = D_801620AC[D_801590D0][4];
    D_80151A4C[i].v.a += D_801620AC[D_801590D0][5];
    D_80151A4C[i].v.c += D_801620AC[D_801590D0][6];
    *(s32 *)0x1F80000C = i;
    D_801620AC[D_801590D0][2]--;
}

void func_800CF5BC(void) {
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 z;

    n = D_801590D0 << 5;
    i = *(s16 *)((u8 *)D_801620AC + n + 8);
    k = *(s16 *)((u8 *)D_801620AC + n + 10);
    z = *(s16 *)((u8 *)D_801620AC + n + 2);
    *(s32 *)0x1F80000C = i;
    *(s32 *)0x1F800008 = k;
    if (z == 0) {
        *(s16 *)((u8 *)D_801620AC + n + 2) = 1;
        if (i >= 4 && D_801031F0 == 0) {
            *(s16 *)((u8 *)D_801620AC + n + 6) = (((s16)D_80151A4C[k].v.b * D_801518EA[k].a >> 12) - ((s16)D_80151A4C[i].v.b * D_801518EA[i].a >> 12)) / *(s16 *)((u8 *)D_801620AC + n + 4);
        } else {
            *(s16 *)((u8 *)D_801620AC + n + 6) = 0;
        }
    }
    n = D_801590D0 << 5;
    c = *((u8 *)D_801620AC + 0x18 + n);
    if (c == 0) {
        D_80166F58 = 0;
        if (D_801620AC[D_801590D0][2] == 0) {
            D_801620AC[D_801590D0][0] = -1;
            return;
        }
        D_80151A4C[*(s32 *)0x1F80000C].v.a += *(u16 *)((u8 *)D_801620AC + n + 12);
        D_80151A4C[*(s32 *)0x1F80000C].v.c += *(u16 *)((u8 *)D_801620AC + n + 14);
        D_80151A4C[*(s32 *)0x1F80000C].v.b += *(u16 *)((u8 *)D_801620AC + n + 6);
        *(s16 *)((u8 *)D_801620AC + n + 4) -= 1;
    } else {
        c--;
        *((u8 *)D_801620AC + 0x18 + n) = c;
    }
}

void func_800CF8C0(s16 arg0, s16 arg1, s8 arg2) {
    s32 n;

    n = (u8)func_800BBF7C(func_800CFB14);
    D_801620AC[n][4] = arg0;
    D_801620AC[n][5] = D_800F99E8;
    D_801620AC[n][2] = arg1;
    *(s8 *)&D_801620AC[n][12] = arg2;
    if (D_800F99E8 == arg0) {
        D_801620AC[n][6] = 0;
        D_801620AC[n][7] = 0;
        D_801620AC[n][3] = 0;
    } else {
        D_801620AC[n][6] = ((s16)D_80163C80[arg0].a - (s16)D_80151A4C[arg0].v.a) / arg1;
        D_801620AC[n][7] = ((s16)D_80163C80[arg0].c - (s16)D_80151A4C[arg0].v.c) / arg1;
        D_801620AC[n][3] = ((s16)D_80163C80[arg0].b - (s16)D_80151A4C[arg0].v.b) / arg1;
    }
}

void func_800CFB14(void) {
    s16 i;
    u8 c;

    i = D_801620AC[D_801590D0][4];
    *(s32 *)0x1F80000C = i;
    *(s32 *)0x1F800008 = D_801620AC[D_801590D0][5];
    c = *((u8 *)D_801620AC + 0x18 + (D_801590D0 << 5));
    if (c == 0) {
        if (D_801620AC[D_801590D0][2] == 0) {
            D_801620AC[D_801590D0][0] = -1;
            return;
        }
        D_80151A4C[i].v.a += (u16)D_801620AC[D_801590D0][6];
        D_80151A4C[i].v.c += (u16)D_801620AC[D_801590D0][7];
        D_80151A4C[i].v.b += (u16)D_801620AC[D_801590D0][3];
        D_801620AC[D_801590D0][2]--;
    } else {
        c--;
        *((u8 *)D_801620AC + 0x18 + (D_801590D0 << 5)) = c;
    }
}

void func_800CFCB0(void) {
    s16 i;
    s32 c;
    s32 x;
    u8 k;

    if (D_801620AC[D_801590D0][2] == 0) {
        D_801620AC[D_801590D0][0] = -1;
        return;
    }
    i = D_801620AC[D_801590D0][4];
    x = D_801620AC[D_801590D0][5];
    c = *(s32 *)((u8 *)D_801620AC + 0x10 + (D_801590D0 << 5));
    *(s32 *)0x1F80000C = i;
    D_80151A4C[i].v.a += (u16)D_801620AC[D_801590D0][6];
    *(s32 *)0x1F800008 = x;
    *(s32 *)0x1F800010 = c;
    D_80151A4C[i].v.c += (u16)D_801620AC[D_801590D0][7];
    k = *((u8 *)D_801620AC + 0x18 + (D_801590D0 << 5));
    *((u8 *)D_801620AC + 0x18 + (D_801590D0 << 5)) = k + 1;
    D_80151A4C[i].v.b += D_800EEB28[c][k];
    D_801620AC[D_801590D0][2]--;
}

void func_800CFE60(void) {
    s32 i;
    s32 k;
    s32 n;
    s32 z;

    n = D_801590D0 << 5;
    i = *(s16 *)((u8 *)D_801620AC + n + 8);
    k = *(s16 *)((u8 *)D_801620AC + n + 10);
    z = *(s16 *)((u8 *)D_801620AC + n + 2);
    *(s32 *)0x1F80000C = i;
    *(s32 *)0x1F800008 = k;
    switch (z) {
    case 0:
        *(s16 *)((u8 *)D_801620AC + n + 2) = 1;
        *(s16 *)((u8 *)D_801620AC + n + 4) = *((u8 *)D_801620AC + n + 0x19);
        break;
    case 1:
        if (*(s16 *)((u8 *)D_801620AC + n + 4) == 0) {
            *(s16 *)((u8 *)D_801620AC + n + 2) = 2;
            *(s16 *)((u8 *)D_801620AC + n + 4) = *((u8 *)D_801620AC + n + 0x1A);
            *(s16 *)((u8 *)D_801620AC + n + 6) = (((s16)D_80151A4C[i].v.b - *(s32 *)((u8 *)D_801620AC + n + 0x10)) * D_801518EA[k].a >> 12) / *((u8 *)D_801620AC + n + 0x1A);
            break;
        }
        D_80151A4C[i].v.b += *(u16 *)((u8 *)D_801620AC + n + 0x14);
        *(s16 *)((u8 *)D_801620AC + n + 4) -= 1;
        break;
    case 2:
        if (*(s16 *)((u8 *)D_801620AC + n + 4) == 0) {
            *(s16 *)((u8 *)D_801620AC + n) = -1;
            break;
        }
        D_80151A4C[i].v.a += *(u16 *)((u8 *)D_801620AC + n + 12);
        D_80151A4C[i].v.c += *(u16 *)((u8 *)D_801620AC + n + 14);
        D_80151A4C[i].v.b -= *(u16 *)((u8 *)D_801620AC + n + 6);
        *(s16 *)((u8 *)D_801620AC + n + 4) -= 1;
        break;
    }
}

void func_800D01C0(void) {
    s32 i;
    s32 t;
    s16 v;

    i = D_801590D0;
    t = D_801620AC[i][4];
    *(s32 *)0x1F800008 = D_801620AC[i][5];
    *(s32 *)0x1F80000C = t;
    switch (D_801620AC[i][1]) {
    case 0:
        D_801620AC[i][2] = *((u8 *)D_801620AC + 0x1A + (i << 5));
        v = (*(s32 *)((u8 *)D_801620AC + 0x14 + (i << 5)) - (s16)D_80151A4C[t].v.b) / *((u8 *)D_801620AC + 0x1A + (i << 5));
        D_801620AC[i][1] = 1;
        D_801620AC[i][3] = v;
        break;
    case 1:
        if (D_801620AC[i][2] == 0) {
            D_801620AC[i][2] = *((u8 *)D_801620AC + 0x19 + (i << 5));
            v = ((*(s32 *)((u8 *)D_801620AC + 0x14 + (i << 5)) - *(s32 *)((u8 *)D_801620AC + 0x10 + (i << 5))) * D_801518EA[D_801620AC[i][5]].a >> 12) / *((u8 *)D_801620AC + 0x19 + (i << 5));
            D_801620AC[i][1] = 2;
            D_801620AC[i][3] = v;
        } else {
            D_80151A4C[t].v.a += D_801620AC[i][6];
            D_80151A50[t][0] += D_801620AC[i][7];
            D_80151A4C[t].v.b += D_801620AC[i][3];
            D_801620AC[i][2] -= 1;
        }
        break;
    case 2:
        if (D_801620AC[i][2] == 0) {
            D_801620AC[i][0] = -1;
        } else {
            D_80151A4C[t].v.b -= D_801620AC[i][3];
            D_801620AC[i][2] -= 1;
        }
        break;
    }
}

void func_800D0578(void) {
    s32 i;
    s16 t;

    i = D_801590D4;
    t = D_801621F0[i][2];
    if (t == 0) {
        func_800D4D4C(D_801621F0[i][4], D_801621F0[i][3]);
        D_801621F0[D_801590D4][0] = -1;
    } else {
        D_801621F0[i][2] = t - 1;
    }
}

void func_800D061C(void) {
    s32 i;
    s16 t;

    i = D_801590D4;
    t = D_801621F0[i][2];
    if (t == 0) {
        func_800BBA84(D_801621F0[i][3], D_801590CC, 0);
        D_801621F0[D_801590D4][0] = -1;
    } else {
        D_801621F0[i][2] = t - 1;
    }
}

void func_800D06B8(void) {
    s32 i;
    s16 t;

    i = D_801590D4;
    t = D_801621F0[i][2];
    if (t == 0) {
        if (D_801518DC == 0) {
            func_800D0C80(D_801621F0[i][3]);
            D_801621F0[D_801590D4][0] = -1;
        }
    } else {
        D_801621F0[i][2] = t - 1;
    }
}

void func_800D0760(void) {
    if (D_80162978[D_8015169C].d == 0) {
        if (D_80162978[D_8015169C].c == 0) {
            D_80162978[D_8015169C].a = -1;
            return;
        }
        func_800DCF60(D_80151906[D_801590CC].a, D_8015123E[D_801590CC].a);
        D_80162978[D_8015169C].c--;
        return;
    }
    D_80162978[D_8015169C].d--;
}

void func_800D088C(s32 arg0, s32 arg1) {
    func_80033E34(arg0, arg1, 0x801B0000, 0);
    func_800B7FB4();
}

void func_800D08B8(s32 arg0, s32 *arg1) {
    s32 i;

    if (arg1 != NULL) {
        for (i = 0; i < 8; i++) {
            *(s32 *)(D_800F8384[arg0 & 0xFF] + (i << 2) + 0xBC) = (s32)arg1 + arg1[i + 1] - D_800F8384[arg0 & 0xFF];
        }
        for (i = 0; i < 8; i++) {
            *(s32 *)(D_800F8384[arg0 & 0xFF] + (i << 2) + 0x18C) = (s32)arg1 + arg1[i + 9] - D_800F8384[arg0 & 0xFF];
        }
    }
}

void func_800D0958(u8 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        D_800F9984[arg0][i] = *(s32 *)(D_800F8384[arg0] + (i << 2) + 0xBC);
        D_801679BC[arg0][i] = *(s32 *)(D_800F8384[arg0] + (i << 2) + 0x18C);
    }
}

void func_800D09D0(u8 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        *(s32 *)(D_800F8384[arg0] + (i << 2) + 0xBC) = D_800F9984[arg0][i];
        *(s32 *)(D_800F8384[arg0] + (i << 2) + 0x18C) = D_801679BC[arg0][i];
    }
}

void func_800D0A44(void) {
}

void func_800D0A4C(void) {
    s32 temp_v0;
    s32 var_a0;
    u8 *var_v1;

    var_a0 = 0;
    var_v1 = (u8 *)&D_80151909;
    do {
        var_a0 += 1;
        *var_v1 |= 1;
        var_v1 += 0xB9C;
    } while (var_a0 < 3);
    func_801B0040(D_80151774, D_801590CC);
    temp_v0 = func_800BC04C(func_800D0AD4);
    *(s32 *)0x1F800000 = temp_v0;
    D_801621F0[temp_v0][2] = 2;
}

void func_800D0AD4(void) {
    if (D_801621F0[D_801590D4][2] == 0) {
        D_801621F0[D_801590D4][0] = -1;
        func_800BB978();
    } else {
        D_801621F0[D_801590D4][2]--;
    }
}

void func_800D0B4C(s32 arg0) {
    s32 i;

    D_800F8CF0 = 0;
    func_800D1530();
    i = arg0 & 0xFF;
    switch (D_80151906[i].a) {
    case 4:
        D_800EF9D8[D_80151906[i].pad[0]](D_80151774, D_801590CC);
        break;
    case 7:
        func_801B037C(D_80151774, D_801590CC);
        break;
    case 8:
        D_800EFFE0[D_80151906[i].pad[0]](D_80151774, D_801590CC);
        break;
    }
}

void func_800D0C80(u8 arg0) {
    s32 i;

    D_800F8CF0 = 0;
    func_800D1530();
    switch (D_80151906[arg0].a) {
    case 2:
        if (D_801031F0 == 0) {
            if (D_80151906[arg0].pad[0] == 0x19) {
                *(u8 *)D_8015190A = 1;
                D_801524A6 = 1;
                D_80153042 = 1;
            }
            D_800EFAF0[D_80151906[arg0].pad[0]](D_80151774, D_801590CC);
        } else {
            switch (D_80151906[arg0].pad[0]) {
            case 0x29:
                func_801B0000(D_80151774, D_801590CC);
                break;
            case 0x2C:
                D_801B0000(D_80151774, D_801590CC);
                break;
            case 0x23:
                func_801B000C(D_80151774, D_801590CC);
                break;
            case 0x20:
                func_801B0054(D_80151774, D_801590CC);
                break;
            case 0x1D:
                func_801B0084(D_80151774, D_801590CC);
                break;
            default:
                D_800EFAF0[D_80151906[arg0].pad[0]](D_80151774, D_801590CC);
                break;
            }
        }
        break;
    case 13:
        D_800EFBC8[D_80151906[arg0].pad[0]](D_80151774, D_801590CC);
        break;
    case 20:
        if (D_80151906[arg0].pad[0] == 2) {
            if (D_801590CC == D_800FA9E8) {
                D_80163A98 = 0;
            } else {
                D_80163A98 = 1;
            }
        }
        i = arg0;
        *(s32 *)0x1F800000 = D_800EFEA0[D_80151906[i].pad[0]](D_80151774, D_801590CC);
        switch (D_80151906[i].pad[0]) {
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
        case 0x4C:
        case 0x4D:
        case 0x4F:
            *(s32 *)0x1F800000 = 0;
            break;
        }
        func_800D08B8(arg0, *(s32 **)0x1F800000);
        break;
    case 32:
        D_800EFC28[D_80151906[arg0].pad[0]](D_80151774, D_801590CC);
        break;
    case 3:
        func_800C64AC();
        break;
    }
}

void func_800D1110(s32 arg0) {
    switch (D_80151906[arg0 & 0xFF].a) {
    case 2:
        if (D_801031F0 == 0) {
            func_800D088C(D_800EEBB8[D_800EF63C[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF63C[D_80151906[arg0 & 0xFF].pad[0]]].b);
        } else {
            switch (D_80151906[arg0 & 0xFF].pad[0]) {
            case 29:
                func_800D088C(D_800EEE20, D_800EEE24);
                break;
            case 41:
                func_800D088C(D_800EECB8, D_800EECBC);
                break;
            case 44:
                func_800D088C(D_800EEC88, D_800EEC8C);
                break;
            case 32:
                func_800D088C(D_800EF3B0, D_800EF3B4);
                break;
            case 35:
                func_800D088C(D_800EEBE8, D_800EEBEC);
                break;
            default:
                func_800D088C(D_800EEBB8[D_800EF63C[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF63C[D_80151906[arg0 & 0xFF].pad[0]]].b);
                break;
            }
        }
        break;
    case 7:
        func_800D088C(D_800EF2A0, D_800EF2A4);
        break;
    case 8:
        func_800D088C(D_800EEBB8[D_800EF8D8[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF8D8[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    case 13:
        func_800D088C(D_800EEBB8[D_800EF6A8[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF6A8[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    case 20:
        func_800D088C(D_800EEBB8[D_800EF838[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF838[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    case 4:
        func_800D088C(D_800EEBB8[D_800EF5B0[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF5B0[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    case 32:
        func_800D088C(D_800EEBB8[D_800EF6FC[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF6FC[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    case 3:
        func_800D088C(D_800EEBB8[D_800EF6D8[D_80151906[arg0 & 0xFF].pad[0]]].a, D_800EEBB8[D_800EF6D8[D_80151906[arg0 & 0xFF].pad[0]]].b);
        break;
    }
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b", func_800D1530);

void func_800D2538(s32 arg0, s32 arg1) {
    D_800F01DC->op = 0;
    D_800F01DC->a = arg0;
    D_800F01DC->b = arg1;
    D_800F01DC++;
}

void func_800D2564(s32 arg0, s32 arg1) {
    D_800F01DC->op = 1;
    D_800F01DC->a = arg0;
    D_800F01DC->b = arg1;
    D_800F01DC++;
}

void func_800D2590(s32 arg0, s32 arg1, s32 arg2) {
    D_800F01DC->op = 2;
    D_800F01DC->a = arg0;
    D_800F01DC->c = arg1;
    D_800F01DC->d = arg2;
    D_800F01DC++;
}

void func_800D25C0(s32 arg0) {
    D_800F01DC->op = 3;
    D_800F01DC->a = arg0;
    D_800F01DC++;
}

void func_800D25E8(void) {
    BtlCmd *p;
    s32 *q;

    p = D_800F4BAC;
    if (p < D_800F01DC) {
        q = &p->a;
        do {
            switch (p->op) {
            case 0:
                func_80044000((void *)q[0], (void *)q[1]);
                q += 5;
                break;
            case 1:
                func_80044064((void *)q[0], q[1]);
                q += 5;
                break;
            case 2:
                func_800440C8((Rect16 *)q[0], q[2], q[3]);
                q += 5;
                break;
            case 3:
                func_80043F6C((Rect16 *)q[0], 0, 0, 0);
                do {
                } while (0);
                q += 5;
                break;
            default:
                q += 5;
                break;
            }
            p++;
        } while (p < D_800F01DC);
    }
    D_800F01DC = D_800F4BAC;
}

void func_800D26F8(void) {
    D_800F01DC = &D_800F4BAC;
}

void func_800D2710(s32 arg0, s32 arg1, s32 arg2) {
    Unk80046D0C info;

    func_80046CFC(arg0);
    func_80046D0C(&info);
    if (info.a != 0 && info.a_arg != 0) {
        D_800F4B2C[D_800F01E0] = *(BtlRect *)info.a;
        D_800F4B2C[D_800F01E0].x = D_800F4B2C[D_800F01E0].x + (arg1 & ~0xF);
        D_800F4B2C[D_800F01E0].y = arg2 + D_800F4B2C[D_800F01E0].y;
        func_800D2538((s32)&D_800F4B2C[D_800F01E0], info.a_arg);
        D_800F01E0 = (D_800F01E0 + 1) & 7;
    }
}

void func_800D2828(s32 arg0, s32 arg1) {
    Unk80046D0C sp;
    s32 a;
    s32 b;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;

    func_80046CFC(arg0);
    func_80046D0C(&sp);
    if (sp.b != 0 && sp.b_arg != 0) {
        D_800F4B6C[D_800F01E4] = *(BtlR4 *)sp.b;
        a = ((u16)sp.b[1] & 0x300) >> 4 | ((u16)sp.b[0] & 0x3FF) >> 6;
        b = a + arg1;
        t1 = (a & 0xF) << 6;
        t2 = (b & 0xF) << 6;
        D_800F4B6C[D_800F01E4].a = (t2 + (D_800F4B6C[D_800F01E4].a - t1)) & 0x3FF;
        t3 = (a & 0x30) << 4;
        t4 = (b & 0x30) << 4;
        D_800F4B6C[D_800F01E4].b = (t4 + (D_800F4B6C[D_800F01E4].b - t3)) & 0x1FF;
        func_800D2538((s32)&D_800F4B6C[D_800F01E4], sp.b_arg);
        D_800F01E4 = (D_800F01E4 + 1) & 7;
    }
}

void func_800D2980(s32 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_800D2710(arg0, arg2, arg3);
    func_800D2828(arg0, arg1);
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b", func_800D29D4);

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b", func_800D32B4);

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b", func_800D3354);

void func_800D3418(void) {
    u32 x;
    u32 y;

    asm volatile(
        "cfc2 $v0,$0\n\t"
        "nop\n\t"
        "andi $v1,$v0,0xFFFF\n\t"
        "beqz $v1,1f\n\t"
        "xori $v0,$v0,0xFFFF\n\t"
        "addiu $v0,$v0,1\n\t"
        "ctc2 $v0,$0\n\t"
        "1:\n\t"
        "cfc2 $v0,$1\n\t"
        "nop\n\t"
        "lui $v1,0xFFFF\n\t"
        "xor $v0,$v0,$v1\n\t"
        "lui $v1,0x1\n\t"
        "addu $v0,$v0,$v1\n\t"
        "ctc2 $v0,$1\n\t"
        "cfc2 $v0,$3\n\t"
        "nop\n\t"
        "andi $v1,$v0,0xFFFF\n\t"
        "beqz $v1,2f\n\t"
        "xori $v0,$v0,0xFFFF\n\t"
        "addiu $v0,$v0,1\n\t"
        "ctc2 $v0,$3\n\t"
        "2:"
        : : : "$2", "$3"
    );
}

void func_800D3474(void) {
    asm volatile(
        "cfc2 $v0,$0\n\t"
        "lui $v1,0xFFFF\n\t"
        "xor $v0,$v0,$v1\n\t"
        "lui $v1,0x1\n\t"
        "add $v0,$v0,$v1\n\t"
        "ctc2 $v0,$0\n\t"
        "cfc2 $v0,$2\n\t"
        "nop\n\t"
        "andi $v1,$v0,0xFFFF\n\t"
        "beqz $v1,1f\n\t"
        "xori $v0,$v0,0xFFFF\n\t"
        "addi $v0,$v0,1\n\t"
        "ctc2 $v0,$2\n\t"
        "1:\n\t"
        "cfc2 $v0,$3\n\t"
        "lui $v1,0xFFFF\n\t"
        "xor $v0,$v0,$v1\n\t"
        "lui $v1,0x1\n\t"
        "add $v0,$v0,$v1\n\t"
        "ctc2 $v0,$3"
        : : : "$2", "$3"
    );
}

void func_800D34C8(void) {
    asm volatile(
        "cfc2 $v0,$1\n\t"
        "nop\n\t"
        "andi $v1,$v0,0xFFFF\n\t"
        "beqz $v1,1f\n\t"
        "xori $v0,$v0,0xFFFF\n\t"
        "addi $v0,$v0,1\n\t"
        "ctc2 $v0,$1\n\t"
        "1:\n\t"
        "cfc2 $v0,$2\n\t"
        "lui $v1,0xFFFF\n\t"
        "xor $v0,$v0,$v1\n\t"
        "lui $v1,0x1\n\t"
        "add $v0,$v0,$v1\n\t"
        "ctc2 $v0,$2\n\t"
        "cfc2 $v0,$4\n\t"
        "nop\n\t"
        "andi $v1,$v0,0xFFFF\n\t"
        "beqz $v1,2f\n\t"
        "xori $v0,$v0,0xFFFF\n\t"
        "addi $v0,$v0,1\n\t"
        "ctc2 $v0,$4\n\t"
        "2:"
        : : : "$2", "$3"
    );
}

s32 func_800D3520(arg0, arg1) {
    s16 *p;
    s32 off;
    s32 t;
    s32 d;

    off = *(s32 *)arg0;
    arg0 += 4;
    p = (s16 *)(arg0 + off);
    t = p[1];
    d = arg1 + t;
    *(volatile s16 *)&p[1] = d;
    return d;
}

INCLUDE_ASM("../asm/us/battle/nonmatchings/text2b", func_800D3544);

INCLUDE_RODATA("../asm/us/battle/nonmatchings/text2b", D_800A0D98);

INCLUDE_RODATA("../asm/us/battle/nonmatchings/text2b", D_800A0DB8);

INCLUDE_RODATA("../asm/us/battle/nonmatchings/text2b", D_800A0DC8);
