#include "common.h"
#include "gte.h"
#include "chocobo/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern u8 D_8009D499[];
extern u8 D_800B66CC;

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A0068);

void func_800A7924(ChoMat *arg0, ChoSVec *arg1, ChoSVec *arg2) {
    ChoVec sp10;
    ChoVec sp20;
    ChoVec sp30;
    ChoVec sp40;
    s32 t;

    sp40 = D_800A0068;
    sp10.vx = arg2->vx - arg1->vx;
    sp10.vy = arg2->vy - arg1->vy;
    sp10.vz = arg2->vz - arg1->vz;
    func_8003A08C(&sp10, &sp30);
    func_8003BA10(&sp30, &sp40, &sp10);
    func_8003A08C(&sp10, &sp20);
    func_8003BA10(&sp30, &sp20, &sp10);
    func_8003A08C(&sp10, &sp40);
    t = sp20.vx;
    arg0->m[0][0] = t;
    t = sp20.vy;
    arg0->m[0][1] = t;
    t = sp20.vz;
    arg0->m[0][2] = t;
    t = sp40.vx;
    arg0->m[1][0] = t;
    t = sp40.vy;
    arg0->m[1][1] = t;
    t = sp40.vz;
    arg0->m[1][2] = t;
    t = sp30.vx;
    arg0->m[2][0] = t;
    t = sp30.vy;
    arg0->m[2][1] = t;
    t = sp30.vz;
    arg0->m[2][2] = t;
    func_8003B27C(arg0, arg1, &sp10);
    arg0->t[0] = -sp10.vx;
    arg0->t[1] = -sp10.vy;
    arg0->t[2] = -sp10.vz;
}

void func_800A7AB8(s32 arg0, s32 arg1) {
    s32 *p;

    if (D_800F5054.b[0] == 2) {
        switch (D_800F5055) {
        case 0:
            arg1 = 0;
            break;
        case 1:
            arg1 = (s16)D_800B75D0[D_800B753C].f0 / 2;
            break;
        case 2:
            arg1 = D_800B75D0[D_800B753C].f0;
            break;
        case 3:
            arg1 = D_800B75D0[D_800B753C].f0 * 2;
            break;
        }
        p = &D_800B1358;
        if (*p != 0) {
            func_800A6B9C(D_800B753C, arg1, D_800F505E);
            *p = 0;
        }
    } else {
        func_800A68D4(D_800B753C);
    }
    if ((D_800F5048 != 0 && D_800B7A48 == 0) || (D_800B7A48 != 0 && D_800B764A != 0)) {
        D_800F5054.b[0] = 0xA;
        D_800B759C = -1;
        D_800B753C = D_800B7594;
    }
}

void func_800A7CA4(s32 arg0, s32 arg1) {
    s32 pad[10];
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;

    func_800A7AB8(arg0, arg1);
    switch (D_800F5054.b[0]) {
    case -1:
    default:
        {
            s32 *p1;
            ChoHorse *r6;
            ChoHorse *r;
            ChoCamOff *co;

            r6 = &((ChoHorse *)D_800B75CC)[6];
            D_800B7598 = (r6->f0 + (t0 = D_800B74FC - 10)) % D_800B74FC;
            D_800F507C = (D_800B7598 + D_800B7500[r6->f0].padE[4]) % D_800B74FC;
            p1 = &D_800F5124;
            (*(ChoHalf *)&D_800B134A).v = D_800B135C[*p1].f0 + D_800B75A8;
            r = r6 - 6;
            {
                ChoSVec *sv0;
                s32 s = func_80039A74(((ChoHorse *)D_800B75CC)[6].f32);
                sv0 = &D_800B1348;
                sv0->vx = (sv0->vx + ((ChoHorse *)D_800B75CC)[6].p10.vx - (s >> D_800B135C[*p1].f4)) / 2;
            }
            {
                s32 s2 = func_80039B40(((ChoHorse *)D_800B75CC)[6].f32);
                s32 vz0 = D_800B134C;
                s32 idx = *p1;
                s32 i2 = idx << 1;
                s32 vzsum = vz0 + ((ChoHorse *)D_800B75CC)[6].p10.vz;
                s32 i3;
                co = D_800B135C;
                i3 = i2 + idx;
                (*(ChoHalf *)&D_800B134C).v = (vzsum - (-s2 >> ((s16 *)co)[i3 + 2])) / 2;
                (*(ChoHalf *)&D_800B1352).v = (D_800B1352 * 3 + r[D_800B753C].p10.vy + ((s16 *)co)[i3 + 1]) / 4;
            }
            D_800B1350.vx = (r[D_800B753C].p10.vx * 7 + ((ChoHorse *)D_800B75CC)[6].p10.vx) / 8;
            D_800B1350.vz = (r[D_800B753C].p10.vz * 7 + ((ChoHorse *)D_800B75CC)[6].p10.vz) / 8;
        }
        break;

    case 1:
        D_800B1348 = D_800F5058;
        if (D_800F5055 != 0) {
            ChoRacerC *rc1;
            D_800B7598 = (((ChoHorse *)D_800B75CC)[D_800B753C].f0 + (t1 = D_800B74FC - 60)) % D_800B74FC;
            D_800F507C = (D_800B7598 + 120) % D_800B74FC;
            rc1 = &D_800B75DC[D_800B753C];
            D_800B1350.vx = rc1->f0;
            D_800B1350.vy = rc1->f2;
            D_800B1350.vz = rc1->f4;
        } else {
            D_800B1350 = D_800F5060;
            D_800B7598 = D_800F505E;
            D_800F507C = D_800F5066;
        }
        break;

    case 2:
        {
            s32 *p1;
            s16 *vy6;
            ChoHorse *r6;
            ChoHorse *ri;
            ChoHorse *r2;
            s32 i2;

            r6 = &((ChoHorse *)D_800B75CC)[6];
            {
                s32 idx = D_800B753C;
                s32 f6 = r6->f0;
                ChoHorse *r0;
                s32 off = idx * 0xA4;
                if ((ri = (ChoHorse *)(off + (u8 *)(r0 = r6 - 6)))->f0 < f6) {
                    D_800B7598 = (ri->f0 + (t2 = D_800B74FC - 100)) % D_800B74FC;
                    D_800F507C = f6 + 10;
                } else {
                    D_800F507C = ((s16)(*(s32 *)ri) + (t3 = D_800B74FC + 100)) % D_800B74FC;
                    D_800B7598 = f6 - 15;
                }
            }
            vy6 = &((ChoHorse *)D_800B75CC)[6].p10.vy;
            D_800B1348.vy = *vy6 + D_800F5056;
            p1 = &D_800F5124;
            D_800B1348.vx = ((ChoHorse *)D_800B75CC)[6].p10.vx - (func_80039A74(((ChoHorse *)D_800B75CC)[6].f32) >> D_800B135C[*p1].f4);
            D_800B1348.vz = ((ChoHorse *)D_800B75CC)[6].p10.vz - (-func_80039B40(((ChoHorse *)D_800B75CC)[6].f32) >> D_800B135C[*p1].f4);
            i2 = D_800B753C * 0xA4;
            r2 = (ChoHorse *)((u8 *)vy6 - 1002);
            D_800B1350.vx = (((ChoHorse *)(i2 + (u8 *)r2))->p10.vx + ((ChoHorse *)D_800B75CC)[6].p10.vx) / 2;
            D_800B1350.vy = (((ChoHorse *)(i2 + (u8 *)r2))->p10.vy + *vy6) / 2 + 200;
            D_800B1350.vz = (((ChoHorse *)(i2 + (u8 *)r2))->p10.vz + ((ChoHorse *)D_800B75CC)[6].p10.vz) / 2;
        }
        break;

    case 3:
        {
            s32 *p3;
            ChoSVec *sv;
            ChoRacerC *rc;
            s32 *p2;

            p2 = &D_800B753C;
            D_800B7598 = (((ChoHorse *)D_800B75CC)[*p2].f0 + (t4 = D_800B74FC - 60)) % D_800B74FC;
            D_800F507C = (D_800B7598 + 120) % D_800B74FC;
            rc = D_800B75DC;
            sv = &D_800B1348;
            sv->vx = rc[*p2].f0;
            D_800B1348.vy = rc[*p2].f2;
            D_800B1348.vz = rc[*p2].f4;
            p3 = &D_800B7538;
            D_800B1348.vy += D_800F5058.vy + ((s32 (*)(s32))func_80039B40)(*p3 << 4) / D_800F5058.vx;
            sv->vx -= ((s32 (*)(s32))func_80039B40)(*p3 << 4) / D_800F5058.vz;
            D_800B1348.vz -= ((s32 (*)(s32))func_80039A74)(*p3 << 4) / D_800F5058.pad;
            D_800B1350.vx = rc[*p2].f0;
            D_800B1350.vy = rc[*p2].f2;
            D_800B1350.vz = rc[*p2].f4;
        }
        break;

    case 10:
        {
            ChoSVec *sv;
            s32 *p3;
            s32 *p2;
            ChoRacerC *rc;

            D_800F507C = 70;
            p2 = &D_800B753C;
            p3 = &D_800B7538;
            rc = D_800B75DC;
            sv = &D_800B1348;
            sv->vx = rc[*p2].f0;
            D_800B7598 = D_800B74FC - 20;
            D_800B1348.vy = rc[*p2].f2;
            D_800B1348.vz = rc[*p2].f4;
            D_800B1348.vy += 800;
            sv->vx -= ((s32 (*)(s32))func_80039B40)(*p3 << 4) / 6;
            D_800B1348.vz -= ((s32 (*)(s32))func_80039A74)(*p3 << 4) / 6;
            D_800B1350.vx = rc[*p2].f0;
            D_800B1350.vy = rc[*p2].f2;
            {
                s16 tmp_vz = rc[*p2].f4;
                D_800B1350.vy += 200;
                D_800B1350.vz = tmp_vz;
            }
        }
        break;
    }
    func_800A869C();
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00A8);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00B8);

