#include "common.h"
#include "magic_hades/decls.h"

HdG4Ent *func_801B14A0(HdColCtx *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 n;
    s32 i;
    s32 sh;
    HdG4Ent *e;
    HdPolyG4 *p;
    s32 t;

    e = (HdG4Ent *)(arg2 + 1);
    i = 0;
    p = arg0->prim;
    sh = 14 - arg0->shift;
    n = arg2[0];
    for (; i < n; i++, e++) {
        *(MgB8 *)&arg0->v28 = *(MgB8 *)(arg1 + e->idx[0]);
        *(MgB8 *)&arg0->v30 = *(MgB8 *)(arg1 + e->idx[1]);
        *(MgB8 *)&arg0->v38 = *(MgB8 *)(arg1 + e->idx[2]);
        *(MgB8 *)&arg0->v40 = *(MgB8 *)(arg1 + e->idx[3]);
        gte_ldv3(&arg0->v28, &arg0->v30, &arg0->v38);
        gte_rtpt();
        gte_nclip();
        gte_stopz(&arg0->area);
        if (arg0->area != 0) {
            gte_stsxy3(&p->xy0, &p->xy1, &p->xy2);
            gte_ldv0c(&arg0->v40);
            gte_rtps();
            gte_stsxy(&p->xy3);
            gte_avsz4();
            gte_stotz(&arg0->otz);
            if (e->k0 != 0) {
                t = 0x1000 - (e->k0 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->w138);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wB0);
                func_8003B69C(arg0->b13C, arg0->b13D, arg0->b13E);
                gte_ldrgb(&arg0->wB0);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c0);
            } else {
                p->c0 = 0;
            }
            if (e->k1 != 0) {
                t = 0x1000 - (e->k1 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->w138);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wB0);
                func_8003B69C(arg0->b13C, arg0->b13D, arg0->b13E);
                gte_ldrgb(&arg0->wB0);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c1);
            } else {
                p->c1 = 0;
            }
            if (e->k2 != 0) {
                t = 0x1000 - (e->k2 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->w138);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wB0);
                func_8003B69C(arg0->b13C, arg0->b13D, arg0->b13E);
                gte_ldrgb(&arg0->wB0);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c2);
            } else {
                p->c2 = 0;
            }
            if (e->k3 != 0) {
                t = 0x1000 - (e->k3 << 5);
                func_8003B69C(0, 0, 0);
                gte_ldrgb(&arg0->w138);
                gte_mtc2(8, t);
                gte_dpcs();
                gte_strgb(&arg0->wB0);
                func_8003B69C(arg0->b13C, arg0->b13D, arg0->b13E);
                gte_ldrgb(&arg0->wB0);
                gte_mtc2(8, arg3);
                gte_dpcs();
                gte_strgb(&p->c3);
            } else {
                p->c3 = 0;
            }
            p->tag.len = 8;
            ((u8 *)p)[7] = 0x3A;
            p->tag.addr = (arg0->ot + (arg0->otz >> sh))->addr;
            (arg0->ot + (arg0->otz >> sh))->addr = (u32)p;
            p++;
        }
    }
    arg0->prim = p;
    return e;
}

HdPolyG4 *func_801B1940(HdColCtx *arg0, s32 arg1) {
    s32 *p;
    u8 *p1;
    s32 *p2;

    p = *(s32 **)arg0;
    p1 = (u8 *)p + 4;
    p2 = (s32 *)(p1 + *p);
    M2C_FIELD(arg0, s32 *, 0x10) = *p2 & 0xFFFF0000;
    asm volatile("move $8,%0\n\tsw $sp,0($8)\n\taddiu $8,$8,-4\n\tmove $sp,$8" : : "r"(0x1F8003FC) : "$8", "memory");
    func_801B14A0(arg0, p1, p2 + 3, arg1);
    asm volatile("addiu $sp,$sp,4\n\tlw $sp,0($sp)" : : : "memory");
    return arg0->prim;
}

s32 func_801B19B4(s16 **pp) {
    s32 v;

    v = *(*pp)++;
    if (v < 0) {
        v = D_801F7B76[-v];
    }
    return v;
}

s32 func_801B19F0(s32 a, s32 b) {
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

void func_801B1AE8(void) {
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
            D_801F11E0.actor = -1;
            D_801F120C.actor = -1;
            D_801F11E0.frames = 0;
            D_801F120C.frames = 0;
            p->unk2 = 1;
        }
        while (D_801F11E0.frames == 0 || D_801F120C.frames == 0) {
            op = *p->script++;
            if (op & 0x40) {
                D_801F1238 = &D_801F11E0;
                D_801F123C = &D_801F120C;
            } else {
                D_801F1238 = &D_801F120C;
                D_801F123C = &D_801F11E0;
            }
            D_801F1238->mode = op & 0xFF3F;
            switch (D_801F1238->mode) {
            case 1:
                D_801F1238->pos.vx = *p->script++;
                D_801F1238->pos.vy = *p->script++;
                D_801F1238->pos.vz = *p->script++;
                break;
            case 2:
                D_801F1238->frames = func_801B19B4(&p->script);
                D_801F1238->vel.vx = (*p->script++ - D_801F1238->pos.vx) / D_801F1238->frames;
                D_801F1238->vel.vy = (*p->script++ - D_801F1238->pos.vy) / D_801F1238->frames;
                D_801F1238->vel.vz = (*p->script++ - D_801F1238->pos.vz) / D_801F1238->frames;
                break;
            case 3:
                sv->vx = D_801F123C->pos.vx - D_801F1238->pos.vx;
                sv->vy = D_801F123C->pos.vy - D_801F1238->pos.vy;
                sv->vz = D_801F123C->pos.vz - D_801F1238->pos.vz;
                D_801F1238->unk4 = func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz);
                D_801F1238->unk18 = D_801F1238->pos;
                D_801F1238->frames = func_801B19B4(&p->script);
                sv->vx = *p->script++;
                sv->vy = *p->script++;
                sv->vz = *p->script++;
                D_801F1238->vel.vx = (sv->vx - D_801F1238->pos.vx) / D_801F1238->frames;
                D_801F1238->vel.vy = (sv->vy - D_801F1238->pos.vy) / D_801F1238->frames;
                D_801F1238->vel.vz = (sv->vz - D_801F1238->pos.vz) / D_801F1238->frames;
                if (D_801F123C->mode == 2) {
                    sv2->vx = D_801F123C->pos.vx + D_801F123C->vel.vx * D_801F1238->frames;
                    sv2->vy = D_801F123C->pos.vy + D_801F123C->vel.vy * D_801F1238->frames;
                    sv2->vz = D_801F123C->pos.vz + D_801F123C->vel.vz * D_801F1238->frames;
                } else {
                    sv2->vx = D_801F123C->pos.vx;
                    sv2->vy = D_801F123C->pos.vy;
                    sv2->vz = D_801F123C->pos.vz;
                }
                sv->vx -= sv2->vx;
                sv->vy -= sv2->vy;
                sv->vz -= sv2->vz;
                D_801F1238->unk8 = (func_80039F5C(sv->vx * sv->vx + sv->vy * sv->vy + sv->vz * sv->vz) - D_801F1238->unk4) / D_801F1238->frames;
                break;
            case 4:
                D_801F1238->frames = func_801B19B4(&p->script);
                sv->vx = *p->script++ - D_801F1238->pos.vx;
                sv->vy = *p->script++ - D_801F1238->pos.vy;
                sv->vz = *p->script++ - D_801F1238->pos.vz;
                D_801F1238->unk18.vx = ((sv->vx - D_801F1238->vel.vx * D_801F1238->frames) * 2) / (D_801F1238->frames * D_801F1238->frames);
                D_801F1238->unk18.vy = ((sv->vy - D_801F1238->vel.vy * D_801F1238->frames) * 2) / (D_801F1238->frames * D_801F1238->frames);
                D_801F1238->unk18.vz = ((sv->vz - D_801F1238->vel.vz * D_801F1238->frames) * 2) / (D_801F1238->frames * D_801F1238->frames);
                break;
            case 5:
                D_801F1238->frames = func_801B19B4(&p->script);
                D_801F1238->unk28 = *p->script++;
                D_801F1238->unk4 = 0;
                D_801F1238->unk8 = 0x1000 / D_801F1238->frames;
                D_801F1238->unk18.vx = D_801F1238->pos.vx;
                D_801F1238->unk18.vy = D_801F1238->pos.vy;
                D_801F1238->unk18.vz = D_801F1238->pos.vz;
                D_801F1238->vel.vx = *p->script++ - D_801F1238->pos.vx;
                D_801F1238->vel.vy = *p->script++ - D_801F1238->pos.vy;
                D_801F1238->vel.vz = *p->script++ - D_801F1238->pos.vz;
                break;
            case 6:
                if ((D_801F1238->actor = *p->script++) == 0) {
                    D_801F1238->actor = p->actor;
                }
                D_801F1238->part = *p->script++;
                break;
            case 7:
                D_801F1238->actor = -1;
                break;
            case 0:
            case 9:
                D_801F1238->frames = func_801B19B4(&p->script);
                break;
            case 8:
                D_80162084 = *p->script++;
                break;
            default:
                p->unk0 = -1;
                return;
            }
        }
        D_801F1238 = &D_801F11E0;
        D_801F123C = &D_801F120C;
        for (i = 0; i < 2; i++) {
            switch (D_801F1238->mode) {
            case 0:
            case 1:
                break;
            case 4:
                D_801F1238->vel.vx += D_801F1238->unk18.vx;
                D_801F1238->vel.vy += D_801F1238->unk18.vy;
                D_801F1238->vel.vz += D_801F1238->unk18.vz;
            case 2:
                D_801F1238->pos.vx += D_801F1238->vel.vx;
                D_801F1238->pos.vy += D_801F1238->vel.vy;
                D_801F1238->pos.vz += D_801F1238->vel.vz;
                break;
            case 3:
                D_801F1238->unk18.vx += D_801F1238->vel.vx;
                D_801F1238->unk18.vy += D_801F1238->vel.vy;
                D_801F1238->unk18.vz += D_801F1238->vel.vz;
                D_801F1238->unk4 += D_801F1238->unk8;
                vec->vx = D_801F123C->pos.vx - D_801F1238->unk18.vx;
                vec->vy = D_801F123C->pos.vy - D_801F1238->unk18.vy;
                vec->vz = D_801F123C->pos.vz - D_801F1238->unk18.vz;
                func_8003A078(vec, sv);
                D_801F1238->pos.vx = D_801F123C->pos.vx - ((sv->vx * D_801F1238->unk4) >> 12);
                D_801F1238->pos.vy = D_801F123C->pos.vy - ((sv->vy * D_801F1238->unk4) >> 12);
                D_801F1238->pos.vz = D_801F123C->pos.vz - ((sv->vz * D_801F1238->unk4) >> 12);
                break;
            case 5:
                D_801F1238->unk4 += D_801F1238->unk8;
                k = func_801B19F0(D_801F1238->unk4, D_801F1238->unk28);
                D_801F1238->pos.vx = D_801F1238->unk18.vx + ((D_801F1238->vel.vx * k) >> 12);
                D_801F1238->pos.vy = D_801F1238->unk18.vy + ((D_801F1238->vel.vy * k) >> 12);
                D_801F1238->pos.vz = D_801F1238->unk18.vz + ((D_801F1238->vel.vz * k) >> 12);
                break;
            }
            cam = D_801F1238;
            D_801F1238 = &D_801F120C;
            D_801F123C = &D_801F11E0;
            cam->frames--;
        }
    }
    if (p->mat != NULL) {
        if (D_801F11E0.mode != 9) {
            func_8003B48C(p->mat);
            func_8003B51C(p->mat);
            if (D_801F11E0.actor == -1) {
                func_8003BC6C(&D_801F11E0.pos, vec, &flag);
                D_80158D00.vx = vec->vx;
                D_80158D00.vy = vec->vy;
                D_80158D00.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801F11E0.pos, vec);
                if (D_801F11E0.part != -1) {
                    func_800D3994(D_801F11E0.actor, D_801F11E0.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801F11E0.actor].vx;
                    sv->vy = D_80151A4C[D_801F11E0.actor].vy;
                    sv->vz = D_80151A4C[D_801F11E0.actor].vz;
                }
                D_80158D00.vx = vec->vx + sv->vx;
                D_80158D00.vy = vec->vy + sv->vy;
                D_80158D00.vz = vec->vz + sv->vz;
                func_8003B48C(p->mat);
                func_8003B51C(p->mat);
            }
        }
        if (D_801F120C.mode != 9) {
            if (D_801F120C.actor == -1) {
                func_8003BC6C(&D_801F120C.pos, vec, &flag);
                D_801031E8.vx = vec->vx;
                D_801031E8.vy = vec->vy;
                D_801031E8.vz = vec->vz;
            } else {
                func_8003ACE4(&D_801F120C.pos, vec);
                if (D_801F120C.part != -1) {
                    func_800D3994(D_801F120C.actor, D_801F120C.part, sv);
                } else {
                    sv->vx = D_80151A4C[D_801F120C.actor].vx;
                    sv->vy = D_80151A4C[D_801F120C.actor].vy;
                    sv->vz = D_80151A4C[D_801F120C.actor].vz;
                }
                D_801031E8.vx = vec->vx + sv->vx;
                D_801031E8.vy = vec->vy + sv->vy;
                D_801031E8.vz = vec->vz + sv->vz;
            }
        }
    } else {
        if (D_801F11E0.mode != 9) {
            D_80158D00 = D_801F11E0.pos;
        }
        if (D_801F120C.mode != 9) {
            D_801031E8 = D_801F120C.pos;
        }
    }
}

