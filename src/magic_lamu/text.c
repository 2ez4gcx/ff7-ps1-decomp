#include "common.h"
#include "magic_lamu/decls.h"

M2C_UNK *func_801B0038(void) {
    func_801B38E8();
    return &D_801D6B50;
}

s32 func_801B0060(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801E82CA[-v];
    }
    return v;
}

void func_801B009C(void) {
    MgCamTask *p;
    MgSVec *sv;
    MgSVec *sv2;
    MgVec *vec;
    s32 i;
    u16 op;
    s32 k;
    MgCam *cam;
    MgCam *c0;
    MgCam *c1;
    u8 pad[0x100];
    s32 flag;

    sv2 = (MgSVec *)0x1F800008;
    vec = (MgVec *)0x1F800010;
    p = (MgCamTask *)&D_80162978[D_8015169C];
    sv = (MgSVec *)0x1F800000;
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            D_801E7DC0.actor = -1;
            D_801E7DE8.actor = -1;
            D_801E7DC0.frames = 0;
            D_801E7DE8.frames = 0;
            p->unk2 = 1;
        }
        while (D_801E7DC0.frames == 0 || D_801E7DE8.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801E7E10 = &D_801E7DC0;
                D_801E7E14 = &D_801E7DE8;
            } else {
                D_801E7E10 = &D_801E7DE8;
                D_801E7E14 = &D_801E7DC0;
            }
            D_801E7E10->mode = op & 0xFF3F;
            switch (D_801E7E10->mode) {
            case 0:
                D_801E7E10->frames = func_801B0060(&p->script);
                break;
            case 1:
                D_801E7E10->pos.vx = *p->script++;
                D_801E7E10->pos.vy = *p->script++;
                D_801E7E10->pos.vz = *p->script++;
                break;
            case 2:
                D_801E7E10->frames = func_801B0060(&p->script);
                D_801E7E10->vel.vx = (*p->script++ - D_801E7E10->pos.vx) / D_801E7E10->frames;
                D_801E7E10->vel.vy = (*p->script++ - D_801E7E10->pos.vy) / D_801E7E10->frames;
                D_801E7E10->vel.vz = (*p->script++ - D_801E7E10->pos.vz) / D_801E7E10->frames;
                break;
            case 3:
                sv->vx = D_801E7E14->pos.vx - D_801E7E10->pos.vx;
                sv->vy = D_801E7E14->pos.vy - D_801E7E10->pos.vy;
                sv->vz = D_801E7E14->pos.vz - D_801E7E10->pos.vz;
                D_801E7E10->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801E7E10->unk18 = D_801E7E10->pos;
                D_801E7E10->frames = func_801B0060(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801E7E10->vel.vx = (sv->vx - D_801E7E10->pos.vx) / D_801E7E10->frames;
                D_801E7E10->vel.vy = (sv->vy - D_801E7E10->pos.vy) / D_801E7E10->frames;
                D_801E7E10->vel.vz = (sv->vz - D_801E7E10->pos.vz) / D_801E7E10->frames;
                if (D_801E7E14->mode == 2) {
                    sv2->vx = D_801E7E14->pos.vx + D_801E7E14->vel.vx * D_801E7E14->frames;
                    sv2->vy = D_801E7E14->pos.vy + D_801E7E14->vel.vy * D_801E7E14->frames;
                    sv2->vz = D_801E7E14->pos.vz + D_801E7E14->vel.vz * D_801E7E14->frames;
                } else {
                    sv2->vx = D_801E7E14->pos.vx;
                    sv2->vy = D_801E7E14->pos.vy;
                    sv2->vz = D_801E7E14->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801E7E10->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801E7E10->unk4) / D_801E7E10->frames;
                break;
            case 4:
                D_801E7E10->frames = func_801B0060(&p->script);
                sv->vx = *p->script++ - D_801E7E10->pos.vx;
                sv->vy = *p->script++ - D_801E7E10->pos.vy;
                sv->vz = *p->script++ - D_801E7E10->pos.vz;
                D_801E7E10->unk18.vx = ((sv->vx - D_801E7E10->vel.vx * D_801E7E10->frames) * 2) / (D_801E7E10->frames * D_801E7E10->frames);
                D_801E7E10->unk18.vy = ((sv->vy - D_801E7E10->vel.vy * D_801E7E10->frames) * 2) / (D_801E7E10->frames * D_801E7E10->frames);
                D_801E7E10->unk18.vz = ((sv->vz - D_801E7E10->vel.vz * D_801E7E10->frames) * 2) / (D_801E7E10->frames * D_801E7E10->frames);
                break;
            case 5:
                D_801E7E10->frames = func_801B0060(&p->script);
                D_801E7E10->unk4 = 0;
                D_801E7E10->unk8 = 0x1000 / D_801E7E10->frames;
                D_801E7E10->unk18.vx = D_801E7E10->pos.vx;
                D_801E7E10->unk18.vy = D_801E7E10->pos.vy;
                D_801E7E10->unk18.vz = D_801E7E10->pos.vz;
                D_801E7E10->vel.vx = *p->script++ - D_801E7E10->pos.vx;
                D_801E7E10->vel.vy = *p->script++ - D_801E7E10->pos.vy;
                D_801E7E10->vel.vz = *p->script++ - D_801E7E10->pos.vz;
                break;
            case 6:
                if ((D_801E7E10->actor = *p->script++) == 0) {
                    D_801E7E10->actor = p->actor;
                }
                D_801E7E10->part = *p->script++;
                break;
            case 7:
                D_801E7E10->actor = -1;
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801E7E10 = &D_801E7DC0;
        D_801E7E14 = &D_801E7DE8;
        for (i = 0; i < 2; i++) {
            switch (D_801E7E10->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801E7E10->vel.vx += D_801E7E10->unk18.vx;
                D_801E7E10->vel.vy += D_801E7E10->unk18.vy;
                D_801E7E10->vel.vz += D_801E7E10->unk18.vz;
            case 2:
                D_801E7E10->pos.vx += D_801E7E10->vel.vx;
                D_801E7E10->pos.vy += D_801E7E10->vel.vy;
                D_801E7E10->pos.vz += D_801E7E10->vel.vz;
                break;
            case 3:
                D_801E7E10->unk18.vx += D_801E7E10->vel.vx;
                D_801E7E10->unk18.vy += D_801E7E10->vel.vy;
                D_801E7E10->unk18.vz += D_801E7E10->vel.vz;
                D_801E7E10->unk4 += D_801E7E10->unk8;
                vec->vx = D_801E7E14->pos.vx - D_801E7E10->unk18.vx;
                vec->vy = D_801E7E14->pos.vy - D_801E7E10->unk18.vy;
                vec->vz = D_801E7E14->pos.vz - D_801E7E10->unk18.vz;
                func_8003A078(vec, sv);
                D_801E7E10->pos.vx = D_801E7E14->pos.vx - ((sv->vx * D_801E7E10->unk4) >> 12);
                D_801E7E10->pos.vy = D_801E7E14->pos.vy - ((sv->vy * D_801E7E10->unk4) >> 12);
                D_801E7E10->pos.vz = D_801E7E14->pos.vz - ((sv->vz * D_801E7E10->unk4) >> 12);
                break;
            case 5:
                D_801E7E10->unk4 += D_801E7E10->unk8;
                k = D_801E7E10->unk4;
                k = ((s32 (*)(s32))func_80039A74)(((s32 (*)(s32))func_80039A74)(k / 4) / 4);
                D_801E7E10->pos.vx = D_801E7E10->unk18.vx + ((D_801E7E10->vel.vx * k) >> 12);
                D_801E7E10->pos.vy = D_801E7E10->unk18.vy + ((D_801E7E10->vel.vy * k) >> 12);
                D_801E7E10->pos.vz = D_801E7E10->unk18.vz + ((D_801E7E10->vel.vz * k) >> 12);
                break;
            }
            cam = D_801E7E10;
            c1 = &D_801E7DE8;
            c0 = &D_801E7DC0;
            D_801E7E10 = c1;
            D_801E7E14 = c0;
            cam->frames--;
        }
        if (p->mat != NULL) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801E7DC0.actor == -1) {
                func_8003BC6C(&D_801E7DC0.pos, vec, &flag);
                D_80158D00[0] = vec->vx;
                D_80158D00[1] = vec->vy;
                D_80158D00[2] = vec->vz;
            } else {
                func_8003ACE4(&D_801E7DC0.pos, vec);
                if (D_801E7DC0.part != -1) {
                    func_800D3994(D_801E7DC0.actor, D_801E7DC0.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801E7DC0.actor][0];
                    sv->vy = D_80151A4C[D_801E7DC0.actor][1];
                    sv->vz = D_80151A50[D_801E7DC0.actor][0];
                }
                D_80158D00[0] = vec->vx + sv->vx;
                D_80158D00[1] = vec->vy + sv->vy;
                D_80158D00[2] = vec->vz + sv->vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
            }
            if (D_801E7DE8.actor == -1) {
                func_8003BC6C(&D_801E7DE8.pos, vec, &flag);
                D_801031E8[0] = vec->vx;
                D_801031E8[1] = vec->vy;
                D_801031E8[2] = vec->vz;
            } else {
                func_8003ACE4(&D_801E7DE8.pos, vec);
                if (D_801E7DE8.part != -1) {
                    func_800D3994(D_801E7DE8.actor, D_801E7DE8.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801E7DE8.actor][0];
                    sv->vy = D_80151A4C[D_801E7DE8.actor][1];
                    sv->vz = D_80151A50[D_801E7DE8.actor][0];
                }
                D_801031E8[0] = vec->vx + sv->vx;
                D_801031E8[1] = vec->vy + sv->vy;
                D_801031E8[2] = vec->vz + sv->vz;
            }
        } else {
            *(MgSVec *)D_80158D00 = D_801E7DC0.pos;
            *(MgSVec *)D_801031E8 = D_801E7DE8.pos;
        }
    }
}

