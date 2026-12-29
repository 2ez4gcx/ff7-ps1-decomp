#include "common.h"
#include "magic_garyu/decls.h"

M2C_UNK *func_801B0060(void) {
    func_801B36B0();
    return &D_801D48D8;
}

M2C_UNK *func_801B0088(void) {
    func_801B3780();
    return &D_801D48D8;
}

void func_801B00B0(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;
    void *tbl;
    s32 t;

    p = &D_801621F0[D_801590D4];
    rot.vx = p->unk14;
    rot.vy = 0;
    rot.vz = p->unk18;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    t = p->unk1C;
    scale.vx = scale.vy = scale.vz = t;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    tbl = D_801D6268[p->unk1E];
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk4 = 0;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = tbl;
    if (p->unk2 >= 0xE) {
        ((MgScratch *)0x1F800000)->unk4 = 8;
        ((MgScratch *)0x1F800000)->unkA = 0x80 - (p->unk2 - 0xE) * 0x15;
    }
    D_801D62EC = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D62EC);
    if (p->unk2 >= 0x14) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk6 += p->unkE;
        p->unkE += (s16)p->unkE >> 3;
        p->unk14 += p->unk16;
        p->unk2++;
        p->unk18 += p->unk1A;
    }
}

void func_801B02B0(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 clut;
    s32 neg;
    s32 tp;
    s32 q;
    s32 e;
    s32 tag;
    GyFt4 *p;
    u8 *pj;
    u8 *tb;
    s8 ua;
    s8 ub;
    s8 va;
    s8 vb;

    tp = 0;
    clut = 0x3FF0;
    i = 0;
    neg = -2;
    tb = (u8 *)D_801DA0D4;
    tag = 0x09000000;
    for (; i < 15; i++) {
        q = (i << 12) / 16;
        vb = neg - (q * 0xFE >> 12);
        q = ((i + 1) << 12) / 16;
        va = neg - (q * 0xFE >> 12);
        for (j = 0; j < 16; j++) {
            e = 0;
            m = j % 8;
            if (m < 4) {
                ua = m * 16;
                ub = ua | 0xF;
            } else {
                e = 8;
                m = e - m;
                ua = m * 16 - 1;
                ub = m * 16 - 0x10;
            }
            pj = tb + j * 0x50;
            do {
                k = 0;
            } while (0);
            p = (GyFt4 *)(i * 0x500 + (s32)pj);
loopk:
            p->col = 0x2E808080;
            tp = 0xAC;
            do {
                p->tag = tag;
            } while (0);
            p->u2 = ua;
            p->u0 = ua;
            p->u3 = ub;
            p->u1 = ub;
            p->v1 = va;
            p->v0 = va;
            p->v3 = vb;
            p->v2 = vb;
            p->clut = clut;
            p->tpage = tp;
            p++;
            do {
                k++;
            } while (0);
            if (k < 2) {
                goto loopk;
            }
        }
    }
    for (i = 0; i < 16; i++) {
        D_801D9F94[i].unk0 = 0;
        D_801D9F94[i].unk4 = 0;
        D_801D9F94[i].unk2 = i * 10 / 15;
        D_801D9F94[i].unk10 = 0x258;
    }
}

