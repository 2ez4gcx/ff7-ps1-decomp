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
extern s16 D_80069548;

void func_8001BDB0(u8 arg0, u8 *arg1) {
    s32 i;
    u8 *p;
    Unk80069554 *q;

    D_80062E64 = 0;
    D_80062E68 = 0;
    D_80062E90 = 0;
    D_80062E8C = 0;
    for (i = 0; i < 0x38; i++) {
        D_80069554[i].id = 0xFF;
        q = &D_80069554[i];
        q->unk3 = 0;
        q->unk2 = 0;
        D_80069554[i].unk1 = 0;
        D_80069554[i].unk4 = 0;
    }
    for (i = 0; i < 0x60; i++) {
        arg1[i * 8 + 0x108] = 0xFF;
        arg1[i * 8 + 0x10C] = 0;
        arg1[i * 8 + 0x10B] = 0;
        arg1[i * 8 + 0x10A] = 0;
        arg1[i * 8 + 0x10F] = 0;
    }
    for (i = 0; i < 0x10; i++) {
        D_800694D4[i] = 0;
        D_800694C4[i] = 0;
        D_800694B4[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        D_800694E4[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        D_800694FC[i] = 0;
    }
    for (i = 0; i < 0x10; i++) {
        D_80069508[i].a = 0xFF;
        D_80069508[i].b = 0;
        D_80069508[i].c = 0;
    }
    for (i = 0; i < 0x10; i++) {
        arg1[i * 6 + 0x4C] = 0xFF;
        arg1[i * 6 + 0x4F] = 1;
        arg1[i * 6 + 0x51] = 0;
    }
    for (i = 0; i < 8; i++) {
        p = D_80062E60 + i * 3;
        p[0x26] = 0;
        p[0x25] = 0;
        p[0x24] = 0;
    }
    D_8006953C = D_80062E60[2];
    D_8006953E = D_80062E60[3];
    D_80069540 = D_80062E60[4];
    D_80069542 = D_80062E60[5];
    D_80069544 = D_80062E60[6];
    D_80069546 = D_80062E60[7];
    D_80069550 = *(u16 *) (D_80062E60 + 0x12);
    D_80069552 = *(u16 *) (D_80062E60 + 0x16);
    D_80069538 = D_80062E60[0];
    D_8006953A = D_80062E60[1];
    D_80062E60[0x23] = 0;
    D_80069548 = ((s32 (*)()) func_8001FBAC)(arg0, 0);
    D_8006954A = ((s32 (*)()) func_8001FBAC)(arg0, 1);
    D_8006954C = ((s32 (*)()) func_8001FBAC)(arg0, 2);
    D_8006954E = ((s32 (*)()) func_8001FBAC)(arg0, 3);
    func_8001B834(1);
    func_8001B834(4);
    for (i = 0; i < 4; i++) {
        D_80062E6C[i] = 0;
    }
    D_80062E74 = 0;
    D_80062E60[0x43C] = 0;
    D_80062E60[0x43D] = 0;
    D_80062E60[0x437] = 0;
    D_80062E60[0x43E] = 0;
    D_80062E60[0x43F] = 0;
    D_80062E5C = 0;
}