void func_801B102C(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_80162978[func_800BBEAC(&func_801B009C)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

s32 func_801B1090(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    LamFt4 *pk;
    LamSpr *r;
    MgSVec *v;
    s32 sp28;
    s32 flag;
    s32 otz;
    s32 i;
    s32 cnt;
    u8 w;
    s32 ww;
    s32 hh;
    u8 h;

    v = (MgSVec *)0x1F800300;
    pk = (LamFt4 *)arg3;
    r = (LamSpr *)(((LamAnim *)arg0)->data + 8);
    for (i = 0; i < ((LamAnim *)arg0)->n; i++) {
        r = (LamSpr *)((u8 *)r + (((s16 *)r)[1] * 0x14 + 4));
    }
    cnt = ((s16 *)r)[1];
    r = (LamSpr *)((u8 *)r + 4);
    for (i = 0; i < cnt; i++) {
        ww = r->w;
        hh = r->h;
        v[0].vx = v[2].vx = r->x << 3;
        v[1].vx = v[3].vx = (ww + r->x) << 3;
        v[0].vy = v[1].vy = r->y << 3;
        v[2].vy = v[3].vy = (hh + r->y) << 3;
        w = ww;
        h = hh;
        v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0;
        otz = func_8003BD7C(&v[0], &v[1], &v[2], &v[3], &pk->xy0, &pk->xy1, &pk->xy2, &pk->xy3, &sp28, &flag);
        if ((flag & 0x60000) == 0) {
            *(u32 *)pk = 0x09000000;
            pk->rgb = ((LamAnim *)arg0)->col;
            pk->clut = r->clut;
            pk->tpage = r->tpage;
            flag = r->flags;
            if (flag & 0x200) {
                w = *(u16 *)&r->w >> 8;
                h = *(u16 *)&r->h >> 8;
            }
            if (flag & 1) {
                pk->u0 = pk->u2 = w + r->u - 1;
                pk->u1 = pk->u3 = r->u;
            } else {
                pk->u0 = pk->u2 = r->u;
                pk->u1 = pk->u3 = w + r->u;
            }
            if (flag & 2) {
                pk->v0 = pk->v1 = h + r->v - 1;
                pk->v2 = pk->v3 = r->v;
            } else {
                pk->v0 = pk->v1 = r->v;
                pk->v2 = pk->v3 = h + r->v;
            }
            pk->tag.addr = ((LamTag *)D_801517C0 + (otz >> (0xE - arg2)) + 0x1C)->addr;
            ((LamTag *)D_801517C0 + (otz >> (0xE - arg2)) + 0x1C)->addr = (u32)pk;
            pk++;
        }
        r++;
    }
    return (s32)pk;
}

s32 func_801B13A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    LamFt4 *pk;
    LamSpr *r;
    MgSVec *v;
    s32 sp28;
    s32 flag;
    s32 otz;
    s32 i;
    s32 cnt;
    u8 w;
    s32 ww;
    s32 hh;
    u8 h;

    v = (MgSVec *)0x1F800300;
    pk = (LamFt4 *)arg3;
    r = (LamSpr *)(((LamAnim *)arg0)->data + 8);
    for (i = 0; i < ((LamAnim *)arg0)->n; i++) {
        r = (LamSpr *)((u8 *)r + (((s16 *)r)[1] * 0x14 + 4));
    }
    cnt = ((s16 *)r)[1];
    r = (LamSpr *)((u8 *)r + 4);
    for (i = 0; i < cnt; i++) {
        ww = r->w;
        hh = r->h;
        v[0].vx = v[2].vx = r->x << 5;
        v[1].vx = v[3].vx = (ww + r->x) << 5;
        v[0].vy = v[1].vy = r->y << 5;
        v[2].vy = v[3].vy = (hh + r->y) << 5;
        w = ww;
        h = hh;
        v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0;
        otz = func_8003BD7C(&v[0], &v[1], &v[2], &v[3], &pk->xy0, &pk->xy1, &pk->xy2, &pk->xy3, &sp28, &flag);
        if ((flag & 0x60000) == 0) {
            *(u32 *)pk = 0x09000000;
            pk->rgb = ((LamAnim *)arg0)->col;
            pk->clut = r->clut;
            pk->tpage = r->tpage;
            flag = r->flags;
            if (flag & 0x200) {
                w = *(u16 *)&r->w >> 8;
                h = *(u16 *)&r->h >> 8;
            }
            if (flag & 1) {
                pk->u0 = pk->u2 = w + r->u - 1;
                pk->u1 = pk->u3 = r->u;
            } else {
                pk->u0 = pk->u2 = r->u;
                pk->u1 = pk->u3 = w + r->u;
            }
            if (flag & 2) {
                pk->v0 = pk->v1 = h + r->v - 1;
                pk->v2 = pk->v3 = r->v;
            } else {
                pk->v0 = pk->v1 = r->v;
                pk->v2 = pk->v3 = h + r->v;
            }
            pk->tag.addr = ((LamTag *)D_801517C0 + (otz >> (0xE - arg2)) + 0x1C)->addr;
            ((LamTag *)D_801517C0 + (otz >> (0xE - arg2)) + 0x1C)->addr = (u32)pk;
            pk++;
        }
        r++;
    }
    return (s32)pk;
}

void func_801B16B0(void) {
    MgTask *p;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (p->unk2 & 1) {
        D_80158D00[0] += p->unk0;
        D_801031E8[0] += p->unk0;
    } else {
        D_80158D00[0] -= p->unk0;
        D_801031E8[0] -= p->unk0;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B1774(s32 arg0) {
    if (arg0 != 0) {
        if (D_801E7C98 == NULL) {
            D_801E7C98 = &D_80162978[func_800BBEAC(&func_801B16B0)];
        }
        D_801E7C98->unk0 = arg0;
        return;
    }
    if (D_801E7C98 != NULL) {
        D_801E7C98->unk0 = -1;
    }
}

void func_801B1800(void) {
    MgObj20 *p;
    s8 *frame;
    s32 n;

    p = &D_80162978[D_8015169C];
    frame = &D_801E7CA0;
    p->unk6 = D_801E7AE0[1];
    n = p->unk2;
    *frame = n << 5;
    func_800D4368(&p->unk4, 0x4000, -0x80);
    D_80163C74 = func_800D6260(frame - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 >= 8) {
            p->unk0 = -1;
        }
    }
}

void func_801B18D4(void) {
    MgTask *p;
    MgMat *s;

    p = (MgTask *)&D_80162978[D_8015169C];
    s = (MgMat *)0x1F800000;
    func_8003C21C((MgSVec *)&p->unkC, s);
    s->t[0] = ((s16 *)D_801E7AE0)[0];
    s->t[1] = ((s16 *)D_801E7AE0)[1];
    s->t[2] = ((s16 *)D_801E7AE0)[2];
    func_8003A63C(&D_801E8258, s, s);
    func_8003A63C((MgMat *)D_800FA63C, s, s);
    func_800D461C(s);
    func_8003B35C(s, &D_801E7CB8);
    func_8003B48C(s);
    func_8003B51C(s);
    D_801E7CB4[0] = 3 - (p->unk2 & 3);
    D_80163C74 = func_801B1090((u8 *)D_801E7CB4 - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2--;
        if (p->unk2 == 0) {
            p->unk0 = -1;
        }
    }
}

void func_801B1A10(void) {
    s32 k;
    MgTask *p;
    MgTask *q;
    MgVec *out;
    s32 flag;

    out = (MgVec *)0x1F800008;
    p = (MgTask *)&D_80162978[D_8015169C];
    k = 0x1F800000;
    if (D_80062D98 == 0) {
        q = (MgTask *)&D_80162978[func_800BBEAC(&func_801B18D4)];
        q->unk8 = 0;
        q->unk6 = 0;
        q->unk4 = 0;
        q->unkC = (func_80042DA8() & 0x3FF) - 0x200;
        q->unkE = 0;
        q->unk10 = (func_80042DA8() & 0x3FF) - 0x200;
        q->unk2 = 3;
        if ((p->unk2 & 3) == 0) {
            q = (MgTask *)&D_80162978[func_800BBEAC(&func_801B1800)];
            *(s16 *)k = D_801E7AE0[0] + func_80042DA8() % 100 - 0x32;
            *(s16 *)0x1F800002 = D_801E7AE0[1];
            *(s16 *)0x1F800004 = D_801E7AE0[2] + func_80042DA8() % 100 - 0x32;
            func_8003B48C(&D_801E8258);
            func_8003B51C(&D_801E8258);
            func_8003BC6C((MgSVec *)0x1F800000, out, &flag);
            q->unk4 = out->vx;
            q->unk6 = out->vy;
            q->unk8 = out->vz;
        }
        p->unk2++;
        if (p->unk2 >= 0x9D) {
            p->unk0 = -1;
        }
    }
}

void func_801B1C24(void) {
    LamTask *p;
    MgSVec *rot;
    MgMat *m;
    MgVec *sc;
    s32 t;

    p = (LamTask *)&D_80162978[D_8015169C];
    rot = (MgSVec *)0x1F800020;
    sc = (MgVec *)0x1F800028;
    m = (MgMat *)0x1F800000;
    t = p->unk2;
    if (t < 8) {
        D_801E7CCC = 0x80;
        D_801E7CD2 = 0;
    } else {
        t -= 8;
        if (t < 4) {
            D_801E7CCC = 0x88;
            D_801E7CD2 = t << 10;
        } else {
            p->unk0 = -1;
            return;
        }
    }
    rot->vx = p->unk14 << 4;
    rot->vy = p->unk15 << 4;
    rot->vz = p->unk16 << 4;
    func_8003C21C(rot, m);
    sc->vx = sc->vy = sc->vz = p->unk1C;
    func_8003B35C(m, sc);
    m->t[0] = p->unk4;
    m->t[1] = p->unk6;
    m->t[2] = p->unk8;
    func_8003A63C(&D_801E8258, m, m);
    func_8003A63C((MgMat *)D_800FA63C, m, m);
    func_8003B48C(m);
    func_8003B51C(m);
    D_80163C74 = func_800D29D4(D_801E7CC8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        p->unk4 += p->unkC;
        p->unk6 += p->unkE;
        p->unk8 += p->unk10;
        p->unk14 += p->unk18;
        p->unk15 += p->unk19;
        p->unk16 += p->unk1A;
    }
}

void func_801B1E2C(void) {
    MgTask *p;
    u16 *frame;

    p = (MgTask *)&D_80162978[D_8015169C];
    func_800D4368(&p->unk4, p->unk1C, -0x3E8);
    frame = &D_801E7CE0;
    *frame = p->unk2;
    D_80163C74 = func_800D4D90((u8 *)frame - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 >= D_801D3E80[0]) {
            p->unk0 = -1;
        }
    }
}

void func_801B1EEC(MgSVec *arg0, MgSVec *arg1, MgSVec *arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < 0x88; i++) {
        arg2->vx = (arg1->vx - arg0->vx) / arg3;
        arg2->vy = (arg1->vy - arg0->vy) / arg3;
        arg2->vz = (arg1->vz - arg0->vz) / arg3;
        arg0++;
        arg1++;
        arg2++;
    }
}

