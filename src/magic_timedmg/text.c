#include "common.h"
#include "magic_timedmg/decls.h"

void func_801B0000(void) {
    func_801B171C();
}

void func_801B0020(s32 arg0, void *arg1) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    s16 temp_a0;
    s16 temp_a0_2;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_8003BBDC(arg0, arg1, &sp10, &sp14);
    temp_a0 = M2C_FIELD(arg1, s16 *, 0);
    if (temp_a0 < D_801B3164) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (u16) D_801B3164;
    } else if ((0x13F - D_801B3164) < temp_a0) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (0x13F - (u16) D_801B3164);
    }
    temp_a0_2 = M2C_FIELD(arg1, s16 *, 2);
    if (temp_a0_2 < D_801B3164) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) (u16) D_801B3164;
        return;
    }
    if ((0xA6 - D_801B3164) < temp_a0_2) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) (0xA6 - (u16) D_801B3164);
    }
}

void func_801B0124(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 a0;
    s32 a1;

    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) {
            D_801B31E8[i][j].poly[D_800F8368].px0 = D_801B31E8[i][j].pts[0]->x + arg0;
            D_801B31E8[i][j].poly[D_800F8368].py0 = D_801B31E8[i][j].pts[0]->y + arg1;
            D_801B31E8[i][j].poly[D_800F8368].px1 = D_801B31E8[i][j].pts[1]->x + arg0;
            D_801B31E8[i][j].poly[D_800F8368].py1 = D_801B31E8[i][j].pts[1]->y + arg1;
            D_801B31E8[i][j].poly[D_800F8368].px2 = D_801B31E8[i][j].pts[2]->x + arg0;
            D_801B31E8[i][j].poly[D_800F8368].py2 = D_801B31E8[i][j].pts[2]->y + arg1;
            D_801B31E8[i][j].poly[D_800F8368].px3 = D_801B31E8[i][j].pts[3]->x + arg0;
            D_801B31E8[i][j].poly[D_800F8368].py3 = D_801B31E8[i][j].pts[3]->y + arg1;
        }
    }
    for (i = 0; i < 16; i++) {
        a0 = j << 8;
        a1 = (j + 1) << 8;
        D_801B9A6C[D_800F8368][i].px0 = arg0;
        D_801B9A6C[D_800F8368][i].py0 = arg1;
        D_801B9A6C[D_800F8368][i].px1 = ((func_80039A74(a0) * D_801B3164) >> 12) + arg0;
        D_801B9A6C[D_800F8368][i].py1 = ((func_80039B40(a0) * D_801B3164) >> 12) + arg1;
        D_801B9A6C[D_800F8368][i].px2 = ((func_80039A74(a1) * D_801B3164) >> 12) + arg0;
        D_801B9A6C[D_800F8368][i].py2 = ((func_80039B40(a1) * D_801B3164) >> 12) + arg1;
    }
    func_800467D0((MainTag *)(D_801517C0 + 0x4088), (u32)&D_801B31E8[0][0].poly[D_800F8368], (MainTag *)&D_801B31E8[15][15].poly[D_800F8368]);
    func_800467D0((MainTag *)(D_801517C0 + 0x4088), (u32)&D_801B9A6C[D_800F8368][0], (MainTag *)&D_801B9A6C[D_800F8368][15]);
    func_80046A80(&D_801B9CEC[D_800F8368]);
    D_801B9CEC[D_800F8368].sx = arg0 - (u16)D_801B3164;
    D_801B9CEC[D_800F8368].sy = (arg1 - (u16)D_801B3164) + ((D_800F8368 ^ 1) * 0xF0);
    func_80046794(D_801517C0 + 0x4088, &D_801B9CEC[D_800F8368]);
}

