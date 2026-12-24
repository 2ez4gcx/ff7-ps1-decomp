#include "common.h"
#include "field/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern volatile u16 D_8009AC1E;
extern u8 D_80074EA4[];
void func_800A16CC(void);
extern FdTag D_800E8F7C[];
extern FdTag D_80100818[];
extern FdTag D_80100820[];
extern FdTag D_8010081C[];
extern FdTag D_80100860[];
extern u8 D_800E8DF0[];
extern s16 D_8009AC9A[];
extern s16 D_8009AC9C;
extern s16 D_8009AC9E;
extern s16 D_8009ACA0;
extern s16 D_8009ACA2;
extern s16 D_8009ACA4;
extern u8 D_8010068C[];
extern u8 D_8010080C[];
extern u8 D_80113F88[];
extern u8 D_80113FE4[];
extern u8 D_8011409C[];
extern u8 D_80114154[];
extern u8 D_8011420C[];
extern u8 D_80113F42;
extern u8 D_80113F44;
extern u8 D_80113F9E;
extern u8 D_80113FA0;
extern u8 D_80113FFA;
extern u8 D_80113FFC;
extern u8 D_80114056;
extern u8 D_80114058;
extern u8 D_801140B2;
extern u8 D_801140B4;
extern u8 D_8011410E;
extern u8 D_80114110;
extern u8 D_8011416A;
extern u8 D_8011416C;
extern u8 D_801141C6;
extern u8 D_801141C8;
extern u8 D_80114222;
extern u8 D_80114224;
extern u8 D_8011427E;
extern u8 D_80114280;
extern u8 D_8007EBC8;
extern u8 D_8009C6D8;
extern s16 D_8007173C;
extern u8 D_8009D70B;
extern u8 D_800E48D8;
extern u8 D_8009A057[];
extern s32 D_8009AC3C;
extern u8 **D_8007EB64;
extern u8 D_8007EB79;
extern u8 D_8007EB8D;
extern volatile s16 D_80071A5C;
extern volatile s16 D_8009AC18;
extern Rect16 D_800A0000;

void func_800A1368(void) {
    if (D_800965E8 == 0) {
        func_80033E74(D_800DA5C0[(s16)D_8009A05C * 6], D_800DA5C0[(s16)D_8009A05C * 6 + 1], 0x80128000, 0);
        while (func_80034B44() != 0) {
        }
    } else {
        while (func_80034B44() != 0) {
        }
        func_80034BB0(0x801B0000, 0x80128000);
    }
    func_80033E74(D_800DA5B8[(s16)D_8009A05C * 6], D_800DA5B8[(s16)D_8009A05C * 6 + 1], 0x80114FE4, 0);
    while (func_80034B44() != 0) {
    }
    D_800716C4 = *D_8009AD28;
    D_80071A54 = *D_8009C55C;
    D_8007E770 = *D_80070784;
    D_8008357C = D_8007E770 + 4;
}

void func_800A1498(void) {
    if (D_800965E8 == 1) {
        func_8003408C();
    }
    D_80071A5C = 0;
    D_800965E8 = 0;
}

