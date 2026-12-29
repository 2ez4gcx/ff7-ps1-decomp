#include "common.h"
#include "magic_wep4/decls.h"

void func_801B0054(void) {
    func_801B39A8();
}

void func_801B0074(s16 arg0, s16 *arg1, s16 *arg2) {
    MgSVec v;
    s32 lo;
    s32 hi;
    s32 i;
    s32 t;

    lo = 0x7FFF;
    hi = -0x8000;
    for (i = 0; i < D_801518F4[arg0].f0; i++) {
        func_800D3994(arg0, i, &v);
        t = v.vy;
        if (t < lo) {
            lo = t;
        }
        if (hi < t) {
            hi = t;
        }
    }
    *arg1 = lo;
    *arg2 = hi;
}

extern MgSVec D_801EF538[10];
extern MgSVec D_801EF588[10];
extern u8 D_801EF5D8[10];

void func_801B0178(void) {
    MgSVec sp10;
    MgSVec sp18;
    MgSVec sp20;
    MgMat sp28;
    MgTask *p;
    s32 idx;

    if (D_80062D98 != 0) {
        return;
    }
    p = &D_80162978[D_8015169C];
    idx = p->unk1C;
    if (p->unk2 == 0) {
        D_801EF538[idx] = D_801518F4[idx].sub.pos;
        D_801EF588[idx] = D_801518F4[idx].sub.rot;
        D_801EF5D8[idx] = D_801518F4[idx].f15;
        D_801518F4[idx].f15 |= 0x11;
        func_801B0074(idx, &p->unkC, &sp10.vx);
        func_800D3994(idx, D_801518F4[idx].f1B, &p->unk4);
        p->unk14 = func_80042DA8() % 180 + 0xA8;
        p->unk16 = func_80042DA8() % 208 + 0x96;
        p->unk18 = -(func_80042DA8() % 200 + 0x226);
        p->unk1A = func_80042DA8() % 14 + 0x22;
        p->unk12 = D_801EF538[idx].vy;
        p->unk2++;
        return;
    }
    p->unk12 += p->unk18;
    p->unk18 += p->unk1A;
    p->unk1A += p->unk1A >> 4;
    D_801518F4[idx].sub.rot.vx += p->unk14;
    D_801518F4[idx].sub.rot.vz += p->unk16;
    func_8003C21C(&D_801518F4[idx].sub.rot, &sp28);
    sp10.vx = p->unk4 - D_801EF538[idx].vx;
    sp10.vy = p->unk6 - D_801EF538[idx].vy;
    sp10.vz = p->unk8 - D_801EF538[idx].vz;
    func_8003B2CC(&sp28, &sp10, &sp18);
    sp20.vx = D_801EF538[idx].vx + sp10.vx - sp18.vx;
    sp20.vy = p->unk12 + (D_801EF538[idx].vy + sp10.vy - sp18.vy) - p->unk6;
    sp20.vz = D_801EF538[idx].vz + sp10.vz - sp18.vz;
    if (p->unk12 < D_801EF538[idx].vy) {
        if (p->unk14 != 0) {
            D_801518F4[idx].sub.pos = sp20;
        }
    } else if (p->unk14 != 0 && p->unk16 != 0) {
        D_801518F4[idx].sub.pos = D_801EF538[idx];
        D_801518F4[idx].sub.pos.vy = p->unk6;
        D_801518F4[idx].sub.rot.vx = 0x800;
        D_801518F4[idx].sub.rot.vy = ((u16)p->unk14 + (u16)p->unk16) * 4;
        D_801518F4[idx].sub.rot.vz = 0;
        p->unk16 = 0;
        p->unk14 = 0;
        func_800D5774(idx);
    }
    if (p->unk2 >= 0x1E) {
        D_801518F4[idx].sub.pos = D_801EF538[idx];
        D_801518F4[idx].sub.rot = D_801EF588[idx];
        if (!(D_801EF5D8[idx] & 0x10)) {
            D_801518F4[idx].f15 &= 0xEF;
        }
        if (!(D_801EF5D8[idx] & 1)) {
            D_801518F4[idx].f15 &= 0xFE;
        }
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B08D0(void) {
    MgSVec rot;
    MgMat m;
    u8 pad[0x20];
    MgVec v;
    MgTask *p;
    s32 u;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unkC;
    rot.vy = 0;
    rot.vz = p->unk10;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk14;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    u = D_801D4F18[p->unk18];
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk4 = 0;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = (void *)u;
    if (p->unk2 >= p->unk1E) {
        ((MgScratch *)0x1F800000)->unk4 = 8;
        ((MgScratch *)0x1F800000)->unkA = 0x80 - (p->unk2 - p->unk1E) * 0x15;
    }
    D_801ECF6C = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801ECF6C);
    if (p->unk2 >= p->unk1C) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk6 += p->unkE;
        p->unkE += p->unk12;
        if (p->unkE >= -0x31) {
            p->unkE = -0x32;
        } else {
            p->unk12 += p->unk12 >> 4;
        }
        p->unkC += p->unk16;
        p->unk10 += p->unk1A;
        p->unk2++;
    }
}

