#include "common.h"
#include "magic_joker2/decls.h"

void func_801B0054(void) {
    func_801B1EA0();
}

s32 func_801B0074(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B0150(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B02CC(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B03A8(MgSVec *p, MgSVec *q, MgVec *n) {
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

void func_801B048C(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec ofs;
    MgMat m1;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    s32 ang;

    p = &D_80162978[D_8015169C];
    ang = 0x400;
    if (p->unk2 < 9) {
        ang = p->unk2 << 7;
    }
    rot2.vx = 0;
    rot2.vz = 0;
    rot2.vy = D_801D826E;
    func_8003BF8C(&rot2, &m1);
    func_801B0150(-ang, &m2, &D_801C0234);
    func_8003B16C(&m1, &m2);
    ofs.vx = 0;
    ofs.vy = p->unkA;
    ofs.vz = 0;
    func_8003B2CC(&m2, &ofs, &ofs);
    rot1.vx = 0;
    rot1.vy = 0;
    rot1.vz = 0x800;
    func_8003BF8C(&rot1, &m1);
    func_8003B16C(&m2, &m1);
    m1.t[0] = p->unk4 + ofs.vx;
    m1.t[1] = p->unk6 + ofs.vy;
    m1.t[2] = p->unk8 + ofs.vz;
    scale.vx = scale.vy = scale.vz = p->unk18;
    func_8003B35C(&m1, &scale);
    func_8003A63C(&D_800FA63C, &m1, &m1);
    func_8003B48C(&m1);
    func_8003B51C(&m1);
    ((MgScratch *)0x1F800000)->unk0 = &D_801BFDEC;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk4 = 0;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801D8254 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D8254);
    if (p->unk2 >= 0x12) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= 8) {
            p->unk6 += p->unkE;
            p->unkE += p->unkE / 6;
        }
        p->unk2++;
    }
}

void func_801B06E0(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec pad1;
    MgMat m1;
    MgMat m2;
    MgVec pad2;
    MgTask *p;

    rot1.vx = 0x400;
    rot1.vy = 0;
    rot1.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot1, &m1);
    m1.t[0] = 0;
    m1.t[1] = p->unk6 - 0x28;
    m1.t[2] = 0x380;
    rot2.vx = 0;
    rot2.vy = p->unk14;
    rot2.vz = 0;
    func_8003BF8C(&rot2, &m2);
    func_8003B16C(&m2, &m1);
    func_8003B48C(&m1);
    func_8003B51C(&m1);
    ((MgScratch *)0x1F800000)->unk0 = &D_801BFDEC;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk4 = 0;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801D8254 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D8254);
    if (p->unk2 >= 0x30) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 8) {
            p->unk6 += p->unkE;
            p->unkE -= p->unkE >> 5;
            if (p->unkE < 2) {
                p->unkE = 1;
            }
        } else if (p->unk2 < 0x28) {
            p->unk6 = (u32)(func_80039A74((p->unk2 - 8) << 7) * 3) >> 9;
            if (p->unk2 >= 0x16 && p->unk2 < 0x22) {
                p->unk14 -= 0xAA;
            }
        } else {
            p->unk6 += p->unkE;
            p->unkE += p->unkE >> 2;
        }
        p->unk2++;
    }
}

void func_801B08F8(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec rot3;
    MgMat m1;
    MgMat m2;
    MgVec v;
    MgTask *p;
    s32 n;

    rot1.vx = 0;
    p = &D_80162978[D_8015169C];
    rot1.vy = p->unk14;
    rot1.vz = 0x800;
    func_8003BF8C(&rot1, &m1);
    m1.t[0] = p->unk4;
    m1.t[1] = p->unk6;
    m1.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk18;
    func_8003B35C(&m1, &v);
    func_8003A63C(&D_800FA63C, &m1, &m1);
    func_8003B48C(&m1);
    func_8003B51C(&m1);
    ((MgScratch *)0x1F800000)->unk0 = &D_801BFDEC;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk4 = 0;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= 0xC) {
        ((MgScratch *)0x1F800000)->unk4 = 8;
        ((MgScratch *)0x1F800000)->unkA = 0x80 - (p->unk2 - 0xC) * 0x10;
    }
    D_801D8254 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D8254);
    if (p->unk2 >= 0x14) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 == 0xA) {
            n = func_800D56A8(&p->unk4);
            if (n > 0x40) {
                func_800D4D4C(D_801D8260, 0x118);
            } else {
                func_800D4D4C(D_801D8260, 0x18);
            }
            func_800D55F4(0x20, n, 0x1D8);
        }
        p->unk4 += p->unkC;
        p->unk8 += p->unk10;
        p->unkC += p->unkC >> 4;
        p->unk10 += p->unk10 >> 4;
        p->unk2++;
    }
}