void func_801B2B1C(s32 arg0, s32 arg1, s16 arg2) {
    MgObjC *p;

    p = (MgObjC *)&D_80162978[func_800BBEAC(&func_801B1AE8)];
    p->unkC = arg0;
    p->unk10 = arg1;
    p->unk14 = arg2;
}

void func_801B2B80(HdObj2 *o, s32 arg1, s32 arg2) {
    HdPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 k;
    s32 t;

    t = 0x1000 / arg2 * arg1;
    func_8003B69C(o->bA8, o->bA9, o->bAA);
    func_8003B710(&o->wAC, t, &o->wB0);
    c0 = o->wB0;
    c1 = o->wB4;
    func_8003B69C(o->bB8, o->bB9, o->bBA);
    func_8003B710(&o->wBC, t, &o->wC0);
    p = (HdPolyG4 *)D_80163C74;
    c2 = o->wC0;
    c3 = o->wC4;
    k = (o->w1C + o->w20) >> 3;
    if (k > 0) {
        *(s32 *)((u8 *)p + 8) = o->w68;
        *(s32 *)((u8 *)p + 0x10) = o->w6C;
        *(s32 *)((u8 *)p + 0x18) = o->w88;
        *(s32 *)((u8 *)p + 0x20) = o->w8C;
        *(s32 *)((u8 *)p + 4) = c0;
        *(s32 *)((u8 *)p + 0xC) = c2;
        *(s32 *)((u8 *)p + 0x14) = c1;
        *(s32 *)((u8 *)p + 0x1C) = c3;
        p->tag.len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p++;
    }
    D_80163C74 = (MgLineG2 *)p;
}

void func_801B2D04(HdObj *o, s32 arg1, s32 arg2, s32 n) {
    HdPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 i;
    s32 j;
    s32 k;

    i = 0x1000 / arg2 * arg1;
    func_8003B69C(o->bA8, o->bA9, o->bAA);
    func_8003B710(&o->wAC, i, &o->wB0);
    p = (HdPolyG4 *)D_80163C74;
    c0 = o->wB0;
    c1 = o->wB4;
    for (i = 0; i < n; i++) {
        j = i + 1;
        if (j >= n) {
            j = 0;
        }
        k = (D_801F74D0[i].pad + D_801F74D0[j].pad) >> 3;
        if (k > 0) {
            *(s32 *)((u8 *)p + 8) = D_801F76D0[i];
            *(s32 *)((u8 *)p + 0x10) = D_801F76D0[j];
            *(s32 *)((u8 *)p + 0x18) = D_801F77D0[i];
            *(s32 *)((u8 *)p + 0x20) = D_801F77D0[j];
            *(s32 *)((u8 *)p + 4) = c0;
            *(s32 *)((u8 *)p + 0xC) = c0;
            *(s32 *)((u8 *)p + 0x14) = c1;
            *(s32 *)((u8 *)p + 0x1C) = c1;
            p->tag.len = 8;
            ((u8 *)p)[7] = 0x3A;
            p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
            ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
            p++;
        }
    }
    D_80163C74 = (MgLineG2 *)p;
}

void func_801B2ED4(HdObj3 *o, s32 arg1, s32 arg2) {
    HdPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 k;
    s32 t;

    t = 0x1000 / arg2 * arg1;
    func_8003B69C(o->bA8, o->bA9, o->bAA);
    func_8003B710(&o->wAC, t, &o->wB0);
    c0 = o->wB0;
    c1 = o->wB4;
    func_8003B69C(o->bB8, o->bB9, o->bBA);
    func_8003B710(&o->wBC, t, &o->wC0);
    p = (HdPolyG4 *)D_80163C74;
    c2 = o->wC0;
    c3 = o->wC4;
    k = (o->w1C + o->w20) >> 3;
    if (k > 0) {
        *(s32 *)((u8 *)p + 8) = o->w68;
        *(s32 *)((u8 *)p + 0x10) = o->w70;
        *(s32 *)((u8 *)p + 0x18) = o->w88;
        *(s32 *)((u8 *)p + 0x20) = o->w90;
        *(s32 *)((u8 *)p + 4) = c0;
        *(s32 *)((u8 *)p + 0xC) = c2;
        *(s32 *)((u8 *)p + 0x14) = c1;
        *(s32 *)((u8 *)p + 0x1C) = c3;
        p->tag.len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p++;
        *(s32 *)((u8 *)p + 8) = o->w70;
        *(s32 *)((u8 *)p + 0x10) = o->w6C;
        *(s32 *)((u8 *)p + 0x18) = o->w90;
        *(s32 *)((u8 *)p + 0x20) = o->w8C;
        *(s32 *)((u8 *)p + 4) = c2;
        *(s32 *)((u8 *)p + 0xC) = c0;
        *(s32 *)((u8 *)p + 0x14) = c3;
        *(s32 *)((u8 *)p + 0x1C) = c1;
        p->tag.len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p++;
    }
    D_80163C74 = (MgLineG2 *)p;
}

void func_801B30D0(HdObj *o, s32 arg1, s32 arg2) {
    HdPolyG4 *p;
    s32 c0;
    s32 c1;
    s32 k;
    s32 t;

    t = 0x1000 / arg2 * arg1;
    func_8003B69C(o->bA8, o->bA9, o->bAA);
    func_8003B710(&o->wAC, t, &o->wB0);
    c0 = o->wB0;
    c1 = o->wB4;
    p = (HdPolyG4 *)D_80163C74;
    k = (o->w1C + o->w20) >> 3;
    if (k > 0) {
        *(s32 *)((u8 *)p + 8) = o->w68;
        *(s32 *)((u8 *)p + 0x10) = o->w6C;
        *(s32 *)((u8 *)p + 0x18) = o->w88;
        *(s32 *)((u8 *)p + 0x20) = o->w8C;
        *(s32 *)((u8 *)p + 4) = c0;
        *(s32 *)((u8 *)p + 0xC) = c0;
        *(s32 *)((u8 *)p + 0x14) = c1;
        *(s32 *)((u8 *)p + 0x1C) = c1;
        p->tag.len = 8;
        ((u8 *)p)[7] = 0x3A;
        p->tag.addr = ((MgTag *)D_801517C0 + k + 0x1C)->addr;
        ((MgTag *)D_801517C0 + k + 0x1C)->addr = (u32)p;
        p++;
    }
    D_80163C74 = (MgLineG2 *)p;
}

void func_801B3218(MgSVec *v0, MgSVec *v1, s32 color) {
    MgLineG2 *p;
    MgTag *ot;
    s32 otz;
    s32 sxy;
    s32 flag;

    p = D_80163C74;
    otz = func_8003BBDC(v0, &p->x0, &sxy, &flag);
    func_8003BBDC(v1, &p->x1, &sxy, &flag);
    p->tag.len = 4;
    *(s32 *)&p->r0 = color;
    *(s32 *)&p->r1 = color;
    p->code = 0x52;
    ot = (MgTag *)D_801517C0 + (otz >> 2) + 0x1C;
    p->tag.addr = ot->addr;
    ot->addr = (u32)p;
    p++;
    D_80163C74 = p;
}

void func_801B32FC(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    gte_ldv3(arg1, arg2, arg3);
    gte_rtpt();
    gte_stsxy3(&arg0[0x1A], &arg0[0x1B], &arg0[0x1C]);
    gte_stszotz(&arg0[7]);
}

void func_801B3354(HdObj *arg0, s32 arg1) {
    s32 i;

    gte_ldv0c(D_801F74D0);
    gte_rtps();
    gte_stsxy(D_801F76D0);
    gte_stszotz(&arg0->w1C);
    for (i = 1; i < arg1; i++) {
        gte_ldv0c(&D_801F74D0[i]);
        gte_rtps();
        D_801F74D0[i - 1].pad = *(u16 *)&arg0->w1C;
        gte_stsxy(&D_801F76D0[i]);
        gte_stszotz(&arg0->w1C);
    }
    D_801F74D0[i - 1].pad = *(u16 *)&arg0->w1C;
}

void func_801B3434(HdRot *s, MgSVec *p, s32 n, s32 a3) {
    s32 i;
    s32 step;

    step = 0x1000 / n;
    s->v48.vy = 0;
    s->v48.vx = 0;
    s->v48.vz = a3;
    s->vC8.vz = 0;
    s->vC8.vy = 0;
    s->vC8.vx = 0;
    if (n > 0) {
        i = 0;
        do {
            s->vC8.vy = (u16)s->vC8.vy + step;
            func_8003BF8C(&s->vC8, &s->mD0);
            func_8003B2CC(&s->mD0, &s->v48, &s->v50);
            D_801F74D0[i].vx = (u16)p->vx + (u16)s->v50.vx;
            D_801F74D0[i].vy = (u16)p->vy + (u16)s->v50.vy;
            D_801F74D0[i].vz = (u16)p->vz + (u16)s->v50.vz;
            i++;
        } while (i < n);
    }
}

void func_801B3578(void) {
    s32 j;
    HdBlk *b;
    HdBlk *h;
    s32 i;
    MgSVec **q;
    s32 m;

    m = -1;
    b = D_801F1250;
    q = b->pos;
    i = 0;
    h = b;
    do {
        *(volatile s32 *)&h->wrap = 0;
        *(volatile s32 *)&h->num = 0;
        *(volatile s32 *)&h->start = 0;
        *(s32 *)((u8 *)D_801F1250 + i) = 0;
        *(s32 *)((u8 *)D_801F1250 + 0x10 + i) = m;
        for (j = 0x3F; j >= 0; j--) {
            q[j] = NULL;
        }
        q += 0x45;
        h++;
        i += 0x114;
    } while (i < 0x2280);
}

void func_801B35F0(HdBlk *h, MgSVec *p) {
    s32 start;
    s32 cur;
    s32 num;
    s32 i;
    s32 wrap;

    start = h->start;
    cur = h->cur;
    num = h->num;
    wrap = h->wrap;
    h->pad10 = cur;
    i = cur;
    h->pos[i++] = p;
    num++;
    if (i >= wrap) {
        i = 0;
    }
    if (num >= wrap) {
        num = wrap;
    }
    if (i == start) {
        start++;
        num--;
        if (start >= wrap) {
            start = 0;
        }
    }
    h->cur = i;
    h->start = start;
    h->num = num;
    h->wrap = wrap;
}

void func_801B3664(void) {
    MgSVec rot;
    MgMat m;
    MgVec sc;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    func_8003BF8C(&rot, &D_801F0C80);
    sc.vx = sc.vy = sc.vz = 0x1000;
    func_8003B35C(&m, &sc);
    ((HdFrame *)0x1F800000)->unk0 = D_801DC62C;
    ((HdFrame *)0x1F800000)->unk8 = 0xC;
    ((HdFrame *)0x1F800000)->unk4 = D_801517C0 + 0x70;
    ((HdFrame *)0x1F800000)->unkC = D_80163C74;
    D_80163C74 = func_801B140C((HdFrame *)0x1F800000, (p->unk2 + 1) << 6);
    if (p->unk2 >= 0x5A) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk2++;
    }
}

void func_801B3768(void) {
    MgSVec rot;
    MgMat m;
    MgVec sc;
    MgTask *p;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    sc.vx = sc.vy = sc.vz = 0x1000;
    func_8003B35C(&m, &sc);
    func_8003A63C(&D_800FA63C, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((HdFrame *)0x1F800000)->unk0 = D_801DCD98;
    ((HdFrame *)0x1F800000)->unk8 = 0xC;
    ((HdFrame *)0x1F800000)->unk4 = D_801517C0 + 0x70;
    ((HdFrame *)0x1F800000)->unkC = D_80163C74;
    D_80163C74 = func_801B0B90((HdFrame *)0x1F800000, p->unk18);
    if (p->unk2 >= 0x28) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 0x10) {
            p->unk6 += p->unk1A;
            p->unk18 -= p->unk1A;
        }
        p->unk2++;
    }
}

