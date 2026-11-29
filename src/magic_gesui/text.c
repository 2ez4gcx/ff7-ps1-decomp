#include "common.h"
#include "magic_gesui/decls.h"

void func_801B0000(void) {
    func_801B0BE8();
}

void func_801B0020(void) {
    func_801B0D44();
}

void func_801B0040(void) {
    MgObj20 *p;

    p = &D_80162978[D_8015169C];
    D_801D9108 = D_801C1108 + p->unk2 * 0xC000;
    p->unk2 ^= 1;
    if (D_80162080 < 2) {
        p->unk0 = -1;
    }
}

void func_801B00AC(void) {
    MgTask *p;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, p->unk1A == 0 ? 0x1800 : 0x2800, 0);
    D_801C10F8[0] = p->unk2;
    *(MgGesuiAnim **)&D_801C10F8[-4] = D_801C10FC[p->unk1A];
    D_801D9108 = func_800D4D90(&D_801C10F8[-4], D_801517C0 + 0x70, 0xC, D_801D9108);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 == D_801C10FC[p->unk1A]->unk4) {
            p->unk0 = -1;
        }
    }
}

void func_801B01AC(u8 *arg0, u8 *arg1) {
    if (*arg0 == 0) {
        *arg0 = 0xFF;
    } else {
        *arg0 = -*arg0;
    }
    if (*arg1 == 0xFF) {
        *arg1 = 0;
    } else {
        *arg1 = -*arg1;
    }
}

s32 func_801B01FC(s32 arg0, s16 arg1) {
    s32 t;
    u8 pad[8];

    if ((u16)arg0 > 0x800) {
        arg0 = 0;
    }
    do {
        t = -D_801D910C[(s16)arg0] * 625;
    } while (0);
    return (D_801D930C[arg1][0] * ((t * 64) >> 16) * 0x10) >> 16;
}

void func_801B0290(void) {
    MgObj20 *p;
    GesuVec v[4];
    GesuFT4 *q;
    u16 clut;
    u16 tpage;
    s32 otz;
    s16 t;
    s16 i;
    s16 j;
    s16 x;
    s32 k;
    s32 c;
    GesuTag *e;

    p = &D_80162978[D_8015169C];
    t = (u16)p->unk2 * D_801C1106 - 1000;
    tpage = func_8004656C(0, 1, 0x300, 0);
    clut = func_80046634(0x80, 0x1E0);
    q = (GesuFT4 *)D_801D9108;
    func_8003B48C(D_800FA63C);
    func_8003B51C(D_800FA63C);
    for (i = -4; i < 16; i++) {
        for (j = 0; j < 16; j++) {
            x = i - t / 1000;
            k = t + (x - 8) * 1000;
            v[0].vx = (j - 8) * 1000;
            v[1].vx = (j - 8) * 1000 + 1000;
            v[2].vx = (j - 8) * 1000;
            v[3].vx = (j - 8) * 1000 + 1000;
            v[0].vz = k * D_801C10EC;
            v[1].vz = k * D_801C10EC;
            v[2].vz = (k + 1000) * D_801C10EC;
            v[3].vz = (k + 1000) * D_801C10EC;
            v[0].vy = func_801B01FC((s16)(p->unk2 * 160 - x * 400), j) - 0xC8;
            v[2].vy = func_801B01FC((s16)(p->unk2 * 160 - (x + 1) * 400), j) - 0xC8;
            v[1].vy = func_801B01FC((s16)(p->unk2 * 160 - x * 400), (s16)(j + 1)) - 0xC8;
            v[3].vy = func_801B01FC((s16)(p->unk2 * 160 - (x + 1) * 400), (s16)(j + 1)) - 0xC8;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&q->x0, &q->x1, &q->x2);
            gte_ldv0c(&v[3]);
            gte_rtps();
            gte_stsxy(&q->x3);
            gte_avsz4();
            gte_stotz(&otz);
            if (otz > 0) {
                c = D_801C1104;
                *(u32 *)q = 0x09000000;
                q->rgbc = c * 0x10101 + (c == 0x80 ? 0x2C000000 : 0x2E000000);
                q->u0 = j << 6;
                q->v0 = x << 6;
                q->u1 = (j + 1) << 6;
                q->v1 = x << 6;
                q->u2 = j << 6;
                q->v2 = (x + 1) << 6;
                q->u3 = (j + 1) << 6;
                q->v3 = (x + 1) << 6;
                if (q->u1 == 0) {
                    q->u3 = 0xFF;
                    q->u1 = 0xFF;
                }
                if (q->v2 == 0) {
                    q->v3 = 0xFF;
                    q->v2 = 0xFF;
                }
                if ((j & 7) >= 4) {
                    func_801B01AC(&q->u0, &q->u1);
                    func_801B01AC(&q->u2, &q->u3);
                }
                if ((x & 7) >= 4) {
                    func_801B01AC(&q->v0, &q->v2);
                    func_801B01AC(&q->v1, &q->v3);
                }
                q->tpage = tpage;
                q->clut = clut;
                e = (GesuTag *)((otz >> 2 << 2) + D_801517C0 + 0x70);
                q->tag.addr = e->addr;
                e->addr = (u32)q;
                q++;
            }
        }
    }
    D_801D9108 = (u8 *)q;
    if (D_80062D98 == 0) {
        D_801C1106 -= 3;
        if (p->unk2 < 4) {
            D_801C1104 += 0x20;
        }
        if (p->unk2 >= 0x2B) {
            D_801C1104 -= 0x10;
        }
        p->unk2++;
        if (p->unk2 == 0x32) {
            p->unk0 = -1;
        }
    }
}

