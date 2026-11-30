/* Declarations the C of src/cnfgmenu/ uses (tools/auto_decomp.py adds to this). */
#ifndef CNFGMENU_DECLS_H
#define CNFGMENU_DECLS_H

#include "main/decls.h"
void func_801D0040(s32 arg0);
extern s16 D_8009A000;
extern s32 D_8009A004;
extern s32 D_8009A008;
u8 func_801D0118(u16 arg0);
void func_801D014C(s16 arg0, s16 arg1, s32 arg2);
extern u8 D_801D1AAC[];
void func_801D0080(s32 arg0);
void func_801D069C(void);
extern s32 D_801D1AA8;
extern u8 D_801D24CC[];
extern u8 D_801D252C[];
void func_801D01C8(void);
extern u8 D_801D1AE8[];
extern u8 D_801D1E48[];
extern u8 D_801D1EA8[];
extern u8 D_801D1F08[];
extern u8 D_801D2118[];
extern u8 D_801D2148[];
extern u8 D_801D248C[];
extern s16 D_801D24AA;
void func_801D080C(s32 arg0);
typedef struct { s16 x; s16 top; s16 w; s16 count; s16 state; s8 col; s8 row; s8 ncols; s8 nrows; u8 pad; s8 anim; s8 hwrap; s8 vwrap; } CnCursor;
M2C_UNK func_8001EB2C(s32, s32);
M2C_UNK func_800230C4(s32);
M2C_UNK func_800264A8(void *);
M2C_UNK func_80026F44(s32, s32, s32, M2C_UNK);
M2C_UNK func_80027B84(s16 *);
M2C_UNK func_80028030();
M2C_UNK func_80029114(s32, s32, s32, s32, s32);
extern u16 D_80062D78;
extern u16 D_80062D7C;
extern u16 D_80062D7E;
extern u8 D_801D1ADB[];
extern u8 D_801D2238[];
extern u8 D_801D23E8[];
extern u8 D_801D2418[];
extern u8 D_801D2478;
extern u8 D_801D247E;
extern u8 D_801D2484;
typedef struct { s16 x; s16 y; s16 w; s16 h; } CnWin;
extern CnWin D_801D24A0[];
extern u16 D_801D24B8;
extern u16 D_801D24BA;
extern u16 D_801D24BC;
typedef struct { u32 w[3]; CnCursor c[4]; } CnCurTab;
extern CnCurTab D_801D24C0;
extern s32 D_801D2528;
extern u8 D_80049208[];

#endif /* CNFGMENU_DECLS_H */