void func_801B38DC(void) {
    MgTask *p;
    HdBlk *h;
    HdTrail *tr;
    HdScratch *sc;
    s32 s1;
    s32 n;
    s32 i;
    s32 j;
    s32 last;

    sc = (HdScratch *)0x1F800000;
    p = (MgTask *)&D_80162978[D_8015169C];
    h = &D_801F1250[p->unk1C];
    tr = &D_801F34D0[p->unk1C];
    if (D_80062D98 == 0) {
        tr->v[h->cur] = *(MgSVec *)&p->unk4;
        func_801B35F0(h, &tr->v[h->cur]);
    }
    if (p->unk2 == 0) {
        p->unk2 = p->unk2 + 1;
        return;
    }
    sc->wA8 = 0x400202;
    sc->wB0 = 0x787878;
    sc->wAC = 0x787878;
    s1 = h->start;
    last = h->num - 1;
    sc->v38 = *h->pos[s1];
    func_801B3434(sc, &sc->v38, 0x20, p->unk14);
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    func_801B3354(sc, 0x20);
    i = 1;
    if (last > 0) {
        do {
            if (s1 >= h->wrap) {
                s1 = 0;
            }
            n = s1 + 1;
            if (n >= h->wrap) {
                n = 0;
            }
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->v38 = *h->pos[n];
            for (j = 0; j < 0x20; j++) {
                D_801F77D0[j] = D_801F76D0[j];
                D_801F74D0[j].vy = sc->v38.vy;
            }
            func_801B3354(sc, 0x20);
            func_801B2D04(sc, i, last, 0x20);
            i++;
            s1++;
        } while (i <= last);
    }
    if (p->unk2 >= 0x28) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk6 += p->unk18;
        p->unk2++;
    }
}

void func_801B3BD4(void) {
    MgTask *p;
    HdBlk *h;
    HdBlk *h2;
    HdTrail *tr;
    HdSc3 *sc;
    s32 s0;
    s32 n;
    s32 i;
    s32 last;

    sc = (HdSc3 *)0x1F800000;
    p = (MgTask *)&D_80162978[D_8015169C];
    h = &D_801F1250[p->unk1C];
    h2 = &D_801F1250[p->unk1C + 1];
    tr = &D_801F34D0[p->unk1C];
    sc->vC8.vx = 0;
    sc->vC8.vy = p->unkE;
    sc->vC8.vz = 0;
    func_8003BF8C(&sc->vC8, &sc->mD0);
    if (D_80062D98 == 0) {
        sc->v28.vx = 0;
        sc->v28.vy = 0;
        sc->v28.vz = -p->unk14;
        func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vx = (u16)p->unk4 + (u16)sc->v28.vx;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vy = (u16)p->unk6 + (u16)sc->v28.vy;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vz = (u16)p->unk8 + (u16)sc->v28.vz;
        func_801B35F0(h, &tr->v[h->cur]);
        sc->v28.vx = 0;
        sc->v28.vy = 0;
        sc->v28.vz = -p->unk14 - 100;
        func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vx = (u16)p->unk4 + (u16)sc->v28.vx;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vy = (u16)p->unk6 + (u16)sc->v28.vy;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vz = (u16)p->unk8 + (u16)sc->v28.vz;
        func_801B35F0(h2, &tr->v[h2->cur]);
    }
    if (p->unk2 == 0) {
        p->unk2 = p->unk2 + 1;
        return;
    }
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    sc->wA8 = 0x301818;
    sc->wAC = sc->wB0 = 0x100202;
    sc->wB8 = 0x787878;
    sc->wBC = sc->wC0 = 0x480202;
    s0 = h->start;
    last = h->num - 1;
    sc->v38 = *h->pos[s0];
    sc->v48.vx = sc->v38.vx;
    sc->v48.vy = sc->v38.vy - 0xB4;
    sc->v48.vz = sc->v38.vz;
    sc->v50.vx = sc->v38.vx;
    sc->v50.vy = sc->v38.vy + 0xB4;
    sc->v50.vz = sc->v38.vz;
    sc->v58 = *h2->pos[s0];
    func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v58);
    i = 1;
    if (last > 0) {
        do {
            if (s0 >= h->wrap) {
                s0 = 0;
            }
            n = s0 + 1;
            if (n >= h->wrap) {
                n = 0;
            }
            sc->w88 = sc->w68;
            sc->w8C = sc->w6C;
            sc->w90 = sc->w70;
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->wC4 = sc->wC0;
            sc->v38 = *h->pos[n];
            sc->v48.vx = sc->v38.vx;
            sc->v48.vy = sc->v38.vy - 0xB4;
            sc->v48.vz = sc->v38.vz;
            sc->v50.vx = sc->v38.vx;
            sc->v50.vy = sc->v38.vy + 0xB4;
            sc->v50.vz = sc->v38.vz;
            sc->v58 = *h2->pos[n];
            func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v58);
            func_801B2ED4((HdObj3 *)sc, i, last);
            i++;
            s0++;
        } while (i <= last);
    }
    if (p->unk2 >= 0x28) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkE += p->unk12;
        p->unk2++;
    }
}

void func_801B40FC(void) {
    MgTask *p;
    HdBlk *h;
    HdTrail *tr;
    HdSc4 *sc;
    s32 s0;
    s32 n;
    s32 i;
    s32 last;

    sc = (HdSc4 *)0x1F800000;
    p = (MgTask *)&D_80162978[D_8015169C];
    h = &D_801F1250[p->unk1C];
    tr = &D_801F34D0[p->unk1C];
    sc->vC8.vx = 0;
    sc->vC8.vy = p->unkE;
    sc->vC8.vz = 0;
    func_8003BF8C(&sc->vC8, &sc->mD0);
    if (D_80062D98 == 0) {
        sc->v28.vx = 0;
        sc->v28.vy = 0;
        sc->v28.vz = -p->unk14;
        func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vx = (u16)p->unk4 + (u16)sc->v28.vx;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vy = (u16)p->unk6 + (u16)sc->v28.vy;
        ((MgSVec *)(h->cur * 8 + (s32)tr))->vz = (u16)p->unk8 + (u16)sc->v28.vz;
        func_801B35F0(h, &tr->v[h->cur]);
    }
    if (p->unk2 == 0) {
        p->unk2 = p->unk2 + 1;
        return;
    }
    sc->v28.vx = -0x12C;
    sc->v28.vy = 0;
    sc->v28.vz = 0;
    sc->v30.vx = 0x12C;
    sc->v30.vy = 0;
    sc->v30.vz = 0;
    func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
    func_8003B2CC(&sc->mD0, &sc->v30, &sc->v30);
    func_8003B48C(&D_800FA63C);
    func_8003B51C(&D_800FA63C);
    sc->wA8 = 0x400202;
    sc->wB0 = 0x787878;
    sc->wAC = 0x787878;
    s0 = h->start;
    last = h->num - 1;
    sc->v38 = *h->pos[s0];
    sc->v48.vx = (u16)sc->v38.vx + (u16)sc->v28.vx;
    sc->v48.vy = (u16)sc->v38.vy + (u16)sc->v28.vy;
    sc->v48.vz = (u16)sc->v38.vz + (u16)sc->v28.vz;
    sc->v50.vx = (u16)sc->v38.vx + (u16)sc->v30.vx;
    sc->v50.vy = (u16)sc->v38.vy + (u16)sc->v30.vy;
    sc->v50.vz = (u16)sc->v38.vz + (u16)sc->v30.vz;
    func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);
    i = 1;
    if (last > 0) {
        do {
            if (s0 >= h->wrap) {
                s0 = 0;
            }
            n = s0 + 1;
            if (n >= h->wrap) {
                n = 0;
            }
            sc->w88 = sc->w68;
            sc->w8C = sc->w6C;
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->v38 = *h->pos[n];
            sc->v48.vx = (u16)sc->v38.vx + (u16)sc->v28.vx;
            sc->v48.vy = (u16)sc->v38.vy + (u16)sc->v28.vy;
            sc->v48.vz = (u16)sc->v38.vz + (u16)sc->v28.vz;
            sc->v50.vx = (u16)sc->v38.vx + (u16)sc->v30.vx;
            sc->v50.vy = (u16)sc->v38.vy + (u16)sc->v30.vy;
            sc->v50.vz = (u16)sc->v38.vz + (u16)sc->v30.vz;
            func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);
            func_801B30D0((HdObj *)sc, i, last);
            i++;
            s0++;
        } while (i <= last);
    }
    if (p->unk2 >= 0x28) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unk6 += p->unk18;
        p->unk2++;
    }
}

void func_801B45B4(void) {
    MgObj20 *temp_v0;

    D_800D3544 = 0x140;
    if (D_80062D98 == 0) {
        temp_v0 = &D_80162978[D_8015169C];
        temp_v0->unk2 = (u16) temp_v0->unk2 + 1;
    }
}

