/* Declarations the C of src/limtmenu/ uses (tools/auto_decomp.py adds to this). */
#ifndef LIMTMENU_DECLS_H
#define LIMTMENU_DECLS_H

#include "main/decls.h"
void func_801D002C(s32 arg0);
extern s16 D_8009A000;
extern s32 D_8009A004;
extern s32 D_8009A008;
void func_801D006C(void);
extern s32 D_80062F6C;
extern s32 D_801D2320;
extern u8 D_801D235C[];
extern s32 D_801D2410;
void func_801D013C(s32 arg0);
extern u8 D_8009C746[];
extern u8 D_8009C747[];
extern u8 D_8009C757[];
extern u8 D_801D2344[];
extern u8 D_801D2345[];
extern u8 D_801D2346[];
extern u8 D_801D234A;
extern u8 D_801D234B;
extern u8 D_801D234C;
extern u8 D_801D21DC[];
extern u8 D_80049314[];
typedef struct { s32 w[7]; } Blk;
typedef struct { u8 a[8]; Blk b[3]; u8 rest[0x3E4]; } Ent;
extern Ent D_8009D8F8[];
extern Blk D_801D1324[];

s32 func_801D11A8(void);s32 func_801D042C(s32 arg0);
extern u16 D_8009C75A[][0x42];
extern u8 D_801D2128[];
extern u8 D_801D21B8[];
extern u8 D_801D2224[];
extern u8 D_801D22D8[];
extern u8 D_801D22FC[];
extern u8 D_801D2324[];
extern s16 D_801D232E[];
extern s16 D_801D2336;
extern s16 D_801D233C[];
extern s16 D_801D233E;
extern s8 D_801D2366[];
extern s8 D_801D2367;
extern s8 D_801D2378[];
extern s8 D_801D238A[];
extern s8 D_801D238B;
extern u8 D_801D2392[];
extern s8 D_801D239D;
extern s8 D_801D23AF;
extern u16 D_80062D7C;
extern u16 D_80062D7E;
s32 func_800230C4(s32);
s32 func_8001EB2C(s32, s32);
s32 func_800264A8(void *);
void func_80026F44();

#endif /* LIMTMENU_DECLS_H */