void func_801B1FF0(MgSVec *arg0, MgSVec *arg1) {
    s32 i;

    for (i = 0; i < 0x88; i++) {
        arg0->vx += arg1->vx;
        arg0->vy += arg1->vy;
        arg0->vz += arg1->vz;
        arg0++;
        arg1++;
    }
}

void func_801B2050(void) {
    LamTask *p;
    LamTask *q;
    MgSVec *sc;
    MgVec *out;
    MgSVec *sv;
    s32 i;
    s32 r;
    s32 flag;
    u16 t;

    sc = (MgSVec *)0x1F800020;
    out = (MgVec *)0x1F800028;
    p = (LamTask *)&D_80162978[D_8015169C];
    func_8003A63C(&D_801E8258, &D_801E7CF4, (MgMat *)0x1F800000);
    func_8003A63C((MgMat *)D_800FA63C, (MgMat *)0x1F800000, (MgMat *)0x1F800000);
    func_8003B48C((MgMat *)0x1F800000);
    func_8003B51C((MgMat *)0x1F800000);
    D_80163C74 = func_800D29D4(D_801E7CE4, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        if (p->unk2 == 0) {
            do {
                if (p->unk0 == 8) {
                    p->unk0 = -1;
                    return;
                }
                t = D_801E7D24[p->unk0];
                p->unk2 = t;
                if (t != 0) {
                    if ((p->unk0 & 1) == 0) {
                        func_801B1EEC(D_801D4530, D_801E7D14[(s16)p->unk0 >> 1], D_801E7E18, (s16)D_801E7D24[(s16)p->unk0]);
                    }
                }
                p->unk0++;
            } while (p->unk2 == 0);
        }
        if (p->unk0 & 1) {
            func_801B1FF0(D_801D4530, D_801E7E18);
        }
        p->unk2--;
        if (p->unk0 < 8) {
            for (i = 0; i < 3; i++) {
                sv = &D_801D4530[func_80042DA8() % 136];
                q = (LamTask *)&D_80162978[func_800BBEAC(&func_801B1C24)];
                q->unk4 = sv->vx;
                q->unk6 = sv->vy;
                q->unk8 = sv->vz;
                r = func_80042DA8() % 256;
                q->unkC = sv->vx * r >> 12;
                q->unkE = -(func_80042DA8() % 100 + 0xC8);
                q->unk10 = sv->vz * r >> 12;
                q->unk18 = (func_80042DA8() & 0xF) - 8;
                q->unk19 = (func_80042DA8() & 0xF) - 8;
                q->unk1A = (func_80042DA8() & 0xF) - 8;
                q->unk1C = func_80042DA8() % 0x1000 + 0x1000;
            }
            func_8003B48C(&D_801E8258);
            func_8003B51C(&D_801E8258);
            i = 0;
            do {
                i++;
                q = (LamTask *)&D_80162978[func_800BBEAC(&func_801B1E2C)];
                r = func_80042DA8() & 0xFFF;
                sc->vx = (u32)(func_80039A74(r) * 0x271) >> 10;
                sc->vy = 0;
                sc->vz = func_80039B40(r) * 0x9C4 >> 12;
                func_8003BC6C(sc, out, &flag);
                q->unk4 = out->vx;
                q->unk6 = out->vy;
                q->unk8 = out->vz;
                q->unk1C = func_80042DA8() % 0x3000 + 0x1000;
            } while (i < 3);
        }
    }
}

