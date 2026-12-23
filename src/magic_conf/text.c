#include "common.h"
#include "magic_conf/decls.h"

s32 func_801B0080(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B015C(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B02D8(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B03B4(MgSVec *p, MgSVec *q, MgVec *n) {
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

M2C_UNK *func_801B0498(s32 a, s32 b) {
    func_801B2618(a, b, 0);
    return &D_801BBB4C;
}

M2C_UNK *func_801B04C0(s32 a, s32 b) {
    func_801B2618(a, b, 1);
    return &D_801BBB4C;
}

void func_801B04E8(void) {
    MgTask *p;
    u16 *frame;

    p = &D_80162978[D_8015169C];
    frame = &D_801C745C;
    *frame = p->unk2;
    func_800D4368(&p->unk4, p->unk18, -(p->unk18 >> 3));
    D_801DF484 = func_800D4D90(frame - 4, D_801517C0 + 0x70, 0xC, D_801DF484);
    if (p->unk2 >= 0xB) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk8 += p->unk10;
        p->unk2++;
    }
}

void func_801B05D0(void) {
    MgVec v;
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 w;
    s32 k;

    p = &D_80162978[D_8015169C];
    k = p->unk2 <= 0;
    if (k) {
        p->unk2++;
        return;
    }
    w = p->unk12;
    for (i = 0; i < 0x16; i++) {
        if (D_80162080 >= 0x60) {
            break;
        }
        q = &D_80162978[func_800BBEAC(&func_801B04E8)];
        *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
        q->unk6 -= 0x3C;
        v.vx = func_80042DA8() % 0x1000 - 0x800;
        v.vy = 0;
        v.vz = func_80042DA8() % 0x1000 - 0x800;
        func_8003A08C(&v, &v);
        k = p->unk10 + func_80042DA8() % 448;
        q->unkC = (k * v.vx >> 12) / 12;
        q->unkE = 0;
        q->unk10 = (k * v.vz >> 12) / 12;
        k = func_80042DA8() % 0x800 + 0xA00;
        q->unk18 = (w * k) >> 12;
    }
    p->unk0 = -1;
    p->unk2++;
}

void func_801B0800(void) {
    MgTask *p;
    u8 c;

    p = &D_80162978[D_8015169C];
    func_800D4368(&p->unk4, p->unk18, -(p->unk18 >> 3));
    if (p->unk2 < 6) {
        c = p->unk2 * 0x11;
    } else {
        c = 0x68;
        if (p->unk2 >= 0xC) {
            c = 0x68 - (p->unk2 - 0xC) * 0xD;
        }
    }
    if (p->unk2 % 4 == p->unk1A) {
        c = c << 1;
    }
    D_801C7464[0] = D_801C7465 = D_801C7466 = c;
    D_801DF484 = func_800D4D90(D_801C7464 - 4, D_801517C0 + 0x70, 0xC, D_801DF484);
    if (p->unk2 >= 0x14) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unkE += p->unk1C;
        p->unk1C -= p->unk1C >> 4;
        p->unk14 += p->unk16;
        if (p->unk6 >= 0) {
            p->unkE = -(func_80042DA8() % 300 + 0x28);
            p->unk1C += func_80042DA8() % 50;
        }
        p->unk2++;
    }
}

void func_801B0A40(void) {
    MgVec v;
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 w;
    s32 k;

    p = &D_80162978[D_8015169C];
    k = p->unk2 <= 0;
    if (k) {
        p->unk2++;
        return;
    }
    w = p->unk12;
    for (i = 0; i < 0x18; i++) {
        if (D_80162080 >= 0x60) {
            break;
        }
        q = &D_80162978[func_800BBEAC(&func_801B0800)];
        *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
        v.vx = func_80042DA8() % 0x1000 - 0x800;
        v.vy = 0;
        v.vz = func_80042DA8() % 0x1000 - 0x800;
        func_8003A08C(&v, &v);
        k = p->unk10 + func_80042DA8() % 672 + 0xE0;
        q->unkC = (k * v.vx >> 12) / 10;
        q->unkE = -(func_80042DA8() % 380 + 0x3C);
        q->unk10 = (k * v.vz >> 12) / 10;
        k = func_80042DA8() % 0xC00 + 0xA00;
        q->unk18 = (w * k) >> 12;
        q->unk1A = func_80042DA8() % 4;
        q->unk1C = func_80042DA8() % 72 + 0x1C;
    }
    p->unk0 = -1;
    p->unk2++;
}

void func_801B0D24(void) {
    MgTask *p;
    MgTask *q;
    s32 i;

    p = &D_80162978[D_8015169C];
    if (p->unk2 == 1) {
        q = func_800D4FA8(1);
        *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
        q->unk10 = p->unkC;
        func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x19F);
    } else if (p->unk2 == 0x2A) {
        func_800D4FA8(2);
    }
    if ((u32)((u16)p->unk2 - 1) < 0x10) {
        D_80153D22[0] += p->unk16;
    }
    if ((u32)((u16)p->unk2 - 0x2A) < 0x10) {
        D_80153D22[0] -= p->unk16;
    }
    if (p->unk2 == 0x36) {
        for (i = 0; i < 10; i++) {
            if (1 << i & D_801DF48C) {
                func_800D5774(i);
            }
        }
    }
    if (p->unk2 >= 0x3C) {
        p->unk0 = -1;
    }
    p->unk2++;
}

s32 func_801B0EB4(s32 x, s32 v, s32 a, s32 lim) {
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

void func_801B0F00(void) {
    MgVec v;
    s32 y;
    s32 w;
    u8 pad[0x28];
    MgTask *p;
    MgTask *q;
    MgTask *q0;
    s32 len;
    s32 r;
    s32 s;
    s32 k;

    p = &D_80162978[D_8015169C];
    switch (p->unk1C) {
    case 0:
        q0 = func_800D4FA8(1);
        *(CfB8 *)&q0->unk4 = *(CfB8 *)&p->unk4;
        q0->unk10 = p->unk14;
        p->unk1C = 1;
        func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x1A1);
        break;
    case 1:
        p->unk6 += p->unk1A;
        if (p->unk2 >= 0x11) {
            s32 t1;

            p->unkC = (D_801DF4A8 * D_801DF4AC[0]) >> 12;
            p->unkE = -0x12C;
            t1 = D_801DF4A8 * D_801DF4AC[2];
            p->unk12 = 0x44;
            w = D_801DF4A8 + 0x14;
            D_801DF4A8 = w;
            p->unk1C = 2;
            p->unk10 = t1 >> 12;
            func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x19F);
        }
        break;
    case 2:
        if (p->unk6 < 0) {
            p->unk4 += p->unkC;
            p->unk6 += p->unkE;
            p->unk8 += p->unk10;
            p->unkE += p->unk12;
            p->unk12 -= p->unk12 >> 4;
            if (p->unk6 > 0) {
                p->unk6 = 0;
            }
        } else {
            if (D_801DF490 == D_801DF494) {
                func_800D3994(D_801DF490, D_80151919[D_801DF490][0], &D_801DF498);
            }
            k = func_801B0EB4(0, -0x17C, 0x60, 0) * (D_801DF4A8 << 1);
            k = k * k;
            v.vx = D_801DF498.vx - p->unk4;
            v.vy = 0;
            v.vz = D_801DF49C - p->unk8;
            len = ((s32 (*)(MgVec *, MgVec *))func_8003A08C)(&v, &v);
            s = len;
            *(MgVec *)D_801DF4AC = v;
            if (k < len) {
                s32 u;
                s32 z;

                u = D_801DF4A8;
                p->unkC = (u * v.vx) >> 12;
                p->unkE = -0x17C;
                z = u * v.vz;
                p->unk12 = 0x60;
                D_801DF4A8 += 0x14;
                p->unk6 += p->unkE;
                p->unkE += p->unk12;
                p->unk10 = z >> 12;
                func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x99);
            } else {
                k = func_801B0EB4(0, -0x708, 0xDC, D_801DF49A[0]);
                if (k == 0) {
                    k = 1;
                }
                w = func_80039F5C(len) / k;
                p->unkC = (w * v.vx) >> 12;
                p->unkE = -0x708;
                y = (w * v.vz) >> 12;
                p->unk12 = 0xDC;
                p->unk6 += p->unkE;
                p->unk1C = 3;
                p->unkE += p->unk12;
                p->unk10 = y;
                func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x1A9);
            }
        }
        break;
    case 3:
        if (p->unk6 < D_801DF49A[0] || p->unkE < 0) {
            p->unk4 += p->unkC;
            p->unk6 += p->unkE;
            p->unk8 += p->unk10;
            p->unkE += p->unk12;
            p->unk12 -= p->unk12 >> 4;
            if (D_801DF49A[0] < p->unk6) {
                p->unk6 = D_801DF49A[0];
            }
        } else {
            s32 t3;
            u16 *g;
            s32 m;

            m = func_80042DA8();
            g = D_801DF4A0;
            t3 = m % 66 + 0x84;
            g[0] = t3;
            s = D_801DF4AC[0] * D_801C7444.vx + (D_801DF4B0.v + D_801C7444.vy) + D_801DF4AC[2] * D_801C7444.vz;
            if (s < 0) {
                g[0] = -t3;
            }
            D_801DF4A4 = (func_80042DA8() % 24 + 0x30) * (func_80042DA8() % 2 - 1);
            s = func_80042DA8() % 80 + 0xA0;
            p->unkC = (s * D_801DF4AC[0]) >> 12;
            p->unkE = -(func_80042DA8() % 120 + 0x190);
            p->unk10 = (s * D_801DF4AC[2]) >> 12;
            r = func_80042DA8() % 40 + 0x46;
            p->unk1C = 4;
            p->unk1E = 0;
            p->unk12 = r;
            p->unk6 += p->unkE;
            p->unkE += p->unk12;
        }
        break;
    case 4:
        if (p->unk1E < 0x14) {
            p->unk4 += p->unkC;
            p->unk6 += p->unkE;
            p->unk8 += p->unk10;
            p->unkE += p->unk12;
            p->unk12 -= p->unk12 >> 4;
            if (p->unk6 >= -0x9F) {
                p->unk6 = -0xA0;
            }
        } else {
            p->unk1C = 5;
        }
        if (p->unk1E == 4) {
            func_800D4FA8(2);
            func_800D5774(D_801DF490);
        }
        if (p->unk6 >= -0xA0) {
            p->unkE = -(func_80042DA8() % 50 + 0xFA);
            p->unk12 = func_80042DA8() % 30 + 0x32;
            p->unk6 += p->unkE;
            p->unkE += p->unk12;
        }
        p->unk1E++;
        break;
    case 5:
        p->unk1C = 6;
        p->unk0 = -1;
        break;
    case 6:
        break;
    }
    *(CfB8 *)&D_80153D20 = *(CfB8 *)&p->unk4;
    if (p->unk1E < 0x14) {
        D_80153D18 += D_801DF4A0[0];
        D_80153D1C += D_801DF4A4;
    }
    if (p->unk6 >= 0) {
        q = &D_80162978[func_800BBEAC(&func_801B05D0)];
        *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
        q->unk10 = p->unk18;
        q->unk12 = 0x1555;
    }
    if (p->unk1E == 0) {
        q = &D_80162978[func_800BBEAC(&func_801B0A40)];
        *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
        q->unk10 = p->unk18;
        q->unk12 = 0xAAA;
    }
    D_800D3544 = D_801DF49A[0];
    p->unk2++;
}