void func_801B4600(void) {
    MgObj20 *p;
    s32 t;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0) {
            D_800F5B70 = D_801F0FA4;
        }
        t = p->unk2 * 0x180;
        D_800F5B74.v = t;
        D_800D3546 = t;
        if (p->unk2 >= 7) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B46B0(void) {
    MgObj20 *p;

    func_8003A63C(&D_800FA63C, &D_801F0C60, &D_801F78D8);
    func_8003A63C(&D_801F78D8, &D_801F7938, &D_801F7958);
    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        D_800F5B74.v = 0xC00 - p->unk2 * 0x180;
        if (p->unk2 >= 7) {
            D_800F5B70.b[2] = 0;
            D_800F5B70.b[1] = 0;
            D_800F5B70.b[0] = 0;
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B4798(void) {
    MgSVec rot;
    MgSVec sv;
    MgMat m1;
    MgMat m2;
    MgVec sc;
    MgVec w;
    MgTask *p;
    s32 idx;
    s32 t;
    s32 x;
    s32 k;
    HdSt *q;

    p = (MgTask *)&D_80162978[D_8015169C];
    idx = p->unk1C;
    rot.vx = 0;
    rot.vy = D_801F0FB8[idx].v;
    rot.vz = 0;
    func_8003BF8C(&rot, &m1);
    sv.vy = -0xC8;
    sv.vx = 0;
    sv.vz = -0xA28;
    func_8003B27C(&m1, &sv, (MgVec *)&m1.t[0]);
    func_8003A63C(&D_801F78D8, (M2C_UNK *)&D_801F0C80, &m2);
    func_8003A63C(&m2, (M2C_UNK *)&m1, &m1);
    D_801F0FDC.d = (p->unk2 + p->unk18) % 8;
    if (p->unk2 < 8) {
        t = p->unk2 * 10;
    } else if (p->unk2 < D_801F0FC8[idx] - 8) {
        t = 0x50;
    } else {
        t = 0x50 - (p->unk2 - (D_801F0FC8[idx] - 8)) * 10;
    }
    q = &D_801F0FDC;
    D_801F0FDC.c = t;
    D_801F0FDC.b = t;
    q->a = t;
    k = 0x1C20;
    sc.vx = sc.vy = sc.vz = k;
    rot.vx = 0;
    rot.vy = p->unk14 * 0x800;
    rot.vz = 0;
    func_8003C21C(&rot, &m1);
    func_8003B35C(&m1, &sc);
    func_8003B48C(&m1);
    func_8003A08C((MgVec *)&m1.t[0], &w);
    k = -0x384;
    m2.t[0] = (w.vx * k >> 12) + m1.t[0];
    m2.t[1] = (w.vy * k >> 12) + m1.t[1];
    m2.t[2] = (w.vz * k >> 12) + m1.t[2];
    func_8003B51C(&m2);
    D_80163C74 = func_800D4D90((u8 *)&D_801F0FDC - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    D_801F0FDC.d = (D_801F0FDC.d + 4) % 8;
    rot.vy = p->unk16 * 0x800;
    func_8003C21C(&rot, &m1);
    func_8003B35C(&m1, &sc);
    func_8003B48C(&m1);
    D_80163C74 = func_800D4D90((u8 *)&D_801F0FDC - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    ((MgScratch *)0x1F800000)->unk0 = D_801DC250;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    x = 0x1000 - ((t & 0xFF) << 5);
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = x;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    k = func_80039A74(p->unk1A);
    if (k < 0) {
        k = -k;
    }
    k += 0x300;
    if (k > 0x1000) {
        k = 0x1000;
    }
    ((MgScratch *)0x1F800000)->unkA = 0x1000 - (k * (0x1000 - ((MgScratch *)0x1F800000)->unkA) >> 12);
    if (((MgScratch *)0x1F800000)->unkA < 0) {
        ((MgScratch *)0x1F800000)->unkA = 0;
    }
    if (((MgScratch *)0x1F800000)->unkA > 0x1000) {
        ((MgScratch *)0x1F800000)->unkA = 0x1000;
    }
    D_801F0FE4.m[0][0] = D_801F0FE4.m[1][1] = D_801F0FE4.m[2][2] = 0x2000;
    func_8003B48C(&D_801F0FE4);
    m2.t[0] += 0; /* the game stores t[0] back unchanged */
    m2.t[1] -= 0x32;
    func_8003B51C(&m2);
    func_8003B69C(0, 0, 0);
    D_80163C74 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_801F78D4 < 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (D_801F0FDC.d == 0) {
            p->unk16 = func_80042DA8() % 2;
        }
        if (D_801F0FDC.d == 4) {
            p->unk14 = func_80042DA8() % 2;
        }
        p->unk1A = (u16)p->unk1A + D_801F0FA8[idx].v;
        p->unk2++;
    }
}

void func_801B4CAC(void) {
    MgObj20 *p;
    MgTask *q;
    s32 i;
    s32 t;

    if (D_80062D98 == 0) {
        i = 0;
        p = &D_80162978[D_8015169C];
        do {
            if (p->unk2 == D_801F1004[i]) {
                q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B4798)];
                q->unk14 = func_80042DA8() % 2;
                q->unk16 = q->unk14 ^ 1;
                q->unk18 = func_80042DA8() % 8;
                t = func_80042DA8() % 4;
                q->unk1A = t << 10;
                q->unk1C = i;
            }
            i++;
        } while (i < 4);
        if (p->unk2 >= D_801F1004[3]) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B4DFC(void) {
    HdSc3 *sc = (HdSc3 *)0x1F800000;
    MgTask *t = &D_80162978[D_8015169C];
    s32 idx = t->unk1C;
    HdBlk *blk = &D_801F1250[idx];
    HdTrail *tr = &D_801F34D0[idx];
    s32 i;
    s32 cur;
    s32 next;
    s32 n;

    sc->vC8.vx = 0;
    sc->vC8.vy = D_801F1014[idx * 2] + (u16)t->unkE;
    sc->vC8.vz = 0;
    func_8003BF8C(&sc->vC8, &sc->mD0);
    if (!D_80062D98) {
        sc->v28.vx = 0;
        sc->v28.vy = 0;
        sc->v28.vz = -0xBB8;
        func_8003B2CC(&sc->mD0, &sc->v28, &tr->v[blk->cur]);
        func_801B35F0(blk, &tr->v[blk->cur]);
    }

    if (t->unk2 == 0) {
        t->unk2++;
        return;
    }

    func_8003B48C(&D_801F78D8);
    func_8003B51C(&D_801F78D8);
    {
        s32 d20 = D_801F1020;
        s32 d1C = D_801F101C;
        s32 d28 = D_801F1028;
        s32 d24 = D_801F1024;
        sc->wA8 = d20;
        sc->wB0 = d1C;
        sc->wAC = d1C;
        sc->wB8 = d28;
        sc->wC0 = d24;
        sc->wBC = d24;
    }
    cur = blk->start;
    n = blk->num - 1;
    {
        MgSVec *pv = &sc->v48;
        *pv = *blk->pos[cur];
        sc->v50.vx = pv->vx;
        sc->v50.vy = pv->vy - 0x3E8;
        sc->v50.vz = pv->vz;
    }
    func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);

    for (i = 1; i <= n; i++, cur++) {
            if (cur >= blk->wrap) {
                cur = 0;
            }
            next = cur + 1;
            if (next >= blk->wrap) {
                next = 0;
            }
            sc->w88 = sc->w68;
            sc->w8C = sc->w6C;
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->wC4 = sc->wC0;
            sc->v48 = *blk->pos[next];
            sc->v50.vx = sc->v48.vx;
            sc->v50.vy = sc->v48.vy - 0x3E8;
            sc->v50.vz = sc->v48.vz;
            func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);
            func_801B2B80(sc, i, n);
    }

    if (t->unk2 >= 0x3C) {
        t->unk0 = -1;
    }
    if (D_80062D98) {
        return;
    }
    if (t->unk2 >= 0x28) {
        for (cur = 0; cur < 2; cur++) {
            blk->start++;
            if (blk->start >= blk->wrap) {
                blk->start = 0;
            }
            blk->num--;
            if (blk->num < 3) {
                t->unk0 = -1;
                goto step;
            }
        }
    }
step:
    t->unkE += 0x50;
    t->unk2++;
}

void func_801B51F0(void) {
    MgObj20 *p;
    MgTask *q;
    HdBlk *h;
    s32 i;

    if (D_80062D98 == 0) {
        i = 0;
        p = &D_80162978[D_8015169C];
        do {
            if (p->unk2 == D_801F102C[i]) {
                q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B4DFC)];
                q->unkE = 0;
                q->unk1C = i;
                h = &D_801F1250[i];
                h->num = 0;
                h->start = 0;
                D_801F1250[i].cur = 0;
                D_801F1250[i].wrap = 0x2C;
            }
            i++;
        } while (i < 2);
        if (p->unk2 >= D_801F102C[1]) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B5310(void) {
    MgMat m;
    u8 pad[8];
    MgTask *p;
    HdPart *base;
    HdPart *q;
    HdPart *r;
    s32 i;
    s32 j;
    s32 ang;
    s32 s0;
    s32 k;
    s32 t;

    i = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    base = (HdPart *)D_801F1240 + p->unk1C * 0x12C;
    do {
        q = &base[i];
        if (q->on != 0) {
            D_801F103C[0] = q->age | 0x8000;
            D_801F103C[1] = 0x40;
            D_801F1040.m[0][0] = D_801F1040.m[1][1] = D_801F1040.m[2][2] = q->sc;
            D_801F1040.t[0] = q->x;
            D_801F1040.t[1] = q->y;
            D_801F1040.t[2] = q->z;
            func_8003A63C(&D_801F78D8, &D_801F1040, &m);
            func_8003B48C(&D_801F1040);
            func_8003B51C(&m);
            D_80163C74 = func_800D4D90((u8 *)D_801F103C - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
            if (D_80062D98 == 0) {
                q->x = (u16)q->x + (u16)q->vx;
                q->z = (u16)q->z + (u16)q->vz;
                q->vx = (u16)q->vx - (q->vx >> 3);
                q->vz = (u16)q->vz - (q->vz >> 3);
                q->sc = (u16)q->sc + 0x10;
                if (q->age >= 0xF) {
                    q->on = 0;
                }
                q->age++;
            }
        }
        i++;
    } while (i < 0x12C);
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x48) {
            p->unk0 = -1;
        }
        if (p->unk2 < 0x36) {
            k = 0x1900;
            if (p->unk18 > 0x18) {
                p->unk18 = 0x18;
            }
            p->unk18 = p->unk18 + 1;
            i = 0;
            if (p->unk18 > 0) {
                do {
                    for (j = 0; j < 0x12C; j++) {
                        if (base[j].on == 0) {
                            break;
                        }
                    }
                    if (j >= 0x12C) {
                        break;
                    }
                    r = (HdPart *)(j * 0x18 + (s32)base);
                    r->on = 1;
                    r->age = 0;
                    ang = func_80042DA8() % 0x1000;
                    i++;
                    s0 = func_80042DA8() % 240 + D_801F78D0;
                    r->x = p->unk4 + (func_80039B40(ang) * s0 >> 12);
                    r->y = p->unk6 - func_80042DA8() % 40;
                    r->z = p->unk8 - (func_80039A74(ang) * s0 >> 12);
                    t = func_80042DA8() % 95 + 0xBE;
                    s0 = p->unkE + t;
                    r->vx = func_80039B40(ang) * s0 >> 12;
                    r->vz = -(func_80039A74(ang) * s0 >> 12);
                    ang = func_80042DA8() % 0xD00 + 0x600;
                    r->sc = k * ang >> 12;
                } while (i < p->unk18);
            }
            p->unkE = (u16)p->unkE + (u16)p->unk12;
            if (p->unkE < 0) {
                p->unkE = 0;
            }
        }
        p->unk2++;
    }
}

void func_801B5790(void) {
    MgSVec sp10;
    MgMat sp18;
    MgVec sp38;
    MgTask *s3;
    s32 temp_a1;

    sp10.vx = 0;
    s3 = &D_80162978[D_8015169C];
    sp10.vy = s3->unkE + 0x64;
    sp10.vz = 0;
    func_8003BF8C(&sp10, &D_801F0C80);
    sp18 = D_801F0C80;
    sp18.t[2] = 0;
    sp18.t[1] = 0;
    sp18.t[0] = 0;
    sp38.vz = 0x2000;
    sp38.vx = 0x2000;
    sp38.vy = s3->unk18;
    func_8003B35C(&sp18, &sp38);
    func_8003A63C(&D_801F78D8, (s32 *)(&D_801F0C80), &D_801F78F8);
    func_8003A63C(&D_801F78D8, (s32 *)(&sp18), &sp18);
    func_8003B48C(&sp18);
    func_8003B51C(&sp18);
    do {
        *((u8 **)0x1F800000) = D_801DC62C;
        *((s32 *)0x1F800008) = 0xC;
        *((s32 *)0x1F800004) = D_801517C0 + 0x70;
        *((MgLineG2 **)0x1F80000C) = D_80163C74;
    } while (0);
    D_80163C74 = func_801B140C((HdTriCtx *)0x1F800000, s3->unk14);
    if (D_80062D98 == 0) {
        s16 k = s3->unk2;
        temp_a1 = k;
        if (temp_a1 < 2) {
            s3->unkC += s3->unk12;
            D_801F78D0 = (s16)(s3->unkC / 3) * 2 - 0x64;
        } else {
            temp_a1 -= 2;
            if (temp_a1 < 0xC) {
                s3->unk14 += s3->unk16;
                s3->unkC += s3->unk12;
                D_801F78D0 = (s16)(s3->unkC / 3) * 2 - 0x64;
            } else {
                temp_a1 -= 0xC;
                if (temp_a1 < 8) {
                    s16 *p_c = &s3->unkC;
                    s16 *p_14 = &s3->unk14;
                    s16 *p_fa = &D_800FA666;
                    *p_14 = 0x60E;
                    *p_fa = (s3->unk2 & 1) * 0x23;
                    D_801F78D0 = (s16)(*p_c / 3) * 2 - 0x64;
                } else {
                    temp_a1 -= 8;
                    if (temp_a1 < 0x20) {
                        s16 *p_10 = &s3->unk10;
                        s3->unkE += s3->unk10;
                        *p_10 = s3->unk10 - (s3->unk10 >> 3);
                        D_801F0C98 = -(temp_a1 * 0xC);
                        s3->unk18 += s3->unk1A;
                        D_800FA666 = (s3->unk2 & 1) * 0x46;
                    } else {
                        temp_a1 -= 0x20;
                        if (temp_a1 < 0x22) {
                            D_800FA666 = (s3->unk2 & 1) * 0x46;
                        } else {
                            temp_a1 -= 0x22;
                            if (temp_a1 < 0x63) {
                                D_800FA666 = 0;
                            } else if (D_801F78D4 < 0) {
                                s3->unk0 = -1;
                            }
                        }
                    }
                }
            }
        }
        s3->unk2++;
    }
}

void func_801B5B00(void) {
    MgObj20 *p;
    MgTask *q;
    HdCell *c;
    s32 i;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 6) {
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B5790)];
            q->unk12 = 0xFA;
            q->unk10 = 0x4C;
            q->unk16 = 0x78;
            q->unkC = 0;
            q->unkE = 0;
            q->unk18 = 0;
            q->unk14 = 0;
            q->unk1A = 0x9D;
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B5310)];
            q->unk6 = -0x6E;
            q->unkE = 0xBE;
            q->unk12 = -8;
            q->unk8 = 0;
            q->unk4 = 0;
            q->unk18 = 4;
            q->unk1C = 0;
            c = (HdCell *)D_801F1240 + 0x12B;
            for (i = 0x12B; i >= 0; i--) {
                c->unk0 = 0;
                c--;
            }
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B5C1C(void) {
    MgMat m;
    u8 pad[8];
    MgTask *p;
    HdPart *base;
    HdPart *q;
    HdPart *r;
    s32 i;
    s32 j;
    s32 ang;
    s32 s0;
    s32 k;
    s32 t;

    i = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    base = (HdPart *)D_801F1240 + p->unk1C * 0x12C;
    do {
        q = &base[i];
        if (q->on != 0) {
            D_801F1068[0] = q->age | 0x8000;
            D_801F1068[1] = 0x40;
            D_801F106C.m[0][0] = D_801F106C.m[1][1] = D_801F106C.m[2][2] = q->sc;
            D_801F106C.t[0] = q->x;
            D_801F106C.t[1] = q->y;
            D_801F106C.t[2] = q->z;
            func_8003A63C(&D_801F78D8, &D_801F106C, &m);
            func_8003B48C(&D_801F106C);
            func_8003B51C(&m);
            D_80163C74 = func_800D4D90((u8 *)D_801F1068 - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
            if (D_80062D98 == 0) {
                q->x = (u16)q->x + (u16)q->vx;
                q->z = (u16)q->z + (u16)q->vz;
                q->vx = (u16)q->vx - (q->vx >> 3);
                q->vz = (u16)q->vz - (q->vz >> 3);
                q->sc = (u16)q->sc - 8;
                if (q->age >= 0xF) {
                    q->on = 0;
                }
                q->age++;
            }
        }
        i++;
    } while (i < 0x12C);
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x24) {
            p->unk0 = -1;
        }
        if (p->unk2 < 0x14) {
            k = 0x1900;
            if (p->unk18 > 5) {
                p->unk18 = 5;
            }
            p->unk18 = p->unk18 + 1;
            i = 0;
            if (p->unk18 > 0) {
                do {
                    for (j = 0; j < 0x12C; j++) {
                        if (base[j].on == 0) {
                            break;
                        }
                    }
                    if (j >= 0x12C) {
                        break;
                    }
                    r = (HdPart *)(j * 0x18 + (s32)base);
                    r->on = 1;
                    r->age = 0;
                    ang = func_80042DA8() % 0x1000;
                    i++;
                    s0 = func_80042DA8() % 90 + 0xB4;
                    r->x = p->unk4 + (func_80039B40(ang) * s0 >> 12);
                    r->y = p->unk6 - func_80042DA8() % 30;
                    r->z = p->unk8 - (func_80039A74(ang) * s0 >> 12);
                    t = func_80042DA8() % 55 + 0x6E;
                    s0 = p->unkE + t;
                    r->vx = func_80039B40(ang) * s0 >> 12;
                    r->vz = -(func_80039A74(ang) * s0 >> 12);
                    ang = func_80042DA8() % 0xB80 + 0x580;
                    r->sc = k * ang >> 12;
                } while (i < p->unk18);
            }
            p->unkE = (u16)p->unkE + (u16)p->unk12;
            if (p->unkE < 0) {
                p->unkE = 0;
            }
        }
        p->unk2++;
    }
}

