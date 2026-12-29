#include "common.h"
#include "magic_deadsef/decls.h"

void func_801B0040(void) {
    func_801B384C();
}

s32 func_801B0060(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 **arg4, u8 **arg5, u8 **arg6) {
    u8 *pk;
    s32 flag;
    s32 otz;
    u32 w;
    u8 *base;
    s16 *list;
    MgSVec *va;
    MgSVec *vb;
    s16 *vc;
    u32 *ot;
    u16 tpage;
    s32 n;
    s32 i;

    pk = (u8 *)arg3;
    va = (MgSVec *)*arg4;
    base = ((VhModel *)arg0)->data + 4;
    list = (s16 *)(base + *(u32 *)((VhModel *)arg0)->data);
    n = *list;
    list++;
    vb = (MgSVec *)*arg5;
    vc = (s16 *)*arg6;
    tpage = ((VhModel *)arg0)->fC | (*(u16 *)list & 0x19F);
    list++;
    for (i = 0; i < n; i++) {
        VhFt3 *r;

        r = (VhFt3 *)list;
        D_801B42D8[0].vx = va[0].vx + vb->vx;
        D_801B42D8[0].vy = va[0].vy + vb->vy;
        D_801B42D8[0].vz = va[0].vz + vb->vz;
        D_801B42D8[1].vx = va[1].vx + vb->vx;
        D_801B42D8[1].vy = va[1].vy + vb->vy;
        D_801B42D8[1].vz = va[1].vz + vb->vz;
        D_801B42D8[2].vx = va[2].vx + vb->vx;
        D_801B42D8[2].vy = va[2].vy + vb->vy;
        D_801B42D8[2].vz = va[2].vz + vb->vz;
        gte_ldv3_mmk(&D_801B42D8[0], &D_801B42D8[1], &D_801B42D8[2]);
        gte_rtpt();
        va += 4;
        vb++;
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            gte_use(vc);
            gte_use(vc);
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_avsz3();
            *(u32 *)pk = 0x07000000;
            gte_stotz_m(&otz);
            ot = (u32 *)otz;
            ot = (u32 *)((s32)ot >> (14 - arg2));
            ot = (u32 *)((s32)ot << 2);
            ot = (u32 *)((u32)ot + (u32)arg1);
            ((VhTag *)pk)->addr = ((VhTag *)ot)->addr;
            ((VhTag *)ot)->addr = (u32)pk;
            gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
            *(u32 *)(pk + 0xC) = r->uv0;
            *(u16 *)(pk + 0x14) = r->uv1;
            *(u16 *)(pk + 0x1C) = r->uv2;
            *(u16 *)(pk + 0x16) = tpage;
            if (((VhModel *)arg0)->f4 & 0x80) {
                u32 c;
                u32 a;
                u32 x;

                c = r->col;
                a = c << 16;
                x = (c << 8) | 0x24000000;
                w = c | (a | x);
                if (*vc != 0) {
                    gte_ldrgb_m(&w);
                    gte_mv12(*(u16 *)vc);
                    gte_mtir0_t();
                    gte_dpcs();
                    gte_strgb_m(pk + 4);
                    pk[7] = 0x24;
                } else {
                    *(u32 *)(pk + 4) = w;
                }
            } else {
                u32 c;
                u32 a;
                u32 x;

                c = w;
                a = c << 16;
                x = (c << 8) | 0x24000000;
                *(u32 *)(pk + 4) = a | x | c;
            }
            if (((VhModel *)arg0)->f4 & 8) {
                pk[7] |= 2;
            }
            pk += 0x20;
        }
        vc++;
        list += 8;
    }
    n = *list;
    list += 2;
    for (i = 0; i < n; list += 10, i++) {
        VhFt4 *r;
        u32 tg;

        r = (VhFt4 *)list;
        D_801B42D8[0].vx = va[0].vx + vb->vx;
        D_801B42D8[0].vy = va[0].vy + vb->vy;
        D_801B42D8[0].vz = va[0].vz + vb->vz;
        D_801B42D8[1].vx = va[1].vx + vb->vx;
        D_801B42D8[1].vy = va[1].vy + vb->vy;
        D_801B42D8[1].vz = va[1].vz + vb->vz;
        D_801B42D8[2].vx = va[2].vx + vb->vx;
        D_801B42D8[2].vy = va[2].vy + vb->vy;
        D_801B42D8[2].vz = va[2].vz + vb->vz;
        gte_ldv3_mmk(&D_801B42D8[0], &D_801B42D8[1], &D_801B42D8[2]);
        gte_rtpt();
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            tg = 0x09000000;
            gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
            D_801B42D8[2].vx = va[3].vx + vb->vx;
            D_801B42D8[2].vy = va[3].vy + vb->vy;
            D_801B42D8[2].vz = va[3].vz + vb->vz;
            gte_ldv0(&D_801B42D8[2]);
            gte_rtps();
            gte_stsxy_m(pk + 0x20);
            gte_avsz4();
            gte_stotz_m(&otz);
            ot = (u32 *)otz;
            *(u32 *)pk = tg;
            ot = (u32 *)((s32)ot >> (14 - arg2));
            ot = (u32 *)((s32)ot << 2);
            ot = (u32 *)((u32)ot + (u32)arg1);
            ((VhTag *)pk)->addr = ((VhTag *)ot)->addr;
            ((VhTag *)ot)->addr = (u32)pk;
            *(u32 *)(pk + 0xC) = r->uv0;
            *(u16 *)(pk + 0x14) = r->uv1;
            *(u16 *)(pk + 0x1C) = r->uv2;
            *(u16 *)(pk + 0x24) = r->uv3;
            *(u16 *)(pk + 0x16) = tpage;
            if (((VhModel *)arg0)->f4 & 0x80) {
                u32 c;
                u32 a;
                u32 x;

                c = r->col;
                a = c << 16;
                x = (c << 8) | 0x2C000000;
                w = a | x | c;
                if (*vc != 0) {
                    gte_ldrgb_m(&w);
                    gte_mv12(*(u16 *)vc);
                    gte_mtir0_t();
                    gte_dpcs();
                    gte_strgb_m(pk + 4);
                    pk[7] = 0x2C;
                } else {
                    *(u32 *)(pk + 4) = w;
                }
            } else {
                u32 c;
                u32 a;
                u32 x;

                c = *(u8 *)&((VhModel *)arg0)->fA;
                w = c;
                a = c << 16;
                x = (c << 8) | 0x2C000000;
                *(u32 *)(pk + 4) = a | x | c;
            }
            if (((VhModel *)arg0)->f4 & 8) {
                pk[7] |= 2;
            }
            pk += 0x28;
        }
        va += 4;
        vb++;
        vc++;
    }
    n = *list;
    list += 2;
    for (i = 0; i < n; list += 10, i++) {
        D_801B42D8[0].vx = va[0].vx + vb->vx;
        D_801B42D8[0].vy = va[0].vy + vb->vy;
        D_801B42D8[0].vz = va[0].vz + vb->vz;
        D_801B42D8[1].vx = va[1].vx + vb->vx;
        D_801B42D8[1].vy = va[1].vy + vb->vy;
        D_801B42D8[1].vz = va[1].vz + vb->vz;
        D_801B42D8[2].vx = va[2].vx + vb->vx;
        D_801B42D8[2].vy = va[2].vy + vb->vy;
        D_801B42D8[2].vz = va[2].vz + vb->vz;
        gte_ldv3_mmk(&D_801B42D8[0], &D_801B42D8[1], &D_801B42D8[2]);
        gte_rtpt();
        va += 4;
        vb++;
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            gte_avsz3();
            *(u32 *)pk = 0x06000000;
            gte_stotz_m(&otz);
            ot = (u32 *)otz;
            ot = (u32 *)((s32)ot >> (14 - arg2));
            ot = (u32 *)((s32)ot << 2);
            ot = (u32 *)((u32)ot + (u32)arg1);
            ((VhTag *)pk)->addr = ((VhTag *)ot)->addr;
            ((VhTag *)ot)->addr = (u32)pk;
            gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
            if (*vc != 0) {
                gte_mv12(&((VhG3 *)list)->c0);
                gte_mv13(&((VhG3 *)list)->c1);
                gte_mv14(&((VhG3 *)list)->c2);
                gte_ldrgb3_t();
                gte_mv12(*(u16 *)vc);
                gte_mtir0_t();
                gte_dpct();
                gte_mv12(pk + 4);
                gte_mv13(pk + 0xC);
                gte_mv14(pk + 0x14);
                gte_strgb3_t();
                pk[7] = 0x30;
            } else {
                *(u32 *)(pk + 4) = ((VhG3 *)list)->c0;
                *(u32 *)(pk + 0xC) = ((VhG3 *)list)->c1;
                *(u32 *)(pk + 0x14) = ((VhG3 *)list)->c2;
            }
            if (((VhModel *)arg0)->f4 & 8) {
                pk[7] |= 2;
            }
            pk += 0x1C;
        }
        vc++;
    }
    n = *list;
    list += 2;
    for (i = 0; i < n; list += 12, i++) {
        u32 tg;

        D_801B42D8[0].vx = va[0].vx + vb->vx;
        D_801B42D8[0].vy = va[0].vy + vb->vy;
        D_801B42D8[0].vz = va[0].vz + vb->vz;
        D_801B42D8[1].vx = va[1].vx + vb->vx;
        D_801B42D8[1].vy = va[1].vy + vb->vy;
        D_801B42D8[1].vz = va[1].vz + vb->vz;
        D_801B42D8[2].vx = va[2].vx + vb->vx;
        D_801B42D8[2].vy = va[2].vy + vb->vy;
        D_801B42D8[2].vz = va[2].vz + vb->vz;
        gte_ldv3_mmk(&D_801B42D8[0], &D_801B42D8[1], &D_801B42D8[2]);
        gte_rtpt();
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            tg = 0x08000000;
            gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
            D_801B42D8[2].vx = va[3].vx + vb->vx;
            D_801B42D8[2].vy = va[3].vy + vb->vy;
            D_801B42D8[2].vz = va[3].vz + vb->vz;
            gte_ldv0(&D_801B42D8[2]);
            gte_rtps();
            gte_stsxy_m(pk + 0x20);
            gte_avsz4();
            gte_stotz_m(&otz);
            ot = (u32 *)otz;
            *(u32 *)pk = tg;
            {
                s32 sh = 14 - arg2;

                gte_use(sh);
                ot = (u32 *)((s32)ot >> sh);
            }
            ot = (u32 *)((s32)ot << 2);
            ot = (u32 *)((u32)ot + (u32)arg1);
            *(u32 *)pk = (*(u32 *)pk & 0xFF000000) | (*(u32 *)ot & 0x00FFFFFF);
            *(u32 *)ot = (*(u32 *)ot & 0xFF000000) | ((u32)pk & 0x00FFFFFF);
            if (*vc != 0) {
                gte_mv12(&((VhG4 *)list)->c0);
                gte_mv13(&((VhG4 *)list)->c1);
                gte_mv14(&((VhG4 *)list)->c2);
                gte_ldrgb3_t();
                gte_mv12(*(u16 *)vc);
                gte_mtir0_t();
                gte_dpct();
                gte_mv12(pk + 4);
                gte_mv13(pk + 0xC);
                gte_mv14(pk + 0x14);
                gte_strgb3_t();
                gte_ldrgb_m(&((VhG4 *)list)->c3);
                gte_mv12(*(u16 *)vc);
                gte_mtir0_t();
                gte_dpcs();
                gte_strgb_m(pk + 0x1C);
                pk[7] = 0x38;
            } else {
                *(u32 *)(pk + 4) = ((VhG4 *)list)->c0;
                *(u32 *)(pk + 0xC) = ((VhG4 *)list)->c1;
                *(u32 *)(pk + 0x14) = ((VhG4 *)list)->c2;
                *(u32 *)(pk + 0x1C) = ((VhG4 *)list)->c3;
            }
            if (((VhModel *)arg0)->f4 & 8) {
                pk[7] |= 2;
            }
            pk += 0x24;
        }
        va += 4;
        vb++;
        vc++;
    }
    *arg4 = (u8 *)va;
    *arg5 = (u8 *)vb;
    *arg6 = (u8 *)vc;
    return (s32)pk;
}

