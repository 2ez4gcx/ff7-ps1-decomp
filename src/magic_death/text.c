#include "common.h"
#include "magic_death/decls.h"

M2C_UNK *func_801B0054(void) {
    func_801B31B4();
    return &D_801B9658;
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

void func_801B0494(DeathRing *r, s32 arg1, s32 arg2) {
    MgTag *p;
    s32 i;
    s32 n;
    s32 k;

    i = 0;
    p = (MgTag *)D_801D6658;
    do {
        n = i + 1;
        k = r->za[i] + r->za[n] + r->zb[i] + r->zb[n];
        k = k >> 4;
        *(s32 *)((u8 *)p + 8) = r->a[n];
        *(s32 *)((u8 *)p + 0x10) = r->a[i];
        *(s32 *)((u8 *)p + 0x18) = r->b[n];
        *(s32 *)((u8 *)p + 0x20) = r->b[i];
        *(s32 *)((u8 *)p + 4) = arg1;
        *(s32 *)((u8 *)p + 0xC) = arg1;
        *(s32 *)((u8 *)p + 0x14) = arg2;
        *(s32 *)((u8 *)p + 0x1C) = arg2;
        p->len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p = (MgTag *)((u8 *)p + 0x24);
        i = n;
    } while (i < 8);
    D_801D6658 = (MgLineG2 *)p;
}

INCLUDE_ASM("../asm/us/magic_death/nonmatchings/text", func_801B05A4);

void func_801B07A8(DeathQuad *q, s32 arg1, s32 arg2) {
    MgTag *p;
    s32 k;

    p = (MgTag *)D_801D6658;
    k = (q->unkD0 + q->unk8) >> 3;
    *(s32 *)((u8 *)p + 8) = q->unk34;
    *(s32 *)((u8 *)p + 0x10) = q->unk30;
    *(s32 *)((u8 *)p + 0x18) = q->unk84;
    *(s32 *)((u8 *)p + 0x20) = q->unk80;
    p->len = 8;
    *(s32 *)((u8 *)p + 4) = arg1;
    *(s32 *)((u8 *)p + 0xC) = arg1;
    *(s32 *)((u8 *)p + 0x14) = arg2;
    *(s32 *)((u8 *)p + 0x1C) = arg2;
    ((u8 *)p)[7] = 0x3A;
    p->addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
    ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
    p = (MgTag *)((u8 *)p + 0x24);
    D_801D6658 = (MgLineG2 *)p;
}

void func_801B0858(SfQuad *q, s32 arg1, s32 arg2) {
    MgTag *p;
    s32 k;
    s32 c1;
    s32 c2;

    func_8003B710(&q->unkD4, (0x1000 / arg2) * arg1, &q->unkD8);
    p = (MgTag *)D_801D6658;
    c1 = q->unkD8;
    k = (q->unkD0 + q->unk8) >> 3;
    c2 = q->unkDC;
    *(s32 *)((u8 *)p + 8) = q->unk30;
    *(s32 *)((u8 *)p + 0x10) = q->unk34;
    *(s32 *)((u8 *)p + 0x18) = q->unk80;
    *(s32 *)((u8 *)p + 0x20) = q->unk84;
    *(s32 *)((u8 *)p + 0xC) = *(s32 *)((u8 *)p + 4) = c1;
    *(s32 *)((u8 *)p + 0x14) = c2;
    p->len = 8;
    *(s32 *)((u8 *)p + 0x1C) = c2;
    ((u8 *)p)[7] = 0x3A;
    p->addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
    ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
    p = (MgTag *)((u8 *)p + 0x24);
    D_801D6658 = (MgLineG2 *)p;
}

void func_801B0978(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = arg0 + 4;
    temp_s1 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = func_8003BBDC(arg1, arg0 + 0x30, temp_s2, temp_s1);
    func_8003BBDC(arg2, arg0 + 0x34, temp_s2, temp_s1);
}

void func_801B09EC(MgRtp *r, MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = D_801D6658;
    r->otz = func_8003BBDC(v0, &p->x0, &r->sxy, &r->flag);
    func_8003BBDC(v1, &p->x1, &r->sxy, &r->flag);
    *(s32 *)&p->r0 = color;
    *(s32 *)&p->r1 = color;
    p->tag.len = 4;
    p->code = 0x52;
    p->tag.addr = ((MgTag *)D_801517C0 + (r->otz >> 2) + 0x1C)->addr;
    ((MgTag *)D_801517C0 + (r->otz >> 2) + 0x1C)->addr = (u32)p;
    p++;
    D_801D6658 = p;
}

void func_801B0B1C(MgTask *arg0, MgSVec *arg1, MgSVec *arg2) {
    MgSVec v;
    MgMat m1;
    MgMat m2;
    s16 *q;

    q = &D_800FA650;
    v.vx = arg0->unk14 - *q;
    v.vy = arg0->unk18 - D_800FA654;
    v.vz = arg0->unk1C - D_800FA658;
    func_8003BF3C((MgSVec *)(q - 10), &m1);
    func_8003B2CC(&m1, &v, &v);
    func_8003A79C(&m1, arg0, &m2);
    func_8003B2CC(&m2, arg1, arg2);
    arg2->vx += v.vx;
    arg2->vy += v.vy;
    arg2->vz += v.vz;
}

void func_801B0C20(flag)
{
    MgSVec v1;
    MgSVec v2;
    DeathQuad2 *q;
    s32 head;
    s32 tail;
    s32 cnt;
    s32 count;
    s32 old;
    s32 n;

    func_801B0B1C(&D_80153E64, &D_801BE614, &v1);
    q = (DeathQuad2 *)0x1F800000;
    func_801B0B1C(&D_80153E64, &D_801BE61C, &v2);
    if (flag != 0) {
        head = D_801D6670;
        tail = D_801D6674;
        cnt = D_801D6678;
        D_801D667C[head].a = v1;
        D_801D667C[head].b = v2;
        cnt++;
        *((s16 *)(D_801D668A + (head << 5))) = 1;
        head++;
        if (cnt >= 8) {
            cnt = 8;
        }
        if (head >= 8) {
            head = 0;
        }
        if (head == tail) {
            *((s16 *)(D_801D668A + (head << 5))) = 0;
            cnt--;
            tail = head + 1;
            if (cnt < 0) {
                cnt = 0;
            }
            if (tail >= 8) {
                tail = 0;
            }
        }
        D_801D6670 = head;
        D_801D6674 = tail;
        D_801D6678 = cnt;
    } else {
        old = D_801D6674;
        if (old != D_801D6670) {
            tail = old;
            *((s16 *)(D_801D668A + (tail << 5))) = 0;
            tail++;
            if (tail >= 8) {
                tail = 0;
            }
            D_801D6674 = tail;
        }
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_8003B69C(0x68, 0x28, 0x28);
    cnt = D_801D6674;
    count = D_801D6678;
    q->unkD4 = (q->unkD8 = 0x10);
    func_801B0978(q, (u8 *)&D_801D667C[cnt].a, (u8 *)&D_801D667C[cnt].b);
    head = cnt;
    for (n = 1;; n++) {
        if (head >= 8) {
            head = 0;
        }
        tail = head + 1;
        if (tail >= 8) {
            tail = 0;
        }
        if (*((s16 *)(D_801D668A + (tail << 5))) == 0) {
            break;
        }
        q->unk80 = q->unk30;
        q->unk84 = q->unk34;
        q->unkD0 = q->unk8;
        q->unkDC = q->unkD8;
        func_801B0978(q, (u8 *)&D_801D667C[tail].a, (u8 *)&D_801D667C[tail].b);
        head++;
        func_801B0858((SfQuad *)q, n, count);
    }
}

INCLUDE_ASM("../asm/us/magic_death/nonmatchings/text", func_801B0EFC);

void func_801B1AF4(void) {
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 i;
    s32 j;
    s32 n;
    u8 pad[0x30];

    p = &D_80162978[D_8015169C];
    if (p->unk2 == 1) {
        q = func_800D4FA8(1);
        *(MgSVec *)&q->unk4 = *(MgSVec *)&p->unk4;
        q->unk10 = (p->unkC + 0x800) & 0xFFF;
        func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A4);
    } else if (p->unk2 == 0x37) {
        func_800D4FA8(2);
    }
    t = (u16)p->unk2;
    if ((u32)(t - 0x18) < 0x10) {
        if ((s16)t < 0x1F) {
            func_801B0C20(1);
        } else {
            func_801B0C20(0);
        }
    } else if ((s16)t == 1) {
        D_801D6670 = 0;
        D_801D6674 = 0;
        D_801D6678 = 0;
        for (j = 0x1E0; j >= 0; j -= 0x20) {
            *(s16 *)(D_801D668A + j) = 0;
        }
    }
    if (p->unk2 == 0x18) {
        func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A3);
    }
    if (p->unk2 == 0x28) {
        n = 0;
        for (i = 0; i < 10; i++) {
            if (1 << i & D_801D6660) {
                func_800D5774(i);
                if (D_801517B4 >> i & 1) {
                    n++;
                }
            }
        }
        if (n != 0) {
            func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A8);
        }
    }
    if (p->unk2 >= 0x41) {
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B1D20(void) {
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 i;
    s32 j;
    u8 pad[0x30];

    p = &D_80162978[D_8015169C];
    if (p->unk2 == 1) {
        q = func_800D4FA8(1);
        *(MgSVec *)&q->unk4 = *(MgSVec *)&p->unk4;
        q->unk10 = p->unkC;
        func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A4);
    } else if (p->unk2 == 0x37) {
        func_800D4FA8(2);
    }
    t = (u16)p->unk2;
    if ((u32)(t - 0x19) < 0x13) {
        if ((s16)t < 0x1F) {
            func_801B0EFC(1);
        } else {
            func_801B0EFC(0);
        }
    } else if ((s16)t == 1) {
        D_801D6670 = 0;
        D_801D6674 = 0;
        D_801D6678 = 0;
        for (j = 0x1E0; j >= 0; j -= 0x20) {
            *(s16 *)(D_801D668A + j) = 0;
        }
    }
    if (p->unk2 == 0x18) {
        func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A3);
    }
    if (p->unk2 == 0x28) {
        for (i = 0; i < 10; i++) {
            if (1 << i & D_801D6660) {
                func_800D5774(i);
            }
        }
        func_800D55F4(0x29, func_800D56A8(&p->unk4), 0x1A8);
    }
    if (p->unk2 >= 0x41) {
        p->unk0 = -1;
    }
    p->unk2++;
}

