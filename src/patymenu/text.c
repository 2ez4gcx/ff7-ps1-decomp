#include "common.h"
#include "patymenu/decls.h"

void func_801D0198(void) {
    u8 pad[8];

    func_80025B8C((s32)&D_801D41CC);
    func_80043DD8(0);
    func_80025C14((s32)&D_801D19CC);
    func_80043DD8(0);
    func_80025DF8();
    func_80043DD8(0);
}

void func_801D01F0(void) {
    func_80025C94(&D_800756F8);
    func_80043DD8(0);
    func_80025BD0(&D_801D41CC);
    func_80043DD8(0);
    func_80025C54(&D_801D19CC);
    func_80043DD8(0);
}

void func_801D0250(void) {
    s16 box[4];
    s16 uv[4];
    s32 i;
    s32 c;
    u8 u;
    u8 u2;
    s32 m1;
    s32 k2;
    u8 pad[16];

    func_800230C4(D_80062F58);
    func_8001EB2C(0x10, D_801D0694 * 0x38 + 0x34);
    for (i = 0; i < 3; i++) {
        c = (s8)D_8009CBDC[i];
        do {
            do {
                m1 = -1;
            } while (0);
        } while (0);
        u = c;
        if (c != m1 && u < 9) {
            func_80026F44(0xA0, i * 0x38 + 0x38, D_8009C748[u], 7);
        } else {
            func_80028E00(0xA0, i * 0x38 + 0x38, D_8009CBDC[i], 5, 7);
        }
        c = (s8)D_8009CBDC[i];
        m1 = -1;
        u2 = c;
        if (c != m1) {
            if (u2 < 9) {
                func_8001D180(((D_8009C758[u2][0] ^ 1) & 1) * 0x18 + 0x50, i * 0x38 + 0x24, 0x30, 0x30, u2 < 5 ? 0 : 0x30, ((D_8009CBDC[i] % 5) & 0xFF) * 0x30, 0x30, 0x30, D_8009CBDC[i], 0);
            }
        }
        uv[0] = 0;
        uv[1] = 0;
        uv[2] = 0x100;
        uv[3] = 0x100;
        func_80026A34(0, 1, 0x7F, (s32)uv);
        ((void (*)(void *, s32, s32, s32, s32))func_8001DE0C)(box, 0, i * 0x38 + 0x20, 0x16C, 0x38);
        func_8001E040(box);
    }
    k2 = 2;
    if (D_80062D7E & 0x4000) {
        D_801D0694 = (D_801D0694 + 1) % 3;
    }
    if (D_80062D7E & 0x1000) {
        D_801D0694 = D_801D0694 - 1;
        if (D_801D0694 < 0) {
            D_801D0694 = k2;
        }
    }
    if (D_80062D7E & 0x2000) {
        D_8009CBDC[D_801D0694] += 1;
        if (D_8009CBDC[D_801D0694] == 0xB) {
            D_8009CBDC[D_801D0694] = 0xFF;
        }
    }
    if (D_80062D7E & 0x8000) {
        D_8009CBDC[D_801D0694] -= 1;
        if ((s8)D_8009CBDC[D_801D0694] == -2) {
            D_8009CBDC[D_801D0694] = 0xA;
        }
    }
    if (D_80062D7E & 0x20) {
        D_8009C758[D_8009CBDC[D_801D0694]][0] = D_8009C758[D_8009CBDC[D_801D0694]][0] ^ 1;
    }
    if (D_80062D7E & 0x40) {
        func_8002305C(5, 0);
        func_8002120C(0);
        func_800260DC();
        D_80062F90 = 1;
        func_801D01F0();
    }
}

INCLUDE_RODATA("../asm/us/patymenu/nonmatchings/text", D_801D0000);
