#include "common.h"
#include "magic_odin2/decls.h"

M2C_UNK *func_801B0040(void) {
    func_801B5264();
    return &D_801DCCD0;
}

s32 func_801B0068(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801F726E[-v];
    }
    return v;
}

void func_801B00A4(void) {
    MgCamTask *p;
    MgSVec *sv;
    MgSVec *sv2;
    MgVec *vec;
    s32 i;
    u16 op;
    s32 k;
    s32 j;
    MgCam *cam;
    u8 pad[0x100];
    s32 flag;

    sv2 = (MgSVec *)0x1F800008;
    vec = (MgVec *)0x1F800010;
    p = (MgCamTask *)&D_80162978[D_8015169C];
    sv = (MgSVec *)0x1F800000;
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801F1DC0.actor = -1;
            D_801F1DEC.actor = -1;
            D_801F1DC0.frames = 0;
            D_801F1DEC.frames = 0;
            p->unk2 = 1;
        }
        while (D_801F1DC0.frames == 0 || D_801F1DEC.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801F1E18 = &D_801F1DC0;
                D_801F1E1C = &D_801F1DEC;
            } else {
                D_801F1E18 = &D_801F1DEC;
                D_801F1E1C = &D_801F1DC0;
            }
            D_801F1E18->mode = op & 0xFF3F;
            switch (D_801F1E18->mode) {
            case 1:
                D_801F1E18->pos.vx = *p->script++;
                D_801F1E18->pos.vy = *p->script++;
                D_801F1E18->pos.vz = *p->script++;
                break;
            case 2:
                D_801F1E18->frames = func_801B0068(&p->script);
                D_801F1E18->vel.vx = (*p->script++ - D_801F1E18->pos.vx) / D_801F1E18->frames;
                D_801F1E18->vel.vy = (*p->script++ - D_801F1E18->pos.vy) / D_801F1E18->frames;
                D_801F1E18->vel.vz = (*p->script++ - D_801F1E18->pos.vz) / D_801F1E18->frames;
                break;
            case 3:
                sv->vx = D_801F1E1C->pos.vx - D_801F1E18->pos.vx;
                sv->vy = D_801F1E1C->pos.vy - D_801F1E18->pos.vy;
                sv->vz = D_801F1E1C->pos.vz - D_801F1E18->pos.vz;
                D_801F1E18->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801F1E18->unk18 = D_801F1E18->pos;
                D_801F1E18->frames = func_801B0068(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801F1E18->vel.vx = (sv->vx - D_801F1E18->pos.vx) / D_801F1E18->frames;
                D_801F1E18->vel.vy = (sv->vy - D_801F1E18->pos.vy) / D_801F1E18->frames;
                D_801F1E18->vel.vz = (sv->vz - D_801F1E18->pos.vz) / D_801F1E18->frames;
                if (D_801F1E1C->mode == 2) {
                    sv2->vx = D_801F1E1C->pos.vx + D_801F1E1C->vel.vx * D_801F1E1C->frames;
                    sv2->vy = D_801F1E1C->pos.vy + D_801F1E1C->vel.vy * D_801F1E1C->frames;
                    sv2->vz = D_801F1E1C->pos.vz + D_801F1E1C->vel.vz * D_801F1E1C->frames;
                } else {
                    sv2->vx = D_801F1E1C->pos.vx;
                    sv2->vy = D_801F1E1C->pos.vy;
                    sv2->vz = D_801F1E1C->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801F1E18->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801F1E18->unk4) / D_801F1E18->frames;
                break;
            case 4:
                D_801F1E18->frames = func_801B0068(&p->script);
                sv->vx = *p->script++ - D_801F1E18->pos.vx;
                sv->vy = *p->script++ - D_801F1E18->pos.vy;
                sv->vz = *p->script++ - D_801F1E18->pos.vz;
                D_801F1E18->unk18.vx = ((sv->vx - D_801F1E18->vel.vx * D_801F1E18->frames) * 2) / (D_801F1E18->frames * D_801F1E18->frames);
                D_801F1E18->unk18.vy = ((sv->vy - D_801F1E18->vel.vy * D_801F1E18->frames) * 2) / (D_801F1E18->frames * D_801F1E18->frames);
                D_801F1E18->unk18.vz = ((sv->vz - D_801F1E18->vel.vz * D_801F1E18->frames) * 2) / (D_801F1E18->frames * D_801F1E18->frames);
                break;
            case 5:
                D_801F1E18->frames = func_801B0068(&p->script);
                D_801F1E18->unk28 = *p->script++;
                D_801F1E18->unk4 = 0;
                D_801F1E18->unk8 = 0x1000 / D_801F1E18->frames;
                D_801F1E18->unk18.vx = D_801F1E18->pos.vx;
                D_801F1E18->unk18.vy = D_801F1E18->pos.vy;
                D_801F1E18->unk18.vz = D_801F1E18->pos.vz;
                D_801F1E18->vel.vx = *p->script++ - D_801F1E18->pos.vx;
                D_801F1E18->vel.vy = *p->script++ - D_801F1E18->pos.vy;
                D_801F1E18->vel.vz = *p->script++ - D_801F1E18->pos.vz;
                break;
            case 6:
                if ((D_801F1E18->actor = *p->script++) == 0) {
                    D_801F1E18->actor = p->actor;
                }
                D_801F1E18->part = *p->script++;
                break;
            case 7:
                D_801F1E18->actor = -1;
                break;
            case 0:
            case 8:
                D_801F1E18->frames = func_801B0068(&p->script);
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801F1E18 = &D_801F1DC0;
        D_801F1E1C = &D_801F1DEC;
        for (i = 0; i < 2; i++) {
            switch (D_801F1E18->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801F1E18->vel.vx += D_801F1E18->unk18.vx;
                D_801F1E18->vel.vy += D_801F1E18->unk18.vy;
                D_801F1E18->vel.vz += D_801F1E18->unk18.vz;
            case 2:
                D_801F1E18->pos.vx += D_801F1E18->vel.vx;
                D_801F1E18->pos.vy += D_801F1E18->vel.vy;
                D_801F1E18->pos.vz += D_801F1E18->vel.vz;
                break;
            case 3:
                D_801F1E18->unk18.vx += D_801F1E18->vel.vx;
                D_801F1E18->unk18.vy += D_801F1E18->vel.vy;
                D_801F1E18->unk18.vz += D_801F1E18->vel.vz;
                D_801F1E18->unk4 += D_801F1E18->unk8;
                vec->vx = D_801F1E1C->pos.vx - D_801F1E18->unk18.vx;
                vec->vy = D_801F1E1C->pos.vy - D_801F1E18->unk18.vy;
                vec->vz = D_801F1E1C->pos.vz - D_801F1E18->unk18.vz;
                func_8003A078(vec, sv);
                D_801F1E18->pos.vx = D_801F1E1C->pos.vx - ((sv->vx * D_801F1E18->unk4) >> 12);
                D_801F1E18->pos.vy = D_801F1E1C->pos.vy - ((sv->vy * D_801F1E18->unk4) >> 12);
                D_801F1E18->pos.vz = D_801F1E1C->pos.vz - ((sv->vz * D_801F1E18->unk4) >> 12);
                break;
            case 5:
                D_801F1E18->unk4 += D_801F1E18->unk8;
                k = D_801F1E18->unk4;
                for (j = 0; j < D_801F1E18->unk28; j++) {
                    k = func_80039A74(k / 4);
                }
                D_801F1E18->pos.vx = D_801F1E18->unk18.vx + ((D_801F1E18->vel.vx * k) >> 12);
                D_801F1E18->pos.vy = D_801F1E18->unk18.vy + ((D_801F1E18->vel.vy * k) >> 12);
                D_801F1E18->pos.vz = D_801F1E18->unk18.vz + ((D_801F1E18->vel.vz * k) >> 12);
                break;
            }
            cam = D_801F1E18;
            D_801F1E18 = &D_801F1DEC;
            D_801F1E1C = &D_801F1DC0;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801F1DC0.mode != 8) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801F1DC0.actor == -1) {
                func_8003BC6C(&D_801F1DC0.pos, vec, &flag);
                D_80158D00.vx = vec->vx;
                D_80158D00.vy = vec->vy;
                D_80158D00.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801F1DC0.pos, vec);
                if (D_801F1DC0.part != -1) {
                    func_800D3994(D_801F1DC0.actor, D_801F1DC0.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801F1DC0.actor].vx;
                    sv->vy = D_80151A4C[D_801F1DC0.actor].vy;
                    sv->vz = D_80151A4C[D_801F1DC0.actor].vz;
                }
                D_80158D00.vx = vec->vx + sv->vx;
                D_80158D00.vy = vec->vy + sv->vy;
                D_80158D00.vz = vec->vz + sv->vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
            }
        }
        if (D_801F1DEC.mode != 8) {
            if (D_801F1DEC.actor == -1) {
                func_8003BC6C(&D_801F1DEC.pos, vec, &flag);
                D_801031E8.vx = vec->vx;
                D_801031E8.vy = vec->vy;
                D_801031E8.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801F1DEC.pos, vec);
                if (D_801F1DEC.part != -1) {
                    func_800D3994(D_801F1DEC.actor, D_801F1DEC.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801F1DEC.actor].vx;
                    sv->vy = D_80151A4C[D_801F1DEC.actor].vy;
                    sv->vz = D_80151A4C[D_801F1DEC.actor].vz;
                }
                D_801031E8.vx = vec->vx + sv->vx;
                D_801031E8.vy = vec->vy + sv->vy;
                D_801031E8.vz = vec->vz + sv->vz;
            }
        }
    } else {
        if (D_801F1DC0.mode != 8) {
            D_80158D00 = D_801F1DC0.pos;
        }
        if (D_801F1DEC.mode != 8) {
            D_801031E8 = D_801F1DEC.pos;
        }
    }
}