void func_801B1F14(void) {
    MgVec d;
    MgTask *p;
    MgSVec *q;
    DtRes *r;
    DtDot *dot;
    s32 i;
    s32 j;
    s32 k;
    s32 t;

    i = 0;
    p = &D_80162978[D_8015169C];
    D_801BE63C.v = p->unk2;
    k = p->unk18;
    q = &D_801D6668;
    j = k * 8;
    do {
        if (D_80062D98 == 0) {
            d.vx = *(s16 *)(D_801D6880 + j) - q->vx;
            d.vy = *(s16 *)(D_801D6880 + 2 + j) - q->vy;
            d.vz = *(s16 *)(D_801D6884 + j) - q->vz;
            t = func_80039F5C(((s32 (*)(MgVec *, MgVec *))func_8003A08C)(&d, &d)) >> 5;
            *(s16 *)(D_801D6880 + j) += (t * d.vx) >> 12;
            *(s16 *)(D_801D6880 + 2 + j) += (t * d.vy) >> 12;
            *(s16 *)(D_801D6884 + j) += (t * d.vz) >> 12;
        }
        r = func_800D4368(D_801D6880 + j, *(s16 *)(D_801D6886 + j), 0);
        j += 8;
        if (r->depth > 0) {
            dot = (DtDot *)D_801D6658;
            func_80044A68(dot, 0, 1, 0x20, 0);
            dot->tag.addr = (((MgTag *)D_801517C0 + (r->depth >> 4)) + 0x1C)->addr;
            (((MgTag *)D_801517C0 + (r->depth >> 4)) + 0x1C)->addr = (u32)dot;
            dot++;
            D_801D6658 = (MgLineG2 *)dot;
        }
        do {
            D_801D6658 = func_800D4D90(D_801BE634, D_801517C0 + 0x70, 0xC, D_801D6658);
            k++;
        } while (0);
        i++;
        if (k >= 0x90) {
            j = 0;
            k = 0;
        }
    } while (i < 4);
    if (p->unk2 >= 0xB) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        p->unk2++;
    }
}