void func_801B0480(s32 arg0, s32 arg1) {
    s32 col;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 a;
    s32 sc;
    s32 t;
    GrQuad *q;

    col = (arg1 | (arg1 << 8) | (arg1 << 16)) | 0x2E000000;
    k = 0;
    n = 0;
    j = arg0;
    *(MgB8 *)D_801D6278 = *(MgB8 *)&D_801D9F94[0];
    sc = D_801D9F94[0].unk10;
l1:
    D_801D6278->p[k][n].vx = D_801D6278->base.vx + (sc * func_80039A74(j) >> 12);
    D_801D6278->p[k][n].vy = D_801D6278->base.vy;
    D_801D6278->p[k][n].vz = D_801D6278->base.vz + (sc * func_80039B40(j) >> 12);
    j += 0x100;
    n++;
    if (n < 16) {
        goto l1;
    }
    for (i = 1; i < 16; i++) {
        k ^= 1;
        arg0 -= 0x40;
        j = 0;
        a = arg0;
        *(MgB8 *)D_801D6278 = *(MgB8 *)&D_801D9F94[i];
        sc = D_801D9F94[i].unk10;
l2:
        do {
            D_801D6278->p[k][j].vx = D_801D6278->base.vx + (sc * func_80039A74(a) >> 12);
        } while (0);
        D_801D6278->p[k][j].vy = D_801D6278->base.vy;
        D_801D6278->p[k][j].vz = D_801D6278->base.vz + (sc * func_80039B40(a) >> 12);
        a += 0x100;
        j++;
        if (j < 16) {
            goto l2;
        }
        j = 0;
        do {
            n = j + 1;
            q = &D_801D9BD4[i].q[j][D_801D6274];
            D_801D6278->otz = func_8003BD7C(&D_801D6278->p[k][j], &D_801D6278->p[k][n % 16], &D_801D6278->p[k ^ 1][j], &D_801D6278->p[k ^ 1][n % 16], &q->xy0, &q->xy1, &q->xy2, &q->xy3, &D_801D6278->ext, &D_801D6278->flag);
            if (!(D_801D6278->flag & 0x60000)) {
                q->rgbc = col;
                t = ((D_801D6278->otz >> 2) << 2) + 0x70;
                func_80046794(D_801517C0 + t, q);
            }
            j = n;
        } while (j < 16);
    }
    D_801D6274 ^= 1;
}

void func_801B0808(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 j;
    s32 t;
    s32 v;
    s32 r;
    s32 x;
    s32 y;
    s32 k;

    for (i = 15, k = 14; i >= 0; k--, i--) {
        t = (i << 12) / 15;
        if (i > 0) {
            r = func_80042DA8();
            x = (u16)D_801D9F88[i].x - 0x10;
            D_801D9F9C[i].x = x + r % 0x20;
            r = func_80042DA8();
            x = (u16)D_801D9F9C[k].y - 0x10;
            D_801D9F9C[i].y = x + r % 0x20;
            r = func_80042DA8();
            x = (u16)D_801D9F9C[k].z - 0x10;
            D_801D9F9C[i].z = x + r % 0x20;
        } else {
            D_801D9F9C[i].x = D_801D627C[0];
            D_801D9F9C[i].y = D_801D627C[1];
            D_801D9F9C[i].z = D_801D627C[2];
            r = func_80042DA8();
            x = (u16)D_801D6284[0] - 0x80;
            D_801D6284[0] = x + r % 0x100;
            r = func_80042DA8();
            x = (u16)D_801D6284[1] - 0x80;
            D_801D6284[1] = x + r % 0x100;
            r = func_80042DA8();
            do {
                y = (u16)D_801D6284[2] - 0x80;
                D_801D6284[2] = y + r % 0x100;
                D_801D627C[0] += func_80039A74(D_801D6284[0]) << 9 >> 12;
                D_801D627C[1] += func_80039A74(D_801D6286) << 9 >> 12;
                D_801D627C[2] += func_80039A74(D_801D6288) << 9 >> 12;
            } while (0);
        }
        D_801D628C->vx = (u32)func_80039A74(D_801D9F9C[i].x) >> 3;
        D_801D628C->vy = (u32)func_80039A74(D_801D9F9C[i].y) >> 3;
        D_801D628C->vz = (u32)func_80039A74(D_801D9F9C[i].z) >> 3;
        func_8003C21C((u16 *)D_801D628C, (u16 *)((u8 *)D_801D628C + 0x18));
        D_801D628C->vy = 0;
        D_801D628C->vz = 0;
        D_801D628C->vx = arg2 * ((t * 0xE00 >> 12) + 0x200) >> 12;
        func_8003B2CC((MgMat *)((u8 *)D_801D628C + 0x18), (u16 *)D_801D628C, (u16 *)D_801D628C);
        D_801D9F94[i].unk0 = D_801D628C->vx;
        D_801D9F94[i].unk2 = -(arg0 * t >> 12) + ((s16)D_801D628C->vy >> 4);
        D_801D9F94[i].unk4 = D_801D628C->vz;
        v = func_80039A74(t << 11 >> 12);
        for (j = 0; j < 1; j++) {
            v = func_80039A74(v / 4);
        }
        D_801D9F94[i].unk10 = arg1 * (0x1000 - ((0x1000 - arg3) * v >> 12)) >> 12;
    }
}

