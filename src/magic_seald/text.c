#include "common.h"
#include "magic_seald/decls.h"

void func_801B0054(void) {
    func_801B0E98();
}

void *func_801B0074(SdCtx *arg0, u8 *arg1, u16 *arg2) {
    u16 *e;
    s16 *a;
    s16 *b;
    s16 *c;
    s32 i;
    s32 n;
    s32 cnt;
    s32 s;
    s32 t;

    e = arg2 + 2;
    cnt = *arg2;
    n = arg0->unk24;
    for (i = 0; i < cnt; i++) {
        a = (s16 *)(arg1 + e[1]);
        b = (s16 *)(arg1 + e[2]);
        c = (s16 *)(arg1 + e[0]);
        arg0->d0.vx = a[0] - b[0];
        arg0->d0.vy = a[1] - b[1];
        arg0->d0.vz = a[2] - b[2];
        arg0->d1.vx = c[0] - a[0];
        arg0->d1.vy = c[1] - a[1];
        arg0->d1.vz = c[2] - a[2];
        s = func_80042DA8() % 4000 + 0x3E8;
        t = s / 12;
        func_8003BA10(&arg0->d0, &arg0->d1, &arg0->d2);
        func_8003A08C(&arg0->d2, &arg0->d2);
        if (i < 0x80) {
            arg0->d2.vx = -arg0->d2.vx;
            arg0->d2.vy = -arg0->d2.vy;
            arg0->d2.vz = -arg0->d2.vz;
        }
        D_801DB3C0[n].ax = s * arg0->d2.vx >> 12;
        D_801DB3C0[n].ay = s * arg0->d2.vy >> 12;
        D_801DB3C0[n].az = s * arg0->d2.vz >> 12;
        D_801DB3C0[n].bx = t * arg0->d2.vx >> 12;
        D_801DB3C0[n].by = t * arg0->d2.vy >> 12;
        D_801DB3C0[n].bz = t * arg0->d2.vz >> 12;
        n++;
        e += 8;
    }
    arg0->unk24 = n;
    return e;
}

void func_801B0330(SdCtx *arg0) {
    u8 *p;
    u8 *sp_addr;
    s32 off;
    u16 *q;

    p = *(u8 **)arg0;
    sp_addr = (u8 *)0x1F8003FC;
    off = *(s32 *)p;
    p += 4;
    arg0->unk24 = 0;
    q = (u16 *)(p + off);
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    func_801B0074(arg0, p, q);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)\n\tnop" : : : "memory");
}

