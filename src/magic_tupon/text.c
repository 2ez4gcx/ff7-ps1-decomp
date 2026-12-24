#include "common.h"
#include "magic_tupon/decls.h"

M2C_UNK *func_801B0040(void) {
    func_801B64C8();
    return &D_801D90DC;
}

s32 func_801B0068(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801EDE2E[-v];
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
            D_801EDD34.actor = -1;
            D_801EDD60.actor = -1;
            D_801EDD34.frames = 0;
            D_801EDD60.frames = 0;
            p->unk2 = 1;
        }
        while (D_801EDD34.frames == 0 || D_801EDD60.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801EDD8C = &D_801EDD34;
                D_801EDD90 = &D_801EDD60;
            } else {
                D_801EDD8C = &D_801EDD60;
                D_801EDD90 = &D_801EDD34;
            }
            D_801EDD8C->mode = op & 0xFF3F;
            switch (D_801EDD8C->mode) {
            case 1:
                D_801EDD8C->pos.vx = *p->script++;
                D_801EDD8C->pos.vy = *p->script++;
                D_801EDD8C->pos.vz = *p->script++;
                break;
            case 2:
                D_801EDD8C->frames = func_801B0068(&p->script);
                D_801EDD8C->vel.vx = (*p->script++ - D_801EDD8C->pos.vx) / D_801EDD8C->frames;
                D_801EDD8C->vel.vy = (*p->script++ - D_801EDD8C->pos.vy) / D_801EDD8C->frames;
                D_801EDD8C->vel.vz = (*p->script++ - D_801EDD8C->pos.vz) / D_801EDD8C->frames;
                break;
            case 3:
                sv->vx = D_801EDD90->pos.vx - D_801EDD8C->pos.vx;
                sv->vy = D_801EDD90->pos.vy - D_801EDD8C->pos.vy;
                sv->vz = D_801EDD90->pos.vz - D_801EDD8C->pos.vz;
                D_801EDD8C->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801EDD8C->unk18 = D_801EDD8C->pos;
                D_801EDD8C->frames = func_801B0068(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801EDD8C->vel.vx = (sv->vx - D_801EDD8C->pos.vx) / D_801EDD8C->frames;
                D_801EDD8C->vel.vy = (sv->vy - D_801EDD8C->pos.vy) / D_801EDD8C->frames;
                D_801EDD8C->vel.vz = (sv->vz - D_801EDD8C->pos.vz) / D_801EDD8C->frames;
                if (D_801EDD90->mode == 2) {
                    sv2->vx = D_801EDD90->pos.vx + D_801EDD90->vel.vx * D_801EDD90->frames;
                    sv2->vy = D_801EDD90->pos.vy + D_801EDD90->vel.vy * D_801EDD90->frames;
                    sv2->vz = D_801EDD90->pos.vz + D_801EDD90->vel.vz * D_801EDD90->frames;
                } else {
                    sv2->vx = D_801EDD90->pos.vx;
                    sv2->vy = D_801EDD90->pos.vy;
                    sv2->vz = D_801EDD90->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801EDD8C->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801EDD8C->unk4) / D_801EDD8C->frames;
                break;
            case 4:
                D_801EDD8C->frames = func_801B0068(&p->script);
                sv->vx = *p->script++ - D_801EDD8C->pos.vx;
                sv->vy = *p->script++ - D_801EDD8C->pos.vy;
                sv->vz = *p->script++ - D_801EDD8C->pos.vz;
                D_801EDD8C->unk18.vx = ((sv->vx - D_801EDD8C->vel.vx * D_801EDD8C->frames) * 2) / (D_801EDD8C->frames * D_801EDD8C->frames);
                D_801EDD8C->unk18.vy = ((sv->vy - D_801EDD8C->vel.vy * D_801EDD8C->frames) * 2) / (D_801EDD8C->frames * D_801EDD8C->frames);
                D_801EDD8C->unk18.vz = ((sv->vz - D_801EDD8C->vel.vz * D_801EDD8C->frames) * 2) / (D_801EDD8C->frames * D_801EDD8C->frames);
                break;
            case 5:
                D_801EDD8C->frames = func_801B0068(&p->script);
                D_801EDD8C->unk28 = *p->script++;
                D_801EDD8C->unk4 = 0;
                D_801EDD8C->unk8 = 0x1000 / D_801EDD8C->frames;
                D_801EDD8C->unk18.vx = D_801EDD8C->pos.vx;
                D_801EDD8C->unk18.vy = D_801EDD8C->pos.vy;
                D_801EDD8C->unk18.vz = D_801EDD8C->pos.vz;
                D_801EDD8C->vel.vx = *p->script++ - D_801EDD8C->pos.vx;
                D_801EDD8C->vel.vy = *p->script++ - D_801EDD8C->pos.vy;
                D_801EDD8C->vel.vz = *p->script++ - D_801EDD8C->pos.vz;
                break;
            case 6:
                if ((D_801EDD8C->actor = *p->script++) == 0) {
                    D_801EDD8C->actor = p->actor;
                }
                D_801EDD8C->part = *p->script++;
                break;
            case 7:
                D_801EDD8C->actor = -1;
                break;
            case 0:
            case 8:
                D_801EDD8C->frames = func_801B0068(&p->script);
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801EDD8C = &D_801EDD34;
        D_801EDD90 = &D_801EDD60;
        for (i = 0; i < 2; i++) {
            switch (D_801EDD8C->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801EDD8C->vel.vx += D_801EDD8C->unk18.vx;
                D_801EDD8C->vel.vy += D_801EDD8C->unk18.vy;
                D_801EDD8C->vel.vz += D_801EDD8C->unk18.vz;
            case 2:
                D_801EDD8C->pos.vx += D_801EDD8C->vel.vx;
                D_801EDD8C->pos.vy += D_801EDD8C->vel.vy;
                D_801EDD8C->pos.vz += D_801EDD8C->vel.vz;
                break;
            case 3:
                D_801EDD8C->unk18.vx += D_801EDD8C->vel.vx;
                D_801EDD8C->unk18.vy += D_801EDD8C->vel.vy;
                D_801EDD8C->unk18.vz += D_801EDD8C->vel.vz;
                D_801EDD8C->unk4 += D_801EDD8C->unk8;
                vec->vx = D_801EDD90->pos.vx - D_801EDD8C->unk18.vx;
                vec->vy = D_801EDD90->pos.vy - D_801EDD8C->unk18.vy;
                vec->vz = D_801EDD90->pos.vz - D_801EDD8C->unk18.vz;
                func_8003A078(vec, sv);
                D_801EDD8C->pos.vx = D_801EDD90->pos.vx - ((sv->vx * D_801EDD8C->unk4) >> 12);
                D_801EDD8C->pos.vy = D_801EDD90->pos.vy - ((sv->vy * D_801EDD8C->unk4) >> 12);
                D_801EDD8C->pos.vz = D_801EDD90->pos.vz - ((sv->vz * D_801EDD8C->unk4) >> 12);
                break;
            case 5:
                D_801EDD8C->unk4 += D_801EDD8C->unk8;
                k = D_801EDD8C->unk4;
                for (j = 0; j < D_801EDD8C->unk28; j++) {
                    k = func_80039A74(k / 4);
                }
                D_801EDD8C->pos.vx = D_801EDD8C->unk18.vx + ((D_801EDD8C->vel.vx * k) >> 12);
                D_801EDD8C->pos.vy = D_801EDD8C->unk18.vy + ((D_801EDD8C->vel.vy * k) >> 12);
                D_801EDD8C->pos.vz = D_801EDD8C->unk18.vz + ((D_801EDD8C->vel.vz * k) >> 12);
                break;
            }
            cam = D_801EDD8C;
            D_801EDD8C = &D_801EDD60;
            D_801EDD90 = &D_801EDD34;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801EDD34.mode != 8) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801EDD34.actor == -1) {
                func_8003BC6C(&D_801EDD34.pos, vec, &flag);
                D_80158D00.vx = vec->vx;
                D_80158D00.vy = vec->vy;
                D_80158D00.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801EDD34.pos, vec);
                if (D_801EDD34.part != -1) {
                    func_800D3994(D_801EDD34.actor, D_801EDD34.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801EDD34.actor].vx;
                    sv->vy = D_80151A4C[D_801EDD34.actor].vy;
                    sv->vz = D_80151A4C[D_801EDD34.actor].vz;
                }
                D_80158D00.vx = vec->vx + sv->vx;
                D_80158D00.vy = vec->vy + sv->vy;
                D_80158D00.vz = vec->vz + sv->vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
            }
        }
        if (D_801EDD60.mode != 8) {
            if (D_801EDD60.actor == -1) {
                func_8003BC6C(&D_801EDD60.pos, vec, &flag);
                D_801031E8.vx = vec->vx;
                D_801031E8.vy = vec->vy;
                D_801031E8.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801EDD60.pos, vec);
                if (D_801EDD60.part != -1) {
                    func_800D3994(D_801EDD60.actor, D_801EDD60.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801EDD60.actor].vx;
                    sv->vy = D_80151A4C[D_801EDD60.actor].vy;
                    sv->vz = D_80151A4C[D_801EDD60.actor].vz;
                }
                D_801031E8.vx = vec->vx + sv->vx;
                D_801031E8.vy = vec->vy + sv->vy;
                D_801031E8.vz = vec->vz + sv->vz;
            }
        }
    } else {
        if (D_801EDD34.mode != 8) {
            D_80158D00 = D_801EDD34.pos;
        }
        if (D_801EDD60.mode != 8) {
            D_801031E8 = D_801EDD60.pos;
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

MgPolyT *func_801B114C(s32 *arg0, s32 arg1, s32 arg2, MgPolyT *arg3) {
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

void func_801B1C0C(MgMat *arg0, u16 *arg1) {
    s32 sp10;
    s32 sp14;
    MgHalf *p;
    MgHalf *q;
    MgHalf *r;
    MgWord *w;

    func_80044AC0((s32)D_801EDD94, (Spr *)D_800FAFF4[D_800F8368 ^ 1]);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801EDD94);
    p = (MgHalf *)&D_801ED910;
    p->v = D_801ED920.v = arg1[2];
    D_801ED91A = D_801ED922 = arg1[3];
    func_80046794(D_801517C0 + 0x4084, (s32)((u8 *)p - 0x10));
    func_8003B64C(&sp10, &sp14);
    func_8003B6BC((s16)arg1[2] / 2, (s16)arg1[3] / 2);
    func_8003B48C(arg0);
    func_8003B51C(arg0);
    w = (MgWord *)&D_801ED8E0;
    w->v = D_8016209C;
    D_80163C74 = func_801B114C((s32 *)w, D_801517C0 + 0x4084, 0, D_80163C74);
    func_8003B6BC(sp10, sp14);
    q = (MgHalf *)&D_801ED8FC;
    q->v = arg1[2];
    D_801ED8FE = arg1[3];
    func_80046794(D_801517C0 + 0x4084, (s32)((u8 *)q - 0xC));
    func_80044978(D_801EDDD4, arg1);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801EDDD4);
    r = (MgHalf *)&D_801EDDEC;
    r->v = arg1[0];
    D_801EDDEE = arg1[1];
    func_800449FC(D_801EDDE0, r);
    func_80046794(D_801517C0 + 0x4084, (s32)D_801EDDE0);
}

void func_801B1E1C(void) {
    s32 *p;
    s32 i;

    i = 299;
    p = &D_801F03C0;
    for (; i >= 0; i--) {
        *p-- = 0;
    }
}

TuPart *func_801B1E40(s32 arg0) {
    s32 i;

    for (i = 0; i < 300; i++) {
        if (D_801EFF14[i] == 0) {
            D_801EFF14[i] = arg0;
            D_801EDE44[i].unk0 = 0;
            D_801EDE44[i].unk2 = 0;
            return &D_801EDE44[i];
        }
    }
    return 0;
}

void func_801B1EB8(void) {
    MgTask *p;
    s32 n;
    s32 i;

    p = &D_80162978[D_8015169C];
    n = 0;
    for (i = 0; i < 300; i++) {
        if (D_801EFF14[i] != 0) {
            ((void (*)(TuPart *))D_801EFF14[i])(&D_801EDE44[i]);
            if (D_801EDE44[i].unk0 == -1) {
                D_801EFF14[i] = 0;
            } else {
                n++;
            }
        }
    }
    if (n == 0 && D_80162080 < 2) {
        p->unk0 = -1;
    }
}

MgMat *func_801B1FB0(MgSVec *v, s16 scale, s32 dist) {
    MgVec n;
    s32 flag;

    D_801EDA6C.m[0][0] = D_801EDA6C.m[1][1] = D_801EDA6C.m[2][2] = scale;
    func_8003B48C(&D_801EDDF8);
    func_8003B51C(&D_801EDDF8);
    func_8003BC6C(v, (MgVec *)D_801EDA6C.t, &flag);
    if (dist != 0) {
        func_8003A08C((MgVec *)D_801EDA6C.t, &n);
        D_801EDA6C.t[0] += (dist * n.vx) >> 12;
        D_801EDA6C.t[1] += (dist * n.vy) >> 12;
        D_801EDA6C.t[2] += (dist * n.vz) >> 12;
    }
    func_8003B48C(&D_801EDA6C);
    func_8003B51C(&D_801EDA6C);
    return &D_801EDA6C;
}

void func_801B20CC(void) {
    TuFade *p;
    TuTile *q;
    u8 c;
    s32 k;

    p = (TuFade *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unkC != 0) {
            p->unk4 = p->unk4 + p->unkC;
            if (p->unk4 <= 0) {
                p->unk0 = -1;
                D_801EDA8C = 0;
                return;
            }
            if (p->unk4 > 0xFFFF) {
                p->unk4 = 0xFFFF;
                p->unkC = 0;
            }
        }
    }
    c = ((u8 *)p)[5];
    k = D_801EDAB0 << 4;
    q = (TuTile *)((u8 *)D_801EDA90 + k);
    D_801EDA94[k] = q->g = q->b = c;
    func_80046794(D_801517C0 + 0x4088, (s32)((u8 *)D_801EDA90 + (D_801EDAB0 << 4)));
    D_801EDAB0 ^= 1;
}