void func_801B60A0(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;
    s32 k;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    k = p->unk1C;
    rot.vx = 0;
    rot.vy = D_801F10AC[k];
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = p->unk4;
    m.t[1] = p->unk6;
    m.t[2] = p->unk8;
    t = (D_801F108C[k] << 12) / 320;
    v.vz = t;
    v.vx = t;
    v.vy = (D_801F109C[k] << 12) / 2805;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_801F78D8, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((HdFrame *)0x1F800000)->unk0 = D_801DCD98;
    ((HdFrame *)0x1F800000)->unk8 = 0xC;
    ((HdFrame *)0x1F800000)->unk4 = D_801517C0 + 0x70;
    ((HdFrame *)0x1F800000)->unkC = D_80163C74;
    D_80163C74 = func_801B0B90((HdFrame *)0x1F800000, p->unk18);
    if (D_801F78D4 < 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < p->unk1E) {
            p->unk6 = (u16)p->unk6 + (u16)p->unkE;
            p->unkE = (u16)p->unkE - (p->unkE >> 3);
            if (p->unk6 < 0) {
                p->unk6 = 0;
            }
            p->unk18 = (u16)p->unk18 + (u16)p->unk1A;
            p->unk1A = (u16)p->unk1A - (p->unk1A >> 3);
            if (p->unk18 > 0) {
                p->unk18 = 0;
            }
        }
        p->unk2++;
    }
}

extern s32 D_801F10EC[];
extern s32 D_801F10CC[];
extern s32 D_801F10FC[];
extern s32 D_801F10DC[];
extern s32 D_801F10BC[];
extern s32 D_801F10F8;
typedef struct { u8 b[8]; } HdB8;

void func_801B62E0(void) {
    s32 i;
    MgTask *t;
    MgTask *base;
    MgTask *t3;
    MgTask *task;
    s32 off;
    s32 j;
    s32 idx;
    if (D_80062D98 != 0) {
        return;
    }
    i = 0;
    task = &D_80162978[D_8015169C];
    base = D_80162978;
    off = 0x1C20;
    idx = 1;
    do {
        if (task->unk2 == D_801F10EC[i]) {
            t = (MgTask *)((u8 *)base - (-func_800BBEAC((M2C_UNK *)func_801B60A0) * 32));
            t->unk4 = D_801F10CC[i];
            t->unk6 = D_801F10FC[i];
            {
                s16 v = D_801F10DC[i];
                t->unk18 = -0xAF5;
                t->unk1A = 0x190;
                t->unk1C = i;
                t->unk8 = v;
            }
            t->unkE = -(t->unk6 / 7);
            t->unk1E = D_801F10BC[i];
            t3 = (MgTask *)((u8 *)base - (-func_800BBEAC((M2C_UNK *)func_801B5C1C) * 32));
            *((HdB8 *)(&t3->unk4)) = *((HdB8 *)(&t->unk4));
            t3->unk6 = -0x46;
            t3->unkE = 0x6E;
            t3->unk12 = -8;
            t3->unk18 = 2;
            t3->unk1C = idx;
            {
                u8 *p;
                s32 cur;
                p = (u8 *)D_801F1240;
                j = 0;
                cur = off;
loop:
                *((s16 *)(p + cur)) = 0;

                cur += 0x18;
                j++;
                if (j < 0x12C) {
                    goto loop;
                }
            }
        }
        off += 0x1C20;
        i++;
        idx++;
    } while (i < 4);
    if (task->unk2 >= D_801F10F8) {
        task->unk0 = -1;
    }
    task->unk2++;
}

void func_801B64FC(void) {
    MgSVec rot;
    MgSVec sv;
    MgMat m1;
    MgMat m2;
    MgVec sc;
    MgVec w;
    MgTask *p;
    s32 idx;
    s32 t;
    s32 x;
    s32 k;
    HdSt *q;

    p = (MgTask *)&D_80162978[D_8015169C];
    idx = p->unk1C;
    sv.vx = D_801F110C[idx].v;
    sv.vy = 10;
    sv.vz = D_801F111C[idx].v;
    func_8003B27C(&D_801F7918, &sv, (MgVec *)&m1.t[0]);
    m1.t[0] += D_801F7918.t[0];
    m1.t[1] += D_801F7918.t[1];
    m1.t[2] += D_801F7918.t[2];
    D_801F1140.d = (p->unk2 + p->unk18) % 8;
    if (p->unk2 < 8) {
        t = p->unk2 * 10;
    } else {
        t = 0x50;
    }
    q = &D_801F1140;
    D_801F1140.c = t;
    D_801F1140.b = t;
    q->a = t;
    k = 0x1900;
    sc.vx = sc.vy = sc.vz = k;
    rot.vx = 0;
    rot.vy = p->unk14 * 0x800;
    rot.vz = 0;
    func_8003C21C(&rot, &m1);
    func_8003B35C(&m1, &sc);
    func_8003B48C(&m1);
    func_8003A08C((MgVec *)&m1.t[0], &w);
    k = -0x320;
    m2.t[0] = (w.vx * k >> 12) + m1.t[0];
    m2.t[1] = (w.vy * k >> 12) + m1.t[1];
    m2.t[2] = (w.vz * k >> 12) + m1.t[2];
    func_8003B51C(&m2);
    D_80163C74 = func_800D4D90((u8 *)&D_801F1140 - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    D_801F1140.d = (D_801F1140.d + 4) % 8;
    rot.vy = p->unk16 * 0x800;
    func_8003C21C(&rot, &m1);
    func_8003B35C(&m1, &sc);
    func_8003B48C(&m1);
    D_80163C74 = func_800D4D90((u8 *)&D_801F1140 - 4, D_801517C0 + 0x70, 0xC, D_80163C74);
    ((MgScratch *)0x1F800000)->unk0 = D_801DC250;
    ((MgScratch *)0x1F800000)->unk4 = 0x88;
    x = 0x1000 - ((t & 0xFF) << 6);
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = x;
    ((MgScratch *)0x1F800000)->unkC = 0;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (x < 0) {
        ((MgScratch *)0x1F800000)->unkA = 0;
    }
    k = func_80039A74(p->unk1A);
    if (k < 0) {
        k = -k;
    }
    k += 0x300;
    if (k > 0x1000) {
        k = 0x1000;
    }
    ((MgScratch *)0x1F800000)->unkA = 0x1000 - (k * (0x1000 - ((MgScratch *)0x1F800000)->unkA) >> 12);
    if (((MgScratch *)0x1F800000)->unkA < 0) {
        ((MgScratch *)0x1F800000)->unkA = 0;
    }
    D_801F1148.m[0][0] = D_801F1148.m[1][1] = D_801F1148.m[2][2] = 0x1CCC;
    func_8003B48C(&D_801F1148);
    m2.t[0] += 0; /* the game stores t[0] back unchanged */
    m2.t[1] -= 0x32;
    func_8003B51C(&m2);
    func_8003B69C(0, 0, 0);
    D_80163C74 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (D_801F78D4 < 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (D_801F1140.d == 0) {
            p->unk16 = func_80042DA8() % 2;
        }
        if (D_801F1140.d == 4) {
            p->unk14 = func_80042DA8() % 2;
        }
        p->unk1A = (u16)p->unk1A + D_801F112C[idx].v;
        p->unk2++;
    }
}

void func_801B69C4(void) {
    MgSVec rot;
    MgSVec sv;
    MgMat m1;
    MgMat m2;
    MgVec v;
    MgTask *p;
    MgLineG2 *t;

    rot.vy = 0x264;
    rot.vx = 0;
    rot.vz = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    func_8003BF8C(&rot, &m1);
    sv.vx = 0;
    sv.vy = 0x834;
    sv.vz = 0;
    rot.vx = (u16)p->unkC;
    rot.vy = 0x12C;
    rot.vz = 0;
    func_8003C21C(&rot, &m2);
    func_8003B16C(&m2, &m1);
    func_8003B27C(&m2, &sv, (MgVec *)&m1.t[0]);
    v.vx = v.vy = v.vz = 0x1656;
    m1.t[1] -= 0x19C8;
    func_8003B35C(&m1, &v);
    func_8003A63C(&D_801F78D8, (M2C_UNK *)&m1, &D_801F7918);
    func_8003B48C(&D_801F7918);
    func_8003B51C(&D_801F7918);
    ((MgScratch *)0x1F800000)->unk0 = D_801DB700;
    ((MgScratch *)0x1F800000)->unk4 = 0x80;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = 0;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    if (p->unk2 < 0xC) {
        ((MgScratch *)0x1F800000)->unk4 = 0x88;
        ((MgScratch *)0x1F800000)->unkA = 0x1000 - p->unk2 * 0x155;
    }
    func_8003B69C(0, 0, 0);
    t = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_80163C74);
    ((MgScratch *)0x1F800000)->unk0 = D_801DD3B4;
    D_80163C74 = t;
    ((MgScratch *)0x1F800000)->unk4 = 0xA0;
    D_80163C74 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, t);
    if (D_801F78D4 < 0) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkC = (u32)(func_80039B40(p->unk12) * 0x19) >> 9;
        p->unk12 = (u16)p->unk12 + 0x40;
        p->unk2++;
    }
}

void func_801B6C34(void) {
    MgObj20 *p;
    MgTask *q;
    s32 i;
    s16 t;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 2) {
            i = 0;
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B69C4)];
            q->unkC = 0xC8;
            q->unk12 = 0x40;
            do {
                q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B64FC)];
                q->unk14 = func_80042DA8() % 2;
                q->unk16 = q->unk14 ^ 1;
                q->unk18 = func_80042DA8() % 8;
                t = func_80042DA8() % 4;
                q->unk1C = i;
                q->unk1A = t << 10;
                i++;
            } while (i < 4);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B6D74(void) {
    MgTask *p;
    HdBlk *h;
    HdTrail *tr;
    HdSc4 *sc;
    s32 s0;
    s32 n;
    s32 i;
    s32 last;

    sc = (HdSc4 *)0x1F800000;
    p = (MgTask *)&D_80162978[D_8015169C];
    h = &D_801F1250[p->unk1C];
    tr = &D_801F34D0[p->unk1C];
    sc->vC8.vx = 0;
    sc->vC8.vy = p->unkE;
    sc->vC8.vz = 0;
    func_8003BF8C(&sc->vC8, &sc->mD0);
    if (p->unk2 == 0) {
        sc->v28.vx = 0;
        sc->v28.vy = 0;
        sc->v28.vz = -p->unk18;
        func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
        sc->v28.vx = (u16)sc->v28.vx + (u16)p->unk4;
        sc->v28.vy = (u16)sc->v28.vy + (u16)p->unk6;
        sc->v28.vz = (u16)sc->v28.vz + (u16)p->unk8;
        for (s0 = 0; s0 < h->wrap - 1; s0++) {
            ((MgSVec *)(h->cur * 8 + (s32)tr))->vx = sc->v28.vx;
            ((MgSVec *)(h->cur * 8 + (s32)tr))->vy = sc->v28.vy;
            ((MgSVec *)(h->cur * 8 + (s32)tr))->vz = sc->v28.vz;
            func_801B35F0(h, &tr->v[h->cur]);
            sc->v28.vy = (u16)sc->v28.vy + (u16)p->unk1A;
        }
    }
    sc->v28.vx = -(p->unk14 >> 1);
    sc->v28.vy = 0;
    sc->v28.vz = 0;
    sc->v30.vx = p->unk14 >> 1;
    sc->v30.vy = 0;
    sc->v30.vz = 0;
    func_8003B2CC(&sc->mD0, &sc->v28, &sc->v28);
    func_8003B2CC(&sc->mD0, &sc->v30, &sc->v30);
    func_8003B48C(&D_801F78D8);
    func_8003B51C(&D_801F78F8);
    sc->wA8 = D_801F116C;
    sc->wAC = sc->wB0 = D_801F1168;
    s0 = h->start;
    last = h->num - 1;
    sc->v38 = *h->pos[s0];
    sc->v48.vx = (u16)sc->v38.vx + (u16)sc->v28.vx;
    sc->v48.vy = (u16)sc->v38.vy + (u16)sc->v28.vy;
    sc->v48.vz = (u16)sc->v38.vz + (u16)sc->v28.vz;
    sc->v50.vx = (u16)sc->v38.vx + (u16)sc->v30.vx;
    sc->v50.vy = (u16)sc->v38.vy + (u16)sc->v30.vy;
    sc->v50.vz = (u16)sc->v38.vz + (u16)sc->v30.vz;
    func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);
    i = 1;
    if (last > 0) {
        do {
            if (s0 >= h->wrap) {
                s0 = 0;
            }
            n = s0 + 1;
            if (n >= h->wrap) {
                n = 0;
            }
            sc->w88 = sc->w68;
            sc->w8C = sc->w6C;
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->v38 = *h->pos[n];
            sc->v48.vx = (u16)sc->v38.vx + (u16)sc->v28.vx;
            sc->v48.vy = (u16)sc->v38.vy + (u16)sc->v28.vy;
            sc->v48.vz = (u16)sc->v38.vz + (u16)sc->v28.vz;
            sc->v50.vx = (u16)sc->v38.vx + (u16)sc->v30.vx;
            sc->v50.vy = (u16)sc->v38.vy + (u16)sc->v30.vy;
            sc->v50.vz = (u16)sc->v38.vz + (u16)sc->v30.vz;
            func_801B32FC(sc, &sc->v48, &sc->v50, &sc->v48);
            func_801B30D0((HdObj *)sc, i, last);
            i++;
            s0++;
        } while (i <= last);
    }
    if (p->unk2 >= p->unk1E - 1) {
        p->unk0 = -1;
        D_801F124C--;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < p->unk1E / 2) {
            p->unk14 = (u16)p->unk14 + (u16)p->unk16;
        } else {
            p->unk14 = (u16)p->unk14 - (u16)p->unk16;
        }
        p->unk2++;
    }
}