void func_800A14D8(u8 *p, s16 *n) {
    s32 best;
    s32 i;
    s32 dx;
    s32 dy;
    s32 d;
    s32 idx;
    s16 *e;
    s32 *s;

    e = n;
    s = (s32 *)0x1F800000;
    s[0] = *(s32 *)(p + 0xC) >> 12;
    *(s32 *)0x1F800004 = *(s32 *)(p + 0x10) >> 12;
    *(s32 *)0x1F800008 = *(s32 *)(p + 0x14) >> 12;
    best = 0x7FFFFFFF;
    if (D_8009AC26 == 0) {
        for (i = 0; i < 12; i++) {
            if ((u16)e[9] != 0x7FFF) {
                dx = e[0] - s[0];
                dy = e[1] - s[1];
                d = dx * dx + dy * dy;
                if (d < best) {
                    best = d;
                    D_80095DD0 = e[9];
                }
            }
            e += 12;
        }
    }
    if ((u8)D_8009ABF5 == 3 || (s16)vol_800E4D44 == 1 || (u8)D_8009ABF5 == 2) {
        func_800A1498();
        return;
    }
    if (((FdS16v *)&D_80071A5C)->v != D_80095DD0 && (u32)D_800DA5C0[D_80095DD0 * 6 + 1] <= 0x4DFFF) {
        func_800A1498();
        D_80071A5C = D_80095DD0;
        if ((s16)D_80095DD0 >= 0x41) {
            idx = D_80095DD0;
            func_80033E34(D_800DA5C0[idx * 6], D_800DA5C0[idx * 6 + 1], 0x801B0000, 0);
        } else {
            func_80033E34(D_800DEF80, D_800DEF84, 0x801B0000, 0);
        }
        D_800965E8 = 1;
    }
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text", D_800A0000);

void func_800A16CC(void) {
    Rect16 r = D_800A0000;
    s32 i;
    s8 *p;
    s8 v;
    u8 k;
    u16 t;
    s16 *h;
    u8 *q;

    func_80044244(D_800E8F7C, 1);
    func_80044244(D_80100818, 1);
    func_80044AC0((s32)(D_800E8F7C + 2), D_8007EAAC);
    func_80044AC0((s32)D_80100820, (Spr *)((u8 *)D_8007EAAC + 0x5C));
    D_800E8F7C[2].addr = D_800E8F7C[0].addr;
    D_800E8F7C[0].addr = (u32)(D_800E8F7C + 2);
    D_80100820[0].addr = D_80100818[0].addr;
    D_80100818[0].addr = (u32)D_80100820;
    q = D_80113F2C;
    func_80043814((Spr *)q, 0, 8, 0x140, 0xE0);
    func_80043814((Spr *)D_80113F88, 0, 0xF0, 0x140, 0xE0);
    func_80043814((Spr *)D_80114154, 0, 8, 0x140, 0xE0);
    func_80043814((Spr *)(D_80114154 + 0x5C), 0, 0xF0, 0x140, 0xE0);
    func_80043814((Spr *)D_8011420C, 0, 8, 0x140, 0xE0);
    func_80043814((Spr *)(D_8011420C + 0x5C), 0, 0xF0, 0x140, 0xE0);
    D_80113F42 = 1;
    D_80113F9E = 1;
    D_8011416A = 1;
    D_801141C6 = 1;
    D_80114222 = 1;
    D_8011427E = 1;
    D_80113F44 = 0;
    D_80113FA0 = 0;
    D_8011416C = 0;
    D_801141C8 = 0;
    D_80114224 = 0;
    D_80114280 = 0;
    func_80044244(D_800E8F7C + 1, 1);
    func_80044244(D_8010081C, 1);
    func_80044AC0((s32)(D_800E8F7C + 0x12), (Spr *)q);
    func_80044AC0((s32)D_80100860, (Spr *)D_80113F88);
    D_800E8F7C[0x12].addr = D_800E8F7C[1].addr;
    D_800E8F7C[1].addr = (u32)(D_800E8F7C + 0x12);
    D_80100860[0].addr = D_8010081C[0].addr;
    D_8010081C[0].addr = (u32)D_80100860;
    q = D_80113FE4;
    func_80043814((Spr *)q, 0, 8, 0x140, 0xE0);
    func_80043814((Spr *)(q + 0x5C), 0, 0xF0, 0x140, 0xE0);
    D_80113FFC = 0;
    D_80114058 = 0;
    D_80113FFA = 1;
    D_80114056 = 1;
    func_80043814((Spr *)D_8011409C, 0, 8, 0x140, 0xE0);
    func_80043814((Spr *)(D_8011409C + 0x5C), 0, 0xF0, 0x140, 0xE0);
    D_801140B4 = 0;
    D_80114110 = 0;
    D_801140B2 = 1;
    D_8011410E = 1;
    func_800128B8();
    *(volatile s16 *)&D_8009AC40 = 0;
    if (D_800965EC != 1 && D_800965EC != 2 && D_800965EC != 3 && D_800965EC != 5 && D_800965EC != 0xD) {
        func_80043F6C(&r, 0, 0, 0);
    }
    for (;;) {
        func_800AB2AC();
        *(s16 *)&D_80071A5C = 0;
        D_80095DD0 = 0;
        if ((D_800965EC == 1 || D_800965EC == 3) && *(u16 *)((s16 *)((u8 *)&D_8009ABF5 + 0x4B)) == 0) {
            func_800129D0();
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[0] = 3;
            D_80071A58 = 3;
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[1] = 0;
            D_8007E768 = 0;
            D_80095DD4 = 1;
        }
        if (D_800965EC != 5 && D_800965EC != 0xD) {
            D_8007EB64 = (u8 **)0x80114FE4;
            D_8009A044 = (u16 **)0x80114FE8;
            D_8009D848 = (FdMdlHdr **)0x80114FEC;
            D_80083578 = (s32 *)0x80114FF0;
            D_8009AD28 = (u8 **)0x80114FF4;
            D_8009C55C = (s32 *)0x80114FF8;
            D_80070784 = (s32 *)0x80114FFC;
            func_800A1368();
        }
        if (D_800965EC == 2) {
            D_8007EBE0 = 1;
            if (D_8007EBC8 == 1) {
                D_8007EBC8 = 0;
                D_8009C6D8 = 0;
                D_8007173C = 0;
                *(volatile u8 *)&D_8009ABF5 = 0;
            }
        }
        while (D_80095DD4 != 0) {
        }
        while (func_80043DD8(1) != 0) {
        }
        if (D_800965EC != 0xD) {
            *(volatile s16 *)((u8 *)&D_8009ABF5 + 0x4B) = 1;
            *(volatile s16 *)((u8 *)&D_8009ABF5 + 0x4F) = 0x10;
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[1] = 0x100;
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[3] = 0;
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[4] = 0;
            ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[5] = 0;
        }
        if ((u16)D_800965EC == 0 || D_800965EC == 1 || D_800965EC == 3 || D_800965EC == 6 || D_800965EC == 8 || D_800965EC == 7 || D_800965EC == 9 || D_800965EC == 0xB || D_800965EC == 0xA) {
            D_8009AC9A[0] = 0;
            D_8009AC9C = 0;
            D_8009AC9E = 0;
            D_8009ACA0 = 0;
            D_8009ACA2 = 1;
            D_8009ACA4 = 0xFFF;
            D_8009AC0A = *(u16 *)(D_800716C4 + 0xA);
            D_8009A100 = 0;
            D_80071E38 = 0;
            D_80071E3C = 0;
            func_800BA534((u8 *)D_8009AC9A - 0xA6, D_80074EA4, *D_8007EB64);
            D_80074EDC[(s16)D_8009AC1E].b = D_8009AC18;
            v = -1;
            if (!(D_8009D70B & 0x80)) {
                D_800E48D8 = 0;
            } else {
                D_800E48D8 = 0xFF;
            }
            gte_use(v);
            i = 0xF;
            p = (s8 *)D_8009A057;
            for (; i >= 0; i--) {
                *p = v;
                p--;
            }
            func_800AA870(D_800716C4 + 0x158);
        } else {
            *(volatile s16 *)&D_8009AC1A = 2;
        }
        func_800BB1B4();
        func_800AA32C(D_8007E7AC);
        D_800716D0 = 0;
        func_800ABF0C((SPRT16 *)D_800E8DF0, D_800E8DF0 + 0x180);
        func_800ABF0C((SPRT16 *)D_8010068C, D_8010080C);
        if (D_800965EC != 5 && D_800965EC != 0xD) {
            func_800A2D5C(0, (u8 *)0x80128000);
        }
        if (D_800965EC == 2) {
            h = &D_8009A000;
            *h = 0xF5;
            func_8002DA7C();
            *h = 0x18;
            D_8009A008 = 4;
            D_8009A004 = *(volatile s32 *)&D_8009AC3C;
            func_8002DA7C();
        }
        func_800A2314();
        while (func_80043DD8(1) != 0) {
        }
        func_8003CEDC(1);
        D_8007EB68[0].isrgb24 = 0;
        D_8007EB68[1].isrgb24 = 0;
        func_800444AC((M2C_UNK *)&D_8007EB68[(s16)D_80075DEC]);
        func_800443B0((u8 *)D_8007EAAC + (s16)D_80075DEC * 0x5C);
        D_800965EC = 1;
        if (*(volatile u8 *)((u8 *)&D_8009ABF5) != 0xA && *(volatile u8 *)((u8 *)&D_8009ABF5) != 0x1A && *(volatile u8 *)((u8 *)&D_8009ABF5) != 5) {
            if (*(volatile u8 *)((u8 *)&D_8009ABF5) == 1) {
                i = *(s16 *)&D_80071A5C;
                *(volatile u16 *)(((u8 *)&D_8009ABF5) + 0x63) = D_8009A05C;
                D_8009A05C = *(volatile u16 *)(((u8 *)&D_8009ABF5) + 1);
                if ((s16)D_8009A05C != i) {
                    func_800A1498();
                }
                if ((u32)(D_8009A05C - 1) < 0x40) {
                    D_8009C560 = 3;
                    func_800129D0();
                    ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[0] = 3;
                    D_80071A58 = 3;
                    *(volatile s16 *)((u8 *)&D_8009ABF5 + 0x4D) = 0;
                    D_8007E768 = 0;
                    D_80095DD4 = 1;
                    break;
                }
            }
            if (*(volatile u8 *)((u8 *)&D_8009ABF5) == 0xC) {
                *(volatile u16 *)(((u8 *)&D_8009ABF5) + 0x63) = D_8009A05C;
                t = *(volatile u16 *)(((u8 *)&D_8009ABF5) + 1);
                k = *(volatile u8 *)(((u8 *)&D_8009ABF5) + 0xF1);
                D_8009A05C = t;
                switch (k) {
                case 0:
                    D_8009C560 = 6;
                    break;
                case 1:
                    D_8009C560 = 7;
                    break;
                case 2:
                    D_8009C560 = 8;
                    break;
                case 3:
                    D_8009C560 = 9;
                    break;
                case 4:
                    D_8009C560 = 0xA;
                    break;
                case 5:
                    D_8009C560 = 0xB;
                    break;
                case 6:
                    D_8009C560 = 0xE;
                    break;
                }
            } else if (*(volatile u8 *)((u8 *)&D_8009ABF5) != 2 && *(volatile u8 *)((u8 *)&D_8009ABF5) != 0xD) {
                if ((s16)D_8009C560 == 5) {
                    func_800129D0();
                    ((s16 *)((u8 *)&D_8009ABF5 + 0x4B))[0] = 0xD;
                    D_80071A58 = 0xD;
                    *(volatile s16 *)((u8 *)&D_8009ABF5 + 0x4D) = 0;
                    D_8007E768 = 0;
                    D_80095DD4 = 1;
                } else if ((s16)D_8009C560 != 0xD && (s16)D_8009C560 != 0x10) {
                    continue;
                }
            }
        }
        break;
    }
    func_8003CEDC(0);
}