void func_801B0B30(void) {
    MgSVec unused;
    MgMat m;
    MgVec v;
    MgVec axis;
    MgTask *p;
    MgTask *q;
    s32 d;
    s32 ang;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 2) {
            q = &D_80162978[func_800BBEAC(&func_801B048C)];
            *(MgSVec *)&q->unk4 = D_801D8268;
            d = *(s16 *)D_80151A4E[D_801D8264] - D_801D8268.vy;
            if (d < 0) {
                d = -d;
            }
            q->unkE = -0x12C;
            q->unkA = d;
            q->unk18 = 0x2000;
            func_800D55F4(0x20, func_800D56A8(&D_801D8268), 0x1D5);
        }
        if (p->unk2 == 0x18) {
            q = &D_80162978[func_800BBEAC(&func_801B06E0)];
            q->unk6 = -0x10A;
            q->unkE = 0x21;
            q->unk14 = 0;
            func_800D55F4(0x20, 0x40, 0x1D6);
        }
        if (p->unk2 == 0x48) {
            func_800D3994(D_801D8260, D_8015190F[D_801D8260][0], &p->unk4);
            v.vx = p->unk4 - D_80158D00[0];
            v.vy = 0;
            v.vz = p->unk8 - D_80158D00[2];
            d = func_80039F5C(((s32 (*)(MgVec *, MgVec *))func_8003A08C)(&v, &v)) / 12;
            ang = func_801B0074(&D_801C0224, &v, &axis);
            func_801B0150(ang, &m, &axis);
            func_8003AB84(&m, &D_801C0224, &v);
            if (axis.vy < 0) {
                ang = -ang;
            }
            q = &D_80162978[func_800BBEAC(&func_801B08F8)];
            q->unk4 = D_80158D00[0];
            q->unk6 = p->unk6;
            q->unk8 = D_80158D00[2];
            q->unkC = (d * v.vx) >> 12;
            q->unkE = 0;
            q->unk10 = (d * v.vz) >> 12;
            q->unk14 = ang;
            q->unk18 = 0x2666;
            func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x1D7);
        }
        if (p->unk2 >= 0x5A) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B0E9C(void) {
    MgSVec rot;
    MgMat m;

    func_800D3994(D_801D8264, D_80151919[D_801D8264][0], &D_801D8268);
    D_801D8268.vy -= 0xE0;
    rot.vy = D_801D8268.pad = *(u16 *)D_80151A46[D_801D8264];
    rot.vx = 0;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    func_8003AB84(&m, &D_801C0224, &D_801D8270);
    func_8003AB84(&m, &D_801C0234, &D_801D8280);
}

void func_801B0F9C(void) {
    MgSVec a;
    MgSVec b;
    MgSVec c;
    MgMat m;
    MgMat n;
    MgVec scale;
    MgTask *p;

    a.vx = 0;
    p = &D_80162978[D_8015169C];
    a.vy = p->unkE;
    a.vz = p->unkC;
    func_8003BF8C(&a, &m);
    b.vx = 0;
    b.vy = p->unkE;
    b.vz = 0;
    func_8003BF8C(&b, &n);
    c.vx = 0;
    c.vy = 0;
    c.vz = -p->unk10;
    func_8003B27C(&n, &c, (MgVec *)m.t);
    m.t[0] += p->unk4;
    m.t[1] += p->unk6;
    m.t[2] += p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk14;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801BFEA4;
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801D8254 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D8254);
    if (p->unk2 >= 0x23) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 == 0x19) {
            func_800D5774(p->unk1C);
        }
        if (p->unk2 < 4) {
            p->unk14 += p->unk16;
        }
        if (p->unk2 >= 0x19) {
            p->unkC += 0x80;
            p->unk14 -= p->unk1A;
        }
        p->unk2++;
    }
}