void func_801B21C8(s32 arg0) {
    MgObj20 *temp_v0;

    if (D_801EDA8C == NULL) {
        temp_v0 = &D_80162978[func_800BBEAC(&func_801B20CC)];
        D_801EDA8C = (u8 *) temp_v0;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (0x10000 / arg0);
    }
}

void func_801B2258(s32 arg0) {
    if (D_801EDA8C != NULL) {
        M2C_FIELD(D_801EDA8C, s32 *, 0xC) = (s32) ((s32) -M2C_FIELD(D_801EDA8C, s32 *, 4) / arg0);
    }
}

void func_801B22B4(void) {
    MgTask *p;
    s16 t;
    s16 q;
    s16 i;
    s32 j;
    s32 f;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        f = ((s16)(t % 16) << 12) / 16;
        q = t / 16;
        i = q % 6;
        j = (i + 1) % 6;
        D_800F5B70.v = D_801EDAB4[i][0] + ((D_801EDAB4[j][0] - D_801EDAB4[i][0]) * f >> 12);
        D_800F5B71.v = D_801EDAB4[i][1] + ((D_801EDAB4[j][1] - D_801EDAB4[i][1]) * f >> 12);
        D_800F5B72.v = D_801EDAB4[i][2] + ((D_801EDAB4[j][2] - D_801EDAB4[i][2]) * f >> 12);
        p->unk2++;
        if (p->unk2 >= 0x195) {
            p->unk0 = -1;
        }
    }
}