void func_801B10E8(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_80162978[func_800BBEAC(&func_801B00A4)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

s32 func_801B114C(OdDesc *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
    u32 uvoff;
    s32 n;
    s32 i;

    base = ((VhModel *)arg0)->data + 4;
    list = (s16 *)(base + *(u32 *)((VhModel *)arg0)->data);
    n = *list;
    list++;
    tpage = ((VhModel *)arg0)->fC + (*(u16 *)list & 0x19F);
    list++;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    uvoff = (((s16 *)arg0)[7] << 16) | ((s16 *)arg0)[4];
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
                *(u32 *)(pk + 0xC) = uvoff + r->uv0;
                *(u16 *)(pk + 0x14) = r->uv1 + uvoff;
                *(u16 *)(pk + 0x1C) = r->uv2 + uvoff;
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
                *(u32 *)(pk + 0xC) = uvoff + r->uv0;
                *(u16 *)(pk + 0x14) = r->uv1 + uvoff;
                *(u16 *)(pk + 0x1C) = r->uv2 + uvoff;
                *(u16 *)(pk + 0x24) = r->uv3 + uvoff;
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
    return (s32)pk;
}

s32 func_801B1C40(s16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag;
    s32 opz;
    s32 otz;
    u8 *pk;
    u8 *base;
    s16 *list;
    u8 *va;
    u8 *vb;
    u8 *vc;
    u32 *ot;
    s32 n;
    s32 i;

    gte_clob_a0();
    base = ((VhModel *)arg0)->data + 4;
    list = (s16 *)(base + *(u32 *)((VhModel *)arg0)->data);
    list += 4;
    n = *list;
    list += 2;
    pk = (u8 *)arg3;
    i = 0;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    for (i = 0; i < n; list += 10, i++) {
        gte_use(va);
        gte_use(vb);
        gte_use(vc);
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
                otz -= 0x60;
                if (otz < 0x40) {
                    otz = 0x40;
                }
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
        }
    }
    n = *list;
    list += 2;
    i = 0;
    va = base + list[0];
    vb = base + list[1];
    vc = base + list[2];
    for (i = 0; i < n; list += 12, i++) {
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
                gte_stsxy3_m(pk + 8, pk + 0x10, pk + 0x18);
                gte_ldv0(base + ((VhG4 *)list)->vi[3]);
                gte_rtps();
                gte_stsxy_m(pk + 0x20);
                gte_avsz4();
                gte_stotz_m(&otz);
                otz -= 0x60;
                if (otz < 0x40) {
                    otz = 0x40;
                }
                ot = (u32 *)otz;
                *(u32 *)pk = 0x08000000;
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
        }
    }
    return (s32)pk;
}

MgMat *func_801B2200(MgSVec *v, s16 scale, s32 dist) {
    MgVec n;
    s32 flag;

    D_801F1C3C.m[0][0] = D_801F1C3C.m[1][1] = D_801F1C3C.m[2][2] = scale;
    func_8003B48C(&D_801F6238);
    func_8003B51C(&D_801F6238);
    func_8003BC6C(v, (MgVec *)D_801F1C3C.t, &flag);
    if (dist != 0) {
        func_8003A08C((MgVec *)D_801F1C3C.t, &n);
        D_801F1C3C.t[0] += (dist * n.vx) >> 12;
        D_801F1C3C.t[1] += (dist * n.vy) >> 12;
        D_801F1C3C.t[2] += (dist * n.vz) >> 12;
    }
    func_8003B48C(&D_801F1C3C);
    func_8003B51C(&D_801F1C3C);
    return &D_801F1C3C;
}

