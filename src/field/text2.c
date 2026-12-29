#include "common.h"
#include "field/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern s32 D_80083270;
extern u16 D_8009AC1E;
extern FdAct84 D_80074EA4[];
extern u16 D_8009AC9A;
extern u16 D_8009AC9C;
extern u16 D_8009AC9E;
extern u16 D_8009ACA0;
extern u8 D_80100860[];
extern u16 D_8009ACA2[];
extern u16 D_8009ACA4[];
extern u8 D_800DF114[];
u8 *func_800AC35C(s32 arg0, u8 **arg1, u8 *arg2, s32 arg3);
typedef struct { u8 pad0[2]; u16 h2; s32 w4; u8 pad8[0xA]; s8 b12; u8 pad13[4]; u8 b17; u8 pad18[6]; s8 b1E; u8 pad1F[4]; u8 b23; u8 pad24[6]; s8 b2A; u8 pad2B[4]; u8 b2F; } FdLdRec;
typedef struct { u8 pad0[0x15]; u8 b15; u16 h16; u16 h18; u16 h1A; s32 w1C; u8 pad20[4]; } FdLdEnt24;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } FdMat;
typedef struct { u8 pad0[8]; u8 b8; u8 b9; u8 bA; u8 padB; u16 hC; u16 hE; u16 h10; u8 pad12[2]; u8 b14; u8 b15; u8 b16; u8 pad17; u16 h18; u16 h1A; u16 h1C; u8 pad1E[2]; u8 b20; u8 b21; u8 b22; u8 pad23; u16 h24; u16 h26; u16 h28; u8 pad2A[2]; u8 b2C; u8 b2D; u8 b2E; u8 pad2F; } FdLdCmd;
s32 func_80043DD8(s32);
void func_800AEE24(u8 *e, s32 m, u8 a, s32 b);
extern s32 D_1F800000;

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A0024);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A002C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A0034);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A003C);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A0044);

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A004C);

s32 func_800A2314(void) {
    FdRect8 r0;
    FdRect8 r1;
    FdRect8 r2;
    FdRect8 r3;
    FdRect8 r4;
    FdRect8 r5;
    FdBuf *s1;
    FdMain *m;
    u8 *sp;
    u8 *q;
    s16 n;
    s32 st;
    s32 a;

    r0 = D_800A0024;
    r1 = D_800A002C;
    r2 = D_800A0034;
    r3 = D_800A003C;
    r4 = D_800A0044;
    r5 = D_800A004C;
    D_8007EB90 = 0xA0;
    D_8007EB94 = 0x78;
    if (D_800965EC != 5 && D_800965EC != 0xD) {
        func_800AA930();
    }
    D_800E4274 = (s32)*D_8009A044 + 4;
    D_80114458 = **D_8009A044 * 0x18 + D_800E4274;
    if (D_800965EC != 5 && D_800965EC != 2 && D_800965EC != 0xD) {
        func_800A5FB4();
    }
    func_800A3020((FdPrim10 *)D_800E4DF0[0].spr, (FdPrim14 *)D_800E4DF0[0].big, (u8 *)D_800E4DF0[0].attr, (FdObj12 *)D_800E4DF0[0].obj);
    n = 1;
    func_800A3020((FdPrim10 *)D_800E4DF0[1].spr, (FdPrim14 *)D_800E4DF0[1].big, (u8 *)D_800E4DF0[1].attr, (FdObj12 *)D_800E4DF0[1].obj);
    func_800AB4AC((FdSprBuf *)&D_800E4DF0[0]);
    func_800AB4AC((FdSprBuf *)&D_800E4DF0[1]);
    m = &D_8009ABF4;
    q = (u8 *)m + 1;
    D_80114488 = 0;
    D_801142C8 = 0;
    D_800E4D44 = 0;
    D_80071C0C = 0;
    D_800965E8 = 0;
    while (1) {
        if (n == 0) {
            D_80075DEC++;
        }
        D_80075DEC &= 1;
        m->b0 = D_80075DEC;
        s1 = &D_800E4DF0[(s16)D_80075DEC];
        func_80044244(s1, 0x1000);
        func_80044244((u8 *)s1 + 0x1748C, 1);
        func_800AB2B4();
        D_80114454 = func_800A2F78(&D_80071E38, &D_80071E3C);
        m->w88 = (u16)D_80075D00->f8;
        func_800BA65C((s32)((u8 *)s1 + 0x1748C));
        D_800965E0 = m->w2A;
        func_800A4430();
        func_800A496C();
        func_800A424C((FdOsc *)((u8 *)m + 0x8A));
        func_800A424C((FdOsc *)((u8 *)m + 0x98));
        func_800A4BEC(s1);
        func_800A14D8((u8 *)D_80074EAC - 8 + D_800965E0 * 0x84, D_800716C4 + 0x38);
        if ((m->w68 & 0x90F) == 0x90F) {
            m->b1 = 0xA;
            func_80035658();
done:
            func_800A1498();
            return;
        }
        if (m->b1 == 1) {
            return;
        }
        if (m->b1 == 0xC) {
            goto done;
        }
        if (m->b1 == 0xD) {
            func_800A1498();
            D_8009C560 = 0xC;
            return;
        }
        if (m->b1 == 0x19) {
            st = 0x10;
        } else if (m->b1 == 0xF || m->b1 == 0x10 || m->b1 == 0x11 || m->b1 == 0x15 || m->b1 == 0x16 || m->b1 == 0x17 || m->b1 == 0x18) {
            st = 0xD;
        } else if (m->b1 == 6 || m->b1 == 7 || m->b1 == 9 || m->b1 == 0xE || m->b1 == 8 || m->b1 == 0x12 || m->b1 == 0x13) {
            st = 5;
        } else {
            goto rest;
        }
        D_8009C560 = st;
        goto done;
rest:
        if ((D_80114454 & 0x10) && m->b34 == 0 && *(u16 *)&D_800E4D44 == 0 && (u16)D_80114488 == 0) {
            D_8009C560 = 5;
            m->b1 = 9;
            m->s2 = 0;
            goto done;
        }
        if (*q == 5 || *q == 0x1A) {
            goto done;
        }
        if (*q == 2) {
            *(s16 *)(q + 3) = D_80074EAC[D_800965E0].x / 4096;
            *(s16 *)(q + 5) = D_80074EAC[D_800965E0].y / 4096;
            D_8009C560 = 2;
            *(u16 *)(q + 0x21) = D_80074EAC[D_800965E0].s6A;
            goto done;
        }
        func_800A65A4(D_80114454);
        func_800AA180((u8 *)D_80074EAC - 8 + D_800965E0 * 0x84, (FdTrig18 *)D_8007E7AC);
        func_800A8304();
        if ((u16)D_80114488 == 0 || D_8009A060 == 1) {
            func_800A364C(s1);
        }
        func_800AAB24(s1);
        func_800AB728();
        func_800AB5E8((u32 *)s1, (FdLineF2 *)((u8 *)s1 + 0x1749C), D_80071E40, (u32 *)((u8 *)s1 + 0x17490));
        func_800ABFE8((u8 *)s1, D_80071E40, (FdBox *)(D_800716C4 + 0x38));
        func_800138EC();
        D_80114478 = func_8003CEDC(1);
        while (func_80043DD8(1) != 0) {
        }
        D_8011447C = func_8003CEDC(1);
        a = 2;
        if ((u16)D_80114488 != 0 && D_800965E4 != 1) {
            a = 3;
        }
        func_8003CEDC(a);
        if (n != 0) {
            n--;
            if (n == 0) {
                func_80043D3C(1);
            }
        }
        func_80043938(1);
        if ((u16)D_80114488 == 0) {
            if (D_801142C8 == 0) {
                D_8007EB68[(s16)D_80075DEC].isrgb24 = 0;
            } else {
                D_801142C8 = 0;
            }
        }
        func_800444AC((M2C_UNK *)&D_8007EB68[(s16)D_80075DEC]);
        sp = (u8 *)D_8007EAAC;
        func_800443B0(sp + (s16)D_80075DEC * 0x5C);
        if ((u16)D_80114488 == 0) {
            func_80043F6C(sp + (s16)D_80075DEC * 0x5C, 0, 0, 0);
        } else if (D_8007EB68[(s16)D_80075DEC].isrgb24 == 0) {
            func_80043F6C(&r3, 0, 0, 0);
            func_80043F6C(&r4, 0, 0, 0);
            func_80043F6C(&r5, 0, 0, 0);
        } else {
            func_80043F6C(&r0, 0, 0, 0);
            func_80043F6C(&r1, 0, 0, 0);
            func_80043F6C(&r2, 0, 0, 0);
        }
        D_8007EBD8 = (u8 *)&D_8007EB68[(s16)D_80075DEC];
        D_8007EBD0 = (s16 *)(D_80113F2C + (s16)D_80075DEC * 0x5C);
        func_800AB310();
        if (*(u8 *)&D_8009AC2C == 0) {
            func_8004433C((u8 *)s1 + 0x4190);
            func_8004433C((u8 *)s1 + 0x3FFC);
            func_8004433C((u8 *)s1 + 0x418C);
            if (*(u16 *)&D_8009AC40 != 0) {
                func_8004433C(&D_8007E7A0[(s16)D_80075DEC * 4]);
            }
        }
        func_8004433C((u8 *)s1 + 0x1748C);
    }
}

void func_800A2D5C(s32 unused, u8 *p) {
    RECT16 r;
    u32 a;
    u32 b;
    u8 *q;
    u8 pad[0x28];

    a = *(u32 *)p;
    D_800E4D94 = a;
    D_800E4D98 = *(u16 *)(p + 4);
    D_800E4D9A = *(u16 *)(p + 6);
    D_800E4D9C = *(u16 *)(p + 8);
    D_800E4D9E = *(u16 *)(p + 0xA);
    q = p + 0xC;
    D_800E4D90 = q;
    q += (a >> 2) * 4 - 0xC;
    b = *(u32 *)q;
    D_800E4DA8 = b;
    q += 4;
    D_800E4DAC = *(u16 *)q;
    D_800E4DAE = *(u16 *)(q + 2);
    q += 4;
    D_800E4DB0 = *(u16 *)q * 2;
    D_800E4DB2 = *(u16 *)(q + 2);
    q += 4;
    D_800E4DA4 = q;
    q += (b >> 2) * 4 - 0xC;
    D_800E4DD8 = *(s32 *)q;
    q += 4;
    D_800E4DDC = *(u16 *)q;
    D_800E4DDE = *(u16 *)(q + 2);
    q += 4;
    D_800E4DE0 = *(u16 *)q * 2;
    D_800E4DE2 = *(u16 *)(q + 2);
    q += 4;
    D_800E4DD4 = q;
    r.x = 0;
    r.y = 0x1E0;
    r.w = 0x100;
    r.h = 0x10;
    func_80043DD8(0);
    func_80044000(&r, D_800E4D90);
    func_80043DD8(0);
    D_800E4DB4 = func_800436C0(D_800E4DA4, 1, 0, D_800E4DAC, D_800E4DAE, D_800E4DB0, D_800E4DB2);
    if (D_800E4DD8 != 0) {
        func_80043DD8(0);
        D_800E4DE4 = func_800436C0(D_800E4DD4, 1, 0, D_800E4DDC, D_800E4DDE, D_800E4DE0, D_800E4DE2);
    }
    func_80043DD8(0);
}

s32 func_800A2F78(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;

    temp_v0 = func_8001C808();
    temp_v1 = D_8009AC5C;
    D_80114454 = temp_v0;
    D_8009AC5C = temp_v0;
    D_8009AC60 = temp_v1;
    temp_v1_2 = temp_v0 ^ temp_v1;
    D_8009AC64 = temp_v1_2 & temp_v0;
    D_8009AC68 = temp_v1_2 & ~temp_v0;
    temp_v0_2 = func_8001C8D4();
    temp_v1 = D_8009AC6C;
    D_80114454 = temp_v0_2;
    D_8009AC6C = temp_v0_2;
    D_8009AC70 = temp_v1;
    temp_v1_4 = temp_v0_2 ^ temp_v1;
    do {
        s32 t = temp_v1_4 & temp_v0_2;
        D_8009AC74 = t;
        t = ~temp_v0_2;
        D_8009AC78 = temp_v1_4 & t;
    } while (0);
}

void func_800A3020(FdPrim10 *arg0, FdPrim14 *arg1, u8 *arg2, FdObj12 *arg3) {
    FdMdlHdr *h;
    s16 *p;
    FdSrc8 *src8;
    FdSrcE *srcE;
    u16 *sp18;
    u16 cnt1;
    u16 cnt2;
    s16 n;

    cnt1 = 0;
    cnt2 = 0;
    D_8011448C = 0;
    D_801144D0 = 0;
    h = *D_8009D848;
    p = (s16 *)(h + 1);
    src8 = (FdSrc8 *)((u8 *)h + h->off0);
    sp18 = (u16 *)((u8 *)h + h->off4);
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        if (p[0] == 0x7FFE) {
            func_80044A68(arg3, 0, 1, *sp18++, 0);
            D_8011448C++;
            arg3++;
        } else {
            n = p[2];
            if (n != 0) {
                do {
                    func_8004694C(arg0);
                    func_80046870(arg0, 1);
                    func_80046848(arg0, 0);
                    arg0->r = 0x80;
                    arg0->g = 0x80;
                    arg0->b = 0x80;
                    arg0->w8 = src8->w0;
                    arg0->wA = src8->w2;
                    arg0->bC = src8->b4;
                    arg0->bD = src8->b5;
                    arg0->wE = src8->w6;
                    src8++;
                    arg0++;
                    arg2 += 2;
                    n--;
                    cnt1++;
                } while (n != 0);
            }
        }
        p += 3;
    }
    D_8011448C = cnt1 - D_8011448C;
    srcE = (FdSrcE *)((u8 *)*D_8009D848 + (*D_8009D848)->off8);
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        n = p[2];
        if (n != 0) {
            do {
                func_80044A68(arg3, 0, 1, srcE->w8, 0);
                D_801144D0++;
                func_8004694C(arg0);
                func_80046870(arg0, 1);
                arg3++;
                if (!(srcE->bC & 0x80)) {
                    func_80046848(arg0, 0);
                } else {
                    func_80046848(arg0, 1);
                }
                arg0->r = srcE->wA;
                arg0->g = srcE->wA >> 8;
                arg0->b = 0x80;
                arg0->w8 = srcE->w0;
                arg0->wA = srcE->w2;
                arg0->bC = srcE->b4;
                arg0->bD = srcE->b5;
                arg0->wE = srcE->w6;
                arg2[0] = srcE->bC;
                arg2[1] = srcE->bD;
                srcE++;
                arg0++;
                n--;
                arg2 += 2;
                cnt1++;
            } while (n != 0);
        }
        p += 3;
    }
    D_801144C8 = cnt1;
    D_8007EBD4 = (FdSrcA *)((u8 *)*D_8009D848 + (*D_8009D848)->offC);
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        if (p[0] == 0x7FFE) {
            func_80044A68(arg3, 0, 1, *sp18, 0);
            arg3++;
            sp18++;
        } else {
            p[1] = cnt2;
            n = p[2];
            if (n != 0) {
                do {
                    func_80046960(arg1);
                    func_80046870(arg1, 1);
                    if (!(D_8007EBD4->b8 & 0x80)) {
                        func_80046848(arg1, 0);
                    } else {
                        func_80046848(arg1, 1);
                    }
                    arg1->p.r = 0x80;
                    arg1->p.g = 0x80;
                    arg1->p.b = 0x80;
                    arg1->p.w8 = D_8007EBD4->w0;
                    arg1->p.wA = D_8007EBD4->w2;
                    arg1->p.bC = D_8007EBD4->b4;
                    arg1->p.bD = D_8007EBD4->b5;
                    arg1->w10 = 0x20;
                    arg1->w12 = 0x20;
                    arg1->p.wE = D_8007EBD4->w6;
                    arg2[0] = D_8007EBD4->b8;
                    arg2[1] = D_8007EBD4->b9;
                    arg1++;
                    n--;
                    arg2 += 2;
                    cnt2++;
                    D_8007EBD4++;
                } while (n != 0);
            }
        }
        p += 3;
    }
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        if (p[0] == 0x7FFE) {
            func_80044A68(arg3, 0, 1, *sp18, 0);
            arg3++;
            sp18++;
        } else {
            p[1] = cnt2;
            n = p[2];
            if (n != 0) {
                do {
                    func_80046960(arg1);
                    func_80046870(arg1, 1);
                    if (!(D_8007EBD4->b8 & 0x80)) {
                        func_80046848(arg1, 0);
                    } else {
                        func_80046848(arg1, 1);
                    }
                    arg1->p.r = 0x80;
                    arg1->p.g = 0x80;
                    arg1->p.b = 0x80;
                    arg1->p.w8 = D_8007EBD4->w0;
                    arg1->p.wA = D_8007EBD4->w2;
                    arg1->p.bC = D_8007EBD4->b4;
                    arg1->p.bD = D_8007EBD4->b5;
                    arg1->w10 = 0x20;
                    arg1->w12 = 0x20;
                    arg1->p.wE = D_8007EBD4->w6;
                    arg2[0] = D_8007EBD4->b8;
                    arg2[1] = D_8007EBD4->b9;
                    arg1++;
                    n--;
                    arg2 += 2;
                    cnt2++;
                    D_8007EBD4++;
                } while (n != 0);
            }
        }
        p += 3;
    }
}