s32 func_801B0DE4(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801CF89A[-v];
    }
    return v;
}

s32 func_801B0E20(s32 a, s32 b) {
    s32 i;
    s32 n;
    s32 orig;

    orig = a;
    if (b > 0) {
        n = b >> 8;
        for (i = 0; i < n; i++) {
            a = func_80039A74(a / 4);
        }
    } else if (b < 0) {
        b = -b;
        n = b >> 8;
        a = 0x1000 - a;
        for (i = 0; i < n; i++) {
            a = func_80039A74(a / 4);
        }
        a = 0x1000 - a;
    } else {
        return a;
    }
    n = (b & 0xFF) + 1;
    a = (a * n + orig * (0x100 - n)) >> 8;
    return a;
}

void func_801B0F18(s32 arg0, s32 arg1, MgTask *arg2, MgSVec *arg3) {
    MgMat m;

    if (arg1 != -1) {
        func_800D3994(arg0, arg1, arg3);
    } else {
        arg3->vx = D_80151A4C[arg0][0];
        arg3->vy = D_80151A4C[arg0][1];
        arg3->vz = D_80151A50[arg0][0];
    }
    arg3->vx -= arg2->unk14;
    arg3->vy -= arg2->unk18;
    arg3->vz -= arg2->unk1C;
    func_8003BF3C(arg2, &m);
    func_8003B2CC(&m, arg3, arg3);
}