void func_800A869C(void) {
    ChoVec v;
    ChoMat m;
    ChoSVec r;
    s32 flag;
    s32 *p;

    v = D_800A00A8;
    r = D_800A00B8;
    p = &D_800B759C;
    if (*p != 0) {
        D_800B7340 = D_800B1348;
        D_800B7348 = D_800B1350;
        *p = 0;
    }
    D_800B7348.vx = (D_800B7348.vx * 3 + D_800B1350.vx) / 4;
    D_800B7348.vy = (D_800B7348.vy * 7 + D_800B1350.vy) / 8;
    D_800B7348.vz = (D_800B7348.vz * 3 + D_800B1350.vz) / 4;
    D_800B7340.vx = (D_800B7340.vx * 3 + D_800B1348.vx) / 4;
    D_800B7340.vy = (D_800B7340.vy * 7 + D_800B1348.vy) / 8;
    D_800B7340.vz = (D_800B7340.vz * 3 + D_800B1348.vz) / 4;
    func_800A7924(&m, &D_800B7340, &D_800B7348);
    func_8003C21C(&r, &D_800B7544);
    func_8003B32C(&D_800B7544, &v);
    func_8003B16C(&m, &D_800B7544);
    func_8003B48C(&m);
    func_8003B51C(&m);
    func_8003BC6C(&v, (ChoVec *)D_800B7544.t, &flag);
    func_8003B48C(&D_800B7544);
    func_8003B51C(&D_800B7544);
}

void func_800A8940(s16 arg0) {
    if (arg0 > 0x80) {
        D_800F5084->f40[arg0 - 0x80].f8 = -1;
    } else {
        D_800F5084->f40[arg0].f8 = 1;
    }
}

s32 func_800A89A0(s32 arg0, s32 arg1) {
    s32 v;
    s32 i;

    if ((s16)arg0 >= 0x1000) {
        return 0x400;
    }
    if ((s16)arg0 < -0xFFF) {
        return 0xC00;
    }
    i = (arg0 + 0x1000) & 0x1FFF;
    if ((s16)arg1 <= 0) {
        v = D_800B26CC[0x2000 - i] + 0xC00;
    } else {
        v = D_800B26CC[i] + 0x400;
    }
    return v & 0xFFF;
}

s32 func_800A8A18(ChoSVec *arg0, ChoSVec *arg1) {
    ChoVec v;
    s32 x;
    s32 y;
    s32 i;
    s32 r;

    v.vx = arg1->vx - arg0->vx;
    v.vy = arg1->vy - arg0->vy;
    v.vz = arg1->vz - arg0->vz;
    func_8003A08C(&v, &v);
    x = v.vx;
    y = v.vz;
    if ((s16)x >= 0x1000) {
        return 0x400;
    }
    if ((s16)x < -0xFFF) {
        return 0xC00;
    }
    i = (x + 0x1000) & 0x1FFF;
    if ((s16)y > 0) {
        r = D_800B26CC[i] + 0x400;
    } else {
        r = D_800B26CC[0x2000 - i] + 0xC00;
    }
    return r & 0xFFF;
}

static inline void ChoLink(u8 *buf, s32 idx, s32 ot) {
    ((ChoRowT *)(buf + idx * 0x28))->tag.addr = ((ChoTag *)(buf + ot))->addr;
    ((ChoTag *)(buf + ot))->addr = (u32)(buf + (idx * 0x28 + 0x4010));
}

static inline void ChoLinkP(u8 *ot, u8 *p) {
    ((ChoTag *)p)->addr = ((ChoTag *)ot)->addr;
    ((ChoTag *)ot)->addr = (u32)p;
}

static inline void ChoLinkM(u8 *buf, s32 idx, s32 ot, u32 mk, u32 hi) {
    *(u32 *)(buf + idx * 0x28 + 0x4010) = (*(u32 *)(buf + idx * 0x28 + 0x4010) & hi) | (*(u32 *)(buf + ot) & mk);
    *(u32 *)(buf + ot) = (*(u32 *)(buf + ot) & hi) | ((u32)(buf + (idx * 0x28 + 0x4010)) & mk);
}