void func_801B0C9C(void) {
    MgMat m;
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 k;
    s32 c;
    s32 x;
    s32 b;
    s32 y;
    s32 z;
    s32 i;
    s32 r;
    s32 a;
    s16 w;

    p = &D_801621F0[D_801590D4];
    if (p->unk2 == 0) {
        if (D_80062D98 == 0) {
            func_801B02B0();
        }
    }
    k = p->unk2;
    if (k < 10) {
        c = (k << 7) / 10;
    } else if (k < 0x36) {
        c = 0x80;
    } else {
        c = 0x80 - ((k - 0x36) << 7) / 12;
    }
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0x11) {
            t = (t << 12) / 17;
            z = 0xE00;
            x = ((t * 790) >> 12) + 0xA;
            b = ((t * 500) >> 12) + 0x258;
            y = ((t * 200) >> 12) + 0x32;
        } else {
            t -= 0x11;
            if (t < 10) {
                p->unk4 += p->unkC;
                p->unk8 += p->unk10;
                p->unkC -= (s16)p->unkC >> 3;
                p->unk10 -= (s16)p->unk10 >> 3;
                t = (t << 12) / 10;
                x = ((t * 1800) >> 12) + 0x320;
                b = ((t * 1000) >> 12) + 0x44C;
                y = ((t * 250) >> 12) + 0xFA;
                z = (-(t * 1280) >> 12) + 0xE00;
            } else {
                t -= 10;
                if (t < 0x16) {
                    t = (t << 12) / 22;
                    x = ((t * 6400) >> 12) + 0xA28;
                    b = ((t * 2000) >> 12) + 0x834;
                    y = ((t * 1200) >> 12) + 0x1F4;
                    z = (-(t * 992) >> 12) + 0x900;
                } else {
                    t -= 0x16;
                    if (t >= 0x11) {
                        p->unk0 = -1;
                        return;
                    }
                    t = (t << 12) / 17;
                    x = (-(t * 4000) >> 12) + 0x2328;
                    b = (-(t * 2300) >> 12) + 0x1004;
                    y = (-(t * 800) >> 12) + 0x6A4;
                    z = ((t << 10) >> 12) + 0x520;
                }
            }
        }
        func_801B0808(x, b, y, z);
    }
    D_801D62A8.t0 = p->unk4;
    D_801D62A8.t2 = p->unk8;
    func_8003A63C(&D_800FA63C, (MgMat *)((u8 *)&D_801D62A8 - 0x14), &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    func_801B0480(p->unk2 << 7, c);
    *(MgB8 *)&D_801D9DD0 = *(MgB8 *)&p->unk4;
    D_801D9DD6 = b;
    if (D_80062D98 == 0) {
        if ((u32)((u16)p->unk2 - 0x20) < 0x17) {
            for (i = 0; i < 3; i++) {
                if (D_80163C78 >= 0x33) {
                    break;
                }
                q = &D_801621F0[func_800BC04C((void *)func_801B00B0)];
                r = func_80042DA8();
                a = r / 0x1000;
                a = r - a * 0x1000;
                func_80042DA8();
                q->unk4 = p->unk4 + ((func_80039B40(a) * b) >> 12);
                q->unk6 = p->unk6;
                q->unk8 = p->unk8 - ((func_80039A74(a) * b) >> 12);
                q->unkE = -(func_80042DA8() % 108 + 0x26);
                q->unk18 = 0;
                q->unk14 = 0;
                q->unk16 = func_80042DA8() % 230 + 0x40;
                q->unk1A = func_80042DA8() % 180 + 0x30;
                w = func_80042DA8() % 1408 + 0x260;
                q->unk1C = w;
                q->unk1E = w % 3;
            }
        }
        p->unk2++;
    }
}