void func_801B1014(void) {
    MgCamTask *p;
    MgSVec *sv;
    MgSVec *sv2;
    MgVec *vec;
    s32 i;
    u16 op;
    s32 k;
    MgCam *cam;
    u8 pad[0x100];
    s32 flag;

    sv2 = (MgSVec *)0x1F800008;
    vec = (MgVec *)0x1F800010;
    p = (MgCamTask *)&D_80162978[D_8015169C];
    sv = (MgSVec *)0x1F800000;
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801B43E0.actor = -1;
            D_801B440C.actor = -1;
            D_801B43E0.frames = 0;
            D_801B440C.frames = 0;
            p->unk2 = 1;
        }
        while (D_801B43E0.frames == 0 || D_801B440C.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801B4438 = &D_801B43E0;
                D_801B443C = &D_801B440C;
            } else {
                D_801B4438 = &D_801B440C;
                D_801B443C = &D_801B43E0;
            }
            D_801B4438->mode = op & 0xFF3F;
            switch (D_801B4438->mode) {
            case 1:
                D_801B4438->pos.vx = *p->script++;
                D_801B4438->pos.vy = *p->script++;
                D_801B4438->pos.vz = *p->script++;
                break;
            case 2:
                D_801B4438->frames = func_801B0DE4(&p->script);
                D_801B4438->vel.vx = (*p->script++ - D_801B4438->pos.vx) / D_801B4438->frames;
                D_801B4438->vel.vy = (*p->script++ - D_801B4438->pos.vy) / D_801B4438->frames;
                D_801B4438->vel.vz = (*p->script++ - D_801B4438->pos.vz) / D_801B4438->frames;
                break;
            case 3:
                sv->vx = D_801B443C->pos.vx - D_801B4438->pos.vx;
                sv->vy = D_801B443C->pos.vy - D_801B4438->pos.vy;
                sv->vz = D_801B443C->pos.vz - D_801B4438->pos.vz;
                D_801B4438->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801B4438->unk18 = D_801B4438->pos;
                D_801B4438->frames = func_801B0DE4(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801B4438->vel.vx = (sv->vx - D_801B4438->pos.vx) / D_801B4438->frames;
                D_801B4438->vel.vy = (sv->vy - D_801B4438->pos.vy) / D_801B4438->frames;
                D_801B4438->vel.vz = (sv->vz - D_801B4438->pos.vz) / D_801B4438->frames;
                if (D_801B443C->mode == 2) {
                    sv2->vx = D_801B443C->pos.vx + D_801B443C->vel.vx * D_801B4438->frames;
                    sv2->vy = D_801B443C->pos.vy + D_801B443C->vel.vy * D_801B4438->frames;
                    sv2->vz = D_801B443C->pos.vz + D_801B443C->vel.vz * D_801B4438->frames;
                } else {
                    sv2->vx = D_801B443C->pos.vx;
                    sv2->vy = D_801B443C->pos.vy;
                    sv2->vz = D_801B443C->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801B4438->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801B4438->unk4) / D_801B4438->frames;
                break;
            case 4:
                D_801B4438->frames = func_801B0DE4(&p->script);
                sv->vx = *p->script++ - D_801B4438->pos.vx;
                sv->vy = *p->script++ - D_801B4438->pos.vy;
                sv->vz = *p->script++ - D_801B4438->pos.vz;
                D_801B4438->unk18.vx = ((sv->vx - D_801B4438->vel.vx * D_801B4438->frames) * 2) / (D_801B4438->frames * D_801B4438->frames);
                D_801B4438->unk18.vy = ((sv->vy - D_801B4438->vel.vy * D_801B4438->frames) * 2) / (D_801B4438->frames * D_801B4438->frames);
                D_801B4438->unk18.vz = ((sv->vz - D_801B4438->vel.vz * D_801B4438->frames) * 2) / (D_801B4438->frames * D_801B4438->frames);
                break;
            case 5:
                D_801B4438->frames = func_801B0DE4(&p->script);
                D_801B4438->unk28 = *p->script++;
                D_801B4438->unk4 = 0;
                D_801B4438->unk8 = 0x1000 / D_801B4438->frames;
                D_801B4438->unk18.vx = D_801B4438->pos.vx;
                D_801B4438->unk18.vy = D_801B4438->pos.vy;
                D_801B4438->unk18.vz = D_801B4438->pos.vz;
                D_801B4438->vel.vx = *p->script++ - D_801B4438->pos.vx;
                D_801B4438->vel.vy = *p->script++ - D_801B4438->pos.vy;
                D_801B4438->vel.vz = *p->script++ - D_801B4438->pos.vz;
                break;
            case 6:
                if ((D_801B4438->actor = *p->script++) == 0) {
                    D_801B4438->actor = p->actor;
                }
                op = D_801B4438->part = *p->script++;
                func_801B0F18(D_801B4438->actor, (s16)op, (MgTask *)p->mat, sv);
                D_801B4438->pos.vx -= sv->vx;
                D_801B4438->pos.vy -= sv->vy;
                D_801B4438->pos.vz -= sv->vz;
                break;
            case 7:
                func_801B0F18(D_801B4438->actor, D_801B4438->part, (MgTask *)p->mat, sv);
                D_801B4438->pos.vx += sv->vx;
                D_801B4438->pos.vy += sv->vy;
                D_801B4438->pos.vz += sv->vz;
                D_801B4438->actor = -1;
                break;
            case 0:
            case 9:
                D_801B4438->frames = func_801B0DE4(&p->script);
                break;
            case 8:
                D_80162084 = *p->script++;
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801B4438 = &D_801B43E0;
        D_801B443C = &D_801B440C;
        for (i = 0; i < 2; i++) {
            switch (D_801B4438->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801B4438->vel.vx += D_801B4438->unk18.vx;
                D_801B4438->vel.vy += D_801B4438->unk18.vy;
                D_801B4438->vel.vz += D_801B4438->unk18.vz;
            case 2:
                D_801B4438->pos.vx += D_801B4438->vel.vx;
                D_801B4438->pos.vy += D_801B4438->vel.vy;
                D_801B4438->pos.vz += D_801B4438->vel.vz;
                break;
            case 3:
                D_801B4438->unk18.vx += D_801B4438->vel.vx;
                D_801B4438->unk18.vy += D_801B4438->vel.vy;
                D_801B4438->unk18.vz += D_801B4438->vel.vz;
                D_801B4438->unk4 += D_801B4438->unk8;
                vec->vx = D_801B443C->pos.vx - D_801B4438->unk18.vx;
                vec->vy = D_801B443C->pos.vy - D_801B4438->unk18.vy;
                vec->vz = D_801B443C->pos.vz - D_801B4438->unk18.vz;
                func_8003A078(vec, sv);
                D_801B4438->pos.vx = D_801B443C->pos.vx - ((sv->vx * D_801B4438->unk4) >> 12);
                D_801B4438->pos.vy = D_801B443C->pos.vy - ((sv->vy * D_801B4438->unk4) >> 12);
                D_801B4438->pos.vz = D_801B443C->pos.vz - ((sv->vz * D_801B4438->unk4) >> 12);
                break;
            case 5:
                D_801B4438->unk4 += D_801B4438->unk8;
                k = func_801B0E20(D_801B4438->unk4, D_801B4438->unk28);
                D_801B4438->pos.vx = D_801B4438->unk18.vx + ((D_801B4438->vel.vx * k) >> 12);
                D_801B4438->pos.vy = D_801B4438->unk18.vy + ((D_801B4438->vel.vy * k) >> 12);
                D_801B4438->pos.vz = D_801B4438->unk18.vz + ((D_801B4438->vel.vz * k) >> 12);
                break;
            }
            cam = D_801B4438;
            D_801B4438 = &D_801B440C;
            D_801B443C = &D_801B43E0;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801B43E0.mode != 9) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801B43E0.actor == -1) {
                func_8003BC6C(&D_801B43E0.pos, vec, &flag);
            } else {
                func_801B0F18(D_801B43E0.actor, D_801B43E0.part, (MgTask *)p->mat, sv);
                sv->vx += D_801B43E0.pos.vx;
                sv->vy += D_801B43E0.pos.vy;
                sv->vz += D_801B43E0.pos.vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
                func_8003BC6C(sv, vec, &flag);
            }
            D_80158D00.vx = vec->vx;
            D_80158D00.vy = vec->vy;
            D_80158D00.vz = vec->vz;
        }
        if (D_801B440C.mode != 9) {
            if (D_801B440C.actor == -1) {
                func_8003BC6C(&D_801B440C.pos, vec, &flag);
            } else {
                func_801B0F18(D_801B440C.actor, D_801B440C.part, (MgTask *)p->mat, sv);
                sv->vx += D_801B440C.pos.vx;
                sv->vy += D_801B440C.pos.vy;
                sv->vz += D_801B440C.pos.vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
                func_8003BC6C(sv, vec, &flag);
            }
            D_801031E8.vx = vec->vx;
            D_801031E8.vy = vec->vy;
            D_801031E8.vz = vec->vz;
        }
    } else {
        if (D_801B43E0.mode != 9) {
            D_80158D00 = D_801B43E0.pos;
        }
        if (D_801B440C.mode != 9) {
            D_801031E8 = D_801B440C.pos;
        }
    }
}

