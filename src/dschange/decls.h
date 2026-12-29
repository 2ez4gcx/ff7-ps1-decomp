/* Declarations the C of src/dschange/ uses (tools/auto_decomp.py adds to this). */
#ifndef DSCHANGE_DECLS_H
#define DSCHANGE_DECLS_H

#include "main/decls.h"
s32 func_800A0000(s32 arg0);
void func_800A0C58(void);
void func_8003E100(s32, s32, u8 *);
extern u32 D_800A1580[];
typedef struct { u8 pad0[0x14]; u16 tpage; u8 dtd; u8 dfe; u8 isbg; u8 r0; u8 g0; u8 b0; u8 pad1[0x40]; } DsDrawEnv;
typedef struct { u32 tag; u8 r0; u8 g0; u8 b0; u8 code; s16 x0; s16 y0; s16 w; s16 h; } DsTile;
typedef struct { u32 tag; u32 code[2]; } DsDrMode;
void func_80043D3C(s32);
s32 func_800484A8(void);
s32 func_80048540(s32);
void func_8003CEDC(s32);
void func_800438D4(DispEnv *, s32, s32, s32, s32);
void func_8002DA7C(void);
void func_80043F6C(Rect16 *, u8, u8, u8);
void func_80043DD8(s32);
void func_800443B0(DsDrawEnv *);
void func_80044244(u32 *, s32);
void func_80046794(void *, void *);
u32 func_8004656C(s32, s32, s32, s32);
void func_8004433C(void *);
extern s32 D_800A15E0;
extern DsDrawEnv D_800A15E4[2];
extern DispEnv D_800A169C[2];
extern DsDrawEnv *D_800A16C8;
extern DispEnv *D_800A16C4;
extern u32 D_800A16CC;
extern u32 D_800A16D0;
extern u32 D_800A16D4;
extern u32 D_800A16D8;
extern u32 D_800A16DC;
extern u32 D_800A16E0;
extern u32 D_800A16E4[2];
extern DsTile D_800A16EC[2];
extern DsDrMode D_800A170C[2];
extern u16 D_8009A000;
extern u32 D_8009A004;
extern u32 D_8009A008;

#endif /* DSCHANGE_DECLS_H */
