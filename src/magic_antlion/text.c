#include "common.h"
#include "magic_antlion/decls.h"

void func_801B0040(void) {
    func_801B3D30();
}

MgPolyT *func_801B0060(s32 *arg0, s32 arg1, s32 arg2, MgPolyT *arg3) {
    u8 *pk;
    s32 flag;
    s32 opz;
    s32 otz;
    u32 w;
    u32 k2;
    u8 *base;
    s16 *list;
    u8 *va;
    u8 *vb;
    u8 *vc;
    u32 *ot;
    u16 tpage;
    s32 n;
    s32 i;

    base = ((VhModel *)arg0)->data + 4;
    list = (s16 *)(base + *(u32 *)((VhModel *)arg0)->data);
    n = *list;
    list++;
    tpage = ((VhModel *)arg0)->fC | (*(u16 *)list & 0x19F);
    list++;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    pk = (u8 *)arg3;
    for (i = 0; i < n; list += 8, i++) {
        VhFt3 *r;

        r = (VhFt3 *)list;
        gte_ldv3_mk(va, vb, vc);
        gte_rtpt();
        va = base + list[8];
        vb = base + list[9];
        vc = base + list[10];
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            if (((VhModel *)arg0)->f4 & 0x20) {
                opz = 1;
            } else {
                gte_nclip();
                gte_stopz_m(&opz);
            }
            if (opz > 0) {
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
                    if (((VhModel *)arg0)->fA != 0) {
                        gte_ldrgb_m(&w);
                        gte_mv12(*(u16 *)&((VhModel *)arg0)->fA);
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
        }
    }
    n = *list;
    list += 2;
    i = 0;
    k2 = 0x2C000000;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    for (i = 0; i < n; list += 10, i++) {
        VhFt4 *r;
        u32 tg;

        r = (VhFt4 *)list;
        gte_ldv3_mk(va, vb, vc);
        gte_rtpt();
        va = base + list[10];
        vb = base + list[11];
        vc = base + list[12];
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            if (((VhModel *)arg0)->f4 & 0x20) {
                opz = 1;
            } else {
                gte_nclip();
                gte_stopz_m(&opz);
            }
            if (opz >= 0) {
                tg = 0x09000000;
                gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
                gte_ldv0(base + r->vi[3]);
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
                    if (((VhModel *)arg0)->fA != 0) {
                        gte_ldrgb_m(&w);
                        gte_mv12(*(u16 *)&((VhModel *)arg0)->fA);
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
                    x = (c << 8) | (k2 = 0x2C000000);
                    *(u32 *)(pk + 4) = a | x | c;
                }
                if (((VhModel *)arg0)->f4 & 8) {
                    pk[7] |= 2;
                }
                pk += 0x28;
            }
        }
    }
    n = *list;
    list += 2;
    i = 0;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    for (i = 0; i < n; list += 10, i++) {

        gte_ldv3_mk(va, vb, vc);
        gte_rtpt();
        va = base + list[10];
        vb = base + list[11];
        vc = base + list[12];
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            if (((VhModel *)arg0)->f4 & 0x20) {
                opz = 1;
            } else {
                gte_nclip();
                gte_stopz_m(&opz);
            }
            if (opz >= 0) {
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
                if (((VhModel *)arg0)->fA != 0) {
                    gte_mv12(&((VhG3 *)list)->c0);
                    gte_mv13(&((VhG3 *)list)->c1);
                    gte_mv14(&((VhG3 *)list)->c2);
                    gte_ldrgb3_t();
                    gte_mv12(*(u16 *)&((VhModel *)arg0)->fA);
                    gte_mtir0_t();
                    gte_dpct();
                    gte_mv12(pk + 4);
                    gte_mv13(pk + 0xC);
                    gte_mv14(pk + 0x14);
                    gte_strgb3_t();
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
        }
    }
    n = *list;
    list += 2;
    i = 0;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    for (i = 0; i < n; list += 12, i++) {
        u32 tg;

        gte_ldv3_mk(va, vb, vc);
        gte_rtpt();
        va = base + list[12];
        vb = base + list[13];
        vc = base + list[14];
        gte_stflg_mk(&flag);
        if ((flag & 0x60000) == 0) {
            if (((VhModel *)arg0)->f4 & 0x20) {
                opz = 1;
            } else {
                gte_nclip();
                gte_stopz_m(&opz);
            }
            if (opz >= 0) {
                tg = 0x08000000;
                gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
                gte_ldv0(base + ((VhG4 *)list)->vi[3]);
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
                if (((VhModel *)arg0)->fA != 0) {
                    gte_mv12(&((VhG4 *)list)->c0);
                    gte_mv13(&((VhG4 *)list)->c1);
                    gte_mv14(&((VhG4 *)list)->c2);
                    gte_ldrgb3_t();
                    gte_mv12(*(u16 *)&((VhModel *)arg0)->fA);
                    gte_mtir0_t();
                    gte_dpct();
                    gte_mv12(pk + 4);
                    gte_mv13(pk + 0xC);
                    gte_mv14(pk + 0x14);
                    gte_strgb3_t();
                    gte_ldrgb_m(&((VhG4 *)list)->c3);
                    gte_mv12(*(u16 *)&((VhModel *)arg0)->fA);
                    gte_mtir0_t();
                    gte_dpcs();
                    gte_strgb_m(pk + 0x1C);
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
        }
    }
    return (MgPolyT *)pk;
}

void func_801B0B20(MgMat *arg0, u16 *arg1) {
    s32 sp10;
    s32 sp14;
    MgHalf *p;
    MgHalf *q;
    MgHalf *r;
    MgWord *w;

    func_80044AC0((s32)D_801E4084, (Spr *)D_800FAFF4[D_800F8368 ^ 1]);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801E4084);
    p = (MgHalf *)&D_801E3F5C;
    p->v = D_801E3F6C.v = arg1[2];
    D_801E3F66 = D_801E3F6E = arg1[3];
    func_80046794(D_801517C0 + 0x4084, (s32)((u8 *)p - 0x10));
    func_8003B64C(&sp10, &sp14);
    func_8003B6BC((s16)arg1[2] / 2, (s16)arg1[3] / 2);
    func_8003B48C(arg0);
    func_8003B51C(arg0);
    w = (MgWord *)&D_801E3F2C;
    w->v = D_8016209C;
    D_80163C74 = func_801B0060((s32 *)w, D_801517C0 + 0x4084, 0, D_80163C74);
    func_8003B6BC(sp10, sp14);
    q = (MgHalf *)&D_801E3F48;
    q->v = arg1[2];
    D_801E3F4A = arg1[3];
    func_80046794(D_801517C0 + 0x4084, (s32)((u8 *)q - 0xC));
    func_80044978(D_801E40C4, arg1);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801E40C4);
    r = (MgHalf *)&D_801E40DC;
    r->v = arg1[0];
    D_801E40DE = arg1[1];
    func_800449FC(D_801E40D0, r);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801E40D0);
}