void func_801B12FC(MgMat *arg0, u16 *arg1, u16 *arg2) {
    u16 v[3];
    MgMat m1;
    MgMat m2;

    v[0] = arg0->t[0] - D_800FA63C.t[0];
    v[1] = arg0->t[1] - D_800FA63C.t[1];
    v[2] = arg0->t[2] - D_800FA63C.t[2];
    func_8003BF3C(&D_800FA63C, &m1);
    func_8003B2CC(&m1, v, v);
    func_8003A79C(&m1, arg0, &m2);
    func_8003B2CC(&m2, arg1, arg2);
    arg2[0] += v[0];
    arg2[1] += v[1];
    arg2[2] += v[2];
}

void func_801B1400(void) {
    MgTask *e;
    u16 *q;
    u16 *p0;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 r;
    s32 s;
    s32 n;
    s32 u;

    e = &D_801621F0[D_801590D4];
    for (i = 0; i < 0x8C; i++) {
        if (D_801D90B0[i].unk0 != 0) {
            D_801D62BC[0] = D_801D90B0[i].unk2 << 1;
            func_800D4368(&D_801D90B0[i].unk4, D_801D90B0[i].unk16, -(D_801D90B0[i].unk16 >> 3));
            D_801D62EC = func_800D4D90(&D_801D62BC[-4], D_801517C0 + 0x70, 0xC, D_801D62EC);
            if (D_80062D98 == 0) {
                D_801D90B0[i].unk4 += D_801D90B0[i].unkC;
                D_801D90B0[i].unk8 += D_801D90B0[i].unk10;
                D_801D90B0[i].unkC -= D_801D90B0[i].unkC >> 3;
                D_801D90B0[i].unk10 -= D_801D90B0[i].unk10 >> 3;
                if (D_801D90B0[i].unk2 >= 7) {
                    D_801D90B0[i].unk0 = 0;
                }
                D_801D90B0[i].unk2++;
            }
        }
    }
    if (D_80062D98 == 0) {
        if (e->unk2 >= 0x4B) {
            e->unk0 = -1;
        }
        if (e->unk2 < 0x41) {
            p0 = &D_801D9DD6;
            s = (s16)((s16)p0[0] / 3) << 4;
            i = 0;
            q = &D_801D9DD6;
            do {
                for (j = 0; j < 0x8C; j++) {
                    if (D_801D90B0[j].unk0 == 0) {
                        break;
                    }
                }
                if (j >= 0x8C) {
                    break;
                }
                D_801D90B0[j].unk0 = 1;
                D_801D90B0[j].unk2 = 0;
                r = func_80042DA8();
                a = r / 0x1000;
                a = r - a * 0x1000;
                b = func_80042DA8();
                n = (s16)q[0];
                b = n + b % (n >> 2);
                D_801D90B0[j].unk4 = q[-3] + ((func_80039B40(a) * b) >> 12);
                D_801D90B0[j].unk6 = 0;
                D_801D90B0[j].unk8 = q[-1] - ((func_80039A74(a) * b) >> 12);
                i++;
                u = 0x3C;
                b = func_80042DA8() % 50 + (e->unk2 * 8 + u);
                D_801D90B0[j].unkC = (func_80039B40(a) * b) >> 12;
                D_801D90B0[j].unk10 = -((func_80039A74(a) * b) >> 12);
                u = 0x800;
                a = func_80042DA8() % 2560 + (e->unk2 * 8 + u);
                D_801D90B0[j].unk16 = (s * a) >> 12;
            } while (i < 9);
        }
        e->unk2++;
    }
}