void func_801B2460(void) {
    MgTask *p;
    s32 t;
    s32 i;
    s32 u;
    s32 k;
    s32 k2;
    s32 k3;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    u = t + p->unk0;
    if (u >= 0x5A) {
        u -= 0x5A;
        if (u >= 10) {
            goto kill;
        }
        u = (u << 12) / 10;
        D_801EDAD6 = u;
        for (i = 0; i < 3; i++) {
            u = func_80039A74(u / 4);
        }
        k = p->unk18 * ((u << 12 >> 12) + 0x1000) >> 12;
        D_801EDADC->sc.vx = D_801EDADC->sc.vz = k;
        D_801EDADC->sc.vy = p->unk18;
        goto rig;
    }
    u = t;
    if (t < 5) {
        u = (u << 12) / 5;
        D_801EDAD6 = 0x1000 - u;
        goto mid;
    }
    u -= 5;
    if (u < 5) {
        D_801EDAD6 = 0;
        goto mid;
    }
    u = t - 10;
    if (u >= 5) {
kill:
        p->unk0 = -1;
        return;
    }
    u = (u << 12) / 5;
    D_801EDAD6 = u;
mid:
    u = (p->unk2 << 12) / 15;
    k2 = (-(u << 11) >> 12) + 0x1000;
    k3 = p->unk18 * k2 >> 12;
    D_801EDADC->sc.vx = D_801EDADC->sc.vy = D_801EDADC->sc.vz = k3;
rig:
    D_801EDADC->rot.vx = ((TuObj *)p)->c0 << 4;
    D_801EDADC->rot.vy = ((TuObj *)p)->c1 << 4;
    D_801EDADC->rot.vz = ((TuObj *)p)->c2 << 4;
    func_8003C21C(&D_801EDADC->rot, &D_801EDADC->m);
    func_8003B35C(&D_801EDADC->m, &D_801EDADC->sc);
    D_801EDADC->m.t[0] = p->unk4;
    D_801EDADC->m.t[1] = p->unk6;
    D_801EDADC->m.t[2] = p->unk8;
    func_8003A63C(&D_801EDDF8, &D_801EDADC->m, &D_801EDADC->m);
    func_8003B48C(&D_801EDADC->m);
    func_8003B51C(&D_801EDADC->m);
    func_8003B69C(0, 0, 0);
    D_80163C74 = func_800D29D4(&D_801EDACC, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        p->unk6 += p->unkE;
        ((TuObj *)p)->c1 += 0x10;
    }
}

void func_801B2760(void) {
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 u;
    s32 n;
    s32 q6;
    s32 q18;
    s32 a;
    s32 r;
    s32 k;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0x3C) {
            u = (t << 12) / 60;
            n = (u << 7 >> 12) + 0x80;
            q6 = u;
            q18 = ((u * 3) << 10 >> 12) + 0x400;
        } else {
            t -= 0x3C;
            if (t >= 0x19) {
                p->unk0 = -1;
                return;
            }
            n = 0x100;
            q6 = 0x1000;
            q18 = 0x1000;
        }
        n += (n * p->unk2) & 0xFF;
        while (n >= 0x100) {
            q = &D_80162978[func_800BBEAC(&func_801B2460)];
            q->unk0 = p->unk2;
            a = func_80042DA8() & 0xFFF;
            r = func_80042DA8() % 300;
            k = func_80039A74(a);
            q->unk4 = r * k >> 12;
            q->unk6 = (func_80042DA8() % 4000 - 0x1F40) * q6 >> 12;
            k = func_80039B40(a);
            q->unk8 = r * k >> 12;
            q->unkE = (func_80042DA8() % 20 + 0x1E) * q6 >> 12;
            *(u8 *)&q->unk14 = ((func_80042DA8() % 64) - 0x20) >> 4;
            *((u8 *)&q->unk14 + 1) = func_80042DA8();
            *((u8 *)&q->unk14 + 2) = ((func_80042DA8() % 64) - 0x20) >> 4;
            q->unk18 = (func_80042DA8() % 512 + 0x700) * q18 >> 12;
            n -= 0x100;
        }
        p->unk2++;
    }
}

void func_801B2A50(void) {
    MgTask *p;
    s32 t;
    s32 i;
    s32 u;
    s32 k;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    u = t + p->unk0;
    if (u >= 0x5A) {
        u -= 0x5A;
        if (u >= 10) {
            goto kill;
        }
        u = (u << 12) / 10;
        D_801EDAEA = u;
        for (i = 0; i < 3; i++) {
            u = func_80039A74(u / 4);
        }
        k = p->unk18 * ((u << 12 >> 12) + 0x1000) >> 12;
        D_801EDAF0->sc.vy = 0x400;
        D_801EDAF0->sc.vx = D_801EDAF0->sc.vz = k;
        goto rig;
    }
    u = t;
    if (t < 10) {
        u = (u << 12) / 10;
        D_801EDAEA = 0x1000 - u;
        goto scale;
    }
    u -= 10;
    if (u < 10) {
        D_801EDAEA = 0;
        goto scale;
    }
    u = t - 20;
    if (u >= 10) {
kill:
        p->unk0 = -1;
        return;
    }
    u = (u << 12) / 10;
    D_801EDAEA = u;
scale:
    D_801EDAF0->sc.vx = D_801EDAF0->sc.vz = p->unk18;
    D_801EDAF0->sc.vy = 0x400;
rig:
    func_8003C21C((MgSVec *)&p->unkC, &D_801EDAF0->m);
    D_801EDAF0->m.t[0] = p->unk4;
    D_801EDAF0->m.t[1] = p->unk6;
    D_801EDAF0->m.t[2] = p->unk8;
    func_8003B35C(&D_801EDAF0->m, &D_801EDAF0->sc);
    func_8003A63C(&D_801EDDF8, &D_801EDAF0->m, &D_801EDAF0->m);
    func_8003B48C(&D_801EDAF0->m);
    func_8003B51C(&D_801EDAF0->m);
    D_80163C74 = func_800D29D4(&D_801EDAE0, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        p->unkE += 0x40;
    }
}

void func_801B2CD0(void) {
    MgTask *p;
    MgTask *q;
    s32 t;
    s32 u;
    s32 n;
    s32 q6;
    s32 q18;
    s32 a;
    s32 r;
    s32 k;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0x3C) {
            u = (t << 12) / 60;
            n = ((u * 3) << 4 >> 12) + 0x10;
            q6 = u;
            q18 = ((u * 3) << 10 >> 12) + 0x400;
        } else {
            t -= 0x3C;
            if (t >= 0x19) {
                p->unk0 = -1;
                return;
            }
            n = 0x40;
            q6 = 0x1000;
            q18 = 0x1000;
        }
        n += (n * p->unk2) & 0xFF;
        while (n >= 0x100) {
            n -= 0x100;
            q = &D_80162978[func_800BBEAC(&func_801B2A50)];
            q->unk0 = p->unk2;
            a = func_80042DA8() & 0xFFF;
            r = func_80042DA8() % 200;
            k = func_80039A74(a);
            q->unk4 = r * k >> 12;
            q->unk6 = (func_80042DA8() % 4000 - 0x1F40) * q6 >> 12;
            k = func_80039B40(a);
            q->unk8 = r * k >> 12;
            q->unkC = 0;
            q->unkE = func_80042DA8() & 0xFFF;
            q->unk10 = 0;
            q->unk18 = (func_80042DA8() % 592 + 0x600) * q18 >> 12;
        }
        p->unk2++;
    }
}