void func_801B06E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    MgSVec v;
    s32 sp18;
    s32 sp1C;
    MgSVec *s;
    MgSVec *o;
    s32 *row;
    s32 *e;
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    s32 d;
    s32 z;

    s = (MgSVec *)0x1F800000;
    o = (MgSVec *)0x1F800008;
    D_801B3184[0] = func_8003B66C() * 4;
    func_8003B64C(&v.vx, &v.vz);
    func_8003B48C(&D_801B3184[-7]);
    func_8003B51C(&D_801B3184[-7]);
    i = 0;
    row = D_801B9628;
    do {
        r = i * D_801B3164 / 16;
        j = 0;
        k = i << 6;
        e = row;
        do {
            s->vx = r * func_80039A74(j << 8) >> 12;
            s->vy = r * func_80039B40(j << 8) >> 12;
            s->vz = arg0 * *e >> 12;
            func_8003BBDC((s32)s, o, &sp18, &sp1C);
            e++;
            if (arg2 != 0) {
                o->vx -= v.vx;
                o->vy -= v.vz;
                d = func_80039F5C(o->vx * o->vx + o->vy * o->vy);
                z = (func_80039A74(d * 100 + arg1) * arg2 >> 12) + 0x1000;
                o->vx = (o->vx * z >> 12) + v.vx;
                o->vy = (o->vy * z >> 12) + v.vz;
            }
            *(s16 *)((u8 *)D_801B91E8 + k) = o->vx - v.vx;
            *(s16 *)((u8 *)D_801B91E8 + k + 2) = o->vy - v.vz;
            k += 4;
            j++;
        } while (j < 16);
        i++;
        row += 16;
    } while (i < 16);
}

extern u16 D_801B3160;
extern u8 D_801B9CFC[];
extern u8 D_801B9CFE[];
extern u8 D_801B9D00[];
extern u8 D_801B9A70[];

typedef struct { u8 tag[4]; u8 r0; u8 g0; u8 b0; u8 code; s16 x0; s16 y0; u8 u0; u8 v0; u16 clut; s16 x1; s16 y1; u8 u1; u8 v1; u16 tpage; s16 x2; s16 y2; u8 u2; u8 v2; u16 pad2; s16 x3; s16 y3; u8 u3; u8 v3; u16 pad3; } TdFt4;
typedef struct { TdPt *p[4]; TdFt4 poly[2]; } TdCell;
typedef struct { u8 tag[4]; u8 r0; u8 g0; u8 b0; u8 code; s16 x0; s16 y0; s16 x1; s16 y1; s16 x2; s16 y2; } TdF3;
typedef struct { u8 tag[4]; u8 r0; u8 g0; u8 b0; u8 code; s16 x0; s16 y0; u8 u0; u8 v0; u16 clut; s16 w; s16 h; s16 w2; s16 h2; } TdSprt0;

void func_801B095C(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    s32 d;
    s32 *row;
    s32 *e;
    s32 off;
    TdCell *cell;
    TdSprt0 *sp;
    u16 sz;

    i = 0;
    row = D_801B9628;
    do {
        r = (i * D_801B3164) / 16;
        j = 0;
        d = ((D_801B3164 - r) << 12) / D_801B3164;
        d = (d * d) >> 12;
        e = row;
        off = i << 6;
        do {
            *(s16 *)((u8 *)D_801B91E8 + off) = (r * func_80039A74(j << 8)) >> 12;
            *(s16 *)((u8 *)D_801B91E8 + off + 2) = (r * func_80039B40(j << 8)) >> 12;
            *e++ = d;
            j++;
            off += 4;
        } while (j < 16);
        i++;
        row += 16;
    } while (i < 17);

    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) {
            cell = (TdCell *)&D_801B31E8[i][j];
            cell->p[0] = &((TdPt (*)[16])D_801B91E8)[i][j];
            cell->p[1] = &((TdPt (*)[16])D_801B91E8)[i][(j + 1) % 16];
            cell->p[2] = &((TdPt (*)[16])D_801B91E8)[i + 1][j];
            cell->p[3] = &((TdPt (*)[16])D_801B91E8)[i + 1][(j + 1) % 16];
            for (k = 0; k < 2; k++) {
                func_800468FC(&cell->poly[k]);
                cell->poly[k].u0 = cell->p[0]->x + D_801B3164;
                cell->poly[k].v0 = cell->p[0]->y + D_801B3164;
                cell->poly[k].u1 = cell->p[1]->x + D_801B3164;
                cell->poly[k].v1 = cell->p[1]->y + D_801B3164;
                cell->poly[k].u2 = cell->p[2]->x + D_801B3164;
                cell->poly[k].v2 = cell->p[2]->y + D_801B3164;
                cell->poly[k].u3 = cell->p[3]->x + D_801B3164;
                cell->poly[k].v3 = cell->p[3]->y + D_801B3164;
                cell->poly[k].b0 = 0x80;
                cell->poly[k].g0 = 0x80;
                cell->poly[k].r0 = 0x80;
                cell->poly[k].tpage = 0x10C;
                if (i != 0 || j != 0) {
                    func_8004680C((s32 *)&cell[-1].poly[k], (s32)&cell->poly[k]);
                }
            }
        }
    }

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 16; j++) {
            func_80046898(&D_801B9A6C[i][j]);
            ((TdF3 (*)[16])D_801B9A6C)[i][j].b0 = 0;
            ((TdF3 (*)[16])D_801B9A6C)[i][j].g0 = 0;
            D_801B9A70[i * 320 + j * 20] = 0;
            if (j != 0) {
                func_8004680C((s32 *)&D_801B9A6C[i][j - 1], (s32)&D_801B9A6C[i][j]);
            }
        }
        sp = (TdSprt0 *)&D_801B9CEC[i];
        func_80046A80(sp);
        sz = D_801B3160;
        *(u16 *)&D_801B9CFC[i * 24] = 0x300;
        *(u16 *)&D_801B9CFE[i * 24] = 0;
        sp->h2 = sz + 1;
        *(u16 *)&D_801B9D00[i * 24] = sz + 1;
    }
}