void func_800A364C(FdBuf *arg0) {
    FdMdlHdr *h;
    s16 *p;
    u16 i;
    s16 n;
    s32 j1;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 m2;
    s32 m3;
    s32 m4;
    s16 v;
    s32 t2;
    s16 v3x;
    s16 v3y;
    s16 v4x;
    s16 v4y;
    FdTag *slot;
    FdEnt *e3;
    FdEnt *e4;
    FdEnt *e5;
    s32 t;

    h = *D_8009D848;
    p = (s16 *)(h + 1);
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        if (p[0] == 0x7FFE) {
            ((FdTag *)((s32)arg0 + p[1] * 0xC + 0x124DC))->addr = ((FdTag *)((u8 *)arg0 + 0x3FFC))->addr;
            ((FdTag *)((u8 *)arg0 + 0x3FFC))->addr = (u32)((u8 *)arg0 + (p[1] * 0xC + 0x124DC));
        } else if (fdCam_80071A48.b - 0x100 < p[0] && p[0] < fdCam_80071A48.b) {
            i = p[1];
            n = p[2];
            if (n != 0) {
                do {
                    j1 = (s16)i;
                    v = arg0->spr[j1].x;
                    i++;
                    if (fdCam_80071A48.a - 0x150 < v && v < fdCam_80071A48.a) {
                        ((FdTag *)(&arg0->spr[j1]))->addr = ((FdTag *)(&arg0->ot[0xFFF]))->addr;
                        ((FdTag *)(&arg0->ot[0xFFF]))->addr = (u32)((u8 *)arg0 + (j1 * 0x10 + 0x4914));
                    }
                    n--;
                } while (n != 0);
            }
        }
        p += 3;
    }
    while (1) {
        if (p[0] == 0x7FFF) {
            p++;
            break;
        }
        if (fdCam_80071A48.b - 0x100 < p[0] && p[0] < fdCam_80071A48.b) {
            n = p[2];
            i = p[1];
            if (n != 0) {
                do {
                    do {
                        j2 = (s16)i;
                        v = arg0->spr[j2].x;
                    } while (0);
                    if (fdCam_80071A48.a - 0x150 < v && v < fdCam_80071A48.a) {
                        m2 = arg0->attr[j2][0] & 0x3F;
                        if (m2 == 0 || (t2 = arg0->attr[j2][1], D_8009ACE6[m2] & t2) != 0) {
                            gte_use(arg0);
                            t2 = arg0->spr[j2].b4 + (arg0->spr[j2].b5 << 8);
                            slot = (FdTag *)(t2 * 4 + (s32)arg0);
                            do {
                                do {
                                    do {
                                        gte_use(arg0);
                                        ((FdTag *)(&arg0->spr[j2]))->addr = ((FdTag *)(slot))->addr;
                                    } while (0);
                                } while (0);
                                ((FdTag *)(slot))->addr = (u32)((u8 *)arg0 + (j2 * 0x10 + 0x4914));
                                t = (j2 - (s16)D_8011448C) * 0xC;
                                ((FdTag *)(t + (s32)arg0 + 0x124DC))->addr = ((FdTag *)(slot))->addr;
                                ((FdTag *)(slot))->addr = (u32)((u8 *)arg0 + (t + 0x124DC));
                            } while (0);
                        }
                    }
                    n--;
                    i++;
                } while (n != 0);
            }
        }
        p += 3;
    }
    ((FdTag *)((u8 *)arg0 + 0x4294))->addr = ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr;
    ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr = (u32)((u8 *)arg0 + 0x4294);
    while (1) {
        if (p[0] == 0x7FFF) {
            ((FdTag *)((u8 *)arg0 + 0x4214))->addr = ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr;
            ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr = (u32)((u8 *)arg0 + 0x4214);
            p++;
            break;
        }
        if (p[0] == 0x7FFE) {
            ((FdTag *)((s32)arg0 + (p[1] + (s16)D_801144D0) * 0xC + 0x124DC))->addr = ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr;
            ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr = (u32)((u8 *)arg0 + ((p[1] + (s16)D_801144D0) * 0xC + 0x124DC));
        } else {
            i = p[1];
            n = p[2];
            if (n != 0) {
                do {
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    e3 = (FdEnt *)((u8 *)arg0 + (s16)i * 0x14);
                    v3x = e3->x;
                    if (!(v3x > fdCam_80071A48.c - 0x160 && v3x < fdCam_80071A48.c)) {
                        if (v3x < fdCam_80071A48.c - 0xA0) {
                            e3->x = v3x + *(u16 *)(D_800716C4 + 0x18);
                        } else {
                            e3->x = v3x - *(u16 *)(D_800716C4 + 0x18);
                        }
                    }
                    e3 = (FdEnt *)((u8 *)arg0 + (s16)i * 0x14);
                    v3y = e3->y;
                    if (!(v3y > fdCam_80071A48.d - 0x100 && v3y < fdCam_80071A48.d)) {
                        if (v3y < fdCam_80071A48.d - 0x70) {
                            e3->y = v3y + *(u16 *)(D_800716C4 + 0x1A);
                        } else {
                            e3->y = v3y - *(u16 *)(D_800716C4 + 0x1A);
                        }
                    }
                    j3 = (s16)i;
                    m3 = arg0->attr[j3 + (s16)D_801144C8][0];
                    do {
                        m3 = m3 & 0x3F;
                        if (m3 == 0 || (t2 = arg0->attr[j3 + (s16)D_801144C8][1], D_8009ACE6[m3] & t2) != 0) {
                            do {
                                do {
                                    ((FdTag *)((s32)arg0 + j3 * 0x14 + 0xE554))->addr = ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr;
                                    ((FdTag *)(&arg0->ot[D_8009ACA4[0]]))->addr = (u32)((u8 *)arg0 + (j3 * 0x14 + 0xE554));
                                } while (0);
                            } while (0);
                        }
                    } while (0);
                    n--;
                    i++;
                } while (n != 0);
            }
        }
        p += 3;
    }
    ((FdTag *)((u8 *)arg0 + 0x42D4))->addr = ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr;
    ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr = (u32)((u8 *)arg0 + 0x42D4);
    while (1) {
        if (p[0] == 0x7FFF) {
            ((FdTag *)((u8 *)arg0 + 0x4254))->addr = ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr;
            ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr = (u32)((u8 *)arg0 + 0x4254);
            return;
        }
        if (p[0] == 0x7FFE) {
            ((FdTag *)((s32)arg0 + (p[1] + (s16)D_801144D0) * 0xC + 0x124DC))->addr = ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr;
            ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr = (u32)((u8 *)arg0 + ((p[1] + (s16)D_801144D0) * 0xC + 0x124DC));
        } else {
            i = p[1];
            n = p[2];
            if (n != 0) {
                do {
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    gte_use(arg0);
                    e4 = (FdEnt *)((u8 *)arg0 + (s16)i * 0x14);
                    v4x = e4->x;
                    if (!(v4x > fdCam_80071A48.e - 0x160 && v4x < fdCam_80071A48.e)) {
                        if (v4x < fdCam_80071A48.e - 0xA0) {
                            e4->x = v4x + *(u16 *)(D_800716C4 + 0x1C);
                        } else {
                            e4->x = v4x - *(u16 *)(D_800716C4 + 0x1C);
                        }
                    }
                    e4 = (FdEnt *)((u8 *)arg0 + (s16)i * 0x14);
                    v4y = e4->y;
                    if (!(v4y > fdCam_80071A48.f - 0x100 && v4y < fdCam_80071A48.f)) {
                        if (v4y < fdCam_80071A48.f - 0x70) {
                            e4->y = v4y + *(u16 *)(D_800716C4 + 0x1E);
                        } else {
                            e4->y = v4y - *(u16 *)(D_800716C4 + 0x1E);
                        }
                    }
                    j4 = (s16)i;
                    e5 = (FdEnt *)((u8 *)arg0 + j4 * 0x14);
                    v = e5->x;
                    if (fdCam_80071A48.e - 0x160 < v && v < fdCam_80071A48.e) {
                        m4 = arg0->attr[j4 + (s16)D_801144C8][0] & 0x3F;
                        if (m4 == 0 || (t2 = arg0->attr[j4 + (s16)D_801144C8][1], D_8009ACE6[m4] & t2) != 0) {
                            do {
                                do {
                                    do {
                                        ((FdTag *)((s32)arg0 + j4 * 0x14 + 0xE554))->addr = ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr;
                                        ((FdTag *)(&arg0->ot[D_8009ACA2[0]]))->addr = (u32)((u8 *)arg0 + (j4 * 0x14 + 0xE554));
                                    } while (0);
                                } while (0);
                            } while (0);
                        }
                    }
                    n--;
                    i++;
                } while (n != 0);
            }
        }
        p += 3;
    }
}

s32 func_800A4094(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a1;

    temp_a1 = arg1 - arg0;
    if ((u32) (temp_a1 + 0x7FFFF) <= 0xFFFFEU) {
        arg0 += (temp_a1 * arg3) / arg2;
    } else {
        arg0 += (temp_a1 / arg2) * arg3;
    }
    return arg0;
}

s32 func_800A4134(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t;
    s32 d;
    s32 a;

    t = (arg3 << 12) / arg2 / 32;
    a = (t - 0x80) & 0xFF;
    d = arg1 - arg0;
    return arg0 + (((s32 (*)(s32))func_800A8620)(a) + 0x1000) * d / 0x2000;
}

s32 func_800A41CC(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    s32 temp_s0;

    func_8003AE38();
    func_8003B48C(D_80071E40);
    func_8003B51C(D_80071E40);
    func_8003B6BC(0, 0);
    temp_s0 = func_8003BBDC(arg0, arg1, &sp10, &sp14);
    func_8003AED8();
    return temp_s0;
}

void func_800A424C(FdOsc *s) {
    s16 t;
    s16 u;
    s16 w;
    u16 x;

    if (s->mode == 1) {
        if (s->phase == 0) {
            s->t = 0;
            s->from = 0;
            s->to = (s16)(D_800E0638[s->idx] * s->amp) / 256;
            s->phase = 1;
            s->idx++;
            return;
        }
        t = s->t;
        if (t > s->dur) {
            s->t = 0;
            s->from = s->to;
            if ((s16)s->from < 0) {
                s->to = (s16)(D_800E0638[s->idx] * s->amp) / 256;
            } else {
                s->to = -(s16)(D_800E0638[s->idx] * s->amp) / 256;
            }
            s->idx++;
            return;
        }
        s->t = t + 1;
        s->out = func_800A4134((s16)s->from, (s16)s->to, s->dur, s->t);
    } else if (s->phase == 1) {
        u = s->t;
        if (u > s->dur) {
            x = s->to;
            s->t = 0;
            s->to = 0;
            s->phase = 0;
            s->from = x;
            s->idx++;
            return;
        }
        s->t = u + 1;
        s->out = func_800A4134((s16)s->from, (s16)s->to, s->dur, s->t);
    } else {
        w = s->t;
        if (s->dur == w) {
            s->out = 0;
            return;
        }
        s->t = w + 1;
        s->out = func_800A4134((s16)s->from, (s16)s->to, s->dur, s->t);
    }
}

void func_800A4430(void) {
    if (D_8009AC13 == 0) {
        switch (D_8009AC11) {
        case 0:
            D_8009A100 = 0;
            D_80071E38 = 0;
            D_80071E3C = 0;
            D_8009AC13 = 2;
            break;
        case 1:
            D_8009A100 = 1;
            D_8009AC13 = 1;
            break;
        case 2:
        case 3:
            D_8009A100 = 1;
            D_80075CF8 = 0;
            D_8009AC13 = 1;
            D_8009C558 = D_8009AC14;
            D_80075E14 = D_80071E38;
            D_80075E1C = D_80071E3C;
            break;
        case 4:
            D_8009A100 = 1;
            D_8009AC13 = 2;
            D_80071E38 = D_8009ABFE;
            D_80071E3C = D_8009AC00;
            break;
        case 5:
        case 6:
            D_8009A100 = 1;
            D_80075CF8 = 0;
            D_8009AC13 = 1;
            D_8009C558 = D_8009AC14;
            D_80075E14 = D_80071E38;
            D_80075E1C = D_80071E3C;
            D_80075E18 = D_8009ABFE;
            D_80075E20 = D_8009AC00;
            break;
        case 7:
        case 8:
        case 9:
            break;
        }
    }
}

void func_800A45D4(u8 *arg0, FdBgVec *arg1) {
    s32 pad[2];
    s32 num, den;

    if (*((u8 *)(((s8 *)arg0) + 0x14)) == 1) {
        s32 t0 = *((s16 *)(((s8 *)arg0) + 0xC));
        s32 x = ((s16)arg1->x) - 0xA0;
        s32 dx1 = t0 - x;
        s32 right = (*((s16 *)(((s8 *)arg0) + 0xC))) + 0x140;
        s32 a2 = (*((s16 *)(((s8 *)arg0) + 0x10))) - right;
        s32 v0 = *((s16 *)(((s8 *)arg0) + 0xE));
        s32 y = ((s16)arg1->y) - 0x78;
        s32 dy1 = v0 - y;
        s32 bot = v0 + 0xF0;
        s32 a0 = (*((s16 *)(((s8 *)arg0) + 0x12))) - bot;

        num = -((dx1 * a2) + (dy1 * a0));
        den = ((a2 * a2) + (a0 * a0)) >> 8;
        arg1->x = ((((num * a2) / den) >> 8) + 0xA0) + (*((s16 *)(((s8 *)arg0) + 0xC)));
        arg1->y = ((((num * a0) / den) >> 8) + 0x78) + (*((u16 *)(((s8 *)arg0) + 0xE)));
    }
    if (*((u8 *)(((s8 *)arg0) + 0x14)) == 2) {
        s32 t1 = *((s16 *)(((s8 *)arg0) + 0xC));
        s32 x = ((s16)arg1->x) - 0xA0;
        s32 dx1 = t1 - x;
        s32 right = t1 + 0x140;
        s32 t0_2 = (*((s16 *)(((s8 *)arg0) + 0x10))) - right;
        s32 a2_3 = *((s16 *)(((s8 *)arg0) + 0x12));
        s32 y = ((s16)arg1->y) + 0x78;
        s32 v1 = *((s16 *)(((s8 *)arg0) + 0xE));
        s32 dy1 = a2_3 - y;
        s32 bot = a2_3 - 0xF0;
        s32 a1 = v1 - bot;

        num = -((dx1 * t0_2) + (dy1 * a1));
        den = ((t0_2 * t0_2) + ((v1 - a2_3) * a1)) >> 8;
        arg1->x = ((((num * t0_2) / den) >> 8) + 0xA0) + t1;
        arg1->y = ((((num * a1) / den) >> 8) - 0x78) + (*((u16 *)(((s8 *)arg0) + 0x12)));
    }
}

void func_800A47F8(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;

    temp_v0 = M2C_FIELD(D_800716C4, s16 *, 0x10);
    if ((temp_v0 - 0xA0) < M2C_FIELD(arg0, s16 *, 0)) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_v0 - 0xA0);
    }
    temp_v1 = M2C_FIELD(D_800716C4, s16 *, 0xC);
    if (M2C_FIELD(arg0, s16 *, 0) < (temp_v1 + 0xA0)) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_v1 + 0xA0);
    }
    temp_v0_2 = M2C_FIELD(D_800716C4, s16 *, 0x12);
    if ((temp_v0_2 - 0x78) < M2C_FIELD(arg0, s16 *, 2)) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v0_2 - 0x78);
    }
    temp_v1_2 = M2C_FIELD(D_800716C4, s16 *, 0xE);
    if (M2C_FIELD(arg0, s16 *, 2) < (temp_v1_2 + 0x78)) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v1_2 + 0x78);
    }
}

void func_800A48B8(s32 arg0) {
    s16 v[3];
    u8 *p = &D_8009AC12;

    v[0] = D_80074EB0[*p * 33] >> 12;
    v[1] = D_80074EB4[*p * 33] >> 12;
    v[2] = (D_80074EB8[*p * 33] >> 12) + D_8009AC0A;
    func_800A41CC((s32)v, arg0);
}

void func_800A496C(void) {
    struct { s16 x; s16 y; } p;

    if (D_8009AC13 == 1) {
        switch (D_8009AC11) {
        case 0:
            break;
        case 1:
            func_800A48B8((s32)&p);
            func_800A47F8(&p);
            D_80071E38 = -p.x;
            D_80071E3C = -p.y;
            break;
        case 2:
            func_800A48B8((s32)&p);
            func_800A47F8(&p);
            D_80071E38 = func_800A4094((s16)D_80075E14, -p.x, (s16)D_8009C558, D_80075CF8);
            D_80071E3C = func_800A4094((s16)D_80075E1C, -p.y, (s16)D_8009C558, D_80075CF8);
            if ((s16)D_8009C558 == D_80075CF8) {
                D_8009AC13 = 2;
            } else {
                D_80075CF8 = D_80075CF8 + 1;
            }
            break;
        case 3:
            func_800A48B8((s32)&p);
            func_800A47F8(&p);
            D_80071E38 = func_800A4134((s16)D_80075E14, -p.x, (s16)D_8009C558, D_80075CF8);
            D_80071E3C = func_800A4134((s16)D_80075E1C, -p.y, (s16)D_8009C558, D_80075CF8);
            if ((s16)D_8009C558 == D_80075CF8) {
                D_8009AC13 = 2;
            } else {
                D_80075CF8 = D_80075CF8 + 1;
            }
            break;
        case 5:
            D_80071E38 = func_800A4094((s16)D_80075E14, (s16)D_80075E18, (s16)D_8009C558, D_80075CF8);
            D_80071E3C = func_800A4094((s16)D_80075E1C, (s16)D_80075E20, (s16)D_8009C558, D_80075CF8);
            if ((s16)D_8009C558 == D_80075CF8) {
                D_8009AC13 = 2;
            } else {
                D_80075CF8 = D_80075CF8 + 1;
            }
            break;
        case 6:
            D_80071E38 = func_800A4134((s16)D_80075E14, (s16)D_80075E18, (s16)D_8009C558, D_80075CF8);
            D_80071E3C = func_800A4134((s16)D_80075E1C, (s16)D_80075E20, (s16)D_8009C558, D_80075CF8);
            if ((s16)D_8009C558 == D_80075CF8) {
                D_8009AC13 = 2;
            } else {
                D_80075CF8 = D_80075CF8 + 1;
            }
            break;
        case 9:
            break;
        }
    }
}

