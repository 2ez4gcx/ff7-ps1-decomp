#include "common.h"
#include "magic_stop/decls.h"

void func_801B0054(void) {
    func_801B0DB8();
}

void func_801B0074(void) {
    MgSVec a;
    MgSVec b;
    MgSVec c;
    MgMat m;
    MgMat n;
    MgVec scale;
    MgTask *p;

    a.vx = 0;
    p = &D_80162978[D_8015169C];
    a.vy = p->unkE;
    a.vz = p->unkC;
    func_8003BF8C(&a, &m);
    b.vx = 0;
    b.vy = p->unkE;
    b.vz = 0;
    func_8003BF8C(&b, &n);
    c.vx = 0;
    c.vy = 0;
    c.vz = -p->unk10;
    func_8003B27C(&n, &c, (MgVec *)m.t);
    m.t[0] += p->unk4;
    m.t[1] += p->unk6;
    m.t[2] += p->unk8;
    scale.vx = scale.vy = scale.vz = p->unk14;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = &D_801B2EF0;
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    D_801CB280 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801CB280);
    if (p->unk2 >= 0x23) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 == 0x19) {
            func_800D5774(p->unk1C);
        }
        if (p->unk2 < 4) {
            p->unk14 += p->unk16;
        }
        if (p->unk2 >= 0x19) {
            p->unkC += 0x80;
            p->unk14 -= p->unk1A;
        }
        p->unk2++;
    }
}

void func_801B02AC(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec ofs;
    MgMat m1;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    s16 t;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 3) {
        if (D_80062D98 == 0) {
            p->unk2 = t + 1;
        }
    } else {
        rot1.vx = 0;
        rot1.vy = p->unkE;
        rot1.vz = p->unkC;
        func_8003BF8C(&rot1, &m1);
        rot2.vx = 0;
        rot2.vy = p->unkE;
        rot2.vz = 0;
        func_8003BF8C(&rot2, &m2);
        ofs.vx = 0;
        ofs.vy = 0;
        ofs.vz = -p->unk10;
        func_8003B27C(&m2, &ofs, (MgVec *)m1.t);
        m1.t[0] += p->unk4;
        m1.t[1] += p->unk6;
        m1.t[2] += p->unk8;
        scale.vx = scale.vy = scale.vz = p->unk14;
        func_8003B35C(&m1, &scale);
        func_8003A63C(&D_800FA63C, &m1, &m1);
        func_8003B48C(&m1);
        func_8003B51C(&m1);
        ((MgScratch *)0x1F800000)->unk0 = &D_801B3194;
        ((MgScratch *)0x1F800000)->unk4 = 0x28;
        ((MgScratch *)0x1F800000)->unkA = 0x80;
        ((MgScratch *)0x1F800000)->unk8 = 0;
        ((MgScratch *)0x1F800000)->unkC = 0x20;
        ((MgScratch *)0x1F800000)->unkE = 0;
        D_801CB280 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_801CB280);
        if (p->unk2 >= 0x23) {
            p->unk0 = -1;
        }
        if (D_80062D98 == 0) {
            if (p->unk2 < 0xB) {
                p->unk14 += p->unk16;
            }
            if (p->unk2 >= 0x19) {
                p->unkC += 0x80;
                p->unk14 -= p->unk1A;
                p->unk10 -= p->unk12;
            }
            p->unk2++;
        }
    }
}

void func_801B0510(void) {
    MgSVec rot1;
    MgSVec rot2;
    MgSVec ofs;
    MgMat m1;
    MgMat m2;
    MgVec scale;
    MgTask *p;
    MgScratch *sc;
    s16 t;
    s32 i;
    s32 a;
    s32 b;
    s32 v;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0xF) {
        if (D_80062D98 == 0) {
            p->unk2 = t + 1;
        }
    } else {
        rot1.vx = 0;
        rot1.vy = p->unkE;
        rot1.vz = p->unkC;
        func_8003BF8C(&rot1, &m1);
        rot2.vx = 0;
        rot2.vy = p->unkE;
        rot2.vz = 0;
        func_8003BF8C(&rot2, &m2);
        ofs.vx = 0;
        ofs.vy = 0;
        ofs.vz = -p->unk10;
        func_8003B27C(&m2, &ofs, (MgVec *)m1.t);
        i = 0;
        m1.t[0] += p->unk4;
        m1.t[1] += p->unk6;
        m1.t[2] += p->unk8;
        scale.vx = scale.vy = scale.vz = p->unk14;
        func_8003B35C(&m1, &scale);
        func_8003A63C(&D_800FA63C, &m1, &m2);
        func_8003B48C(&m2);
        func_8003B51C(&m2);
        sc = (MgScratch *)0x1F800000;
        sc->unk0 = &D_801B2E94;
        sc->unk4 = 0xA0;
        sc->unk8 = 0;
        sc->unkA = 0;
        sc->unkC = 0;
        sc->unkE = 0;
        D_801CB280 = func_800D29D4(sc, D_801517C0 + 0x70, 0xC, D_801CB280);
        sc->unk4 = 0xA8;
        do {
            v = D_801B3270[i] + ((p->unk2 - 0xF) << 8);
            if ((u32)(v - 0x800) < 0x800) {
                rot1.vz = v;
                func_8003BF8C(&rot1, &m1);
                a = p->unk18;
                b = p->unk16 + scale.vx;
                if (a < b) {
                    b = a;
                }
                scale.vx = scale.vy = scale.vz = b;
                func_8003B35C(&m1, &scale);
                func_8003A63C(&D_800FA63C, &m1, &m2);
                func_8003B48C(&m2);
                func_8003B51C(&m2);
                func_8003B69C(0, 0, 0);
                sc->unkA = D_801B3278[i];
                D_801CB280 = func_800D29D4(sc, D_801517C0 + 0x70, 0xC, D_801CB280);
            }
            i++;
        } while (i < 4);
        if (p->unk2 >= 0x23) {
            p->unk0 = -1;
        }
        if (D_80062D98 == 0) {
            if (p->unk2 < 0x17) {
                p->unkC += 0x100;
                p->unk14 -= p->unk16;
            }
            if (p->unk2 >= 0x19) {
                p->unkC += 0x80;
                p->unk14 -= p->unk1A;
                p->unk10 -= p->unk12;
            }
            p->unk2++;
        }
    }
}