extern s32 D_801F125C[];

void func_801B7270(void)
{
  HdBlk *b;
  MgTask *t;
  MgTask *task;
  s32 limit;
  s32 i;
  s32 r;
  if (D_80062D98 != 0)
  {
    return;
  }
  task = &D_80162978[D_8015169C];
  if (task->unk2 == 0)
  {
    task->unk1E = 1;
  }
  if (((u16) (task->unk2 - 2)) < 0x11U)
  {
    limit = task->unk1E;
    if (((task->unk2 % 3) << 0x10) == 0)
    {
      limit = task->unk1E++;
    }
    if (limit >= 6)
    {
      limit = 5;
    }
    for (i = 0; (i < limit) && (D_801F124C < 0x1F); i++)
    {
      t = &D_80162978[func_800BBEAC((s32 *) func_801B6D74)];
      t->unk8 = 0;
      t->unk4 = 0;
      t->unk6 = 0;
      r = func_80042DA8();
      t->unkE = (r % 0x800) + (D_801F124C * 0x12C);
      r = ((func_80042DA8() % 370) + 0x82) + task->unk2;
      t->unk14 = (t->unk16 = r / 2);
      t->unk18 = (func_80042DA8() % 1250) + 0x60E;
      t->unk1A = -((func_80042DA8() % 0xFA) + 0xFA);
      t->unk1C = D_801F124C;
      t->unk1E = (func_80042DA8() % 4) + 4;
      b = &D_801F1250[D_801F124C];
      b->num = 0;
      b->start = 0;
      D_801F125C[D_801F124C * 0x45] = 0xE;
      D_801F1250[D_801F124C].cur = 0;
      D_801F124C++;
    }

  }
  if (task->unk2 >= 0x12)
  {
    task->unk0 = -1;
  }
  task->unk2++;
}

void func_801B7594(void) {
    MgTask *p;
    HdBlk *h;
    HdTrail *tr;
    HdScratch *sc;
    s32 s1;
    s32 n;
    s32 i;
    s32 j;
    s32 last;
    s32 t;

    p = (MgTask *)&D_80162978[D_8015169C];
    sc = (HdScratch *)0x1F800000;
    h = &D_801F1250[p->unk1C];
    tr = &D_801F34D0[p->unk1C];
    if (D_80062D98 == 0) {
        if (p->unk2 == 0 || (p->unk2 >= 2 && p->unk2 <= 4)) {
            tr->v[h->cur] = *(MgSVec *)&p->unk4;
            func_801B35F0(h, &tr->v[h->cur]);
        }
    }
    if (p->unk2 == 0) {
        p->unk2 = p->unk2 + 1;
        return;
    }
    sc->wA8 = D_801F117C;
    sc->wAC = sc->wB0 = D_801F1178;
    s1 = h->start;
    last = h->num - 1;
    sc->v38 = *h->pos[s1];
    func_801B3434(sc, &sc->v38, 0x20, 0xBB8);
    func_8003B48C(&D_801F78D8);
    func_8003B51C(&D_801F78F8);
    func_801B3354(sc, 0x20);
    i = 1;
    if (last > 0) {
        do {
            if (s1 >= h->wrap) {
                s1 = 0;
            }
            n = s1 + 1;
            if (n >= h->wrap) {
                n = 0;
            }
            sc->w20 = sc->w1C;
            sc->wB4 = sc->wB0;
            sc->v38 = *h->pos[n];
            for (j = 0; j < 0x20; j++) {
                D_801F77D0[j] = D_801F76D0[j];
                D_801F74D0[j].vy = sc->v38.vy;
            }
            func_801B3354(sc, 0x20);
            func_801B2D04(sc, i, last, 0x20);
            i++;
            s1++;
        } while (i <= last);
    }
    if (D_80062D98 == 0) {
        t = p->unk2;
        if (t >= 2) {
            t -= 2;
            if (t < 3) {
                p->unk6 += p->unk1A;
            } else {
                t -= 3;
                if (t < 8) {
                    s1 = (t + 1) << 9;
                    if (s1 > 0x1000) {
                        s1 = 0x1000;
                    }
                    func_8003B69C(D_801F1170[0], D_801F1170[1], D_801F1170[2]);
                    func_8003B710(&D_801F1174, s1, &D_801F117C);
                } else {
                    t -= 8;
                    if (t < 6) {
                        D_801F1174 = *(MgB4 *)D_801F1170;
                    } else {
                        t -= 6;
                        if (t < 10) {
                            s1 = t * 0x199;
                            func_8003B69C(0, 0, 0);
                            func_8003B710(D_801F1170, s1, &D_801F1178);
                            func_8003B710(&D_801F1174, s1, &D_801F117C);
                        } else {
                            p->unk0 = -1;
                        }
                    }
                }
            }
        }
        p->unk2++;
    }
}

void func_801B79A4(void) {
    MgObj20 *p;
    MgTask *q;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 8) {
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B7594)];
            q->unk1A = -0xD48;
            q->unk8 = 0;
            q->unk4 = 0;
            q->unk6 = 0;
            q->unk1C = 0x1F;
            D_801F33C8 = 5;
            D_801F33C4 = 0;
            D_801F33C0 = 0;
            D_801F33BC = 0;
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

s32 func_800D2538(void *, s32);
extern s32 D_801F0CA8[];
extern u16 D_801F1188;
extern MgMat D_801F118C;
extern u8 D_801F11AC[];

void func_801B7A70(void)
{
  MgMat sp10;
  HdPart *s7;
  HdPart *s0;
  HdPart *s2;
  MgTask *fp;
  s32 s3;
  int new_var;
  s32 s6;
  s32 v1;
  s32 s0_ang;
  s32 s1;
  s32 r;
  u16 t0;
  u16 *p88;
  MgMat *mat;
  fp = &D_80162978[D_8015169C];
  new_var = 0xE38;
  s7 = (HdPart *) (((u8 *) D_801F1240) + 0x8CA0);
  s3 = 0;
  p88 = &D_801F1188;
  mat = &D_801F118C;
  do
  {
    s0 = &s7[s3];
    if (s0->on != 0)
    {
      *p88 = (u16) s0->age;
      *(((s32 *) p88) - 1) = D_801F0CA8[s0->pad14];
      t0 = (u16) s0->sc;
      mat->m[2][2] = t0;
      mat->m[1][1] = t0;
      mat->m[0][0] = t0;
      mat->t[0] = s0->x;
      (*mat).t[1] = s0->y;
      mat->t[2] = s0->z;
      func_8003A63C(&D_801F7958, mat, &sp10);
      func_8003B48C(mat);
      func_8003B51C(&sp10);
      D_80163C74 = func_800D4D90(((u8 *) p88) - 8, D_801517C0 + 0x70, 0xC, D_80163C74);
      if (D_80062D98 == 0)
      {
        s0->x += s0->vx;
        s0->y += s0->vy;
        s0->z += s0->vz;
        s0->vx -= s0->vx >> 4;
        s0->vz -= s0->vz >> 4;
        s0->sc -= s0->padA;
        s0->vy += s0->pad12;
        if (s0->age < 5)
        {
          s0->pad12++;
        }
        if ((s0->age >= 0xF) || (s0->sc < 0))
        {
          s0->on = 0;
        }
        s0->age++;
      }
    }
    s3++;
  }
  while (s3 < 0xC8);
  if (D_80062D98 == 0)
  {
    func_800D2538(D_801F11AC, (((fp->unk2 % 15) << 16) >> 11) + (u8 *)D_801F7978);
    if (D_801F78D4 < 0)
    {
      fp->unk0 = -1;
    }
    s6 = (func_80042DA8() % 6) + 6;
    for (s3 = 0; s3 < s6; s3++)
    {
      for (v1 = 0; v1 < 0xC8; v1++)
      {
        if (s7[v1].on == 0)
        {
          break;
        }
      }

      if (v1 >= 0xC8)
      {
        break;
      }
      s2 = (HdPart *) ((v1 * 0x18) + ((u32) s7));
      s2->on = 1;
      s2->age = 0;
      s0_ang = func_80042DA8() % 0x1000;
      s1 = (func_80042DA8() % 90) + 0xB4;
      s2->x = (func_80039B40(s0_ang) * s1) >> 12;
      s2->y = -((func_80042DA8() % 30) + 0x1C);
      s2->z = -((func_80039A74(s0_ang) * s1) >> 12);
      s2->padA = (func_80042DA8() % 16) + 8;
      s1 = (func_80042DA8() % 26) + 0x37;
      s2->vx = (func_80039B40(s0_ang) * s1) >> 12;
      s2->vy = -((func_80042DA8() % 12) + 0x18);
      s2->vz = -((func_80039A74(s0_ang) * s1) >> 12);
      s2->pad12 = (func_80042DA8() % 6) + 4;
      s2->pad14 = func_80042DA8() % 16;
      r = new_var;
      s0_ang = (func_80042DA8() % 1664) + 0x840;
      s2->sc = (r * (-(-s0_ang))) >> 12;
    }

    fp->unk2++;
  }
}

void func_801B8014(void) {
    HdCell *q;
    s32 i;

    D_80162978[D_8015169C].unk0 = -1;
    func_800BBEAC((void *)func_801B7A70);
    q = (HdCell *)D_801F1240 + 0xC7;
    for (i = 0xC7; i >= 0; i--) {
        *(s16 *)((u8 *)q + 0x8CA0) = 0;
        q--;
    }
}