void func_801B1F6C(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_80162978[func_800BBEAC(&func_801B1014)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

s32 func_801B1FD0(s32 arg0, s32 arg1) {
    u8 *list;
    s16 *e;
    volatile DsV *w;
    s32 n;
    s32 i;
    s32 j;
    s32 o8;
    s32 o32;
    s32 k;

    list = (u8 *)arg0 + 4;
    e = (s16 *)(list + *(s32 *)arg0);
    n = *e;
    e = (s16 *)((u8 *)e + 4);
    i = 0;
    if (i < n) {
        o8 = arg1 * 8;
        do {
            j = 0;
            do {
                func_8003BC6C((s32)list + e[j], D_801B4314 + j * 0x10, D_801B4314 + 0x40);
                j++;
            } while (j < 3);
            w = (volatile DsV *)D_801B4314;
            *(s16 *)(D_801C73D4 + o8 + 0) = (*(s32 *)((u8 *)w + 0x0) + *(s32 *)((u8 *)w + 0x10) + *(s32 *)((u8 *)w + 0x20)) / 3;
            *(s16 *)(D_801C73D4 + o8 + 2) = (*(s32 *)((u8 *)w + 0x4) + *(s32 *)((u8 *)w + 0x14) + *(s32 *)((u8 *)w + 0x24)) / 3;
            *(s16 *)((u8 *)D_801C73D8 + o8) = (*(s32 *)((u8 *)w + 0x8) + *(s32 *)((u8 *)w + 0x18) + *(s32 *)((u8 *)w + 0x28)) / 3;
            j = 0;
            k = o8;
            o32 = arg1 << 5;
            do {
                *(s16 *)(D_801B4454 + o32) = w->x - *(u16 *)(D_801C73D4 + k);
                j++;
                *(s16 *)(D_801B4454 + o32 + 2) = w->y - *(u16 *)(D_801C73D4 + k + 2);
                *(s16 *)(D_801B4454 + o32 + 4) = w->z - *(u16 *)((u8 *)D_801C73D8 + k);
                w++;
                o32 += 8;
            } while (j < 3);
            e = (s16 *)((u8 *)e + 0x10);
            o8 += 8;
            i++;
            arg1++;
        } while (i < n);
    }
    n = *e;
    e = (s16 *)((u8 *)e + 4);
    i = 0;
    if (i < n) {
        o8 = arg1 * 8;
        do {
            j = 0;
            do {
                func_8003BC6C((s32)list + e[j], D_801B4314 + j * 0x10, D_801B4314 + 0x40);
                j++;
            } while (j < 4);
            w = (volatile DsV *)D_801B4314;
            *(s16 *)(D_801C73D4 + o8 + 0) = (*(s32 *)((u8 *)w + 0x0) + *(s32 *)((u8 *)w + 0x10) + *(s32 *)((u8 *)w + 0x20) + *(s32 *)((u8 *)w + 0x30)) / 4;
            *(s16 *)(D_801C73D4 + o8 + 2) = (*(s32 *)((u8 *)w + 0x4) + *(s32 *)((u8 *)w + 0x14) + *(s32 *)((u8 *)w + 0x24) + *(s32 *)((u8 *)w + 0x34)) / 4;
            *(s16 *)((u8 *)D_801C73D8 + o8) = (*(s32 *)((u8 *)w + 0x8) + *(s32 *)((u8 *)w + 0x18) + *(s32 *)((u8 *)w + 0x28) + *(s32 *)((u8 *)w + 0x38)) / 4;
            j = 0;
            k = o8;
            o32 = arg1 << 5;
            do {
                *(s16 *)(D_801B4454 + o32) = w->x - *(u16 *)(D_801C73D4 + k);
                j++;
                *(s16 *)(D_801B4454 + o32 + 2) = w->y - *(u16 *)(D_801C73D4 + k + 2);
                *(s16 *)(D_801B4454 + o32 + 4) = w->z - *(u16 *)((u8 *)D_801C73D8 + k);
                w++;
                o32 += 8;
            } while (j < 4);
            e = (s16 *)((u8 *)e + 0x14);
            o8 += 8;
            i++;
            arg1++;
        } while (i < n);
    }
    n = *e;
    e = (s16 *)((u8 *)e + 4);
    i = 0;
    if (i < n) {
        o8 = arg1 * 8;
        do {
            j = 0;
            do {
                func_8003BC6C((s32)list + e[j], D_801B4314 + j * 0x10, D_801B4314 + 0x40);
                j++;
            } while (j < 3);
            w = (volatile DsV *)D_801B4314;
            *(s16 *)(D_801C73D4 + o8 + 0) = (*(s32 *)((u8 *)w + 0x0) + *(s32 *)((u8 *)w + 0x10) + *(s32 *)((u8 *)w + 0x20)) / 3;
            *(s16 *)(D_801C73D4 + o8 + 2) = (*(s32 *)((u8 *)w + 0x4) + *(s32 *)((u8 *)w + 0x14) + *(s32 *)((u8 *)w + 0x24)) / 3;
            *(s16 *)((u8 *)D_801C73D8 + o8) = (*(s32 *)((u8 *)w + 0x8) + *(s32 *)((u8 *)w + 0x18) + *(s32 *)((u8 *)w + 0x28)) / 3;
            j = 0;
            k = o8;
            o32 = arg1 << 5;
            do {
                *(s16 *)(D_801B4454 + o32) = w->x - *(u16 *)(D_801C73D4 + k);
                j++;
                *(s16 *)(D_801B4454 + o32 + 2) = w->y - *(u16 *)(D_801C73D4 + k + 2);
                *(s16 *)(D_801B4454 + o32 + 4) = w->z - *(u16 *)((u8 *)D_801C73D8 + k);
                w++;
                o32 += 8;
            } while (j < 3);
            e = (s16 *)((u8 *)e + 0x14);
            o8 += 8;
            i++;
            arg1++;
        } while (i < n);
    }
    n = *e;
    e = (s16 *)((u8 *)e + 4);
    i = 0;
    if (i < n) {
        o8 = arg1 * 8;
        do {
            j = 0;
            do {
                func_8003BC6C((s32)list + e[j], D_801B4314 + j * 0x10, D_801B4314 + 0x40);
                j++;
            } while (j < 4);
            w = (volatile DsV *)D_801B4314;
            *(s16 *)(D_801C73D4 + o8 + 0) = (*(s32 *)((u8 *)w + 0x0) + *(s32 *)((u8 *)w + 0x10) + *(s32 *)((u8 *)w + 0x20) + *(s32 *)((u8 *)w + 0x30)) / 4;
            *(s16 *)(D_801C73D4 + o8 + 2) = (*(s32 *)((u8 *)w + 0x4) + *(s32 *)((u8 *)w + 0x14) + *(s32 *)((u8 *)w + 0x24) + *(s32 *)((u8 *)w + 0x34)) / 4;
            *(s16 *)((u8 *)D_801C73D8 + o8) = (*(s32 *)((u8 *)w + 0x8) + *(s32 *)((u8 *)w + 0x18) + *(s32 *)((u8 *)w + 0x28) + *(s32 *)((u8 *)w + 0x38)) / 4;
            j = 0;
            k = o8;
            o32 = arg1 << 5;
            do {
                *(s16 *)(D_801B4454 + o32) = w->x - *(u16 *)(D_801C73D4 + k);
                j++;
                *(s16 *)(D_801B4454 + o32 + 2) = w->y - *(u16 *)(D_801C73D4 + k + 2);
                *(s16 *)(D_801B4454 + o32 + 4) = w->z - *(u16 *)((u8 *)D_801C73D8 + k);
                w++;
                o32 += 8;
            } while (j < 4);
            e = (s16 *)((u8 *)e + 0x18);
            o8 += 8;
            i++;
            arg1++;
        } while (i < n);
    }
    return arg1;
}

void func_801B2748(void) {
    MgMat m;
    u8 pad[8];
    s32 i;
    s32 k;
    s32 r;
    s32 t;
    s32 o8;
    s32 o4;
    MgDsList *e;
    u16 *q;

    k = 0;
    i = 0;
    e = &D_80154754;
    if (D_80154764 > 0) {
        do {
            if (e->v[i] != 0) {
                func_800D41FC(&D_800FA63C, (u8 *)e + (i * 0x34 + 0x174), &m);
                func_8003B48C(&m);
                func_8003B51C(&m);
                k = func_801B1FD0(e->v[i], k);
            }
            i++;
        } while (i < e->n);
        i = 0;
    }
    q = D_801CBFB4;
    o8 = 0;
    o4 = 0;
    do {
        i++;
        t = func_80042DA8() % 200 + 0xE74;
        *(s16 *)((u8 *)D_801CD2AC + o4) = (*(s16 *)((u8 *)D_801C73D8 + o8) + t) * 0x1C2 / 3700;
        o8 += 8;
        r = func_80042DA8();
        *(s16 *)((u8 *)D_801CD2AC + o4 + 2) = r / 5 * 5 - r;
        *q = 0;
        q++;
        o4 += 4;
    } while (i < 0x97C);
}

extern s16 D_801B4456[];
extern s16 D_801B4458[];
extern s16 D_801B4468[];
extern s16 D_801CD2AE[];
typedef struct { s16 svx; s16 svy; s16 svz; s16 svpad; s32 sc_[4]; s16 mat_m[3][3]; s32 mat_t[3]; } DeadsefUnk;
extern DeadsefUnk *D_801B4318;

void func_801B2908(s32 arg0)
{
  s32 var_s5;
  s32 var_s1;
  s16 *var_s3;
  s32 var_s2;
  s16 *var_s4;
  s32 var_s6;
  unsigned int temp_v0;
  s32 temp_s0;
  s32 var_a0;
  s32 var_a1;
  s32 var_v1;
  MgSVec *p;
  DeadsefUnk *unk;
  u16 *d44;
  u8 *d54;
  var_s5 = 0;
  d44 = D_801B4444;
  d54 = D_801B4454;
  var_s1 = 0;
  var_s3 = D_801C73D8;
  var_s2 = 0;
  var_s4 = D_801CD2AE;
  D_801B4318->svy = 0;
  D_801B4318->svx = 0;
  D_801B4318->svz = 0;
  func_8003C21C((s32) (&D_801B4318->svx), (s32) D_801B4318->mat_m);
  D_801B4318->sc_[1] = 0x1000;
  D_801B4318->sc_[0] = 0x1000;
  D_801B4318->sc_[2] = 0x1000;
  func_8003B35C((MgMat *) D_801B4318->mat_m, (MgMat *) D_801B4318->sc_);
  var_s6 = 0;
  do
  {
    temp_s0 = arg0 - (*((s16 *) (((u8 *) D_801CD2AC) + var_s6)));
    if (temp_s0 >= 0)
    {
      if (temp_s0 < 0x28)
      {
        temp_v0 = (((*var_s4) * 0xF) >> 4) - 5;
        *var_s4 = temp_v0;
        unk = D_801B4318;
        *var_s3 = ((u16) (*var_s3)) + temp_v0;
        unk->svx = (*((u16 *) (((u8 *) D_801C73D4) + var_s2))) - d44[0];
        unk->svy = (*((u16 *) ((((u8 *) D_801C73D4) + 2) + var_s2))) - d44[1];
        func_8003B2CC((MgMat *) unk->mat_m, (MgSVec *) (&unk->svx), (MgSVec *) (&unk->svx));
        var_a1 = 0;
        *((u16 *) (((u8 *) D_801C73D4) + var_s2)) = D_801B4318->svx + d44[0];
        *((u16 *) ((((u8 *) D_801C73D4) + 2) + var_s2)) = D_801B4318->svy + d44[1];
        do
        {
          var_a0 = var_s1 + (var_a1 * 8);
          *((s16 *) (D_801B4454 + var_a0)) = ((*((s16 *) (D_801B4454 + var_a0))) * 0xF) >> 4;
          *((s16 *) (((u8 *) D_801B4456) + var_a0)) = ((*((s16 *) (((u8 *) D_801B4456) + var_a0))) * 0xF) >> 4;
          var_a1++;
        }
        while (var_a1 < 4);
        *((s16 *) (((u8 *) D_801B4458) + var_s1)) += 0x14;
        *((s16 *) (((u8 *) D_801B4468) + var_s1)) -= 0x14;
        D_801CBFB4[var_s5] = (temp_s0 << 0xC) / 40;
        gte_clob_v0();
        var_s1 += 0x20;
      }
      else
      {
        temp_s0 -= 0x28;
        if (temp_s0 < 0x14)
        {
          *var_s3 = ((u16) (*var_s3)) - 0x1F4;
        }
        else
          if (temp_s0 == 0x14)
        {
          var_a1 = 0;
          var_v1 = var_s1;
          do
          {
            p = (MgSVec *) (var_v1 + (s32)d54);
            p->vz = 0;
            p->vy = 0;
            *((s16 *) (D_801B4454 + var_v1)) = 0;
            var_v1 += 8;
            var_a1++;
          }
          while (var_a1 < 4);
        }
        var_s1 += 0x20;
      }
    }
    else
    {
      var_s1 += 0x20;
    }
    var_s3 += 4;
    var_s2 += 8;
    var_s4 += 2;
    var_s5++;
    var_s6 += 4;
  }
  while (var_s5 < 0x97C);
}

void func_801B2C30(void) {
    MgObj20 *p;
    u8 *a;
    u8 *b;
    u8 *c;
    s32 i;
    MgDsList *e;
    s32 *q;
    u16 *r;
    s16 v;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = p->unk2;
        func_801B2908(i);
    }
    a = D_801B4454;
    b = D_801C73D4;
    c = D_801CBFB4;
    func_8003A63C(&D_800FA63C, &D_801B431C, D_801B434C);
    func_8003B48C(D_801B434C);
    func_8003B51C(D_801B434C);
    func_8003B69C(0xFF, 0xFF, 0xFF);
    i = 0;
    e = &D_80154754;
    if (D_80154764 > 0) {
        do {
            D_801B433C[0] = e->v[i];
            if (D_801B433C[0] != 0) {
                D_80163C74 = func_801B0060(D_801B433C, D_801517C0 + 0x70, 0xC, D_80163C74, &a, &b, &c);
            }
            i++;
        } while (i < e->n);
    }
    if (*(u8 *)0x80062D98 == 0) {
        u8 pad[8];
        q = &D_801B4338;
        r = &D_801B4450;
        *q -= 0x1E;
        *r -= 0x1E;
        v = p->unk2 + 1;
        p->unk2 = v;
        if (v >= 0x1FE) {
            p->unk0 = -1;
        }
    }
}

void func_801B2DFC(void) {
    MgObj20 *p;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            p->unk0 = 0;
        }
        if (p->unk2 == D_801B4350[p->unk0]) {
            func_800D5138(2);
        }
        if (p->unk2 == D_801B4350[p->unk0] + 2) {
            func_800D51D4(6);
            p->unk0++;
            if (D_801B4350[p->unk0] == -1) {
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

void func_801B2EFC(s16 arg0) {
    func_8003B69C(0, 0, 0);
    D_801B437E[0] = arg0;
    D_80163C74 = func_800D29D4((u8 *)D_801B437E - 0xA, D_801517C0 + 0x78, 0, D_80163C74);
}

void func_801B2F64(void) {
    MgObj20 *p;
    s32 t;
    s32 w;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0x14) {
        w = 0x1000 - (t << 12) / 20;
    } else {
        t -= 0x14;
        w = 0;
        if (t >= 5) {
            t -= 5;
            if (t < 0x14) {
                w = (t << 12) / 20;
            } else {
                p->unk0 = -1;
                return;
            }
        }
    }
    func_800D4284(&D_801B444C, 0, &D_801B4384);
    func_8003C21C((u8 *)p + 0xC, D_801B43C4 + 0x10);
    *(s32 *)(D_801B43C4 + 0x2C) = 0;
    *(s32 *)(D_801B43C4 + 0x28) = 0;
    *(s32 *)(D_801B43C4 + 0x24) = 0;
    func_8003A63C(&D_801B4384, D_801B43C4 + 0x10, D_801B43C4 + 0x10);
    D_801B43A4[0] = *(u16 *)((u8 *)p + 0x14);
    D_801B43BC = *(s16 *)((u8 *)p + 0x16);
    func_8003A63C(D_801B43C4 + 0x10, D_801B43A4, D_801B43C4 + 0x10);
    func_8003B48C(D_801B43C4 + 0x10);
    func_8003B51C(D_801B43C4 + 0x10);
    ((void (*)(s32))func_801B2EFC)(w);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3108(void) {
    MgObj20 *p;
    MgTask *q;
    s32 t;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        D_801B43C8 += 0xA0;
        if (D_801B43C8 >= 0x100) {
            do {
                q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B2F64)];
                q->unkC = 0;
                q->unkE = 0;
                t = D_801B4440 + (0x400 + (func_80042DA8() & 0x7FF));
                D_801B4440 = t;
                q->unk10 = t;
                q->unk14 = func_80042DA8() % 0x400 + 0x400;
                q->unk16 = -(func_80042DA8() % 200 + 100);
                D_801B43C8 -= 0x100;
            } while (D_801B43C8 >= 0x100);
        }
        p->unk2++;
        if (p->unk2 >= 0x8C) {
            p->unk0 = -1;
        }
    }
}

