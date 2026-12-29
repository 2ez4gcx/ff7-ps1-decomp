#include "common.h"
#include "magic_renbaku/decls.h"

void func_801B0054(void) {
    func_801B08C4();
}

void func_801B0074(void) {
    MgVec d;
    MgTask *p;
    MgSVec *q;
    s32 i;
    s32 j;
    s32 k;
    s32 t;
    s16 v;

    p = &D_80162978[D_8015169C];
    i = 0;
    D_801C1168.v = p->unk2;
    k = p->unk18;
    q = &D_801D9B34;
    j = k * 8;
    do {
        k++;
        if (D_80062D98 == 0) {
            d.vx = q->vx - *(s16 *)(D_801D917C + j);
            d.vy = q->vy - *(s16 *)(D_801D917C + 2 + j);
            d.vz = q->vz - *(s16 *)(D_801D9180 + j);
            t = func_80039F5C(func_8003A08C(&d, &d)) >> 5;
            *(s16 *)(D_801D917C + j) += t * d.vx >> 12;
            *(s16 *)(D_801D917C + 2 + j) += t * d.vy >> 12;
            *(s16 *)(D_801D9180 + j) += t * d.vz >> 12;
        }
        do {
            v = *(u16 *)(D_801D9182 + j);
            func_800D4368(D_801D917C + j, v, -(v >> 3));
            j += 8;
            D_801D916C = func_800D4D90(D_801C1160, D_801517C0 + 0x70, 0xC, D_801D916C);
        } while (0);
        i++;
        if (k >= 0x137) {
            j = 0;
            k = 0;
        }
    } while (i < 4);
    if (p->unk2 >= 7) {
        p->unk0 = -1;
    }
    if (*(u8 *)0x80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B02D0(void) {
    MgTask *b;
    MgTask *p;
    u16 *s;
    s32 i;
    s32 k;
    s32 o;
    s32 u;
    s32 r;
    s32 t;
    u8 pad[0x28];

    if (D_80062D98 == 0) {
        b = D_80162978;
        p = &b[D_8015169C];
        if ((u16)(p->unk2 - 2) < 0x21U) {
            k = D_801D9178;
            i = 0;
            b[func_800BBEAC(func_801B0074)].unk18 = k;
            do {
                o = k * 8;
                r = func_80042DA8();
                t = r % 0x1000;
                u = t + 0x800;
                *(u16 *)(D_801D917C + o) = (u16)p->unk4 + func_80042DA8() % p->unk12 - (u16)p->unk10;
                *(u16 *)(D_801D917C + 2 + o) = (u16)p->unk6 + func_80042DA8() % p->unk12 - (u16)p->unk10;
                *(u16 *)(D_801D9180 + o) = (u16)p->unk8 + func_80042DA8() % p->unk12 - (u16)p->unk10;
                *(u16 *)(D_801D9182 + o) = p->unk14 * u >> 12;
                k++;
                if (k >= 0x137) {
                    k = 0;
                }
                i++;
            } while (i < 4);
            D_801D9178 = k;
            if (((u16)p->unk2 & 3) == 0) {
                func_800D55F4(0x20, func_800D56A8(&p->unk4), 0x7C);
            }
        }
        if (p->unk2 == 0x25) {
            i = 0;
            do {
                if ((1 << i) & D_801D9174) {
                    func_800D5774(i);
                }
                i++;
            } while (i < 10);
        }
        if (p->unk2 >= 0x2B) {
            p->unk0 = -1;
        }
        s = &D_801D9B3C;
        ((MgSVec *)s)->vy = 0;
        ((MgSVec *)s)->vx += D_801D9B64;
        ((MgSVec *)s)->vz += D_801D9B6C;
        r = func_80039A74(p->unkC);
        k = p->unk18 << 3;
        u = k * r >> 12;
        *(s16 *)((u8 *)p + 0xC) += p->unkE;
        *(s16 *)((u8 *)p + 4) = (u * D_801D9B54 >> 12) + *s;
        p->unk8 = (u * D_801D9B5C >> 12) + D_801D9B40;
        D_801D9B34 = *(MgSVec *)&p->unk4;
        p->unk2++;
    }
}

void func_801B067C(void) {
    MgSVec sp10;
    u8 sp18[0x30];
    MgTask *base;
    MgTask *s0;
    MgVec *s1;
    MgVec *p;
    s32 r;
    s32 k;
    s32 c;

    D_80162978[D_8015169C].unk0 = -1;
    base = D_80162978;
    s0 = &base[func_800BBEAC((M2C_UNK *)func_801B02D0)];
    func_800D54EC(D_801D9174, &s0->unk4);
    r = func_80042DA8();
    s0->unk10 = 0x360;
    s0->unk12 = 0x6C0;
    s0->unk14 = 0x170A;
    s0->unkC = s0->unkE = (r % 60) + 0xC8;
    s1 = &D_801D9B44;
    gte_use(s1);
    s1->vx = s0->unk4 - D_80158D00;
    D_801D9B44.vy = 0;
    gte_copy(p, s1);
    D_801D9B44.vz = s0->unk8 - D_80158D04;
    func_8003A08C(s1, p);
    k = 0xEA0;
    sp10.vx = s0->unk4 - ((s1->vx * k) >> 12);
    sp10.vy = s0->unk6;
    sp10.vz = s0->unk8 - ((D_801D9B44.vz * k) >> 12);
    c = 0xF9;
    s0->unk18 = c;
    *(MgSVec *)&D_801D9B3C = sp10;
    ((MgVec *)&D_801D9B54)->vy = 0;
    ((MgVec *)&D_801D9B64)->vy = 0;
    ((MgVec *)&D_801D9B54)->vx = -D_801D9B44.vz;
    ((MgVec *)&D_801D9B54)->vz = s1->vx;
    ((MgVec *)&D_801D9B64)->vx = (s1->vx * c) >> 12;
    ((MgVec *)&D_801D9B64)->vz = (D_801D9B44.vz * c) >> 12;
    *(MgSVec *)&s0->unk4 = *(MgSVec *)&D_801D9B3C;
    D_801D9B34 = *(MgSVec *)&s0->unk4;
}

INCLUDE_RODATA("../asm/us/magic_renbaku/nonmatchings/text", D_801B0000);

void func_801B08C4(arg0) {
    D_801D9170 = &D_80162978[func_800BBEAC(&D_801B0000)];
    func_800D2980(&D_801B0948, 0, 0, 0);
    func_800BBEAC(&func_801B067C);
    D_801D9174 = arg0;
    D_801D9178 = 0;
}