void func_801B2F4C(void) {
    MgTask *p;
    s32 t;
    s32 r;
    s32 k;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 3) {
        r = (t << 12) / 3;
        D_801EDAFE = 0;
        k = (r << 11) >> 12;
    } else {
        t -= 3;
        if (t < 12) {
            r = (t << 12) / 12;
            k = ((0x1000 - r) << 11) >> 12;
            D_801EDAFE = r;
        } else {
            p->unk0 = -1;
            return;
        }
    }
    func_8003B69C(0, 0, 0);
    func_801B1FB0((MgSVec *)&p->unk4, k, 0);
    D_80163C74 = func_800D29D4(&D_801EDAF4, D_801517C0 + 0x4084, 0, D_80163C74);
    func_801B1FB0((MgSVec *)&p->unkC, k, 0);
    D_80163C74 = func_800D29D4(&D_801EDAF4, D_801517C0 + 0x4084, 0, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B30D8(void) {
    MgTask *p;
    s32 *frame;
    s32 t;
    s32 q;
    s32 k;
    s32 h;

    p = &D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0x10) {
        t <<= 12;
        if (t < 0) {
            t += 15;
        }
        q = t >> 4;
        D_801EDB50->vx = p->unk4 + (p->unkC * q >> 12);
        gte_use(q);
        gte_use(q);
        gte_use(q);
        D_801EDB50->vy = p->unk6 + (p->unkE * q >> 12);
        t = (u32)t >> 31;
        h = t;
        t = q + h;
        t >>= 1;
        D_801EDB50->vz = p->unk8 + (p->unk10 * q >> 12);
        k = func_80039A74(t);
        D_801EDB50->vy += (p->unk10 * k >> 12) * 5 >> 5;
        k = func_80039A74(t);
        D_801EDB50->vz -= (p->unkE * k >> 12) * 5 >> 5;
        q = q >> 8;
    } else {
        p->unk0 = -1;
        return;
    }
    func_801B1FB0(D_801EDB50, p->unk18, 0);
    frame = &D_801EDB44;
    *frame = D_801EDB04[q];
    D_80163C74 = func_800D4D90(frame, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B32B8(void) {
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 a;
    s32 r;
    s32 k;
    s32 u;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = 0;
        do {
            q = &D_80162978[func_800BBEAC(&func_801B30D8)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&D_801EDB54;
            a = func_80042DA8() & 0xFFF;
            r = func_80042DA8() % 2000;
            k = func_80039A74(a);
            q->unkC = (r * k >> 12) - D_801EDB54.vx;
            q->unkE = -D_801EDB54.vy;
            k = func_80039B40(a);
            u = (u16)D_801EDB54.vz - 0x1B58;
            q->unk10 = (r * k >> 12) - u;
            q->unk18 = func_80042DA8() % 0x1000 + 0x2000;
            i++;
        } while (i < 2);
        p->unk2++;
        if (p->unk2 >= 0x28) {
            p->unk0 = -1;
        }
    }
}

void func_801B3464(void) {
    TuQuad *p;
    s32 i;
    s32 j;
    s32 b;
    s32 a;
    s32 r;
    s32 k;
    u8 t0;
    u8 a3;
    s32 t3;
    s32 t4;
    s16 clut;

    for (i = 0; i < 15; i++) {
        if (i < 8) {
            a = i;
            k = 0;
            clut = 0x3FB0;
        } else {
            a = i - 8;
            k = 0x40;
            clut = 0x3F70;
        }
        r = (a << 12) / 8;
        t4 = -4 - ((r * 125) >> 12);
        do {
            r = ((a + 1) << 12) / 8;
            t3 = -4 - ((r * 125) >> 12);
        } while (0);
        for (j = 0; j < 16; j++) {
            a = j % 8;
            if (a < 4) {
                t0 = k + (a << 4);
                a3 = t0 | 0xF;
            } else {
                a = 8 - a;
                t0 = k + ((a << 4) - 1);
                a3 = t0 - 0xF;
            }
            for (b = 0; b < 2; b++) {
                p = (TuQuad *)(D_801F0504 + i * 0x500 + j * 0x50 + b * 0x28);
                p->tag = 0x09000000;
                p->rgbc = 0x2E808080;
                p->u2 = t0;
                p->u0 = t0;
                p->u3 = a3;
                p->u1 = a3;
                p->v1 = t3;
                p->v0 = t3;
                p->v3 = t4;
                p->v2 = t4;
                p->clut = clut;
                p->tpage = 0xAF;
            }
        }
    }
    for (i = 0; i < 16; i++) {
        D_801F03C4[i].unk0 = 0;
        D_801F03C4[i].unk2 = i * 1000 / 15;
        D_801F03C4[i].unk4 = 0x1B58;
        D_801F03C4[i].unk10 = 0x3E8;
    }
}

void func_801B3668(s32 arg0, s32 arg1) {
    s32 col;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 a;
    s32 sc;
    s32 t;
    TuQuad *q;

    func_8003B48C(&D_801EDDF8);
    func_8003B51C(&D_801EDDF8);
    col = (arg1 | (arg1 << 8) | (arg1 << 16)) | 0x2E000000;
    k = 0;
    n = 0;
    j = arg0;
    *(MgB8 *)D_801EDB64 = *(MgB8 *)&D_801F03C4[0];
    sc = D_801F03C4[0].unk10;
    for (; n < 16; n++) {
        D_801EDB64->p[k][n].vx = D_801EDB64->base.vx + (sc * func_80039A74(j) >> 12);
        D_801EDB64->p[k][n].vy = D_801EDB64->base.vy;
        D_801EDB64->p[k][n].vz = D_801EDB64->base.vz + (sc * func_80039B40(j) >> 12);
        j += 0x100;
    }
    for (i = 1; i < 16; i++) {
        k ^= 1;
        arg0 -= 0x40;
        j = 0;
        a = arg0;
        *(MgB8 *)D_801EDB64 = *(MgB8 *)&D_801F03C4[i];
        sc = D_801F03C4[i].unk10;
        for (; j < 16; j++) {
            D_801EDB64->p[k][j].vx = D_801EDB64->base.vx + (sc * func_80039A74(a) >> 12);
            D_801EDB64->p[k][j].vy = D_801EDB64->base.vy;
            D_801EDB64->p[k][j].vz = D_801EDB64->base.vz + (sc * func_80039B40(a) >> 12);
            a += 0x100;
        }
        j = 0;
        do {
            n = j + 1;
            q = &D_801F0004[i].q[j][D_801EDB60];
            D_801EDB64->otz = func_8003BD7C(&D_801EDB64->p[k][j], &D_801EDB64->p[k][n % 16], &D_801EDB64->p[k ^ 1][j], &D_801EDB64->p[k ^ 1][n % 16], &q->xy0, &q->xy1, &q->xy2, &q->xy3, &D_801EDB64->ext, &D_801EDB64->flag);
            j = n;
            if (!(D_801EDB64->flag & 0x60000)) {
                q->rgbc = col;
                t = ((D_801EDB64->otz >> 2) << 2) + 0x70;
                func_80046794(t + D_801517C0, q);
            }
        } while (j < 16);
    }
    D_801EDB60 ^= 1;
}

void func_801B3A08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 j;
    s32 t;
    s32 v;
    s32 r;
    s32 x;
    s32 y;
    s32 k;

    for (i = 15, k = 14; i >= 0; k--, i--) {
        t = (i << 12) / 15;
        if (i > 0) {
            r = func_80042DA8();
            x = (u16)D_801F03B8[i].x - 0x10;
            D_801F03CC[i].x = x + r % 0x20;
            r = func_80042DA8();
            x = (u16)D_801F03CC[k].y - 0x10;
            D_801F03CC[i].y = x + r % 0x20;
            r = func_80042DA8();
            x = (u16)D_801F03CC[k].z - 0x10;
            D_801F03CC[i].z = x + r % 0x20;
        } else {
            D_801F03CC[i].x = D_801EDB68[0];
            D_801F03CC[i].y = D_801EDB68[1];
            D_801F03CC[i].z = D_801EDB68[2];
            r = func_80042DA8();
            x = (u16)D_801EDB70[0] - 0x80;
            D_801EDB70[0] = x + r % 0x100;
            r = func_80042DA8();
            x = (u16)D_801EDB70[1] - 0x80;
            D_801EDB70[1] = x + r % 0x100;
            r = func_80042DA8();
            do {
                y = (u16)D_801EDB70[2] - 0x80;
                D_801EDB70[2] = y + r % 0x100;
                D_801EDB68[0] += func_80039A74(D_801EDB70[0]) << 9 >> 12;
                D_801EDB68[1] += func_80039A74(D_801EDB72) << 9 >> 12;
                D_801EDB68[2] += func_80039A74(D_801EDB74) << 9 >> 12;
            } while (0);
        }
        D_801EDB80->vx = (u32)func_80039A74(D_801F03CC[i].x) >> 3;
        D_801EDB80->vy = (u32)func_80039A74(D_801F03CC[i].y) >> 3;
        D_801EDB80->vz = (u32)func_80039A74(D_801F03CC[i].z) >> 3;
        func_8003C21C(D_801EDB80, (MgMat *)((u8 *)D_801EDB80 + 0x18));
        D_801EDB80->vy = 0;
        D_801EDB80->vz = 0;
        D_801EDB80->vx = arg2 * ((t * 0xE00 >> 12) + 0x200) >> 12;
        func_8003B2CC((MgSVec *)((u8 *)D_801EDB80 + 0x18), D_801EDB80, D_801EDB80);
        D_801F03C4[i].unk0 = D_801EDB80->vx;
        D_801F03C4[i].unk2 = -(arg0 * t >> 12) + ((s16)D_801EDB80->vy >> 4);
        D_801F03C4[i].unk4 = D_801EDB80->vz + 0x1B58;
        v = func_80039A74((t << 11 >> 12) + arg3);
        for (j = 0; j < 1; j++) {
            v = func_80039A74(v / 4);
        }
        D_801F03C4[i].unk10 = arg1 * (0x1000 - (v << 11 >> 12)) >> 12;
    }
}

void func_801B3E90(void) {
    MgTask *p;
    s32 i;
    s32 q;
    s32 r;
    s32 t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;

    p = &D_80162978[D_8015169C];
    if (p->unk2 == 0 && D_80062D98 == 0) {
        if (q) {
            func_801B3464();
        } else {
            func_801B3464();
        }
    }
    if (p->unk2 < 0xA) {
        e = (p->unk2 << 7) / 10;
    } else {
        e = 0x80;
    }
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 0x32) {
            q = (t << 12) / 50;
            a = (q * 0x4A38 >> 12) + 0x3E8;
            b = (q * 0xBB8 >> 12) + 0x3E8;
            c = (q * 0x384 >> 12) + 0x64;
            r = 0x1000 - q;
            for (i = 0; i <= 0; i++) {
                r = func_80039A74(r / 4);
            }
            r = 0x1000 - r;
            d = (-((r << 12) >> 1) >> 12) + 0x800;
        } else {
            t -= 0x32;
            if (t < 0x78) {
                a = 0x4E20;
                b = 0xFA0;
                c = 0x3E8;
                d = 0;
            } else {
                t -= 0x78;
                if (t >= 0xF) {
                    p->unk0 = -1;
                    return;
                }
                a = 0x4E20;
                b = 0xFA0;
                c = 0x3E8;
                d = 0;
                q = (t << 12) / 15;
                e = (-(q << 7) >> 12) + 0x80;
            }
        }
        func_801B3A08(a, b, c, d);
    }
    func_801B3668(p->unk2 << 7, e);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B4104(void) {
    MgMat m;

    D_801EDBB8 = D_801ED8B8;
    D_801EDBA8 = D_801ED8B8;
    if (D_801ED8DA != 0) {
        D_801EDBC4 = D_801ED8D4;
    } else {
        D_801EDBC4 = -D_801ED8D4;
    }
    func_8003A63C(&D_801EDB88, &D_801EDBA8, &m);
    func_801B1C0C(&m, &D_801EDBC8);
}

