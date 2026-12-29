#include "common.h"
#include "magic_smog2/decls.h"

void func_801B0000(void) {
    func_801B0E84();
}

void func_801B0020(void) {
    MgObj20 *p;

    p = &D_80162978[D_8015169C];
    D_801E9A18 = D_801D1A18 + p->unk2 * 0xC000;
    p->unk2 ^= 1;
    if (D_80162080 < 2) {
        p->unk0 = -1;
    }
}

void func_801B008C(void) {
    MgTask *p;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, D_801D19D4[p->unk16], 0);
    D_801D19D0[0] = p->unk2;
    *(s32 *)&D_801D19D0[-4] = D_801D19E4[p->unk16];
    D_801E9A18 = func_800D4D90(&D_801D19D0[-4], D_801517C0 + 0x70, 0xC, D_801E9A18);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 == ((s32 *)D_801D19E4[p->unk16])[1]) {
            p->unk0 = -1;
        }
    }
}

typedef struct {
    s32 tag;
    s32 r0;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    s16 pad22;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    s16 pad26;
} SmogPoly190;

void func_801B0190(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 v0[4];
    s16 v1[4];
    s16 v2[4];
    s16 v3[4];
    s32 sp48;
    s32 sp4C;
    u16 sp50;
    u16 sp58;
    s32 sp60;
    s16 i;
    s32 *r0;
    s32 a0;
    s32 a1;
    s32 u0;
    s32 u1;
    s32 y0;
    s32 y1;
    s32 x0;
    s32 x1;
    u8 *ot;
    s32 x2;
    s32 x3;
    s32 z;
    SmogPoly190 *p;

    sp60 = ((0x2E000000 | (arg3 << 16)) | (arg3 << 8)) | arg3;
    sp58 = func_8004656C(0, 1, 0x3C0, 0);
    sp50 = func_80046634(0x80, 0x1E3);
    p = (SmogPoly190 *)D_801E9A18;
    for (i = 0; i < 8; i++) {
        a0 = (func_80039A74(arg1 + (i * arg2)) * arg0) >> 12;
        a1 = (func_80039A74(arg1 + ((i + 1) * arg2)) * arg0) >> 12;
        u0 = i * 0x10;
        u1 = (i + 1) * 0x10;
        v0[0] = a0 - 0x40;
        x0 = (a0 - 0x40) * 8;
        v1[0] = a0 + 0x40;
        x1 = (a0 + 0x40) * 8;
        y0 = u0 - 0x40;
        y1 = u1 - 0x40;
        v0[1] = (v1[1] = y0);
        v2[1] = (v3[1] = y1);
        y0 *= 8;
        y1 *= 8;
        v0[0] = x0;
        v1[0] = x1;
        v0[1] = y0;
        v1[1] = y0;
        v2[1] = y1;
        v3[1] = y1;
        v3[2] = 0;
        v2[2] = 0;
        v1[2] = 0;
        v0[2] = 0;
        x2 = a1 - 0x40;
        x3 = a1 + 0x40;
        v2[0] = x2;
        v3[0] = x3;
        v2[0] = x2 * 8;
        v3[0] = x3 * 8;
        z = func_8003BC9C(v0, v1, v2, v3, &p->x0, &p->x1, &p->x2, &p->x3, &sp48, &sp4C);
        r0 = &p->r0;
        if (z > 0) {
            p->tag = 0x09000000;
            *((s32 *)r0) = sp60;
            p->u1 = (p->u3 = 0x80);
            p->v0 = (p->v1 = u0);
            p->u0 = (p->u2 = 0);
            p->v2 = (p->v3 = u1);
            p->tpage = sp58;
            p->clut = sp50;
            ot = ((u8 *)D_801517C0) + ((z >> 2) * 4);
            *((u32 *)p) = ((*((u32 *)p)) & 0xFF000000) | ((*((u32 *)(ot + 0x70))) & 0xFFFFFF);
            *((u32 *)(ot + 0x70)) = ((*((u32 *)(ot + 0x70))) & 0xFF000000) | (((u32)p) & 0xFFFFFF);
            p++;
        }
    }

    D_801E9A18 = (u8 *)p;
}

void func_801B0458(void) {
    MgTask *p;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, 0x1800, 0);
    func_801B0190(8, p->unk16, 0x320, 0x78 - p->unk2 * 6);
    p->unk16 += 0x100;
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unkC -= p->unkC / 8;
        p->unkE -= p->unkE / 8;
        p->unk10 -= p->unk10 / 8;
        if (++p->unk2 == 0x14) {
            p->unk0 = -1;
        }
    }
}