void func_801B18D8(void) {
    MgSVec rot;
    MgSVec ang;
    MgMat m;
    MgVec v;
    MgTask *p;
    u8 c;
    s32 t;

    p = &D_80162978[D_8015169C];
    rot.vx = 0;
    rot.vy = p->unkC;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    ang.vx = 0;
    ang.vy = 0;
    ang.vz = p->unk14;
    func_8003B27C(&m, &ang, (MgVec *)m.t);
    m.t[0] += p->unk4;
    m.t[1] += p->unk6;
    m.t[2] += p->unk8;
    v.vx = v.vy = v.vz = p->unk10;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    t = p->unk2;
    if (t < 8) {
        c = t * 0xD;
    } else if (t >= 0x15) {
        c = 0x68 - (t - 0x15) * 0xD;
    } else {
        c = 0x68;
    }
    D_801C7470[0] = D_801C7471 = D_801C7472 = c;
    D_801DF484 = func_800D4D90(D_801C7470 - 4, D_801517C0 + 0x70, 0xC, D_801DF484);
    if (p->unk2 >= 0x1D) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk2++;
    }
}

void func_801B1AA8(void) {
    MgSVec rot;
    u8 pad[8];
    MgMat m;
    MgVec v;
    MgTask *p;
    u8 c;
    s32 t;
    s32 r;

    p = &D_80162978[D_8015169C];
    rot.vx = 0;
    rot.vy = p->unk14;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk18;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    t = p->unk2;
    if (t < 6) {
        c = t * 0x11;
    } else if (t >= 0x15) {
        c = 0x68 - (t - 0x15) * 0xD;
    } else {
        c = 0x68;
    }
    D_801C747C[0] = D_801C747D = D_801C747E = c;
    D_801DF484 = func_800D4D90(D_801C747C - 4, D_801517C0 + 0x70, 0xC, D_801DF484);
    if (p->unk2 >= 0x1D) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unkE += p->unk1C;
        p->unk1C -= p->unk1C >> 4;
        p->unk14 += p->unk16;
        if (p->unk6 >= 0) {
            p->unkE = -(func_80042DA8() % 80 + 0xFA);
            p->unk1C += func_80042DA8() % 50;
            r = func_80042DA8() % 0x30 + 0x10;
            p->unk16 = r;
            if (p->unk14 < 0) {
                p->unk16 = -r;
            }
        }
        p->unk2++;
    }
}