void func_801B4194(MgMat *arg0, s32 arg1, s16 arg2) {
    s32 *frame;

    frame = &D_801EDBD0;
    D_801EDBD8 = arg2;
    *frame = D_801EDBE0[arg1];
    func_8003B48C(arg0);
    func_8003B51C(arg0);
    D_80163C74 = func_800D29D4(frame, D_801517C0 + 0x70, 0xC, D_80163C74);
}

void func_801B421C(void) {
    TuObj *p;
    s16 n;

    p = (TuObj *)&D_80162978[D_8015169C];
    D_801EDBEC->rot.vx = p->c0 << 4;
    D_801EDBEC->rot.vy = p->c1 << 4;
    D_801EDBEC->rot.vz = p->c2 << 4;
    func_8003C21C(&D_801EDBEC->rot, &D_801EDBEC->m);
    D_801EDBEC->m.t[0] = p->unk4;
    D_801EDBEC->m.t[1] = p->unk6;
    D_801EDBEC->m.t[2] = p->unk8;
    D_801EDBEC->sc.vx = D_801EDBEC->sc.vy = D_801EDBEC->sc.vz = p->unk18;
    func_8003B35C(&D_801EDBEC->m, &D_801EDBEC->sc);
    func_8003A63C(&D_801EDDF8, &D_801EDBEC->m, &D_801EDBEC->m);
    ((void (*)(MgMat *, s32, s32))func_801B4194)(&D_801EDBEC->m, p->unk0, p->unk1A);
    if (D_80062D98 == 0) {
        n = (u16)p->unk2 + 1;
        p->unk2 = n;
        if (n >= 0xF) {
            p->unk0 = -1;
        } else {
            p->unk6 += p->unkE;
            p->c0 += 1;
            p->c1 += 0x10;
            p->c2 += 0x20;
        }
    }
}

void func_801B4378(void) {
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 a;
    s32 r;
    s32 x;
    s32 z;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = 0;
        do {
            q = &D_80162978[func_800BBEAC(&func_801B421C)];
            i++;
            q->unk0 = func_80042DA8() % 3;
            a = func_80042DA8() & 0xFFF;
            r = func_80042DA8() % 4000 + 1000;
            x = r * func_80039A74(a) >> 12;
            z = r * func_80039B40(a) >> 12;
            q->unk4 = x;
            q->unk6 = 0;
            q->unk8 = z + 0x1B58;
            q->unkE = -(func_80042DA8() % 200 + 0x190);
            *(s32 *)&q->unk14 = func_80042DA8() & 0xFFFFFF;
            q->unk18 = func_80042DA8() % 384 + 0x80;
            q->unk1A = (u8)((x + 5000) / 250 + 20) | (u8)((z + 5000) / 250 + 20) << 8;
        } while (i < 2);
        p->unk2++;
        if (p->unk2 >= 0x32) {
            p->unk0 = -1;
        }
    }
}

void func_801B45C0(void) {
    MgObj20 *temp_s0;
    s16 temp_v0;

    temp_s0 = &D_80162978[D_8015169C];
    func_8003A63C(&D_801EDDF8, &D_801EDC00, D_801EDC20);
    func_8003B48C(D_801EDC20);
    func_8003B51C(D_801EDC20);
    D_80163C74 = func_800D29D4(&D_801EDBF0, D_801517C0 + 0x406C, 0, D_80163C74);
    if (D_80062D98 == 0) {
        temp_v0 = (u16) temp_s0->unk2 + 1;
        temp_s0->unk2 = temp_v0;
        if (temp_v0 >= 0x78) {
            temp_s0->unk0 = -1;
            return;
        }
        func_8003C8DC(0x10, &D_801EDC00);
    }
}