void func_801B24A8(s32 arg0) {
    MgSVec *s;
    s32 *a;
    s32 *b;
    LamPkt *p;
    s32 i;
    s32 ang;
    s32 otz;
    s32 flag;

    s = (MgSVec *)0x1F800000;
    a = (s32 *)0x1F800008;
    b = (s32 *)0x1F80000C;
    s->vx = 0;
    ang = 0;
    s->vy = 0;
    s->vz = 0;
    func_8003BBDC(s, a, &otz, &flag);
    s->vy = 0x640;
    func_8003BBDC(s, b, &otz, &flag);
    p = (LamPkt *)D_80163C74;
    i = 0;
    do {
        ang += 0x100;
        p->tag = 0x06000000;
        p->c = arg0;
        p->u1 = 0;
        p->u0 = 0;
        p->xy0 = *a;
        p->xy1 = *b;
        s->vx = ((u32)(func_80039A74(ang) * 0x19)) >> 6;
        s->vy = (func_80039B40(ang) * 0x640) >> 12;
        func_8003BBDC(s, b, &otz, &flag);
        p->xy2 = *b;
        func_80046794(((LamW *)&D_801517C0)->v + 0x4084, p);
        p++;
        i++;
    } while (i < 0x10);
    D_80163C74 = (s32)p;
}