void func_801B3274(void) {
    u8 pad[16];
    MgTask *p;
    s32 t;
    s32 v;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 2) {
        v = p->unk14 * func_801B0E20(t << 11, 0x1FF) >> 12;
    } else {
        t -= 2;
        if (t < 2) {
            v = p->unk14 + (-p->unk14 * func_801B0E20((t << 12) >> 1, -0x1FF) >> 12);
        } else {
            p->unk0 = -1;
            return;
        }
    }
    func_800D4368(&p->unk4, (s16)v, 0);
    D_80163C74 = func_800D29D4(D_801B43CC, D_801517C0 + 0x74, 0, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B338C(void) {
    MgObj20 *p;
    MgTask *q;
    s32 k;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        D_801B43DC += 0x80;
        if (D_801B43DC >= 0x100) {
            do {
                q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B3274)];
                k = 0x320;
                q->unk4 = func_80042DA8() % 1600 + (D_801B4444[0] - k);
                q->unk6 = func_80042DA8() % 1600 + (D_801B4444[1] - k);
                q->unk8 = func_80042DA8() % 1600 + (D_801B4444[2] - k);
                q->unk14 = func_80042DA8() % 0x800;
                D_801B43DC -= 0x100;
            } while (D_801B43DC >= 0x100);
        }
        p->unk2++;
        if (p->unk2 >= 0x8C) {
            p->unk0 = -1;
        }
    }
}