s32 func_801B0D24(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801E4166[-v];
    }
    return v;
}

s32 func_801B0D60(s32 a, s32 b) {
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

void func_801B0E58(s32 arg0, s32 arg1, MgTask *arg2, MgSVec *arg3) {
    MgMat m;

    if (arg1 != -1) {
        func_800D3994(arg0, arg1, arg3);
    } else {
        arg3->vx = D_80151A4C[arg0][0];
        arg3->vy = D_80151A4E[arg0][0];
        arg3->vz = D_80151A50[arg0][0];
    }
    arg3->vx -= arg2->unk14;
    arg3->vy -= arg2->unk18;
    arg3->vz -= arg2->unk1C;
    func_8003BF3C(arg2, &m);
    func_8003B2CC(&m, arg3, arg3);
}

void func_801B0F48(void) {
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
            D_801E40E0.actor = -1;
            D_801E410C.actor = -1;
            D_801E40E0.frames = 0;
            D_801E410C.frames = 0;
            p->unk2 = 1;
        }
        while (D_801E40E0.frames == 0 || D_801E410C.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801E4138 = &D_801E40E0;
                D_801E413C = &D_801E410C;
            } else {
                D_801E4138 = &D_801E410C;
                D_801E413C = &D_801E40E0;
            }
            D_801E4138->mode = op & 0xFF3F;
            switch (D_801E4138->mode) {
            case 1:
                D_801E4138->pos.vx = *p->script++;
                D_801E4138->pos.vy = *p->script++;
                D_801E4138->pos.vz = *p->script++;
                break;
            case 2:
                D_801E4138->frames = func_801B0D24(&p->script);
                D_801E4138->vel.vx = (*p->script++ - D_801E4138->pos.vx) / D_801E4138->frames;
                D_801E4138->vel.vy = (*p->script++ - D_801E4138->pos.vy) / D_801E4138->frames;
                D_801E4138->vel.vz = (*p->script++ - D_801E4138->pos.vz) / D_801E4138->frames;
                break;
            case 3:
                sv->vx = D_801E413C->pos.vx - D_801E4138->pos.vx;
                sv->vy = D_801E413C->pos.vy - D_801E4138->pos.vy;
                sv->vz = D_801E413C->pos.vz - D_801E4138->pos.vz;
                D_801E4138->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801E4138->unk18 = D_801E4138->pos;
                D_801E4138->frames = func_801B0D24(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801E4138->vel.vx = (sv->vx - D_801E4138->pos.vx) / D_801E4138->frames;
                D_801E4138->vel.vy = (sv->vy - D_801E4138->pos.vy) / D_801E4138->frames;
                D_801E4138->vel.vz = (sv->vz - D_801E4138->pos.vz) / D_801E4138->frames;
                if (D_801E413C->mode == 2) {
                    sv2->vx = D_801E413C->pos.vx + D_801E413C->vel.vx * D_801E4138->frames;
                    sv2->vy = D_801E413C->pos.vy + D_801E413C->vel.vy * D_801E4138->frames;
                    sv2->vz = D_801E413C->pos.vz + D_801E413C->vel.vz * D_801E4138->frames;
                } else {
                    sv2->vx = D_801E413C->pos.vx;
                    sv2->vy = D_801E413C->pos.vy;
                    sv2->vz = D_801E413C->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801E4138->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801E4138->unk4) / D_801E4138->frames;
                break;
            case 4:
                D_801E4138->frames = func_801B0D24(&p->script);
                sv->vx = *p->script++ - D_801E4138->pos.vx;
                sv->vy = *p->script++ - D_801E4138->pos.vy;
                sv->vz = *p->script++ - D_801E4138->pos.vz;
                D_801E4138->unk18.vx = ((sv->vx - D_801E4138->vel.vx * D_801E4138->frames) * 2) / (D_801E4138->frames * D_801E4138->frames);
                D_801E4138->unk18.vy = ((sv->vy - D_801E4138->vel.vy * D_801E4138->frames) * 2) / (D_801E4138->frames * D_801E4138->frames);
                D_801E4138->unk18.vz = ((sv->vz - D_801E4138->vel.vz * D_801E4138->frames) * 2) / (D_801E4138->frames * D_801E4138->frames);
                break;
            case 5:
                D_801E4138->frames = func_801B0D24(&p->script);
                D_801E4138->unk28 = *p->script++;
                D_801E4138->unk4 = 0;
                D_801E4138->unk8 = 0x1000 / D_801E4138->frames;
                D_801E4138->unk18.vx = D_801E4138->pos.vx;
                D_801E4138->unk18.vy = D_801E4138->pos.vy;
                D_801E4138->unk18.vz = D_801E4138->pos.vz;
                D_801E4138->vel.vx = *p->script++ - D_801E4138->pos.vx;
                D_801E4138->vel.vy = *p->script++ - D_801E4138->pos.vy;
                D_801E4138->vel.vz = *p->script++ - D_801E4138->pos.vz;
                break;
            case 6:
                if ((D_801E4138->actor = *p->script++) == 0) {
                    D_801E4138->actor = p->actor;
                }
                op = D_801E4138->part = *p->script++;
                func_801B0E58(D_801E4138->actor, (s16)op, (MgTask *)p->mat, sv);
                D_801E4138->pos.vx -= sv->vx;
                D_801E4138->pos.vy -= sv->vy;
                D_801E4138->pos.vz -= sv->vz;
                break;
            case 7:
                func_801B0E58(D_801E4138->actor, D_801E4138->part, (MgTask *)p->mat, sv);
                D_801E4138->pos.vx += sv->vx;
                D_801E4138->pos.vy += sv->vy;
                D_801E4138->pos.vz += sv->vz;
                D_801E4138->actor = -1;
                break;
            case 0:
            case 9:
                D_801E4138->frames = func_801B0D24(&p->script);
                break;
            case 8:
                D_80162084 = *p->script++;
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801E4138 = &D_801E40E0;
        D_801E413C = &D_801E410C;
        for (i = 0; i < 2; i++) {
            switch (D_801E4138->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801E4138->vel.vx += D_801E4138->unk18.vx;
                D_801E4138->vel.vy += D_801E4138->unk18.vy;
                D_801E4138->vel.vz += D_801E4138->unk18.vz;
            case 2:
                D_801E4138->pos.vx += D_801E4138->vel.vx;
                D_801E4138->pos.vy += D_801E4138->vel.vy;
                D_801E4138->pos.vz += D_801E4138->vel.vz;
                break;
            case 3:
                D_801E4138->unk18.vx += D_801E4138->vel.vx;
                D_801E4138->unk18.vy += D_801E4138->vel.vy;
                D_801E4138->unk18.vz += D_801E4138->vel.vz;
                D_801E4138->unk4 += D_801E4138->unk8;
                vec->vx = D_801E413C->pos.vx - D_801E4138->unk18.vx;
                vec->vy = D_801E413C->pos.vy - D_801E4138->unk18.vy;
                vec->vz = D_801E413C->pos.vz - D_801E4138->unk18.vz;
                func_8003A078(vec, sv);
                D_801E4138->pos.vx = D_801E413C->pos.vx - ((sv->vx * D_801E4138->unk4) >> 12);
                D_801E4138->pos.vy = D_801E413C->pos.vy - ((sv->vy * D_801E4138->unk4) >> 12);
                D_801E4138->pos.vz = D_801E413C->pos.vz - ((sv->vz * D_801E4138->unk4) >> 12);
                break;
            case 5:
                D_801E4138->unk4 += D_801E4138->unk8;
                k = func_801B0D60(D_801E4138->unk4, D_801E4138->unk28);
                D_801E4138->pos.vx = D_801E4138->unk18.vx + ((D_801E4138->vel.vx * k) >> 12);
                D_801E4138->pos.vy = D_801E4138->unk18.vy + ((D_801E4138->vel.vy * k) >> 12);
                D_801E4138->pos.vz = D_801E4138->unk18.vz + ((D_801E4138->vel.vz * k) >> 12);
                break;
            }
            cam = D_801E4138;
            D_801E4138 = &D_801E410C;
            D_801E413C = &D_801E40E0;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801E40E0.mode != 9) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801E40E0.actor == -1) {
                func_8003BC6C(&D_801E40E0.pos, vec, &flag);
            } else {
                func_801B0E58(D_801E40E0.actor, D_801E40E0.part, (MgTask *)p->mat, sv);
                sv->vx += D_801E40E0.pos.vx;
                sv->vy += D_801E40E0.pos.vy;
                sv->vz += D_801E40E0.pos.vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
                func_8003BC6C(sv, vec, &flag);
            }
            D_80158D00.vx = vec->vx;
            D_80158D00.vy = vec->vy;
            D_80158D00.vz = vec->vz;
        }
        if (D_801E410C.mode != 9) {
            if (D_801E410C.actor == -1) {
                func_8003BC6C(&D_801E410C.pos, vec, &flag);
            } else {
                func_801B0E58(D_801E410C.actor, D_801E410C.part, (MgTask *)p->mat, sv);
                sv->vx += D_801E410C.pos.vx;
                sv->vy += D_801E410C.pos.vy;
                sv->vz += D_801E410C.pos.vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
                func_8003BC6C(sv, vec, &flag);
            }
            D_801031E8.vx = vec->vx;
            D_801031E8.vy = vec->vy;
            D_801031E8.vz = vec->vz;
        }
    } else {
        if (D_801E40E0.mode != 9) {
            D_80158D00 = D_801E40E0.pos;
        }
        if (D_801E410C.mode != 9) {
            D_801031E8 = D_801E410C.pos;
        }
    }
}