void func_801B0DD0(void) {
    TdObj *p;
    s32 t;
    s32 u;
    s32 a;
    s32 b;
    s32 c;

    p = &D_80162978[D_8015169C];
    u = p->unk2;
    t = u;
    if (u < 10) {
        a = u * 150;
        b = 0;
        c = 0;
    } else {
        u -= 10;
        a = 0x5DC;
        if (u < 5) {
            b = 0;
            c = 0;
        } else {
            u -= 5;
            if (u < 5) {
                b = -t << 9;
                a = -(u * 0x5DC) / 5 + 0x5DC;
                c = (u << 9) / 5;
            } else {
                u -= 5;
                if (u < 15) {
                    a = 0;
                    b = -t << 9;
                    c = 0x200;
                } else {
                    u -= 15;
                    if (u < 10) {
                        a = 0;
                        b = -t << 9;
                        c = -(u << 9) / 10 + 0x200;
                    } else {
                        p->unk0 = -1;
                        return;
                    }
                }
            }
        }
    }
    func_801B06E0(a, b, c, b);
    func_801B0124(*(s16 *)D_801B9A68, D_801B9A6A);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B0F74(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    MgSVec *sv;
    MgMat *m1;
    MgSVec *out;
    MgMat *m2;
    s16 *f;
    TdObj *p;
    s32 t;
    s32 a;
    s32 i;

    sv = (MgSVec *)0x1F800008;
    m1 = (MgMat *)0x1F800010;
    out = (MgSVec *)0x1F800030;
    m2 = (MgMat *)0x1F800034;
    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 10) {
        a = t * 100;
        D_801B318C[0] = D_801B318C[1] = D_801B318C[2] = (t << 7) / 10;
    } else {
        t -= 10;
        a = 0x3E8;
        if (t < 0x19) {
            D_801B318C[0] = D_801B318C[1] = D_801B318C[2] = 0x80;
        } else {
            t -= 0x19;
            if (t >= 10) {
                p->unk0 = -1;
                return;
            }
            do {
                a = t * 0x190 + 0x3E8;
                D_801B318C[0] = D_801B318C[1] = D_801B318C[2] = -(t << 7) / 10 - 0x80;
            } while (0);
        }
    }
    func_8003B64C(&sp10, &sp14);
    func_8003C21C((MgSVec *)&p->unkC, m1);
    m1->t[0] = 0;
    m1->t[1] = 0;
    m1->t[2] = func_8003B66C() * 5;
    i = 0;
    f = D_801B9A68;
    do {
        func_8003B48C(m1);
        func_8003B51C(m1);
        sv->vx = func_80039A74(i << 8) * a >> 12;
        sv->vy = func_80039A74(i << 10) * a >> 15;
        sv->vz = func_80039B40(i << 8) * a >> 12;
        i++;
        func_8003BBDC((s32)sv, out, &sp18, &sp1C);
        m2->t[0] = out->vx - sp10 + (f[0] - sp10) * 5;
        m2->t[1] = out->vy - sp14 + (f[1] - sp14) * 5;
        m2->t[2] = m1->t[2];
        func_8003B48C(&D_801B319C);
        func_8003B51C(m2);
        D_801D9D1C = func_800D4D90(D_801B3188, D_801517C0 + 0x4088, 0, D_801D9D1C);
    } while (i < 16);
    if (D_80062D98 == 0) {
        if (p->unk2 < 0x23) {
            p->unkC += 0x10;
            p->unkE += 0xC0;
            p->unk10 += 0x40;
        }
        p->unk2++;
    }
}