void func_801B1D64(void) {
    MgTask *p;
    MgTask *q;
    MgTask *b;
    s32 i;
    s32 k1;
    s32 k2;

    p = &D_80162978[D_8015169C];
    if (p->unk2 == 0x11) {
        k2 = 0xAAA;
        i = 0;
        b = D_80162978;
        k1 = 0x55;
        do {
            q = (MgTask *)((func_800BBEAC(&func_801B18D8) << 5) + (s32)b);
            *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
            q->unkC = i << 9;
            q->unkE = k1;
            q->unk10 = k2;
            q->unk14 = p->unk10;
            i++;
        } while (i < 8);
        func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x19E);
    }
    if (p->unk2 >= 0x3C) {
        p->unk0 = -1;
    }
    p->unk2++;
}

INCLUDE_RODATA("../asm/us/magic_conf/nonmatchings/text", D_801B001C);

void func_801B1E7C(void) {
    MgVec v;
    MgVec up;
    MgVec n;
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 k;
    s32 a;
    s32 c;

    up = D_801B001C;
    p = &D_80162978[D_8015169C];
    if ((u32)((u16)p->unk2 - 0x11) < 4) {
        c = 0xAAA;
        for (i = 0; i < 0x12; i++) {
            q = &D_80162978[func_800BBEAC(&func_801B1AA8)];
            *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
            v.vx = func_80042DA8() % 0x1000 - 0x800;
            v.vy = 0;
            v.vz = func_80042DA8() % 0x1000 - 0x800;
            func_8003A08C(&v, &v);
            a = func_801B0080(&up, &v, &n);
            q->unk14 = a;
            if (n.vy < 0) {
                q->unk14 = -a;
            }
            q->unk16 = 0;
            k = p->unk10 + func_80042DA8() % 448;
            q->unkC = q->unk4 + (k * v.vx >> 12);
            q->unkE = 0;
            q->unk10 = q->unk8 + (k * v.vz >> 12);
            q->unkC = (q->unkC - q->unk4) / 16;
            q->unkE = -(func_80042DA8() % 60 + 0xFA);
            q->unk10 = (q->unk10 - q->unk8) / 16;
            q->unk18 = c;
            q->unk1C = -q->unk6 / 24;
        }
    }
    if (p->unk2 == 0x11) {
        func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x19E);
    }
    if (p->unk2 >= 0x3C) {
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B2170(void) {
    MgTask *p;
    MgTask *q;
    MgTask *a;
    MgSVec v;
    M2C_UNK *f;
    s32 i;
    s32 n;
    s32 k;
    s32 id;

    i = 0;
    n = 0;
    for (; i < 10; i++) {
        if (1 << i & D_801DF48C) {
            n++;
            if (n == 1) {
                id = i;
            }
        }
    }
    q = &D_80162978[D_8015169C];
    q->unk0 = -1;
    a = D_80162978;
    p = &a[func_800BBEAC(&func_801B0D24)];
    if (n == 1) {
        func_800D3994(id, D_8015190F[id][0], &p->unk4);
        k = 0x460;
        func_800D3994(id, D_80151919[id][0], &v);
        p->unk6 = v.vy - 0x1C0;
        f = &func_801B1D64;
    } else {
        func_800D54EC(D_801DF48C, &p->unk4);
        k = 0xA80;
        p->unk6 = -0x620;
        f = &func_801B1E7C;
    }
    q = (MgTask *)((func_800BBEAC(f) << 5) + (s32)a);
    *(CfB8 *)&q->unk4 = *(CfB8 *)&p->unk4;
    q->unk10 = k;
    p->unk6 -= 0x2A0;
    p->unkC = (D_80151A46[D_801DF494][0] + 0x800) & 0xFFF;
    p->unk16 = 0x2A;
}

void func_801B2350(void) {
    MgSVec v;
    MgSVec rot;
    MgMat m;
    u8 pad[8];
    MgTask *b;
    MgTask *p;
    MgSVec *s;
    s32 i;
    s32 n;

    i = 0;
    n = 0;
    for (; i < 10; i++) {
        if (1 << i & D_801DF48C) {
            n++;
            if (n == 1) {
                D_801DF490 = i;
            }
        }
    }
    D_80162978[D_8015169C].unk0 = -1;
    b = D_80162978;
    p = &b[func_800BBEAC(&func_801B0F00)];
    func_800D3994(D_801DF494, D_8015190F[D_801DF494][0], &p->unk4);
    func_800D3994(D_801DF494, D_80151919[D_801DF494][0], &v);
    s = &D_801DF498;
    p->unk6 = v.vy - 0x460;
    p->unk14 = D_80151A46[D_801DF494][0];
    p->unk1C = 0;
    p->unk18 = 0x460;
    p->unk1A = 0x2A;
    p->unk1E = 0x63;
    func_800D3994(D_801DF490, D_80151919[D_801DF490][0], s);
    if (s->vy >= 0) {
        s->vy = -0x64;
    }
    if (D_801DF494 != D_801DF490) {
        D_801DF4AC[0] = s->vx - p->unk4;
        D_801DF4B0.v = 0;
        D_801DF4B4 = s->vz - p->unk8;
        func_8003A08C((MgVec *)D_801DF4AC, (MgVec *)D_801DF4AC);
    } else {
        rot.vx = 0;
        rot.vy = p->unk14;
        rot.vz = 0;
        func_8003BF8C(&rot, &m);
        func_8003AB84(&m, &D_801C7434, (MgVec *)D_801DF4AC);
    }
    D_801DF4A8 = 0x5A;
    rot.vx = 0;
    rot.vy = p->unk14;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    func_8003AB84(&m, &D_801C7444, &D_801C7444);
}

INCLUDE_RODATA("../asm/us/magic_conf/nonmatchings/text", D_801B002C);

void func_801B2618(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *f;

    D_801DF488 = &D_80162978[func_800BBEAC(&D_801B002C)];
    func_800D2980(&D_801B26C0, 0, 0, 0);
    f = &func_801B2170;
    if (arg2 != 0) {
        f = &func_801B2350;
    }
    func_800BBEAC(f);
    D_801DF48C = arg0;
    D_801DF494 = arg1;
}