SdPolyEnt *func_801B0388(SdPolyCtx *arg0, u8 *arg1, u16 *arg2, s32 arg3) {
    SdPolyEnt *e;
    SdPolyFT3 *p;
    s32 i;
    s32 n;
    s32 k;
    s32 sh;
    s32 col;
    s32 a;
    s32 b;
    s32 c;

    k = arg0->idx;
    sh = 14 - arg0->shift;
    n = arg2[0];
    if (arg3 < 8) {
        col = arg3 * 986895;
        col |= 0x26000000;
    } else {
        col = 0x26808080;
    }
    e = (SdPolyEnt *)(arg2 + 2);
    p = arg0->prim;
    i = 0;
    if (i < n) {
        do {
            *(MgB8 *)&arg0->v0 = *(MgB8 *)(arg1 + e->idx[0]);
            *(MgB8 *)&arg0->v1 = *(MgB8 *)(arg1 + e->idx[1]);
            *(MgB8 *)&arg0->v2 = *(MgB8 *)(arg1 + e->idx[2]);
            a = D_801DB3C0[k].ax;
            b = D_801DB3C0[k].ay;
            c = D_801DB3C0[k].az;
            if (D_80062D98 == 0) {
                D_801DB3C0[k].ax -= (u16)D_801DB3C0[k].bx;
                D_801DB3C0[k].ay = (u16)D_801DB3C0[k].ay - (u16)D_801DB3C0[k].by;
                D_801DB3C0[k].az = (u16)D_801DB3C0[k].az - (u16)D_801DB3C0[k].bz;
            }
            arg0->v0.vx = (u16)arg0->v0.vx + a;
            arg0->v0.vy = (u16)arg0->v0.vy + b;
            arg0->v0.vz = (u16)arg0->v0.vz + c;
            arg0->v1.vx = (u16)arg0->v1.vx + a;
            arg0->v1.vy = (u16)arg0->v1.vy + b;
            arg0->v1.vz = (u16)arg0->v1.vz + c;
            arg0->v2.vx = (u16)arg0->v2.vx + a;
            arg0->v2.vy = (u16)arg0->v2.vy + b;
            arg0->v2.vz = (u16)arg0->v2.vz + c;
            gte_ldv3(&arg0->v0, &arg0->v1, &arg0->v2);
            gte_rtpt();
            p->tag.len = 7;
            p->code = 0x24;
            *(s32 *)&p->r0 = col;
            p->w1 = e->uv1 | arg0->tpage;
            p->w0 = e->w8;
            gte_nclip();
            p->uv2 = e->uv2;
            gte_stopz(&arg0->area);
            gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
            gte_avsz3();
            gte_stotz(&arg0->otz);
            p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
            (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
            p++;
            i++;
            k++;
            e++;
        } while (i < n);
    }
    arg0->idx = k;
    arg0->prim = p;
    return e;
}

s32 func_801B0728(SdPolyCtx *arg0, s32 arg1) {
    u8 *p;
    u8 *sp_addr;
    s32 off;
    u16 *q;
    u32 tpage;

    p = *(u8 **)arg0;
    off = *(s32 *)p;
    p += 4;
    q = (u16 *)(p + off);
    tpage = *(u32 *)q & 0xFFFF0000;
    sp_addr = (u8 *)0x1F8003FC;
    *(s32 *)((u8 *)arg0 + 0x24) = 0;
    arg0->tpage = tpage;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(sp_addr) : "$8", "memory");
    func_801B0388(arg0, p, q, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return (s32)arg0->prim;
}

void func_801B07A0(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;
    s32 t;

    p = &D_80162978[D_8015169C];
    rot.vx = p->unkC;
    rot.vy = p->unk10;
    rot.vz = p->unk14;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    v.vx = v.vy = v.vz = p->unk18;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801C22A8;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    t = p->unk2;
    if (t >= 0xC) {
        ((MgScratch *)0x1F800000)->unkA = (t - 0xC) * 0x155;
    }
    func_8003B69C(0, 0, 0);
    D_801DB3AC = func_800D29D4((void *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801DB3AC);
    if (p->unk2 >= 0x18) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC += p->unkE;
        p->unk10 += p->unk12;
        p->unk14 += p->unk16;
        p->unk2++;
    }
}

void func_801B0974(void) {
    MgSVec rot;
    u8 pad[8];
    MgMat m;
    MgVec scale;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = &D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk18;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    if (p->unk2 >= 0xC) {
        ((MgScratch *)0x1F800000)->unk0 = D_801C1084;
        ((MgScratch *)0x1F800000)->unk4 = 8;
        ((MgScratch *)0x1F800000)->unkA = 0x80;
        ((MgScratch *)0x1F800000)->unk8 = 0;
        ((MgScratch *)0x1F800000)->unkC = 0x20;
        ((MgScratch *)0x1F800000)->unkE = 0;
        D_801DB3AC = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801DB3AC);
    } else {
        D_1F800000[0] = (s32)D_801C1084;
        D_1F800000[2] = 0xC;
        D_1F800000[1] = D_801517C0 + 0x70;
        D_1F800000[3] = D_801DB3AC;
        D_801DB3AC = func_801B0728((MgScratch *)0x1F800000, p->unk2);
    }
    if (p->unk2 >= 0xE) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B0B3C(void) {
    MgTask *b;
    MgTask *p;
    MgTask *q;

    b = D_80162978;
    p = &b[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 1) {
            q = &b[func_800BBEAC(func_801B0974)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unk18 = p->unk18;
        }
        if (p->unk2 == 0xE) {
            func_800D5138(1);
        }
        if (p->unk2 == 0x10) {
            func_800D51D4(3);
        }
        if (p->unk2 == 0xF) {
            q = &b[func_800BBEAC(func_801B07A0)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unkC = 0;
            q->unkE = func_80042DA8() % 16 + 0x2A;
            q->unk10 = 0x10;
            q->unk12 = func_80042DA8() % 8 + 8;
            q->unk14 = 4;
            q->unk16 = func_80042DA8() % 24 + 0x20;
            q->unk18 = p->unk1A;
        }
        if (p->unk2 == 0x20) {
            func_800D5774(D_801DB3B4);
        }
        if (p->unk2 >= 0x2C) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B0D4C(void) {
    MgTask *p;
    MgTask *b;
    s32 t;

    b = D_80162978;
    p = &b[D_8015169C];
    p->unk0 = -1;
    p = &b[func_800BBEAC(func_801B0B3C)];
    func_800D3994(D_801DB3B4, D_8015190F[D_801DB3B4][0], &p->unk4);
    t = D_801518F6[D_801DB3B4][0] + 0x120;
    if (t >= 0x76D) {
        t = 0x76C;
    }
    p->unk18 = (t << 12) / 1000;
    t += 0x240;
    p->unk1A = (t << 12) / 425;
    ((MgScratch *)0x1F800000)->unk0 = D_801C1084;
    func_801B0330((void *)0x1F800000);
}

INCLUDE_RODATA("../asm/us/magic_seald/nonmatchings/text", D_801B0000);

s32 func_801B0E98(arg0) {
    s32 i;
    s32 n;

    D_801DB3B0 = &D_80162978[func_800BBEAC(D_801B0000)];
    func_800D2980(D_801B0F64, 0, 0, 0);
    for (i = 0, n = 0; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            n++;
            if (n == 1) {
                D_801DB3B4 = i;
            }
        }
    }
    func_800BBEAC(func_801B0D4C);
    return func_800D55F4(0x20, func_800D574C(arg0), 0x16D);
}