void func_800A4BEC(FdBuf *arg0) {
    FdBgVec pos;
    FdBgVec out;
    FdBgScr *p;
    s16 r1;
    s16 r2;
    u16 ox;
    u16 oy;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 n;
    s32 sx1;
    s32 sy1;
    s32 sx2;
    s32 sy2;
    s32 sx3;
    s32 sy3;
    s32 sx4;
    s32 sy4;

    p = (FdBgScr *)D_800716C4;
    *(volatile s16 *)&p->x += D_8009AC9A;
    r1 = p->x % (p->w * 16);
    *(volatile s16 *)&p->y += D_8009AC9C;
    r2 = p->y % (p->h * 16);
    *(volatile s16 *)&p->x = r1;
    *(volatile s16 *)&p->y = r2;
    *(volatile s16 *)&p->x2 += D_8009AC9E;
    r1 = p->x2 % (p->w2 * 16);
    *(volatile s16 *)&p->y2 += D_8009ACA0;
    r2 = p->y2 % (p->h2 * 16);
    p->x2 = r1;
    p->y2 = r2;
    func_8003B6DC(((FdBgCam *)D_80071E40)->x24);
    if ((u16)D_80114488 == 0 || D_8009AC2E != 0) {
        if (D_8009A100 == 0) {
            switch (D_8009AC08) {
            case 0:
                break;
            case 1:
                D_8009AC0A = func_800A4094(D_8009AC0C, D_8009AC0E, D_8009AC06, D_8009AC07) & 0xFF;
                if (D_8009AC07 == D_8009AC06) {
                    D_8009AC08 = 3;
                } else {
                    D_8009AC07++;
                }
                break;
            case 2:
                D_8009AC0A = func_800A4134(D_8009AC0C, D_8009AC0E, D_8009AC06, D_8009AC07) & 0xFF;
                if (D_8009AC07 == D_8009AC06) {
                    D_8009AC08 = 3;
                } else {
                    D_8009AC07++;
                }
                break;
            }
            n = D_800965E0 * 132;
            pos.x = (*(s32 *)((u8 *)D_80074EB0 + n) >> 12) + *(u16 *)((u8 *)D_80074EE4 + n);
            pos.y = (*(s32 *)((u8 *)D_80074EB4 + n) >> 12) + *(u16 *)((u8 *)D_80074EEA + n);
            pos.z = (*(s32 *)((u8 *)D_80074EB8 + n) >> 12) + *(u16 *)((u8 *)D_80074EF0 + n) + ((D_8009AC04[0] << 6) >> 8);
            func_800A41CC((s32)&pos, (M2C_UNK)&out);
            n = D_800965E0;
            D_80114464 = out.x + D_8007EB90;
            pos.x = ((FdBgAct *)D_80074EB0)[n].x >> 12;
            D_80114468 = out.y + D_8007EB94;
            pos.y = D_80074EB4[n * 33] >> 12;
            pos.z = (D_80074EB8[n * 33] >> 12) + D_8009AC0A;
            D_800E48EC = func_800A41CC((s32)&pos, (M2C_UNK)&out);
            D_800E48E4 = out.x;
            D_800E48E6 = out.y;
            func_800A47F8(&out);
            func_800A45D4(D_800716C4, &out);
            ox = *(volatile u16 *)&out.x;
            oy = *(volatile u16 *)&out.y;
            sx1 = ((s16)ox * ((FdBgScr *)D_800716C4)->rx) >> 8;
            sy1 = (s16)oy * ((FdBgScr *)D_800716C4)->ry;
            sx1 += ((s16)(u16)((FdBgScr *)D_800716C4)->x >> 4);
            x1 = (s16)sx1 % ((FdBgScr *)D_800716C4)->w;
            y1 = (s16)((sy1 >> 8) + ((s16)(u16)((FdBgScr *)D_800716C4)->y >> 4)) % ((FdBgScr *)D_800716C4)->h;
            sx2 = ((s16)ox * ((FdBgScr *)D_800716C4)->rx2) >> 8;
            sy2 = (s16)oy * ((FdBgScr *)D_800716C4)->ry2;
            sx2 += ((s16)(u16)((FdBgScr *)D_800716C4)->x2 >> 4);
            x2 = (s16)sx2 % ((FdBgScr *)D_800716C4)->w2;
            y2 = (s16)((sy2 >> 8) + ((s16)(u16)((FdBgScr *)D_800716C4)->y2 >> 4)) % ((FdBgScr *)D_800716C4)->h2;
            D_80114464 -= (s16)ox;
            D_80114468 -= (s16)oy;
            if (arg0 == D_800E4DF0) {
                D_80113F34[0] = (s8)D_8009AC81 + (D_8007EB90 - ox);
                D_80113F34[1] = (s8)D_8009AC8F + (D_8007EB94 - oy);
                func_80044AC0((s32)arg0 + 0x41D4, (Spr *)(D_80113F34 - 4));
                D_8011415C[0] = (s8)D_8009AC81 + (D_8007EB90 - out.x);
                D_8011415C[1] = (s8)D_8009AC8F + (D_8007EB94 - out.y);
                func_80044AC0((s32)arg0 + 0x4294, (Spr *)(D_8011415C - 4));
                D_80114214[0] = (s8)D_8009AC81 + (D_8007EB90 - out.x);
                D_80114214[1] = (s8)D_8009AC8F + (D_8007EB94 - out.y);
                func_80044AC0((s32)arg0 + 0x42D4, (Spr *)(D_80114214 - 4));
                D_80113FEC[0] = (s8)D_8009AC81 + (D_8007EB90 - x1);
                D_80113FEC[1] = (s8)D_8009AC8F + (D_8007EB94 - y1);
                func_80044AC0((s32)arg0 + 0x4214, (Spr *)(D_80113FEC - 4));
                D_801140A4[0] = (s8)D_8009AC81 + (D_8007EB90 - x2);
                D_801140A4[1] = (s8)D_8009AC8F + (D_8007EB94 - y2);
                func_80044AC0((s32)arg0 + 0x4254, (Spr *)(D_801140A4 - 4));
            } else {
                D_80113F90[0] = (s8)D_8009AC81 + (D_8007EB90 - ox);
                D_80113F90[1] = (s8)D_8009AC8F + (D_8007EB94 - oy) + 0xE8;
                func_80044AC0((s32)(D_80100860), (Spr *)(D_80113F90 - 4));
                D_801141B8[0] = (s8)D_8009AC81 + (D_8007EB90 - out.x);
                D_801141B8[1] = (s8)D_8009AC8F + (D_8007EB94 - out.y) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0xC0), (Spr *)(D_801141B8 - 4));
                D_80114270[0] = (s8)D_8009AC81 + (D_8007EB90 - out.x);
                D_80114270[1] = (s8)D_8009AC8F + (D_8007EB94 - out.y) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x100), (Spr *)(D_80114270 - 4));
                D_80114048[0] = (s8)D_8009AC81 + (D_8007EB90 - x1);
                D_80114048[1] = (s8)D_8009AC8F + (D_8007EB94 - y1) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x40), (Spr *)(D_80114048 - 4));
                D_80114100[0] = (s8)D_8009AC81 + (D_8007EB90 - x2);
                D_80114100[1] = (s8)D_8009AC8F + (D_8007EB94 - y2) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x80), (Spr *)(D_80114100 - 4));
            }
            D_80071E38 = -out.x;
            D_80071E3C = -out.y;
            D_80071A48 = out.x + 0x140 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A4A = out.y + 0xE8 - D_8007EB94 - (s8)D_8009AC8F;
            D_80071A4C = x1 + 0x140 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A4E = y1 + 0xE8 - D_8007EB94 - (s8)D_8009AC8F;
            D_80071A50 = x2 + 0x140 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A52 = y2 + 0xE8 - D_8007EB94 - (s8)D_8009AC8F;
        } else {
            sx3 = (-(s16)D_80071E38 * ((FdBgScr *)D_800716C4)->rx) >> 8;
            sy3 = -(s16)D_80071E3C * ((FdBgScr *)D_800716C4)->ry;
            sx3 += ((s16)(u16)((FdBgScr *)D_800716C4)->x >> 4);
            x1 = (s16)sx3 % ((FdBgScr *)D_800716C4)->w;
            y1 = (s16)((sy3 >> 8) + ((s16)(u16)((FdBgScr *)D_800716C4)->y >> 4)) % ((FdBgScr *)D_800716C4)->h;
            sx4 = (-(s16)D_80071E38 * ((FdBgScr *)D_800716C4)->rx2) >> 8;
            sy4 = -(s16)D_80071E3C * ((FdBgScr *)D_800716C4)->ry2;
            sx4 += ((s16)(u16)((FdBgScr *)D_800716C4)->x2 >> 4);
            x2 = (s16)sx4 % ((FdBgScr *)D_800716C4)->w2;
            y2 = (s16)((sy4 >> 8) + ((s16)(u16)((FdBgScr *)D_800716C4)->y2 >> 4)) % ((FdBgScr *)D_800716C4)->h2;
            if (arg0 == D_800E4DF0) {
                D_80113F34[0] = D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + (s16)D_80071E38 + (s8)D_8009AC81;
                D_80113F34[1] = D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + (s16)D_80071E3C + (s8)D_8009AC8F;
                func_80044AC0((s32)arg0 + 0x41D4, (Spr *)(D_80113F34 - 4));
                D_8011415C[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + D_80071E38);
                D_8011415C[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + D_80071E3C);
                func_80044AC0((s32)arg0 + 0x4294, (Spr *)(D_8011415C - 4));
                D_80114214[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + D_80071E38);
                D_80114214[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + D_80071E3C);
                func_80044AC0((s32)arg0 + 0x42D4, (Spr *)(D_80114214 - 4));
                D_80113FEC[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 - x1);
                D_80113FEC[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 - y1);
                func_80044AC0((s32)arg0 + 0x4214, (Spr *)(D_80113FEC - 4));
                D_801140A4[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 - x2);
                D_801140A4[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 - y2);
                func_80044AC0((s32)arg0 + 0x4254, (Spr *)(D_801140A4 - 4));
            } else {
                D_80113F90[0] = D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + (s16)D_80071E38 + (s8)D_8009AC81;
                D_80113F90[1] = D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + (s16)D_80071E3C + (s8)D_8009AC8F + 0xE8;
                func_80044AC0((s32)(D_80100860), (Spr *)(D_80113F90 - 4));
                D_801141B8[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + D_80071E38);
                D_801141B8[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + D_80071E3C) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0xC0), (Spr *)(D_801141B8 - 4));
                D_80114270[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 + D_80071E38);
                D_80114270[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + D_80071E3C) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x100), (Spr *)(D_80114270 - 4));
                D_80114048[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 - x1);
                D_80114048[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 - y1) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x40), (Spr *)(D_80114048 - 4));
                D_80114100[0] = (s8)D_8009AC81 + (D_8007EB90 - ((FdBgCam *)D_80071E40)->x20 - x2);
                D_80114100[1] = (s8)D_8009AC8F + (D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 - y2) + 0xE8;
                func_80044AC0((s32)(D_80100860 + 0x80), (Spr *)(D_80114100 - 4));
            }
            D_80071A48 = 0x140 - (s16)D_80071E38 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A4A = 0xE8 - (s16)D_80071E3C - D_8007EB94 - (s8)D_8009AC8F;
            D_80071A4C = x1 + 0x140 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A4E = y1 + 0xE8 - D_8007EB94 - (s8)D_8009AC8F;
            D_80071A50 = x2 + 0x140 - D_8007EB90 - (s8)D_8009AC81;
            D_80071A52 = y2 + 0xE8 - D_8007EB94 - (s8)D_8009AC8F;
        }
    } else {
        if (D_8009AC2D == 1) {
            if (arg0 == D_800E4DF0) {
                D_80113F34[0] = D_8007EB90 + D_80071E38;
                D_80113F34[1] = D_8007EB94 + D_80071E3C;
                func_80044AC0((s32)arg0 + 0x41D4, (Spr *)(D_80113F34 - 4));
            } else {
                D_80113F90[0] = D_8007EB90 + D_80071E38;
                D_80113F90[1] = D_8007EB94 + D_80071E3C + 0xE8;
                func_80044AC0((s32)(D_80100860), (Spr *)(D_80113F90 - 4));
            }
        } else {
            if (arg0 == D_800E4DF0) {
                D_80113F34[0] = D_8007EB90 - ((FdBgCam *)D_80071E40)->x20;
                D_80113F34[1] = D_8007EB94 + ((FdBgCam *)D_80071E40)->x22;
                func_80044AC0((s32)arg0 + 0x41D4, (Spr *)(D_80113F34 - 4));
            } else {
                D_80113F90[0] = D_8007EB90 - ((FdBgCam *)D_80071E40)->x20;
                D_80113F90[1] = D_8007EB94 + ((FdBgCam *)D_80071E40)->x22 + 0xE8;
                func_80044AC0((s32)(D_80100860), (Spr *)(D_80113F90 - 4));
            }
        }
    }
}

void func_800A5FB4(void) {
    FdVec sp10;
    FdVec sp20;
    FdVec sp30;
    s16 n;
    s32 t;
    s32 u;
    s32 t2;
    s32 u2;
    s32 v2;
    s16 i;

    if (D_8009AC26 == 0) {
        n = D_8009AC1E;
        D_800965E0 = n;
        D_80074EAC[n].s6A = D_8009AC16;
        do {
        } while (0);
        if ((s16)D_8009ABF8 == 0x7FFF) {
            D_80074EAC[n].x = ((M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 0) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 8) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 16)) / 3) << 12;
            D_80074EAC[n].y = ((M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 2) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 10) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 18)) / 3) << 12;
            D_80074EAC[n].z = ((M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 4) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 12) + M2C_FIELD(D_80074EAC[n].s6A * 0x18 + D_800E4274, s16 *, 20)) / 3) << 12;
        } else {
            D_80074EAC[n].x = (s16)D_8009ABF8 << 12;
            D_80074EAC[n].y = (s16)D_8009ABFA << 12;
            t = D_80074EAC[n].s6A * 0x18;
            u = t + 8;
            func_800A8DF4(&sp10, u + D_800E4274, t + D_800E4274);
            t2 = D_80074EAC[D_800965E0].s6A * 0x18;
            u2 = t2 + 0x10;
            v2 = t2 + 8;
            func_800A8DF4(&sp20, u2 + D_800E4274, v2 + D_800E4274);
            sp30.x = (s16)D_8009ABF8;
            sp30.y = (s16)D_8009ABFA;
            D_80074EAC[D_800965E0].z = func_800A8E34(&sp10, &sp20, &sp30, (s16 *)(D_80074EAC[D_800965E0].s6A * 0x18 + D_800E4274)) << 12;
        }
        D_80074F10[D_800965E0].a = (D_8009AC04[0] * 0x11) >> 8;
        D_80074F14[D_800965E0 * 66] = D_8009AC04[0] * 2;
        D_80074F04[D_800965E0 * 66] = 0x10;
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        D_80074EAC[i].b2D = 0;
    }
}

void func_800A635C(s32 arg0, s16 arg1) {
    if (D_8009AC26 == 0) {
        if (D_8009AC6C & 8) {
            D_80074ED9[arg1 * 0x84] = 0xE0;
            return;
        }
        if (D_8009AC6C & 4) {
            D_80074ED9[arg1 * 0x84] = 0x20;
            return;
        }
        D_80074ED9[arg1 * 0x84] = 0;
    }
}

void func_800A6418(s32 arg0) {
    u8 m;
    u8 *p;
    u8 *base;
    u16 v;

    m = ((u8 *)D_8008357C)[arg0 * 8 + 4];
    if (m != 0xFF) {
        p = D_8004A62C[1] + m * 0x24;
        base = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
        if (D_8009AC27 == 0) {
            D_80074F02[arg0].x4 += D_80074F02[arg0].x2;
            if (arg0 == D_800965E0 && D_8009AC26 == 0) {
                v = D_80074F02[arg0].x6 = *(u16 *)(base + D_80074F02[arg0].x0 * 16) - 1;
                if ((s16)v << 4 < D_80074F02[arg0].x4) {
                    D_80074F02[arg0].x4 = 0;
                }
            } else {
                v = D_80074F02[arg0].x6;
                if ((s16)v * 16 < D_80074F02[arg0].x4) {
                    D_80074F02[arg0].x4 = v << 4;
                }
            }
        }
    }
}