void func_801B0B0C(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *p;
    s16 k;

    p = &D_80162978[D_8015169C];
    if (p->unk1C > 0) {
        if (D_80062D98 == 0) {
            p->unk1C--;
        }
        return;
    }
    rot.vx = 0;
    rot.vy = p->unkC;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    k = p->unk14;
    scale.vx = scale.vz = k;
    scale.vy = p->unk18;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801D3D68;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unkA = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 >= 0xC) {
        ((MgScratch *)0x1F800000)->unkA = 0x80 - (p->unk2 - 0xC) * 0x10;
    }
    D_801ECF6C = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801ECF6C);
    if (p->unk2 >= 0x14) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk18 += p->unk1A;
        p->unk1A -= p->unk1A / 2;
        if (p->unk18 < 0) {
            p->unk18 = 0;
        }
        p->unk2++;
    }
}

void func_801B0D1C(void) {
    MgSVec v[6];
    s32 otz;
    WpTask *t;
    WpPolyG4 *p;
    WpPolyG4 *q;
    s32 idx;
    s32 x;
    s32 y;
    s32 z;

    t = (WpTask *)D_80162978 + D_8015169C;
    x = t->unk4 - ((s16)t->unk14 >> 1);
    v[4].vx = x;
    v[2].vx = x;
    v[0].vx = x;
    x = t->unk4 + ((s16)t->unk14 >> 1);
    v[5].vx = x;
    v[3].vx = x;
    v[1].vx = x;
    y = t->unk6;
    v[3].vy = 0;
    v[2].vy = 0;
    v[1].vy = y;
    v[0].vy = y;
    y = t->unk6 - 0x1F4;
    v[5].vy = y;
    v[4].vy = y;
    z = t->unk8;
    v[5].vz = z;
    v[4].vz = z;
    v[3].vz = z;
    v[2].vz = z;
    v[1].vz = z;
    v[0].vz = z;
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = (WpPolyG4 *)D_801ECF6C;
    q = p + 1;
    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
    gte_stszotz(&otz);
    idx = otz >> 2;
    if (idx > 0) {
        gte_ldv3(&v[3], &v[4], &v[5]);
        gte_rtpt();
        gte_stsxy3(&p->xy3, &q->xy0, &q->xy1);
        *(s32 *)&p->r0 = 0x70A060;
        p->c1 = 0x70A060;
        *(s32 *)((u8 *)p + 0x38) = 0x70A060;
        *(s32 *)((u8 *)p + 0x40) = 0x70A060;
        *(s32 *)((u8 *)p + 0x3C) = p->xy0;
        p->c2 = 0x305020;
        p->c3 = 0x305020;
        *(s32 *)((u8 *)p + 0x44) = p->xy1;
        p->tag.len = 8;
        *(s32 *)((u8 *)p + 0x28) = 0;
        *(s32 *)((u8 *)p + 0x30) = 0;
        p->code = 0x3A;
        p->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)p;
        q->tag.len = 8;
        q->code = 0x3A;
        q->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)q;
        q = p + 2;
    }
    D_801ECF6C = (s32)q;
    if (t->unk2 >= 0x1A) {
        t->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (t->unk2 >= t->unk18) {
            t->unk14 = t->unk14 - t->unk1A;
            t->unk1A = t->unk1A + (t->unk1A >> 5);
            if (t->unk14 < 2) {
                t->unk14 = 2;
            }
            t->unk4 = t->unk4 + t->unk16;
            t->unk16 = t->unk16 + (t->unk16 >> 5);
        }
        t->unk2++;
    }
}