MgMat *func_801B231C(MgSVec *v, s32 d, MgMat *m) {
    MgVec n;
    s32 flag;

    func_8003B48C(&D_801F6238);
    func_8003B51C(&D_801F6238);
    func_8003BC6C(v, (MgVec *)m->t, &flag);
    if (d != 0) {
        func_8003A08C((MgVec *)m->t, &n);
        m->t[0] += (d * n.vx) >> 12;
        m->t[1] += (d * n.vy) >> 12;
        m->t[2] += (d * n.vz) >> 12;
    }
    return m;
}

void func_801B2400(void) {
    MgTask *p;
    MgMat *m;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 10) {
        D_801F1C60[0] = D_801F1C60[1] = D_801F1C60[2] = (u32)((t << 12) / 10) >> 5;
    } else {
        t -= 10;
        if (t < 0x7D) {
            *(s32 *)D_801F1C60 = 0x2E808080;
        } else {
            t -= 0x7D;
            if (t >= 0x19) {
                p->unk0 = -1;
                return;
            }
            if (t == 0) {
                p->unk6 = -0x1324;
                p->unk4 = 0;
                p->unk8 = -0x1E0C;
            }
        }
    }
    m = func_801B2200((MgSVec *)&p->unk4, 0x2000, 0);
    m->t[0] += D_801F1C68;
    func_8003B51C(m);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1C5C, D_801517C0 + 0x4068, 0, D_80163C74);
    m->t[0] -= 0x1000;
    func_8003B51C(m);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1C5C, D_801517C0 + 0x4068, 0, D_80163C74);
    m->t[0] = m->t[0] + 0x2000;
    func_8003B51C(m);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1C5C, D_801517C0 + 0x4068, 0, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        D_801F1C68 -= 0x10;
    }
}

void func_801B25F8(void) {
    MgObj20 *temp_s0;
    s16 temp_v1;
    s32 temp_v1_2;

    temp_s0 = &D_80162978[D_8015169C];
    temp_v1 = temp_s0->unk2;
    if (temp_v1 >= 0x87) {
        temp_v1_2 = temp_v1 - 0x87;
        if (temp_v1_2 >= 0x19) {
            temp_s0->unk0 = -1;
            return;
        }
        if (temp_v1_2 == 0) {
            M2C_FIELD(temp_s0, s16 *, 6) = -0x1324;
            M2C_FIELD(temp_s0, s16 *, 4) = 0;
            M2C_FIELD(temp_s0, s16 *, 8) = -0x1E0C;
        }
        goto block_5;
    }
block_5:
    func_801B2200((MgSVec *)&temp_s0->unk4, 0x2000, 0);
    D_80163C74 = func_800D4D90(&D_801F1C6C, D_801517C0 + 0x406C, 0, D_80163C74);
    if (D_80062D98 == 0) {
        temp_s0->unk2 = (u16) temp_s0->unk2 + 1;
    }
}

void func_801B26D0(void) {
    MgObj20 *temp_s0;
    s16 temp_v0;

    temp_s0 = &D_80162978[D_8015169C];
    func_8003A63C(&D_801F6238, &D_801F1C88, D_801F1CA8);
    func_8003B48C(D_801F1CA8);
    func_8003B51C(D_801F1CA8);
    D_80163C74 = func_800D29D4(&D_801F1C78, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        temp_v0 = (u16) temp_s0->unk2 + 1;
        temp_s0->unk2 = temp_v0;
        if (temp_v0 >= 0x3C) {
            temp_s0->unk0 = -1;
        }
    }
}

void func_801B27A8(void) {
    MgTask *p;
    s32 t;
    s32 c;
    s32 v;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0x23) {
        *(s32 *)D_801F1CB0 = 0x2E000000;
    } else {
        t -= 0x23;
        if (t < 10) {
            c = (t << 12) / 10 << 6 >> 12;
            goto store;
        }
        t -= 10;
        if (t < 0xF) {
            c = 0x40;
store:
            D_801F1CB0[0] = c;
            D_801F1CB0[1] = c;
            D_801F1CB0[2] = c;
        } else {
            p->unk0 = -1;
            return;
        }
    }
    func_801B231C((MgSVec *)&p->unk4, 0, &D_801F1CB8);
    func_8003B48C(&D_801F1CB8);
    D_801F1CCC += D_801F1CD8;
    func_8003B51C(&D_801F1CB8);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1CAC, D_801517C0 + 0x4084, 0, D_80163C74);
    D_801F1CCC += 0x800;
    func_8003B51C(&D_801F1CB8);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1CAC, D_801517C0 + 0x4084, 0, D_80163C74);
    D_801F1CCC += 0x800;
    func_8003B51C(&D_801F1CB8);
    D_80163C74 = func_800D4D90((M2C_UNK *)&D_801F1CAC, D_801517C0 + 0x4084, 0, D_80163C74);
    if (D_80062D98 == 0) {
        v = D_801F1CD8;
        p->unk2++;
        D_801F1CD8 = v + 8;
        if (v + 8 >= -0x400) {
            D_801F1CD8 = v - 0x7F8;
        }
    }
}

s32 func_801B29C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    OdDesc d;
    u8 pad[8];
    u8 *a;
    MgMat *m;
    s32 i;
    s32 o;
    s32 o2;
    s32 r;

    r = arg3;
    a = D_801518E4 + arg0 * 0xB9C;
    i = 0;
    if (*(s16 *)(a + 0x10) > 0) {
        o2 = arg0 * 0x74;
        o = 0x174;
        do {
            if (*(s32 *)(a + 0x78 + i * 4) != 0) {
                m = (MgMat *)(a + o);
                func_8003B48C(m);
                func_8003B51C(m);
                d.a = *(s32 *)(a + 0x78 + i * 4);
                d.b = *(u8 *)(a + i + 0x3F) | 0x90;
                d.c = *(u16 *)(D_8015122E + o2);
                d.d = 0;
                d.e = 0x20;
                d.f = *(u16 *)(a + 0x16);
                r = func_801B114C(&d, arg1, arg2, r);
            }
            o += 0x34;
            i++;
        } while (i < *(s16 *)(a + 0x10));
    }
    return r;
}