static inline void ChoLinkN(u8 *ot, u8 *p, u8 *q, u32 mk, u32 hi) {
    *(u32 *)p = (*(u32 *)p & hi) | (*(u32 *)ot & mk);
    *(u32 *)ot = (*(u32 *)ot & hi) | ((u32)q & mk);
}

void func_800A8AE8(void) {
    ChoPair a[6];
    ChoPair t;
    ChoRacerW *rw;
    ChoRacerW *rw3;
    ChoRacerW *r;
    ChoRacerW *rp;
    u32 i;
    u32 j;
    s32 idx0;
    u8 *buf;
    u8 *buf0;
    u8 *bufa;
    u8 *bufb;
    s32 *pi;
    s32 *pi2;
    u8 **pb;
    u8 **pb2;
    ChoSpt *sa;
    ChoSpt *sb;
    u32 *w1;
    u32 *w2;
    s32 off;
    u8 *sc;
    s32 m;
    s32 kk;
    u32 mk;
    u32 hi;
    s32 kq;
    s32 kr;
    s32 vf;
    u32 cw;
    s32 kw;
    s32 kb;
    s32 kt;
    s16 h;
    ChoRacer *rr;
    s32 va;
    s32 vb;
    s32 vt;
    ChoQ *q1;
    ChoQ *q2;
    ChoQ *q3;
    ChoRowF *f;
    s8 *c1;
    s8 *c2;
    s32 idx1;
    s32 idx2;
    s32 idx3;
    s32 idx4;
    s32 idx5;
    s32 idx6;
    u8 *buf1;
    u8 *buf2;
    u8 *buf3;
    u8 *buf4;
    u8 *buf5;
    u8 *buf6;
    ChoRowQ *rq1;
    ChoRowQ *rq2;

    if (!(D_800B7538 & 0xF)) {
        rw = (ChoRacerW *)D_800B75CC;
        for (i = 0; i < 6; i++) {
            if (rw[i].f7E != 0) {
                a[i].key = rw[i].f70;
            } else {
                a[i].key = rw[i].f82 + 10;
            }
            a[i].id = i;
        }
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 5; j++) {
                if (a[j].key > a[j + 1].key) {
                    t = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = t;
                }
            }
        }
        i = 0;
        rw3 = (ChoRacerW *)D_800B75CC;
        cw = 0x64808080;
        sa = D_800B7354;
        sb = D_800B73CC;
        w1 = &sa[0].rgbc;
        w2 = &sb[0].rgbc;
        for (; i < 6; i++) {
            off = i * 0x14;
            sc = 0;
            rp = (ChoRacerW *)(a[i].id * 0xA4 + (s32)rw3);
            if (D_800B7A48 != 0) {
                sa[i].x = i * 0x28 + 8;
                sb[i].x = i * 0x28 + 0x10;
                va = D_800B1448[i];
                sb[i].y = va;
                sa[i].y = va + 0x16;
            } else {
                sa[i].x = i * 0x32 + 0x10;
                sb[i].x = i * 0x32 + 0x18;
                vb = D_800B1448[i];
                sb[i].y = vb + 0x8C;
                sa[i].y = vb + 0xA2;
            }
            vf = rp->f92;
            sb[i].v = 0xC7;
            sb[i].u = vf * 0x18 + 0x30;
            if (rp->f7E != 0) {
                vt = *(s32 *)(&D_800B13B4 + rp->f70 * 4);
            } else {
                vt = *(s32 *)(&D_800B13A0 + rp->f80 * 4);
            }
            do {
                sc = (u8 *)(off + (s32)sa);
                sc[0xC] = vt << 5;
            } while (0);
            gte_use(i);
            sa[i].v = 0xDF;
            sb[i].clut = 0x3D67;
            sa[i].clut = (((u16)rp->f92 + 0xFA) << 6) | 0x27;
            sb[i].w = sb[i].h = 0x18;
            sa[i].w = sa[i].h = 0x20;
            *w2 = cw;
            *w1 = cw;
            w1 += 5;
            w2 += 5;
            sb[i].tag.len = 4;
            sa[i].tag.len = 4;
        }
    }
    if (D_800B7A48 != 0) {
        if (D_800B762C != 0) {
            ((ChoBufY *)D_800F5074)->r[D_800F5034].q = D_800B13F8;
        } else {
            ((ChoBufY *)D_800F5074)->r[D_800F5034].q = D_800B1420;
        }
        pi2 = &D_800F5034;
        idx0 = *pi2;
        buf0 = D_800F5074;
        ChoLink(buf0, idx0, 8);
        *pi2 = idx0 + 1;
    }
    m = 0;
    pb = &D_800F5074;
    pi = &D_800F5034;
    mk = 0xFFFFFF;
    hi = 0xFF000000;
    kk = 0x1C6B0;
    for (; m < 6; m++) {
        if (D_800B7478 != 0) {
            kw = D_800B7538;
            ((ChoBufZ *)*pb)->r[*pi].q = D_800B13D0;
            kb = kw & 8;
            if (kb) {
                ((ChoBufZ *)*pb)->r[*pi].q.clut = 0x3CE7;
            } else {
                ((ChoBufZ *)*pb)->r[*pi].q.clut = 0x3D27;
            }
            if (D_800B7A48 == 0) {
                buf1 = *pb;
                idx1 = *pi;
                rq1 = (ChoRowQ *)(buf1 + idx1 * 0x28);
                rq1->q.y += 0x8C;
                rq1->q.x += 8;
            }
            buf2 = *pb;
            idx2 = *pi;
            ChoLinkM(buf2, idx2, 0xC, mk, hi);
            *pi = idx2 + 1;
            ((ChoBufZ *)buf2)->r[*pi].q = D_800B13E4;
            if (kb) {
                ((ChoBufZ *)*pb)->r[*pi].q.clut = 0x3CE7;
            } else {
                ((ChoBufZ *)*pb)->r[*pi].q.clut = 0x3D27;
            }
            if (D_800B7A48 == 0) {
                buf3 = *pb;
                idx3 = *pi;
                rq2 = (ChoRowQ *)(buf3 + idx3 * 0x28);
                rq2->q.y += 0x8C;
                rq2->q.x += 0x12;
            }
            buf4 = *pb;
            idx4 = *pi;
            ChoLinkM(buf4, idx4, 0xC, mk, hi);
            *pi = idx4 + 1;
        }
        if (D_800B7A64 != 0) {
            ((ChoBufZ *)*pb)->r[*pi].q = D_800B73CC[m];
            buf5 = *pb;
            idx5 = *pi;
            ChoLinkM(buf5, idx5, 0xC, mk, hi);
            *pi = idx5 + 1;
            ((ChoBufZ *)buf5)->r[*pi].q = D_800B7354[m];
            buf6 = *pb;
            idx6 = *pi;
            ChoLinkM(buf6, idx6, 0xC, mk, hi);
            *pi = idx6 + 1;
        }
        r = (ChoRacerW *)&D_800B75CC[m];
        if (r->f7E == 0) {
            kq = (s16)r->f10;
            kq = kq / 650;
            f = (ChoRowF *)(*pb + m * 0x18);
            f->q.x0 = f->q.x2 = kq + 0x11A;
            f->q.x1 = f->q.x3 = kq + 0x11D;
            kr = (s16)r->f14;
            kr = kr / 610;
            f->q.y0 = f->q.y1 = kr + 0x28;
            f->q.y2 = f->q.y3 = kr + 0x2B;
            if ((m == D_800B753C) && (D_800B7538 & 8)) {
                c1 = D_800B1370.b + m * 4;
                f->q.r = c1[0];
                ((ChoRowF *)(*pb + m * 0x18))->q.g = c1[1];
                ((ChoRowF *)(*pb + m * 0x18))->q.b = c1[2];
            } else {
                c2 = D_800B1370.b + m * 4;
                q1 = (ChoQ *)(m * 0x18 + (s32)*pb + kk);
                q1->r = (u8)c2[0] >> 1;
                q2 = (ChoQ *)(m * 0x18 + (s32)*pb + kk);
                q2->g = (u8)c2[1] >> 1;
                q3 = (ChoQ *)(m * 0x18 + (s32)*pb + kk);
                q3->b = (u8)c2[2] >> 1;
            }
            if (m == D_800B753C) {
                ChoLinkN(*pb + 4, *pb + m * 0x18 + kk, *pb + (m * 0x18 + kk), mk, hi);
            } else {
                ChoLinkN(*pb + 8, *pb + m * 0x18 + kk, *pb + (m * 0x18 + kk), mk, hi);
            }
        }
    }
    gte_use(mk);
    buf = D_800F5074;
    rr = D_800B75CC;
    ChoLinkP(buf + 0xC, buf + 0x1C740);
    kt = D_800B7A48;
    if (kt != 0) {
        gte_copy(rr, rr);
        gte_use(rr);
        gte_use(rr);
        gte_use(rr);
        if ((D_800B7614 != 0) && (D_800B7538 & 4)) {
            *(s16 *)(buf + 0x1C7CE) = 0x3CA7;
        } else {
            *(s16 *)(D_800F5074 + 0x1C7CE) = 0x2064;
        }
        pb2 = &D_800F5074;
        bufa = *pb2;
        ChoLinkP(bufa + 8, bufa + 0x1C7C0);
        m = 0xD0 - (rr->f68 * 0x44) / rr->f6C;
        if (m >= 0xD2) {
            m = 0xD1;
        }
        h = m;
        *(s16 *)(bufa + 0x1C78E) = h;
        *(s16 *)(bufa + 0x1C78A) = h;
        *(u8 *)(bufa + 0x1C784) = 0xFF;
        *(u8 *)(*pb2 + 0x1C785) = 0x14;
        *(u8 *)(*pb2 + 0x1C786) = 0x14;
        bufb = *pb2;
        ChoLinkP(bufb + 0xC, bufb + 0x1C780);
    }
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00C0);