void func_801B18DC(void) {
    u8 pad[8];
    MgTask *e;
    MgPart18 *base;
    MgPart18 *p;
    u16 *frame;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 r;
    s32 s;

    i = 0;
    e = &D_80162978[D_8015169C];
    base = D_801D63B0[e->unk1C];
    frame = D_801D62C8;
    do {
        p = &base[i];
        if (p->unk0 != 0) {
            frame[0] = p->unk2;
            func_800D4368(&p->unk4, p->unk16, -(p->unk16 >> 3));
            D_801D62EC = func_800D4D90(frame - 4, D_801517C0 + 0x70, 0xC, D_801D62EC);
            if (D_80062D98 == 0) {
                p->unk4 += p->unkC;
                p->unk8 += p->unk10;
                p->unkC -= p->unkC >> 3;
                p->unk10 -= p->unk10 >> 3;
                if (p->unk2 >= 0xF) {
                    p->unk0 = 0;
                }
                p->unk2++;
            }
        }
        i++;
    } while (i < 0x30);
    if (D_80062D98 == 0) {
        if (e->unk2 >= 0x14) {
            e->unk0 = -1;
        }
        if (e->unk2 < e->unk18) {
            i = 0;
            s = e->unk10 * 0x10;
            if (e->unk1A > 0) {
                do {
                    for (j = 0; j < 0x30; j++) {
                        if (base[j].unk0 == 0) {
                            break;
                        }
                    }
                    if (j >= 0x30) {
                        break;
                    }
                    p = (MgPart18 *)(j * 0x18 + (s32)base);
                    p->unk0 = 1;
                    p->unk2 = 0;
                    r = func_80042DA8();
                    a = r / 0x1000;
                    a = r - a * 0x1000;
                    b = e->unk14 + func_80042DA8() % e->unk16;
                    p->unk4 = e->unk4 + ((func_80039B40(a) * b) >> 12);
                    p->unk6 = e->unk6;
                    p->unk8 = e->unk8 - ((func_80039A74(a) * b) >> 12);
                    b = e->unkC + func_80042DA8() % e->unkE + (e->unk14 >> 4);
                    p->unkC = (func_80039B40(a) * b) >> 12;
                    p->unk10 = -((func_80039A74(a) * b) >> 12);
                    a = func_80042DA8() % 2816 + 0x600;
                    p->unk16 = (s * a) >> 12;
                    i++;
                } while (i < e->unk1A);
            }
        }
        e->unk2++;
    }
}