void func_801B8084(void) {
    MgObj20 *p;
    MgTask *q;
    s32 t;
    s32 u;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0x1A) {
            q = (MgTask *)func_800D4FA8(1);
            q->unk4 = 0;
            q->unk6 = -0x1B8;
            u = D_801F0C60.t[2];
            if (D_801F0CA0.vy == 0) {
                t = u + 0x36B;
            } else {
                t = u - 0x36B;
            }
            q->unk8 = t;
            q->unk10 = (u16)D_801F0CA0.vy;
            D_80153BBE.v = 0xE00;
            func_800BBEAC((void *)func_801B8014);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B8150(void) {
    MgSVec rot;
    MgMat m;
    MgVec v;
    MgTask *p;
    s32 t;
    s32 c;

    p = (MgTask *)&D_80162978[D_8015169C];
    if (D_801F78D4 < 0) {
        p->unk0 = -1;
        return;
    }
    rot.vx = 0;
    rot.vy = (u16)p->unkE;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = 0;
    m.t[1] = 0;
    m.t[2] = 0;
    v.vz = 0x1000;
    v.vx = 0x1000;
    v.vy = p->unk14;
    func_8003B35C(&m, &v);
    func_8003A63C(&D_801F7958, &m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ((MgScratch *)0x1F800000)->unk0 = D_801DAD8C;
    ((MgScratch *)0x1F800000)->unk4 = 8;
    ((MgScratch *)0x1F800000)->unk8 = 0;
    ((MgScratch *)0x1F800000)->unkA = c = 0x80;
    ((MgScratch *)0x1F800000)->unkC = 0x20;
    ((MgScratch *)0x1F800000)->unkE = 0;
    t = p->unk2;
    if (t >= 8) {
        ((MgScratch *)0x1F800000)->unkA = c - (t - 8) * 0x15;
    }
    D_80163C74 = func_800D29D4((MgScratch *)0x1F800000, D_801517C0 + 0x70, 0xC, D_80163C74);
    if (p->unk2 >= 0xE) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        p->unkE = p->unkE;
        p->unk14 = (u16)p->unk14 + (u16)p->unk16;
        p->unk2++;
        p->unk16 = (u16)p->unk16 - (p->unk16 >> 3);
    }
}

void func_801B8314(void) {
    MgObj20 *p;
    MgTask *q;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 >= 2 && p->unk2 % 6 == 2) {
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B8150)];
            q->unkE = 0;
            q->unk16 = 0x400;
            q->unk14 = 0x400;
        }
        if (D_801F78D4 < 0) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B8404(void *arg0, void *arg1) {
    HdScr *s;
    s32 p;
    s32 j;
    s32 tx;
    s32 ty;
    s32 tz;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 cur;
    s16 v;
    u16 x;
    s32 k;

    s = arg1;
    p = (s32)arg0;
again:
    {
        if (*(s16 *)(p + 0x0) != 0) {
            tx = *(s16 *)(p + 0x4);
            ty = *(s16 *)(p + 0x6);
            tz = *(s16 *)(p + 0x8);
            s->near = s->far = 0x7FFFFFFF;
            j = 0;
            s->j1 = s->j2 = 0;
            do {
                cur = s->near;
                dx = tx - s->tbl[j].x;
                dx = dx < 0 ? -dx : dx;
                dy = ty - s->tbl[j].y;
                dy = dy < 0 ? -dy : dy;
                dz = tz - s->tbl[j].z;
                dz = dz < 0 ? -dz : dz;
                dx = dx + dy + dz;
                if (dx < cur) {
                    if (cur < s->far) {
                        s->far = cur;
                        s->j2 = s->j1;
                    }
                    s->near = dx;
                    s->j1 = j;
                }
                j++;
            } while (j < 0x14);
            j = *(s16 *)(p + 0x14);
            s->w88 = *(s16 *)(p + 0x0) & 0xF;
            s->w84 = *(s32 *)(p + 0xC) | 0x2E000000;
            do {
                dz = 0;
            } while (0);
            if (D_80062D98 != 0) {
                dy = 0;
                dx = 0;
            } else {
                do {
                    dx = s->tbl[s->j1].vx / j + (s16)(s->tbl[s->j2].vx >> 1) / j;
                    dy = s->tbl[s->j1].vy / j + (s16)(s->tbl[s->j2].vy >> 1) / j;
                    dz = s->tbl[s->j1].vz / j + (s16)(s->tbl[s->j2].vz >> 1) / j;
                    j = (u16)*(s16 *)(p + 0x0) + 1;
                    *(s16 *)(p + 0x0) = j;
                    if ((s16)j >= *(s16 *)(p + 0x2)) {
                        cur = j & 0xF;
                        k = 0xF;
                        if (cur == k) {
                            *(s16 *)(p + 0x0) = 0;
                        } else {
                            *(s16 *)(p + 0x2) = *(s16 *)(p + 0x2) + k - cur;
                        }
                    }
                    if (*(s16 *)(p + 0x14) >= 6) {
                        *(s16 *)(p + 0x14) = *(s16 *)(p + 0x14) - 1;
                    }
                } while (0);
                *(s16 *)(p + 0x16) = (u16)*(s16 *)(p + 0x16) + (*(s16 *)(p + 0x16) >> 5);
                if (*(s16 *)(p + 0x12) != 0) {
                    *(s16 *)(p + 0xC) = (u16)*(s16 *)(p + 0xC) - (u16)*(s16 *)(p + 0x10);
                    *(s16 *)(p + 0xE) = (u16)*(s16 *)(p + 0xE) + (u16)*(s16 *)(p + 0x10);
                    if (*(s16 *)(p + 0xC) < 0) {
                        *(s16 *)(p + 0xC) = 0;
                        *(s16 *)(p + 0x12) = *(s16 *)(p + 0x12) ^ 1;
                    }
                } else {
                    *(s16 *)(p + 0xC) = (u16)*(s16 *)(p + 0xC) + (u16)*(s16 *)(p + 0x10);
                    v = (u16)*(s16 *)(p + 0xE) - (u16)*(s16 *)(p + 0x10);
                    *(s16 *)(p + 0xE) = v;
                    if (v < 0) {
                        *(s16 *)(p + 0xE) = 0;
                        *(s16 *)(p + 0x12) = *(s16 *)(p + 0x12) ^ 1;
                    }
                }
            }
            x = *(s16 *)(p + 0x16);
            s->m40.m[2][2] = x;
            s->m40.m[1][1] = x;
            s->m40.m[0][0] = x;
            *(s16 *)(p + 0x4) = tx + dx;
            s->m40.t[0] = *(s16 *)(p + 0x4);
            *(s16 *)(p + 0x6) = ty + dy;
            s->m40.t[1] = *(s16 *)(p + 0x6);
            *(s16 *)(p + 0x8) = tz + dz;
            s->m40.t[2] = *(s16 *)(p + 0x8);
            func_8003AB84(&s->m20, &s->m40.t[0], &s->m60.t[0], dy);
            s->m60.t[0] = s->m60.t[0] + s->m20.t[0];
            s->m60.t[1] = s->m60.t[1] + s->m20.t[1];
            s->m60.t[2] = s->m60.t[2] + s->m20.t[2];
            func_8003B48C(&s->m40);
            func_8003B51C(&s->m60);
            D_80163C74 = func_800D4D90(&s->pad80, D_801517C0 + 0x70, 0xC, D_80163C74);
        }
        p += 8;
        p += 8;
        p += 8;
    }
    if (p < (s32)arg0 + 0x2850) {
        goto again;
    }
}

void func_801B8888(void) {
    MgTask *p;
    HdPart *base;
    HdPart *r;
    HdSc9 *sc;
    s32 i;
    s32 j;
    s32 n;
    s32 t;
    s32 k;
    s32 ang;
    u8 pad[8];

    *(MgMat *)0x1F800020 = D_801F7958;
    base = (HdPart *)D_801F1240;
    p = (MgTask *)&D_80162978[D_8015169C];
    sc = (HdSc9 *)0x1F800000;
    sc->w80 = D_801DAC04;
    sc->h4E = 0;
    sc->h4C = 0;
    sc->h4A = 0;
    sc->h46 = 0;
    sc->h44 = 0;
    sc->h42 = 0;
    sc->w84 = 0x2E686868;
    i = 0;
    do {
        sc->arr[i] = D_801F0CE8[i];
        i++;
    } while (i < 0x14);
    func_801B8404(base, (void *)0x1F800000);
    if (p->unk2 >= 0x44) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 0x28) {
            k = 0x1810;
            n = (0x3C - p->unk2) / 8 + func_80042DA8() % 6;
            i = 0;
            if (n > 0) {
                do {
                    for (j = 0; j < 0x1AE; j++) {
                        if (base[j].on == 0) {
                            break;
                        }
                    }
                    if (j >= 0x1AE) {
                        break;
                    }
                    (r = (HdPart *)(j * 0x18 + (s32)base))->on = func_80042DA8() % 8;
                    r->age = (u16)r->on + 0x18 + func_80042DA8() % 24;
                    ang = func_80042DA8() % 0x1000;
                    i++;
                    t = func_80042DA8() % 460 + 0x3C;
                    r->x = func_80039B40(ang) * t >> 12;
                    r->y = -(func_80042DA8() % 550 + 0x1E);
                    r->z = -(func_80039A74(ang) * t >> 12);
                    t = func_80042DA8() % 6 + 6;
                    r->vy = 0;
                    r->pad12 = 0;
                    r->vx = 0x80;
                    r->vz = 0x80 / t;
                    r->pad14 = func_80042DA8() % 40 + 0x16;
                    ang = func_80042DA8() % 0xE00 + 0x800;
                    r->sc = k * ang >> 12;
                } while (i < n);
            }
        }
        p->unk2++;
    }
}

void func_801B8D48(void) {
    MgMat m;
    u8 pad[8];
    MgTask *p;
    HdPart32 *base;
    HdPart32 *q;
    HdPart32 *r;
    s32 i;
    s32 j;
    s32 n;
    s32 ang;
    s32 t;
    s32 k;

    i = 0;
    p = (MgTask *)&D_80162978[D_8015169C];
    base = (HdPart32 *)D_801F1240 + 0x4FB;
    do {
        q = &base[i];
        if (q->on != 0) {
            D_801F11B4.age = q->age & 0xF;
            D_801F11B4.w4 = *(s32 *)&q->a14 | 0x2E000000;
            D_801F11C0.m[0][0] = D_801F11C0.m[1][1] = D_801F11C0.m[2][2] = q->sc;
            D_801F11C0.t[0] = q->x;
            D_801F11C0.t[1] = q->y;
            D_801F11C0.t[2] = q->z;
            func_8003A63C(&D_801F7958, (M2C_UNK *)&D_801F11C0, &m);
            func_8003B48C(&D_801F11C0);
            func_8003B51C(&m);
            D_80163C74 = func_800D4D90(&D_801F11B4, D_801517C0 + 0x70, 0xC, D_80163C74);
            if (D_80062D98 == 0) {
                q->x = (u16)q->x + (u16)q->vx;
                q->y = (u16)q->y + (u16)q->vy;
                q->z = (u16)q->z + (u16)q->vz;
                q->vx = (u16)q->vx - (q->vx >> 6);
                q->vz = (u16)q->vz - (q->vz >> 6);
                q->sc = (u16)q->sc + (u16)q->padA;
                q->vy = (u16)q->vy + (u16)q->pad12;
                q->pad12 = (u16)q->pad12 - (q->pad12 >> 4);
                if (q->f1A != 0) {
                    q->a14 = (u16)q->a14 - (u16)q->c18;
                    q->b16 = (u16)q->b16 + (u16)q->c18;
                    if (q->a14 < 0) {
                        q->a14 = 0;
                        q->f1A = q->f1A ^ 1;
                    }
                } else {
                    q->a14 = (u16)q->a14 + (u16)q->c18;
                    q->b16 = (u16)q->b16 - (u16)q->c18;
                    if (q->b16 < 0) {
                        q->b16 = 0;
                        q->f1A = q->f1A ^ 1;
                    }
                }
                if (q->age >= 0x17) {
                    q->on = 0;
                }
                q->age++;
            }
        }
        i++;
    } while (i < 0x12C);
    if (D_80062D98 == 0) {
        if (p->unk2 >= 0x1D) {
            p->unk0 = -1;
        }
        if (p->unk2 < 0x1D) {
            k = 0x1810;
            n = (0x3B - p->unk2) / 6 + func_80042DA8() % 6;
            if (n < 10) {
                n = 10;
            }
            i = 0;
            if (n > 0) {
                do {
                    for (j = 0; j < 0x12C; j++) {
                        if (base[j].on == 0) {
                            break;
                        }
                    }
                    if (j >= 0x12C) {
                        break;
                    }
                    r = (HdPart32 *)(j * 0x20 + (s32)base);
                    r->on = 1;
                    r->age = 0;
                    ang = func_80042DA8() % 0x1000;
                    t = func_80042DA8() % 400 + 0x3C;
                    r->x = func_80039B40(ang) * t >> 12;
                    r->y = -(func_80042DA8() % 110 + 0x23);
                    r->z = -(func_80039A74(ang) * t >> 12);
                    r->padA = func_80042DA8() % 16 + 0x20;
                    i++;
                    t = func_80042DA8() % 80 + 0x73;
                    r->vx = func_80039B40(ang) * t >> 12;
                    r->vy = -(func_80042DA8() % 150 + 0x190);
                    r->vz = -(func_80039A74(ang) * t >> 12);
                    r->pad12 = func_80042DA8() % 14 + 0x1C;
                    t = func_80042DA8() % 6 + 6;
                    r->b16 = 0;
                    r->f1A = 0;
                    r->a14 = 0x80;
                    r->c18 = 0x80 / t;
                    ang = func_80042DA8() % 0xB00 + 0x800;
                    r->sc = k * ang >> 12;
                } while (i < n);
            }
        }
        p->unk2++;
    }
}