void func_801B1044(void) {
    MgSVec v[6];
    s32 otz;
    WpTask *t;
    WpPolyG4 *p;
    WpPolyG4 *q;
    s32 idx;
    s32 x;
    s32 y;
    s32 z;

    t = (WpTask *)D_80162978 + D_8015169C;
    x = t->unk4 - ((s16)t->unk14 >> 1);
    v[4].vx = x;
    v[2].vx = x;
    v[0].vx = x;
    x = t->unk4 + ((s16)t->unk14 >> 1);
    v[5].vx = x;
    v[3].vx = x;
    v[1].vx = x;
    y = t->unk6;
    v[3].vy = 0;
    v[2].vy = 0;
    v[1].vy = y;
    v[0].vy = y;
    y = t->unk6 - 0x1F4;
    v[5].vy = y;
    v[4].vy = y;
    z = t->unk8;
    v[5].vz = z;
    v[4].vz = z;
    v[3].vz = z;
    v[2].vz = z;
    v[1].vz = z;
    v[0].vz = z;
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = (WpPolyG4 *)D_801ECF6C;
    q = p + 1;
    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
    gte_stszotz(&otz);
    idx = otz >> 2;
    if (idx > 0) {
        gte_ldv3(&v[3], &v[4], &v[5]);
        gte_rtpt();
        gte_stsxy3(&p->xy3, &q->xy0, &q->xy1);
        *(s32 *)&p->r0 = 0xB07070;
        p->c1 = 0xB07070;
        *(s32 *)((u8 *)p + 0x38) = 0xB07070;
        *(s32 *)((u8 *)p + 0x40) = 0xB07070;
        *(s32 *)((u8 *)p + 0x3C) = p->xy0;
        p->c2 = 0x603030;
        p->c3 = 0x603030;
        *(s32 *)((u8 *)p + 0x44) = p->xy1;
        p->tag.len = 8;
        *(s32 *)((u8 *)p + 0x28) = 0;
        *(s32 *)((u8 *)p + 0x30) = 0;
        p->code = 0x3A;
        p->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)p;
        q->tag.len = 8;
        q->code = 0x3A;
        q->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)q;
        q = p + 2;
    }
    D_801ECF6C = (s32)q;
    if (t->unk2 >= 0x1A) {
        t->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (t->unk2 >= t->unk18) {
            t->unk14 = t->unk14 - t->unk1A;
            t->unk1A = t->unk1A + (t->unk1A >> 5);
            if (t->unk14 < 2) {
                t->unk14 = 2;
            }
        }
        t->unk2++;
    }
}

void func_801B1348(void) {
    MgSVec v[6];
    s32 otz;
    WpTask *t;
    WpPolyG4 *p;
    WpPolyG4 *q;
    s32 idx;
    s32 x;
    s32 y;
    s32 z;

    t = (WpTask *)D_80162978 + D_8015169C;
    x = t->unk4 - ((s16)t->unk14 >> 1);
    v[4].vx = x;
    v[2].vx = x;
    v[0].vx = x;
    x = t->unk4 + ((s16)t->unk14 >> 1);
    v[5].vx = x;
    v[3].vx = x;
    v[1].vx = x;
    y = t->unk6;
    v[3].vy = 0;
    v[2].vy = 0;
    v[1].vy = y;
    v[0].vy = y;
    y = t->unk6 - 0x190;
    v[5].vy = y;
    v[4].vy = y;
    z = t->unk8;
    v[5].vz = z;
    v[4].vz = z;
    v[3].vz = z;
    v[2].vz = z;
    v[1].vz = z;
    v[0].vz = z;
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = (WpPolyG4 *)D_801ECF6C;
    q = p + 1;
    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
    gte_stszotz(&otz);
    idx = otz >> 2;
    if (idx > 0) {
        gte_ldv3(&v[3], &v[4], &v[5]);
        gte_rtpt();
        gte_stsxy3(&p->xy3, &q->xy0, &q->xy1);
        *(s32 *)&p->r0 = 0xB0B0B0;
        p->c1 = 0xB0B0B0;
        *(s32 *)((u8 *)p + 0x38) = 0xB0B0B0;
        *(s32 *)((u8 *)p + 0x40) = 0xB0B0B0;
        *(s32 *)((u8 *)p + 0x3C) = p->xy0;
        p->c2 = 0x707070;
        p->c3 = 0x707070;
        *(s32 *)((u8 *)p + 0x44) = p->xy1;
        p->tag.len = 8;
        *(s32 *)((u8 *)p + 0x28) = 0;
        *(s32 *)((u8 *)p + 0x30) = 0;
        p->code = 0x3A;
        p->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)p;
        q->tag.len = 8;
        q->code = 0x3A;
        q->tag.addr = ((WpTag *)D_801517C0 + idx + 0x1C)->addr;
        ((WpTag *)D_801517C0 + idx + 0x1C)->addr = (u32)q;
        q = p + 2;
    }
    D_801ECF6C = (s32)q;
    if (t->unk2 >= 0x1E) {
        t->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (t->unk2 >= t->unk18) {
            t->unk14 = t->unk14 - t->unk1A;
            t->unk1A = t->unk1A + (t->unk1A >> 4);
            if (t->unk14 < 2) {
                t->unk14 = 2;
            }
        }
        t->unk2++;
    }
}