void func_801B07EC(void) {
    MgTask *p;
    MgTask *q;
    s16 i;
    s32 k;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_800F5B70 = D_800F5B71 = D_800F5B72 = 0;
            func_800D52A0(0x1000, 4);
        }
        if (p->unk2 == 0x14) {
            func_800D52A0(0, 8);
        }
        if (p->unk2 == 0) {
            func_800BBEAC((void *)func_801B0290);
        }
        if ((u16)p->unk2 - 0x25 < 7U) {
            for (i = 0; i < 10; i++) {
                if ((D_801DB10C >> i) & 1) {
                    k = i;
                    q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B00AC)];
                    func_800D3994(k, D_8015190F[k][0], &q->unk4);
                    q->unk4 = q->unk4 + (func_80042DA8() % 600 - 0x12C);
                    q->unk6 = q->unk6 + (func_80042DA8() % 600 - 0x12C);
                    q->unk8 = q->unk8 + (func_80042DA8() % 600 - 0x12C);
                    q->unk1A = 1;
                    q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B00AC)];
                    func_800D3994(k, D_8015190F[k][0], &q->unk4);
                    q->unk4 = q->unk4 + (func_80042DA8() % 1400 - 0x2BC);
                    q->unk6 = q->unk6 + (func_80042DA8() % 1400 - 0x2BC);
                    q->unk8 = q->unk8 + (func_80042DA8() % 1400 - 0x2BC);
                    q->unk1A = 0;
                }
            }
        }
        if (p->unk2 == 0x28) {
            for (i = 0; i < 10; i++) {
                if ((D_801DB10C >> i) & 1) {
                    func_800D5774(i);
                }
            }
        }
        p->unk2++;
        if (p->unk2 == 0x3C) {
            p->unk0 = -1;
        }
    }
}

s32 func_801B0BE8(arg0, arg1) {
    MgTask *p;
    s16 i;
    s32 t;

    func_800D2980(D_801B0E9C, 0, 0, 0);
    i = 0;
    D_801DB10C = arg0;
    do {
        D_801D910C[i] = func_80039A74(i);
        i++;
    } while (i < 0x1000);
    p = (MgTask *)&D_80162978[func_800BBEAC(func_801B07EC)];
    func_800D3994(arg1, D_80151918[arg1][0], &p->unk4);
    func_800D54EC(arg0, (u8 *)p + 0xC);
    if (p->unk8 > p->unk10) {
        t = D_801C10EC;
        D_801C10EC = -t;
    }
    func_800BBA84(0x132, arg1, 0x40);
    return func_800BBEAC(func_801B0040);
}

s32 func_801B0D44(arg0, arg1) {
    MgTask *p;
    s16 i;
    s32 t;

    func_800BBEAC(func_801B0040);
    func_800D2980(D_801B0E9C, 0, 0, 0);
    i = 0;
    D_801DB10C = arg0;
    do {
        D_801D910C[i] = func_80039A74(i);
        i++;
    } while (i < 0x1000);
    p = (MgTask *)&D_80162978[func_800BBEAC(func_801B07EC)];
    func_800D3994(arg1, D_80151918[arg1][0], &p->unk4);
    func_800D54EC(arg0, (u8 *)p + 0xC);
    if (p->unk8 < p->unk10) {
        t = D_801C10EC;
        D_801C10EC = -t;
    }
    return func_800BBA84(0x132, arg1, 0x40);
}