void func_800A65A4(s32 arg0) {
    FdVec sp10;
    FdVec sp20;
    FdVec sp30;
    s16 i;
    u8 m;
    u8 *p;
    s32 r;
    s32 t;
    s32 d;
    u8 *p1;
    u8 *anim;
    s32 w;
    s32 k;

    for (i = 0; i < D_8009AC1C[0]; i++) {
        m = ((u8 *)D_8008357C)[i * 8 + 4];
        if (m != 0xFF) {
            p1 = (u8 *)(m * 0x24 + (s32)D_8004A62C[1]);
            if (D_80074EA4[i].x5C == 1) {
                *p1 = 1;
            } else {
                *p1 = 0;
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        switch (D_80074EA4[i].x3B) {
        case 0:
            break;
        case 1:
            D_80074EA4[i].x38 = func_800A4094(D_80074EA4[i].x3C, D_80074EA4[i].x3E, D_80074EA4[i].x39, D_80074EA4[i].x3A);
            if (D_80074EA4[i].x3A == D_80074EA4[i].x39) {
                D_80074EA4[i].x3B = 3;
            } else {
                D_80074EA4[i].x3A++;
            }
            break;
        case 2:
            D_80074EA4[i].x38 = func_800A4134(D_80074EA4[i].x3C, D_80074EA4[i].x3E, D_80074EA4[i].x39, D_80074EA4[i].x3A);
            if (D_80074EA4[i].x3A == D_80074EA4[i].x39) {
                D_80074EA4[i].x3B = 3;
            } else {
                D_80074EA4[i].x3A++;
            }
            break;
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        switch (D_80074EA4[i].x56) {
        case 0:
            break;
        case 1:
            D_80074EA4[i].x40 = func_800A4094(D_80074EA4[i].x42, D_80074EA4[i].x44, D_80074EA4[i].x52, D_80074EA4[i].x54);
            D_80074EA4[i].x46 = func_800A4094(D_80074EA4[i].x48, D_80074EA4[i].x4A, D_80074EA4[i].x52, D_80074EA4[i].x54);
            D_80074EA4[i].x4C = func_800A4094(D_80074EA4[i].x4E, D_80074EA4[i].x50, D_80074EA4[i].x52, D_80074EA4[i].x54);
            if (D_80074EA4[i].x54 == D_80074EA4[i].x52) {
                D_80074EA4[i].x56 = 3;
            } else {
                D_80074EA4[i].x54++;
            }
            if (i == D_800965E0) {
                func_800AA32C(D_8007E7AC);
            }
            break;
        case 2:
            D_80074EA4[i].x40 = func_800A4134(D_80074EA4[i].x42, D_80074EA4[i].x44, D_80074EA4[i].x52, D_80074EA4[i].x54);
            D_80074EA4[i].x46 = func_800A4134(D_80074EA4[i].x48, D_80074EA4[i].x4A, D_80074EA4[i].x52, D_80074EA4[i].x54);
            D_80074EA4[i].x4C = func_800A4134(D_80074EA4[i].x4E, D_80074EA4[i].x50, D_80074EA4[i].x52, D_80074EA4[i].x54);
            if (D_80074EA4[i].x54 == D_80074EA4[i].x52) {
                D_80074EA4[i].x56 = 3;
            } else {
                D_80074EA4[i].x54++;
            }
            if (i == D_800965E0) {
                func_800AA32C(D_8007E7AC);
            }
            break;
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        /* two dead sets: they keep loop.c from hoisting the constant 1 and arg0 & 0x2000 */
        t = i;
        t = i + 1;
        if (D_80074EA4[i].x5D == 0) {
            if (i == D_800965E0) {
                if (((u8 *)D_8009AC1C)[0xA] == 1) {
                    func_800A6418(i);
                    goto next4;
                }
                func_800A635C(arg0, i);
                D_80074EA4[D_800965E0].x5E = ((u8 *)D_8009AC1C)[4];
                if (arg0 & 0x40) {
                    if (((u8 *)D_8009AC1C)[0x12] == 0) {
                        D_80074EA4[D_800965E0].x70 = D_8009AC1C[-12] * 8;
                    } else {
                        D_80074EA4[D_800965E0].x70 = D_8009AC1C[-12] * 12;
                    }
                } else {
                    if (((u8 *)D_8009AC1C)[0x12] == 0) {
                        D_80074EA4[D_800965E0].x70 = D_8009AC1C[-12] * 2;
                    } else {
                        D_80074EA4[D_800965E0].x70 = D_8009AC1C[-12] * 3;
                    }
                }
                if (arg0 & 0xF000) {
                    if (arg0 & 0x1000) {
                        D_80074EA4[i].x36 = 0;
                        if (arg0 & 0x8000) {
                            D_80074EA4[i].x36 = 0x20;
                        }
                        if (arg0 & 0x2000) {
                            D_80074EA4[i].x36 = 0xE0;
                        }
                    } else if (arg0 & 0x4000) {
                        D_80074EA4[i].x36 = 0x80;
                        if (arg0 & 0x8000) {
                            D_80074EA4[i].x36 = 0x60;
                        }
                        if (arg0 & 0x2000) {
                            D_80074EA4[i].x36 = 0xA0;
                        }
                    } else {
                        if (arg0 & 0x2000) {
                            D_80074EA4[i].x36 = 0xC0;
                        }
                        if (arg0 & 0x8000) {
                            D_80074EA4[i].x36 = 0x40;
                        }
                    }
                    k = D_80074EA4[i].x35;
                    p1 = D_800716C4;
                    t = p1[9];
                    D_80074EA4[i].x36 += t + k;
                    r = func_800A8F88(i, k);
                    if (D_80074EA4[i].x37 == 0) {
                        D_80074EA4[i].x38 = D_80074EA4[i].x36;
                    }
                    t = 1;
                    if ((u8)D_8009ABF5 != t) {
                        if (r == t) {
                            func_800ABA70();
                        }
                    }
                }
            }
            func_800A6418(i);
next4:;
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (D_80074EA4[i].x5D == 1 && D_8009AC27 != 1) {
            D_80074EA4[i].x35 = 0;
            if (func_800A8858((FdMover *)&D_80074EA4[i], D_80074EA4[i].x68) == 0) {
                D_80074EA4[i].x6A = 2;
            } else {
                D_80074EA4[i].x6A = 1;
                func_800A8F88(i);
                if (D_80074EA4[i].x37 == 0) {
                    D_80074EA4[i].x38 = D_80074EA4[i].x36;
                }
            }
            func_800A6418(i);
            if (i == D_800965E0) {
                func_800AA32C(D_8007E7AC);
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (D_80074EA4[i].x5D == 3) {
            if (D_80074F0E[i].v == 0) {
                D_80074EBC[i].v = D_80074EB0[i * 33];
                D_80074EC0[i].v = D_80074EB4[i * 33];
                D_80074EC4[i].v = D_80074EB8[i * 33];
                D_80074ED9[i * 0x84] = 0;
                func_800A8DF4(&sp10, &((FdSv *)D_800E4274)[D_80074F18[i].v * 3 + 1], &((FdSv *)D_800E4274)[D_80074F18[i].v * 3 + 0]);
                func_800A8DF4(&sp20, &((FdSv *)D_800E4274)[D_80074F18[i].v * 3 + 2], &((FdSv *)D_800E4274)[D_80074F18[i].v * 3 + 1]);
                sp30.x = D_80074F1C[i].v / 4096;
                sp30.y = D_80074F20[i].v / 4096;
                w = func_800A8E34(&sp10, &sp20, &sp30, (s16 *)(D_80074F18[i].v * 0x18 + D_800E4274)) << 12;
                D_80074F24[i].v = w;
                D_80074ED6[i].v = 0;
                D_80074F0E[i].v = 1;
                D_80074ED0[i].v = (w - D_80074EC4[i].v) / D_80074ED4[i].v - -(D_80074ED4[i].v * 0x3E80) / 2;
            } else {
                if (D_80074ED4[i].v == D_80074ED6[i].v) {
                    D_80074F0E[i].v = 2;
                    D_80074F16[i * 0x42] = D_80074F18[i].v;
                } else {
                    D_80074ED6[i].v++;
                    D_80074EB0[i * 33] = func_800A4094(D_80074EBC[i].v, D_80074F1C[i].v, D_80074ED4[i].v, D_80074ED6[i].v);
                    D_80074EB4[i * 33] = func_800A4094(D_80074EC0[i].v, D_80074F20[i].v, D_80074ED4[i].v, D_80074ED6[i].v);
                    D_80074EB8[i * 33] = D_80074ED6[i].v * D_80074ED0[i].v + D_80074ED6[i].v * -(D_80074ED6[i].v * 0x3E80) / 2 + D_80074EC4[i].v;
                }
            }
            func_800A6418(i);
            if (i == D_800965E0) {
                func_800AA32C(D_8007E7AC);
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (D_80074EA4[i].x5D == 4) {
            m = ((u8 *)D_8008357C)[i * 8 + 4];
            if (m != 0xFF) {
                p = (u8 *)(m * 0x24 + (s32)D_8004A62C[1]);
                anim = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
                if (D_80074EA4[i].x6A == 0) {
                    D_80074EA4[i].x18 = D_80074EA4[i].x0C;
                    D_80074EA4[i].x35 = 0;
                    D_80074EA4[i].x1C = D_80074EA4[i].x10;
                    D_80074EA4[i].x20 = D_80074EA4[i].x14;
                    sp10.x = (D_80074EA4[i].x78 - D_80074EA4[i].x18) / 4096;
                    sp10.y = (D_80074EA4[i].x7C - D_80074EA4[i].x1C) / 4096;
                    sp10.z = (D_80074EA4[i].x80 - D_80074EA4[i].x20) / 4096;
                    d = func_80039F5C(sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z);
                    D_80074EA4[i].x30 = d / 4;
                    D_80074EA4[i].x32 = 0;
                    D_80074EA4[i].x6A = 1;
                    D_80074EA4[i].x64 = *(u16 *)(D_80074EA4[i].x5E * 0x10 + anim) - 1;
                    if (i == D_800965E0) {
                        func_800AA32C(D_8007E7AC);
                    }
                } else {
                    if (i == D_800965E0 && D_8009AC26 == 0) {
                        if (D_80074EA4[i].x68 == 0) {
                            if (arg0 & 0x1000) {
                                if (D_80074EA4[i].x32 == 0) {
                                    D_80074EA4[i].x6A = 2;
                                } else {
                                    D_80074EA4[i].x32--;
                                    D_80074EA4[i].x62 -= D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 < 0) {
                                        D_80074EA4[i].x62 = D_80074EA4[i].x64 << 4;
                                    }
                                }
                            }
                            if (arg0 & 0x4000) {
                                if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                                    D_80074EA4[i].x6A = 2;
                                    D_80074EA4[i].x72 = D_80074EA4[i].x74;
                                } else {
                                    D_80074EA4[i].x32++;
                                    D_80074EA4[i].x62 += D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                        D_80074EA4[i].x62 = 0;
                                    }
                                }
                            }
                        } else {
                            if (arg0 & 0x4000) {
                                if (D_80074EA4[i].x32 == 0) {
                                    D_80074EA4[i].x6A = 2;
                                } else {
                                    D_80074EA4[i].x32--;
                                    D_80074EA4[i].x62 -= D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 < 0) {
                                        D_80074EA4[i].x62 = D_80074EA4[i].x64 << 4;
                                    }
                                }
                            }
                            if (arg0 & 0x1000) {
                                if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                                    D_80074EA4[i].x6A = 2;
                                    D_80074EA4[i].x72 = D_80074EA4[i].x74;
                                } else {
                                    D_80074EA4[i].x32++;
                                    D_80074EA4[i].x62 += D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                        D_80074EA4[i].x62 = 0;
                                    }
                                }
                            }
                        }
                    } else {
                        if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                            D_80074EA4[i].x6A = 2;
                            D_80074EA4[i].x72 = D_80074EA4[i].x74;
                        } else {
                            D_80074EA4[i].x32++;
                            D_80074EA4[i].x62 += D_80074EA4[i].x60;
                            if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                D_80074EA4[i].x62 = 0;
                            }
                        }
                    }
                    D_80074EA4[i].x0C = func_800A4094(D_80074EA4[i].x18, D_80074EA4[i].x78, D_80074EA4[i].x30, D_80074EA4[i].x32);
                    D_80074EA4[i].x10 = func_800A4094(D_80074EA4[i].x1C, D_80074EA4[i].x7C, D_80074EA4[i].x30, D_80074EA4[i].x32);
                    D_80074EA4[i].x14 = func_800A4094(D_80074EA4[i].x20, D_80074EA4[i].x80, D_80074EA4[i].x30, D_80074EA4[i].x32);
                }
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (D_80074EA4[i].x5D == 5) {
            m = ((u8 *)D_8008357C)[i * 8 + 4];
            if (m != 0xFF) {
                p = (u8 *)(m * 0x24 + (s32)D_8004A62C[1]);
                anim = (u8 *)(*(u16 *)(p + 0x1A) + *(s32 *)(p + 0x1C));
                if (D_80074EA4[i].x6A == 0) {
                    D_80074EA4[i].x18 = D_80074EA4[i].x0C;
                    D_80074EA4[i].x35 = 0;
                    D_80074EA4[i].x1C = D_80074EA4[i].x10;
                    D_80074EA4[i].x20 = D_80074EA4[i].x14;
                    sp10.x = (D_80074EA4[i].x78 - D_80074EA4[i].x18) / 4096;
                    sp10.y = (D_80074EA4[i].x7C - D_80074EA4[i].x1C) / 4096;
                    sp10.z = (D_80074EA4[i].x80 - D_80074EA4[i].x20) / 4096;
                    d = func_80039F5C(sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z);
                    D_80074EA4[i].x30 = d / 4;
                    D_80074EA4[i].x32 = 0;
                    D_80074EA4[i].x6A = 1;
                    D_80074EA4[i].x64 = *(u16 *)(D_80074EA4[i].x5E * 0x10 + anim) - 1;
                    if (i == D_800965E0) {
                        func_800AA32C(D_8007E7AC);
                    }
                } else {
                    if (i == D_800965E0 && D_8009AC26 == 0) {
                        if (D_80074EA4[i].x68 == 0) {
                            if (arg0 & 0x8000) {
                                if (D_80074EA4[i].x32 == 0) {
                                    D_80074EA4[i].x6A = 2;
                                } else {
                                    D_80074EA4[i].x32--;
                                    D_80074EA4[i].x62 -= D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 < 0) {
                                        D_80074EA4[i].x62 = D_80074EA4[i].x64 << 4;
                                    }
                                }
                            }
                            if (arg0 & 0x2000) {
                                if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                                    D_80074EA4[i].x6A = 2;
                                    D_80074EA4[i].x72 = D_80074EA4[i].x74;
                                } else {
                                    D_80074EA4[i].x32++;
                                    D_80074EA4[i].x62 += D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                        D_80074EA4[i].x62 = 0;
                                    }
                                }
                            }
                        } else {
                            if (arg0 & 0x2000) {
                                if (D_80074EA4[i].x32 == 0) {
                                    D_80074EA4[i].x6A = 2;
                                } else {
                                    D_80074EA4[i].x32--;
                                    D_80074EA4[i].x62 -= D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 < 0) {
                                        D_80074EA4[i].x62 = D_80074EA4[i].x64 << 4;
                                    }
                                }
                            }
                            if (arg0 & 0x8000) {
                                if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                                    D_80074EA4[i].x6A = 2;
                                    D_80074EA4[i].x72 = D_80074EA4[i].x74;
                                } else {
                                    D_80074EA4[i].x32++;
                                    D_80074EA4[i].x62 += D_80074EA4[i].x60;
                                    if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                        D_80074EA4[i].x62 = 0;
                                    }
                                }
                            }
                        }
                    } else {
                        if (D_80074EA4[i].x32 == D_80074EA4[i].x30) {
                            D_80074EA4[i].x6A = 2;
                            D_80074EA4[i].x72 = D_80074EA4[i].x74;
                        } else {
                            D_80074EA4[i].x32++;
                            D_80074EA4[i].x62 += D_80074EA4[i].x60;
                            if ((s16)D_80074EA4[i].x62 > D_80074EA4[i].x64 * 16) {
                                D_80074EA4[i].x62 = 0;
                            }
                        }
                    }
                    D_80074EA4[i].x0C = func_800A4094(D_80074EA4[i].x18, D_80074EA4[i].x78, D_80074EA4[i].x30, D_80074EA4[i].x32);
                    D_80074EA4[i].x10 = func_800A4094(D_80074EA4[i].x1C, D_80074EA4[i].x7C, D_80074EA4[i].x30, D_80074EA4[i].x32);
                    D_80074EA4[i].x14 = func_800A4094(D_80074EA4[i].x20, D_80074EA4[i].x80, D_80074EA4[i].x30, D_80074EA4[i].x32);
                }
            }
        }
    }
}

void func_800A82A0(void *arg0) {
    D_8009ABF5 = 1;
    D_8009ABF6 = M2C_FIELD(arg0, u16 *, 0x12);
    D_8009ABF8 = M2C_FIELD(arg0, u16 *, 0xC);
    D_8009ABFA = M2C_FIELD(arg0, u16 *, 0xE);
    D_8009AC16 = M2C_FIELD(arg0, u16 *, 0x10);
    D_8009AC18 = (s16) M2C_FIELD(arg0, u8 *, 0x14);
}

s32 func_800A8304(void) {
    struct { FdVec pos; FdVec other; s16 dist[16]; s32 d2; u8 pad[0x14]; } L;
    s32 i;
    u16 idx;
    s16 min;
    s32 n;
    s32 t;

    if (D_8009AC6C & 0x20) {
        if (!(D_8009AC70 & 0x20)) {
            i = 0;
            L.pos.x = D_80074EB0[D_800965E0 * 33] >> 12;
            L.pos.y = D_80074EB4[D_800965E0 * 33] >> 12;
            L.pos.z = D_80074EB8[D_800965E0 * 33] >> 12;
            if (D_8009AC1C[0] > 0) {
                do {
                    L.dist[i] = 0x100;
                    if (i != D_800965E0 && D_80074EFE[i].b == 0) {
                        L.other.x = D_80074EB0[i * 33] >> 12;
                        L.other.y = D_80074EB4[i * 33] >> 12;
                        L.other.z = D_80074EB8[i * 33] >> 12;
                        if ((L.pos.x != L.other.x || L.pos.y != L.other.y) && (u32)(L.pos.z - L.other.z + 0xFF) < 0x1FF) {
                            t = (D_80074EDC[D_800965E0].b - (func_800A8640(&L.pos, &L.other, &L.d2) & 0xFF)) & 0xFF;
                            L.dist[i] = t;
                            if (t > 0x80) {
                                L.dist[i] = 0x100 - t;
                            }
                            if (L.d2 >= D_80074F10[i].b + D_80074F10[D_800965E0].a) {
                                L.dist[i] = 0x100;
                            }
                        }
                    }
                    i++;
                } while (i < D_8009AC1C[0]);
            }
            min = 0x40;
            idx = D_800965E0;
            i = 0;
            if (D_8009AC1C[0] > 0) {
                n = D_8009AC1C[0];
                do {
                    if (L.dist[i] < min) {
                        min = L.dist[i];
                        idx = i;
                    }
                    i++;
                } while (i < n);
            }
            if ((s16)idx != D_800965E0 && min != 0x40) {
                D_80074EFE[(s16)idx].a = 1;
            }
        }
    }
}

