#include "common.h"
#include "magic_escape/decls.h"

void func_801B0000(void) {
    func_801B0E60();
}

s32 func_801B0020(void) {
    Rect16 a;
    Rect16 b;
    u16 x;
    u16 y;

    x = D_801517C0->x;
    a.x = x;
    b.x = x + 0xA0;
    y = D_801517C0->y;
    b.w = 0xA0;
    a.w = 0xA0;
    b.h = 0xA8;
    a.h = 0xA8;
    b.y = y;
    a.y = y;
    func_800440C8(&a, 0x300, 0);
    func_800440C8(&b, 0x280, 0x100);
    return func_80043DD8(0);
}

static inline s32 esc_id(s32 base) {
    return base;
}

static inline void setRGB0_esc(MgPolyFT4 *p, u8 r, u8 g, u8 b) {
    p->r0 = r;
    p->g0 = g;
    p->b0 = b;
}

void func_801B009C(void) {
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 idx;
    s32 v;
    s32 v2;
    s32 v3;
    gte_reg_t1(rt1);
    gte_reg_t2(rt2);

    for (i = 0; i < 10; i++) {
        D_80151909[i][0] = (D_80151909[i][0] & 0x7F) | 2;
    }

    for (i = 0; i < 22; i++) {
        for (j = 0; j < 41; j++) {
            x = -0xA0 + j * 8;
            y = -0x78 + i * 8;
            D_801B0ED4[i][j].dist = func_80039F5C(x * x + y * y);
        }
    }

    for (i = 0, idx = 0; i < 21; i++) {
        v = i * 2 - 0x20;
        for (j = 0; j < 40; j++) {
            D_801B391C[idx].unk70 = D_801B391C[idx].unk72 = D_801B391C[idx].unk74 = 0;
            D_801B391C[idx].unk78 = (func_80042DA8() & 0x3FF) - 0x200;
            D_801B391C[idx].unk7A = (func_80042DA8() & 0x3FF) - 0x200;
            D_801B391C[idx].unk7C = (func_80042DA8() & 0x3FF) - 0x200;
            D_801B391C[idx].unk60 = D_801B391C[idx].unk62 = D_801B391C[idx].unk64 = 0;
            D_801B391C[idx].unk68 = esc_id(j * 2 - 0x2A) + (func_80042DA8() & 3);
            D_801B391C[idx].unk6A = v + (func_80042DA8() & 3);
            D_801B391C[idx].unk6C = func_80042DA8() | 0xFF80;
            func_800468FC(&D_801B391C[idx].p[0]);
            setRGB0_esc(&D_801B391C[idx].p[0], 0x80, 0x80, 0x80);
            func_800468FC(&D_801B391C[idx].p[1]);
            setRGB0_esc(&D_801B391C[idx].p[1], 0x80, 0x80, 0x80);
            if (j < 0x14) {
                D_801B391C[idx].p[0].u0 = D_801B391C[idx].p[1].u0 = D_801B391C[idx].p[0].u2 = D_801B391C[idx].p[1].u2 = j * 8;
                D_801B391C[idx].p[0].u1 = D_801B391C[idx].p[1].u1 = D_801B391C[idx].p[0].u3 = D_801B391C[idx].p[1].u3 = j * 8 + 8;
                D_801B391C[idx].p[0].tpage = func_8004656C(2, 0, 0x300, 0);
                D_801B391C[idx].p[1].tpage = func_8004656C(2, 0, 0x300, 0);
            } else {
                D_801B391C[idx].p[0].u0 = D_801B391C[idx].p[1].u0 = D_801B391C[idx].p[0].u2 = D_801B391C[idx].p[1].u2 = (j - 0x14) * 8;
                D_801B391C[idx].p[0].u1 = D_801B391C[idx].p[1].u1 = D_801B391C[idx].p[0].u3 = D_801B391C[idx].p[1].u3 = (j - 0x14) * 8 + 8;
                D_801B391C[idx].p[0].tpage = func_8004656C(2, 0, 0x280, 0x100);
                D_801B391C[idx].p[1].tpage = func_8004656C(2, 0, 0x280, 0x100);
            }
            D_801B391C[idx].p[0].v0 = D_801B391C[idx].p[1].v0 = D_801B391C[idx].p[0].v1 = D_801B391C[idx].p[1].v1 = i * 8;
            D_801B391C[idx].p[0].v2 = D_801B391C[idx].p[1].v2 = D_801B391C[idx].p[0].v3 = D_801B391C[idx].p[1].v3 = i * 8 + 8;
            v2 = i + i;
            v3 = v2 - 0x20;
            rt1 = v3;
            rt2 = v3 << 1;
            D_801B391C[idx].ptr50 = &D_801B0ED4[i][j];
            D_801B391C[idx].ptr54 = &D_801B0ED4[i][j + 1];
            D_801B391C[idx].ptr58 = &D_801B0ED4[i + 1][j];
            D_801B391C[idx].ptr5C = &D_801B0ED4[i + 1][j + 1];
            if (idx != 0) {
                func_8004680C((s32 *)&D_801B391C[idx - 1].p[0], (s32)&D_801B391C[idx].p[0]);
                func_8004680C((s32 *)&D_801B391C[idx - 1].p[1], (s32)&D_801B391C[idx].p[1]);
            }
            idx++;
        }
    }

    func_800468E8(D_801CDD1C);
    D_801CDD1C[4] = 0;
    D_801CDD1C[5] = 0;
    D_801CDD1C[6] = 0;
    *(s16 *)(D_801CDD1C + 8) = 0;
    *(s16 *)(D_801CDD1C + 10) = 0;
    *(s16 *)(D_801CDD1C + 12) = 0x140;
    *(s16 *)(D_801CDD1C + 14) = 0;
    *(s16 *)(D_801CDD1C + 16) = 0;
    *(s16 *)(D_801CDD1C + 18) = 0xA6;
    *(s16 *)(D_801CDD1C + 20) = 0x140;
    *(s16 *)(D_801CDD1C + 22) = 0xA6;
    func_800468E8(D_801CDD1C + 0x18);
    D_801CDD1C[0x1C] = 0;
    D_801CDD1C[0x1D] = 0;
    D_801CDD1C[0x1E] = 0;
    *(s16 *)(D_801CDD1C + 0x20) = 0;
    *(s16 *)(D_801CDD1C + 0x22) = 0;
    *(s16 *)(D_801CDD1C + 0x24) = 0x140;
    *(s16 *)(D_801CDD1C + 0x26) = 0;
    *(s16 *)(D_801CDD1C + 0x28) = 0;
    *(s16 *)(D_801CDD1C + 0x2A) = 0xA6;
    *(s16 *)(D_801CDD1C + 0x2C) = 0x140;
    *(s16 *)(D_801CDD1C + 0x2E) = 0xA6;
}