void func_801B0590(void) {
    MgTask *p;
    MgByte *q;
    s32 c;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, D_801D1A0C[p->unk14] * 0x18000 >> 16, 0);
    c = -0x80 - p->unk2 * 4;
    q = &D_801D1A04;
    q->v = D_801D1A05.v = D_801D1A06.v = c;
    D_801E9A18 = func_800D4D90((u8 *)q - 4, D_801517C0 + 0x70, 0xC, D_801E9A18);
    if (D_80062D98 == 0) {
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        if (++p->unk2 == 8) {
            p->unk0 = -1;
        }
    }
}

void func_801B06B4(void) {
    MgMat m;
    u16 v[4];
    MgSVec s;
    MgTask *p;
    MgTask *q;
    s16 i;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            v[0] = (u16)p->unkC - (u16)p->unk4;
            v[1] = (u16)p->unkE - (u16)p->unk6;
            v[2] = (u16)p->unk10 - (u16)p->unk8;
            func_800D44E8((MgSVec *)v, &m);
            s.vx = 0;
            s.vy = 0;
            s.vz = 0x12C;
            func_8003B2CC(&m, &s, &s);
            i = 0;
            do {
                q = &D_80162978[func_800BBEAC((void *)func_801B0590)];
                q->unkC = (s16)v[0] / 14;
                q->unkE = (s16)v[1] / 14;
                q->unk10 = (s16)v[2] / 14;
                t = 6 - i;
                q->unk4 = (u16)p->unk4 + s.vx * t;
                q->unk6 = (u16)p->unk6 + s.vy * t;
                q->unk8 = (u16)p->unk8 + s.vz * t;
                q->unk14 = i;
                i++;
            } while (i < 6);
        }
        if (p->unk2 == 8) {
            q = &D_80162978[func_800BBEAC((void *)func_801B008C)];
            q->unk4 = (u16)p->unkC + func_80042DA8() % 600 - 0x12C;
            q->unk6 = (u16)p->unkE + func_80042DA8() % 600 - 0x12C;
            q->unk8 = (u16)p->unk10 + func_80042DA8() % 600 - 0x12C;
            q->unk16 = 1;
            i = 0;
            do {
                q = &D_80162978[func_800BBEAC((void *)func_801B008C)];
                q->unk4 = (u16)p->unkC + func_80042DA8() % 1200 - 0x258;
                q->unk6 = (u16)p->unkE + func_80042DA8() % 1200 - 0x258;
                i++;
                q->unk8 = (u16)p->unk10 + func_80042DA8() % 1200 - 0x258;
                q->unk16 = 0;
            } while (i < 4);
            i = 0;
            do {
                q = &D_80162978[func_800BBEAC((void *)func_801B0458)];
                q->unk4 = p->unkC;
                q->unk6 = p->unkE;
                q->unk8 = p->unk10;
                s.vx = 0;
                s.vy = 0;
                s.vz = 0xC8;
                v[0] = func_80042DA8() % 0x1000;
                v[1] = func_80042DA8() % 0x1000;
                v[2] = 0;
                func_8003C21C((MgSVec *)v, &m);
                func_8003B2CC(&m, &s, (MgSVec *)&q->unkC);
                i++;
                q->unk16 = 0;
            } while (i < 0xC);
        }
        if ((u16)p->unk2 - 9 < 0x13U) {
            q = &D_80162978[func_800BBEAC((void *)func_801B008C)];
            q->unk4 = (u16)p->unkC + func_80042DA8() % 1000 - 0x1F4;
            q->unk6 = (u16)p->unkE + func_80042DA8() % 1000 - 0x1F4;
            q->unk8 = (u16)p->unk10 + func_80042DA8() % 1000 - 0x1F4;
            q->unk16 = 6;
            q = &D_80162978[func_800BBEAC((void *)func_801B008C)];
            q->unk4 = (u16)p->unkC + func_80042DA8() % 1000 - 0x1F4;
            q->unk6 = (u16)p->unkE + func_80042DA8() % 1000 - 0x1F4;
            q->unk8 = (u16)p->unk10 + func_80042DA8() % 1000 - 0x1F4;
            q->unk16 = func_80042DA8() % 4 + 2;
        }
        if (p->unk2 == 0x19) {
            func_800D5774(p->unk18);
        }
        if (++p->unk2 == 0x1E) {
            p->unk0 = -1;
        }
    }
}

void func_801B0DC4(s32 arg0, s32 arg1) {
    MgTask *p;

    p = (MgTask *)&D_80162978[func_800BBEAC(&func_801B06B4)];
    func_800D3994(arg1, D_8015190F[arg1][9], &p->unk4);
    func_800D3994(arg0, D_8015190F[arg0][0], &p->unkC);
    p->unk18 = arg0;
}

s32 func_801B0E84(arg0, arg1) {
    func_800BBEAC(func_801B0020);
    func_800D2980(&D_801B0F00, 0, 0, 0);
    func_800D5444(arg0, arg1, 4, &func_801B0DC4);
    return func_800BBA84(0x8A, arg1, 0x40);
}
