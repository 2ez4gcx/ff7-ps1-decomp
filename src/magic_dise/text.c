#include "common.h"
#include "magic_dise/decls.h"

M2C_UNK *func_801B0054(void) {
    func_801B1634();
    return &D_801B5964;
}

s32 func_801B007C(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B0158(s32 ang, MgMat *m, MgVec *v) {
    s32 s;
    s32 c;
    s32 x;
    s32 y;
    s32 z;
    s32 xx;
    s32 yy;
    s32 zz;
    s32 omc;

    s = func_80039A74(ang);
    c = func_80039B40(ang);
    x = v->vx;
    y = v->vy;
    z = v->vz;
    omc = 0x1000 - c;
    xx = (x * x) >> 12;
    yy = (y * y) >> 12;
    zz = (z * z) >> 12;
    m->m[0][0] = xx + (((0x1000 - xx) * c) >> 12);
    m->m[0][1] = ((((x * y) >> 12) * omc) >> 12) - ((z * s) >> 12);
    m->m[0][2] = ((((x * z) >> 12) * omc) >> 12) + ((y * s) >> 12);
    m->m[1][0] = ((((x * y) >> 12) * omc) >> 12) + ((z * s) >> 12);
    m->m[1][1] = yy + (((0x1000 - yy) * c) >> 12);
    m->m[1][2] = ((((y * z) >> 12) * omc) >> 12) - ((x * s) >> 12);
    m->m[2][0] = ((((x * z) >> 12) * omc) >> 12) - ((y * s) >> 12);
    m->m[2][1] = ((((y * z) >> 12) * omc) >> 12) + ((x * s) >> 12);
    m->m[2][2] = zz + (((0x1000 - zz) * c) >> 12);
}

void func_801B02D4(MgSVec *p, MgSVec *o, MgVec *n) {
    MgVec d;
    s32 dot;

    d.vx = p->vx - o->vx;
    d.vy = p->vy - o->vy;
    d.vz = p->vz - o->vz;
    dot = (n->vx * d.vx + n->vy * d.vy + n->vz * d.vz) >> 12;
    p->vx -= (dot * n->vx) >> 12;
    p->vy -= (dot * n->vy) >> 12;
    p->vz -= (dot * n->vz) >> 12;
}

s16 func_801B03B0(MgSVec *p, MgSVec *q, MgVec *n) {
    MgVec up;
    s32 a;
    s32 b;

    up.vx = 0;
    up.vy = -0x1000;
    up.vz = 0;
    a = p->vx * n->vx + p->vy * n->vy + p->vz * n->vz;
    b = q->vx * n->vx + q->vy * n->vy + q->vz * n->vz;
    return (b - a) / ((n->vx * up.vx + n->vy * up.vy + n->vz * up.vz) >> 12);
}

s32 func_801B0494(s32 x, s32 v, s32 a, s32 lim) {
    s32 i;

    x += v;
    v += a;
    for (i = 0; i < 99; i++) {
        x += v;
        v += a;
        a -= a >> 4;
        if (x >= lim && v > 0) {
            break;
        }
    }
    return i;
}

void func_801B04E0(void) {
    MgSVec sp10;
    MgMat sp18;
    MgMat sp38;
    MgVec sp58;
    MgVec sp68;
    MgVec sp78;
    MgTask *s2;
    DisePart *s1;
    s32 s4;
    s32 r;
    s32 ang;
    s32 c;

    s2 = &D_80162978[D_8015169C];
    c = s2->unk16;
    D_801CE2D4[c] = *(DiseQ8 *)&s2->unk4;
    s1 = (DisePart *)&D_801CE154[c];
    if (s2->unk2 >= 8) {
        for (s4 = 0; s4 < 6; s4++) {
            if (D_801CE2D4[s4].q6 == 0 && s4 != s2->unk16) {
                sp68.vx = D_801CE2D4[s4].q0 - s2->unk4;
                sp68.vy = D_801CE2D4[s4].q2 - s2->unk6;
                sp68.vz = D_801CE2D4[s4].q4 - s2->unk8;
                if (func_80039F5C(func_8003A08C(&sp68, &sp68)) < 0x97) {
                    sp68.vy = 0;
                    func_8003A08C(&sp68, &sp68);
                    func_801B007C(&s1->a30, &sp68, &sp78);
                    func_801B0158(-(func_80042DA8() % 200 + 400), &sp38, &sp78);
                    sp68.vx = s1->a0;
                    sp68.vy = 0;
                    sp68.vz = s1->a4;
                    func_8003AB84(&sp38, &sp68, &sp68);
                    s1->a0 = sp68.vx;
                    s1->a4 = sp68.vz;
                    func_8003A08C(&sp68, &sp68);
                    s1->a30 = sp68;
                    s2->unk4 += s1->a0 + (s1->a0 >> 1);
                    s2->unk8 += s1->a4 + (s1->a4 >> 1);
                }
            }
        }
    }
    sp10.vx = s1->a8;
    sp10.vy = 0;
    sp10.vz = s1->aC;
    func_8003BF8C(&sp10, &sp18);
    sp18.t[0] = s2->unk4;
    sp18.t[1] = s2->unk6;
    sp18.t[2] = s2->unk8;
    switch (s2->unk14) {
    case 0:
        if (D_80062D98 == 0) {
            if (s2->unk6 < -0x64) {
                s2->unk4 += s1->a0;
                s2->unk6 += s1->a2;
                s2->unk8 += s1->a4;
                s1->a2 += s1->a6;
                s1->a6 -= s1->a6 >> 4;
                s1->a8 += s1->aA;
                s1->aC += s1->aE;
                if (s2->unk6 > -0x64) {
                    s2->unk6 = -0x64;
                }
            } else {
                func_8003AB84(&sp18, &D_801B6020[s1->a14], &sp68);
                s4 = func_801B007C(&sp68, &D_801B6120, &s1->a20);
                if (s4 > 0x200) {
                    s2->unk14 = 1;
                    if (s4 & 1) {
                        r = func_80042DA8() % 0x1000;
                        sp10.vx = 0;
                        sp10.vy = r;
                        sp10.vz = 0;
                        func_8003BF8C(&sp10, &sp38);
                        func_8003B2CC(&sp38, s1, s1);
                        s1->a0 = (s1->a0 / 3) * 2;
                        s1->a4 = (s1->a4 / 3) * 2;
                        s1->a2 = -(func_80042DA8() % 40 + 100);
                        s1->a6 = func_80042DA8() % 16 + 32;
                        ang = func_801B0494(0, s1->a2, s1->a6, 0);
                        s1->a10 = 0;
                        if (s4 > 0x400) {
                            s4 = 0x400;
                        }
                        s1->a1C = ang;
                        s1->a12 = (s4 + 0x1000) / ang;
                        s2->unk6 += s1->a2;
                        s1->a2 += s1->a6;
                        s1->a6 -= s1->a6 >> 4;
                    } else {
                        sp10.vy = func_80042DA8() % 600 - 300;
                        sp10.vx = 0;
                        sp10.vz = 0;
                        func_8003BF8C(&sp10, &sp38);
                        func_8003B2CC(&sp38, s1, s1);
                        s1->a0 = (s1->a0 / 3) * 2;
                        s1->a4 = (s1->a4 / 3) * 2;
                        s2->unk6 = -0x65;
                        s1->a6 = 0;
                        s1->a2 = 0;
                        ang = (func_80042DA8() % 4) + 6;
                        s1->a10 = 0;
                        s1->a1C = ang;
                        s1->a12 = (s4 + 0x2000) / ang;
                        s2->unk4 += s1->a0;
                        s2->unk8 += s1->a4;
                        func_800D55F4(0x20, func_800D56A8(&s2->unk4), 0x226);
                    }
                } else {
                    s2->unk14 = 2;
                    s1->a10 = s4;
                    s1->a12 = 0;
                    s1->a1C = 1;
                }
            }
        }
        break;
    case 1:
        if (D_80062D98 == 0) {
            if (s2->unk6 < -0x64 && s1->a1C > 0) {
                s2->unk4 += s1->a0;
                s2->unk6 += s1->a2;
                s2->unk8 += s1->a4;
                s1->a2 += s1->a6;
                s1->a6 -= s1->a6 >> 4;
                if (s2->unk6 > -0x64) {
                    s2->unk6 = -0x64;
                }
            } else {
                s2->unk14 = 2;
            }
        }
    case 2:
        func_801B0158(s1->a10, &sp38, &s1->a20);
        func_8003B16C(&sp38, &sp18);
        if (s1->a1C > 0) {
            s1->a10 += s1->a12;
            s1->a1C--;
        } else {
            func_8003AB84(&sp18, &D_801B6020[s1->a14], &sp68);
            s4 = func_801B007C(&sp68, &D_801B6120, &sp78);
            if (s4 > 0x200) {
                r = func_80042DA8() % 0x1000;
                sp10.vx = 0;
                sp10.vy = r;
                sp10.vz = 0;
                func_8003BF8C(&sp10, &sp38);
                func_8003B2CC(&sp38, s1, s1);
                s2->unk14 = 1;
                s1->a0 = (s1->a0 / 3) * 2;
                s1->a4 = (s1->a4 / 3) * 2;
                s1->a2 = -(func_80042DA8() % 30 + 80);
                s1->a6 = func_80042DA8() % 10 + 26;
                ang = func_801B0494(0, s1->a2, s1->a6, 0);
                s1->a1C = ang;
                s1->a12 = s4 / ang;
                s2->unk6 += s1->a2;
                s1->a2 += s1->a6;
                s1->a6 -= s1->a6 >> 4;
            } else {
                s1->a10 += s4;
                s1->a12 = 0;
                s1->a1C = 1;
                s2->unk6 = -0x64;
            }
        }
        break;
    }
    sp58.vx = sp58.vy = sp58.vz = s2->unkC;
    func_8003B35C(&sp18, &sp58);
    func_8003A63C(&D_800FA63C, &sp18, &sp18);
    func_8003B48C(&sp18);
    func_8003B51C(&sp18);
    ((DiseScr *)0x1F800000)->f0 = &D_801B5760;
    ((DiseScr *)0x1F800000)->f4 = 0;
    ((DiseScr *)0x1F800000)->f8 = 0;
    ((DiseScr *)0x1F800000)->fA = c = 0x80;
    ((DiseScr *)0x1F800000)->fC = 0x20;
    ((DiseScr *)0x1F800000)->fE = 0;
    if (s2->unk2 >= 0x2A) {
        ((DiseScr *)0x1F800000)->f4 = 8;
        r = s2->unk2 - 0x2A;
        ((DiseScr *)0x1F800000)->fA = c - (r << 4);
    }
    if (s1->a14 >= 7) {
        ((DiseScr *)0x1F800000)->fA = 0;
    }
    func_8003B69C(0, 0, 0);
    D_801CE140 = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801CE140);
    if (s2->unk2 >= 0x32) {
        s2->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        s2->unk2++;
    }
}