void func_801B0890(s32 arg0)
{
  MgTask *t0;
  MgTask *t;
  s32 s0;
  s16 s7;
  s16 s5;
  unsigned int s6;
  s16 s2;
  s16 s4;
  s32 unused;
  t0 = &D_80162978[func_800BBEAC(&func_801B0074)];
  func_800D3994(arg0, D_8015190F[arg0 * 0xB9C], &t0->unk4);
  t0->unkC = 0;
  t0->unkE = D_80151A46[(arg0 * 0xB9C) / 2];
  s0 = D_801518F6[(arg0 * 0xB9C) / 2] + 0x100;
  if (s0 >= 0x76D)
  {
    s0 = 0x76C;
  }
  t0->unk10 = s0;
  if (s0 >= 0x4F3)
  {
    s0 = 0x4F2;
  }
  t0->unk14 = 0;
  s5 = (s7 = (s0 << 12) / 1000);
  t0->unk1A = s7;
  t0->unk16 = s7;
  t0->unk16 = ((s32) s5) / 4;
  t0->unk1C = arg0;
  t0->unk1A /= 10;
  t = &D_80162978[func_800BBEAC(&func_801B02AC)];
  *((MgSVec *) (&t->unk4)) = *((MgSVec *) (&t0->unk4));
  t->unkC = 0;
  t->unkE = t0->unkE;
  s6 = s0 / 5;
  t->unk12 = s6;
  t->unk10 = t0->unk10 + s6;
  t->unk12 /= 10;
  t->unk14 = 0;
  s4 = (s2 = (s0 << 12) / 1120);
  t->unk1A = s2;
  t->unk16 = s2;
  t->unk16 = (u16) (((s32) s4) / 8);
  t->unk1A /= 10;
  t = &D_80162978[func_800BBEAC(&func_801B0510)];
  *((MgSVec *) (&t->unk4)) = *((MgSVec *) (&t0->unk4));
  t->unkC = 0x800;
  s0 = (s0 * 0x108) / 1000;
  t->unkE = t0->unkE;
  t->unk12 = s0;
  t->unk10 = t0->unk10 + s0;
  t->unk12 /= 10;
  t->unk1A = s7;
  t->unk14 = s7;
  t->unk16 = ((s32) s5) / 8;
  t->unk14 = ((u16) t->unk14) * 2;
  t->unk18 = t->unk14;
  t->unk1A /= 10;
  t = &D_80162978[func_800BBEAC(&func_801B02AC)];
  *((MgSVec *) (&t->unk4)) = *((MgSVec *) (&t0->unk4));
  t->unkC = 0;
  t->unkE = t0->unkE;
  t->unk12 = s6;
  t->unk10 = t0->unk10 - s6;
  t->unk12 /= 10;
  t->unk14 = 0;
  t->unk1A = s2;
  t->unk16 = s2;
  t->unk16 = (u16) (((s32) s4) / 8);
  t->unk1A /= 10;
  t = &D_80162978[func_800BBEAC(&func_801B0510)];
  *((MgSVec *) (&t->unk4)) = *((MgSVec *) (&t0->unk4));
  t->unkC = 0x800;
  t->unkE = t0->unkE;
  t->unk12 = s0;
  t->unk10 = t0->unk10 - s0;
  t->unk12 /= 10;
  t->unk1A = s7;
  t->unk14 = s7;
  t->unk16 = ((s32) s5) / 8;
  t->unk14 = ((u16) t->unk14) * 2;
  t->unk18 = t->unk14;
  t->unk1A /= 10;
}

INCLUDE_RODATA("../asm/us/magic_stop/nonmatchings/text", D_801B0000);

s32 func_801B0DB8(arg0, arg1) {
    D_801CB284 = &D_80162978[func_800BBEAC(D_801B0000)];
    func_800D2980(D_801B0E54, 0, 0, 0);
    func_800D5444(arg0, arg1, 1, &func_801B0890);
    return func_800D55F4(0x20, func_800D574C(arg0), 0x57);
}
