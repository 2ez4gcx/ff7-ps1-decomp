#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern s16 D_8009A000;
extern s32 D_8009A004;
extern s32 D_8009A008;
extern volatile s32 D_80062FC4;
extern u8 *volatile D_80062F24;
void func_8001D3C0(s16 arg0, s16 arg1);
M2C_UNK func_801D4CC0();
M2C_UNK func_801D1774();
M2C_UNK func_801D2D74();
M2C_UNK func_801D2E84();
M2C_UNK func_801D3228();
M2C_UNK func_801D027C();
M2C_UNK func_801D1A6C(s32);
M2C_UNK func_801D4118(s32);
M2C_UNK func_801D2F00(s32);
M2C_UNK func_801D3138(s32);
M2C_UNK func_801D3018(s32);
M2C_UNK func_801D05C4(s32);
M2C_UNK func_801D0704(s32);
M2C_UNK func_801D131C(s32);
M2C_UNK func_801D11A8();
extern Main2C D_800738A4[];
void func_800262D8(void);
M2C_UNK func_800258BC(s32, M2C_UNK);
void func_8001EB2C(s16 arg0, s16 arg1);
void func_80025ED4(void);
extern M2C_UNK D_800756F8;
void func_80021044(Spr *arg0, DispEnv *arg1);
M2C_UNK func_80017678();
M2C_UNK func_8001786C(s32);
M2C_UNK func_80020058(s32);
s32 func_800484A8();
s32 func_80048540(M2C_UNK);
extern u16 D_80062D78;
extern u16 D_80062D80;
void func_8001CB48(void);
extern u16 D_80062D7C;
extern u16 D_80062D7E;
extern struct { u8 pad[0x3400]; } D_80077F64[];
void func_8001CF3C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, s16 arg8, s16 arg9);
void func_8001D180(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, s16 arg8, s16 arg9);
s32 func_80024A3C(s32 arg0);
void func_8001F710(void);
extern s8 D_80062DFD;
void func_80020B68(s32 arg0, s32 arg1, s32 arg2);
extern struct { s16 v; u8 pad[0x43E]; } D_8009D862[];
void func_800264A8(MnCursor *arg0);
void func_8001E040(u16 *arg0);
extern Ent8 D_8009D954[][0x88];
extern u16 D_8009D7BE;

INCLUDE_RODATA("../asm/us/main/nonmatchings/text4a2", D_8001029C);

void func_8001C0EC(s32 arg0)
{
  u8 sp0[4][0x18];
  u8 sp60[0x38];
  u8 sp98[0x38];
  Ent8 spD0[0x38];
  s32 i;
  s32 j;
  s32 idx;
  s32 t3;
  Ent8 *t9;
  Ent8 *p9;
  u8 *p0;
  u8 *p3;
  s32 c;
  u8 uc;
  t9 = D_8009D954[arg0];
  t3 = (D_8009D7BE >> 10) & 7;
  for (i = 0; i < 0x38; i++)
  {
    spD0[i] = t9[i];
    if (t9[i].a != 0xFF)
    {
      sp98[t9[i].a] = i;
    }
    t9[i].a = 0xFF;
  }

  for (i = 0; i < 4; i++)
  {
    for (j = 0x17; j >= 0; j--)
    {
      sp0[i][j] = 0xFF;
    }
  }

  for (i = 0; i < 0x36; i++)
  {
    uc = D_800831C4[i];
    sp0[D_8001029C[t3][uc >> 5]][uc & 0x1F] = i;
  }

  for (i = 0x37; i >= 0; i--)
  {
    sp60[i] = 0xFF;
  }

  for (i = 0; i < 0x38; i++)
  {
    if (spD0[i].a != 0xFF)
    {
      sp60[spD0[i].a] = spD0[i].a;
    }
  }

  for (i = 0; i < 4; i++)
  {
    for (j = 0; j < 0x18; j++)
    {
      if (sp0[i][j] != 0xFF)
      {
        sp0[i][j] = sp60[sp0[i][j]];
      }
    }
  }

  idx = 0;
  i = 0;
  {
    s32 ff = 0xFF;
    u8 *p98 = sp98;
    p0 = sp0[0];
    do
    {
      u8 *p1 = p0;
      u8 *p2 = p0 + 0x18;
      do
      {
        if (((p1[0] & p1[1]) & p1[2]) != ff)
        {
          p3 = p1;
          {
            u8 *end3 = p1 + 3;
            p9 = (Ent8 *)(idx * 8 + (s32)t9);
            do
            {
              if ((*p3) != ff)
              {
                *p9 = spD0[p98[*p3]];
              }
              p9++;
              p3++;
              idx++;
            }
            while (((s32) p3) < ((s32) end3));
          }
        }
        p1 += 3;
      }
      while (((s32) p1) < ((s32) p2));
      i++;
      p0 += 0x18;
    }
    while (i < 4);
  }
  {
    Ent8 *q9;
    for (i = 0; i < 0x48; i++) {
      q9 = &t9[i];
      c = q9->a;
      if (c != 0xFF)
      {
        if (i >= 0x38)
        {
          c += 0x38;
        }
        if ((c == 0x19) || (c == 0x47))
        {
          q9->e = 0;
        }
      }
    }
  }
}

void func_8001C3C4(void) {
}

INCLUDE_ASM("../asm/us/main/nonmatchings/text4a2", func_8001C3CC);

void func_8001C434(void) {
    if (D_80062D70 == 0) {
        D_80062D70 = 1;
        func_80042A70();
        func_80042A60(D_800696AB + 1, 4, D_800696AB + 0x23, 4);
    }
    D_80062FA0 = 0;
}

void func_8001C484(s32 arg0) {
    D_80062E9C = arg0;
    D_80062E94 = 0x14;
}

u16 func_8001C498(void) {
    u16 r;

    if (D_800696AC != 0xFF && D_800696AD == 0x41) {
        r = ~(D_800696AF | (D_800696AE << 8));
    } else {
        r = 0;
    }
    return r;
}

u8 *func_8001C4E8(u8 *arg0) {
    s32 i;
    s32 c;

    D_80062D71 = 1;
    func_8001F6E4(1, D_80062D72, D_80062D74);
    func_8001F6C0((s32) arg0, 7);
    for (i = 0; i < 0x100; i++) {
        c = *arg0;
        if (c < 0xFF) {
            if (c >= 0xFA) {
                arg0 += 2;
                goto next;
            }
        }
        arg0 += 1;
    next:
        if (*arg0 == 0xFF) {
            arg0 += 1;
            break;
        }
    }
    return arg0;
}

void func_8001C58C(void) {
    if (!(func_8001F6B4() & 0xFF)) {
        D_80062D71 = 0;
    }
}