void func_801B1C9C(void) {
    MgTask *p;
    MgTask *q;
    s32 s0;
    s32 i;
    s32 idx;
    s16 t;

    if (D_80062D98 != 0) {
        return;
    }
    p = &D_801621F0[D_801590D4];
    s0 = p->unk14;
    if (p->unk1C < p->unk16) {
        p->unk1C++;
        if (p->unk1C == p->unk16 && D_801D9DD8[s0].flag > 0) {
            D_80151909[s0][0] |= 0x11;
            for (i = 0; i < D_801D9DD8[s0].val; i++) {
                idx = D_801D9DD8[s0].pad[i];
                D_80151909[idx][0] |= 0x11;
            }
        }
        return;
    }
    if (D_801D9F90 & 0x20000000) {
        p->unk0 = -1;
        return;
    }
    if (D_801D9F90 & 0x40000000) {
        return;
    }
    if (D_801D9DD8[s0].flag > 0) {
        if (p->unk2 < 0x23) {
            if (D_80151A4C[s0].vy >= -9999) {
                D_80151A4C[s0].vy += p->unk6;
                p->unk6 += (s16)p->unk6 / 6;
                D_80151A44[s0][1] += p->unkC;
                p->unkC += p->unkE;
                p->unkE += (s16)p->unkE >> 4;
            }
        } else if (p->unk1A == 0) {
            if (p->unk2 == 0x23) {
                p->unk6 = D_80151A4C[s0].vy;
                p->unkA = (s16)p->unk6 / 10;
            }
            p->unk6 -= p->unkA;
            D_80151A4C[s0].vy = p->unk6 + p->unk18;
            D_80151A48[s0][0] = 0x800;
            D_80151A44[s0][1] += p->unkC;
            p->unkC += p->unkE;
            p->unkE -= (s16)p->unkE >> 3;
        }
        for (i = 0; i < D_801D9DD8[s0].val; i++) {
            idx = D_801D9DD8[s0].pad[i];
            D_80151A40[idx].pos = D_80151A40[s0].pos;
            D_80151A40[idx].pre = D_80151A40[s0].pre;
        }
    }
    if (p->unk2 >= 0x2D) {
        if (D_801D9DD8[s0].flag > 0) {
            if (p->unk1A == 0) {
                q = &D_80162978[func_800BBEAC((void *)func_801B18DC)];
                *(GyB8 *)&q->unk4 = *(GyB8 *)D_801D6304[s0];
                q->unkC = 0x5A;
                q->unkE = 0x46;
                q->unk6 = 0;
                t = ((s16)D_801518F6[s0][0] / 3);
                q->unk18 = 2;
                q->unk1A = 0xA;
                q->unk14 = t * 2;
                q->unk16 = (s16)(t * 2) >> 3;
                q->unk10 = q->unk14 + 0xE0;
                if (q->unk10 >= 0x4F3) {
                    q->unk10 = 0x4F2;
                }
                q->unk1C = s0;
                for (i = 0x2F; i >= 0; i--) {
                    D_801D63B0[s0][i].unk0 = 0;
                }
                func_800D55F4(0x20, func_800D56A8(&q->unk4), 0xA6);
            }
            D_80151A4C[s0].vy = D_801D6304[s0][1];
            *(GyB8 *)((u8 *)&D_80151A4C[s0] - 8) = D_801D6354[s0];
            if (!(D_801D63A4[s0] & 0x10)) {
                D_80151909[s0][0] &= 0xEF;
            }
            if (!(D_801D63A4[s0] & 1)) {
                D_80151909[s0][0] &= 0xFE;
            }
            i = 0; while (i < D_801D9DD8[s0].val) {
                idx = D_801D9DD8[s0].pad[i];
                D_80151A4C[idx].vy = D_801D6304[idx][1];
                *(GyB8 *)((u8 *)&D_80151A4C[idx] - 8) = D_801D6354[idx];
                if (!(D_801D63A4[idx] & 0x10)) {
                    D_80151909[idx][0] &= 0xEF;
                }
                if (!(D_801D63A4[idx] & 1)) {
                    D_80151909[idx][0] &= 0xFE;
                } i++;
            }
        }
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B2654(void) {
    MgTask *p;
    s32 t;
    s32 c;
    s16 v;
    s16 *q;
    s8 *frame;

    p = &D_80162978[D_8015169C];
    D_801D62D4[0] = p->unk2;
    t = p->unk2;
    if (t >= 7) {
        c = 0x60 - (t - 7) * 0xC;
    } else {
        c = 0x60;
    }
    frame = &D_801D62D0;
    q = &p->unk1C;
    *frame = D_801D62D1 = D_801D62D2 = c;
    v = (u16)*q;
    func_800D4368(&p->unk4, v, -(v >> 3));
    D_801D62EC = func_800D4D90(frame - 4, D_801517C0 + 0x70, 0xC, D_801D62EC);
    if (p->unk2 >= 0xF) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk8 += p->unk10;
        p->unk2++;
        p->unkC -= (s16)p->unkC >> 3;
        p->unk10 -= (s16)p->unk10 >> 3;
    }
}

void func_801B27B0(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;
    s32 t;
    s16 h;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    t = p->unk14 * D_801D62D8[p->unk2] >> 12;
    scale.vx = scale.vy = scale.vz = t;
    func_8003B35C(&m, &scale);
    h = (u16)p->unk14;
    func_800D4284(&p->unk4, -(h >> 3), &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801D3A04;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801D62EC = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D62EC);
    if (p->unk2 >= 3) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2 += 1;
    }
}

void func_801B2918(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgSVec w;
    MgTask *p;
    s16 *q;
    s32 t;
    s16 h;

    rot.vx = 0;
    rot.vy = 0;
    p = &D_80162978[D_8015169C];
    rot.vz = p->unkC;
    func_8003BF8C(&rot, &m);
    t = p->unk14;
    scale.vx = scale.vy = scale.vz = t;
    func_8003B35C(&m, &scale);
    q = &p->unk4;
    w.vx = 0;
    w.vy = 0;
    w.vz = -0x22B;
    func_801B12FC((MgMat *)((u8 *)D_800FA6E0 + (D_801D62F8 << 6)), (u16 *)&w, (u16 *)q);
    h = (u16)p->unk14;
    func_800D4284(q, -(h >> 3), &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801D3DE0;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801D62EC = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D62EC);
    if (p->unk2 >= 0xC) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        if (p->unk2 < 5) {
            p->unk14 += p->unk16;
        }
        if (p->unk2 >= 6) {
            p->unk14 -= p->unk1A;
        }
        p->unk2 += 1;
    }
}