void func_801B128C(void) {
    s32 sp10;
    s32 sp14;
    MgSVec *rot;
    MgMat *m;
    u8 *f;
    TdObj *p;
    s32 t;
    s32 g;
    s32 u;
    s32 c;

    rot = (MgSVec *)0x1F800020;
    p = &D_80162978[D_8015169C];
    t = p->unk2;
    m = (MgMat *)0x1F800000;
    if (t < 10) {
        D_801B31C0[3] = 0x2E;
        c = (t << 7) / 10;
        D_801B31C0[0] = (D_801B31C0[1] = (D_801B31C0[2] = c));
    } else {
        t -= 10;
        if (t < 0x19) {
            *((s32 *)D_801B31C0) = 0x2C808080;
        } else {
            t -= 0x19;
            if (t < 10) {
                D_801B31C0[3] = 0x2E;
                c = ((-(t << 7)) / 10) - 0x80;
                D_801B31C0[0] = (D_801B31C0[1] = (D_801B31C0[2] = c));
            } else {
                p->unk0 = -1;
                return;
            }
        }
    }
    func_8003B64C(&sp10, &sp14);
    rot->vx = 0;
    rot->vy = 0;
    rot->vz = p->unk2 * 0x100;
    func_8003C21C(rot, m);
    func_8003B35C(m, &D_801B31C8);
    g = D_801B9A68[0];
    gte_copyn(g, g);
    u = sp10;
    m->t[0] = (g - u) * 4;
    m->t[1] = (D_801B9A6A - sp14) * 4;
    m->t[2] = ((s32 (*)(s32))func_8003B66C)(sp14) * 4;
    func_8003B48C(m);
    func_8003B51C(m);
    f = D_801B31BC;
    D_801D9D1C = func_800D4D90(f, D_801517C0 + 0x4084, 0, D_801D9D1C);
    rot->vz = rot->vz / 12;
    func_8003C21C(rot, m);
    func_8003B35C(m, &D_801B31D8);
    func_8003B48C(m);
    D_801D9D1C = func_800D4D90(f, D_801517C0 + 0x4084, 0, D_801D9D1C);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B1504(void) {
    TdObj *p;
    TdObj *q;
    s32 i;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            func_800D52A0(0x400, 4);
            D_800F5B70.v = D_800F5B71.v = D_800F5B72.v = 0;
        }
        if (p->unk2 == 4) {
            i = 0;
            q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B0DD0)];
            q->unk4 = p->unk4;
            do {
                q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B0F74)];
                q->unkC = q->unkE = q->unk0 = 0;
                q->unk10 = i << 9;
                q->unk4 = p->unk4;
            } while (++i < 4);
            func_800BBEAC((M2C_UNK *)func_801B128C);
            func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x181);
        }
        if (p->unk2 == 0x27) {
            func_800D5774(p->unk0);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1688(void) {
    MgTask *p;

    p = &D_80162978[D_8015169C];
    func_801B0020((s32)&p->unk4, D_801B9A68);
    D_801D9D1C = D_801B9D1C + (p->unk2 << 16);
    p->unk2 ^= 1;
    if (D_80162080 < 2) {
        func_800D52A0(0, 4);
        p->unk0 = -1;
    }
}

void func_801B171C(arg0) {
    MgSVec pos;
    MgObjAwa *p;
    s32 i;

    func_800D2980(D_801B1834, 0, 0, 0);
    D_801D9D20 = arg0;
    for (i = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            func_800D3994(i, D_8015190F[i][0], &pos);
            break;
        }
    }
    func_801B095C();
    p = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B1688)];
    p->unk4 = pos;
    p = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B1504)];
    p->unk0 = i;
    p->unk4 = pos;
}