void func_801B164C(void) {
    MgSVec a;
    MgSVec b;
    MgSVec rot;
    MgMat m;
    MgMat *mp;
    MgVec v;
    MgTask *p;
    s32 base;
    s32 e;
    s32 d;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 r;
    s32 h;
    s32 t;
    u8 pad[8];

    p = &D_80162978[D_8015169C];
    base = (s32)D_801ECF8C + p->unk1C * 0x960;
    func_800D3994(D_801ECF78, 8, &a);
    func_800D3994(D_801ECF78, 0xA, &b);
    mp = &m;
    e = base;
    rot.vx = 0;
    rot.vy = 0x800;
    rot.vz = 0;
loop:
    {
        if (*(s16 *)e != 0) {
            D_801D4F2C = *(s16 *)(e + 2);
            t = *(s16 *)(e + 16);
            if (t & 1) {
                *(s16 *)(e + 8) = D_801ECF88 + t;
            } else {
                *(s16 *)(e + 8) = D_801ECF88 - t;
            }
            func_8003BF8C(&rot, mp);
            v.vx = v.vy = v.vz = *(s16 *)(e + 22);
            func_8003B35C(mp, &v);
            func_800D4284((void *)(e + 4), -((s16)(u16)*(s16 *)(e + 22) >> 3), mp);
            func_8003B48C(mp);
            func_8003B51C(mp);
            D_801ECF6C = func_800D4D90(D_801D4F24, D_801517C0 + 0x70, 0xC, D_801ECF6C);
            if (D_80062D98 == 0) {
                *(s16 *)(e + 4) += *(s16 *)(e + 12);
                *(s16 *)(e + 6) += *(s16 *)(e + 14);
                *(s16 *)(e + 12) -= *(s16 *)(e + 12) >> 3;
                *(s16 *)(e + 14) -= *(s16 *)(e + 14) >> 3;
                if (*(s16 *)(e + 2) >= 7) {
                    *(s16 *)e = 0;
                }
                *(s16 *)(e + 2) += 1;
            }
        }
        e += 0x18;
    }
    if (e < base + 0x960) {
        goto loop;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x76) {
            p->unk0 = -1;
        }
        t = (u16)p->unk2;
        if ((u32)(t - 0x20) < 0x50) {
            n = (s16)t >> 4;
            k = 0x1900;
            if (n == 0) {
                n = 1;
            }
            if (n >= 2) {
                n = 2;
            }
            i = 0;
            if (n > 0) {
                do {
                    for (j = 0, d = base; j < 100; j++, d += 0x18) {
                        if (*(s16 *)d == 0) {
                            break;
                        }
                    }
                    if (j >= 100) {
                        break;
                    }
                    e = j << 1;
                    e += j;
                    e <<= 3;
                    e += base;
                    *(s16 *)e = 1;
                    *(s16 *)(e + 2) = 0;
                    *(s16 *)(e + 4) = (u16)a.vx + 0x2BC - func_80042DA8() % 1100;
                    h = 0x384;
                    *(s16 *)(e + 6) = (s16)*(u16 *)&a.vy - h + func_80042DA8() % 1400;
                    *(s16 *)(e + 8) = func_80042DA8() % 1000 + 0x2BC;
                    *(s16 *)(e + 12) = -(func_80042DA8() % 55 + 0x1E);
                    *(s16 *)(e + 14) = func_80042DA8() % 40 + 0x1C;
                    i++;
                    *(s16 *)(e + 22) = (k * (func_80042DA8() % 2816 + 0xB00)) >> 12;
                } while (i < n);
            }
            i = 0;
            if (i < n) {
                do {
                    for (j = 0, d = base; j < 100; j++, d += 0x18) {
                        if (*(s16 *)d == 0) {
                            break;
                        }
                    }
                    if (j >= 100) {
                        break;
                    }
                    e = j * 0x18 + base;
                    *(s16 *)e = 1;
                    *(s16 *)(e + 2) = 0;
                    *(s16 *)(e + 4) = (u16)b.vx - func_80042DA8() % 2100 + 0x7D0;
                    h = 0x258;
                    *(s16 *)(e + 6) = (s16)*(u16 *)&b.vy - h + func_80042DA8() % 1200;
                    *(s16 *)(e + 8) = func_80042DA8() % 900 + 0x2BC;
                    *(s16 *)(e + 12) = -(func_80042DA8() % 105 + 0x3C);
                    *(s16 *)(e + 14) = func_80042DA8() % 40 + 0x1C;
                    r = func_80042DA8();
                    *(s16 *)(e + 22) = (k * (r % 0x800 + 0xA00)) >> 12;
                    i++;
                } while (i < n);
            }
        }
        p->unk2++;
    }
}