void func_801B3568(void) {
    MgTask *p;
    s32 t;
    s32 c;

    p = &D_801621F0[D_801590D4];
    t = p->unk2;
    if (t < 0x3C) {
        c = (t << 12) / 60 * 0xFF >> 12;
    } else {
        c = 0xFF;
    }
    D_80163C74 = func_800C4FC8(c, c, c);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B361C(void) {
    MgObj20 *p;
    s32 t;
    u32 u;
    s32 i;
    u8 *q;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0xC8) {
            if (t == 0) {
                D_800F5B70 = 0;
                D_800F5B71 = 0;
                D_800F5B72 = 0;
                func_800D52A0(0x400, 0xA);
                D_801513DC[0] |= 2;
                func_800BBEAC((M2C_UNK *)func_801B2DFC);
                D_8015477E = D_8015477D = D_8015477C = 0xFF;
                D_80154768 = 0;
            }
            if (t == 0x3C) {
                func_800BBEAC((M2C_UNK *)func_801B3108);
                func_800BBEAC((M2C_UNK *)func_801B338C);
            }
            if (t == 0xC7) {
                func_801B2748();
                D_80154779[0] |= 2;
                D_801513DC[0] &= 0xFFFD;
            }
            u = func_80039A74(((t << 12) * 3) / 200 + 0xC00) + 0x1000;
            D_80154768 = (u + (u >> 31)) >> 2;
        } else {
            t -= 0xC8;
            i = 0;
            if (t < 0x1FE) {
                if (t == 0) {
                    func_800BBEAC((M2C_UNK *)func_801B2C30);
                }
                if (t == 0x1C2) {
                    func_800BC04C(func_801B3568);
                }
            } else {
                D_80154779[0] = (D_80154779[0] & 0xFD) | 4;
                q = D_80154779 - 0x2E70;
                do {
                    i++;
                    *q = (*q & 0xFD) | 4;
                    q += 0xB9C;
                } while (i < 3);
                D_800FAFDC = 0;
                p->unk0 = -1;
            }
        }
        p->unk2++;
    }
}

s32 func_801B384C(void) {
    s32 i;
    u8 *q;
    u8 *p;

    q = &D_8015477F;
    func_800D3994(4, *q, D_801B4444);
    D_801B444C = D_801B4444[0];
    D_801B444E = D_801B4444[1];
    D_801B42CC = (s16)D_801B4444[0];
    D_801B42D0 = (s16)D_801B4444[1];
    D_801B4450 = D_801B4448;
    D_801B42D4 = (s16)D_801B4448;
    func_800BBEAC((M2C_UNK *)func_801B361C);
    p = q - 0x2E76;
    i = 0;
    do {
        i++;
        *p |= 2;
        p += 0xB9C;
    } while (i < 3);
    func_801B1F6C((s32)&D_801B42DC, (s32)&D_801B42B8, 0);
    D_800FAFDC = 1;
    return func_800D55F4(0x21, 0x40, 0x2DA, 0x2DB);
}