void func_801B2640(void) {
    MgTask *p;
    s32 t;
    s32 k;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 5) {
        k = (t << 11) / 5;
    } else {
        p->unk0 = -1;
        return;
    }
    func_800D4368(&p->unk4, k, 0);
    D_801E7D3C[0] = p->unk2 % D_801D4018;
    D_80163C74 = func_801B13A0((u8 *)D_801E7D3C - 8, D_801517C0 + 0x4084, 0, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B275C(void) {
    MgTask *p;
    s32 t;
    s32 k;
    s32 c;
    s32 u;
    s32 w;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 10) {
        c = 0x3200FFFF;
        k = (t << 11) / 5;
    } else {
        t -= 10;
        if (t < 5) {
            k = 0x2000;
            c = t * -0xFF / 5 + 0xFF;
            u = c << 8;
            w = c | 0x32000000;
            c = u | w;
        } else {
            p->unk0 = -1;
            return;
        }
    }
    func_800D4368(&p->unk4, k, 0);
    func_801B24A8(c);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2870(void)
{
  s32 sp10;
  MgMat *mat0;
  MgVec *vec20;
  MgSVec *svec30;
  MgObj20 *obj;
  s32 step;
  MgVec *new_var;
  u16 idx;
  u16 *p48;
  mat0 = (MgMat *) 0x1F800000;
  vec20 = (MgVec *) 0x1F800020;
  svec30 = (MgSVec *) 0x1F800030;
  obj = &D_80162978[D_8015169C];
  step = obj->unk2;
  if (step < 2)
  {
    s32 s = step * 0x3800;
    *((s32 *) 0x1F800028) = s;
    *((s32 *) 0x1F800024) = s;
    vec20->vx = s;
    D_801E7D46 = 0x80;
    D_801E7D45 = 0x80;
    D_801E7D44 = 0x80;
  }
  else
  {
    step -= 2;
    if (step < 0x26)
    {
      *((s32 *) 0x1F800028) = 0x7000;
      *((s32 *) 0x1F800024) = 0x7000;
      vec20->vx = 0x7000;
      D_801E7D46 = 0x80;
      D_801E7D45 = 0x80;
      D_801E7D44 = 0x80;
    }
    else
    {
      step -= 0x26;
      if (step < 5)
      {
        s32 c;
        *((s32 *) 0x1F800028) = 0x7000;
        *((s32 *) 0x1F800024) = 0x7000;
        vec20->vx = 0x7000;
        c = ((-(step << 7)) / 5) - 0x80;
        D_801E7D46 = c;
        D_801E7D45 = c;
        D_801E7D44 = c;
      }
      else
      {
        obj->unk0 = -1;
        return;
      }
    }
  }
  func_8003C21C((MgSVec *) (&obj->pad[4]), mat0);
  mat0->t[0] = ((s16 *) D_801E7AE0)[0];
  mat0->t[1] = ((s16 *) D_801E7AE0)[1];
  mat0->t[2] = ((s16 *) D_801E7AE0)[2];
  func_8003A63C(&D_801E8258, mat0, mat0);
  func_8003A63C((MgMat *) D_800FA63C, mat0, mat0);
  func_800D461C(mat0);
  func_8003B35C(mat0, vec20);
  func_8003B48C(mat0);
  func_8003B51C(mat0);
  idx = ((u16) obj->unk2) & 7;
  p48 = &D_801E7D48;
  *p48 = idx;
  if (idx < 4U)
  {
    D_801E7D40 = &D_801D3F44;
  }
  else
  {
    D_801E7D40 = &D_801D3FAC;
    *p48 = idx - 4;
  }
  D_80163C74 = func_801B1090(&D_801E7D40, D_801517C0 + 0x70, 0xC, D_80163C74);
  new_var = &D_801E7D70;
  svec30->vx = 0;
  svec30->vy = -0x7C0;
  svec30->vz = 0;
  func_8003BC6C(svec30, new_var, &sp10);
  func_8003B48C((MgMat *) (((u8 *) new_var) - 0x14));
  func_8003B51C((MgMat *) (((u8 *) new_var) - 0x14));
  D_80163C74 = func_800D6260(&D_801E7D4C, D_801517C0 + 0x70, 0xC, D_80163C74);
  if (D_80062D98 == 0)
  {
    u16 u2 = ((u16) obj->unk2) + 1;
    *((u16 *) (((s8 *) obj) + 0xE)) += 0x50;
    obj->unk2 = u2;
  }
}

void func_801B2B38(void) {
    MgTask *p;
    MgTask *q;
    s32 i;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = 0;
        do {
            q = (MgTask *)&D_80162978[func_800BBEAC(&func_801B2870)];
            q->unk8 = 0;
            q->unk6 = 0;
            q->unk4 = 0;
            q->unkC = func_80042DA8() % 432 - 0x600;
            q->unkE = (i << 9) + func_80042DA8() % 256;
            q->unk10 = 0;
            i++;
        } while (i < 8);
        p->unk0 = -1;
    }
}