void func_801B1084(void) {
    MgSVec rot;
    MgMat m;
    MgSVec pos;
    MgVec v;
    MgTask *p;
    MgTask *q;
    s32 n;
    s32 i;
    s32 c;
    s32 mask;
    s32 r;
    s32 base;
    MgDiseP *d;
    s32 t;
    s32 k;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 9) {
            func_800D3994(D_801CE150, D_80151915[D_801CE150][0], &pos);
            mask = D_80163774;
            base = D_80151A46[D_801CE150][0] - 0x15E;
            for (i = 0, n = 0; i < 6; i++) {
                c = mask & 0xF;
                mask >>= 4;
                if (c != 0xF) {
                    q = &D_80162978[func_800BBEAC(&func_801B04E0)];
                    *(MgSVec *)&q->unk4 = pos;
                    k = 100;
                    q->unk4 = q->unk4 - k + func_80042DA8() % 200;
                    k = 100;
                    q->unk8 = q->unk8 - k + func_80042DA8() % 200;
                    q->unkC = 0x5D1;
                    q->unkA = 0;
                    q->unk14 = 0;
                    q->unk16 = n;
                    rot.vy = base + func_80042DA8() % 700;
                    rot.vx = rot.vz = 0;
                    func_8003BF8C(&rot, &m);
                    func_8003AB84(&m, &D_801B6130, &v);
                    r = func_80042DA8() % 30 + 0x50;
                    D_801CE154[n].unk0 = (r * v.vx) >> 12;
                    D_801CE154[n].unk2 = -(func_80042DA8() % 90 + 0x140);
                    D_801CE154[n].unk4 = (r * v.vz) >> 12;
                    D_801CE154[n].unk6 = func_80042DA8() % 20 + 0x50;
                    d = &D_801CE154[n];
                    d->unkC = d->unk10 = d->unk12 = 0;
                    D_801CE154[n].unk8 = 0;
                    D_801CE154[n].unkA = func_80042DA8() % 100 + 0x190;
                    D_801CE154[n].unkE = func_80042DA8() % 90 + 0x154;
                    D_801CE154[n].unk30 = v;
                    D_801CE154[n].unk14 = c;
                    n++;
                }
            }
            func_800D55F4(0x20, func_800D56A8(&pos), 0x15);
        }
        if (p->unk2 == 0x37) {
            func_800D5774(D_801CE14C);
        }
        if (p->unk2 >= 0x3C) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B15B4(void) {
    s32 i;
    u8 pad[8];

    D_80162978[D_8015169C].unk0 = -1;
    D_80162978[func_800BBEAC(&func_801B1084)].unk14 = 0;
    for (i = 5; i >= 0; i--) {
        D_801CE2D8[i].unk2 = 1;
    }
}

INCLUDE_RODATA("../asm/us/magic_dise/nonmatchings/text", D_801B0000);

void func_801B1634(mask, arg1) {
    s32 i;
    s32 n;

    D_801CE144 = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B1700, 0, 0, 0);
    D_801CE148 = mask;
    for (i = 0, n = 0; i < 10; i++) {
        if ((mask >> i) & 1) {
            n++;
            if (n == 1) {
                D_801CE14C = i;
            }
        }
    }
    D_801CE150 = arg1;
    func_800BBEAC(&func_801B15B4);
}