INCLUDE_ASM("../asm/us/magic_death/nonmatchings/text", func_801B2228);

void func_801B2478(void) {
    MgVec d;
    MgTask *p;
    MgSVec *q;
    DtRes *r;
    DtDot *dot;
    s32 i;
    s32 j;
    s32 k;
    s32 t;

    i = 0;
    p = &D_80162978[D_8015169C];
    D_801BE654.v = p->unk2;
    k = p->unk18;
    q = &D_801D6668;
    j = k * 8;
    do {
        if (D_80062D98 == 0) {
            d.vx = q->vx - *(s16 *)(D_801D6880 + j);
            d.vy = q->vy - *(s16 *)(D_801D6880 + 2 + j);
            d.vz = q->vz - *(s16 *)(D_801D6884 + j);
            t = func_80039F5C(((s32 (*)(MgVec *, MgVec *))func_8003A08C)(&d, &d)) >> 6;
            *(s16 *)(D_801D6880 + j) += (t * d.vx) >> 12;
            *(s16 *)(D_801D6880 + 2 + j) += (t * d.vy) >> 12;
            *(s16 *)(D_801D6884 + j) += (t * d.vz) >> 12;
        }
        r = func_800D4368(D_801D6880 + j, *(s16 *)(D_801D6886 + j), 0);
        j += 8;
        if (r->depth > 0) {
            dot = (DtDot *)D_801D6658;
            func_80044A68(dot, 0, 1, 0x20, 0);
            dot->tag.addr = (((MgTag *)D_801517C0 + (r->depth >> 4)) + 0x1C)->addr;
            (((MgTag *)D_801517C0 + (r->depth >> 4)) + 0x1C)->addr = (u32)dot;
            dot++;
            D_801D6658 = (MgLineG2 *)dot;
        }
        do {
            D_801D6658 = func_800D4D90(D_801BE64C, D_801517C0 + 0x70, 0xC, D_801D6658);
            k++;
        } while (0);
        i++;
        if (k >= 0x90) {
            j = 0;
            k = 0;
        }
    } while (i < 4);
    if (p->unk2 >= 0xB) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B278C(void) {
    MgTask *p;
    MgTask *q;
    M2C_UNK *f;
    s32 i;
    s32 k;
    s32 o;
    s32 s;
    s32 m;
    s16 c;
    s32 u;
    s32 t;
    u8 pad[8];

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0x1E) {
            f = (M2C_UNK *)func_801B1AF4;
            if (p->unk18 != 0) {
                f = (M2C_UNK *)func_801B1D20;
            }
            q = &D_80162978[func_800BBEAC(f)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unkC = p->unkC;
        }
        if ((u32)((u16)p->unk2 - 1) < 0x10) {
            k = D_801D687C;
            m = 0x12AA;
            D_80162978[func_800BBEAC((M2C_UNK *)func_801B2478)].unk18 = k;
            i = 0;
            o = k << 3;
            do {
                s = func_80042DA8() % 0x1000 + 0x800;
                *(s16 *)(D_801D6880 + o) = p->unk4 + func_80042DA8() % 1800 - 0x384;
                *(s16 *)(D_801D6880 + o + 2) = p->unk6 - 0xA5A;
                k++;
                *(s16 *)(D_801D6880 + o + 4) = p->unk8 + func_80042DA8() % 1800 - 0x384;
                *(s16 *)(D_801D6880 + o + 6) = (m * s) >> 12;
                o += 8;
                if (k >= 0x90) {
                    o = 0;
                    k = 0;
                }
                i++;
            } while (i < 4);
            D_801D687C = k;
        }
        if ((u32)((u16)p->unk2 - 6) < 0x15) {
            m = 0x12AA;
            i = 0;
            do {
                s = func_80042DA8() % 0x800 + 0x700;
                q = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B2228)];
                *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
                q->unk6 = q->unk6 - 0x9F6;
                u = (i + D_801D687C) & 0xFFF;
                q->unkC = u << 6;
                q->unkE = func_80042DA8() % 28 + 0x20;
                q->unk10 = (m * s) >> 12;
                q->unk12 = func_80042DA8() % 30 + 0x1C;
                q->unk14 = func_80042DA8() % 60 + 0xDC;
                q->unk16 = func_80042DA8() % 15 + 0x14;
                i++;
            } while (i < 5);
        }
        if ((u32)((u16)p->unk2 - 0x15) < 0x4B) {
            k = D_801D687C;
            m = 0x12AA;
            D_80162978[func_800BBEAC((M2C_UNK *)func_801B1F14)].unk18 = k;
            p->unk12++;
            if (p->unk12 >= 5) {
                p->unk12 = 5;
            }
            i = 0;
            if (p->unk12 > 0) {
                do {
                    o = k << 3;
                    s = func_80042DA8() % 0xC00 + 0x700;
                    *(s16 *)(D_801D6880 + o) = p->unk4 + func_80042DA8() % 1100 - 0x226;
                    *(s16 *)(D_801D6880 + o + 2) = p->unk6;
                    *(s16 *)(D_801D6880 + o + 4) = p->unk8 + func_80042DA8() % 1100 - 0x226;
                    *(s16 *)(D_801D6880 + o + 6) = (m * s) >> 12;
                    k++;
                    if (k >= 0x90) {
                        k = 0;
                    }
                    i++;
                } while (i < p->unk12);
            }
            D_801D687C = k;
        }
        t = p->unk2;
        if (t < 10) {
            D_800F5B70[2] = 0;
            D_800F5B70[1] = 0;
            D_800F5B70[0] = 0;
            c = p->unk2 * 204;
            goto join;
        }
        if (t >= 0x5F) {
            t -= 0x5F;
            t <<= 8;
            c = 0x800 - t;
            if (c >= 0) {
                goto join;
            }
            c = 0;
            goto join;
        }
        c = 0x800;
    join:
        if (p->unk2 >= 0x67) {
            c = 0;
            p->unk0 = -1;
        }
        D_800F5B74.v = c;
        p->unk2++;
    }
}