void func_801B2C3C(void) {
    MgTask *p;
    s32 t;
    s32 c;

    p = (MgTask *)&D_80162978[D_8015169C];
    t = p->unk2;
    if (t < 0) {
        c = 0x80;
        goto store;
    }
    if (t < 0x14) {
        c = -(t << 7) / 20 - 0x80;
store:
        D_801E7D80 = D_801E7D81 = D_801E7D82 = c;
    } else {
        p->unk0 = -1;
        return;
    }
    func_800D4368(&p->unk4, 0x4000, -0x1F4);
    D_801E7D84[0] = p->unk2 % D_801D4018;
    D_80163C74 = func_800D4D90((u8 *)D_801E7D84 - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B2D80(void) {
    MgTask *p;

    p = (MgTask *)&D_80162978[D_8015169C];
    D_801E7D94.m[0][0] = D_801E7D9C.v = p->unk1C;
    D_801E7DA8.v = p->unk4;
    D_801E7DAC.v = p->unk6;
    D_801E7DB0.v = p->unk8;
    func_8003B48C(&D_801E7D94);
    func_8003B51C(&D_801E7D94);
    D_801E7D90[0] = p->unk2;
    D_80163C74 = func_800D4D90((u8 *)D_801E7D90 - 8, D_801517C0 + 0x4084, 0, D_80163C74);
    if (D_80062D98 == 0) {
        p->unk2++;
        if (p->unk2 >= D_801D42CC[0]) {
            p->unk0 = -1;
        }
    }
}

void func_801B2E90(void) {
    MgTask *p;
    MgTask *q;
    s32 i;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        i = 0;
        do {
            i++;
            q = (MgTask *)&D_80162978[func_800BBEAC(&func_801B2D80)];
            q->unk4 = func_80042DA8() % 2560 - 0x500;
            q->unk6 = func_80042DA8() % 1920 - 0x3C0;
            q->unk8 = 0x1000;
            q->unk1C = func_80042DA8() % 3072 + 0x400;
        } while (i < 2);
        p->unk2++;
        if (p->unk2 >= 0x2D) {
            p->unk0 = -1;
        }
    }
}

void func_801B2FF0(void) {
    MgVec v;
    MgMat m;
    s32 flag;

    func_800D41FC(D_800FA63C, D_80154650, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    func_8003BC6C(&D_801E7DB4, &v, &flag);
    v.vx -= D_801E826C[0];
    v.vy -= D_801E8270;
    v.vz -= D_801E8274;
    func_8003BF3C((u8 *)D_801E826C - 0x14, &m);
    func_8003AB84(&m, &v, &v);
    D_801E7AE4 = v.vx;
    D_801E7AE6 = v.vy;
    D_801E7AE8 = v.vz;
}

void func_801B30D0(void) {
    MgTask *p;
    s32 i;

    p = (MgTask *)&D_80162978[D_8015169C];
    for (i = 0; i < 10; i++) {
        if ((D_801E8278 >> i) & 1) {
            if (p->unk2 & 1) {
                D_80151A4C[i][0] += p->unk0;
            } else {
                D_80151A4C[i][0] -= p->unk0;
            }
        }
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3180(s32 arg0) {
    if (arg0 != 0) {
        if (D_801E7DBC == NULL) {
            D_801E7DBC = &D_80162978[func_800BBEAC(&func_801B30D0)];
        }
        D_801E7DBC->unk0 = arg0;
        return;
    }
    if (D_801E7DBC != NULL) {
        D_801E7DBC->unk0 = -1;
        D_801E7DBC = NULL;
    }
}

void func_801B3214(void) {
    MgTask *p;
    MgTask *q;
    MgVec *out;
    s32 k;
    s32 flag;
    s32 sv;
    MgB8 *src;
    MgTask *r;
    s32 w;
    s32 e;
    u16 *t;
    s32 i;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_80062D98 == 0) {
        out = (MgVec *)0x1F800008;
        k = p->unk2;
        sv = 0x1F800000;
        if (k < 4) {
            if (k == 0) {
                func_800D52A0(0x800, 4);
                D_800F5B70 = 0;
                D_800F5B71 = 0;
                D_800F5B72 = 0;
            }
        } else {
            k -= 4;
            if (k < 0xF) {
                if (k == 0) {
                    q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B18D4)];
                    q->unk2 = 0xF;
                    q->unk8 = 0;
                    q->unk6 = 0;
                    q->unk4 = 0;
                    q->unk10 = 0;
                    q->unkE = 0;
                    q->unkC = 0;
                    func_800D55F4(0x22, 0x40, 0x13A, 0x13B, 0x13C);
                }
                if ((k & 3) == 0) {
                    q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B1800)];
                    *(s16 *)sv = D_801E7AE0[0] + func_80042DA8() % 100 - 0x32;
                    *(s16 *)0x1F800002 = D_801E7AE0[1];
                    *(s16 *)0x1F800004 = D_801E7AE0[2] + func_80042DA8() % 100 - 0x32;
                    func_8003B48C(&D_801E8258);
                    func_8003B51C(&D_801E8258);
                    func_8003BC6C((MgSVec *)0x1F800000, (MgVec *)0x1F800008, &flag);
                    q->unk4 = out->vx;
                    q->unk6 = ((MgVec *)0x1F800008)->vy;
                    q->unk8 = ((MgVec *)0x1F800008)->vz;
                }
            } else {
                k -= 0xF;
                if (k >= 5) {
                    k -= 5;
                    if (k < 0xA) {
                        if (k == 0) {
                            func_800BBEAC((M2C_UNK *)func_801B1A10);
                            func_800D55F4(0x22, 0x40, 0x13D, 0x13E, 0x13F);
                        }
                    } else {
                        k -= 0xA;
                        if (k < 0xA) {
                            if (k == 0) {
                                q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B2050)];
                                q->unk0 = 0;
                                func_801B1774(0x32);
                            }
                        } else {
                            k -= 0xA;
                            if (k < 0x2D) {
                                if (k == 0) {
                                    func_801B1774(0x1E);
                                }
                            } else {
                                k -= 0x2D;
                                if (k < 0xF) {
                                    if (k == 0) {
                                        func_801B1774(0xA);
                                    }
                                    if (k == 0xE) {
                                        func_800D5138(1);
                                    }
                                } else {
                                    k -= 0xF;
                                    if (k < 0x32) {
                                        if (k == 0) {
                                            func_801B1774(0);
                                            func_800D51D4(0xA);
                                            r = func_800D4FA8(1);
                                            e = *(u16 *)&D_801E826C[0];
                                            t = D_801E7AE0;
                                            *(u16 *)((u8 *)r + 4) = e;
                                            *(u16 *)((u8 *)r + 6) = t[1];
                                            *(u16 *)((u8 *)r + 8) = *(u16 *)&D_801E8274;
                                            *(u16 *)((u8 *)r + 0x10) = (u16)D_801E7ADA ^ 0x800;
                                            func_800D55F4(0x22, 0x40, 0x140, 0x141, 0x142);
                                        }
                                        if (k == 0xA) {
                                            func_800D55F4(0x22, 0x40, 0x143, 0x144, 0x145);
                                        }
                                    } else {
                                        k -= 0x32;
                                        if (k < 0x1E) {
                                            if (k == 0) {
                                                D_801E7AE0 = &D_801E7AE4;
                                            }
                                            func_801B2FF0();
                                        } else {
                                            k -= 0x1E;
                                            if (k < 0xA) {
                                                func_801B2FF0();
                                                if (k == 0) {
                                                    q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B2640)];
                                                    *(s16 *)sv = D_801E7AE4;
                                                    *(s16 *)0x1F800002 = D_801E7AE6;
                                                    *(s16 *)0x1F800004 = D_801E7AE8;
                                                    func_8003B48C(&D_801E8258);
                                                    func_8003B51C(&D_801E8258);
                                                    func_8003BC6C((MgSVec *)0x1F800000, (MgVec *)0x1F800008, &flag);
                                                    q->unk4 = out->vx;
                                                    q->unk6 = ((MgVec *)0x1F800008)->vy;
                                                    q->unk8 = ((MgVec *)0x1F800008)->vz;
                                                    q = (MgTask *)&D_80162978[func_800BBEAC((M2C_UNK *)func_801B275C)];
                                                    q->unk4 = out->vx;
                                                    q->unk6 = ((MgVec *)0x1F800008)->vy;
                                                    q->unk8 = ((MgVec *)0x1F800008)->vz;
                                                    func_800D55F4(0x22, 0x40, 0x146, 0x147, 0x148);
                                                }
                                            } else {
                                                k -= 0xA;
                                                if (k < 0xF) {
                                                    if (k == 0) {
                                                        func_800BBEAC((M2C_UNK *)func_801B2B38);
                                                        func_800BBEAC((M2C_UNK *)func_801B2E90);
                                                    }
                                                } else {
                                                    k -= 0xF;
                                                    if (k < 0x1E) {
                                                        if (k == 0) {
                                                            func_800D4FA8(2);
                                                            func_801B3180(0x32);
                                                        }
                                                    } else {
                                                        k -= 0x1E;
                                                        if (k < 0x14) {
                                                            if (k == 0) {
                                                                func_801B3180(0);
                                                                i = 0;
                                                                src = D_801E827C;
                                                                for (; i < 10; i++) {
                                                                    if ((D_801E8278 >> i) & 1) {
                                                                        w = func_800BBEAC((M2C_UNK *)func_801B2C3C);
                                                                        q = (MgTask *)D_8016297C;
                                                                        func_800D3994(i, D_8015190F[i][0], (MgSVec *)&q[w]);
                                                                        func_800D5774(i);
                                                                        *(MgB8 *)D_80151A4C[i] = *src;
                                                                    }
                                                                    src++;
                                                                }
                                                            }
                                                        } else {
                                                            func_800D52A0(0, 4);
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
        p->unk2++;
    }
}

s32 func_801B38E8(arg0, arg1) {
    s32 i;
    s32 v;
    s32 t;

    func_800D2980(D_801B3A9C, 0, 0, 0);
    D_801E8270 = 0;
    D_801E826C[0] = 0;
    D_801E8278 = arg0;
    func_800D54EC(arg0, (void *)0x1F800000);
    v = *(s16 *)0x1F800004;
    if (v < D_80151A50[arg1][0]) {
        D_801E8274 = v + 0x1388;
        D_801E7ADA = 0x800;
    } else {
        D_801E8274 = v - 0x1388;
        D_801E7ADA = 0;
    }
    func_8003C21C(&D_801E7AD8, &D_801E8258);
    for (i = 0; i < 10; i++) {
        if ((D_801E8278 >> i) & 1) {
            D_801E827C[i] = *(MgB8 *)D_80151A4C[i];
        }
    }
    func_800BBEAC(&func_801B3214);
    t = func_80042DA8() & 0x100;
    if (t) {
        ((void (*)(s32, s32, s32))func_801B102C)((s32)D_801E7AEC, (s32)&D_801E8258, arg1);
    } else {
        ((void (*)(s32, s32, s32))func_801B102C)((s32)D_801E7BB0, (s32)&D_801E8258, arg1);
    }
    D_800F8380 |= 8;
}
