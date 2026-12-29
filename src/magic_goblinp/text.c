#include "common.h"
#include "magic_goblinp/decls.h"

void func_801B0054(void) {
    func_801B0E64();
}

void func_801B0074(void) {
    MgTask *p;
    s16 v;

    p = &D_80162978[D_8015169C];
    if (p->unk2 != 0) {
        v = (s16)*(u16 *)&p->unkC >> 1;
    } else {
        v = *(u16 *)&p->unkC;
    }
    func_800D4368(&p->unk4, v, 0);
    D_801D23C8 = func_800D4D90(D_801BA3B0, D_801517C0 + 0x70, 0xC, D_801D23C8);
    if (p->unk2 > 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk18 == 2 || p->unk18 == 5) {
            if (p->unk2 != 0) {
                func_800D51D4(1);
            } else {
                func_800D5138(1);
            }
        }
        p->unk2++;
    }
}

void func_801B0188(void) {
    u8 pad[16];
    MgLineG2 *prim;
    MgTask *p;
    s32 i;
    GbScratch *sc;
    void *pa;
    void *pb;
    s32 a;
    s32 k;

    i = 0;
    p = &D_80162978[D_8015169C];
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    sc = (GbScratch *)0x1F800000;
    pa = (void *)0x1F800004;
    pb = (void *)0x1F80000C;
    prim = (MgLineG2 *)D_801D23C8;
    a = p->unk2 << 9;
    func_8003B69C(0, 0, 0);
    sc->w10 = 0x1C1450;
    sc->w14 = 0x6050F0;
    func_8003B710(&sc->w10, a, &sc->c0);
    func_8003B710(&sc->w14, a, &sc->c1);
    *((u8 *)&sc->c0 + 3) = 0x52;
    k = p->unk18;
    do {
        sc->vx = D_801D23D8[k].x + D_801D23D8[k].a;
        sc->vy = D_801D23D8[k].y + D_801D23D8[k].b;
        sc->vz = D_801D23D8[k].z + D_801D23D8[k].c;
        sc->otz = func_8003BBDC(&D_801D23D8[k], &prim->x0, pa, pb);
        func_8003BBDC(&sc->vx, &prim->x1, pa, pb);
        prim->tag.len = 4;
        *(s32 *)&prim->r0 = sc->c0;
        *(s32 *)&prim->r1 = sc->c1;
        prim->tag.addr = ((MgTag *)D_801517C0 + (sc->otz >> 2) + 0x1C)->addr;
        ((MgTag *)D_801517C0 + (sc->otz >> 2) + 0x1C)->addr = (u32)prim;
        if (D_80062D98 == 0) {
            D_801D23D8[k].x += D_801D23D8[k].vx;
            D_801D23D8[k].y += D_801D23D8[k].vy;
            D_801D23D8[k].z += D_801D23D8[k].vz;
        }
        k++;
        if (k >= 0xDE) {
            k = 0;
        }
        prim++;
        i++;
    } while (i < 0x12);
    D_801D23C8 = (s32)prim;
    if (p->unk2 >= 8) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B0518(void) {
    MgTask *p;
    u16 *frame;
    s16 t;

    p = &D_80162978[D_8015169C];
    frame = &D_801BA3C4;
    *frame = p->unk2;
    t = p->unkC;
    func_800D4368(&p->unk4, t, -(t >> 2));
    D_801D23C8 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_801D23C8);
    if (p->unk2 >= 0xB) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

typedef struct { s16 x, y, z, pad; } GbVec;

void func_801B05E4(void) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30;
    MgTask *s0;
    MgTask *s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 i;

    if (D_80062D98 != 0) {
        return;
    }

    s0 = &D_80162978[D_8015169C];
    if ((u16)(s0->unk2 - 1) < 7) {
        s1 = &D_80162978[func_800BBEAC(func_801B0074)];
        s1->unk4 = s0->unk4 + (func_80042DA8() % s0->unkE) - s0->unkC;
        s1->unk6 = s0->unk6 - (func_80042DA8() % s0->unk12) + s0->unk10;
        s1->unk8 = s0->unk8 + (func_80042DA8() % s0->unkE) - s0->unkC;
        sp30 = (s0->unkC << 12) / 400;
        s3 = (func_80042DA8() % 0x1000) + 0x800;
        s1->unkC = (sp30 * s3) >> 12;
        s1->unk18 = s0->unk2;
    }

    if ((u16)(s0->unk2 - 8) < 3) {
        if (s0->unk2 == 9) {
            func_800D5138(1);
        }
        if (s0->unk2 == 10) {
            func_800D51D4(4);
        }
        s3 = D_801D23D4;
        D_80162978[func_800BBEAC(func_801B0188)].unk18 = s3;
        sp20[0] = (func_80042DA8() % s0->unkE) - s0->unkC;
        sp20[1] = (func_80042DA8() % s0->unkE) - s0->unkC;
        sp20[2] = (func_80042DA8() % s0->unkE) - s0->unkC;
        for (sp30 = 0; sp30 < 18; sp30++) {
            *(GbVec *)&D_801D23D8[s3].x = *(GbVec *)&s0->unk4;
            sp10[0] = (func_80042DA8() % s0->unkE) - s0->unkC + sp20[0];
            sp10[1] = (func_80042DA8() % s0->unkE) - s0->unkC + sp20[1];
            sp10[2] = (func_80042DA8() % s0->unkE) - s0->unkC + sp20[2];
            func_8003A08C(sp10, sp10);
            {
                s32 sum = sp10[0] + sp10[1] + sp10[2];
                s32 k = s0->unk14 + (sum & 0x1F);
                D_801D23D8[s3].a = (k * sp10[0]) >> 12;
                D_801D23D8[s3].b = (k * sp10[1]) >> 12;
                D_801D23D8[s3].c = (k * sp10[2]) >> 12;
                k = (sum < 0) ? (s0->unk16 >> 1) : 0;
                k += s0->unk16 + (sum & 0xF) + (sp10[0] & 0xF);
                D_801D23D8[s3].vx = (k * sp10[0]) >> 12;
                D_801D23D8[s3].vy = (k * sp10[1]) >> 12;
                D_801D23D8[s3].vz = (k * sp10[2]) >> 12;
                D_801D23D8[s3].x += D_801D23D8[s3].b;
                D_801D23D8[s3].y += D_801D23D8[s3].vz;
                D_801D23D8[s3].z += D_801D23D8[s3].a;
                s3++;
                if (s3 >= 0xDE) {
                    s3 = 0;
                }
            }
        }
        D_801D23D4 = s3;
    }

    s2 = s0->unk2;
    if (s2 == 9) {
        s1 = &D_80162978[func_800BBEAC(func_801B0518)];
        *(GbVec *)&s1->unk4 = *(GbVec *)&s0->unk4;
        s1->unkC = (s0->unkC << 12) / 350;
        if (s0->unk2 == s2) {
            func_800D5774(D_801D23D0);
        }
    }
    if (s0->unk2 >= 0x18) {
        s0->unk0 = -1;
    }
    s0->unk2++;
}