void func_800A9828(void) {
    s32 buf[50];
    s32 *src;
    u32 i;

    *(ChoRect *)buf = D_800A00C0;
    for (i = 0; i < 48; i++) {
        buf[i + 2] = D_800B2188[i];
    }
    if (D_800B7A48 != 0) {
        switch (D_8009D499[0]) {
        case 1:
            src = D_800B2288;
            break;
        case 2:
            src = D_800B2268;
            break;
        case 3:
            src = D_800B2248;
            break;
        case 0:
        case 4:
            src = D_800B22A8;
            break;
        }
        for (i = 0; i < 8; i++) {
            buf[i + 2] = src[i];
        }
    }
    if (D_8009D499[5] != 0) {
        for (i = 8; i < 16; i++) {
            buf[i + 2] = D_800B2248[i - 8];
        }
    }
    func_80044000(buf, buf + 2);
    if (D_800B7A48 != 0) {
        D_800B1370 = D_800B1388[D_8009D499[0]];
    }
    if (D_8009D499[5] != 0) {
        D_800B1374 = D_800B1375 = D_800B1376 = 0x80;
    }
}

void func_800A9A94(void) {
    ChoRect r;
    s32 sel;
    s32 i;
    s32 tbl;
    u8 *p;
    u8 *q;
    s32 col;
    s32 *pad;
    u8 **pb;

    sel = 0;
    pb = &D_800F5074;
    tbl = (s32)D_8009D488;
    pad = &D_800B7534;
    while (1) {
        *pb = D_800B7A68;
        func_80044244(D_800B7A68, 1);
        func_8003CEDC(3);
        r.w = 0x140;
        r.x = 0;
        r.y = 0;
        r.h = 0x1E0;
        func_80043F6C(&r, 0, 0, 0);
        i = 0;
        p = (u8 *)(sel + tbl);
        q = (u8 *)tbl;
        func_80026A00((s32)*pb);
        func_800269C0((s32)D_80077F64);
        col = (sel & 0xF) * 12;
        for (; i < 0x40; i++) {
            if (sel == i) {
                func_80028E00((sel / 16) << 5, col + 0x10, *p, 4, 2);
            } else {
                func_80028E00((i / 16) << 5, (i & 0xF) * 12 + 0x10, *q, 4, 7);
            }
            q++;
        }
        D_800B7534 = func_8001C808();
        if (D_800B7534 != D_800F5080) {
            if (D_800B7534 & 0x8000) {
                sel--;
                if (sel < 0) {
                    sel = 0x3F;
                }
            }
            if (D_800B7534 & 0x2000) {
                sel++;
                if (sel >= 0x40) {
                    sel = 0;
                }
            }
            if (*pad & 0x20) {
                (*(u8 *)(sel + tbl))++;
            }
            if (*pad & 0x40) {
                (*(u8 *)(sel + tbl))--;
            }
            if (*pad & 0x100) {
                return;
            }
        }
        r.x = 0;
        r.y = 0;
        r.w = 0x100;
        r.h = 0x100;
        D_800F5080 = D_800B7534;
        func_80026A34(0, 1, func_8004656C(0, 1, 0x3C0, 0x100) & 0xFFFF, (s32)&r);
        func_8004433C((s32)D_800F5074);
    }
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00DC);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00E0);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00E4);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00E8);

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A00EC);