void func_801B1CE0(void) {
    MgSVec a;
    MgSVec b;
    MgTask *p;
    s32 base;
    s32 e;
    s32 d;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 r;
    s32 h;
    s32 t;
    u16 u;
    u8 pad[8];

    p = &D_80162978[D_8015169C];
    base = (s32)D_801ECF8C + p->unk1C * 0x960;
    func_800D3994(D_801ECF78, 0x15, &a);
    func_800D3994(D_801ECF78, 0x17, &b);
    e = base;
loop:
    {
        if (*(s16 *)e != 0) {
            D_801D4F38 = *(s16 *)(e + 2);
            t = *(s16 *)(e + 16);
            if (t & 1) {
                *(s16 *)(e + 8) = D_801ECF88 + t;
            } else {
                *(s16 *)(e + 8) = D_801ECF88 - t;
            }
            u = *(u16 *)(e + 22);
            func_800D4368((s16 *)(e + 4), (s16)u, -((s16)u >> 3));
            D_801ECF6C = func_800D4D90(&D_801D4F30, D_801517C0 + 0x70, 0xC, D_801ECF6C);
            if (D_80062D98 == 0) {
                *(s16 *)(e + 4) += *(s16 *)(e + 12);
                *(s16 *)(e + 6) += *(s16 *)(e + 14);
                *(s16 *)(e + 12) -= *(s16 *)(e + 12) >> 3;
                *(s16 *)(e + 14) -= *(s16 *)(e + 14) >> 3;
                if (*(s16 *)(e + 2) >= 7) {
                    *(s16 *)e = 0;
                }
                *(s16 *)(e + 2) += 1;
            }
        }
        e += 0x18;
    }
    if (e < base + 0x960) {
        goto loop;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x76) {
            p->unk0 = -1;
        }
        t = (u16)p->unk2;
        if ((u32)(t - 0x20) < 0x50) {
            n = (s16)t >> 4;
            k = 0x1900;
            if (n == 0) {
                n = 1;
            }
            if (n >= 2) {
                n = 2;
            }
            i = 0;
            if (n > 0) {
                do {
                    for (j = 0, d = base; j < 100; j++, d += 0x18) {
                        if (*(s16 *)d == 0) {
                            break;
                        }
                    }
                    if (j >= 100) {
                        break;
                    }
                    e = j << 1;
                    e += j;
                    e <<= 3;
                    e += base;
                    *(s16 *)e = 1;
                    *(s16 *)(e + 2) = 0;
                    h = 0x2BC;
                    *(s16 *)(e + 4) = (s16)*(u16 *)&a.vx - h + func_80042DA8() % 1100;
                    h = 0x384;
                    *(s16 *)(e + 6) = (s16)*(u16 *)&a.vy - h + func_80042DA8() % 1400;
                    *(s16 *)(e + 8) = func_80042DA8() % 1000 + 0x2BC;
                    *(s16 *)(e + 12) = func_80042DA8() % 55 + 0x1E;
                    *(s16 *)(e + 14) = func_80042DA8() % 40 + 0x1C;
                    i++;
                    *(s16 *)(e + 22) = (k * (func_80042DA8() % 2816 + 0xB00)) >> 12;
                } while (i < n);
            }
            i = 0;
            if (i < n) {
                do {
                    for (j = 0, d = base; j < 100; j++, d += 0x18) {
                        if (*(s16 *)d == 0) {
                            break;
                        }
                    }
                    if (j >= 100) {
                        break;
                    }
                    e = j * 0x18 + base;
                    *(s16 *)e = 1;
                    *(s16 *)(e + 2) = 0;
                    h = 0x7D0;
                    *(s16 *)(e + 4) = (u16)b.vx + func_80042DA8() % 2100 - h;
                    h = 0x258;
                    *(s16 *)(e + 6) = (s16)*(u16 *)&b.vy - h + func_80042DA8() % 1200;
                    *(s16 *)(e + 8) = func_80042DA8() % 900 + 0x2BC;
                    *(s16 *)(e + 12) = func_80042DA8() % 105 + 0x3C;
                    *(s16 *)(e + 14) = func_80042DA8() % 40 + 0x1C;
                    r = func_80042DA8();
                    *(s16 *)(e + 22) = (k * (r % 0x800 + 0xA00)) >> 12;
                    i++;
                } while (i < n);
            }
        }
        p->unk2++;
    }
}

