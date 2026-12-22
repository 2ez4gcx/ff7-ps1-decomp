#include "common.h"
#include "magic_wpsi/decls.h"

void func_801B0054(void) {
    D_801D2C34 = &D_801B2564;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B008C(void) {
    D_801D2C34 = &D_801B28E8;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B00C4(void) {
    D_801D2C34 = &D_801B30CC;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B00FC(void) {
    D_801D2C34 = &D_801B3B48;
    D_801D2C38 = 1;
    func_801B24B0();
}

void func_801B0138(void) {
    D_801D2C34 = &D_801B466C;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B0170(void) {
    D_801D2C34 = &D_801B5020;
    D_801D2C38 = 1;
    func_801B24B0();
}

void func_801B01AC(void) {
    D_801D2C34 = &D_801B5B44;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B01E4(void) {
    D_801D2C34 = &D_801B63C8;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B021C(void) {
    D_801D2C34 = &D_801B6CBC;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B0254(void) {
    D_801D2C34 = &D_801B7748;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B028C(void) {
    D_801D2C34 = &D_801B814C;
    D_801D2C38 = 1;
    func_801B24B0();
}

void func_801B02C8(void) {
    D_801D2C34 = &D_801B8BF0;
    D_801D2C38 = 0;
    func_801B24B0();
}

void func_801B0300(void) {
    D_801D2C34 = &D_801B95A8;
    D_801D2C38 = 2;
    func_801B24B0();
}

void func_801B033C(void) {
    D_801D2C34 = &D_801BA12C;
    D_801D2C38 = 0;
    func_801B24B0();
}

s32 func_801B0374(MgVec *a, MgVec *b, MgVec *c) {
    s32 dot;
    s32 ang;
    MgVec unused;

    dot = (a->vx * b->vx + a->vy * b->vy + a->vz * b->vz) >> 12;
    func_8003BA10(a, b, c);
    ang = func_8003CC1C(func_8003A59C((c->vx * c->vx + c->vy * c->vy + c->vz * c->vz) >> 12), dot);
    func_8003A08C(c, c);
    return ang;
}

void func_801B0450(s32 ang, MgMat *m, MgVec *v) {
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

void func_801B05CC(MgSVec *p, MgSVec *o, MgVec *n) {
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

s16 func_801B06A8(MgSVec *p, MgSVec *q, MgVec *n) {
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

void func_801B078C(WpsiQuad *q, s32 arg1, s32 arg2) {
    MgTag *p;
    s32 k;
    s32 c0;
    s32 c1;

    func_8003B710(&q->unk54, 0x1000 / arg2 * arg1, &q->unk58);
    p = D_801D2BF0;
    c0 = q->unk58;
    c1 = q->unk5C;
    k = (q->unk50 + q->unk8) >> 3;
    if (k > 0) {
        *(s32 *)((u8 *)p + 8) = q->unk40;
        *(s32 *)((u8 *)p + 0x10) = q->unk44;
        *(s32 *)((u8 *)p + 0x18) = q->unk48;
        *(s32 *)((u8 *)p + 0x20) = q->unk4C;
        p->len = 8;
        *(s32 *)((u8 *)p + 4) = c0;
        *(s32 *)((u8 *)p + 0xC) = c0;
        *(s32 *)((u8 *)p + 0x14) = c1;
        *(s32 *)((u8 *)p + 0x1C) = c1;
        ((u8 *)p)[7] = 0x3A;
        p->addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p = (MgTag *)((u8 *)p + 0x24);
    }
    D_801D2BF0 = p;
}

void func_801B08B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = arg0 + 4;
    temp_s1 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = func_8003BBDC(arg1, arg0 + 0x40, temp_s2, temp_s1);
    func_8003BBDC(arg2, arg0 + 0x44, temp_s2, temp_s1);
}

void func_801B0928(MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;
    MgTag *ot;
    s32 otz;
    s32 sxy;
    s32 flag;

    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    p = D_801D2BF0;
    otz = func_8003BBDC(v0, &p->x0, &sxy, &flag);
    func_8003BBDC(v1, &p->x1, &sxy, &flag);
    p->tag.len = 4;
    *(s32 *)&p->r0 = color;
    *(s32 *)&p->r1 = color;
    p->code = 0x52;
    ot = (MgTag *)D_801517C0 + (otz >> 2) + 0x1C;
    p->tag.addr = ot->addr;
    ot->addr = (u32)p;
    p++;
    D_801D2BF0 = p;
}

void func_801B0A2C(void) {
    MgRing *p;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        p = &D_801D2C4C[i];
        p->count = 0;
        p->tail = 0;
        D_801D2C4C[i].head = 0;
        for (j = 0x17; j >= 0; j--) {
            D_801D2C4C[i].v[j] = 0;
        }
    }
}

void func_801B0A8C(MgRing *r, s32 val) {
    s32 head;
    s32 tail;
    s32 count;

    do {
        head = r->head;
        tail = r->tail;
    } while (0);
    count = r->count;
    r->v[head] = val;
    head++;
    count++;
    if (count >= 0x18) {
        count = 0x18;
    }
    if (head >= 0x18) {
        head = 0;
    }
    if (head == tail) {
        count--;
        tail++;
        if (count < 0) {
            count = 0;
        }
        if (tail >= 0x18) {
            tail = 0;
        }
    }
    r->head = head;
    r->tail = tail;
    r->count = count;
}

void func_801B0B00(void) {
    MgTask *p;
    MgRing *r;
    WpsiTrail *t;
    MgSVec *buf;
    MgSVec *pt;
    s32 *d;
    MgSVec *a30;
    MgSVec *a38;
    MgMat *m98;
    u8 *s;
    s32 idx;
    s32 i;
    s32 k;
    s32 j;
    s32 f;
    s32 n;
    s32 x;
    s32 z;
    MgSVec *a70;
    MgMat *m78;

    s = (u8 *)0x1F800000;
    p = &D_80162978[D_8015169C];
    idx = p->unk1C;
    r = &D_801D2C4C[idx];
    t = &D_801D2EA4[idx];
    buf = D_801D2D24[idx];
    if (D_80062D98 == 0) {
        *(MgB8 *)0x1F800010 = *(MgB8 *)&D_801D2C3C;
        *(MgB8 *)0x1F800018 = *(MgB8 *)&D_801D2C44;
        ((MgSVec *)(s + 0x20))->vx = (((MgSVec *)0x1F800010)->vx + ((MgSVec *)0x1F800018)->vx) >> 1;
        ((MgSVec *)(s + 0x20))->vy = (((MgSVec *)0x1F800010)->vy + ((MgSVec *)0x1F800018)->vy) >> 1;
        ((MgSVec *)(s + 0x20))->vz = (((MgSVec *)0x1F800010)->vz + ((MgSVec *)0x1F800018)->vz) >> 1;
        buf[r->head].vx = (((MgSVec *)(s + 0x20))->vx + ((MgSVec *)0x1F800018)->vx) >> 1;
        buf[r->head].vy = (((MgSVec *)(s + 0x20))->vy + ((MgSVec *)0x1F800018)->vy) >> 1;
        buf[r->head].vz = (((MgSVec *)(s + 0x20))->vz + ((MgSVec *)0x1F800018)->vz) >> 1;
        func_801B0A8C(r, (s32)&buf[r->head]);
        *(MgB8 *)&buf[r->head] = *(MgB8 *)0x1F800020;
        func_801B0A8C(r, (s32)&buf[r->head]);
        buf[r->head].vx = (((MgSVec *)(s + 0x20))->vx + ((MgSVec *)0x1F800010)->vx) >> 1;
        buf[r->head].vy = (((MgSVec *)(s + 0x20))->vy + ((MgSVec *)0x1F800010)->vy) >> 1;
        buf[r->head].vz = (((MgSVec *)(s + 0x20))->vz + ((MgSVec *)0x1F800010)->vz) >> 1;
        func_801B0A8C(r, (s32)&buf[r->head]);
        *(MgB8 *)&buf[r->head] = *(MgB8 *)0x1F800010;
        func_801B0A8C(r, (s32)&buf[r->head]);
    }
    z = func_801B0374(&D_801BABE0, &D_801D2C24, (MgVec *)0x1F8000C8);
    func_801B0450(z, (MgMat *)0x1F800078, (MgVec *)0x1F8000C8);
    func_8003AB84((MgMat *)0x1F800078, &D_801BABE0, (MgVec *)0x1F8000B8);
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    d = (s32 *)0x1F8000B8;
    func_8003B69C(t->c0[0], t->c0[1], t->c0[2]);
    ((WpW *)0x1F800054)->w = ((WpW *)0x1F800058)->w = *(s32 *)t->c1;
    x = p->unk2 * t->unkC + t->unk8;
    ((WpW *)0x1F800060)->w = t->unk18;
    ((WpW *)0x1F800068)->w = t->unk24;
    i = r->head - 1;
    n = r->count - 1;
    f = t->unk30;
    if (i < 0) {
        i = 0x17;
    }
    *(MgB8 *)0x1F800030 = *(MgB8 *)r->v[i];
    ((MgSVec *)0x1F800030)->vx += -f * *d >> 12;
    ((MgSVec *)0x1F800030)->vy += -f * *(s32 *)0x1F8000BC >> 12;
    ((MgSVec *)0x1F800030)->vz += -f * *(s32 *)0x1F8000C0 >> 12;
    func_801B08B4(s, (void *)0x1F800030, (void *)0x1F800030);
    j = 1;
    if (n > 0) {
        a70 = (MgSVec *)0x1F800070;
        m98 = (MgMat *)0x1F800098;
        a30 = (MgSVec *)0x1F800030;
        a38 = (MgSVec *)0x1F800038;
        m78 = (MgMat *)0x1F800078;
        do {
            do {
                if (i < 0) {
                    i = 0x17;
                }
            } while (0);
            k = i - 1;
            if (k < 0) {
                k = 0x17;
            }
            x += t->unk10;
            *(s16 *)(s + 0x30) = 0;
            *(s16 *)(s + 0x34) = f;
            *(s16 *)(s + 0x32) = *(u16 *)(s + 0x60);
            *(s16 *)(s + 0x74) = x - *(u16 *)(s + 0x68);
            func_8003C21C(a70, m98);
            func_8003B2CC(m98, a30, a38);
            func_8003B2CC(m78, a38, a38);
            *(s16 *)(s + 0x74) = x + *(u16 *)(s + 0x68);
            func_8003C21C(a70, m98);
            func_8003B2CC(m98, a30, a30);
            func_8003B2CC(m78, a30, a30);
            *(s32 *)(s + 0x60) += t->unk1C;
            *(s32 *)(s + 0x68) += t->unk28;
            pt = (MgSVec *)r->v[k];
            *(s16 *)(s + 0x30) += pt->vx;
            *(s16 *)(s + 0x32) += pt->vy;
            *(s16 *)(s + 0x34) += pt->vz;
            *(s16 *)(s + 0x38) += pt->vx;
            *(s16 *)(s + 0x3A) += pt->vy;
            *(s16 *)(s + 0x3C) += pt->vz;
            i--;
            *(s32 *)(s + 0x48) = *(s32 *)(s + 0x40);
            *(s32 *)(s + 0x4C) = *(s32 *)(s + 0x44);
            *(s32 *)(s + 0x50) = *(s32 *)(s + 0x08);
            *(s32 *)(s + 0x5C) = *(s32 *)(s + 0x58);
            func_8003B48C(&D_800FA63C);
            func_8003B51C(&D_800FA63C);
            func_801B08B4(s, a30, a38);
            func_801B078C((WpsiQuad *)s, n - j, n);
            j++;
        } while (j <= n);
    }
    if (p->unk2 >= 0x1E) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0xD) {
            r->count -= 2;
        }
        if (r->count < 2) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1274(void) {
    MgSVec rot;
    MgMat m;
    MgMat n;
    MgVec v;
    MgVec w;
    MgTask *p;
    s32 k;
    s32 c;
    s32 x;
    s32 y;
    s32 z;
    s32 u;

    p = &D_80162978[D_8015169C];
    c = func_801B0374(&D_801D2C14, &D_801D2C24, &w) / 190 + 1;
    k = (-(func_80039A74(p->unkA) * 300) >> 12) * c;
    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    x = p->unk4;
    m.t[0] = x;
    y = p->unk6 + k;
    m.t[1] = y;
    z = p->unk8;
    v.vx = x - D_801D2C44.v;
    m.t[2] = z;
    v.vy = y - D_801D2C46;
    v.vz = z - D_801D2C48;
    func_8003A08C(&v, &v);
    func_801B0450(func_801B0374(&D_801BABE0, &v, &w), &n, &w);
    func_8003B16C(&n, &m);
    if (D_80062D98 == 0 && p->unk2 < 0xA) {
        D_801D2C44.v = m.t[0];
        D_801D2C46 = m.t[1];
        D_801D2C48 = m.t[2];
    }
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    v.vx = 0;
    v.vy = 0;
    v.vz = 0x1A4;
    func_8003AB84(&m, &v, &v);
    m.t[0] += v.vx;
    m.t[1] += v.vy;
    m.t[2] += v.vz;
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = D_801D2C34;
    if (p->unk2 >= 0x16) {
        ((MgScratch *)0x1F800000)->unk4 = 0x88;
        u = p->unk2;
        ((MgScratch *)0x1F800000)->unkA = (u - 0x16) << 9;
    }
    func_8003B69C(0, 0, 0);
    D_801D2BF0 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D2BF0);
    if (p->unk2 >= 0x1E) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 0xA) {
            p->unk4 += p->unkC;
            p->unk6 += p->unkE;
            p->unk8 += p->unk10;
            p->unkA += p->unk12;
        }
        p->unk2++;
    }
}

void func_801B15DC(void) {
    MgSVec rot;
    MgMat m;
    MgMat n;
    MgVec v;
    MgVec w;
    MgTask *p;
    s32 u;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    func_801B0450(func_801B0374(&D_801BABE0, &D_801D2C24, &w), &n, &w);
    func_8003B16C(&n, &m);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    v.vx = 0;
    v.vy = 0;
    v.vz = 0x1A4;
    func_8003AB84(&m, &v, &v);
    m.t[0] += v.vx;
    m.t[1] += v.vy;
    m.t[2] += v.vz;
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = D_801D2C34;
    if (p->unk2 >= 0x16) {
        ((MgScratch *)0x1F800000)->unk4 = 0x88;
        u = p->unk2;
        ((MgScratch *)0x1F800000)->unkA = (u - 0x16) << 9;
    }
    func_8003B69C(0, 0, 0);
    D_801D2BF0 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D2BF0);
    if (p->unk2 >= 0x1E) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 5) {
            p->unk4 += p->unkC;
            p->unk6 += p->unkE;
            p->unk8 += p->unk10;
        }
        p->unk2++;
    }
}

void func_801B1834(void) {
    MgSVec rot;
    MgMat m;
    MgMat n;
    MgVec v;
    MgVec w;
    MgTask *p;
    s32 u;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    func_801B0450(func_801B0374(&D_801BABE0, &D_801D2C24, &w), &n, &w);
    func_8003B16C(&n, &m);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    v.vx = 0;
    v.vy = 0;
    v.vz = 0x1A4;
    func_8003AB84(&m, &v, &v);
    m.t[0] += v.vx;
    m.t[1] += v.vy;
    m.t[2] += v.vz;
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    ((MgScratch *)0x1F800000)->unk0 = D_801D2C34;
    if (p->unk2 >= 0xC) {
        ((MgScratch *)0x1F800000)->unk4 = 0x88;
        u = p->unk2;
        ((MgScratch *)0x1F800000)->unkA = (u - 0xC) * 0xE3;
    }
    func_8003B69C(0, 0, 0);
    D_801D2BF0 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801D2BF0);
    if (p->unk2 >= 0x1E) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        *(MgSVec *)&D_801D2C44 = D_801D2C3C;
        D_801D2C3C = *(MgSVec *)&p->unk4;
        p->unk2++;
    }
}

void func_801B1ADC(void) {
    MgTask *p;
    MgTask *q;
    s32 n;
    u8 pad[16];

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801D2C24.vx = D_801D2C04.vx - D_801D2C0C.vx;
            D_801D2C24.vy = D_801D2C04.vy - D_801D2C0C.vy;
            D_801D2C24.vz = D_801D2C04.vz - D_801D2C0C.vz;
            n = func_80039F5C(func_8003A08C(&D_801D2C24, &D_801D2C24)) / 10;
            q = &D_80162978[func_800BBEAC(&func_801B1274)];
            *(MgSVec *)&q->unk4 = D_801D2C0C;
            q->unkC = (n * D_801D2C24.vx) >> 12;
            q->unkE = (n * D_801D2C24.vy) >> 12;
            q->unk10 = (n * D_801D2C24.vz) >> 12;
            q->unkA = q->unk12 = 0xCC;
            D_801D2C44.v = q->unk4 - q->unkC;
            D_801D2C44.y = q->unk6 - q->unkE;
            D_801D2C44.z = q->unk8 - q->unk10;
        }
        if (p->unk2 == 0xB) {
            func_800D5774(D_801D2BFC);
            func_800D55F4(0x20, func_800D56A8(&D_801D2C04), 0x156);
        }
        if (p->unk2 >= 0x1E) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1D20(void) {
    MgTask *p;
    MgTask *q;
    s32 n;
    u8 pad[16];

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801D2C24.vx = D_801D2C04.vx - D_801D2C0C.vx;
            D_801D2C24.vy = D_801D2C04.vy - D_801D2C0C.vy;
            D_801D2C24.vz = D_801D2C04.vz - D_801D2C0C.vz;
            n = func_80039F5C(func_8003A08C(&D_801D2C24, &D_801D2C24)) / 5;
            q = &D_80162978[func_800BBEAC(&func_801B15DC)];
            *(MgSVec *)&q->unk4 = D_801D2C0C;
            q->unkC = (n * D_801D2C24.vx) >> 12;
            q->unkE = (n * D_801D2C24.vy) >> 12;
            q->unk10 = (n * D_801D2C24.vz) >> 12;
        }
        if (p->unk2 == 5) {
            func_800D5774(D_801D2BFC);
            func_800D55F4(0x20, func_800D56A8(&D_801D2C04), 0x156);
        }
        if (p->unk2 >= 0x1E) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B1F10(void) {
    MgTask *p;
    MgTask *q;
    s32 n;
    u8 pad[16];

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801D2C24.vx = D_801D2C04.vx - D_801D2C0C.vx;
            D_801D2C24.vy = D_801D2C04.vy - D_801D2C0C.vy;
            D_801D2C24.vz = D_801D2C04.vz - D_801D2C0C.vz;
            n = func_80039F5C(func_8003A08C(&D_801D2C24, &D_801D2C24)) * 3 / 7;
            q = &D_80162978[func_800BBEAC(&func_801B1834)];
            *(MgSVec *)&q->unk4 = D_801D2C0C;
            q->unkC = (n * D_801D2C24.vx) >> 12;
            q->unkE = (n * D_801D2C24.vy) >> 12;
            q->unk10 = (n * D_801D2C24.vz) >> 12;
            D_801D2C3C = *(MgSVec *)&q->unk4;
            D_801D2C44.v = q->unk4 - q->unkC;
            D_801D2C44.y = q->unk6 - q->unkE;
            D_801D2C44.z = q->unk8 - q->unk10;
            n = 1;
            q = &D_80162978[func_800BBEAC(&func_801B0B00)];
            q->unk1C = 0;
            D_801D2EA4[0].c0[0] = 0x80;
            D_801D2EA4[0].c0[1] = 0x80;
            D_801D2EA4[0].c0[2] = 0x80;
            D_801D2EA4[0].c1[0] = 4;
            D_801D2EA4[0].c1[1] = 4;
            D_801D2EA4[0].c1[2] = 4;
            D_801D2EA4[0].unk8 = 0;
            D_801D2EA4[0].unkC = -0x12C;
            D_801D2EA4[0].unk10 = 0x60;
            D_801D2EA4[0].unk18 = 0;
            D_801D2EA4[0].unk1C = -0x20;
            D_801D2EA4[0].unk24 = 8;
            D_801D2EA4[0].unk28 = 8;
            D_801D2EA4[0].unk30 = -0x190;
            q = &D_80162978[func_800BBEAC(&func_801B0B00)];
            q->unk1C = n;
            D_801D2EA4[1].c0[0] = 0x80;
            D_801D2EA4[1].c0[1] = 0x80;
            D_801D2EA4[1].c0[2] = 0x80;
            D_801D2EA4[1].c1[0] = 4;
            D_801D2EA4[1].c1[1] = 4;
            D_801D2EA4[1].c1[2] = 4;
            D_801D2EA4[1].unk8 = 0x800;
            D_801D2EA4[1].unkC = -0x12C;
            D_801D2EA4[1].unk10 = 0x60;
            D_801D2EA4[1].unk18 = 0;
            D_801D2EA4[1].unk1C = -0x20;
            D_801D2EA4[1].unk24 = 8;
            D_801D2EA4[1].unk28 = 8;
            D_801D2EA4[1].unk30 = -0x190;
        }
        if (p->unk2 == 6) {
            func_800D5774(D_801D2BFC);
            func_800D55F4(0x20, func_800D56A8(&D_801D2C04), 0x156);
        }
        if (p->unk2 >= 0x1E) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B22E4(void) {
    MgSVec rot;
    MgMat m;
    MgTask *p;

    p = &D_80162978[D_8015169C];
    p->unk0 = -1;
    func_800D3994(D_801D2BFC, D_8015190F[D_801D2BFC][0], &D_801D2C04);
    func_800D3994(D_801D2C00, D_8015190F[D_801D2C00][0], &D_801D2C0C);
    rot.vy = D_801D2C12 = D_80151A46[D_801D2C00][0];
    rot.vx = 0;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    func_8003AB84(&m, &D_801BABE0, &D_801D2C14);
    switch (D_801D2C38) {
    case 0:
        p = &D_80162978[func_800BBEAC(&func_801B1ADC)];
        break;
    case 1:
        p = &D_80162978[func_800BBEAC(&func_801B1D20)];
        break;
    case 2:
        p = &D_80162978[func_800BBEAC(&func_801B1F10)];
        break;
    }
    p->unk1C = 0;
    func_801B0A2C();
}

INCLUDE_RODATA("../asm/us/magic_wpsi/nonmatchings/text", D_801B0000);

void func_801B24B0(arg0, arg1) {
    s32 i;
    s32 n;

    D_801D2BF4 = &D_80162978[func_800BBEAC(&D_801B0000)];
    D_801D2BF8 = arg0;
    for (i = 0, n = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            n++;
            if (n == 1) {
                D_801D2BFC = i;
            }
        }
    }
    D_801D2C00 = arg1;
    func_800BBEAC(&func_801B22E4);
}