void func_800A9D94(void) {
    s32 sp10[3];
    s32 sp_pad[3];
    s32 i;
    s32 idx;
    s32 cnt;
    s32 flag;
    s32 j;
    u8 *buf;
    u8 **pb;
    s32 *p70;
    s32 *p_70;
    s32 *p_3c;
    s32 *p68;
    s32 *p38;
    s32 *pi;
    s32 *pi2;
    s32 idx0;
    s32 idx1;
    s32 idx2;
    s32 idx3;
    u8 *buf0;
    u8 *buf1;
    u8 *buf2;
    u8 *buf3;
    u32 mk;
    u32 hi;
    ChoSlot *slots;
    s32 n1;
    s32 *sp_base;

    D_8009A000 = 0x10;
    D_8009A004 = (s32)D_8007AF64;
    func_8002DA7C();
    cnt = 0;
    func_80043F6C(&D_800B14A0, 0, 0, 0);
    D_800B7444 = 0x384;
    D_800B7448 = 0xF0;
    D_800B744C = 0x140;
    func_800AB410();
    idx = 0;
    pb = &D_800F5074;
    n1 = -1;
    p_3c = &D_800B753C;
    sp_base = sp10;
    gte_copyn(pb, pb);
    gte_copyn(n1, n1);
    gte_copyn(p_3c, p_3c);
    gte_copyn(sp_base, sp_base);
    slots = D_800B7480;
    {
        s32 *t70 = &D_800B7470;
        gte_hide(t70);
        p_70 = t70;
    }
    D_800B7474 = 0;
    *p_70 = 0;
    D_800B7468 = 0;
    sp10[2] = -1;
    sp10[1] = -1;
    sp10[0] = -1;
    D_800B746C = -1;
    gte_keep(sp_pad[0]);
    gte_use10(idx);
    gte_use10(flag);
    gte_use10(flag);
    gte_use10(cnt);
    gte_use10(cnt);
    gte_use(cnt);
    gte_use(cnt);
    gte_use(cnt);
    gte_barrier();
    flag = 0;

    while (1) {
        {
            gte_reg_a0(rbuf);
            gte_reg_v0(rcc);
            gte_reg_v1(rpb);
            rbuf = (s32)D_800B7A68;
            gte_copyn(rbuf, rbuf);
            rcc = D_800B66CC;
            rpb = (s32)*pb;
            gte_copyn(rcc, rcc);
            gte_copyn(rpb, rpb);
            rcc ^= 1;
            D_800B66CC = rcc;
            buf = (u8 *)rbuf;
            if ((u8 *)rpb == buf) {
                buf += 0x1EAE0;
            }
        }
        *pb = buf;
        func_80044244(buf, 0x1000);
        func_80044244(*pb + 0x4000, 1);
        func_80026A00((s32)(*pb + 0x4000));
        func_800269C0((s32)(D_800B66CC != 0 ? D_80078F64 : D_80077F64));
        D_800F5034 = 0;
        D_800B66D0 = D_800F5074;
        func_800ABABC(1);
        if (D_800B7514 >= 0x100) {
            p70 = &D_800F5070;
            if (*p70 > 0) {
                *p70 = 0;
                *D_800F502C -= D_800B1460[D_800F5098][cnt];
                break;
            }
        }
        p38 = &D_800B7538;
        p68 = &D_800B7468;
        (*p38)++;
        (*p68)++;
        D_800B7534 = func_8001C808();
        if (D_800B7534 != D_800F5080) {
            if (D_800B7534 & 0x800) {
                D_800F5070 = 0x10;
            }
            *p68 = 0;
            if (D_800B7534 & 4) {
                (*p_3c)--;
                if ((*p_3c) < 0) {
                    (*p_3c) = 5;
                }
                flag = -1;
            }
            if (D_800B7534 & 9) {
                (*p_3c)++;
                flag = -1;
                if ((*p_3c) >= 6) {
                    (*p_3c) = 0;
                }
            }
            if (D_800B7534 & 0x120) {
                if (D_800B7A48 == 0) {
                    flag = -1;
                    {
                        s32 *p74_a = &D_800B7474;
                        for (j = 0; j < 3; j++) {
                            idx++;
                            if (idx >= 3) {
                                idx = 0;
                            }
                            gte_use(sp_base);
                            gte_use(sp_base);
                            gte_use(sp_base);
                            if (sp_base[idx] == (*p_70) * 10 + *p74_a) {
                                slots[(*p_70) * 3 + *p74_a].f5 = 2;
                                sp_base[idx] = n1;
                                break;
                            }
                        }
                    }
                    if (j == 3) {
                        {
                            s32 *p74_b = &D_800B7474;
                            s32 one_b = 1;
                            for (j = 0; j < 3; j++) {
                                idx++;
                                if (idx >= 3) {
                                    idx = 0;
                                }
                                if (sp_base[idx] == n1 || sp_base[idx] == (*p_70) * 10 + *p74_b) {
                                    slots[(*p_70) * 3 + *p74_b].f5 = one_b;
                                    sp_base[idx] = (*p_70) * 10 + *p74_b;
                                    break;
                                }
                            }
                        }
                        if (j == 3) {
                            gte_reg_a1(p74_c);
                            s32 old;
                            s32 row;
                            idx++;
                            if (idx >= 3) {
                                idx = 0;
                            }
                            old = sp_base[idx];
                            row = old / 10;
                            p74_c = (s32)&D_800B7474;
                            old %= 10;
                            slots[row * 3 + old].f5 = 2;
                            {
                                gte_reg_a0(v70);
                                v70 = *p_70;
                                slots[v70 * 3 + *(s32 *)p74_c].f5 = 1;
                            }
                            sp_base[idx] = (*p_70) * 10 + *(s32 *)p74_c;
                        }
                    }
                    cnt = 0;
                    for (j = 0; j < 3; j++) {
                        if (sp_base[j] != n1) {
                            cnt++;
                        }
                    }
                    if (*D_800F502C < *D_800F502C - D_800B1460[D_800F5098][cnt]) {
                        cnt--;
                        slots[D_800B7470 * 3 + D_800B7474].f5 = 2;
                        sp_base[idx] = n1;
                    }
                } else {
                    goto skip_dpad;
                }
            }
        }
        if (D_800B7A48 == 0 && D_800F5080 != D_800B7534) {
            if (D_800B7534 & 0x8000) {
                (*p_70)--;
                if ((*p_70) < 0) {
                    (*p_70) = 4;
                }
                flag = -1;
            }
            if (D_800B7534 & 0x2000) {
                (*p_70)++;
                flag = -1;
                if ((*p_70) >= 5) {
                    (*p_70) = 0;
                }
            }
            if (D_800B7534 & 0x1000) {
                s32 *p74_d = &D_800B7474;
                (*p74_d)--;
                if ((*p74_d) < 0) {
                    (*p74_d) = 2;
                }
                flag = -1;
            }
            if (D_800B7534 & 0x4000) {
                s32 *p74_e = &D_800B7474;
                (*p74_e)++;
                flag = -1;
                if ((*p74_e) >= 3) {
                    (*p74_e) = 0;
                }
            }
        }
skip_dpad:
        D_800F5080 = D_800B7534;
        func_8003CEDC(1);
        func_80043DD8(0);
        func_8003CEDC(1);
        if (flag != 0) {
            s32 one;
            D_8009A000 = 0x20;
            D_8009A004 = 0x40;
            gte_clob_v1();
            one = 1;
            gte_hide(one);
            D_8009A008 = one;
            func_8002DA7C();
        }
        func_8003CEDC(2);
        func_800443B0((void *)(*pb + 0x1EA70));
        func_800444AC((M2C_UNK *)(*pb + 0x1EACC));
        func_80043F6C((ChoRect *)(*pb + 0x1EA70), 0, 0, 0);
        D_800B159A = func_8004656C(1, 0, 0x1C0, 0x100);
        func_800442DC(&D_800B1584);
        func_800442DC(D_800B155C);
        D_800B159A = func_8004656C(1, 0, 0x240, 0x100);
        func_800442DC(&D_800B1584);
        func_800442DC(D_800B1570);
        func_800AAF1C(D_800B753C);
        gte_pad_loop();
        i = 0;
        pi = &D_800F5034;
        {
            ChoT40 *b15a8 = D_800B15A8;
            mk = 0xFFFFFF;
            hi = 0xFF000000;
            gte_hide(b15a8);
            gte_hide(mk);
            gte_hide(hi);
            gte_use(mk);
            do {
                ((ChoBufY *)*pb)->r[*pi].q = b15a8[D_800F5098 * 10 + i];
                i++;
                idx0 = *pi;
                buf0 = *pb;
                *(u32 *)(buf0 + idx0 * 0x28 + 0x4010) = (*(u32 *)(buf0 + idx0 * 0x28 + 0x4010) & hi) | (*(u32 *)(buf0 + 0x3E80) & mk);
                *(u32 *)(buf0 + 0x3E80) = (*(u32 *)(buf0 + 0x3E80) & hi) | ((u32)(buf0 + (idx0 * 0x28 + 0x4010)) & mk);
                *pi = idx0 + 1;
            } while (i < 10);
        }
        {
            gte_reg_t1(rmk1);
            gte_reg_t3(ri1);
            gte_reg_t5(rpi2);
            gte_reg_t2(rmk2);
            gte_reg_t6(rhi2);
            gte_reg_t0(rhi1);
            gte_reg_t4(rsrc);
            {
                gte_reg_v0(tp);
                gte_reg_v1(r_p5034);
                tp = func_8004656C(0, 0, 0x280, 0x100);
                rmk1 = 0xFFFFFF;
                ri1 = 0;
                r_p5034 = (s32)&D_800F5034;
                gte_hide(rmk1);
                gte_hide(ri1);
                gte_hide(r_p5034);
                rpi2 = r_p5034;
                rmk2 = 0xFFFFFF;
                rhi2 = 0xFF000000;
                rhi1 = 0xFF000000;
                gte_hide(rpi2);
                gte_hide(rmk2);
                gte_hide(rhi2);
                gte_hide(rhi1);
                r_p5034 = *(s32 *)rpi2;
                gte_hide(r_p5034);
                rsrc = (s32)D_800A00DC;
                gte_hide(rsrc);
                D_800B159A = tp;
                tp = r_p5034 * 0x28;
                r_p5034 = (s32)*pb + tp;
                gte_hide(r_p5034);
                ((ChoRowA *)r_p5034)->q = D_800B1584;
            }
            {
                gte_reg_a3(r_i4);
                gte_reg_a1(r_b4);
                gte_reg_a0(r_o4);
                gte_reg_a2(r_q4);
                gte_reg_v1(r_w4);
                gte_reg_v0(r_h4);
                r_i4 = *(s32 *)rpi2;
                r_b4 = (s32)*pb;
                idx1 = r_i4;
                buf1 = (u8 *)r_b4;
                r_o4 = r_i4 * 0x28;
                r_q4 = r_o4 + r_b4;
                r_o4 += 0x4010;
                r_o4 = r_b4 + r_o4;
                r_o4 &= rmk1;
                gte_hide(r_o4);
                r_w4 = *(u32 *)(r_q4 + 0x4010);
                r_h4 = *(u32 *)(r_b4 + 0x20C);
                *(u32 *)(r_q4 + 0x4010) = (r_w4 & rhi1) | (r_h4 & rmk1);
                r_h4 = *(u32 *)(r_b4 + 0x20C);
                gte_hide(r_h4);
                r_i4++;
                *(u32 *)(r_b4 + 0x20C) = (r_h4 & rhi1) | r_o4;
                *(s32 *)rpi2 = r_i4;
            }
            do {
                {
                    gte_reg_a3(r_i4b);
                    gte_reg_a1(r_b4b);
                    gte_reg_v1(r_o4b);
                    gte_reg_a2(r_q4b);
                    gte_reg_v0(r_h4b);
                    gte_reg_a0(r_w4b);
                    {
                        gte_reg_v1(idx_t);
                        gte_reg_v0(o_t);
                        idx_t = *(s32 *)rpi2;
                        gte_hide(idx_t);
                        ri1 += 2;
                        gte_hide(ri1);
                        o_t = idx_t * 0x28;
                        idx_t = (s32)*pb + o_t;
                        gte_hide(idx_t);
                        ((ChoRow20 *)idx_t)->q = ((ChoT20 *)rsrc)[0];
                    }
                    r_i4b = *(s32 *)rpi2;
                    r_b4b = (s32)*pb;
                    idx2 = r_i4b;
                    buf2 = (u8 *)r_b4b;
                    r_o4b = r_i4b * 0x28;
                    r_q4b = r_o4b + r_b4b;
                    r_o4b += 0x4010;
                    r_o4b = r_b4b + r_o4b;
                    r_o4b &= rmk2;
                    gte_hide(r_o4b);
                    r_h4b = *(u32 *)(r_q4b + 0x4010);
                    r_w4b = *(u32 *)(r_b4b + 0x208);
                    *(u32 *)(r_q4b + 0x4010) = (r_h4b & rhi2) | (r_w4b & rmk2);
                    r_h4b = *(u32 *)(r_b4b + 0x208);
                    gte_hide(r_h4b);
                    r_i4b++;
                    *(u32 *)(r_b4b + 0x208) = (r_h4b & rhi2) | r_o4b;
                    {
                        s32 o_n = r_i4b * 0x28;
                        *(s32 *)rpi2 = r_i4b;
                        ((ChoRow20 *)(*pb + o_n))->q = ((ChoT20 *)rsrc)[1];
                    }
                }
                rsrc += 0x28;
                gte_hide(rsrc);
                {
                    gte_reg_a3(r_i4c);
                    gte_reg_a1(r_b4c);
                    gte_reg_a0(r_o4c);
                    gte_reg_a2(r_q4c);
                    gte_reg_v0(r_h4c);
                    gte_reg_v1(r_w4c);
                    r_i4c = *(s32 *)rpi2;
                    r_b4c = (s32)*pb;
                    idx2 = r_i4c;
                    buf2 = (u8 *)r_b4c;
                    r_o4c = r_i4c * 0x28;
                    r_q4c = r_o4c + r_b4c;
                    r_o4c += 0x4010;
                    r_o4c = r_b4c + r_o4c;
                    r_o4c &= rmk2;
                    gte_hide(r_o4c);
                    r_h4c = *(u32 *)(r_q4c + 0x4010);
                    r_w4c = *(u32 *)(r_b4c + 0x208);
                    *(u32 *)(r_q4c + 0x4010) = (r_h4c & rhi2) | (r_w4c & rmk2);
                    r_h4c = *(u32 *)(r_b4c + 0x208);
                    gte_hide(r_h4c);
                    r_i4c++;
                    *(u32 *)(r_b4c + 0x208) = (r_h4c & rhi2) | r_o4c;
                    *(s32 *)rpi2 = r_i4c;
                }
            } while (ri1 < 10);
            i = ri1;
        }
        {
            gte_reg_a0(rb_final);
            gte_reg_t2(rpi_final);
            gte_reg_t1(rmk_final);
            gte_reg_t0(rhi_final);
            {
                gte_reg_v1(rv_idx);
                gte_reg_v0(rv_off);
                rb_final = (s32)*pb;
                gte_copyn(rb_final, rb_final);
                rpi_final = (s32)&D_800F5034;
                rmk_final = 0xFFFFFF;
                gte_hide(rpi_final);
                gte_hide(rmk_final);
                rv_idx = *(s32 *)rpi_final;
                gte_copyn(rv_idx, rv_idx);
                rhi_final = 0xFF000000;
                gte_hide(rhi_final);
                rv_off = rv_idx * 0x28;
                rb_final += rv_off;
                gte_hide(rb_final);
            }
            ((ChoRow20 *)rb_final)->q = ((ChoT20 *)D_800A00DC)[i];
            {
                gte_reg_v0(rv_idx2);
                gte_reg_v1(rv_off2);
                gte_reg_a0(rb_final2);
                rv_idx2 = *(s32 *)rpi_final;
                rb_final2 = (s32)*pb;
                gte_hide(rv_idx2);
                gte_hide(rb_final2);
                rv_off2 = rv_idx2 * 0x28;
                gte_copyn(rv_off2, rv_off2);
                rv_idx2 = *p_3c;
                gte_copyn(rv_idx2, rv_idx2);
                rb_final2 += rv_off2;
                gte_hide(rb_final2);
                *(u8 *)(rb_final2 + 0x401C) = rv_idx2 << 5;
            }
            pi = (s32 *)rpi_final;
            idx3 = *pi;
            buf3 = *pb;
            *(u32 *)(buf3 + idx3 * 0x28 + 0x4010) = (*(u32 *)(buf3 + idx3 * 0x28 + 0x4010) & rhi_final) | (*(u32 *)(buf3 + 0x208) & rmk_final);
            *(u32 *)(buf3 + 0x208) = (*(u32 *)(buf3 + 0x208) & rhi_final) | ((u32)(buf3 + (idx3 * 0x28 + 0x4010)) & rmk_final);
            *pi = idx3 + 1;
        }
        func_800AAC00(*D_800F502C - D_800B1460[D_800F5098][cnt], 0x114, 0xD6);
        func_800AAC00((s16)(*(s16 *)((u8 *)&D_800B7624 + *p_3c * 0xA4) / 34), 0x11C, 0x2B);
        func_800AAC00(*(s32 *)((u8 *)&D_800B7634 + *p_3c * 0xA4) / 10, 0x11C, 0x42);
        flag = 0;
        func_800AD52C();
        func_800AD7B8(&D_800B7654[*p_3c], 6, 0xF0, 0x58);
        func_8004433C((s32)(*pb + 0x3FFC));
        func_8004433C((s32)(*pb + 0x4000));
        func_800AD7E8();
    }
}