void func_801B2320(void) {
    MgTask *p;
    Wep4Part *base;
    Wep4Part *e;
    u16 *frame;
    u16 u;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 r;
    s32 t;
    s32 mm;
    s32 yy;

    i = 0;
    p = &D_80162978[D_8015169C];
    frame = &D_801D4F44;
    base = D_801ECF8C[p->unk1C];
    do {
        e = &base[i];
        if (e->f0 != 0) {
            *frame = e->f2;
            u = e->f16;
            func_800D4368(&e->f4, (s16)u, -((s16)u >> 3));
            D_801ECF6C = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801ECF6C);
            if (D_80062D98 == 0) {
                e->f4 += e->fC;
                e->f6 += e->fE;
                e->f8 += e->f10;
                e->fC -= e->fC >> 4;
                e->fE -= e->fE >> 4;
                e->f10 -= e->f10 >> 4;
                if (e->f2 >= 0xF) {
                    e->f0 = 0;
                }
                e->f2++;
            }
        }
        i++;
    } while (i < 0x64);
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x5B) {
            p->unk0 = -1;
        }
        t = (u16)p->unk2;
        if ((u32)(t - 1) < 0x4C) {
            n = (s16)t >> 3;
            mm = 0x1900;
            if (n == 0) {
                n = 1;
            }
            if (n >= 3) {
                n = 3;
            }
            for (i = 0; i < n; i++) {
                for (j = 0; j < 0x64; j++) {
                    if (base[j].f0 == 0) {
                        break;
                    }
                }
                if (j >= 0x64) {
                    break;
                }
                e = (Wep4Part *)(j * 24 + (s32)base);
                e->f0 = 1;
                e->f2 = 0;
                e->f4 = func_80042DA8() % 2600 + 0x190;
                e->f6 = D_801ECF86.x - 0x190;
                e->f8 = (yy = D_801ECF86.y - 0x96) + func_80042DA8() % 300;
                e->fC = func_80042DA8() % 55 + 0x1E;
                e->fE = func_80042DA8() % 80 + 0xA0;
                e->f10 = -(func_80042DA8() % 60 + 0x14);
                r = func_80042DA8();
                k = r - r / 0x800 * 0x800;
                e->f16 = (mm * (k + 0xB00)) >> 12;
            }
            for (i = 0; i < n; i++) {
                for (j = 0; j < 0x64; j++) {
                    if (base[j].f0 == 0) {
                        break;
                    }
                }
                if (j >= 0x64) {
                    break;
                }
                e = (Wep4Part *)(j * 24 + (s32)base);
                e->f0 = 1;
                e->f2 = 0;
                e->f4 = -(func_80042DA8() % 2600 + 0x190);
                e->f6 = D_801ECF86.x - 0x190;
                e->f8 = D_801ECF86.y + 0x96 - func_80042DA8() % 300;
                e->fC = -(func_80042DA8() % 55 + 0x1E);
                e->fE = func_80042DA8() % 80 + 0xA0;
                e->f10 = func_80042DA8() % 60 + 0x14;
                r = func_80042DA8();
                k = r - r / 0x800 * 0x800;
                e->f16 = (mm * (k + 0xB00)) >> 12;
            }
        }
        p->unk2++;
    }
}

void func_801B2918(void) {
    MgTask *p;
    u16 *frame;
    u16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801D4F50;
    *frame = p->unk2;
    t = p->unk14;
    func_800D4368(&p->unk4, (s16)t, -((s16)t >> 3));
    D_801ECF6C = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801ECF6C);
    if (p->unk2 >= 0xF) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unkC -= p->unkC >> 4;
        p->unkE -= p->unkE >> 4;
        p->unk10 -= p->unk10 >> 4;
        p->unk2++;
    }
}