void func_801B46B4(void) {
    MgTask *p;
    s32 t;
    s32 q;
    s32 i;
    s32 x;
    s16 *ap;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801EDDF0 = D_80153D20;
        }
        t = p->unk2;
        if (t < 10) {
            q = ((t + 1) << 12) / 10;
            t = 0x1000 - q;
            for (i = 0; i < 2; i++) {
                gte_use(q);
                t /= 4;
                t = func_80039A74(t);
            }
            gte_copy(t, t);
            t = 0x1000 - t;
            x = t * 4;
            x += t;
            D_800FA65C = ((u32)((q * 3) + x)) >> 4;
        } else {
            t -= 10;
            if (t < 10) {
                q = 0xFFB - ((t << 12) / 15);
                x = (q << 5) >> 12;
                ap = &D_800FA65C;
                if (t & 1) {
                    *ap = x + 0x800;
                } else {
                    *ap = (-x) + 0x800;
                }
            } else {
                t -= 10;
                if (t < 0x64) {
                    D_800FA65C = 0x800;
                } else {
                    D_800FA65C = 0;
                    p->unk0 = -1;
                }
            }
        }
    }
    if (D_80153D28 == &D_800FA63C) {
        D_80153D18 = D_801EDC24->rot.vx = -((u16)D_800FA65C);
        D_801EDC24->rot.vz = 0;
        D_801EDC24->rot.vy = 0;
        func_8003C21C(&D_801EDC24->rot, &D_801EDC24->m);
        func_8003B48C(&D_801EDC24->m);
        D_801EDC24->rot.vx = D_801EDDF0.vx - D_801031E8.vx;
        D_801EDC24->rot.vy = D_801EDDF0.vy - D_801031E8.vy;
        D_801EDC24->rot.vz = D_801EDDF0.vz - D_801031E8.vz;
        func_8003ACE4(&D_801EDDF0, (MgVec *)&D_801EDC24->v);
        D_80153D20.vx = D_801031E8.vx + D_801EDC24->v.x;
        D_80153D20.vy = D_801031E8.vy + D_801EDC24->v.y;
        D_80153D20.vz = D_801031E8.vz + D_801EDC24->v.z;
    }
    func_8003C21C((MgSVec *)((u8 *)&D_800FA63C + 0x20), &D_801EDC24->m);
    func_8003B48C(&D_801EDC24->m);
    func_8003ACE4(&D_801031E8, (MgVec *)&D_801EDC24->v);
    D_801031E8.vx = D_801EDC24->v.x;
    D_801031E8.vy = D_801EDC24->v.y;
    D_801031E8.vz = D_801EDC24->v.z;
    func_8003ACE4(&D_80158D00, (MgVec *)&D_801EDC24->v);
    D_80158D00.vx = D_801EDC24->v.x;
    D_80158D00.vy = D_801EDC24->v.y;
    D_80158D00.vz = D_801EDC24->v.z;
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

s32 func_801B4A6C(MgObjTup *p) {
    u16 *frame;
    s16 n;

    func_801B1FB0(&p->unk4, p->unk18, -0x3E8);
    frame = &D_801EDC30;
    *frame = p->unk2;
    D_80163C74 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        n = (u16)p->unk2 + 1;
        p->unk2 = n;
        if (n >= D_801D83F0.v) {
            p->unk0 = -1;
        }
    }
}

s32 func_801B4B1C(MgObjTup *p) {
    u16 *frame;
    s16 n;

    func_800D4368(&p->unk4, p->unk18, -0x3E8);
    frame = &D_801EDC3C;
    *frame = p->unk2;
    D_80163C74 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        n = (u16)p->unk2 + 1;
        p->unk2 = n;
        if (n >= D_801D83F0.v) {
            p->unk0 = -1;
        }
    }
}

void func_801B4BCC(TuObj *p) {
    MgTask *q;
    s16 n;

    D_801EDC40->rot.vx = p->c0 << 4;
    D_801EDC40->rot.vy = p->c1 << 4;
    D_801EDC40->rot.vz = p->c2 << 4;
    func_8003C21C(&D_801EDC40->rot, &D_801EDC40->m);
    D_801EDC40->m.t[0] = p->unk4;
    D_801EDC40->m.t[1] = p->unk6;
    D_801EDC40->m.t[2] = p->unk8;
    D_801EDC40->sc.vx = D_801EDC40->sc.vy = D_801EDC40->sc.vz = p->unk18;
    func_8003B35C(&D_801EDC40->m, &D_801EDC40->sc);
    func_8003A63C(&D_801EDDF8, &D_801EDC40->m, &D_801EDC40->m);
    ((void (*)(MgMat *, s32, s32))func_801B4194)(&D_801EDC40->m, p->unk0, p->unk1A);
    if (D_80062D98 == 0) {
        p->unk6 += p->unkE;
        if (p->unk6 < -0x4E1F) {
            q = (MgTask *)func_801B1E40((s32)func_801B4A6C);
            if (q != NULL) {
                q->unk4 = p->unk4;
                q->unk6 = -0x4E20;
                q->unk8 = p->unk8;
                q->unk18 = func_80042DA8() % 0x5000 + 0x3000;
            }
            n = (u16)p->unk2 + 1;
            p->unk2 = n;
            if (n == 1) {
                p->unk6 = -0x4E20;
                p->unkE = func_80042DA8() % 200 + 0x64;
            } else {
                p->unk0 = -1;
            }
        } else {
            p->unkE = (p->unkE * 31 >> 5) - 0x32;
            p->c0 += 1;
            p->c1 += 8;
            p->c2 += 0x10;
        }
    }
}

void func_801B4E00(void) {
    MgTask *p;
    TuF4 *q;
    TuF4 *r;
    s32 i;

    q = D_80163C74;
    p = &D_80162978[D_8015169C];
    func_8003B48C(&D_801EDDF8);
    func_8003B51C(&D_801EDDF8);
    for (i = 0; i < D_801EDC44; i++) {
        func_8003BC9C(&D_801F500C[i * 6], (MgSVec *)(i * 0x30 + (s32)&D_801F500C[1]), (MgSVec *)(i * 0x30 + (s32)&D_801F500C[-1]), (MgSVec *)(i * 0x30 + (s32)&D_801F500C[2]), (s32)&q->xy0, (s32)&q->xy1, (s32)&q->xy2, (s32)&q->xy3, &D_801EDC48->otz, &D_801EDC48->flag);
        if (!(D_801EDC48->flag & 0x60000)) {
            *(s32 *)q = 0x05000000;
            *(s32 *)((u8 *)q + 4) = 0x28000000;
            r = q;
            q++;
            func_80046794(D_801517C0 + 0x406C, (s32)r);
        }
        func_8003BC9C((MgSVec *)(i * 0x30 + (s32)&D_801F500C[-1]), (MgSVec *)(i * 0x30 + (s32)&D_801F500C[2]), (MgSVec *)(i * 0x30 + (s32)&D_801F500C[4]), &D_801F500C[i * 6 + 3], (s32)&q->xy0, (s32)&q->xy1, (s32)&q->xy2, (s32)&q->xy3, &D_801EDC48->otz, &D_801EDC48->flag);
        if (!(D_801EDC48->flag & 0x60000)) {
            *(s32 *)q = 0x05000000;
            *(s32 *)((u8 *)q + 4) = 0x28000000;
            r = q;
            q++;
            func_80046794(D_801517C0 + 0x406C, (s32)r);
        }
    }
    D_80163C74 = q;
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 >= 0x2D) {
            p->unk0 = -1;
        }
    }
}

void func_801B5050(TuSpr *p) {
    TuFT4 *q;
    s32 c;
    s32 t;

    c = 0x2C808080;
    q = D_80163C74;
    D_801EDC4C->n = func_8003BBDC(&p->pos, &q->xy0, &D_801EDC4C->otz, &D_801EDC4C->flag);
    if (!(D_801EDC4C->flag & 0x60000)) {
        q->tag = 0x09000000;
        q->rgbc = c;
        q->xy1 = q->xy0 + 1;
        q->xy2 = q->xy0 + 0x10000;
        q->xy3 = q->xy0 + 0x10001;
        q->uv0 = p->unk1A;
        q->uv1 = p->unk1A + 1;
        q->uv2 = p->unk1A + 0x100;
        q->uv3 = p->unk1A + 1;
        q->tpage = 0x12E;
        t = (D_801EDC4C->n >> 2) * 4 + 0x70;
        func_80046794(t + D_801517C0, (s32)q);
        D_80163C74 = q + 1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
        p->pos.vy += p->unkE;
        if (p->pos.vy < -0x4E1F) {
            p->unk0 = -1;
        } else {
            p->unkE = (p->unkE * 15 >> 4) - 0x32;
        }
    }
}