void func_801B1EAC(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_80162978[func_800BBEAC(&func_801B0F48)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

void func_801B1F10(void) {
    MgMat m;

    D_801E3FFC = D_801E3F0C;
    D_801E3FEC = D_801E3F0C;
    if (D_801E3F06 != 0) {
        D_801E4008 = D_801E3F28;
    } else {
        D_801E4008 = -D_801E3F28;
    }
    func_8003A63C(&D_801E3FCC, &D_801E3FEC, &m);
    func_801B0B20(&m, &D_801E400C);
}

void func_801B1FA0(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    s32 ang1;
    s32 ang2;
    s32 r2;
    s32 r3;
    s32 a0;
    s32 a1;
    s32 off_row;
    s32 off_next2;
    s32 off_q;
    s32 off_next;
    s32 sv_off;
    s32 off_cell;
    u8 *base;
    u8 *row;
    u8 *row_next;
    u8 *cell;
    u8 *sv;
    u8 *p;

    i = 0;
    off_q = 0x880;
    r = 0;
    off_next = 0x80;
    do {
        r2 = r + 4;
        if (r2 >= 0x40) {
            r2 = 0x3F;
        }
        j = 0;
        off_row = i << 7;
        off_next2 = off_next;
        off_cell = 0;
        do {
            base = D_801E3FC8;
            cell = (u8 *)(off_q + (u32)base + off_cell);
            row = (u8 *)(off_row + (u32)base);
            a0 = j << 3;
            *(u8 **)(cell + 0x0) = row + a0;
            a1 = ((j + 1) % 16) * 8;
            ang1 = j << 8;
            ang2 = (j + 1) << 8;
            *(u8 **)(cell + 0x4) = row + a1;
            row_next = (u8 *)(off_next2 + (u32)base);
            *(u8 **)(cell + 0x8) = row_next + a0;
            *(u8 **)(cell + 0xC) = row_next + a1;
            for (k = 0; k < 2; k++) {
                p = cell + k * 0x34;
                *(u32 *)(p + 0x10) = 0x0C000000;
                *(u16 *)(p + 0x2A) = 0x12E;
            }
            for (k = 0; k < 4; k++) {
                p = cell + k * 0x34;
                *(u32 *)(p + 0x78) = 0x0C000000;
                *(u8 *)(p + 0x84) = ((r * func_80039A74(ang1)) >> 11) - 0x80;
                *(u8 *)(p + 0x85) = ((r * func_80039B40(ang1)) >> 11) - 0x80;
                *(u8 *)(p + 0x90) = ((r * func_80039A74(ang2)) >> 11) - 0x80;
                *(u8 *)(p + 0x91) = ((r * func_80039B40(ang2)) >> 11) - 0x80;
                *(u8 *)(p + 0x9C) = ((r2 * func_80039A74(ang1)) >> 11) - 0x80;
                *(u8 *)(p + 0x9D) = ((r2 * func_80039B40(ang1)) >> 11) - 0x80;
                *(u8 *)(p + 0xA8) = ((r2 * func_80039A74(ang2)) >> 11) - 0x80;
                {
                    s32 tmp = r2 * func_80039B40(ang2);
                    *(u16 *)(p + 0x92) = 0xAC;
                    *(u16 *)(p + 0x86) = 0x3FF0;
                    *(u8 *)(p + 0xA9) = (tmp >> 11) - 0x80;
                }
            }
            j++;
            off_cell += 0x148;
        } while (j < 0x10);
        r += 4;
        i++;
        off_q += 0x1480;
        off_next += 0x80;
    } while (i < 0x10);

    i = 0;
    do {
        r3 = (i < 0x10) ? (i << 8) : 0xFC0;
        j = 0;
        goto loop2;
        do {
            s32 x;
loop2:
            ang1 = j << 8;
            sv_off = (i << 7) + (j << 3);
            x = (r3 * func_80039A74(ang1)) >> 12;
            *(s16 *)(D_801E3FC8 + sv_off + 2) = 0;
            *(s16 *)(D_801E3FC8 + sv_off + 0) = x;
            *(s16 *)(D_801E3FC8 + sv_off + 4) = (-r3 * func_80039B40(ang1)) >> 12;
            j++;
        } while (j < 0x10);
        *(u32 *)((i << 2) + (u32)D_801E3FC8 + 0x15080) = 0x3C808080;
        i++;
    } while (i < 0x11);
    D_801E4164 = 0;
}

void func_801B22D4(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 a;
    s32 v;
    s32 t;
    s32 w;
    s32 n;
    s32 k;
    s32 off;
    u8 *tab;

    n = (arg0 << 12) / 1000;
    i = 0;
    k = 0x1000;
    do {
        a = func_801B0D60((i << 12) / 15, -0x3FF);
        gte_use(a);
        v = (arg0 * (k - a)) >> 12;
        j = 0;
        tab = D_801E3FC8;
        do {
            off = (i << 7) + j * 8;
            *(s16 *)(tab + off + 2) = v;
            j++;
        } while (j < 0x10);
        t = arg2 - arg1;
        t *= (n * a) >> 12;
        a = i * 4;
        a += (s32)D_801E3FC8;
        off = 0x3C000000;
        t >>= 12;
        w = t;
        t = arg1 + w;
        *(s32 *)(a + 0x15080) = t | ((t << 8) | off) | (t << 16);
        i++;
    } while (i < 0x10);
}

s32 func_801B241C(s32 *arg0) {
    s32 s2;
    s32 s3;
    s32 s4;
    s32 s5;
    s32 s6;
    s32 s7;
    s32 fp;
    u8 *cell;
    u8 *poly;
    s32 t0;
    s32 off;

    *(s32 *)(D_801E4018 + 0x4C) = D_801E4164;
    *(s32 *)(D_801E4018 + 0x48) = D_801E4164;
    *(s32 *)(D_801E4018 + 0x44) = D_801E4164;
    *(MgMat *)(D_801E4018 + 0x24) = *(MgMat *)arg0;
    func_8003B35C((MgMat *)(D_801E4018 + 0x24), (MgSVec *)(D_801E4018 + 0x44));
    s7 = 0x880;
    func_8003B48C((MgMat *)(D_801E4018 + 0x24));
    s2 = 0;
    func_8003B51C((MgMat *)(D_801E4018 + 0x24));
    do {
        s4 = s2 + 4;
        s5 = 0;
        if (s4 >= 0x40) {
            s4 = 0x3F;
        }
        fp = s2;
        s3 = 0x100;
        s6 = 0;
        do {
            cell = (u8 *)((s32)D_801E3FC8 + s7 + s6);
            off = D_801E4014 * 0x34 + 0x10;
            poly = cell + off;
            *(s32 *)(D_801E4018 + 0x18) = func_8003BD7C(
                *(s32 *)(cell + 0), *(s32 *)(cell + 4), *(s32 *)(cell + 8), *(s32 *)(cell + 0xC),
                poly + 8, poly + 0x14, poly + 0x20, poly + 0x2C,
                D_801E4018 + 0x1C, D_801E4018 + 0x20);
            if (!(*(s32 *)(D_801E4018 + 0x20) & 0x60000)) {
                t0 = s5 << 8;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x1C) = ((s2 * func_80039A74(t0) >> 12) * D_801E4164 >> 12) + 0x40;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x1D) = ((s2 * func_80039B40(t0) >> 11) * D_801E4164 >> 12) - 0x80;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x28) = ((s2 * func_80039A74(s3) >> 12) * D_801E4164 >> 12) + 0x40;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x29) = ((s2 * func_80039B40(s3) >> 11) * D_801E4164 >> 12) - 0x80;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x34) = ((s4 * func_80039A74(t0) >> 12) * D_801E4164 >> 12) + 0x40;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x35) = ((s4 * func_80039B40(t0) >> 11) * D_801E4164 >> 12) - 0x80;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x40) = ((s4 * func_80039A74(s3) >> 12) * D_801E4164 >> 12) + 0x40;
                *(s8 *)(cell - (-(D_801E4014 * 0x34)) + 0x41) = ((s4 * func_80039B40(s3) >> 11) * D_801E4164 >> 12) - 0x80;
                off = D_801E4014 * 0x34;
                *(s32 *)((u8 *)(off - (-(s32)cell)) + 0x14) = *(s32 *)((u8 *)(off - (-(s32)cell)) + 0x20) = *(s32 *)(((u8 *)(fp - (-(s32)D_801E3FC8))) + 0x15080);
                *(s32 *)((u8 *)(off - (-(s32)cell)) + 0x2C) = *(s32 *)((u8 *)(off - (-(s32)cell)) + 0x38) = *(s32 *)(((u8 *)(fp - (-(s32)D_801E3FC8))) + 0x15084);
                func_80046794(D_801517C0 + 0x4078, cell + (off + 0x10));
            }
            s6 += 0x148;
            s5++;
            s3 += 0x100;
        } while (s5 < 0x10);
        s2 += 4;
        s7 += 0x1480;
    } while (s2 < 0x40);
    D_801E4014 ^= 1;
    return D_801E4014;
}