void func_801B9378(void) {
    MgTask *p;
    HdPart *base;
    HdPart *r;
    HdSc9 *sc;
    s32 i;
    s32 j;
    s32 n;
    s32 t;
    s32 k;
    u8 pad[8];

    *(MgMat *)0x1F800020 = D_801F7958;
    base = (HdPart *)D_801F1240;
    p = (MgTask *)&D_80162978[D_8015169C];
    sc = (HdSc9 *)0x1F800000;
    sc->w80 = D_801DAC04;
    sc->h4E = 0;
    sc->h4C = 0;
    sc->h4A = 0;
    sc->h46 = 0;
    sc->h44 = 0;
    sc->h42 = 0;
    sc->w84 = 0x2E686868;
    i = 0;
    do {
        sc->arr[i] = D_801F0CE8[i];
        i++;
    } while (i < 0x14);
    func_801B8404(base, (void *)0x1F800000);
    if (p->unk2 >= 0x44) {
        p->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        if (p->unk2 < 0x28) {
            i = 0;
            k = 0x1810;
            n = (0x50 - p->unk2) / 6 + func_80042DA8() % 6;
            if (n > 0) {
                do {
                    for (j = 0; j < 0x1AE; j++) {
                        if (base[j].on == 0) {
                            break;
                        }
                    }
                    if (j >= 0x1AE) {
                        break;
                    }
                    (r = (HdPart *)(j * 0x18 + (s32)base))->on = func_80042DA8() % 8;
                    r->age = (s16)(r->on + 0x10) + func_80042DA8() % 14;
                    r->x = func_80042DA8() % 8000 - 4000;
                    r->y = func_80042DA8() % 2100 - 0x3AC;
                    r->z = -(func_80042DA8() % 1500 + 0x190);
                    t = func_80042DA8() % 6 + 6;
                    r->vy = 0;
                    r->pad12 = 0;
                    r->vx = 0x80;
                    r->vz = 0x80 / t;
                    r->pad14 = func_80042DA8() % 40 + 0x16;
                    r->sc = k * (func_80042DA8() % 0xE00 + 0x800) >> 12;
                    i++;
                } while (i < n);
            }
        }
        p->unk2++;
    }
}

void func_801B9820(void) {
    MgObj20 *p;
    HdCell *q;
    s32 i;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 2) {
            func_800BBEAC((void *)func_801B8888);
            q = (HdCell *)D_801F1240 + 0x1AD;
            for (i = 0x1AD; i >= 0; i--) {
                q->unk0 = 0;
                q--;
            }
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B98BC(void) {
    MgObj20 *p;
    MgObj20 *q;
    s32 i;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 2) {
            func_800BBEAC((void *)func_801B8D48);
            q = D_801F1240 + 0x12B;
            for (i = 0x12B; i >= 0; i--) {
                *(s16 *)((u8 *)q + 0x9F60) = 0;
                q--;
            }
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B9960(void) {
    MgObj20 *p;
    MgObj20 *q;
    s32 i;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 2) {
            func_800BBEAC((void *)func_801B9378);
            q = D_801F1240 + 0x12B;
            for (i = 0x12B; i >= 0; i--) {
                *(s16 *)((u8 *)q + 0x9F60) = 0;
                q--;
            }
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801B9A04(void) {
    MgSVec rot;
    MgMat m;
    MgVec scale;
    MgTask *t;
    s32 t_val;
    s32 idx0;
    s32 idx1;
    s32 n;
    s32 step;
    HdColCtx *ctx;

    t = &D_80162978[D_8015169C];
    rot.vx = 0;
    rot.vy = t->unkE;
    rot.vz = 0;
    func_8003BF8C(&rot, &m);
    m.t[0] = t->unk4;
    m.t[1] = t->unk6;
    m.t[2] = t->unk8;
    scale.vx = scale.vy = scale.vz = t->unk14;
    func_8003B35C(&m, &scale);
    func_8003A63C(&D_800FA63C, (s32 *)&m, &m);
    func_8003B48C(&m);
    func_8003B51C(&m);
    ctx = (HdColCtx *)0x1F800000;
    *(M2C_UNK **)ctx = &D_801DD4B0;
    ctx->shift = 0xC;
    ctx->ot = (MgTag *)(D_801517C0 + 0x70);
    ctx->prim = (HdPolyG4 *)D_80163C74;
    if (t->unk2 < 0x16) {
        idx0 = t->unk18;
        n = t->unk1A;
        idx1 = idx0 + 1;
        step = t->unk2 % n;
        if (idx1 >= 4) {
            idx1 = 0;
        }
        t_val = (0x1000 / n) * step;
        ctx->w138 = D_801F0E28[idx0];
        *(s32 *)&ctx->b13C = D_801F0E28[idx1];
        if ((step == (t->unk1A - 1)) && (D_80062D98 == 0)) {
            t->unk18++;
            if (t->unk18 >= 4) {
                t->unk18 = 0;
            }
        }
    } else {
        idx0 = t->unk18;
        n = t->unk1A;
        idx1 = idx0 + 1;
        step = 0x16 % n;
        if (idx1 >= 4) {
            idx1 = 0;
        }
        t_val = (0x1000 / n) * step;
        ctx->w138 = D_801F0E28[idx0];
        *(s32 *)&ctx->b13C = D_801F0E28[idx1];
        func_8003B69C(ctx->b13C, ctx->b13D, ctx->b13E);
        func_8003B710(&ctx->w138, t_val, &ctx->w138);
        ctx->b13E = 0;
        ctx->b13D = 0;
        ctx->b13C = 0;
        t_val = (t->unk2 - 0x16) * 0x2AA;
    }
    D_80163C74 = (MgLineG2 *)func_801B1940(ctx, t_val);
    if (t->unk2 >= 0x1C) {
        t->unk0 = -1;
    }
    if (D_80062D98 == 0) {
        t->unkE += t->unk12;
        t->unk14 += t->unk16;
        t->unk2++;
    }
}

void func_801B9DD4(s32 arg0) {
    MgB8 tmp;
    MgTask *q;
    s32 i;
    s32 d;
    s32 n;
    s32 u;
    s32 t;
    s32 w;
    s16 h;

    func_800D3994(arg0, D_8015190F[arg0][0], (s16 *)&tmp);
    n = D_801518F6[arg0][0] + 0x100;
    if (n >= 0x76D) {
        n = 0x76C;
    }
    u = (n << 12) / 1250;
    i = 0;
    do {
        q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B9A04)];
        *(MgB8 *)&q->unk4 = tmp;
        q->unkA = func_80042DA8() % 8 + 1;
        d = n * (i + 1);
        q->unk6 += func_80042DA8() % d - (d >> 1);
        q->unkE = 0;
        q->unk12 = func_80042DA8() % 100 + 0x28;
        t = func_80042DA8();
        t %= 0x600;
        w = i * 0x100 + 0x800;
        h = u * (t + w) >> 12;
        q->unk14 = h;
        q->unk16 = h / 20;
        q->unk18 = 0;
        q->unk1C = 0;
        q->unk1A = 5;
        i++;
    } while (i < 1);
}

void func_801BA020(void) {
    MgTask *p;
    MgTask *q;

    if (D_80062D98 == 0) {
        p = (MgTask *)&D_80162978[D_8015169C];
        if ((s16)(p->unk2 % 11) == 0) {
            q = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801B9A04)];
            *(MgB8 *)&q->unk4 = *(MgB8 *)&p->unk4;
            q->unk6 += func_80042DA8() % p->unk14 - (p->unk14 >> 1);
            q->unkE = func_80042DA8() % 0x1000;
            q->unk12 = func_80042DA8() % 100 + 0x28;
            q->unk14 = 0xE14;
            q->unk16 = 0xB4;
            q->unk1A = 5;
            q->unk18 = 0;
        }
        if (p->unk2 >= 0x2C) {
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801BA1EC(s32 arg0) {
    MgTask *p;
    s32 t;

    p = (MgTask *)&D_80162978[func_800BBEAC((void *)func_801BA020)];
    func_800D3994(arg0, D_8015190F[arg0][0], &p->unk4);
    t = D_801518F6[arg0][0] + 0x100;
    if (t >= 0x76D) {
        t = 0x76C;
    }
    p->unk14 = t;
}

void func_801BA298(void) {
    MgObj20 *p;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 1) {
            func_800D4FA8(2);
            D_801F78D4 |= 0x80000000;
        }
        if (p->unk2 == 2) {
            func_800D5444(D_801F1244, D_801F1248, 2, (void *)func_801BA1EC);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801BA354(void) {
    MgObj20 *p;
    s32 i;

    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        if (p->unk2 == 0x2A) {
            i = 0;
            do {
                if ((1 << i) & D_801F1244) {
                    func_800D5774(i);
                }
                i++;
            } while (i < 0xA);
            p->unk0 = -1;
        }
        p->unk2++;
    }
}

void func_801BA404(void) {
    MgObj20 *p;
    s32 t;

    func_8003A63C(&D_800FA63C, (M2C_UNK *)&D_801F0C60, &D_801F78D8);
    func_8003A63C(&D_801F78D8, (M2C_UNK *)&D_801F7938, &D_801F7958);
    if (D_80062D98 == 0) {
        p = &D_80162978[D_8015169C];
        t = p->unk2;
        if (t < 5) {
            if (t == 0) {
                func_800BBEAC((void *)func_801B4600);
            }
        } else {
            t -= 5;
            if (t < 0x28) {
                if (t == 0) {
                    func_800BBEAC((void *)func_801B4CAC);
                    func_800BBEAC((void *)func_801B51F0);
                    func_800D55F4(0x22, 0x40, 0x294, 0x295, 0x296);
                }
            } else {
                t -= 0x28;
                if (t >= 0xA) {
                    t -= 0xA;
                    if (t < 0x3C) {
                        if (t == 0) {
                            func_800BBEAC((void *)func_801B5B00);
                        }
                    } else {
                        t -= 0x3C;
                        if (t < 0x3C) {
                            if (t == 0) {
                                func_800BBEAC((void *)func_801B62E0);
                            }
                        } else {
                            t -= 0x3C;
                            if (t < 0x1E) {
                                if (t == 0) {
                                    func_800BBEAC((void *)func_801B6C34);
                                }
                                if (t == 3) {
                                    func_800D55F4(0x22, 0x40, 0x297, 0x298, 0x299);
                                }
                            } else {
                                t -= 0x1E;
                                if (t < 0x1E) {
                                    if (t == 0) {
                                        D_801F124C = 0;
                                        func_800BBEAC((void *)func_801B7270);
                                        func_800BBEAC((void *)func_801B79A4);
                                        func_800BBEAC((void *)func_801B8084);
                                    }
                                } else {
                                    t -= 0x1E;
                                    if (t < 0x30) {
                                        if (t == 0x29) {
                                            func_800D55F4(0x22, 0x40, 0x29A, 0x29B, 0x29C);
                                        }
                                    } else {
                                        t -= 0x30;
                                        if (t >= 0x3E) {
                                            t -= 0x3E;
                                            if (t < 0x1E) {
                                                if (t == 0) {
                                                    func_800BBEAC((void *)func_801B8314);
                                                    func_800BBEAC((void *)func_801B98BC);
                                                }
                                                if (t == 3) {
                                                    func_800D55F4(0x22, 0x40, 0x29D, 0x29E, 0x29F);
                                                }
                                            } else {
                                                t -= 0x1E;
                                                if (t < 0x3E7) {
                                                    if (t == 0) {
                                                        func_800BBEAC((void *)func_801B9960);
                                                        func_800BBEAC((void *)func_801BA298);
                                                        func_800BBEAC((void *)func_801BA354);
                                                    }
                                                    if (t == 0x44) {
                                                        func_800BBEAC((void *)func_801B46B0);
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
        p->unk2++;
    }
}

void func_801BA75C(void) {
    MgTask *q;
    MgObj20 *b;
    MgVec v;
    MgSVec loc;
    s32 i;
    s32 j;
    s32 t;
    s32 k;
    u16 w;
    u16 *p;

    D_80162978[D_8015169C].unk0 = -1;
    b = D_80162978;
    q = (MgTask *)&b[func_800BBEAC((void *)func_801BA404)];
    func_800D54EC(D_801F1244, &q->unk4);
    func_8003C21C(&D_801F0CA0, &D_801F7938);
    v.vx = v.vy = v.vz = 0xE00;
    func_8003B35C(&D_801F7938, &v);
    D_801F7938.t[0] = 0;
    D_801F7938.t[1] = -0x681;
    D_801F7938.t[2] = 0;
    t = q->unk8;
    if (t < D_80151A50[D_801F1248][0]) {
        k = t + 0x157C;
        D_801F0C7C.v = k;
    } else {
        D_801F0CA0.vy = 0x800;
        k = q->unk8 - 0x157C;
        D_801F0C7C.v = k;
    }
    func_8003C21C(&D_801F0CA0, &D_801F0C60);
    loc.vx = 0;
    loc.vy = 0x64;
    loc.vz = 0;
    func_8003C21C(&loc, &D_801F0C80);
    p = D_801BAA92;
    for (i = 0; i < 15; i++) {
        w = *p++;
        D_801F7978[i][0] = 0;
        for (j = 0; j < 15; j++) {
            D_801F7978[j][(j + i) % 15 + 1] = w;
        }
    }
    ((void (*)(s32, s32, s32))func_801B2B1C)((s32)D_801F0E38, (s32)&D_801F0C60, D_801F1248);
}

s32 func_801BA978(arg0, arg1) {
    s32 temp_v0;

    func_800D2980(&D_801BA9FC, 0, 0, 0);
    temp_v0 = func_800BBEAC((void *)func_801BA75C);
    D_801F1240 = &D_801BA9FC;
    D_801F1244 = arg0;
    D_801F1248 = arg1;
    D_801F78D4 = 0;
    return temp_v0;
}