void func_800AAC00(u32 arg0, s32 arg1, s32 arg2) {
    ChoSp pk[11];
    s32 *pi;
    u8 **pb;
    s32 *pi2;
    u8 **pb2;
    s32 i;
    ChoRowA *pa;
    s32 idx1;
    u8 *buf1;
    s32 d;
    ChoRowB *pc;
    s32 idx2;
    u8 *buf2;
    ChoRowB *pd;
    s32 idx3;
    u8 *buf3;

    D_800B159A = func_8004656C(0, 0, 0x280, 0x100);
    pi = &D_800F5034;
    pb = &D_800F5074;
    pa = (ChoRowA *)((s32)*pb + *pi * 0x28);
    pa->q = D_800B1584;
    idx1 = *pi;
    buf1 = *pb;
    ((ChoRowT *)(buf1 + idx1 * 0x28))->tag.addr = ((ChoTag *)(buf1 + 0xF4))->addr;
    ((ChoTag *)(buf1 + 0xF4))->addr = (u32)(buf1 + (idx1 * 0x28 + 0x4010));
    *pi = idx1 + 1;
    if (arg0 == 0) {
        pk[0].u = 8;
        pk[0].v = 0xF0;
        pk[0].clut = 0x79E4;
        pk[0].len = 3;
        pk[0].x = arg1;
        pk[0].y = arg2;
        pk[0].rgbc = 0x7C808080;
        pc = (ChoRowB *)((s32)*pb + *pi * 0x28);
        pc->q = pk[0];
        idx2 = *pi;
        buf2 = *pb;
        ((ChoRowT *)(buf2 + idx2 * 0x28))->tag.addr = ((ChoTag *)(buf2 + 0xF0))->addr;
        ((ChoTag *)(buf2 + 0xF0))->addr = (u32)(buf2 + (idx2 * 0x28 + 0x4010));
        *pi = idx2 + 1;
        return;
    }
    for (i = 0; i < 11; i++) {
        d = arg0 % 10;
        pk[i].x = arg1 - i * 12;
        pk[i].y = arg2;
        if (arg0 != 0) {
            pk[i].u = d * 16 + 8;
        } else {
            pk[i].u = 0xF0;
        }
        pk[i].clut = 0x79E4;
        pk[i].v = 0xF0;
        pk[i].len = 3;
        pk[i].rgbc = 0x7C808080;
        pb2 = &D_800F5074;
        pi2 = &D_800F5034;
        pd = (ChoRowB *)((s32)*pb2 + *pi2 * 0x28);
        pd->q = pk[i];
        idx3 = *pi2;
        buf3 = *pb2;
        ((ChoRowT *)(buf3 + idx3 * 0x28))->tag.addr = ((ChoTag *)(buf3 + 0xF0))->addr;
        ((ChoTag *)(buf3 + 0xF0))->addr = (u32)(buf3 + (idx3 * 0x28 + 0x4010));
        *pi2 = idx3 + 1;
        arg0 /= 10;
    }
}