void func_801B51E0(void) {
    MgTask *p;
    MgTask *q;
    s32 i;
    s32 j;
    s32 a;
    s32 r;
    s32 x;
    s32 z;
    s32 ang;
    s32 k;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = 0;
        do {
            j = 0;
            q = (MgTask *)func_801B1E40((s32)&func_801B4BCC);
            q->unk0 = func_80042DA8() % 3;
            a = func_80042DA8() & 0xFFF;
            r = func_80042DA8() % 7000 + 3000;
            x = r * func_80039A74(a) >> 12;
            z = r * func_80039B40(a) >> 12;
            q->unk4 = x;
            q->unk6 = 0;
            q->unkE = 0;
            q->unk8 = z + 0x1B58;
            *(s32 *)&q->unk14 = func_80042DA8() & 0xFFFFFF;
            q->unk18 = func_80042DA8() % 0x600 + 0x100;
            q->unk1A = (u8)((x + 10000) / 250) | (u8)((z + 10000) / 250) << 8;
            r = q->unk18 * 625 >> 9;
            ang = 0;
            do {
                a = ang + func_80042DA8() % 512;
                k = r * func_80039A74(a) >> 12;
                D_801F5004[D_801EDC44][j].vy = 0;
                D_801F5004[D_801EDC44][j].vx = k + x;
                D_801F5004[D_801EDC44][j].vz = (r * func_80039B40(a) >> 12) + z + 0x1B58;
                ang += 0x2AA;
                j++;
            } while (j < 6);
            D_801EDC44++;
            i++;
        } while (i < 5);
        p->unk2++;
        if (p->unk2 >= 0x32) {
            p->unk0 = -1;
        }
    }
}

void func_801B550C(void) {
    MgTask *p;
    MgTask *q;
    TuAct *e;
    s32 i;
    s32 k;
    s32 a;
    s32 t;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        t = (u16)p->unkE - 0x32;
        e = &D_801518E4[p->unk0];
        p->unkE = t;
        e->py += t;
        if (e->py - e->unk12 < -0x4E1F) {
            e->py = e->unk12 - 0x4E20;
            i = 0;
            k = 0;
            do {
                q = (MgTask *)func_801B1E40((s32)&func_801B4B1C);
                i++;
                a = k + func_80042DA8() % 819;
                q->unk4 = e->px + (e->unk12 * func_80039A74(a) >> 12);
                q->unk6 = -0x4E20;
                q->unk8 = e->pz + (e->unk12 * func_80039B40(a) >> 12);
                q->unk18 = func_80042DA8() % 0x5000 + 0x3000;
                k += 0x333;
            } while (i < 5);
            if (p->unk2 == 0) {
                p->unkE = func_80042DA8() % 200 + 0xC8;
                p->unk2++;
            } else {
                func_800D5774(p->unk0);
                p->unk0 = -1;
            }
        }
    }
}

void func_801B575C(s16 arg0) {
    MgObj20 *temp_v0;

    temp_v0 = &D_80162978[func_800BBEAC(&func_801B550C)];
    temp_v0->unk0 = arg0;
    M2C_FIELD(temp_v0, s16 *, 0xE) = 0;
}

void func_801B57A8(void) {
    MgTask *p;
    s32 t;
    s16 *q;
    s32 i;
    s16 n;

    p = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            p->unk2++;
        } else {
            t = p->unk2;
            if (t == 1) {
                q = &D_80153BC8.vy;
                *q = -0xBB8;
                D_80153BCC = 0x1000;
                D_80153BC8.c0 = D_80153BC8.c1 = D_80153BC8.c2 = 0;
                D_80153BBE = 0xC00;
                for (i = 0; i < D_80153BC8.n; i++) {
                    D_80153BC8.f[i] |= 8;
                }
            }
            if (t >= 5) {
                D_80153BCC = 0x1000 - ((t - 5) << 12) / 10;
            }
            n = (u16)p->unk2 + 1;
            p->unk2 = n;
            if (n >= 0xF) {
                for (i = 0; i < D_80153BC8.n; i++) {
                    D_80153BC8.f[i] &= 0xF7;
                }
                p->unk0 = -1;
            }
        }
    }
}

void func_801B592C(void) {
    u8 *ot;
    TuActor *b;
    MgMat *m;
    s32 i;
    u8 pad[8];

    ot = D_801B6660 + (D_801EDC68 << 14);
    func_80044244(ot, 0x1000);
    i = 0;
    b = &D_80153BB8;
    if (D_80153BC8.n > 0) {
        do {
            gte_use(i);
            m = (MgMat *)((u8 *)b + 0x174 + i * 0x34);
            func_8003C21C((MgSVec *)((u8 *)m + 0x20), D_801EDC6C);
            D_801EDC6C->t[0] = b->e[i].px;
            D_801EDC6C->t[1] = b->e[i].py;
            D_801EDC6C->t[2] = b->e[i].pz;
            func_8003A63C(b->e[i].parent, D_801EDC6C, m);
            func_8003B48C(m);
            func_8003B51C(m);
            D_801EDC58[0] = b->w[i];
            if (D_801EDC58[0] != 0) {
                D_80163C74 = func_800D29D4(D_801EDC58, (s32)ot, 0xC, D_80163C74);
            }
            i++;
        } while (i < b->n);
    }
    func_800467D0((MainTag *)(D_801517C0 + 0x4084), (u32)(ot + 0x3FFC), (MainTag *)ot);
    D_801EDC68 ^= 1;
}

void func_801B5AB0(void) {
    MgTask *p;
    TuActor *b;
    s32 i;
    s32 t;
    s32 r;

    p = &D_80162978[D_8015169C];
    b = &D_80153BB8;
    if (p->unk2 == 0) {
        func_8003C21C(&D_801EDC70, (MgMat *)&b->w[50]);
    }
    t = p->unk2;
    if (t < 10) {
        r = (t << 12) / 10;
        for (i = 0; i <= 0; i++) {
            r = func_80039A74(r / 4);
        }
        b->w[55] = D_801EDC7C + ((D_801EDC84 - D_801EDC7C) * r >> 12);
        b->w[56] = D_801EDC7E + ((D_801EDC86 - D_801EDC7E) * r >> 12);
        b->w[57] = D_801EDC80 + ((D_801EDC88 - D_801EDC80) * r >> 12);
    } else {
        t -= 10;
        if (t >= 10) {
            t -= 10;
            if (t < 10) {
                r = (t << 12) / 10;
                r = 0x1000 - r;
                for (i = 0; i <= 0; i++) {
                    r = func_80039A74(r / 4);
                }
                r = 0x1000 - r;
                b->w[55] = D_801EDC84 + ((D_801EDC8C - D_801EDC84) * r >> 12);
                b->w[56] = D_801EDC86 + ((D_801EDC8E - D_801EDC86) * r >> 12);
                b->w[57] = D_801EDC88 + ((D_801EDC90 - D_801EDC88) * r >> 12);
            } else {
                p->unk0 = -1;
                return;
            }
        }
    }
    func_801B592C();
    if (D_80062D98 == 0) {
        p->unk2++;
        D_801EDC78 = func_800D376C((s32)b + 0x174, D_801EDC78, b->n, D_801D84B4);
    }
}