void func_801B11D4(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec ofs;
    MgMat m1;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    s16 t;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 3) {
        if (D_80062D98 == 0) {
            p->unk2 = t + 1;
        }
    } else {
        rot1.vx = 0;
        rot1.vy = p->unkE;
        rot1.vz = p->unkC;
        func_8003BF8C(&rot1, &m1);
        rot2.vx = 0;
        rot2.vy = p->unkE;
        rot2.vz = 0;
        func_8003BF8C(&rot2, &m2);
        ofs.vx = 0;
        ofs.vy = 0;
        ofs.vz = -p->unk10;
        func_8003B27C(&m2, &ofs, (MgVec *)m1.t);
        m1.t[0] += p->unk4;
        m1.t[1] += p->unk6;
        m1.t[2] += p->unk8;
        scale.vx = scale.vy = scale.vz = p->unk14;
        func_8003B35C(&m1, &scale);
        func_8003A63C(&D_800FA63C, &m1, &m1);
        func_8003B48C(&m1);
        func_8003B51C(&m1);
        ((MgScratch *)0x1F800000)->unk0 = &D_801C0148;
        ((MgScratch *)0x1F800000)->unk4 = 0x28;
        ((MgScratch *)0x1F800000)->unkA = 0x80;
        ((MgScratch *)0x1F800000)->unk8 = 0;
        ((MgScratch *)0x1F800000)->unkC = 0x20;
        ((MgScratch *)0x1F800000)->unkE = 0;
        D_801D8254 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D8254);
        if (p->unk2 >= 0x23) {
            p->unk0 = -1;
        }
        if (D_80062D98 == 0) {
            if (p->unk2 < 0xB) {
                p->unk14 += p->unk16;
            }
            if (p->unk2 >= 0x19) {
                p->unkC += 0x80;
                p->unk14 -= p->unk1A;
                p->unk10 -= p->unk12;
            }
            p->unk2++;
        }
    }
}

void func_801B1438(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec ofs;
    MgMat m1;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    MgScratch *sc;
    s16 t;
    s32 i;
    s32 a;
    s32 b;
    s32 v;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0xF) {
        if (D_80062D98 == 0) {
            p->unk2 = t + 1;
        }
    } else {
        rot1.vx = 0;
        rot1.vy = p->unkE;
        rot1.vz = p->unkC;
        func_8003BF8C(&rot1, &m1);
        rot2.vx = 0;
        rot2.vy = p->unkE;
        rot2.vz = 0;
        func_8003BF8C(&rot2, &m2);
        ofs.vx = 0;
        ofs.vy = 0;
        ofs.vz = -p->unk10;
        func_8003B27C(&m2, &ofs, (MgVec *)m1.t);
        i = 0;
        m1.t[0] += p->unk4;
        m1.t[1] += p->unk6;
        m1.t[2] += p->unk8;
        scale.vx = scale.vy = scale.vz = p->unk14;
        func_8003B35C(&m1, &scale);
        func_8003A63C(&D_800FA63C, &m1, &m2);
        func_8003B48C(&m2);
        func_8003B51C(&m2);
        sc = (MgScratch *)0x1F800000;
        sc->unk0 = &D_801BFE48;
        sc->unk4 = 0xA0;
        sc->unk8 = 0;
        sc->unkA = 0;
        sc->unkC = 0;
        sc->unkE = 0;
        D_801D8254 = func_800D29D4(sc, D_801517C0 + 0x70, 0xC, D_801D8254);
        sc->unk4 = 0xA8;
        do {
            v = D_801C0244[i] + ((p->unk2 - 0xF) << 8);
            if ((u32)(v - 0x800) < 0x800) {
                rot1.vz = v;
                func_8003BF8C(&rot1, &m1);
                a = p->unk18;
                b = p->unk16 + scale.vx;
                if (a < b) {
                    b = a;
                }
                scale.vx = scale.vy = scale.vz = b;
                func_8003B35C(&m1, &scale);
                func_8003A63C(&D_800FA63C, &m1, &m2);
                func_8003B48C(&m2);
                func_8003B51C(&m2);
                func_8003B69C(0, 0, 0);
                sc->unkA = D_801C024C[i];
                D_801D8254 = func_800D29D4(sc, D_801517C0 + 0x70, 0xC, D_801D8254);
            }
            i++;
        } while (i < 4);
        if (p->unk2 >= 0x23) {
            p->unk0 = -1;
        }
        if (D_80062D98 == 0) {
            if (p->unk2 < 0x17) {
                p->unkC += 0x100;
                p->unk14 -= p->unk16;
            }
            if (p->unk2 >= 0x19) {
                p->unkC += 0x80;
                p->unk14 -= p->unk1A;
                p->unk10 -= p->unk12;
            }
            p->unk2++;
        }
    }
}