void func_801B2E14(void) {
    MgSVec rot;
    MgSVec ofs;
    MgMat m;
    MgVec w;
    MgTask *q;
    MgTask *base;
    s32 i;
    s32 n;
    s32 first;
    s32 t;
    s32 ang;

    i = 0;
    n = 0;
    for (; i < 10; i++) {
        if (1 << i & D_801D6660) {
            n++;
            if (n == 1) {
                first = i;
            }
        }
    }
    D_80162978[D_8015169C].unk0 = -1;
    base = D_80162978;
    gte_use(base);
    gte_use(base);
    if (n == 1 && D_80151907[D_801D6664][0] != 0x14) {
        q = &base[func_800BBEAC(&func_801B278C)];
        func_800D3994(first, D_80151919[first][0], &q->unk4);
        t = D_801518F6[first][0] + 0xE0;
        if (t >= 0x76D) {
            t = 0x76C;
        }
        q->unkC = D_80151A46[first][0];
        q->unk10 = t;
        q->unk12 = 0;
        q->unk18 = 0;
    } else {
        q = &D_80162978[func_800BBEAC(&func_801B278C)];
        func_800D3994(D_801D6664, D_80151919[D_801D6664][0], &q->unk4);
        t = D_801518F6[D_801D6664][0] + 0x1C0;
        if (t >= 0x76D) {
            t = 0x76C;
        }
        q->unk10 = t;
        q->unk12 = 0;
        q->unk18 = 1;
        func_800D54EC(D_801D6660, &D_801D6D10);
        D_801D6D00.vx = D_801D6D10.vx - q->unk4;
        D_801D6D00.vy = 0;
        D_801D6D00.vz = D_801D6D10.vz - q->unk8;
        func_8003A08C(&D_801D6D00, &D_801D6D00);
        ang = func_801B007C(&D_801BE624, &D_801D6D00, &w);
        q->unkC = ang;
        if (w.vy < 0) {
            q->unkC = -ang;
        }
    }
    rot.vx = 0;
    rot.vy = q->unkC;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    ofs.vx = 0;
    ofs.vy = 0;
    ofs.vz = -t;
    func_8003B2CC(&m, &ofs, &ofs);
    q->unk4 += ofs.vx;
    q->unk6 += 0x12C + ofs.vy;
    q->unk8 += ofs.vz;
    if (q->unk6 > 0) {
        q->unk6 = 0;
    }
    D_801D6668 = *(MgSVec *)&q->unk4;
    func_800D55F4(0x28, func_800D56A8(&q->unk4), 0x1A5);
}

INCLUDE_RODATA("../asm/us/magic_death/nonmatchings/text", D_801B0000);

void func_801B31B4(arg0, arg1) {
    D_801D665C = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B3248, 0, 0, 0);
    func_800BBEAC(&func_801B2E14);
    D_801D6660 = arg0;
    D_801D6664 = arg1;
    D_801D687C = 0;
}