void func_801B290C(void) {
    MgTask *p;
    s32 k;
    s32 t;
    s32 r;

    p = (MgTask *)&D_80162978[D_8015169C];
    k = p->unk2;
    if (k == 0) {
        func_801B1F10();
        func_801B1FA0();
        p->unk2++;
        return;
    }
    t = k;
    if (t < 0x1E) {
        r = (t << 12) / 30;
        D_801E4164 = r;
        r = func_801B0D60(r, 0x3FF);
        func_801B22D4(r * 0x3E8 >> 12, (-(r * 0x50) >> 12) + 0x80, 0x80);
    } else if ((t -= 0x1E) < 0x3C) {
        D_801E4164 = 0x1000;
    } else if ((t = k - 0x5A) < 0x1E) {
        r = ((0x1E - t) << 12) / 30;
        D_801E4164 = r;
        r = func_801B0D60(r, 0);
        func_801B22D4(r * 0x3E8 >> 12, (-(r * 0x50) >> 12) + 0x80, 0x80);
    } else {
        p->unk0 = -1;
        return;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2A7C(void) {
    MgObj20 *p;

    p = &D_80162978[D_8015169C];
    if (p->unk2 < 0x78) {
        func_801B241C(&D_801E4140);
    } else {
        p->unk0 = -1;
        return;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

s32 func_801B2B0C(MgMat *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    u8 *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    var_s3 = 0;
    M2C_FIELD(D_801E4024, s32 *, 0x4C) = (s32) D_801E4164;
    M2C_FIELD(D_801E4024, s32 *, 0x48) = (s32) D_801E4164;
    M2C_FIELD(D_801E4024, s32 *, 0x44) = (s32) D_801E4164;
    *(MgMat *)((u8 *)D_801E4024 + 0x24) = *arg0;
    var_s5 = 0x880;
    func_8003B35C(D_801E4024 + 0x24, D_801E4024 + 0x44);
    func_8003B48C(D_801E4024 + 0x24);
    var_s4 = 0x15080;
    func_8003B51C(D_801E4024 + 0x24);
    func_800D4484(D_801517C0 + 0x4078, 0x40);
    do {
        var_s2 = 0;
        {
        s32 col = var_s3 * 4;
        s32 p2;
        var_s1 = 0;
loop_2:
        temp_s0 = &(&D_801E3FC8[var_s5])[var_s1];
        temp_v0_2 = temp_s0 + ((D_801E4020 * 0x34) + 0x78);
        M2C_FIELD(D_801E4024, s32 *, 0x18) = func_8003BD7C(M2C_FIELD(temp_s0, s32 *, 0), M2C_FIELD(temp_s0, s32 *, 4), M2C_FIELD(temp_s0, s32 *, 8), M2C_FIELD(temp_s0, s32 *, 0xC), temp_v0_2 + 8, temp_v0_2 + 0x14, temp_v0_2 + 0x20, temp_v0_2 + 0x2C, D_801E4024 + 0x1C, D_801E4024 + 0x20);
        if (!(M2C_FIELD(D_801E4024, s32 *, 0x20) & 0x60000)) {
            do {
                func_8003B69C(0, 0, 0);
                func_8003B710((s32 *) &D_801E3FC8[var_s4], arg1, D_801E4024 + 0x54);
            } while (0);
            p2 = col + 0x15084;
            M2C_FIELD(D_801E4024, s8 *, 0x57) = 0x3E;
            temp_v1 = M2C_FIELD(D_801E4024, s32 *, 0x54);
            temp_v0_3 = (void *)((D_801E4020 * 0x34) + (s32)temp_s0);
            M2C_FIELD(temp_v0_3, s32 *, 0x88) = temp_v1;
            M2C_FIELD(temp_v0_3, s32 *, 0x7C) = temp_v1;
            func_8003B710(p2 + D_801E3FC8, arg1, D_801E4024 + 0x54);
            temp_a1 = D_801E4020 * 0x34;
            temp_v1_2 = M2C_FIELD(D_801E4024, s32 *, 0x54);
            temp_v0_4 = (void *)(temp_a1 + (s32)temp_s0);
            M2C_FIELD(temp_v0_4, s32 *, 0xA0) = temp_v1_2;
            M2C_FIELD(temp_v0_4, s32 *, 0x94) = temp_v1_2;
            func_80046794(D_801517C0 + 0x4078, temp_s0 + (temp_a1 + 0x78));
        }
        var_s1 += 0x148;
        var_s2 += 1;
        if (var_s2 < 0x10) {
            goto loop_2;
        }
        var_s5 += 0x1480;
        var_s3 += 1;
        var_s4 += 4;
        }
    } while (var_s3 < 0x10);
    temp_v0 = (D_801E4020 + 1) & 3;
    D_801E4020 = temp_v0;
    return temp_v0;
}

void func_801B2DF8(void) {
    u8 pad[8];
    MgMat m;
    MgMat *mp;
    MgMat *ep;
    MgTask *p;
    s32 t;
    s32 k;
    s32 u;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0x1E) {
        u = 0x1000 - (t << 12) / 30;
    } else {
        t -= 0x1E;
        u = 0;
        if (t >= 0x3C) {
            t -= 0x3C;
            if (t < 0x1E) {
                u = (t << 12) / 30;
            } else {
                p->unk0 = -1;
                return;
            }
        }
    }
    k = u;
    mp = &m;
    func_8003BF8C(&D_801E4028, mp);
    ep = (MgMat *)&D_801E4140;
    m.t[0] = m.t[1] = m.t[2] = 0;
    func_8003A63C(ep, mp, mp);
    k = (((k - 0x1000) << 11) >> 12) + 0x1000;
    func_801B2B0C(mp, k);
    D_801E4028.vy += 0x100;
    func_8003BF8C(&D_801E4030, mp);
    m.t[0] = m.t[1] = m.t[2] = 0;
    func_8003A63C(ep, mp, mp);
    func_801B2B0C(mp, k);
    D_801E4030.vy += 0x80;
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

s32 func_801B2FB0(MgSVec *arg0) {
    s32 dz;
    s32 d;
    s32 t;
    s32 i;
    s32 f;
    s32 y0;
    s32 y1;

    if (D_801E4164 != 0) {
        dz = arg0->vz - D_801E3F28;
        d = arg0->vx * arg0->vx + dz * dz;
        t = ((func_80039F5C(d) / 64) << 12) / D_801E4164;
        i = t / 4;
        if (i < 0x10) {
            y0 = *(s16 *)(D_801E3FC8 + (i << 7) + 2);
            y1 = *(s16 *)(D_801E3FC8 + ((i + 1) << 7) + 2);
            f = ((t - i * 4) << 12) / 4;
            return y0 + (((y1 - y0) * f) >> 12);
        }
    }
    return 0;
}

void func_801B30C4(AlRec *e, MgTask *p) {
    s32 k;

    e->unk168.vy = p->unk6 + func_801B2FB0(&e->unk168);
    if (!(p->unk14 & 0x10)) {
        D_801E4048->rot.vx = D_801E4048->rot.vy = D_801E4048->rot.vz = 0;
        func_8003C21C(&D_801E4048->rot, &D_801E4048->mat);
        if (e->unkC == -1) {
            k = -p->unk6;
            D_801E4048->mat.t[0] = D_801E4048->mat.t[1] = k;
            D_801E4048->mat.t[2] = 0;
        } else {
            D_801E4048->mat.t[0] = e->unk19C;
            D_801E4048->mat.t[1] = -p->unk6;
            D_801E4048->mat.t[2] = e->unk1A0 + e->unkC;
        }
        D_801E4048->v.vx = e->unk8;
        D_801E4048->v.vy = 0;
        D_801E4048->v.vz = e->unkA;
        func_8003B35C(&D_801E4048->mat, &D_801E4048->v);
        func_8003A63C(&e->unk140, &D_801E4048->mat, &D_801E4048->mat);
        func_8003B48C(&D_801E4048->mat);
        func_8003B51C(&D_801E4048->mat);
        func_800D4484(D_801517C0 + 0x406C, 0x20);
        D_80163C74 = func_800D29D4(&D_801E4038, D_801517C0 + 0x406C, 0, D_80163C74);
        func_800D4484(D_801517C0 + 0x406C, 0x40);
    }
}

void func_801B325C(void) {
    MgTask *p;
    AlActor *e;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    e = &D_801518E4[p->unk0];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t == 0) {
            *(AlB8 *)&p->unk4 = *(AlB8 *)&e->vx;
            p->unk14 = e->flags;
            e->flags |= 0x10;
        } else {
            if (t >= 0x78) {
                p->unk0 = -1;
                return;
            }
            func_801B30C4(e, p);
            if (t == 0x77) {
                e->vy = p->unk6;
                e->flags = (e->flags & 0xEB) | (p->unk14 & 0x14);
            }
        }
        p->unk2++;
    }
}

void func_801B338C(void) {
    MgTask *p;
    AlRec2 *e;
    AlFoe *f;
    s32 k;
    s16 t;
    s32 a;
    s32 n;
    s32 r;
    s32 m;
    s32 x;
    s32 *g;
    s32 i;

    p = (MgTask *)&D_80162978[D_8015169C];
    e = (AlRec2 *)&D_801518E4[p->unk0];
    f = &D_800FA6D8[p->unk0];
    if (D_80062D98 == 0) {
        k = p->unk2;
        t = k;
        if (k == 0) {
            *(AlB8 *)&p->unk4 = *(AlB8 *)&e->unk168;
            *(AlB8 *)&p->unkC = *(AlB8 *)&e->unk160;
            p->unk14 = e->flags;
            e->flags |= 0x10;
        } else if (t < 0x5A) {
            func_801B30C4(e, p);
            if (t >= 0xF) {
                n = t - 0xF;
                if (n < 0x3C) {
                    if (n == 0) {
                        func_800D5774(p->unk0);
                    }
                    a = (n << 12) / 60;
                    r = func_801B0D60(a, -0x2FF);
                    D_801E404C.vy += (a << 8) >> 12;
                    func_8003BF8C(&D_801E404C, &D_801E4054->mat);
                    m = 0x1000 - r;
                    x = p->unk4 * m >> 12;
                    g = &D_801E3F28;
                    D_801E4054->rot.vy = 0;
                    D_801E4054->rot.vx = x;
                    x = (p->unk8 - *g) * m >> 12;
                    D_801E4054->rot.vz = x;
                    func_8003B2CC(&D_801E4054->mat, &D_801E4054->rot, &D_801E4054->v);
                    e->unk168 = D_801E4054->v.vx;
                    e->unk16C = D_801E4054->v.vz + *(u16 *)g;
                    e->unk162 += 0x100;
                } else {
                    n = k - 0x4B;
                    if (n < 0xF) {
                        a = (n << 12) / 15;
                        e->c0 = e->c1 = e->c2 = 0;
                        e->unk14 = a;
                        for (i = 0; i < e->unk10; i++) {
                            e->arr[i] |= 8;
                        }
                        for (i = 0; i < f->n; i++) {
                            f->b[i] |= 8;
                        }
                        e->unk162 += 0x100;
                    }
                }
            }
        } else {
            *(AlB8 *)&e->unk168 = *(AlB8 *)&p->unk4;
            *(AlB8 *)&e->unk160 = *(AlB8 *)&p->unkC;
            e->flags |= 2;
            p->unk0 = -1;
            return;
        }
        p->unk2++;
    }
}

void func_801B3708(void) {
    MgTask *p;
    AlPoly *prim;
    AlWork2 *w;
    s16 *q;
    s32 t;
    s32 n;
    u16 x;
    u16 y;
    s16 x2;
    s16 y2;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    prim = (AlPoly *)D_80163C74;
    if (t < 10) {
        prim->rgbc = D_801E4058;
    } else {
        t -= 10;
        if (t < 5) {
            func_8003B710(&D_801E4058, (t << 12) / 5, &prim->rgbc);
            *((u8 *)prim + 7) = 0x2A;
        } else {
            p->unk0 = -1;
            return;
        }
    }
    func_8003B48C(&D_801E4140);
    func_8003B51C(&D_801E4140);
    q = &p->unk4;
    n = func_8003BBDC(q, &prim->x0, &D_801E405C->p, &D_801E405C->flag);
    w = D_801E405C;
    w->z = n;
    if (!(w->flag & 0x60000)) {
        *(u32 *)prim = 0x05000000;
        x = prim->x0;
        y = prim->y0;
        x2 = x + 2;
        y2 = y + 2;
        prim->y2 = prim->y3 = y2;
        prim->x2 = x;
        prim->x1 = prim->x3 = x2;
        prim->y1 = y;
        func_80046794(D_801517C0 + 0x70 + (w->z >> 2) * 4, prim);
        D_80163C74 = (s32)(prim + 1);
    }
    if (D_80062D98 == 0) {
        p->unk2++;
        D_801E405C->rot.vx = 0;
        D_801E405C->rot.vy = 0x80;
        D_801E405C->rot.vz = 0;
        func_8003BF8C(&D_801E405C->rot, &D_801E405C->mat);
        D_801E405C->rot.vx = p->unk4;
        D_801E405C->rot.vy = p->unk6 + p->unkE;
        D_801E405C->rot.vz = p->unk8;
        func_8003B2CC(&D_801E405C->mat, &D_801E405C->rot, (MgSVec *)q);
        y2 = p->unkE;
        p->unkE = y2 * 7 >> 3;
    }
}

void func_801B3910(void) {
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 k;
    s32 r;
    s32 s;
    s32 a;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0x1E) {
            a = (t << 12) / 30;
            k = ((a * 3) << 8) >> 12;
        } else {
            t -= 0x1E;
            k = 0x300;
            if (t >= 0x3C) {
                t -= 0x3C;
                if (t >= 0x1E) {
                    p->unk0 = -1;
                    return;
                }
                a = (t << 12) / 30;
                k = (((0x1000 - a) * 3) << 8) >> 12;
            }
        }
        D_801E4060 = k + D_801E4060;
        while (k >= 0x100) {
            k -= 0x100;
            q = (MgTask *)&D_80162978[func_800BBEAC(&func_801B3708)];
            r = func_80042DA8() & 0xFFF;
            s = (((D_801E4164 << 12) >> 12) * (func_80042DA8() & 0xFFF)) >> 12;
            q->unk4 = (func_80039A74(r) * s) >> 12;
            q->unk8 = (func_80039B40(r) * s) >> 12;
            q->unk6 = func_801B2FB0((MgSVec *)&q->unk4);
            q->unkE = -(func_80042DA8() % 100 + 0xC8);
        }
        p->unk2++;
    }
}