s16 func_800A8600(u8 arg0) {
    return D_800DF120[arg0].a;
}

s16 func_800A8620(u8 arg0) {
    return D_800DF120[arg0].b;
}

s32 func_800A8640(FdVec *arg0, FdVec *arg1, s32 *arg2) {
    s32 dx;
    s32 dy;
    s32 d;
    s32 a;
    s32 t;

    dx = arg1->x - arg0->x;
    dy = arg1->y - arg0->y;
    t = dx * dx + dy * dy;
    *arg2 = t;
    d = (*arg2 = func_80039F5C(t));
    dx = (dx << 12) / d / 32;
    dy = (dy << 12) / d / 32;
    if (dx * dx > dy * dy) {
        if (dx > 0) {
            if (dy > 0) {
                a = D_800DEF88[dy * 2];
            } else {
                a = -D_800DEF88[-dy * 2];
            }
        } else if (dy > 0) {
            a = -0x80 - D_800DEF88[dy * 2];
        } else {
            a = D_800DEF88[-dy * 2] - 0x80;
        }
    } else if (dy > 0) {
        if (dx > 0) {
            a = 0x40 - D_800DEF88[dx * 2];
        } else {
            a = D_800DEF88[-dx * 2] + 0x40;
        }
    } else if (dx > 0) {
        a = D_800DEF88[dx * 2] - 0x40;
    } else {
        a = -0x40 - D_800DEF88[-dx * 2];
    }
    return (a + 0x40) & 0xFF;
}

s32 func_800A8858(FdMover *e, s16 step) {
    FdVec a;
    FdVec b;
    s32 d;
    s32 r;

    a.x = e->x >> 12;
    a.y = e->y >> 12;
    b.x = e->tx >> 12;
    b.y = e->ty >> 12;
    d = (b.x - a.x) * (b.x - a.x) + (b.y - a.y) * (b.y - a.y);
    r = e->x6C + step;
    r = r * r + 0x1000;
    if (step != 0 && r >= d) {
        return 0;
    }
    if (d < (e->x70 * e->x70) >> 16 || d < 4) {
        e->x = e->tx;
        e->y = e->ty;
        return 0;
    }
    e->x36 = func_800A8640(&a, &b, &d) - e->x35;
    return 1;
}

s32 func_800A8968(u16 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 side;
    s32 *sp;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 u2;
    s32 v2;
    s32 t3;
    s32 u3;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 x;
    s32 y;
    u16 w;
    u16 idx;
    s16 *e;

    side = 0;
    sp = (s32 *)0x1F800000;
    D_1F800030[0] = arg1[0] / 4096;
    D_1F800034 = arg1[1] / 4096;
    D_1F800038 = 0;
    D_80113F28 = 0xFFFF;
    while (1) {
        t1 = *arg0 * 0x18;
        u1 = t1 + 8;
        func_800A8DF4(sp, u1 + D_800E4274, t1 + D_800E4274);
        t2 = *arg0 * 0x18;
        u2 = t2 + 0x10;
        v2 = t2 + 8;
        func_800A8DF4(sp + 4, u2 + D_800E4274, v2 + D_800E4274);
        t3 = *arg0 * 0x18;
        u3 = t3 + 0x10;
        func_800A8DF4(sp + 8, t3 + D_800E4274, u3 + D_800E4274);
        idx = *arg0;
        x = sp[12];
        e = (s16 *)(idx * 0x18 + D_800E4274);
        y = sp[13];
        c0 = (x - e[0]) * sp[1] - (y - e[1]) * sp[0];
        c1 = (x - e[4]) * sp[5] - (y - e[5]) * sp[4];
        c2 = (x - e[8]) * sp[9] - (y - e[9]) * sp[8];
        if (c0 >= 0 && c1 >= 0 && c2 >= 0) {
            break;
        }
        if (c0 < 0) {
            w = *(u16 *)(idx * 6 + D_80114458);
            if ((s16)w >= 0 && !((D_8009ACA6[(s16)w >> 3] >> ((s16)w - (((s16)w >> 3) << 3))) & 1)) {
                *arg0 = w;
                continue;
            }
            arg3[0] = sp[0];
            arg3[1] = sp[1];
            arg3[2] = sp[2];
            side = -8;
            if (sp[0] * arg2[0] + sp[1] * arg2[1] >= 0) {
                side = 8;
            }
            D_80113F28 = *arg0;
            D_801144CC = 0;
            break;
        } else if (c1 < 0) {
            w = *(u16 *)(idx * 6 + D_80114458 + 2);
            if ((s16)w >= 0 && !((D_8009ACA6[(s16)w >> 3] >> ((s16)w - (((s16)w >> 3) << 3))) & 1)) {
                *arg0 = w;
                continue;
            }
            arg3[0] = sp[4];
            arg3[1] = sp[5];
            arg3[2] = sp[6];
            side = -8;
            if (sp[4] * arg2[0] + sp[5] * arg2[1] >= 0) {
                side = 8;
            }
            D_80113F28 = *arg0;
            D_801144CC = 1;
            break;
        } else if (c2 < 0) {
            w = *(u16 *)(idx * 6 + D_80114458 + 4);
            if ((s16)w >= 0 && !((D_8009ACA6[(s16)w >> 3] >> ((s16)w - (((s16)w >> 3) << 3))) & 1)) {
                *arg0 = w;
                continue;
            }
            arg3[0] = sp[8];
            arg3[1] = sp[9];
            arg3[2] = sp[10];
            side = -8;
            if (sp[8] * arg2[0] + sp[9] * arg2[1] >= 0) {
                side = 8;
            }
            D_80113F28 = *arg0;
            D_801144CC = 2;
            break;
        }
    }
    arg1[2] = func_800A8E34((FdVec *)sp, (FdVec *)(sp + 4), (FdVec *)(sp + 12), (s16 *)(*arg0 * 0x18 + D_800E4274));
    return side;
}

void func_800A8DF4(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg2, s16 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg2, s16 *, 2));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg2, s16 *, 4));
}

s32 func_800A8E34(FdVec *a, FdVec *b, FdVec *c, s16 *d) {
    s32 n[3];

    n[0] = -a->y * b->z + b->y * a->z;
    n[1] = -a->z * b->x + a->x * b->z;
    n[2] = -a->x * b->y + b->x * a->y;
    a->x = d[0];
    a->y = d[1];
    a->z = d[2];
    return (n[0] * a->x + n[1] * a->y + n[2] * a->z - n[0] * c->x - n[1] * c->y) / n[2];
}

s32 func_800A8F88(arg0) {
    s16 a0x;
    u16 tri;
    s32 f20;
    s32 f28;
    s32 f30;
    s32 ax;
    s32 ay;
    s32 *pa;
    s32 *sp;
    s32 *v;
    u32 i;
    s16 id;
    s32 fp;
    s32 s4;
    s32 s5;
    s32 s6;
    s32 q;
    s32 d;
    s32 f;
    s16 *e;
    s16 *p;
    s32 *s2;
    u8 w;
    s16 j;
    s32 off;
    s32 qa;
    s16 k;
    s32 o;
    u8 *ent;

    a0x = arg0;
    tri = fdObj_80074EA4[a0x].f72;
    sp = (s32 *)0x1F800040;
    v = (s32 *)0x1F800060;
    e = (s16 *)(tri * 0x18 + D_800E4274);
    sp[0] = e[4] - e[0];
    D_1F800040[1] = e[5] - e[1];
    D_1F800040[2] = e[6] - e[2];
    D_1F800040[4] = e[8] - e[4];
    D_1F800040[5] = e[9] - e[5];
    D_1F800040[6] = e[10] - e[6];
    func_8003BA68(0x1F800040, 0x1F800050, 0x1F800060);
    *v = *v / 256;
    D_1F800040[9] = D_1F800040[9] / 256;
    D_1F800040[10] = D_1F800040[10] / 256;
    func_8003A08C(0x1F800060, 0x1F800060);
    *v = (D_1F800040[10] << 12) / func_8003A59C(*v * *v / 4096 + D_1F800040[10] * D_1F800040[10] / 4096);
    q = (D_1F800040[10] << 12) / func_8003A59C(D_1F800040[9] * D_1F800040[9] / 4096 + D_1F800040[10] * D_1F800040[10] / 4096);
    D_1F800040[9] = q;
    if (*v >= 0x1001) {
        *v = 0x1000;
    }
    if (*v < -0x1000) {
        *v = -0x1000;
    }
    if (q >= 0x1001) {
        D_1F800040[9] = 0x1000;
    }
    if (sp[9] < -0x1000) {
        sp[9] = -0x1000;
    }
    if (sp[10] >= 0x1001) {
        sp[10] = 0x1000;
    }
    if (sp[10] < -0x1000) {
        sp[10] = -0x1000;
    }
    ax = sp[8];
    if (ax < 0) {
        ax = -ax;
    }
    ay = sp[9];
    if (ay < 0) {
        ay = -ay;
    }
    i = 0;
    s2 = sp + 0x10;
    id = a0x;
    while (1) {
        i++;
        if (id == D_800965E0 && (u8)D_80071C0C == 1) {
            if (i >= 3) {
                D_80071C0C = 0;
                break;
            }
        } else if (i >= 0x11) {
            break;
        }
        sp[12] = func_800A8600(fdObj_80074EA4[id].ang) * ax / 4096;
        sp[13] = -(func_800A8620(fdObj_80074EA4[id].ang) * ay) / 4096;
        sp[12] = fdObj_80074EA4[id].f70 * sp[12] / 256;
        sp[13] = fdObj_80074EA4[id].f70 * sp[13] / 256;
        sp[12] = fdObj_80074EA4[id].x + sp[12];
        sp[13] = fdObj_80074EA4[id].y + sp[13];
        sp[14] = fdObj_80074EA4[id].z;
        sp[20] = func_800A8600((fdObj_80074EA4[id].ang + 0x20) & 0xFF) * fdObj_80074EA4[id].f6C;
        sp[21] = -func_800A8620((fdObj_80074EA4[id].ang + 0x20) & 0xFF) * fdObj_80074EA4[id].f6C;
        sp[16] = sp[12] + sp[20];
        sp[17] = sp[13] + sp[21];
        sp[18] = sp[14];
        pa = sp + 0x14;
        f20 = func_800A8968(&tri, s2, pa, sp + 4);
        f28 = func_800A9B64(id, (FdVec *)s2) != 0;
        tri = fdObj_80074EA4[id].f72;
        sp[20] = func_800A8600((fdObj_80074EA4[id].ang - 0x20) & 0xFF) * fdObj_80074EA4[id].f6C;
        sp[21] = -func_800A8620((fdObj_80074EA4[id].ang - 0x20) & 0xFF) * fdObj_80074EA4[id].f6C;
        sp[16] = sp[12] + sp[20];
        sp[17] = sp[13] + sp[21];
        sp[18] = sp[14];
        fp = func_800A8968(&tri, s2, pa, sp + 8);
        s6 = func_800A9B64(id, (FdVec *)s2) != 0;
        tri = fdObj_80074EA4[id].f72;
        sp[20] = func_800A8600(fdObj_80074EA4[id].ang) * fdObj_80074EA4[id].f6C;
        sp[21] = -func_800A8620(fdObj_80074EA4[id].ang) * fdObj_80074EA4[id].f6C;
        sp[16] = sp[12] + sp[20];
        sp[17] = sp[13] + sp[21];
        sp[18] = sp[14];
        s4 = 0;
        s5 = func_800A8968(&tri, s2, pa, sp);
        if (func_800A9B64(id, (FdVec *)s2) != 0) {
            s4 = (s5 == 0) * 8;
        }
        if (s5 == 0 && f20 == 0 && fp == 0 && s4 == 0 && f28 == 0 && s6 == 0) {
            break;
        }
        if (id == D_800965E0 && D_8009AC26 == 0) {
            if (s4 != 0 || f28 != 0 || s6 != 0) {
                break;
            }
        } else {
            if (s5 != 0 && f20 == 0 && fp == 0) {
                fdObj_80074EA4[id].ang = fdObj_80074EA4[id].ang - s5;
            } else if (s4 != 0 && f28 == 0 && s6 == 0) {
                fdObj_80074EA4[id].ang = fdObj_80074EA4[id].ang - s4;
            }
        }
        if (f20 != 0) {
            if (fp != 0) {
                break;
            }
            goto add;
        }
        if (f28 != 0) {
add:
            fdObj_80074EA4[id].ang = fdObj_80074EA4[id].ang + 0xF8;
            continue;
        }
        if (fp != 0 || s6 != 0) {
            fdObj_80074EA4[id].ang = fdObj_80074EA4[id].ang + 8;
        }
    }
    gte_use(i);
    gte_use(s6);
    gte_use(s2);
    j = a0x;
    off = j * 0x84;
    f30 = func_800A8968((u16 *)((u8 *)D_80074F16 + off), sp + 12, sp + 20, sp);
    if (j == D_800965E0 && D_8009AC26 == 0) {
        qa = (s32)D_80074F16 - 0x72;
        ent = (u8 *)(off + qa);
        D_80071C0C = func_800A9EEC(ent, (FdGateT *)D_8007E7AC, sp + 12);
        if (D_8009AC2A == 0) {
            func_800AA348(ent, (FdGate18 *)(D_800716C4 + 0x38), sp + 12);
        }
        ((void (*)(u8 *, u8 *, s32 *))func_800AA5E4)(ent, D_800716C4 + 0x158, sp + 12);
    }
    do {
        if (s5 != 0 || f20 != 0 || fp != 0 || s4 != 0 || f28 != 0 || s6 != 0 || f30 != 0) {
            return 0;
        }
        k = a0x;
        gte_use(k);
        o = k * 0x84;
        *(s32 *)((u8 *)fdObj_80074EA4 + o + 0xC) = sp[12];
    } while (0);
    *(s32 *)((u8 *)fdObj_80074EA4 + o + 0x10) = sp[13];
    *(s32 *)((u8 *)fdObj_80074EA4 + o + 0x14) = sp[14] << 12;
    if (*((u8 *)fdObj_80074EA4 + o + 0x5D) != 0) {
        return 1;
    }
    if (k != D_800965E0) {
        return 1;
    }
    f = D_80114454;
    *(u16 *)((u8 *)fdObj_80074EA4 + o + 0x60) = 0x10;
    if (f & 0x40) {
        do {
            d = a0x * 8 + D_8008357C;
        } while (0);
        p = &D_8009AC24;
    } else {
        q = D_8008357C;
        d = a0x * 8 + q;
        p = &D_8009AC22;
    }
    w = 0;
    if (((u8 *)((*(u8 *)(d + 4) * 0x24) + (s32)D_8004A62C[1]))[4] > *p) {
        w = (u8)*p;
    }
    *((u8 *)fdObj_80074EA4 + o + 0x5E) = w;
    return 1;
}

s32 func_800A9B64(s16 arg0, FdVec *arg1) {
    s16 i;
    s32 hit;
    s32 r0;
    s32 r;
    s32 dx;
    s32 dy;

    hit = 0;
    r0 = D_80074EFC[arg0].x14;
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (i != arg0 && D_80074EFC[i].x1 == 0) {
            if ((u32)((D_80074EB8[i * 33] >> 12) - arg1->z + 0x7E) < 0xFE) {
                r = (r0 + D_80074EFC[i].x14) >> 1;
                r *= r;
                dx = (D_80074EB0[i * 33] - arg1->x) >> 12;
                dy = (D_80074EB4[i * 33] - arg1->y) >> 12;
                if (dx * dx + dy * dy < r) {
                    hit = 1;
                    if (arg0 == D_800965E0) {
                        D_80074EFC[i].x0 = 1;
                    }
                }
            }
        }
    }
    return hit;
}

s32 func_800A9CE8(FdGate18 *g, s32 *pos, s32 *out) {
    s32 t;

    t = -(((g->x0 - pos[0]) * (g->x1 - g->x0) + (g->y0 - pos[1]) * (g->y1 - g->y0) + (g->z0 - pos[2]) * (g->z1 - g->z0)) << 8)
        / ((g->x1 - g->x0) * (g->x1 - g->x0) + (g->y1 - g->y0) * (g->y1 - g->y0) + (g->z1 - g->z0) * (g->z1 - g->z0));
    out[0] = ((t * (g->x1 - g->x0)) >> 8) + g->x0;
    out[1] = ((t * (g->y1 - g->y0)) >> 8) + g->y0;
    out[2] = ((t * (g->z1 - g->z0)) >> 8) + g->z0;
    if ((g->x0 - out[0] >= 0 && g->x1 - out[0] <= 0) || (g->x0 - out[0] <= 0 && g->x1 - out[0] >= 0)) {
        if ((g->y0 - out[1] >= 0 && g->y1 - out[1] <= 0) || (g->y0 - out[1] <= 0 && g->y1 - out[1] >= 0)) {
            t = (out[0] - pos[0]) * (out[0] - pos[0]) + (out[1] - pos[1]) * (out[1] - pos[1]) + (out[2] - pos[2]) * (out[2] - pos[2]);
        } else {
            t = -1;
        }
    } else {
        t = -1;
    }
    return t;
}