void func_801B2AF4(void) {
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 ang;
    s32 r;
    s32 mul;
    u8 pad[8];

    if (D_80062D98 == 0) {
        mul = 0xDC0;
        i = 0;
        p = &D_80162978[D_8015169C];
        if (p->unk1A > 0) {
            do {
                q = &D_80162978[func_800BBEAC((void *)func_801B2654)];
                ang = func_80042DA8() % 0x1000;
                r = p->unk14 + func_80042DA8() % p->unk16;
                q->unk4 = p->unk4 + (func_80039B40(ang) * r >> 12);
                q->unk6 = p->unk6;
                q->unk8 = p->unk8 + (func_80039A74(ang) * r >> 12);
                r = p->unkC + func_80042DA8() % p->unkE;
                q->unkC = func_80039B40(ang) * r >> 12;
                q->unkE = 0;
                q->unk10 = func_80039A74(ang) * r >> 12;
                ang = func_80042DA8() % 2560 + 0x800;
                q->unk1C = mul * ang >> 12;
                i++;
            } while (i < p->unk1A);
        }
        if (p->unk2 >= p->unk18) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B2D34(void) {
    GyStack st;
    MgTask *p;
    MgTask *q;
    MgTask *r;
    s32 i;
    s32 j;
    s32 k;
    s32 cnt;

    if ((D_801D9F90 & 0x40000000) || D_80062D98 != 0) {
        return;
    }

    p = &D_801621F0[D_801590D4];

    if (p->unk2 == 0x18) {
        q = &D_80162978[func_800BBEAC((void *)func_801B2918)];
        *(MgB8 *)&q->unk4 = *(MgB8 *)D_801D62FC;
        q->unkE = 0x12C;
        q->unk16 = 0x3D7;
        q->unk14 = 0x3D7;
        q->unkC = 0;
        q->unk1A = 0x333;
        func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x130);
    }

    if (p->unk2 == 0x1E) {
        q = &D_80162978[func_800BBEAC((void *)func_801B27B0)];
        st.v.vx = 0;
        st.v.vy = 0;
        st.v.vz = -0x22B;
        func_801B12FC((MgMat *)((u8 *)D_800FA6E0 + (D_801D62F8 << 6)), (u16 *)&st.v, (u16 *)&q->unk4);
        q->unk14 = 0x1CCC;
    }

    if (p->unk2 == 0x25) {
        r = &D_801621F0[func_800BC04C((void *)func_801B0C9C)];
        st.v.vx = 0;
        st.v.vy = 0;
        st.v.vz = 0;
        func_801B12FC((MgMat *)((u8 *)D_800FA6E0 + (D_801D62F8 << 6)), (u16 *)&st.v, (u16 *)D_801D62FC);
        *(MgB8 *)&r->unk4 = *(MgB8 *)D_801D62FC;
        r->unkC = ((p->unk4 - ((MgSVec *)D_801D62FC)->vx) / 10) * 2;
        r->unk10 = ((p->unk8 - D_801D6300) / 10) * 2;
    }

    if (p->unk2 == 0x35) {
        func_800D55F4(0x20, 0x40, 0x182);
    } else if (p->unk2 == 0x69 || (D_801D9F90 & 0x20000000)) {
        func_800D55F4(0x20, 0x40, 0);
    }

    if (p->unk2 == 0x25) {
        func_800BC04C((void *)func_801B1400);
        *(MgB8 *)&D_801D9DD0 = *(MgB8 *)D_801D62FC;
        D_801D9DD6 = 0x258;
    }

    if (p->unk2 == 0x3C) {
        for (i = 0; i < 10; i++) {
            if (D_801D62F4 & (u32)(1 << i)) {
                cnt = 0;
                for (k = 0; k < 10; k++) {
                    if (i != k && D_80151A4C[i].vx == D_80151A4C[k].vx && D_80151A4C[i].vz == D_80151A4C[k].vz) {
                        st.arr[cnt] = k;
                        cnt++;
                    }
                }
                q = &D_801621F0[func_800BC04C((void *)func_801B1C9C)];
                q->unk14 = i;
                q->unk1A = D_80161DE8 & (1 << i);
                for (k = 0; k < cnt; k++) {
                    s32 idx = st.arr[k];
                    gte_use(k);
                    gte_clob_v0();
                    gte_clob_v1();
                    if (D_801D9DD8[idx].flag >= 0) {
                        q->unk16 = D_801D9DD8[idx].flag;
                        break;
                    }
                    gte_clob_a0();
                }
                if (k < cnt) {
                    continue;
                }
                q->unk6 = -(func_80042DA8() % 30 + 0x28);
                q->unkC = 0;
                q->unkE = func_80042DA8() % 34 + 0x1C;
                if (q->unk6 & 1) {
                    q->unkE = -q->unkE;
                }
                q->unk16 = func_80042DA8() % 7 + 1;
                q->unk1C = 0;
                func_800D3994(i, D_80151919[i][0], &st.v);
                q->unk18 = st.v.vy;
                D_801D9DD8[i].flag = q->unk16;
                D_801D9DD8[i].val = cnt;
                for (j = 0; j < cnt; j++) {
                    gte_use(j);
                    D_801D9DD8[i].pad[j] = st.arr[j];
                }
            }
        }
    }

    if (p->unk2 == 0x5F) {
        for (i = 0; i < 10; i++) {
            if (D_801D62F4 & (u32)(1 << i)) {
                func_800D5774(i);
            }
        }
        D_801D9F90 = 0x40000040;
    }

    if (p->unk2 == 0x6E) {
        if (!(D_801D9F90 & 0x20000000)) {
                for (i = 0; i < 10; i++) {
                if (D_801D62F4 & (u32)(1 << i)) {
                    func_800D5774(i);
                }
            }
        }
    }

    if (p->unk2 >= 0x78 || (D_801D9F90 & 0x20000000)) {
        p->unk0 = -1;
        D_801D9F90 |= 0x800000C0;
    }

    p->unk2++;
}

void func_801B3434(void) {
    s32 i;

    D_80162978[D_8015169C].unk0 = -1;
    func_800D3994(D_801D62F8, D_80151909[D_801D62F8][6], D_801D62FC);
    D_801D6302 = D_801518F6[D_801D62F8][0];
    func_800D54EC(D_801D62F4, &D_801621F0[func_800BC04C((void *)func_801B2D34)].unk4);
    for (i = 0; i < 10; i++) {
        *(GyB8 *)&D_801D6304[i] = *(GyB8 *)&D_80151A4C[i];
        D_801D6354[i] = *(GyB8 *)((u8 *)&D_80151A4C[i] - 8);
        D_801D9DD8[i].flag = -1;
        D_801D63A4[i] = D_80151909[i][0];
        D_801D9DD8[i].val = 0;
    }
}

void func_801B35F0(void) {
    MgTask *p;
    s16 t;

    p = &D_80162978[D_8015169C];
    if (D_801D9F90 & p->unk1C) {
        t = (u16)p->unk2 + 1;
        p->unk2 = t;
        if (t >= 6) {
            p->unk0 = -1;
        }
    }
}

void func_801B3654(void) {
    s32 var_v1;

    if (D_800F8368 != 0) {
        var_v1 = D_801D62E8 + 0xE000;
    } else {
        var_v1 = D_801D62E8;
    }
    D_801D62EC = var_v1;
    if (D_801D9F90 < 0) {
        *D_801D62F0 = -1;
    }
}

s32 func_801B36B0(arg0, arg1) {
    s32 r;

    D_801D62E8 = (s32)&D_801B381C;
    D_801D62F0 = (s32 *)&D_801621F0[func_800BC04C((void *)func_801B3654)];
    func_800D2980(&D_801B381C, 0, 0, 0);
    D_80162994[func_800BBEAC((void *)func_801B35F0)].unk0 = 0x40;
    r = func_800BBEAC((void *)func_801B3434);
    D_801D62F4 = arg0;
    D_801D62F8 = arg1;
    D_801D9F90 = 0;
    return r;
}

void func_801B3780(arg0, arg1) {
    D_80162994[func_800BBEAC((void *)func_801B35F0)].unk0 = 0x80;
    D_801D9F90 &= 0xBFFFFFFF;
    if (arg0 == (1 << arg1)) {
        D_801D9F90 |= 0x20000000;
    }
    D_801D62F4 = arg0;
    D_801D62F8 = arg1;
}

INCLUDE_RODATA("../asm/us/magic_garyu/nonmatchings/text", D_801B0000);
