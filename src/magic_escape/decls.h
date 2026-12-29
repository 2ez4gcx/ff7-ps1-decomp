/* Declarations the C of src/magic_escape/ uses (tools/auto_decomp.py adds to this). */
#ifndef MAGIC_ESCAPE_DECLS_H
#define MAGIC_ESCAPE_DECLS_H

#include "main/decls.h"
void func_801B0000(void);
void func_801B0E60(void);
M2C_UNK func_800BBEAC(M2C_UNK *);
M2C_UNK func_800D55F4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_801B0020(void);
void func_801B009C(void);
void func_801B063C(void);
void func_801B0E00(void);
typedef struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; s16 unk18; s16 unk1A; s16 unk1C; s16 unk1E; } MgTask;
extern u8 D_800F8380;
extern s16 D_8015169C;
extern u8 D_80151909[][0xB9C];
extern MgTask D_80162978[];
typedef struct { u8 pad[0x5C]; u16 x; u16 y; } EscapeEnv;
extern EscapeEnv *D_801517C0;
extern s32 func_80039F5C(s32);
extern s32 func_80042DA8(void);
extern u16 func_8004656C(s32, s32, s32, s32);
typedef struct { s16 px; s16 py; s32 dist; s32 pad; } EscapeGridPt;
typedef struct { u8 pad0[4]; u8 r0, g0, b0, pad7; u8 pad8[4]; u8 u0, v0; u16 clut; u8 pad10[4]; u8 u1, v1; u16 tpage; u8 pad18[4]; u8 u2, v2; u8 pad1E[2]; u8 pad20[4]; u8 u3, v3; u8 pad26[2]; } MgPolyFT4;
typedef struct { MgPolyFT4 p[2]; EscapeGridPt *ptr50; EscapeGridPt *ptr54; EscapeGridPt *ptr58; EscapeGridPt *ptr5C; s16 unk60; s16 unk62; s16 unk64; s16 unk66; s16 unk68; s16 unk6A; s16 unk6C; s16 unk6E; s16 unk70; s16 unk72; s16 unk74; u8 pad76[2]; s16 unk78; s16 unk7A; s16 unk7C; u8 pad7E[2]; } MgTile;
extern EscapeGridPt D_801B0ED4[22][41];
extern MgTile D_801B391C[840];
extern u8 D_801CDD1C[0x30];
typedef struct { s16 vx, vy, vz, pad; } EscapeSVec;
typedef struct { EscapeSVec v0; EscapeSVec v1; EscapeSVec v2; EscapeSVec v3; EscapeSVec center; s32 mat[8]; } EscapeScratch;
typedef struct { s16 px; s16 py; } EscapePt2;
extern s32 D_801B0EB8;
extern s32 D_801B0EBC;
extern s32 D_801B0EC0[];
extern MainTag D_801CDC9C[2][10];
s32 func_80039A74(s32);
s32 func_8003B66C(void);
void func_8003C21C(s16 *, s32 *);
void func_8003B35C(s32 *, s32 *);
void func_8003B48C(s32 *);
void func_8003B51C(s32 *);
void func_8003BC9C(EscapeSVec *, EscapeSVec *, EscapeSVec *, EscapeSVec *, void *, void *, void *, void *, void *, void *);

#endif /* MAGIC_ESCAPE_DECLS_H */