void func_801B2B20(s32 arg0, u16 *arg1, MgSVec *arg2) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    u8 *ot;
    MgHalf *r;
    MgHalf *r2;
    MgMat *m;
    s32 o;

    func_80044244(D_801F1E20, 0x1000);
    ot = D_801F1E20 + 0x3FF8;
    r = &D_801F1CE8;
    r->v = arg1[2];
    D_801F1CEA = arg1[3];
    func_80046794((s32)ot, (u8 *)r - 0xC);
    func_80044978(D_801F5E30, arg1);
    func_80046794((s32)ot, D_801F5E30);
    r2 = &D_801F5E20;
    r2->v = arg1[0];
    D_801F5E22 = arg1[1];
    func_800449FC(D_801F5E24, r2);
    func_80046794((s32)ot, D_801F5E24);
    func_8003B64C(&sp10, &sp14);
    o = arg0 * 0xB9C;
    m = (MgMat *)(D_80151A58 + o);
    m = (MgMat *)((u8 *)m + D_8015190F[o] * 0x34);
    func_8003B48C(m);
    func_8003B51C(m);
    arg2->vz = func_8003BBDC(D_801F1CEC, arg2, &sp18, &sp1C);
    func_8003B6BC((s16)arg1[2] / 2 - (arg2->vx - sp10), (s16)arg1[3] / 2 - (arg2->vy - sp14));
    D_80163C74 = func_801B29C8(arg0, (s32)D_801F1E20, 0xC, D_80163C74);
    func_8003B6BC(sp10, sp14);
    func_80044AC0((s32)D_801F5E3C, (Spr *)D_800FAFF4[D_800F8368 ^ 1]);
    func_80046794((s32)(D_801F1E20 + 4), D_801F5E3C);
    func_800467D0((MainTag *)(D_801517C0 + 0x4084), (u32)(D_801F1E20 + 0x3FFC), (MainTag *)D_801F1E20);
}

void func_801B2D88(void *arg0_p, s32 arg1) {
    s16 *arg0 = (s16 *)arg0_p;
    s32 i, j;
    s32 t0, t1;
    u8 *b4, *b0_inv;
    s32 rgb;

    for (i = 0; i < 2; i++) {
        u8 ff, ff2;
        OdPair_801B2D88 *p;
        s32 tag;
        s16 tp;
        b4 = (u8 *)&D_801F7288;
        tag = 0x09000000;
        rgb = 0x2C808080;
        tp = 0x12C;
        b0_inv = (u8 *)&D_801F7288 - 4;
        j = 0;
        gte_copy(ff, 0xFF);
        for (; j < 2; j++) {
            s32 o = i * 0x50 + j * 0x28;
            OdFT4_801B2D88 *q;
            s32 *w = (s32 *)(o + (s32)b4);
            *(s32 *)(D_801F7284 + o) = tag;
            *w = rgb;
            *(s16 *)((u8 *)&D_801F729A + o) = tp;
            q = (OdFT4_801B2D88 *)(b0_inv + o);
            *(u8 *)((u8 *)&D_801F7290 + o) = q->f1C = 0;
            gte_use(j);
            gte_use(j);
            *(u8 *)((u8 *)&D_801F7298 + o) = q->f24 = ff;
        }
        gte_copy(arg1, arg1);
        t0 = -(arg1 * 0x80) >> 12;
        t1 = (arg1 * 0x7F) >> 12;
        p = &((OdPair_801B2D88 *)b0_inv)[i];
        *((u8 *)&D_801F7291 + i * 0x50) = p->p[0].f15 = 0;
        *((u8 *)&D_801F72A1 + i * 0x50) = p->p[1].fD = t0 - 0x80;
        *((u8 *)&D_801F72A9 + i * 0x50) = p->p[1].f15 = t1 - 0x80;
        gte_copy(ff2, 0xFF);
        *((u8 *)&D_801F72C9 + i * 0x50) = p->p[1].f25 = ff2;
        gte_use(b0_inv);
        gte_use(p);
    }
    ((OdVtx_801B2D88 *)D_801F7324)[0].f0 = ((OdVtx_801B2D88 *)D_801F7324)[0].f8 = ((OdVtx_801B2D88 *)D_801F7324)[1].f0 = ((OdVtx_801B2D88 *)D_801F7324)[1].f8 = arg0[0] - 0x80;
    ((OdVtx_801B2D88 *)D_801F7324)[0].f4 = ((OdVtx_801B2D88 *)D_801F7324)[0].fC = ((OdVtx_801B2D88 *)D_801F7324)[1].f4 = ((OdVtx_801B2D88 *)D_801F7324)[1].fC = arg0[0] + 0x7F;
    ((OdVtx_801B2D88 *)D_801F7324)[0].f2 = ((OdVtx_801B2D88 *)D_801F7324)[0].f6 = arg0[1] - 0x80;
    ((OdVtx_801B2D88 *)D_801F7324)[0].fA = ((OdVtx_801B2D88 *)D_801F7324)[1].f2 = arg0[1] + t0;
    ((OdVtx_801B2D88 *)D_801F7324)[0].fE = ((OdVtx_801B2D88 *)D_801F7324)[1].f6 = arg0[1] + t1;
    ((OdVtx_801B2D88 *)D_801F7324)[1].fA = ((OdVtx_801B2D88 *)D_801F7324)[1].fE = arg0[1] + 0x7F;
    gte_clob_t1();
    gte_use(arg0);
    gte_use(rgb);
}

void func_801B2F70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    OdG4 *q;
    s32 o;
    s32 e;
    s32 d;
    s16 a;
    s16 b;

    if (arg1 < 0) {
        arg0 = -arg0;
    }
    o = arg3 * 0x10;
    e = arg3 * 0x28 + arg2 * 0x50;
    q = (OdG4 *)(D_801F7284 + e);
    a = *(u16 *)(D_801F7324 + o) + arg0;
    q->x2 = a;
    *(s16 *)(D_801F7284 + 8 + e) = a;
    b = *(u16 *)(D_801F7324 + 4 + o) + arg0;
    q->x3 = b;
    *(s16 *)(D_801F7284 + 0x10 + e) = b;
    d = arg1 * arg0 >> 12;
    *(s16 *)(D_801F7284 + 0xA + e) = *(u16 *)(D_801F7324 + 2 + o) + d;
    *(s16 *)(D_801F7284 + 0x12 + e) = *(u16 *)(D_801F7324 + 6 + o) + d;
    *(s16 *)(D_801F7284 + 0x1A + e) = *(u16 *)(D_801F7324 + 0xA + o) + d;
    *(s16 *)(D_801F7284 + 0x22 + e) = *(u16 *)(D_801F7324 + 0xE + o) + d;
}