void func_800AAF1C(s32 arg0) {
    ChoMat sp10;
    s16 sp30[3];
    ChoVec sp38;
    ChoPrimB *p;
    ChoRacer *r;
    s32 flag;
    u32 pad;
    u8 *base;
    s32 *p44;
    s32 *pA4;
    ChoGfx **pg;

    {
        ChoRacer *tbl = D_800B75CC;
        sp30[2] = 0x800;
        sp30[0] = 0;
        sp30[1] = 0;
        r = &tbl[arg0];
    }
    func_8003BF8C(sp30, &sp10);
    p44 = &D_800B7444;
    sp38.vx = D_800B744C;
    sp38.vy = D_800B7448;
    sp38.vz = *p44;
    func_8003B32C(&sp10, &sp38);
    func_8003B48C(&sp10);
    func_8003B51C(&sp10);
    func_8003AE38();

    flag = (r->f4C == 2);
    p = (ChoPrimB *) &D_800B1254->prims[r->f92];
    base = p->f1C + p->f1A;

    if ((D_800B7534 & 2) != 0) {
        pad = (u32) D_800B7534 >> 16;
        if (pad & 0x8000) {
            s32 *t = &D_800B14AC;
            (*t)++;
        }
        if (pad & 0x2000) {
            s32 *t = &D_800B14AC;
            (*t)--;
        }
        if (pad & 0x1000) {
            s32 *t = &D_800B14A8;
            (*t)++;
        }
        if (pad & 0x4000) {
            s32 *t = &D_800B14A8;
            (*t)--;
        }
        if (pad & 4) {
            s32 *t = &D_800B14B0;
            (*t)++;
        }
        if (pad & 1) {
            s32 *t = &D_800B14B0;
            (*t)--;
        }
        if (pad & 8) {
            *p44 -= 20;
            if (*p44 < 150) {
                *p44 = 150;
            }
        }
        if (pad & 2) {
            s32 *t = &D_800B7444;
            *t += 20;
            if (*t > 0x800) {
                *t = 0x800;
            }
        }
        if (pad & 0x80) {
            s32 *t = &D_800B744C;
            *t -= 20;
            if (*t < -0x400) {
                *t = -0x400;
            }
        }
        if (pad & 0x20) {
            s32 *t = &D_800B744C;
            *t += 20;
            if (*t > 0x400) {
                *t = 0x400;
            }
        }
        if (pad & 0x10) {
            s32 *t = &D_800B7448;
            *t -= 20;
            if (*t < -0x400) {
                *t = -0x400;
            }
        }
        if (pad & 0x40) {
            s32 *t = &D_800B7448;
            *t += 20;
            if (*t > 0x400) {
                *t = 0x400;
            }
        }
        if (pad & 0x100) {
            D_800B7444 = 900;
            D_800B7448 = 240;
            D_800B744C = 320;
        }
    } else if (D_800B7538 & 2) {
        s32 *t = &D_800B14AC;
        (*t)++;
    }

    pg = &D_800B1254;
    pA4 = &D_800B15A4;
    (*pg)->prims[r->f90].r = p->r = -D_800B14A8;
    (*pg)->prims[r->f90].g = p->g = -D_800B14AC;
    (*pg)->prims[r->f90].b = p->b = -D_800B14B0;

    *pA4 += 0x100;
    if ((*pA4 >> 8) >= *(u16 *)(base + (flag * 16))) {
        *pA4 &= 0xFF;
    }

    *(s32 *)0x1F800000 = 3;
    func_800AF11C(p, &sp10, flag, *pA4 >> 8);
    func_800AE534((ChoPrim *) p);
    *(s32 *)0x1F800000 = 3;
    func_800AF11C((ChoPrimB *) &(*pg)->prims[r->f90], &sp10, flag, *pA4 >> 8);
    func_800AE534(&(*pg)->prims[r->f90]);
    func_8003AED8();
}