void func_801B063C(void) {
    MgTask *task;
    s32 state;
    s32 i, j;
    s32 x;
    s32 y;
    s32 tmp;
    EscapeScratch *sp;
    s32 *mat;
    s32 sp38;
    s32 sp28;
    s32 sp2C;

    sp = (EscapeScratch *)0x1F800000;
    mat = (s32 *)0x1F800028;
    task = &D_80162978[D_8015169C];
    state = task->unk2;
    if (state < 0x1E) {
        D_801B0EBC += 0x18;
        for (i = 0; i < 0x16; i++) {
            for (j = 0; j < 0x29; j++) {
                x = -0xA0 + j * 8;
                y = -0x78 + i * 8;
                tmp = func_80039A74(D_801B0ED4[i][j].dist * 100 - state * 500);
                tmp = ((tmp * D_801B0EBC) >> 12) + 0x1000;
                tmp += D_801B0EBC;
                D_801B0ED4[i][j].px = (x * tmp >> 12) + 0xA0;
                D_801B0ED4[i][j].py = (y * tmp >> 12) + 0x78;
            }
        }
        for (i = 0; i < 840; i++) {
            *(EscapePt2 *)D_801B391C[i].p[D_801B0EB8].pad8 = *(EscapePt2 *)D_801B391C[i].ptr50;
            *(EscapePt2 *)D_801B391C[i].p[D_801B0EB8].pad10 = *(EscapePt2 *)D_801B391C[i].ptr54;
            *(EscapePt2 *)D_801B391C[i].p[D_801B0EB8].pad18 = *(EscapePt2 *)D_801B391C[i].ptr58;
            *(EscapePt2 *)D_801B391C[i].p[D_801B0EB8].pad20 = *(EscapePt2 *)D_801B391C[i].ptr5C;
        }
    } else {
        state -= 0x1E;
        if (state < 0x1E) {
            sp38 = func_8003B66C() * 4;
            for (i = 0; i < 840; i++) {
                sp->v0.vx = D_801B391C[i].ptr50->px - 0xA0;
                sp->v0.vy = D_801B391C[i].ptr50->py - 0x78;
                sp->v0.vz = 0;
                sp->v1.vx = D_801B391C[i].ptr54->px - 0xA0;
                sp->v1.vy = D_801B391C[i].ptr54->py - 0x78;
                sp->v1.vz = 0;
                sp->v2.vx = D_801B391C[i].ptr58->px - 0xA0;
                sp->v2.vy = D_801B391C[i].ptr58->py - 0x78;
                sp->v2.vz = 0;
                sp->v3.vx = D_801B391C[i].ptr5C->px - 0xA0;
                sp->v3.vy = D_801B391C[i].ptr5C->py - 0x78;
                sp->v3.vz = 0;
                sp->center.vx = (sp->v0.vx + sp->v1.vx + sp->v2.vx + sp->v3.vx) >> 2;
                sp->center.vy = (sp->v0.vy + sp->v1.vy + sp->v2.vy + sp->v3.vy) >> 2;
                sp->v0.vx -= sp->center.vx;
                sp->v0.vy -= sp->center.vy;
                sp->v1.vx -= sp->center.vx;
                sp->v1.vy -= sp->center.vy;
                sp->v2.vx -= sp->center.vx;
                sp->v2.vy -= sp->center.vy;
                sp->v3.vx -= sp->center.vx;
                sp->v3.vy -= sp->center.vy;
                D_801B391C[i].unk60 += D_801B391C[i].unk68;
                D_801B391C[i].unk62 += D_801B391C[i].unk6A;
                D_801B391C[i].unk64 += D_801B391C[i].unk6C;
                D_801B391C[i].unk6C -= D_801B391C[i].unk6C >> 4;
                D_801B391C[i].unk6A += 4;
                func_8003C21C(&D_801B391C[i].unk70, mat);
                func_8003B35C(mat, D_801B0EC0);
                mat[5] = (sp->center.vx * 4) + D_801B391C[i].unk60;
                mat[6] = (sp->center.vy * 4) + D_801B391C[i].unk62;
                mat[7] = sp38 + D_801B391C[i].unk64;
                func_8003B48C(mat);
                func_8003B51C(mat);
                func_8003BC9C(&sp->v0, &sp->v1, &sp->v2, &sp->v3,
                              D_801B391C[i].p[D_801B0EB8].pad8,
                              D_801B391C[i].p[D_801B0EB8].pad10,
                              D_801B391C[i].p[D_801B0EB8].pad18,
                              D_801B391C[i].p[D_801B0EB8].pad20,
                              &sp28, &sp2C);
                D_801B391C[i].unk70 += D_801B391C[i].unk78;
                D_801B391C[i].unk72 += D_801B391C[i].unk7A;
                D_801B391C[i].unk74 += D_801B391C[i].unk7C;
            }
        } else {
            state -= 0x1E;
            if (state < 5) {
                goto done;
            }
            task->unk0 = -1;
            return;
        }
    }
    func_800467D0((MainTag *)((u8 *)D_801517C0 + 0x4084), (u32)&D_801B391C[0].p[D_801B0EB8], D_801CDC9C[D_801B0EB8]);
done:
    D_801B0EB8 ^= 1;
    task->unk2++;
}

void func_801B0E00(void) {
    s32 i;
    MgTask *p;

    p = &D_80162978[D_8015169C];
    D_800F8380 |= 7;
    for (i = 0; i < 10; i++) {
        D_80151909[i][0] |= 2;
    }
    p->unk0 = -1;
}

void func_801B0E60(void) {
    func_801B009C();
    func_801B0020();
    func_800BBEAC(&func_801B063C);
    func_800BBEAC(&func_801B0E00);
    func_800D55F4(0x20, 0x40, 0x5D);
}