void func_801B30B4(void) {
    MgTask *p;
    s32 t;
    s32 x;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t == 0) {
        if (D_80062D98 == 0) {
            gte_use(p);
            func_801B2B20(p->unk0, D_801F1CF4, &p->unk4);
            D_80151909[p->unk0 * 0xB9C] = D_801F7260[p->unk0];
            func_800B8E48((u8)p->unk0);
            D_801F5E7C = 0;
            func_801B2D88(&p->unk4, 0);
            D_801F5E80 = 0;
            D_801F5E84 = 0;
            D_801F5E88 = 8;
            x = 0x2C808080;
            gte_copyn(x, x);
            D_801F5E8C = x;
            D_801F5E90 = 0x404040;
            func_800D5138(1, x);
        }
    } else if (t > 0) {
        t -= 1;
        if (t < 6) {
            if (t == 0) {
                func_800D51D4(3);
            }
            D_801F5E80 += D_801F5E88;
            D_801F5E84 -= D_801F5E88;
            D_801F5E88 = D_801F5E88 * 0xFF0 >> 12;
            func_801B2F70(D_801F5E80, D_801F5E7C, D_801F1CFC, 0);
        } else {
            t -= 6;
            if (t >= 2) {
                p->unk0 = -1;
                return;
            }
            D_801F5E80 += D_801F5E88;
            D_801F5E84 -= D_801F5E88;
            D_801F5E88 = D_801F5E88 * 0xFF0 >> 12;
            D_801F5E8C -= D_801F5E90;
            func_801B2F70(D_801F5E80, D_801F5E7C, D_801F1CFC, 0);
        }
        func_801B2F70(D_801F5E84, D_801F5E7C, D_801F1CFC, 1);
        func_80046794((s32)((u32 *)D_801517C0 + (((s16)(u16)p->unk8 >> 2) + 0x1C)), (s32)(D_801F7284 + D_801F1CFC * 0x50));
        func_80046794((s32)((u32 *)D_801517C0 + (((s16)(u16)p->unk8 >> 2) + 0x1C)), (s32)(D_801F7284 + 0x28 + D_801F1CFC * 0x50));
        D_801F1CFC ^= 1;
    }
    gte_use(p);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B33DC(void)
{
  MgTask *t;
  MgTask *t2;
  s16 rem;
  s32 r;
  MgSVec *pv;
  s16 *p;
  s32 idx;
  t = &D_80162978[D_8015169C];
  if (D_80062D98 == 0)
  {
    rem = t->unk2 % 0xF;
    if (rem == 0)
    {
      while (!((D_801F6258 >> t->unk0) & 1))
      {
        t->unk0++;
      }

      if ((D_801517B4 >> t->unk0) & 1)
      {
        D_801F7260[t->unk0] = D_80151909[t->unk0 * 0xB9C];
        idx = t->unk0 * 0xB9C;
        D_80151909[idx] |= 0x10;
        ((void (*)(s32, s32, s32)) func_800D55F4)(0x20, 0x40, 0x1A3);
      }
      else
      {
        func_800D5774(t->unk0);
      }
      func_800D3994(t->unk0, D_8015190F[t->unk0 * 0xB9C], &D_801F5E94);
      r = func_80042DA8();
      pv = (MgSVec *)D_801F1D04;
      pv->vx = (r % 0x400) - 0x200;
      pv->vy = 0x400;
      D_801F1D04[2] = -(func_80042DA8() & 0x7FF);
      func_8003C21C((MgSVec *) D_801F1D04, (MgMat *) (D_801F1D04 + 4));
      p = D_801F1D04;
      p[0] = D_801518F6[t->unk0 * 0x5CE] * 0x14;
      p[1] = 0;
      p[2] = 0;
      func_8003B2CC((MgMat *) (p + 4), p, (OdObj *) p);
      D_801F5E9C.vx = D_801F1D04[0] + D_801F5E94.vx;
      D_801F5E9C.vy = D_801F1D04[1] + D_801F5E94.vy;
      D_801F5E9C.vz = D_801F1D04[2] + D_801F5E94.vz;
    }
    else
      if (rem == 3)
    {
      if ((D_801517B4 >> t->unk0) & 1)
      {
        t2 = &D_80162978[func_800BBEAC((M2C_UNK *) (&func_801B30B4))];
        t2->unk0 = t->unk0++;
      }
      else
      {
        t->unk0++;
      }
    }
    D_80158D00 = D_801F5E9C;
    D_801031E8 = D_801F5E94;
    t->unk2++;
    if (t->unk2 >= D_801F625C)
    {
      t->unk0 = -1;
    }
  }
}

void func_801B379C(void) {
    MgTask *p;
    u16 *frame;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, p->unk1C, 0);
    frame = &D_801F1D10;
    *frame = p->unk2 | 0x8000;
    D_80163C74 = func_800D4D90((M2C_UNK *)((u8 *)frame - 8), D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 >= D_801DC840[0]) {
            p->unk0 = -1;
        }
    }
}

void func_801B3860(arg0) {
    MgTask *q;
    s32 i;
    s32 k;

    for (i = 0; i < arg0; i++) {
        q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B379C)];
        func_800D3994(3, D_801F1D14[func_80042DA8() % 6], &q->unk4);
        k = 0xC8;
        q->unk4 = (u16)q->unk4 - k + func_80042DA8() % 400;
        q->unk6 = (u16)q->unk6 - k + func_80042DA8() % 400;
        q->unk8 = (u16)q->unk8 - k + func_80042DA8() % 400;
        q->unk1C = func_80042DA8() % 0x1000 + 0x1000;
    }
}

void func_801B3A10(void) {
    MgTask *p;
    s16 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t + p->unk0 < 0xF && t < 9) {
        D_801F1D2A = (t << 12) / 9;
    } else {
        p->unk0 = -1;
        return;
    }
    func_8003A63C(&D_801F6238, *(M2C_UNK **)((u8 *)p + 0x14), D_801F1D30);
    func_8003B48C(D_801F1D30);
    func_8003B51C(D_801F1D30);
    func_8003B69C(0, 0, 0);
    D_80163C74 = func_800D29D4((M2C_UNK *)&D_801F1D20, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3B3C(void) {
    MgTask *p;
    MgTask *q;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B3A10)];
        q->unk0 = p->unk2;
        func_800D41FC(&D_801F6238, D_801540D4, D_801F5EA4 + (p->unk2 << 5));
        *(u8 **)((u8 *)q + 0x14) = D_801F5EA4 + (p->unk2 << 5);
        p->unk2++;
        if (p->unk2 >= 9) {
            p->unk0 = -1;
        }
    }
}