s32 func_800A9EEC(u8 *e, FdGateT *t, s32 *v) {
    s32 i;
    s32 d;
    s32 on;
    s32 ret;
    s32 *pos;
    s32 *b;
    s32 *out;
    s32 sp10;
    s32 c1;
    s32 c2;

    b = (s32 *)0x1F800010;
    out = (s32 *)0x1F800020;
    pos = (s32 *)0x1F800000;
    pos[0] = M2C_FIELD(e, s32 *, 0xC) >> 12;
    pos[1] = M2C_FIELD(e, s32 *, 0x10) >> 12;
    ret = 0;
    pos[2] = M2C_FIELD(e, s32 *, 0x14) >> 12;
    i = 0;
    b[0] = v[0] >> 12;
    on = 1;
    b[1] = v[1] >> 12;
    b[2] = M2C_FIELD(e, s32 *, 0x14) >> 12;
    for (; i < 32; i++, t++) {
        if (t->xC == on) {
            t->x15 = 0;
            d = func_800A9CE8(t, pos, out);
            sp10 = d;
            if (d != -1 && d < M2C_FIELD(e, u16 *, 0x6C) * M2C_FIELD(e, u16 *, 0x6C)) {
                if (t->x16 == on) {
                    ret = 1;
                }
                if (t->xE == 0) {
                    t->x12 = on;
                }
                t->xE = on;
                c1 = (t->x1 - t->x0) * (pos[1] - t->y0) - (pos[0] - t->x0) * (t->y1 - t->y0);
                c2 = (t->x1 - t->x0) * (b[1] - t->y0) - (b[0] - t->x0) * (t->y1 - t->y0);
                if ((c1 >= 0 && c2 < 0) || (c2 >= 0 && c1 < 0) || (c1 > 0 && c2 <= 0) || (c2 > 0 && c1 <= 0)) {
                    t->xF = on;
                }
                if ((pos[0] == out[0] && pos[1] == out[1]) || (t->x14 = func_800A8640((FdVec *)pos, (FdVec *)out, &sp10), ((t->x14 - e[0x36] + 0x40) & 0xFF) < 0x80)) {
                    t->x10 = on;
                    t->x15 = on;
                }
            } else {
                if (t->xE == on) {
                    t->x13 = on;
                }
                t->xE = 0;
            }
        }
    }
    return ret;
}

void func_800AA180(u8 *e, FdTrig18 *t) {
    s32 i;
    s32 d;
    s32 on;
    s32 *pos;
    s32 *out;
    s32 *pad;

    out = (s32 *)0x1F800010;
    i = 0;
    on = 1;
    pos = (s32 *)0x1F800000;
    pos[0] = M2C_FIELD(e, s32 *, 0xC) >> 12;
    pos[1] = M2C_FIELD(e, s32 *, 0x10) >> 12;
    pos[2] = M2C_FIELD(e, s32 *, 0x14) >> 12;
    pad = &D_8009AC6C;
    for (; i < 32; i++, t++) {
        if (t->xC == on && e[0x5D] == 0) {
            d = func_800A9CE8(t, pos, out);
            if (d != -1 && d < M2C_FIELD(e, u16 *, 0x6C) * M2C_FIELD(e, u16 *, 0x6C)) {
                if (t->xE == 0) {
                    t->x12 = on;
                }
                t->xE = on;
            } else {
                if (t->xE == on) {
                    t->x13 = on;
                }
                t->xE = 0;
            }
            if (t->x15 == on && ((t->x14 - e[0x36] + 0x20) & 0xFF) < 0x40 && (pad[0] & 0x20) && !(pad[1] & 0x20)) {
                t->x11 = on;
            }
        }
    }
}

void func_800AA32C(void *arg0) {
    s32 var_v0;
    void *var_a0;

    var_a0 = arg0;
    var_v0 = 0x1F;
    do {
        M2C_FIELD(var_a0, s8 *, 0x15) = 0;
        var_v0 -= 1;
        var_a0 += 0x18;
    } while (var_v0 >= 0);
}

void func_800AA348(u8 *e, FdGate18 *g, s32 *v) {
    s32 i;
    s32 d;
    s32 *pos;
    s32 *pos2;
    s32 *out;
    s32 c1;
    s32 c2;

    pos2 = (s32 *)0x1F800010;
    pos = (s32 *)0x1F800000;
    pos[0] = M2C_FIELD(e, s32 *, 0xC) >> 12;
    pos[1] = M2C_FIELD(e, s32 *, 0x10) >> 12;
    out = (s32 *)0x1F800020;
    pos[2] = M2C_FIELD(e, s32 *, 0x14) >> 12;
    pos2[0] = v[0] >> 12;
    pos2[1] = v[1] >> 12;
    pos2[2] = M2C_FIELD(e, s32 *, 0x14) >> 12;
    for (i = 0; i < 12; i++, g++) {
        if (g->map != 0x7FFF) {
            d = func_800A9CE8(g, pos, out);
            if (d != -1 && d < M2C_FIELD(e, u16 *, 0x6C) * M2C_FIELD(e, u16 *, 0x6C)) {
                c1 = (g->x1 - g->x0) * (pos[1] - g->y0) - (pos[0] - g->x0) * (g->y1 - g->y0);
                c2 = (g->x1 - g->x0) * (pos2[1] - g->y0) - (pos2[0] - g->x0) * (g->y1 - g->y0);
                if ((c1 >= 0 && c2 < 0) || (c2 >= 0 && c1 < 0) || (c1 > 0 && c2 <= 0) || (c2 > 0 && c1 <= 0)) {
                    func_800A82A0(g);
                }
            }
        }
    }
}

s32 func_800AA514(u8 *p, u8 op) {
    s32 ret;
    u8 bit;
    u8 v;

    ret = 0;
    switch (op) {
    case 0:
    case 2:
    case 4:
        bit = 1 << p[0xD];
        v = D_8009ACE6[p[0xC]];
        if (!(v & bit)) {
            ret = 1;
        }
        D_8009ACE6[p[0xC]] = bit | v;
        break;
    case 1:
    case 3:
    case 5:
        if ((u8)(D_8009ACE6[p[0xC]] | ~(1 << p[0xD])) == 0xFF) {
            ret = 1;
        }
        D_8009ACE6[p[0xC]] = ~(1 << p[0xD]) & D_8009ACE6[p[0xC]];
        break;
    }
    return ret;
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A00BC);

void func_800AA5E4(u8 *e, u8 *g) {
    FdTbl4 tbl;
    s32 i;
    s32 d;
    s16 r;
    u8 op;
    s32 *pos;
    s32 *out;

    out = (s32 *)0x1F800020;
    tbl = D_800A00BC;
    i = 0;
    pos = (s32 *)0x1F800000;
    pos[0] = *(s32 *)(e + 0xC) >> 12;
    pos[1] = *(s32 *)(e + 0x10) >> 12;
    pos[2] = *(s32 *)(e + 0x14) >> 12;
    for (; i < 12; i++, g += 0x10) {
        if (g[0xC] != 0xFF) {
            d = func_800A9CE8((FdGate18 *)g, pos, out);
            if (d != -1 && d < *(u16 *)(e + 0x6C) * *(u16 *)(e + 0x6C)) {
                if (pos[0] == out[0] && pos[1] == out[1]) {
                    r = func_800AA514(g, g[0xE]);
                    if (r == 1) {
                        func_8001117C(tbl.v[g[0xF]]);
                    }
                } else {
                    if ((((u8)func_800A8640((FdVec *)pos, (FdVec *)out, &d) - e[0x36] + 0x40) & 0xFF) < 0x80) {
                        r = func_800AA514(g, g[0xE]);
                        if (r == 1) {
                            func_8001117C(tbl.v[g[0xF]]);
                        }
                    }
                }
            } else {
                op = g[0xE];
                if (op >= 4) {
                    if ((*(s16 *)(g + 6) - *(s16 *)g) * (pos[1] - *(s16 *)(g + 2)) - (*(s16 *)(g + 8) - *(s16 *)(g + 2)) * (pos[0] - *(s16 *)g) > 0) {
                        continue;
                    }
                }
                if (op == 2 || op == 4) {
                    r = func_800AA514(g, 1);
                    if (r == 1) {
                        func_8001117C(tbl.v[g[0xF]]);
                    }
                }
                if (g[0xE] == 3 || g[0xE] == 5) {
                    r = func_800AA514(g, 0);
                    if (r == 1) {
                        func_8001117C(tbl.v[g[0xF]]);
                    }
                }
            }
        }
    }
}

void func_800AA870(u8 *p) {
    s32 i;

    i = 0;
    do {
        if (p[0xC] != 0xFF) {
            switch (p[0xE]) {
            case 0:
            case 2:
            case 4:
                func_800AA514(p, 1);
                break;
            case 1:
            case 3:
            case 5:
                func_800AA514(p, 0);
                break;
            }
        }
        i++;
        p += 0x10;
    } while (i < 12);
}

INCLUDE_RODATA("../asm/us/field/nonmatchings/text2", D_800A00DC);

void func_800AA930(void) {
    u32 i;
    u8 **nv;
    u32 t;
    u8 *q;

    D_800DFCA0 = 0x80128000;
    t = func_800ADAA4(D_8007E770, D_8004A62C);
    D_80075E10 = t;
    D_800E0204 = t;
    func_80033E74(D_800DA5C0[(s16)D_8009A05C * 6 + 2], D_800DA5C0[(s16)D_8009A05C * 6 + 3], 0x801B0000, 0);
    while (func_80034B44() != 0) {
    }
    *(s32 *)0x1F800000 = (s32)&D_800DF08C;
    *(s32 *)0x1F800004 = (s32)&D_800DF0D4;
    D_80075E10 = func_800ADC90((u8 *)D_8007E770, (s32)D_8004A62C, D_80075E10, 1);
    D_80075E10 = func_800AC35C(D_8007E770, D_8004A62C, &D_800A00DC, 0x801B0000);
    for (i = 1; i < *(u8 *)D_8004A62C; i++) {
        *(u8 *)(D_8004A62C[1] + i * 0x24) = 0;
    }
    for (i = 0; i < *(u8 *)D_8004A62C; i++) {
        *(u8 *)0x1F800001 = 1;
        *(u8 *)0x1F800002 = 0;
        nv = &D_8004A62C[1];
        *(u8 *)0x1F800003 = i;
        q = (u8 *)(*nv + i * 0x24);
        *(u8 *)0x1F800000 = 1;
        func_800B1C7C(q, (u8 *)0x1F800000);
    }
    func_800AFDE4();
}

void func_800AAB24(s32 arg0) {
    s16 v[3];
    s32 out[2];
    FdMat m;
    u8 pad[16];
    u8 *tab;
    FdEnt24 *e;
    s32 *d;
    s32 *s;
    s32 i;
    s16 t;
    s32 r;
    u8 *sp;
    s32 b;
    s32 c;
    s32 q1;
    s32 q2;
    s32 x;
    u8 n;

    sp = (u8 *)0x1F800000;
    flag_800DF114 = D_80075DEC;
    D_800DF118 = arg0;
    tab = (u8 *)D_8007E770 + 4;
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (tab[i * 8 + 4] != 0xFF) {
            v[0] = (D_80074EB0[i * 33] >> 12) + D_80074EE4[i * 66];
            v[1] = (D_80074EB4[i * 33] >> 12) + D_80074EEA[i * 66];
            v[2] = (D_80074EB8[i * 33] >> 12) + D_80074EF0[i * 66] - 0xA;
            ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->x = v[0];
            ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->y = v[1];
            ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->z = v[2];
            if (func_800A41CC((s32)v, (s32)out) < 0xF00) {
                ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->b7 = D_80074EDC[i].b;
                q2 = ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->b1;
                x = (s8)q2;
                if (q2 == 4 || (u32)(x - 8) < 2 || (u32)(x - 0xB) < 2) {
                    m.m[0][0] = m.m[1][1] = m.m[2][2] = 0x1000;
                    m.t[0] = m.t[1] = m.t[2] = 0;
                    m.m[0][1] = m.m[0][2] = m.m[1][0] = m.m[1][2] = m.m[2][0] = m.m[2][1] = 0;
                    D_1F800000 = 3;
                    func_800AEE24((u8 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24), (s32)&m, D_80074F02[i].x0, (s16)D_80074F04[i * 66 + 1] >> 4);
                    d = ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->p20;
                    s = (s32 *)D_80071E40;
                    d[0] = s[0];
                    d[1] = s[1];
                    d[2] = s[2];
                    d[3] = s[3];
                    d[4] = s[4];
                    d[5] = s[5];
                    d[6] = s[6];
                    d[7] = s[7];
                } else {
                    D_1F800000 = 3;
                    func_800AEE24((u8 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24), D_80071E40, D_80074F02[i].x0, (s16)D_80074F04[i * 66 + 1] >> 4);
                }
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (tab[i * 8 + 4] != 0xFF) {
            r = i * 33;
            v[0] = D_80074EB0[r] >> 12;
            v[1] = D_80074EB4[r] >> 12;
            v[2] = (D_80074EB8[r] >> 12) - 0xA;
            if (func_800A41CC((s32)v, (s32)out) < 0xF00) {
                e = (FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24);
                q1 = e->b1;
                b = (s8)q1;
                if (q1 == 4 || (u32)(b - 8) < 2 || (u32)(b - 0xB) < 2) {
                    func_800AE23C(D_8004A62C[1] + tab[i * 8 + 4] * 0x24);
                } else {
                    e->b1 = -1;
                    func_800AE23C(D_8004A62C[1] + tab[i * 8 + 4] * 0x24);
                    ((FdEnt24 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24))->b1 = b;
                    gte_use(b);
                    gte_use(b);
                }
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (tab[i * 8 + 4] != 0xFF) {
            t = actorA_80074EA4[i].a;
            if (t == 1) {
                v[0] = D_80074EB0[i * 33] >> 12;
                v[1] = D_80074EB4[i * 33] >> 12;
                v[2] = (D_80074EB8[i * 33] >> 12) - 0xA;
                if (func_800A41CC((s32)v, (s32)out) < 0xF00) {
                    r = func_800AFE1C((u8 *)(D_8004A62C[1] + tab[i * 8 + 4] * 0x24), D_80074EA8[i * 33], tab[i * 8 + 4], D_80071E40);
                    if (r == t) {
                        actorA_80074EA4[i].a = 2;
                    }
                }
            }
        }
    }
    for (i = 0; i < D_8009AC1C[0]; i++) {
        if (tab[i * 8 + 4] != 0xFF && actorB_80074EAC[i].b0 != 1) {
            if (actorB_80074EAC[i].b1 == 0) {
                sp[0] = 2;
                n = D_801144D8++;
                sp[1] = 2;
                sp[2] = 0;
                sp[3] = i;
                c = (D_800E0638[n] & 0x1F) + 0x40;
            } else {
                sp[0] = 1;
                sp[1] = 1;
                sp[2] = 0;
                sp[3] = i;
                c = actorB_80074EAC[i].b1 - 1;
            }
            actorB_80074EAC[i].b1 = c;
            gte_use(sp);
            func_800B1C7C((u8 *)(i * 0x24 + (s32)D_8004A62C[1]), sp);
        }
    }
}

void func_800AB2AC(void) {
}

void func_800AB2B4(void) {
    s32 var_v0;

    if (((u16) D_80114488 == 0) || (D_8009AC2D == 1)) {
        var_v0 = *D_80083578;
    } else {
        var_v0 = D_80083270;
    }
    D_80071E40 = var_v0;
}

void func_800AB310(void) {
    u8 *p;

    if (D_800965E8 == 1) {
        if (func_80034B44() == 0) {
            D_800965E8 = 2;
        }
        return;
    }
    p = &D_8009ABF5;
    if (*p == 0x14) {
        func_80035658();
        D_80114488 = 0;
        D_800E4D44 = 0;
        D_8009AC1A = 2;
        return;
    }
    switch (func_80034B44()) {
    case 0:
        if (*p == 3 && D_8009AC1A == 0) {
            if (D_80075E10 <= 0x801AFFFF) {
                func_80034FC8(D_80075E10, (s16)D_8009ABF6);
            } else {
                func_80034FC8(0x801B0000, (s16)D_8009ABF6);
            }
            D_8009AC1A = 1;
            D_800E4D44 = 1;
        }
        if (D_80114488 == 1) {
            D_801142C8 = 1;
            D_80114488 = 0;
            D_800E4D44 = 0;
            D_8009AC1A = 2;
        }
        break;
    case 10:
        if (*p == 3) {
            D_8009AC1A = 2;
        }
        if (*p == 4) {
            D_8009AC1A = 1;
            func_800354CC();
            D_80114488 = 1;
        }
        break;
    }
}

void func_800AB4AC(FdSprBuf *arg0) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_800E42E8[i].x6 = 0;
        D_800E42E8[i].x2 = i * 4;
        D_800E42E8[i].x0 = i % 8;
        func_800469C4(&arg0->prims[i]);
        func_80046848(&arg0->prims[i], 1);
        arg0->prims[i].r0 = 0x10;
        arg0->prims[i].g0 = 0x10;
        arg0->prims[i].b0 = 0x10;
    }
    func_80044A68(arg0->dm, 0, 0, func_8004656C(0, 1, 0, 0) & 0xFFFF, 0);
}

void func_800AB5E8(u32 *ot, FdLineF2 *prims, s32 arg2, u32 *tag) {
    s32 p;
    s32 flag;
    s32 i;

    func_8003AE38();
    func_8003B48C(arg2);
    func_8003B51C(arg2);
    for (i = 0; i < 64; i++) {
        if (D_800E42D8[i].x6 == 1) {
            func_8003BBDC(&D_800E42D8[i].a, &prims->xy0, &p, &flag);
            func_8003BBDC(&D_800E42D8[i].b, &prims->xy1, &p, &flag);
            func_80046794((s32)ot, (s32)prims);
        }
        prims++;
    }
    func_8003AED8();
    *tag = (*tag & 0xFF000000) | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)tag & 0xFFFFFF);
}