void func_800AB410(void) {
    s32 t[2][16];
    s32 *p;
    s32 n;
    s32 found;
    s32 last;
    s32 cnt;
    s32 r;
    s32 i;
    s32 j;
    s32 k;
    s32 x;
    s32 u;
    s32 *t0;
    s32 **tp;
    u8 *e;
    u8 *e2;
    ChoSlot *s;

    switch (D_800F5098) {
    case 0:
        D_800B7458[0] = &D_800B23C0;
        break;
    case 1:
        D_800B7458[0] = &D_800B2380;
        break;
    case 2:
        D_800B7458[0] = &D_800B232C;
        break;
    case 3:
        D_800B7458[0] = &D_800B22D0;
        break;
    }
    n = 0;
    found = 0;
    t0 = D_800B7458[0];
    cnt = *t0;
    D_800B7458[0] = t0 + 1;
    *(s32 *)D_800B745C = ((s32 *)D_800B745C)[1] = ((s32 *)D_800B745C)[2] = -1;
    last = -1;
    tp = &D_800B7458[0];
    p = D_800B745C;
    do {
        r = func_80042DA8() % cnt;
        e = (u8 *)(r * 4 + (s32)*tp);
        if (e[0] != *(s32 *)D_800B745C && e[0] != ((s32 *)D_800B745C)[1] && e[0] != ((s32 *)D_800B745C)[2]) {
            if (e[1] != 0) {
                if (found == 0 || e[3] == 0) {
                    if (D_800B747C != 0) {
                        *p++ = e[0];
                        n++;
                    }
                    e2 = (u8 *)(r * 4 + (s32)*tp);
                    if (e2[3] != 0) {
                        last = e2[0];
                        found = -1;
                    }
                    if (n >= 3) {
                        break;
                    }
                }
            } else if (found == 0 || e[3] == 0) {
                *p++ = e[0];
                n++;
                if (e[3] != 0) {
                    last = e[0];
                    found = -1;
                }
                if (n >= 3) {
                    break;
                }
            }
        }
    } while (n != 3);
    for (n = 0; n < 3; n++) {
        for (j = 0; j < 2; j++) {
            if (((s32 *)D_800B745C)[j] > ((s32 *)D_800B745C)[j + 1]) {
                x = ((s32 *)D_800B745C)[j];
                ((s32 *)D_800B745C)[j] = ((s32 *)D_800B745C)[j + 1];
                ((s32 *)D_800B745C)[j + 1] = x;
            }
        }
    }
    if (last != -1) {
        if (*(s32 *)D_800B745C == last) {
            u = ((s32 *)D_800B745C)[2];
            ((s32 *)D_800B745C)[2] = last;
            *(s32 *)D_800B745C = u;
        } else if (((s32 *)D_800B745C)[1] == last) {
            u = ((s32 *)D_800B745C)[2];
            ((s32 *)D_800B745C)[2] = last;
            ((s32 *)D_800B745C)[1] = u;
        }
    }
    for (n = 0; n < 7; n++) {
        t[0][n] = *(s32 *)D_800B745C;
        t[1][n] = 0;
    }
    for (n = 7; n < 12; n++) {
        t[0][n] = ((s32 *)D_800B745C)[1];
        t[1][n] = 1;
    }
    for (n = 12; n < 15; n++) {
        t[0][n] = ((s32 *)D_800B745C)[2];
        t[1][n] = 2;
    }
    for (n = 0; n < 100; n++) {
        j = func_80042DA8() % 15;
        k = func_80042DA8() % 15;
        x = t[0][j];
        t[0][j] = t[0][k];
        t[0][k] = x;
        x = t[1][j];
        t[1][j] = t[1][k];
        t[1][k] = x;
    }
    for (i = 0; i < 3; i++) {
        for (n = 0; n < 5; n++) {
            s = (ChoSlot *)((u8 *)D_800B7480 + (i * 8 + n * 0x18));
            s->f0 = 0;
            s->f2 = 0;
            s->f3 = 0;
            s->f6 = t[0][i * 5 + n];
            s->f7 = t[1][i * 5 + n];
            s->f5 = 2;
            ((ChoPkt *)((u8 *)D_800D5DD0 + (i * 0x28 + n * 0x78)))->len = 9;
            D_800F48B3[i * 0x28 + n * 0x78] = 9;
        }
    }
    D_800F502C = D_8009D260;
    D_800B753C = 0;
}

INCLUDE_RODATA("../asm/us/chocobo/nonmatchings/text3", D_800A01B8);