void func_801B3B24(s32 arg0) {
    u8 f;
    s32 t;
    M2C_UNK *fn;
    MgObj20 *p;

    f = D_80151909[arg0][0];
    if ((f & 0x80) && !(f & 4) && !(f & 2)) {
        do {
            t = (D_801E4160 >> arg0) & 1;
        } while (0);
        fn = &func_801B325C;
        if (t) {
            fn = &func_801B338C;
        }
        p = &D_80162978[func_800BBEAC(fn)];
        *(volatile s16 *)&p->unk0 = arg0;
    }
}

void func_801B3BD8(void) {
    MgTask *p;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_8003A63C(&D_800FA63C, &D_801E3F0C, &D_801E4140);
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t >= 5) {
            t -= 5;
            if (t < 0x1E) {
                if (t == 0) {
                    func_800BBEAC(&func_801B290C);
                    func_800BBEAC(&func_801B2DF8);
                    func_800BBEAC((M2C_UNK *)func_801B2A7C);
                    func_800D5444(7, 0, 0, func_801B3B24);
                    func_800BBEAC(&func_801B3910);
                    func_800D55F4(0x22, 0x40, 0x105, 0x17F, 0x27E);
                }
            } else {
                t -= 0x1E;
                if (t >= 0x3C) {
                    t -= 0x3C;
                    if (t >= 0x1E) {
                        D_800FAFDC = 0;
                        p->unk0 = -1;
                        func_800D55F4(0x22, 0x40, 0, 0, 0);
                    }
                }
            }
        }
        p->unk2++;
    }
}

void func_801B3D30(arg0, arg1) {
    u8 pad[8];
    s32 *m;
    s32 *p;

    func_800D2980(&D_801B3DE4, 0, 0, 0);
    p = &D_801E3F28;
    m = p - 7;
    /* a second set of arg0: it then gets s0 ahead of m */
    gte_copyn(arg0, arg0);
    D_801E4160 = arg0;
    *p = -0x7D0;
    func_8003C21C((MgSVec *)&D_801E3F04, (MgMat *)m);
    func_80042DA8();
    ((void (*)(s32, s32, s32))func_801B1EAC)((s32)&D_801E3F74, (s32)m, arg1);
    func_800BBEAC((M2C_UNK *)func_801B3BD8);
    D_800FAFDC = 1;
}