void func_801B2A4C(void) {
    MgSVec pos;
    MgTask *p;
    MgTask *e;
    MgTask *q;
    s32 i;
    s32 len;
    s32 total;
    s32 t;
    s32 m;
    s16 k;

    func_800D3994(D_801ECF78, D_8015190F[D_801ECF78][0], &D_801ECF84);
    if (D_80062D98 != 0) {
        return;
    }
    p = &D_80162978[D_8015169C];
    if (p->unk2 == 0) {
        e = &D_80162978[func_800BBEAC(func_801B2320)];
        e->unk1C = p->unk1C;
        p->unk1C++;
        e = &D_80162978[func_800BBEAC(func_801B1CE0)];
        e->unk1C = p->unk1C;
        p->unk1C++;
        e = &D_80162978[func_800BBEAC(func_801B164C)];
        e->unk1C = p->unk1C;
        p->unk1C++;
    }
    if (p->unk2 == 0x5C) {
        total = 0;
        pos.vx = D_801ECF84.vx - 0xBB8;
        pos.vy = D_801ECF84.vy + 0xC8;
        pos.vz = D_801ECF84.vz + 0xC8;
        do {
            e = &D_80162978[func_800BBEAC(func_801B1348)];
            len = (func_80042DA8() % 500 + 0x190) & ~1;
            if (total + len >= 0x1771) {
                len = 0x1772 - total;
            }
            e->unk14 = len;
            e->unk4 = pos.vx + (len >> 1);
            e->unk6 = pos.vy;
            e->unk8 = pos.vz;
            pos.vx += len;
            total += len;
            k = func_80042DA8() % 8 + 0x14;
            e->unk18 = k;
            e->unk1A = e->unk14 / (0x1E - k);
        } while (total < 0x1770);
        total = 0;
        pos.vx = D_801ECF84.vx - 0xAF0;
        pos.vy = D_801ECF84.vy + 0x12C;
        pos.vz = D_801ECF84.vz + 0x12C;
        do {
            e = &D_80162978[func_800BBEAC(func_801B1044)];
            len = (func_80042DA8() % 300 + 0xC8) & ~1;
            if (total + len >= 0x15E1) {
                len = 0x15E2 - total;
            }
            e->unk14 = len;
            e->unk4 = pos.vx + (len >> 1);
            e->unk6 = pos.vy;
            e->unk8 = pos.vz;
            pos.vx += len;
            total += len;
            k = func_80042DA8() % 6 + 0x12;
            e->unk18 = k;
            e->unk1A = e->unk14 / (0x1A - k);
        } while (total < 0x15E0);
        total = 0;
        pos.vx = D_801ECF84.vx - 0xA28;
        pos.vy = D_801ECF84.vy + 0x12C;
        pos.vz = D_801ECF84.vz + 0x64;
        do {
            e = &D_80162978[func_800BBEAC(func_801B0D1C)];
            len = (func_80042DA8() % 220 + 0xB4) & ~1;
            if (total + len >= 0x1451) {
                len = 0x1452 - total;
            }
            e->unk14 = len;
            e->unk4 = pos.vx + (len >> 1);
            e->unk6 = pos.vy;
            e->unk8 = pos.vz;
            pos.vx += len;
            k = func_80042DA8() % 6 + 0x12;
            e->unk18 = k;
            e->unk1A = e->unk14 / (0x1A - k);
            t = func_80042DA8() % 160 + 0x3C;
            total += len;
            if (D_801ECF84.vx > pos.vx) {
                e->unk16 = t;
            } else {
                e->unk16 = -t;
            }
        } while (total < 0x1450);
    }
    if (p->unk2 == 0x7E) {
        total = 0x2A1A;
        for (i = 0; i < D_801EF534; i++) {
            e = &D_80162978[func_800BBEAC(func_801B0B0C)];
            func_800D3994(i, D_8015190F[i][0], &e->unk4);
            len = D_801518F4[i].f2 * 3;
            e->unk4 += func_80042DA8() % (len * 2) - len;
            e->unk6 = 0;
            e->unk8 += func_80042DA8() % (len * 2) - len;
            e->unkC = func_80042DA8() % 0x1000;
            len = func_80042DA8() % 20 + 0xA;
            if (e->unkC & 1) {
                e->unkE = len;
            } else {
                e->unkE = -len;
            }
            len = func_80042DA8() % 0x600 + 0xC00;
            e->unk18 = 0;
            t = (total * len) >> 12;
            e->unk14 = t;
            e->unk1A = t / 2;
            e->unk1C = func_80042DA8() % 6;
        }
        m = 6 - i;
        for (i = 0; i < m; i++) {
            e = &D_80162978[func_800BBEAC(func_801B0B0C)];
            *(MgSVec *)&e->unk4 = D_801ECF84;
            e->unk4 -= 0xABE - func_80042DA8() % 5500;
            e->unk6 = 0;
            e->unk8 -= 0x5DC - func_80042DA8() % 3000;
            e->unkC = func_80042DA8() % 0x1000;
            len = func_80042DA8() % 20 + 0xA;
            if (e->unkC & 1) {
                e->unkE = len;
            } else {
                e->unkE = -len;
            }
            len = func_80042DA8() % 0x600 + 0xC00;
            e->unk18 = 0;
            t = (total * len) >> 12;
            e->unk14 = t;
            e->unk1A = t / 2;
            e->unk1C = func_80042DA8() % 6;
        }
    }
    if ((u32)((u16)p->unk2 - 0x80) < 5) {
        total = 0xBB8;
        len = 0x1770;
        for (i = 0; i < 0xA; i++) {
            t = func_80042DA8() % 3;
            q = &D_80162978[func_800BBEAC(func_801B08D0)];
            *(MgSVec *)&q->unk4 = D_801ECF84;
            q->unk4 += func_80042DA8() % len - total;
            q->unk6 = -(func_80042DA8() % (total >> 2) + 0x1C2);
            q->unk8 += func_80042DA8() % len - total;
            q->unkE = -(func_80042DA8() % 350 + 0xBE);
            q->unk12 = func_80042DA8() % 32 + 0x12;
            q->unkA = q->unkC = q->unk10 = func_80042DA8() % 0x1000;
            q->unk16 = func_80042DA8() % 180 + 0x60;
            q->unk1A = func_80042DA8() % 200 + 0x4E;
            m = (D_801D4F60[t] << 12) / D_801D4F54[t];
            q->unk14 = (m * (func_80042DA8() % 0xC00 + 0x500)) >> 12;
            q->unk18 = t;
            k = func_80042DA8() % 10;
            q->unk1C = k + 0xC;
            q->unk1E = k + 6;
        }
    }
    if (p->unk2 == 0x80) {
        for (i = 0; i < D_801EF534; i++) {
            total = D_801EF50C[i];
            q = &D_80162978[func_800BBEAC(func_801B0178)];
            q->unk1C = total;
        }
    }
    if (p->unk2 == 0x7C) {
        func_800D5138(1);
    }
    if (p->unk2 == 0x7D) {
        func_800D51D4(4);
    }
    if (p->unk2 == 1) {
        func_800D55F4(0x20, func_800D56A8(&D_801ECF84), 0x18C);
    }
    if (p->unk2 == 0x5C) {
        func_800D55F4(0x20, func_800D56A8(&D_801ECF84), 0x130);
    }
    if (p->unk2 == 0x7E) {
        func_800D55F4(0x20, func_800D56A8(D_801ECF7C), 0x176);
    }
    if (p->unk2 >= 0xA0) {
        p->unk0 = -1;
        D_800FAFDC = 0;
    }
    p->unk2++;
}

void func_801B3934(void) {
    u8 pad[8];
    D_80162978[D_8015169C].unk0 = -1;
    D_80162994[func_800BBEAC(func_801B2A4C)].unk0 = 0;
    func_800D54EC(D_801ECF74, D_801ECF7C);
}

INCLUDE_RODATA("../asm/us/magic_wep4/nonmatchings/text", D_801B0000);

void func_801B39A8(arg0, arg1) {
    s32 i;
    s32 n;

    D_801ECF70 = &D_80162978[func_800BBEAC(D_801B0000)];
    func_800D2980(&D_801B3A98, 0, 0, 0);
    func_800BBEAC(func_801B3934);
    i = 0;
    D_801ECF74 = arg0;
    D_801EF534 = 0;
    do {
        if ((arg0 >> i) & 1) {
            n = D_801EF534;
            D_801EF50C[n] = i;
            D_801EF534 = n + 1;
        }
        i++;
    } while (i < 10);
    D_801ECF78 = arg1;
    D_800FAFDC = 1;
}