void func_801B3C14(MgSVec *a, MgSVec *b, s32 k, MgSVec *out) {
    MgVec d;

    d.vx = b->vx - a->vx;
    d.vy = b->vy - a->vy;
    d.vz = b->vz - a->vz;
    func_8003A08C(&d, &d);
    out->vx = a->vx + ((k * d.vx) >> 12) - b->vx;
    out->vy = a->vy + ((k * d.vy) >> 12) - b->vy;
    out->vz = a->vz + ((k * d.vz) >> 12) - b->vz;
}

void func_801B3D10(void) {
    MgTask *p;
    u8 *q;
    s32 t;
    s32 u;
    s32 n;
    s32 k0;
    s32 k1;
    s32 ext;
    s32 flag;
    s32 c;
    s32 r;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    u = t + p->unk0;
    if (u < 0x24) {
        if (t >= 0x24) {
            goto kill;
        }
        k0 = ((t + 1) << 12) / 36;
        k1 = (t << 12) / 36;
    } else {
        u -= 0x24;
        if (u >= 0x18) {
            goto kill;
        }
        n = t - u;
        k0 = ((n + 1) << 12) / 36;
        k1 = (n << 12) / 36;
    }
    goto draw;
kill:
    p->unk0 = -1;
    return;
draw:
    func_8003B48C(&D_801F6238);
    func_8003B51C(&D_801F6238);
    q = (u8 *)D_80163C74;
    r = func_8003BD7C(*(s32 *)&p->unk18 - 0x10, *(s32 *)&p->unk18 - 8, *(s32 *)&p->unk18, *(s32 *)&p->unk18 + 8, q + 8, q + 0x10, q + 0x18, q + 0x20, &ext, &flag);
    if (!(flag & 0x60000)) {
        *(s32 *)q = 0x08000000;
        func_8003B710(D_801F1D34, k0, &c);
        *(s32 *)(q + 4) = *(s32 *)(q + 0xC) = c | 0x3A000000;
        func_8003B710(D_801F1D34, k1, &c);
        *(s32 *)(q + 0x14) = *(s32 *)(q + 0x1C) = c;
        func_80046794(D_801517C0 + 0x70 + ((r >> 2) << 2), q);
        D_80163C74 = (s32)(q + 0x24);
    }
    if (D_80062D98 == 0) {
        p->unk2 += 4;
    }
}

void func_801B3F54(void) {
    MgObjP *p;
    MgObjP *q;
    s32 i;
    s32 k;
    s32 n;
    ClB8 *src;

    p = (MgObjP *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        func_800D41FC(&D_801F6238, D_801540D4, &D_801F1D48->m);
        func_8003B48C(&D_801F1D48->m);
        func_8003B51C(&D_801F1D48->m);
        func_8003BC6C(&D_801F1D38[0], &D_801F1D48->a, &D_801F1D48->flag);
        func_8003BC6C(&D_801F1D38[1], &D_801F1D48->b, &D_801F1D48->flag);
        if (p->unk0 != 0) {
            n = p->unk0 - 1;
            src = (ClB8 *)&D_801F5FC4[n].a;
            *(ClB8 *)&D_801F1D48->p0 = *src;
            n = p->unk0 - 1;
            *(ClB8 *)&D_801F1D48->p1 = *(ClB8 *)&D_801F5FC4[n].b;
            for (i = 1; i < 5; i++) {
                k = (i << 12) / 4;
                D_801F1D48->q0.vx = (k * D_801F1D48->a.vx + D_801F1D48->p0.vx * (0x1000 - k)) >> 12;
                D_801F1D48->q0.vy = (k * D_801F1D48->a.vy + D_801F1D48->p0.vy * (0x1000 - k)) >> 12;
                D_801F1D48->q0.vz = (k * D_801F1D48->a.vz + D_801F1D48->p0.vz * (0x1000 - k)) >> 12;
                D_801F1D48->q1.vx = (k * D_801F1D48->b.vx + D_801F1D48->p1.vx * (0x1000 - k)) >> 12;
                D_801F1D48->q1.vy = (k * D_801F1D48->b.vy + D_801F1D48->p1.vy * (0x1000 - k)) >> 12;
                D_801F1D48->q1.vz = (k * D_801F1D48->b.vz + D_801F1D48->p1.vz * (0x1000 - k)) >> 12;
                func_801B3C14(&D_801F1D48->q0, &D_801F1D48->q1, 0x578, &D_801F1D48->out);
                D_801F5FC4[p->unk0].a.vx = D_801F1D48->q0.vx + D_801F1D48->out.vx;
                D_801F5FC4[p->unk0].a.vy = D_801F1D48->q0.vy + D_801F1D48->out.vy;
                D_801F5FC4[p->unk0].a.vz = D_801F1D48->q0.vz + D_801F1D48->out.vz;
                D_801F5FC4[p->unk0].b.vx = D_801F1D48->q1.vx + D_801F1D48->out.vx * 2;
                D_801F5FC4[p->unk0].b.vy = D_801F1D48->q1.vy + D_801F1D48->out.vy * 2;
                D_801F5FC4[p->unk0].b.vz = D_801F1D48->q1.vz + D_801F1D48->out.vz * 2;
                q = (MgObjP *)&D_80162978[func_800BBEAC(func_801B3D10)];
                q->unk0 = p->unk2 * 4 + i - 1;
                q->unk2 = 4 - i;
                q->unk18 = &D_801F5FC4[p->unk0].a;
                p->unk0++;
            }
        } else {
            D_801F5FC4[p->unk0].a.vx = D_801F1D48->a.vx;
            D_801F5FC4[p->unk0].a.vy = D_801F1D48->a.vy;
            D_801F5FC4[p->unk0].a.vz = D_801F1D48->a.vz;
            D_801F5FC4[p->unk0].b.vx = D_801F1D48->b.vx;
            D_801F5FC4[p->unk0].b.vy = D_801F1D48->b.vy;
            D_801F5FC4[p->unk0].b.vz = D_801F1D48->b.vz;
            p->unk0++;
        }
        p->unk2++;
        if (p->unk2 >= 9) {
            p->unk0 = -1;
        }
    }
}

void func_801B4434(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_801F6258 >> i & 1) {
            D_8015120C[i].unk0 ^= 2;
        }
    }
}