void func_800AB728(void)
{
  s32 i;
  s32 t2;
  s32 limit;
  if (!(D_8009D70B & 0x80))
  {
    if (D_800E48D8 != 0)
    {
      D_800E48D8--;
    }
  }
  else if (D_800E48D8 != 0xFF)
  {
    D_800E48D8++;
  }
  limit = D_800E48D8 >> 2;
  t2 = D_800965E0 * 0x84;
  for (i = 0; i < 64; i++)
  {
    if (D_800E42D8[i].x0 == 0)
    {
      if (i < limit)
      {
        D_800E42D8[i].x6 = 1;
        D_800E42D8[i].x2++;
        D_800E42D8[i].x0 = 7;
        D_800E42D8[i].b.x = (((*(s32 *)((u8 *)D_80074EB0 + t2)) >> 12) + (D_800E0638[D_800E42D8[i].x2 & 0xFF] * 12)) - 0x600;
        D_800E42D8[i].b.y = (((((s32 *)((u8 *)D_80074EB0 + t2))[1]) >> 12) + (D_800E0638[(u8) (D_800E42D8[i].x2 * 3)] * 12)) - 0x600;
        D_800E42D8[i].a.x = D_800E42D8[i].b.x;
        D_800E42D8[i].a.y = D_800E42D8[i].b.y;
        D_800E42D8[i].x4 = ((((s32 *)((u8 *)D_80074EB0 + t2))[2]) >> 12) - 0x300;
      }
      else
      {
        D_800E42D8[i].x0 = 1;
        D_800E42D8[i].x6 = 0;
      }
    }
    D_800E42D8[i].b.z = D_800E42D8[i].x4 + ((D_800E42D8[i].x0 & 7) << 7);
    D_800E42D8[i].a.z = D_800E42D8[i].x4 + 0x100 + ((D_800E42D8[i].x0 & 7) << 7);
    D_800E42D8[i].x0--;
  }
}

u8 func_800AB9C8(void) {
    D_8009C540 += 1;
    if (D_8009C540 == 0) {
        D_8009AD2C += 0xD;
    }
    return D_800E0638[D_8009C540] - D_8009AD2C;
}

u8 func_800ABA34(void) {
    D_80071C20 += 1;
    return D_800E0638[D_80071C20];
}

extern u8 D_8009C6D8;
extern u8 D_8009D58E[];
extern u8 D_8009AC2F;
extern s16 D_800965E0;
extern u8 D_80062F1B;
extern u8 D_80062F19;
extern u8 D_800716D0;
extern u8 D_8007EBC8;
extern s16 D_8007E774;
typedef struct { u16 f0; u16 a[5]; u16 fC; u16 fE; u16 f10; u16 f12; u16 f14; } FdEnc;

void func_800ABA70(void) {
    FdEnc *p;
    u16 val;
    u8 r;
    s32 sum;
    s32 tmp;
    s32 i;
    s16 *sp;

    if (((u8 *)D_8009AC30)[0] == 0) {
        p = (FdEnc *)D_80071A54;
    } else {
        p = (FdEnc *)(D_80071A54 + 0x18);
    }

    D_8009C6D8 += 0x20;
    if (D_8009C6D8 != 0) {
        return;
    }

    func_800262D8();
    D_8009D58E[0] += 1;
    if (D_8009D58E[0] == 0) {
        if (D_8009D58E[1] != 0xFF) {
            D_8009D58E[1] += 1;
        }
    }

    val = p->f0;
    if (!(val & 1)) {
        return;
    }
    if (D_80114488 != 0) {
        return;
    }
    if (D_8009AC2F != 0) {
        return;
    }

    D_8007173C += (s32)D_80074F14[D_800965E0 * 66] / (s32)(val >> 8);
    r = func_800AB9C8();
    if (r < (D_80062F1B & 0x7F)) {
        D_800716D0 = 4;
    } else {
        D_800716D0 = 0;
    }

    r = func_800AB9C8();
    if (r >= ((u32)((u16)D_8007173C * D_80062F19) >> 12)) {
        return;
    }

    func_800A1498();
    D_8009ABF5 = 2;
    D_8007EBC8 = 1;
    r = func_800ABA34() >> 2;

    if ((D_80062F1B & 0x80) == 0) {
        sum = (s16)p->fE >> 10;
    } else {
        sum = (s16)p->fE >> 11;
    }
    if (r < (u8)sum) {
        D_800716D0 = 0;
        D_8009ABF6 = p->fE & 0x3FF;
        return;
    }

    if ((D_80062F1B & 0x80) == 0) {
        sum += (s16)p->f10 >> 10;
    } else {
        sum += (s16)p->f10 >> 11;
    }
    if (r < (u8)sum) {
        D_800716D0 = 0;
        D_8009ABF6 = p->f10 & 0x3FF;
        return;
    }

    tmp = sum + ((s16)p->f12 >> 10);
    if (r < (u8)tmp) {
        D_8009ABF6 = p->f12 & 0x3FF;
        return;
    }

    if ((D_80062F1B & 0x80) == 0) {
        sum = tmp + ((s16)p->f14 >> 10);
    } else {
        sum = tmp + ((s16)p->f14 >> 11);
    }
    if (r < (u8)sum) {
        D_8009ABF6 = p->f14 & 0x3FF;
        return;
    }

    sum = 0;
    r = func_800ABA34() >> 2;
    D_8009ABF6 = p->fC & 0x3FF;
    for (i = 0; i < 5; i++) {
        sum += (s16)p->a[i] >> 10;
        if (r < (u8)sum) {
            D_8009ABF6 = p->a[i] & 0x3FF;
            break;
        }
    }

    sp = (s16 *)&D_8009ABF6;
    if (*sp != D_8007E774) {
        D_8007E774 = *sp;
        return;
    }
    sum = 0;
    r = func_800ABA34() >> 2;
    *sp = p->fC & 0x3FF;
    for (i = 0; i < 5; i++) {
        sum += (s16)p->a[i] >> 10;
        if (r < (u8)sum) {
            D_8009ABF6 = p->a[i] & 0x3FF;
            D_8007E774 = D_8009ABF6;
            return;
        }
    }
}

void func_800ABF0C(SPRT16 *p, void *arg1) {
    s16 i;

    i = 0;
    do {
        func_8004694C(p);
        func_80046870(p, 1);
        func_80046848(p, 0);
        p->r0 = 0x80;
        p->g0 = 0x80;
        p->b0 = 0x80;
        p->clut = func_80046634(0x100, 0x1E9);
        i++;
        p++;
    } while (i < 24);
    func_80044A68(arg1, 0, 1, func_8004656C(0, 0, 0x3C0, 0x100) & 0xFFFF, 0);
}

void func_800ABFE8(u8 *arg0, s32 arg1, FdBox *arg2) {
    FdUVec v;
    s32 sp18;
    s32 sp1C;
    s16 i;
    s32 j;
    s16 *p;
    s16 x;
    s16 y;
    FdIcon *q;
    FdIcon *r;

    if ((D_8009D5A6 == 1 && D_8009AC26 == 0) || D_8009D5A6 == 2) {
        i = 0;
        func_8003AE38();
        func_8003B48C(arg1);
        func_8003B51C(arg1);
        do {
            j = i;
            if (M2C_FIELD(&D_800716C4[j], u8 *, 0x218) == 1) {
                p = (s16 *)(j * 0x18 + (s32)arg2);
                x = (p[0] + p[3]) / 2;
                v.x = x;
                y = (p[1] + p[4]) / 2;
                v.y = y;
                v.z = (p[2] + p[5]) / 2;
                if (x != 0 || y != 0) {
                    func_8003BBDC(&v, &v, &sp18, &sp1C);
                    ((FdIcon *)(arg0 + j * 0x10 + 0x4000))->c0 = ((D_8011446C * 4) & 0x30) + 0x30;
                    ((FdIcon *)(arg0 + j * 0x10 + 0x4000))->c1 = 0xD0;
                    ((FdIcon *)(arg0 + j * 0x10 + 0x4000))->x = v.x - 7;
                    ((FdIcon *)(arg0 + j * 0x10 + 0x4000))->y = v.y - 8;
                    ((FdIcon *)(arg0 + j * 0x10 + 0x4000))->tag.addr = ((FdTag *)arg0)->addr;
                    ((FdTag *)arg0)->addr = (u32)(arg0 + (j * 0x10 + 0x4000));
                }
            }
            i++;
        } while (i < 12);
        for (i = 0; i < 12; i++) {
            j = i;
            if (M2C_FIELD((s32)D_800716C4 + (j << 4), s32 *, 0x230) != 0) {
                v.x = M2C_FIELD((s32)D_800716C4 + (j << 4), u16 *, 0x224);
                v.y = M2C_FIELD((s32)D_800716C4 + (j << 4), u16 *, 0x228);
                v.z = M2C_FIELD((s32)D_800716C4 + (j << 4), u16 *, 0x22C);
                func_8003BBDC(&v, &v, &sp18, &sp1C);
                ((FdIcon *)(arg0 + j * 0x10 + 0x40C0))->c0 = ((D_8011446C * 4) & 0x30) + 0x30;
                ((FdIcon *)(arg0 + j * 0x10 + 0x40C0))->c1 = 0xD0;
                r = (FdIcon *)(arg0 + (j + 0xC) * 0x10 + 0x4000);
                r->x = v.x - 7;
                r->y = v.y - 8;
                if (M2C_FIELD((s32)D_800716C4 + (j << 4), s32 *, 0x230) == 2) {
                    r->e = func_80046634(0x100, 0x1E8);
                }
                ((FdIcon *)(arg0 + j * 0x10 + 0x40C0))->tag.addr = ((FdTag *)arg0)->addr;
                ((FdTag *)arg0)->addr = (u32)(arg0 + (j * 0x10 + 0x40C0));
            }
        }
        func_8003AED8();
        ((FdTag *)(arg0 + 0x4180))->addr = ((FdTag *)arg0)->addr;
        ((FdTag *)arg0)->addr = (u32)(arg0 + 0x4180);
        D_8011446C += 1;
    }
}

static inline void ldCopy(s32 *src, s32 *dst, s32 n) {
    s32 t;
    s32 k;

    t = n / 4;
    for (k = 0; k < t; k++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst += 4;
        src += 4;
    }
    for (k = t * 4; k < n; k++) {
        *dst++ = *src++;
    }
}

u8 *func_800AC35C(s32 arg0, u8 **arg1, u8 *arg2, s32 arg3) {
    FdMat m;
    RECT16 rect;
    u8 *tab;
    u8 *cmds;
    u8 *sp;
    s32 *pp;
    s32 *src;
    s32 *dst;
    s32 a1;
    s32 a0;
    u32 cn;
    s32 a;
    s32 delta;
    s32 end;
    u8 *hdr;
    u8 *blk;
    u8 *e;
    u8 *ea;
    u8 *r;
    FdLdEnt24 *ent;
    FdLdCmd *c;
    u32 i;
    u32 cnt;
    u32 j;
    u8 *fp;
    u8 *p;
    s32 id;

    tab = (u8 *)arg0 + 4;
    sp = (u8 *)0x1F800000;
    pp = *(s32 **)sp;
    end = arg3;
    if (*arg2 != 0) {
        func_80033E74(pp[0], pp[1], end, 0);
        while (func_80034B44() != 0) {
        }
    } else {
        ldCopy((s32 *)end, (s32 *)D_800E0204, (*(u32 *)end >> 2) + ((*(u32 *)end & 3) != 0));
        end = D_800E0204;
    }
    blk = (u8 *)end + *(s32 *)((u8 *)end + 4);
    hdr = blk + *(s32 *)(blk + 8);
    if (*(u32 *)(hdr + 4) & ~0xFF) {
        func_800AD858((FdLdHdr *)(hdr + ((hdr[5] << 16) | *(u16 *)(hdr + 6))));
    }
    func_800AD7B8(hdr);
    func_80043DD8(0);
    delta = end - 0x80000000;
    cnt = *(u32 *)(blk + 4);
    for (i = 0; i < cnt; i++) {
        ea = tab + i * 8;
        if (ea[5] != 0) {
            r = blk + (i * 0x30 + 0x10);
            ent = (FdLdEnt24 *)(ea[4] * 0x24 + (s32)arg1[1]);
            ent->h16 = ((FdLdRec *)r)->h2;
            p = r + ((FdLdRec *)r)->w4;
            cn = ((FdLdRec *)r)->b17;
            a0 = ent->w1C;
            for (j = 0; j < cn; j++) {
                ((s32 *)a0)[((FdLdRec *)r)->b12 + j] = *(s32 *)p;
                p += 4;
            }
            cn = ((FdLdRec *)r)->b23;
            a1 = ent->h18 + ent->w1C;
            for (j = 0; j < cn; j++) {
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1) = *(s32 *)p;
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 4) = *(s32 *)(p + 4);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 8) = *(s32 *)(p + 8);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 12) = *(s32 *)(p + 12);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 16) = *(s32 *)(p + 16);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 20) = *(s32 *)(p + 20);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 24) = *(s32 *)(p + 24);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 28) = *(s32 *)(p + 28);
                *(s32 *)((((FdLdRec *)r)->b1E + j) * 32 + a1 + 24) = delta + *(s32 *)(p + 24);
                p += 32;
            }
            a = ent->h1A + ent->w1C;
            cn = ((FdLdRec *)r)->b2F;
            for (j = 0; j < cn; j++) {
                *(s32 *)((((FdLdRec *)r)->b2A + j) * 16 + a) = *(s32 *)p;
                *(s32 *)((((FdLdRec *)r)->b2A + j) * 16 + a + 4) = *(s32 *)(p + 4);
                *(s32 *)((((FdLdRec *)r)->b2A + j) * 16 + a + 8) = *(s32 *)(p + 8);
                *(s32 *)((((FdLdRec *)r)->b2A + j) * 16 + a + 12) = *(s32 *)(p + 12);
                *(s32 *)((((FdLdRec *)r)->b2A + j) * 16 + a + 12) = delta + *(s32 *)(p + 12);
                p += 16;
            }
        }
    }
    cmds = blk + *(s32 *)(blk + 12);
    src = (s32 *)(blk + 0x10);
    for (i = 0; i < cnt; i++) {
        dst = (s32 *)cmds;
        dst[i * 12 + 0] = src[i * 12 + 0];
        dst[i * 12 + 1] = src[i * 12 + 1];
        dst[i * 12 + 2] = src[i * 12 + 2];
        dst[i * 12 + 3] = src[i * 12 + 3];
        dst[i * 12 + 4] = src[i * 12 + 4];
        dst[i * 12 + 5] = src[i * 12 + 5];
        dst[i * 12 + 6] = src[i * 12 + 6];
        dst[i * 12 + 7] = src[i * 12 + 7];
        dst[i * 12 + 8] = src[i * 12 + 8];
        dst[i * 12 + 9] = src[i * 12 + 9];
        dst[i * 12 + 10] = src[i * 12 + 10];
        dst[i * 12 + 11] = src[i * 12 + 11];
    }
    fp = blk;
    for (i = 0; i < cnt; i++) {
        c = (FdLdCmd *)(cmds + i * 0x30);
        e = (u8 *)i;
        e = (u8 *)((s32)e * 8 + (s32)tab);
        if (e[5] != 0) {
            id = e[4];
            fp = (u8 *)func_800ACBA0((Unk800ACBA0 *)(id * 0x24 + (s32)arg1[1]), (s32)fp, id);
            if (*(u8 *)(id * 0x24 + (s32)arg1[1] + 0x15) < 0x21U) {
                rect.x = 0x140;
                rect.y = id + 0x1E0;
                rect.w = 0x10;
                rect.h = 1;
                func_80044000(&rect, (void *)(D_800DFCA0 + *(s32 *)(D_800DFCA0 + 0xC) + (*(u8 *)(id * 0x24 + (s32)arg1[1] + 0x15) << 5)));
                sp[0] = 0;
                sp[1] = 0;
                sp[2] = 0;
                sp[3] = id;
                func_800B1C7C((u8 *)(id * 0x24 + (s32)arg1[1]), sp);
            }
            m.m[0][0] = m.m[1][1] = m.m[2][2] = 0x1000;
            m.t[0] = m.t[1] = m.t[2] = 0;
            m.m[0][1] = m.m[0][2] = m.m[1][0] = m.m[1][2] = m.m[2][0] = m.m[2][1] = 0;
            D_1F800000 = 1;
            func_800AEE24((u8 *)(id * 0x24 + (s32)arg1[1]), (s32)&m, 0, 0);
            sp[0] = c->b8;
            sp[1] = c->b9;
            sp[2] = c->bA;
            sp[3] = c->b14;
            sp[4] = c->b15;
            sp[5] = c->b16;
            sp[0xC] = c->hC;
            sp[0xD] = c->hC >> 8;
            sp[0xE] = c->hE;
            sp[0xF] = c->hE >> 8;
            sp[0x10] = c->h10;
            sp[0x11] = c->h10 >> 8;
            sp[6] = c->b20;
            sp[7] = c->b21;
            sp[8] = c->b22;
            sp[0x12] = c->h18;
            sp[0x13] = c->h18 >> 8;
            sp[0x14] = c->h1A;
            sp[0x15] = c->h1A >> 8;
            sp[0x16] = c->h1C;
            sp[0x17] = c->h1C >> 8;
            sp[9] = c->b2C;
            sp[0xA] = c->b2D;
            sp[0xB] = c->b2E;
            sp[0x18] = c->h24;
            sp[0x19] = c->h24 >> 8;
            sp[0x1A] = c->h26;
            sp[0x1B] = c->h26 >> 8;
            sp[0x1C] = c->h28;
            sp[0x1D] = c->h28 >> 8;
            sp[0x1E] = 0;
            func_800B1E40((u8 *)(id * 0x24 + (s32)arg1[1]), sp);
            sp[0] = 0;
            sp[1] = 0;
            sp[2] = 0;
            sp[3] = 0;
            sp[4] = 0;
            sp[5] = 0;
            sp[6] = 1;
            func_800B0EDC((u8 *)(id * 0x24 + (s32)arg1[1]), sp);
            sp[0] = 0;
            sp[1] = 0;
            sp[2] = 0;
            sp[3] = 0;
            sp[4] = 0;
            sp[5] = 0;
            sp[6] = 1;
            D_800DF114[0] ^= 1;
            func_800B0EDC((u8 *)(id * 0x24 + (s32)arg1[1]), sp);
            D_800DF114[0] ^= 1;
        }
    }
    D_800E0200 = cmds;
    return cmds;
}