void func_801B5D00(void) {
    MgTask *p;
    s32 c;
    u8 *q;

    p = &D_80162978[D_8015169C];
    if (p->unk2 < 0x14) {
        c = (p->unk2 << 12) / 20;
        func_8003B69C(0xFF, 0xFF, 0xFF);
        func_8003B710(&D_801EDCB4, c, (s32 *)((D_801EDCB8 << 4) + (s32)D_801EDC98));
        func_800D4484(D_801517C0 + 0x40A4, 0x20);
        q = D_801EDC98 - 4;
        func_80046794(D_801517C0 + 0x40A4, (D_801EDCB8 << 4) + (s32)q);
        func_800D4484(D_801517C0 + 0x40A4, 0x40);
        D_801EDCB8 ^= 1;
    } else {
        p->unk0 = -1;
        D_800F8380 |= 4;
        return;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B5E5C(void) {
    MgObj20 *temp_s0;
    s16 temp_v1;

    temp_s0 = &D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        temp_v1 = temp_s0->unk2;
        if (temp_v1 == 0) {
            func_801B21C8(4);
        } else if (temp_v1 == 4) {
            func_801B2258(4);
            temp_s0->unk0 = -1;
        }
        temp_s0->unk2 = (u16) temp_s0->unk2 + 1;
    }
}

void func_801B5EE8(void) {
    MgTask *p;
    MgTask *p1;
    MgTask *p2;
    s32 t;
    s32 i;

    p = &D_80162978[D_8015169C];
    func_8003A63C(&D_800FA63C, &D_801ED8B8, &D_801EDDF8);
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t < 5) {
            if (t == 0) {
                func_800BBEAC((M2C_UNK *)func_801B22B4);
                func_800D52A0(0x1000, 5);
            }
        } else {
            t -= 5;
            if (t < 0x32) {
                if (t == 0) {
                    func_800BBEAC((M2C_UNK *)func_801B2760);
                    func_800BBEAC((M2C_UNK *)func_801B2CD0);
                    p1 = func_800D4FA8(7);
                    p1->unk10 = 3;
                    *(u8 **)&p1->unkC = D_801B6660;
                    func_800D55F4(0x22, 0x40, 0x21A, 0x21B, 0x21C);
                }
            } else {
                t -= 0x32;
                if (t >= 0xA) {
                    t -= 0xA;
                    if (t < 0xA) {
                        if (t == 9) {
                            p1 = func_800D4FA8(1);
                            p1->unk4 = 0;
                            p1->unk6 = -0x4E20;
                            p1->unk8 = ((TuCam *)&D_801ED8B8)->a1C;
                            p1->unk10 = ((TuCam *)&D_801ED8B8)->a22 + 0x800;
                            func_800BBEAC((M2C_UNK *)func_801B57A8);
                        }
                    } else {
                        t -= 0xA;
                        if (t < 0xF) {
                            if (t == 0) {
                                p2 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B2F4C)];
                                *(MgB8 *)&p2->unk4 = D_801EDCBC;
                                *(MgB8 *)&p2->unkC = D_801EDCC4;
                            }
                        } else {
                            t -= 0xF;
                            if (t >= 0x1E) {
                                t -= 0x1E;
                                if (t < 0x23) {
                                    if (t == 0) {
                                        func_800D55F4(0x22, 0x40, 0x21D, 0x21E, 0x21F);
                                    }
                                    if (t == 0x22) {
                                        func_801B4104();
                                    }
                                } else {
                                    t -= 0x23;
                                    if (t < 0xF) {
                                        if (t == 0) {
                                            func_800BBEAC((M2C_UNK *)func_801B32B8);
                                        }
                                    } else {
                                        t -= 0xF;
                                        if (t < 0x1E) {
                                            if (t == 0) {
                                                p2 = &D_80162978[func_800BBEAC((M2C_UNK *)func_801B3E90)];
                                                p2->unk4 = func_80042DA8() & 0xFFF;
                                                p2->unk6 = func_80042DA8() & 0xFFF;
                                                p2->unk8 = func_80042DA8() & 0xFFF;
                                                p2->unk10 = 0;
                                                p2->unkE = 0;
                                                p2->unkC = 0;
                                                func_800BBEAC((M2C_UNK *)func_801B4378);
                                            }
                                        } else {
                                            t -= 0x1E;
                                            if (t >= 0x14) {
                                                t -= 0x14;
                                                if (t >= 0x1E) {
                                                    t -= 0x1E;
                                                    if (t < 0x23) {
                                                        if (t == 0x22) {
                                                            func_800C610C();
                                                            func_800D2980((M2C_UNK *)D_801B6660, 0, 0, 0);
                                                            func_800BBEAC((M2C_UNK *)func_801B46B4);
                                                        }
                                                        if (t == 0x1E) {
                                                            func_800BBEAC((M2C_UNK *)func_801B5E5C);
                                                            func_800D55F4(0x22, 0x40, 0x220, 0x221, 0x222);
                                                        }
                                                    } else {
                                                        t -= 0x23;
                                                        if (t < 0x19) {
                                                            if (t == 0) {
                                                                func_800BBEAC((M2C_UNK *)func_801B45C0);
                                                            }
                                                            if (t == 0x17) {
                                                                func_800D4FA8(2);
                                                            }
                                                        } else {
                                                            t -= 0x19;
                                                            if (t < 0x2D) {
                                                                if (t == 0) {
                                                                    func_800BBEAC((M2C_UNK *)func_801B51E0);
                                                                    func_800BBEAC((M2C_UNK *)func_801B4E00);
                                                                    func_800BBEAC((M2C_UNK *)func_801B5D00);
                                                                    func_800D55F4(0x22, 0x40, 0x223, 0x224, 0x225);
                                                                }
                                                                if (t == 0xA) {
                                                                    if (D_801517B4 != 0) {
                                                                        func_800D5444(D_801517B4, 0, 2, func_801B575C);
                                                                    }
                                                                }
                                                            } else {
                                                                t -= 0x2D;
                                                                if (t < 0x32) {
                                                                    if (t == 0x19) {
                                                                        func_801B21C8(0xF);
                                                                    }
                                                                    if (t == 0x31) {
                                                                        for (i = 0; i < 10; i++) {
                                                                            if ((D_801EDE18 >> i) & 1) {
                                                                                D_80151A4C[i].vy = D_801EDE1C[i];
                                                                            }
                                                                        }
                                                                        D_800F5B74 = 0;
                                                                        D_800F8380 &= 0xFB;
                                                                    }
                                                                } else {
                                                                    func_801B2258(5);
                                                                    if (~D_801517B4 & D_801EDE18) {
                                                                        for (i = 0; i < 10; i++) {
                                                                            if (((~D_801517B4 & D_801EDE18) >> i) & 1) {
                                                                                func_800D5774(i);
                                                                            }
                                                                        }
                                                                    }
                                                                    D_800F8380 = 0;
                                                                    p->unk0 = -1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        p->unk2++;
    }
}

void func_801B64C8(arg0, arg1) {
    MgSVec sp10;
    s32 i;
    s32 k;

    func_800D2980(D_801B6660, 0, 0, 0);
    D_801EDE18 = arg0;
    func_800D54EC(arg0, &sp10);
    if (sp10.vz < D_80151A4C[arg1].vz) {
        D_801ED8DA = 0x800;
        k = sp10.vz + 0x1B58;
    } else {
        k = sp10.vz - 0x1B58;
    }
    D_801ED8D4 = k;
    func_8003C21C((MgSVec *)&D_801ED8D8, (MgMat *)&D_801ED8B8);
    for (i = 0; i < 10; i++) {
        D_801EDE1C[i] = D_80151A4C[i].vy;
    }
    func_801B1E1C();
    func_800BBEAC(&func_801B1EB8);
    if (~D_801517B4 & D_801EDE18) {
        D_801EDE30 = 0xF;
    } else {
        D_801EDE30 = 0;
    }
    ((void (*)(s32, s32, s32))func_801B10E8)((s32)&D_801ED928, (s32)&D_801ED8B8, arg1);
    func_800BBEAC(&func_801B5EE8);
    D_800F8380 |= 8;
}