void func_801B447C(void) {
    MgTask *p;
    s32 t;
    s32 i;
    s16 *q;
    u8 pad[8];

    p = &D_80162978[D_8015169C];
    if (D_801F1D98 != 0) {
        t = D_801F1D9C % 5;
        D_801F1D92[0] = (func_80039A74((t << 12) / 5) << 10 >> 12) + 0x400;
        func_8003B48C((MgMat *)D_801540D4);
        func_8003B51C((MgMat *)D_801540D4);
        func_8003B69C(0, 0, 0);
        D_80163C74 = func_801B1C40(&D_801F1D92[-5], D_801517C0 + 0x70, 0xC, D_80163C74);
    }
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t >= 0x54) {
            t -= 0x54;
            if (t < 0x3C) {
                if (t == 0) {
                    q = func_800D4FA8(1);
                    q[2] = 0;
                    q[3] = -0x7530;
                    q[4] = 0;
                    q[8] = D_801DCCC8.vy + 0x800;
                    D_801F1D54->b28 = 0;
                    D_801F1D54->b29 = 0;
                    D_801F1D54->b2A = 0;
                    D_801F1D98 = 1;
                    D_801F1D54->s14 = 0x1000;
                    D_801F1D54->s06 = 0x200;
                }
            } else {
                t -= 0x3C;
                if (t < 0x19) {
                    if (t == 0) {
                        D_801F1D54->s06 = 0x1000;
                        D_801F1D54->s14 = 0;
                        D_801F1D4C[1] = -0x1388;
                        D_801F1D4C[2] = -0x1194;
                    }
                    D_801F1D9C++;
                } else {
                    t -= 0x19;
                    if (t < 0x23) {
                        if (t == 0) {
                            p->unkE = -0x96;
                        }
                        if (t < 0xF) {
                            func_801B3860(3);
                        }
                        D_801F1D4C[1] += p->unkE;
                        D_801F1D4C[2] += 0x64;
                        D_801F1D9C++;
                        p->unkE = p->unkE + 5;
                    } else {
                        t -= 0x23;
                        if (t < 0x19) {
                            if (t == 0) {
                                D_801F1D4C[1] = -0x12C;
                                D_801F1D4C[2] = -0xBB8;
                            }
                            if (t < 0x13) {
                                if (D_801F1D4C[1] < 0) {
                                    D_801F1D4C[1] = D_801F1D4C[1] + 0xF;
                                    D_801F1D4C[2] += 0x12C;
                                }
                                D_801F1D9C++;
                            }
                            if (t == 0xA) {
                                func_800BBEAC((M2C_UNK *)func_801B3B3C);
                                D_80162978[func_800BBEAC((M2C_UNK *)func_801B3F54)].unk0 = 0;
                            }
                        } else {
                            t -= 0x19;
                            if (t < 0xF || (t -= 0xF) < 0xF) {
                                if (t == 0) {
                                    D_801F1D4C[1] = -0x96;
                                    D_801F1D4C[2] = 0;
                                }
                                if (t < 9) {
                                    if (D_801F1D4C[1] < 0) {
                                        D_801F1D4C[1] = D_801F1D4C[1] + 0xF;
                                        D_801F1D4C[2] += 0x12C;
                                    }
                                    D_801F1D9C++;
                                }
                                if (t == 0) {
                                    func_800BBEAC((M2C_UNK *)func_801B3B3C);
                                    D_80162978[func_800BBEAC((M2C_UNK *)func_801B3F54)].unk0 = 0;
                                }
                            } else {
                                t -= 0xF;
                                if (t < D_801F625C) {
                                    if (t == 0) {
                                        D_801F1D54->b25 |= 2;
                                        D_801F1D98 = 0;
                                    }
                                    goto inc;
                                }
                                t -= D_801F625C;
                                if (t < 0xF) {
                                    if (t == 0) {
                                        D_801F1D54->b25 &= 0xFC;
                                        D_801F1D98 = 1;
                                        D_801F1D4C[1] = -0x640;
                                        D_801F1D4C[2] = 0;
                                    }
                                    if (t < 8) {
                                        D_801F1D4C[1] += 0xC8;
                                    } else if (t == 8) {
                                        p->unkE = -0x1F4;
                                        D_801F1D54->b28 = D_801F1D54->b29 = D_801F1D54->b2A = 0;
                                        D_801F1D54->s14 = 0;
                                        for (i = 0; i < D_801F1D54->s10; i++) {
                                            D_801F1D54->b3F[i] = 8;
                                        }
                                    } else {
                                        D_801F1D54->s14 = (t - 8 << 12) / 7;
                                        D_801F1D4C[1] += p->unkE;
                                        p->unkE = p->unkE + 0x32;
                                    }
                                    D_801F1D4C[2] += 0x1F4;
                                    if (t != 0) {
                                        D_801F1D74 = D_801F1D4C[2] - 0x3E8;
                                        D_801F1D70 = 0;
                                        D_801F1D6C[0] = D_801F1D4C[0];
                                        func_8003A63C(&D_801F6238, (M2C_UNK *)&D_801F1D6C[-5], &D_801F1DA0->mm);
                                        func_8003B48C(&D_801F1DA0->mm);
                                        func_8003B51C(&D_801F1DA0->mm);
                                        D_80163C74 = func_800D29D4(&D_801F1D78, D_801517C0 + 0x4078, 0, D_80163C74);
                                    }
                                    if (t == 0xE) {
                                        func_800D4FA8(2);
                                    }
                                    D_801F1D9C++;
                                } else {
                                    p->unk0 = -1;
                                }
                            }
                        }
                    }
                }
            }
        }
        func_8003B2CC(&D_801DCCA8, D_801F1D4C, D_801F1DA0);
        D_801F1D54->s168 = D_801DCCBC + D_801F1DA0->vv[0];
        D_801F1D54->s16A = D_801DCCC0 + D_801F1DA0->vv[1];
        D_801F1D54->s16C = (u16)D_801DCCC4 + D_801F1DA0->vv[2];
inc:
        p->unk2++;
    }
}

void func_801B4B98(void) {
    u16 *p;
    u16 *new_var2;
    s16 t;
    s32 end;
    u16 a3;
    s16 new_var;
    s32 v;
    u16 res;

    p = (u16 *)D_801F6260;
    end = (s32)(D_801F6260 + 0x1000);
loop:
    a3 = (*p) & 0x8000;
    new_var2 = p;
    new_var = (*new_var2) >> 10;
    t = (((((*p) & 0x1F) * 3) + ((((*p) >> 5) & 0x1F) * 4)) + (new_var & 0x1F));
    v = (t + 4) / 8;
    res = v;
    if (res != 0) {
        res = 0x1F - v;
    } else if (a3 != 0) {
        res = 0x1F;
    }
    *p = res | ((a3 | (res << 10)) | (res << 5));
    p++;
    res = ((s32)p) < end;
    if (res) {
        goto loop;
    }
}