void func_801B17B8(s32 arg0) {
    MgTask *s1;
    MgTask *a3;
    s32 s0;
    s32 s4;
    s32 s6;
    s16 s7;
    s16 s2;
    s32 v0;

    s1 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B0F9C)];
    func_800D3994(arg0, D_8015190F[arg0][0], &s1->unk4);
    s1->unkC = 0;
    s1->unkE = *(u16 *)D_80151A46[arg0];
    s0 = *(s16 *)D_801518F6[arg0] + 0x100;
    if (s0 >= 0x76D) {
        s0 = 0x76C;
    }
    s1->unk10 = s0;
    if (s0 >= 0x4F3) {
        s0 = 0x4F2;
    }
    s4 = s0 << 12;
    s1->unk14 = 0;
    s7 = s4 / 1000;
    s1->unk1A = s7;
    s1->unk16 = s7;
    s1->unk16 = s1->unk16 / 4;
    s1->unk1C = arg0;
    s1->unk1A = s1->unk1A / 10;

    a3 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B11D4)];
    *(MgSVec *)&a3->unk4 = *(MgSVec *)&s1->unk4;
    a3->unkC = 0;
    a3->unkE = s1->unkE;
    s6 = s0 / 5;
    a3->unk12 = s6;
    a3->unk10 = s1->unk10 + s6;
    a3->unk14 = 0;
    a3->unk12 = a3->unk12 / 10;
    s2 = s4 / 1120;
    a3->unk1A = s2;
    a3->unk16 = s2;
    a3->unk16 = a3->unk16 / 8;
    a3->unk1A = a3->unk1A / 10;

    a3 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B1438)];
    *(MgSVec *)&a3->unk4 = *(MgSVec *)&s1->unk4;
    a3->unkC = 0x800;
    a3->unkE = s1->unkE;
    v0 = (s0 * 0x108) / 1000;
    a3->unk12 = v0;
    a3->unk10 = s1->unk10 + v0;
    a3->unk1A = s7;
    a3->unk14 = s7;
    a3->unk12 = a3->unk12 / 10;
    a3->unk16 = s7 / 8;
    a3->unk14 = a3->unk14 << 1;
    a3->unk18 = a3->unk14;
    a3->unk1A = a3->unk1A / 10;

    a3 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B11D4)];
    *(MgSVec *)&a3->unk4 = *(MgSVec *)&s1->unk4;
    a3->unkC = 0;
    a3->unkE = s1->unkE;
    a3->unk12 = s6;
    a3->unk10 = s1->unk10 - s6;
    a3->unk14 = 0;
    a3->unk1A = s2;
    a3->unk16 = s2;
    a3->unk12 = a3->unk12 / 10;
    a3->unk16 = s2 / 8;
    a3->unk1A = a3->unk1A / 10;

    a3 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B1438)];
    *(MgSVec *)&a3->unk4 = *(MgSVec *)&s1->unk4;
    a3->unkC = 0x800;
    a3->unkE = s1->unkE;
    a3->unk12 = v0;
    a3->unk10 = s1->unk10 - v0;
    a3->unk1A = s7;
    a3->unk14 = s7;
    a3->unk12 = a3->unk12 / 10;
    a3->unk16 = s7 / 8;
    a3->unk14 = a3->unk14 << 1;
    a3->unk18 = a3->unk14;
    a3->unk1A = a3->unk1A / 10;
}

void func_801B1CE0(s32 arg0) {
    func_801B17B8(arg0);
    func_800D55F4(0x20, func_800D574C(D_801D825C), 0x57);
}

void func_801B1D20(void) {
    MgTask *p;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 90) {
            ((void (*)(s32, s32))func_801B1CE0)(D_801D8260, D_801D8264);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1DA4(void) {
    MgSVec pos;
    MgObjAwa *p;

    p = (MgObjAwa *)&D_80162978[D_8015169C];
    p->unk0 = -1;
    func_800D3994(D_801D8260, D_8015190F[D_801D8260][0], &pos);
    p = (MgObjAwa *)&D_80162978[func_800BBEAC(&func_801B0B30)];
    p->unk4 = pos;
    func_801B0E9C();
    p = (MgObjAwa *)&D_80162978[func_800BBEAC(&func_801B1D20)];
    p->unk4 = pos;
}

INCLUDE_RODATA("../asm/us/magic_joker2/nonmatchings/text", D_801B0000);

void func_801B1EA0(mask, arg1) {
    s32 i;
    s32 n;

    D_801D8258 = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B1F6C, 0, 0, 0);
    D_801D825C = mask;
    for (i = 0, n = 0; i < 10; i++) {
        if ((mask >> i) & 1) {
            n++;
            if (n == 1) {
                D_801D8260 = i;
            }
        }
    }
    D_801D8264 = arg1;
    func_800BBEAC(&func_801B1DA4);
}