s32 func_800ACBA0(Unk800ACBA0 *arg0, s32 arg1, s32 arg2) {
    s32 base;
    u32 i;

    arg0->unk20 = arg1;
    arg1 += arg0->unk2 << 5;
    base = arg0->unk18 + arg0->unk1C;
    for (i = 0; i < arg0->count; i++) {
        arg1 = func_800ACC5C(base + i * 0x20, arg1, 0, arg2);
    }
    func_800AF6EC(arg0, arg0->unk16, 0);
    return arg1;
}

s32 func_800ACC5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *tab;
    u32 pass;
    s32 t30;
    s32 t38;
    s32 t40;
    s32 t48;
    u32 *mat;
    u8 *out;
    u8 *fp;
    u8 *src;
    u32 i;
    u32 n;
    u32 e0;
    u32 e1;
    u32 e2;
    u32 e3;
    u32 idx0;
    u32 idx1;
    u32 idx2;
    u32 idx3;
    u32 fl0;
    u32 fl1;
    u32 fl2;
    u32 fl3;
    s32 ctoff0;
    s32 ctoff1;
    s32 ctoff2;
    s32 ctoff3;
    u32 m0;
    u32 m1;
    u32 m2;
    u32 m3;
    s32 du0;
    s32 du1;
    s32 du2;
    s32 du3;
    s32 dv0;
    s32 dv1;
    s32 dv2;
    s32 dv3;
    FdPrGT4 *gt4;
    FdPrGT3 *gt3;
    FdPrFT4 *ft4;
    FdPrFT3 *ft3;
    FdPrF *pf;
    FdPrG3 *g3;
    FdPrG4 *g4;

    mat = (u32 *)(((FdPrimHdr *)arg0)->off12 + ((FdPrimHdr *)arg0)->base);
    tab = (u16 *)(((FdPrimHdr *)arg0)->off10 + ((FdPrimHdr *)arg0)->base);
    if (arg2 != 0) {
        ((FdPrimHdr *)arg0)->base = arg0 + 0x20;
    }
    ((FdPrimHdr *)arg0)->out = arg1;
    t30 = (arg3 % 4) << 6;
    t38 = (arg3 / 4) << 5;
    t40 = (arg3 - arg3 / 8 * 8) << 5;
    t48 = (arg3 / 8) << 5;
    pass = 0;
    do {
        out = (u8 *)arg1;
        fp = (u8 *)(((FdPrimHdr *)arg0)->off14 + ((FdPrimHdr *)arg0)->base);
        if (pass != 0) {
            out += ((FdPrimHdr *)arg0)->off16;
        }
        src = (u8 *)(((FdPrimHdr *)arg0)->offE + ((FdPrimHdr *)arg0)->base);
        /* the << 4 >> 4 pairs below are no-ops that pad the loops: they decide which constants GCC hoists */
        n = ((FdPrimHdr *)arg0)->n[0];
        for (i = 0; i < n; i++, out += 0x34, src += 0x18) {
            gt4 = (FdPrGT4 *)out;
            *(u32 *)gt4->rgb0 = ((FdSrcGT4 *)src)->c[0];
            *(u32 *)gt4->rgb1 = ((FdSrcGT4 *)src)->c[1];
            *(u32 *)gt4->rgb2 = ((FdSrcGT4 *)src)->c[2];
            *(u32 *)gt4->rgb3 = ((FdSrcGT4 *)src)->c[3];
            idx0 = ((FdSrcGT4 *)src)->idx;
            *(u16 *)gt4->uv0 = tab[idx0 & 0xFF];
            *(u16 *)gt4->uv1 = tab[(idx0 & 0xFF00) >> 8];
            *(u16 *)gt4->uv2 = tab[(idx0 >> 16) & 0xFF];
            *(u16 *)gt4->uv3 = tab[idx0 >> 24];
            fl0 = *fp++;
            e0 = mat[fl0 & 0xF];
            ctoff0 = arg3 & -((e0 & 0x3F) != 2);
            gt4->clut = (((e0 << 1) >> 23) + ctoff0) << 6 | ((e0 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                gt4->tpage = ((e0 & 0xC0) * 8) | ((fl0 * 4) & 0x180) | (((((e0 >> 12) & 1) << 8) & 0x100) >> 3) | ((e0 & 0xF00) >> 8);
            } else {
                gt4->tpage = ((e0 & 0xC0) * 2) | (fl0 & 0x60) | (((((e0 >> 12) & 1) << 8) & 0x100) >> 4) | ((e0 & 0xF00) >> 8) | (((((e0 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m0 = e0 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m0 == 0) {
                du0 = t30;
                dv0 = t38;
            } else {
                dv0 = 0;
                if (m0 == 1) {
                    du0 = t40;
                    dv0 = t48;
                } else {
                    du0 = 0;
                }
            }
            gt4->len = 12;
            gt4->code = 0x3C;
            gt4->uv0[0] += du0;
            gt4->uv0[1] += dv0;
            gt4->uv1[0] += du0;
            gt4->uv1[1] += dv0;
            gt4->uv2[0] += du0;
            gt4->uv2[1] += dv0;
            gt4->uv3[0] += du0;
            gt4->uv3[1] += dv0;
            if (fl0 & 0x10) {
                gt4->code = 0x3E;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[1];
        for (i = 0; i < n; i++, out += 0x28, src += 0x14) {
            gt3 = (FdPrGT3 *)out;
            *(u32 *)gt3->rgb0 = ((FdSrcGT3 *)src)->c[0];
            *(u32 *)gt3->rgb1 = ((FdSrcGT3 *)src)->c[1];
            *(u32 *)gt3->rgb2 = ((FdSrcGT3 *)src)->c[2];
            idx1 = ((FdSrcGT3 *)src)->idx;
            *(u16 *)gt3->uv0 = tab[idx1 & 0xFF];
            *(u16 *)gt3->uv1 = tab[(idx1 & 0xFF00) >> 8];
            *(u16 *)gt3->uv2 = tab[(idx1 >> 16) & 0xFF];
            fl1 = *fp++;
            e1 = mat[fl1 & 0xF];
            ctoff1 = arg3 & -((e1 & 0x3F) != 2);
            gt3->clut = (((e1 << 1) >> 23) + ctoff1) << 6 | ((e1 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                gt3->tpage = ((e1 & 0xC0) * 8) | ((fl1 * 4) & 0x180) | (((((e1 >> 12) & 1) << 8) & 0x100) >> 3) | ((e1 & 0xF00) >> 8);
            } else {
                gt3->tpage = ((e1 & 0xC0) * 2) | (fl1 & 0x60) | (((((e1 >> 12) & 1) << 8) & 0x100) >> 4) | ((e1 & 0xF00) >> 8) | (((((e1 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m1 = e1 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m1 == 0) {
                du1 = t30;
                dv1 = t38;
            } else {
                dv1 = 0;
                if (m1 == 1) {
                    du1 = t40;
                    dv1 = t48;
                } else {
                    du1 = 0;
                }
            }
            gt3->len = 9;
            gt3->code = 0x34;
            gt3->uv0[0] += du1;
            gt3->uv0[1] += dv1;
            gt3->uv1[0] += du1;
            gt3->uv1[1] += dv1;
            gt3->uv2[0] += du1;
            gt3->uv2[1] += dv1;
            if (fl1 & 0x10) {
                gt3->code = 0x36;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[2];
        for (i = 0; i < n; i++, out += 0x28, src += 0xC) {
            ft4 = (FdPrFT4 *)out;
            *(u32 *)ft4->rgb0 = ((FdSrcFT *)src)->c;
            idx2 = ((FdSrcFT *)src)->idx;
            *(u16 *)ft4->uv0 = tab[idx2 & 0xFF];
            *(u16 *)ft4->uv1 = tab[(idx2 & 0xFF00) >> 8];
            *(u16 *)ft4->uv2 = tab[(idx2 >> 16) & 0xFF];
            *(u16 *)ft4->uv3 = tab[idx2 >> 24];
            fl2 = *fp++;
            e2 = mat[fl2 & 0xF];
            ctoff2 = arg3 & -((e2 & 0x3F) != 2);
            ft4->clut = (((e2 << 1) >> 23) + ctoff2) << 6 | ((e2 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                ft4->tpage = ((e2 & 0xC0) * 8) | ((fl2 * 4) & 0x180) | (((((e2 >> 12) & 1) << 8) & 0x100) >> 3) | ((e2 & 0xF00) >> 8);
            } else {
                ft4->tpage = ((e2 & 0xC0) * 2) | (fl2 & 0x60) | (((((e2 >> 12) & 1) << 8) & 0x100) >> 4) | ((e2 & 0xF00) >> 8) | (((((e2 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m2 = e2 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m2 == 0) {
                du2 = t30;
                dv2 = t38;
            } else {
                dv2 = 0;
                if (m2 == 1) {
                    du2 = t40;
                    dv2 = t48;
                } else {
                    du2 = 0;
                }
            }
            ft4->len = 9;
            ft4->code = 0x2C;
            ft4->uv0[0] += du2;
            ft4->uv0[1] += dv2;
            ft4->uv1[0] += du2;
            ft4->uv1[1] += dv2;
            ft4->uv2[0] += du2;
            ft4->uv2[1] += dv2;
            ft4->uv3[0] += du2;
            ft4->uv3[1] += dv2;
            if (fl2 & 0x10) {
                ft4->code = 0x2E;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[3];
        for (i = 0; i < n; i++, out += 0x20, src += 0xC) {
            ft3 = (FdPrFT3 *)out;
            *(u32 *)ft3->rgb0 = ((FdSrcFT *)src)->c;
            idx3 = ((FdSrcFT *)src)->idx;
            *(u16 *)ft3->uv0 = tab[idx3 & 0xFF];
            *(u16 *)ft3->uv1 = tab[(idx3 & 0xFF00) >> 8];
            *(u16 *)ft3->uv2 = tab[(idx3 >> 16) & 0xFF];
            fl3 = *fp++;
            e3 = mat[fl3 & 0xF];
            ctoff3 = arg3 & -((e3 & 0x3F) != 2);
            ft3->clut = (((e3 << 1) >> 23) + ctoff3) << 6 | ((e3 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                ft3->tpage = ((e3 & 0xC0) * 8) | ((fl3 * 4) & 0x180) | (((((e3 >> 12) & 1) << 8) & 0x100) >> 3) | ((e3 & 0xF00) >> 8);
            } else {
                ft3->tpage = ((e3 & 0xC0) * 2) | (fl3 & 0x60) | (((((e3 >> 12) & 1) << 8) & 0x100) >> 4) | ((e3 & 0xF00) >> 8) | (((((e3 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m3 = e3 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m3 == 0) {
                du3 = t30;
                dv3 = t38;
            } else {
                dv3 = 0;
                if (m3 == 1) {
                    du3 = t40;
                    dv3 = t48;
                } else {
                    du3 = 0;
                }
            }
            ft3->len = 7;
            ft3->code = 0x24;
            ft3->uv0[0] += du3;
            ft3->uv0[1] += dv3;
            ft3->uv1[0] += du3;
            ft3->uv1[1] += dv3;
            ft3->uv2[0] += du3;
            ft3->uv2[1] += dv3;
            if (fl3 & 0x10) {
                ft3->code = 0x26;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[4];
        for (i = 0; i < n; i++, out += 0x14, src += 8) {
            pf = (FdPrF *)out;
            *(u32 *)pf->rgb0 = ((FdSrcF *)src)->c;
            pf->len = 4;
            pf->code = 0x20;
        }
        n = ((FdPrimHdr *)arg0)->n[5];
        for (i = 0; i < n; i++, out += 0x18, src += 8) {
            pf = (FdPrF *)out;
            *(u32 *)pf->rgb0 = ((FdSrcF *)src)->c;
            pf->len = 5;
            pf->code = 0x28;
        }
        n = ((FdPrimHdr *)arg0)->n[6];
        for (i = 0; i < n; i++, out += 0x1C, src += 0x10) {
            g3 = (FdPrG3 *)out;
            *(u32 *)g3->rgb0 = ((FdSrcG3 *)src)->c[0];
            *(u32 *)g3->rgb1 = ((FdSrcG3 *)src)->c[1];
            *(u32 *)g3->rgb2 = ((FdSrcG3 *)src)->c[2];
            g3->len = 6;
            g3->code = 0x30;
        }
        n = ((FdPrimHdr *)arg0)->n[7];
        for (i = 0; i < n; i++, out += 0x24, src += 0x14) {
            g4 = (FdPrG4 *)out;
            *(u32 *)g4->rgb0 = ((FdSrcG4 *)src)->c[0];
            *(u32 *)g4->rgb1 = ((FdSrcG4 *)src)->c[1];
            *(u32 *)g4->rgb2 = ((FdSrcG4 *)src)->c[2];
            *(u32 *)g4->rgb3 = ((FdSrcG4 *)src)->c[3];
            g4->len = 8;
            g4->code = 0x38;
        }
        pass++;
    } while (pass < 2);
    return arg1 + ((FdPrimHdr *)arg0)->off16 * 2;
}

void func_800AD7B8(void *arg0) {
    Func800AD7B8Hdr *h = arg0;
    Func800AD7B8Entry *e;
    u16 rect[4];
    u32 i;
    u32 n;

    i = 0;
    n = h->n;
    e = h->e;
    for (; i < n; i++) {
        rect[0] = e[i].x;
        rect[1] = e[i].y;
        rect[2] = e[i].w;
        rect[3] = e[i].h;
        func_80044000(rect, (u8 *) h + e[i].off);
    }
}

void func_800AD858(FdLdHdr *h) {
    s32 n;
    s32 i;
    s32 t;
    FdLdEnt *p;
    FdLdEnt *e;

    if (h != 0) {
        n = h->count;
        if (n != 0) {
            p = h->e;
            for (i = 0; i < n; i++) {
                e = &p[i];
                switch (e->type) {
                case 0:
                    func_80042D98(e->arg, (u8 *)h + e->off, e->len);
                    break;
                case 1:
                    if ((u32)e->arg < *(u16 *)(D_800DFCA0 + 4)) {
                        t = D_800DFCA0 + *(s32 *)(D_800DFCA0 + 8) + (e->arg << 9);
                        *(FdBlk200 *)t = *(FdBlk200 *)((u8 *)h + e->off);
                    }
                    break;
                case 2:
                    if ((u32)e->arg < *(u16 *)(D_800DFCA0 + 6)) {
                        *(FdBlk20 *)(D_800DFCA0 + *(s32 *)(D_800DFCA0 + 0xC) + (e->arg << 5)) = *(FdBlk20 *)((u8 *)h + e->off);
                    }
                    break;
                case 3:
                    func_80044000(&e->arg, (u8 *)h + e->off);
                    break;
                }
            }
        }
    }
}

u8 *func_800ADAA4(FdSHdr *h, u8 *p) {
    u32 i;
    FdSE *e;
    FdOE *oe;
    s16 t;
    u8 pad[16];
    FdO *o;

    i = 0;
    o = (FdO *)p;
    e = h->e;
    o->n = 0;
    if (h->n != 0) {
        do {
            if (e[i].used != 0) {
                e[i].id = o->n;
                o->n++;
            } else {
                e[i].id = 0xFF;
                gte_use(i);
            }
            i++;
        } while (i < h->n);
    }
    i = 0;
    o->h2 = 0;
    o->b1 = 0;
    o->e = o->ent;
    o->w8 = 0;
    p += o->n * 0x24 + 0xC;
    if (h->n != 0) {
        do {
            if (e[i].used != 0) {
                if ((u32)(e[i].w - 1) < 9 && e[i].z < 3) {
                    e[i].z = 3;
                }
                oe = o->e + e[i].id;
                oe->b0 = 1;
                oe->b1 = -1;
                oe->x = e[i].x;
                oe->y = e[i].y;
                oe->z = e[i].z;
                oe->b7 = 0;
                oe->b6 = 0;
                oe->b5 = 0;
                oe->w10 = 0;
                oe->wC = 0;
                oe->w8 = 0;
                oe->w14 = e[i].w;
                oe->w15 = e[i].a;
                oe->h16 = 0x1000;
                t = e[i].x * 4;
                oe->h18 = t;
                oe->h1A = t + (e[i].y << 5);
                oe->p1C = p;
                oe->w20 = 0;
                p += e[i].x * 4 + (e[i].y << 5) + e[i].z * 0x10;
            }
            i++;
        } while (i < h->n);
    }
    D_800E0204 = 0;
    return p;
}

s32 func_800ADC90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 saved;
    s32 *q;
    u32 i;

    saved = *(s32 *)0x1F800000;
    q = *(s32 **)0x1F800004;
    for (i = 0; i < *(u16 *)(arg0 + 2); i++) {
        *(s32 *)0x1F800000 = saved;
        arg2 = func_800ADD70(arg0, arg1, arg2, i);
    }
    if (arg3 != 0) {
        func_80033E74(q[0], q[1], D_800DFCA0, 0);
        while (func_80034B44() != 0) {
        }
    }
    return arg2;
}