void func_801B4C38(void) {
    MgTask *p;
    u8 *q;
    s16 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t == 0) {
            q = D_801F6210;
            D_800F5B70 = 0x80;
            D_800F5B71 = 0x80;
            D_800F5B72 = 0x80;
            D_800F5B74 = 0x1000;
            func_80046A80(q);
            D_801F6220 = 0x140;
            D_801F6222 = 0x1F8;
            D_801F6224 = 0x100;
            D_801F6226 = 8;
            D_801F621C = 0x300;
            D_801F621E = 8;
            func_80046794(D_801517C0 + 0x4084, q);
        } else if (t == 6) {
            q = D_801F6210;
            D_800F5B70 = D_800F5B71 = D_800F5B72 = 0;
            D_800F5B74 = 0x800;
            func_80046A80(q);
            D_801F6220 = 0x140;
            D_801F6222 = 0x1F8;
            D_801F6224 = 0x100;
            D_801F6226 = 8;
            D_801F621C = 0x300;
            D_801F621E = 0;
            func_80046794(D_801517C0 + 0x4084, q);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B4DD4(void) {
    MgTask *b;
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 k;
    u16 *h;

    b = D_80162978;
    p = &b[D_8015169C];
    func_8003A63C(&D_800FA63C, (M2C_UNK *)&D_801DCCA8, &D_801F6238);
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 10) {
            if (t == 0) {
                D_800F5B70 = 0;
                D_800F5B71 = 0;
                D_800F5B72 = 0;
                func_800D52A0(0x1000, 0xA);
                func_800D2564(D_801F1DAC, D_801F6260);
            }
            if (t == 9) {
                D_800F8380 |= 0xF;
            }
            goto end;
        }
        t -= 10;
        if (t < 0x32) {
            if (t == 0) {
                k = -0x1388;
                q = &b[func_800BBEAC((M2C_UNK *)func_801B2400)];
                q->unk4 = 0;
                q->unk6 = 0;
                q->unk8 = k;
                q = &b[func_800BBEAC((M2C_UNK *)func_801B25F8)];
                q->unk4 = 0;
                q->unk6 = 0;
                q->unk8 = k;
                func_800D55F4(0x22, 0x40, 0x239, 0x23A, 0x23B);
            }
            goto end;
        }
        t -= 0x32;
        if (t < 0x19) {
            goto end;
        }
        t -= 0x19;
        if (t < 0x28) {
            if (t == 0) {
                func_800BBEAC((M2C_UNK *)func_801B26D0);
                q = &b[func_800BBEAC((M2C_UNK *)func_801B27A8)];
                q->unk6 = -0x46;
                q->unk4 = 0;
                q->unk8 = -0x388;
            }
            goto end;
        }
        t -= 0x28;
        if (t < 0x14) {
            goto end;
        }
        t -= 0x14;
        if (t < 0x19) {
            if (t == 0) {
                func_800D55F4(0x22, 0x40, 0x23C, 0x23D, 0x23E);
            }
            goto end;
        }
        t -= 0x19;
        if (t < 0x23) {
            if (t == 0) {
                D_800F8380 &= 0xF0;
                func_800D52A0(0, 0x23);
                func_800D2538(D_801F1DB4, D_801F6260);
            }
            if (t == 5) {
                func_801B4B98();
                h = &D_801F1DB6;
                *h += D_801F1DBA;
                func_800D2538((u8 *)h - 2, D_801F6260);
            }
            goto end;
        }
        t -= 0x23;
        if (t < 0x19) {
            if (t == 0x12) {
                func_800BBEAC((M2C_UNK *)func_801B4C38);
                func_801B4434();
            }
            if (t == 0x18) {
                func_801B4434();
            }
            if (t != 10) {
                goto end;
            }
            goto call;
        }
        t -= 0x19;
        if (t < 0xF) {
            if (t == 8) {
                func_800BBEAC((M2C_UNK *)func_801B4C38);
                func_801B4434();
            }
            if (t == 0xE) {
                goto call4434;
            }
            goto test0;
        }
        t -= 0xF;
        if (t < 0xF) {
            if (t == 8) {
                func_800BBEAC((M2C_UNK *)func_801B4C38);
                func_801B4434();
            }
            if (t == 0xE) {
                D_800F5B70 = 0;
                D_800F5B71 = 0;
                D_800F5B72 = 0;
                D_800F5B74 = 0x800;
                q = &b[func_800BBEAC((M2C_UNK *)func_801B33DC)];
                q->unk0 = 0;
call4434:
                func_801B4434();
            }
test0:
            if (t != 0) {
                goto end;
            }
call:
            func_800D55F4(0x22, 0x40, 0x247, 0x248, 0x249);
            goto end;
        }
        t -= 0xF;
        if (t < 0) {
            goto end;
        }
        if (t < D_801F625C) {
            if (t == D_801F625C - 1) {
                D_800F5B74 = 0;
            }
        } else {
            t -= D_801F625C;
            if (t < 0xF) {
                if (t == 0) {
                    func_800D55F4(0x22, 0x40, 0x24A, 0x24B, 0x24C);
                }
            } else {
                p->unk0 = -1;
            }
        }
end:
        p->unk2++;
    }
}

void func_801B5264(arg0, arg1) {
    MgSVec v;
    s32 t;

    func_800D2980(&D_801B53B0, 0, 0, 0);
    t = func_800D54BC(arg0) * 15;
    D_801F625C = t;
    D_801F7270 = t;
    D_801F6258 = arg0;
    func_800D54EC(arg0, &v);
    if (v.vz > *(s16 *)(D_80151A50 + arg1 * 0xB9C)) {
        D_801DCCC4 = v.vz - 0x1388;
    } else {
        D_801DCCCA = 0x800;
        D_801DCCC4 = v.vz + 0x1388;
    }
    func_8003C21C(&D_801DCCC8, &D_801DCCA8);
    D_80162978[func_800BBEAC((M2C_UNK *)func_801B4DD4)].unk0 = 0;
    func_800BBEAC((M2C_UNK *)func_801B447C);
    if (func_80042DA8() & 0x100) {
        ((void (*)(s32, s32, s32))func_801B10E8)((s32)D_801F1A4C, (s32)&D_801DCCA8, arg1);
    } else {
        ((void (*)(s32, s32, s32))func_801B10E8)((s32)D_801F1B44, (s32)&D_801DCCA8, arg1);
    }
}