void func_801B0D14(void) {
    MgTask *p;
    MgTask *t;
    s32 v;
    s32 y;

    t = D_80162978;
    p = &t[D_8015169C];
    p->unk0 = -1;
    p = &t[func_800BBEAC(func_801B05E4)];
    func_800D3994(D_801D23D0, D_8015190F[D_801D23D0][0], &p->unk4);
    v = D_801518F6[D_801D23D0][0] + 0xE0;
    if (v >= 0x4F3) {
        v = 0x4F2;
    }
    p->unkC = v;
    p->unkE = v * 2;
    y = -(p->unk6 >> 1);
    p->unk10 = y;
    p->unk12 = y * 3;
    p->unk14 = (v / 10) + 0x8C;
    p->unk16 = (v / 8) + 0x37;
}

INCLUDE_RODATA("../asm/us/magic_goblinp/nonmatchings/text", D_801B0000);

s32 func_801B0E64(arg0) {
    s32 i;
    s32 n;

    D_801D23CC = &D_80162978[func_800BBEAC(D_801B0000)];
    func_800D2980(D_801B0F38, 0, 0, 0);
    i = 0;
    n = 0;
    for (; i < 10; i++) {
        if ((arg0 >> i) & 1) {
            n++;
            if (n == 1) {
                D_801D23D0 = i;
            }
        }
    }
    func_800BBEAC(&func_801B0D14);
    D_801D23D4 = 0;
    return func_800D55F4(0x20, func_800D574C(arg0), 0x9E);
}
