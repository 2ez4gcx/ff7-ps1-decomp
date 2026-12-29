#include "common.h"
#include "gte.h"
#include "condor/decls.h"

void func_800A037C(s32 arg0, s32 arg1) {
    s32 otz;
    s32 p;
    s32 flag;
    CondorSV rot;
    CondorSV rot2;
    CondorV scale;
    CondorMat m;
    CondorGfx *g;
    u8 *q;
    u8 *r;
    s32 t;

    rot2.x = D_8012C4CC - 0x100;
    rot.x = 0;
    rot.y = 0;
    rot.z = 0;
    rot2.z = 0;
    rot2.y = D_8012C4D0 - 0x200;
    scale.x = D_8012C388;
    scale.y = D_8012C388;
    scale.z = D_8012C388;
    func_8003AE38();
    g = D_80129F34;
    g->v[0].x = g->v[2].x = -0x20;
    g->v[1].x = g->v[3].x = D_8012C4D4 * 2;
    g->v[0].y = g->v[1].y = -8;
    g->v[2].y = g->v[3].y = D_8012C4D8 * 2;
    g->v[0].z = g->v[1].z = g->v[2].z = g->v[3].z = D_8012C388 * 2;
    func_8003BF8C(&rot, &m);
    func_8003B35C(&m, &scale);
    func_8003BC6C(&rot2, m.t, &flag);
    func_8003B48C(&m);
    func_8003B51C(&m);
    q = (u8 *)g + 0x6788;
    t = arg1 * 0x18 + 0xC;
    r = q + t;
    func_8003BE8C(&g->v[0], &g->v[1], &g->v[2], &g->v[3], r + 8, r + 0xC, r + 0x10, r + 0x14, &p, &otz, &flag);
    func_80046794(arg0 + otz * 4, r);
    func_80046794(arg0 + otz * 4, q);
    func_8003AED8();
}

M2C_UNK func_800A0548(u8 *arg0, s32 arg1) {
    CondorMat sp28;
    CondorMat sp48;
    CondorSV sp68;
    CondorSV sp70;
    CondorSV sp78;
    s32 sp80[2];
    s32 sp88;
    s32 sp8C;
    s32 sp90;
    CondorMat *uninit_mat;
    void *v6ec;
    CondorObjFull *obj;
    s16 i;
    s32 j;
    CondorTexTri *t;
    CondorMdl *mdl;
    CondorMdlTri *q;
    s32 k;
    u8 n;
    CondorScr *sc;
    CondorMat *m1;
    CondorMat *m2;

    func_8003AE38();
    m1 = &sp28;
    m2 = &sp48;
    gte_use(m2); gte_use(m2);
    D_8012C6DC.x = 0;
    D_8012C6DE = 0;
    D_8012C6E0 = 0;
    D_8012C6E4 = 0;
    D_8012C6E6 = 0;
    D_8012C6E8 = 0;
    v6ec = &D_8012C6EC;
    *(s32 *)v6ec = 0;
    D_8012C6F0 = 0;
    D_8012C6F4 = 0;
    sp68.x = 0;
    sp68.y = 0;
    sp68.z = 0;
    sp70.x = 0;
    sp70.y = 0;
    sp70.z = 0;
    func_8003BF8C(&D_8012C6DC, uninit_mat);
    func_8003B32C((u8 *)uninit_mat, v6ec);
    func_8003B48C(uninit_mat);
    func_8003B51C(uninit_mat);

    obj = (CondorObjFull *)D_800BE8C0;
    for (i = 0; i < 0x28; i++, obj++) {
        s32 *p80 = sp80;
        s32 a4;
        s32 *p88 = &sp88;
        a4 = arg1 << 2;
        if (obj->flags != 0) {
            if ((D_8012C444 + 0xF0) >= obj->y4A && obj->y4A >= (s32)D_8012C444) {
                if ((D_8012C440 + 0x140) >= obj->x48 && obj->x48 >= (s32)D_8012C434) {
                    func_8003AE38();
                    sp68.y = obj->w36;
                    func_8003BF8C(&obj->rot60, m1);
                    gte_ldv0c(&obj->pos50);
                    gte_mvmva(1, 0, 0, 0, 0);
                    gte_stlvnl_c(m1->t);
                    gte_stflg(p80);
                    gte_SetRotMatrix_d(m1);
                    gte_SetTransMatrix(m1);

                    func_8003BF8C(&sp68, m2);
                    func_8003A98C(m2);
                    func_8003B35C(m2, &obj->scale68);
                    gte_ldv0c(&sp70);
                    gte_mvmva(1, 0, 0, 0, 0);
                    gte_stlvnl_c(m2->t);
                    gte_stflg(p80);
                    gte_SetRotMatrix_d(m2);
                    gte_SetTransMatrix(m2);

                    if (obj->b05 != 0 && D_8012C494 == i) {
                        u8 cnt;
                        t = (CondorTexTri *)&D_80107C2C;
                        cnt = *(u8 *)D_80107C28;
                        for (j = 0; j < cnt; j++, t++) {
                            CondorTexPrim *poly;
                            s32 a5;
                            if (((s32 (*)(void *, void *, void *, void *, void *, void *, s32 *, s32 *, s32 *))func_8003BDFC)(&t->v0, &t->v1, &t->v2, &(poly = (CondorTexPrim *)((u8 *)t + (a5 = a4 + arg1) * 8))->xy0, &poly->xy1, &poly->xy2, p88, &sp8C, &sp90) > 0) {
                                gte_use(poly); gte_use(poly);
                                func_80046794(arg0 + sp8C * 4, (u8 *)poly);
                            }
                        }
                    } else {
                        CondorMdlTri *q0;
                        CondorMdl *m;
                        s32 cond;
                        m = &((CondorMdl *)D_800C0990)[i];
                        *(CondorTag **)0x1F800000 = (CondorTag *)arg0;
                        n = m->n;
                        k = 0;
                        cond = k < n;
                        q = q0 = m->tri;
                        sc = (CondorScr *)0x1F800000;
                        if (cond) {
                            CondorMdlTri *qa;
                            u32 m24 = 0xFFFFFF;
                            u32 m8 = 0xFF000000;
                            qa = (CondorMdlTri *)&q0->pr[arg1];
                            do {
                                gte_pad_loop();
                                gte_use(q); gte_use(q);
                                gte_ldv3(&q->v0, &q->v1, &q->v2);
                                gte_rtpt();
                                gte_nclip();
                                gte_stopz(&sc->opz);
                                if (sc->opz > 0) {
                                    CondorMdlPrim *p1 = &qa[k].pr[0];
                                    gte_use(p1); gte_use(p1);
                                    gte_stsxy3(&p1->xy0, &p1->xy1, &p1->xy2);
                                    gte_avsz3();
                                    gte_stotz(&sc->otz);
                                    {
                                        u32 t1 = *(u32 *)&p1->tag;
                                        u32 t2 = *(u32 *)&sc->ot[sc->otz];
                                        *(u32 *)&p1->tag = (t1 & m8) | (t2 & m24);
                                    }
                                    {
                                        u32 t3 = *(u32 *)&sc->ot[sc->otz];
                                        *(u32 *)&sc->ot[sc->otz] = (t3 & m8) | ((u32)p1 & m24);
                                    }
                                }
                                k++;
                                q++;
                            } while (k < n);
                        }
                    }
                    func_8003AED8();
                }
            }
        }
    }

    for (i = 0x28; i < 0x34; i++) {
        obj = &((CondorObjFull *)D_800BE8C0)[i];
        if (obj->flags != 0) {
            CondorMdlTri *q0;
            s32 cond;
            gte_pad_loop();
            func_8003AE38();
            sp68.y = obj->w36;
            func_8003BF8C(&obj->rot60, m1);
            gte_ldv0c(&obj->pos50);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(m1->t);
            gte_stflg(sp80);
            gte_SetRotMatrix_d(m1);
            gte_SetTransMatrix(m1);

            func_8003BF8C(&sp68, m2);
            func_8003A98C(m2);
            func_8003B35C(m2, &obj->scale68);
            gte_ldv0c(&sp70);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(m2->t);
            gte_stflg(sp80);
            gte_SetRotMatrix_d(m2);
            gte_SetTransMatrix(m2);

            mdl = &((CondorMdl *)D_800C0990)[i];
            q = q0 = mdl->tri;
            k = 0;
            *(CondorTag **)0x1F800000 = (CondorTag *)arg0;
            n = mdl->n;
            cond = k < n;
            sc = (CondorScr *)0x1F800000;
            if (cond) {
                do {
                    gte_use(q); gte_use(q);
                    gte_ldv3(&q->v0, &q->v1, &q->v2);
                    gte_rtpt();
                    gte_nclip();
                    gte_stopz(&sc->opz);
                    if (sc->opz > 0) {
                        CondorMdlPrim *p1 = &((CondorMdlTri *)&q0->pr[arg1])[k].pr[0];
                        gte_use(p1); gte_use(p1);
                        gte_stsxy3(&p1->xy0, &p1->xy1, &p1->xy2);
                        gte_avsz3();
                        gte_stotz(&sc->otz);
                        p1->tag.addr = sc->ot[sc->otz].addr;
                        sc->ot[sc->otz].addr = (u32)p1;
                    }
                    k++;
                    q++;
                } while (k < n);
            }
            func_8003AED8();
        }
    }

    for (i = 0x43; i < 0x46; i++) {
        s32 *p80 = sp80;
        s32 *p88 = &sp88;
        obj = &((CondorObjFull *)D_800BE8C0)[i];
        if (obj->flags != 0) {
            func_8003AE38();
            sp68.y = obj->w36;
            func_8003BF8C(&obj->rot60, m1);
            gte_ldv0c(&obj->pos50);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(m1->t);
            gte_stflg(p80);
            gte_SetRotMatrix_d(m1);
            gte_SetTransMatrix(m1);

            func_8003BF8C(&sp68, m2);
            func_8003A98C(m2);
            func_8003B35C(m2, &obj->scale68);
            gte_ldv0c(&sp70);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(m2->t);
            gte_stflg(p80);
            gte_SetRotMatrix_d(m2);
            gte_SetTransMatrix(m2);

            switch (i) {
            case 0x44: {
                u8 cnt;
                t = (CondorTexTri *)D_80109150;
                cnt = D_8010914C;
                for (j = 0; j < cnt; j++, t++) {
                    CondorTexPrim *poly;
                    if (((s32 (*)(void *, void *, void *, void *, void *, void *, s32 *, s32 *, s32 *))func_8003BDFC)(&t->v0, &t->v1, &t->v2, &(poly = &t->pr[arg1])->xy0, &poly->xy1, &poly->xy2, p88, &sp8C, &sp90) > 0) {
                        gte_use(poly); gte_use(poly);
                        func_80046794(arg0 + sp8C * 4, (u8 *)poly);
                    }
                }
                break;
            }
            case 0x43: {
                u8 cnt;
                t = (CondorTexTri *)D_8010A674;
                cnt = D_8010A670;
                for (j = 0; j < cnt; j++, t++) {
                    CondorTexPrim *poly;
                    if (((s32 (*)(void *, void *, void *, void *, void *, void *, s32 *, s32 *, s32 *))func_8003BDFC)(&t->v0, &t->v1, &t->v2, &(poly = &t->pr[arg1])->xy0, &poly->xy1, &poly->xy2, p88, &sp8C, &sp90) > 0) {
                        gte_use(poly); gte_use(poly);
                        func_80046794(arg0 + sp8C * 4, (u8 *)poly);
                    }
                }
                break;
            }
            default: {
                CondorMdlTri *q0;
                s32 cond;
                mdl = &((CondorMdl *)D_800C0990)[i];
                q = q0 = mdl->tri;
                k = 0;
                *(CondorTag **)0x1F800000 = (CondorTag *)arg0;
                n = mdl->n;
                cond = k < n;
                sc = (CondorScr *)0x1F800000;
                if (cond) {
                    do {
                        gte_use(q); gte_use(q);
                        gte_ldv3(&q->v0, &q->v1, &q->v2);
                        gte_rtpt();
                        gte_nclip();
                        gte_stopz(&sc->opz);
                        if (sc->opz > 0) {
                            CondorMdlPrim *p1 = &((CondorMdlTri *)&q0->pr[arg1])[k].pr[0];
                            gte_use(p1); gte_use(p1);
                            gte_stsxy3(&p1->xy0, &p1->xy1, &p1->xy2);
                            gte_avsz3();
                            gte_stotz(&sc->otz);
                            p1->tag.addr = sc->ot[sc->otz].addr;
                            sc->ot[sc->otz].addr = (u32)p1;
                        }
                        k++;
                        q++;
                    } while (k < n);
                }
                break;
            }
            }
            func_8003AED8();
        }
    }

    if (D_8012C3EC == 0xF) {
        func_800A037C((s32)arg0, arg1);
    }
    func_8003AED8();
}

void func_800A115C(u8 *arg0, s32 arg1) {
    CondorMat sp10;
    CondorMat sp30;
    CondorSV sp50;
    CondorSV sp58;
    CondorSV sp60;
    s16 tbl[3][3][3] = {
        { { 2, 0x22, 0x15 }, { 1, 0xC, 0x15 }, { 0, 0, 0 } },
        { { 1, 0xC, 0x15 }, { 0, 0, 0 }, { 2, 0x22, 0x18 } },
        { { 0, 0, 0 }, { 2, 0x22, 0x15 }, { 1, 0xC, 0x18 } },
    };
    s32 spA0;
    CondorMat *uninit_mat;
    void *v6ec;
    CondorObj *obj;
    s16 i;
    s32 j;
    CondorMdl *mdl;
    CondorMdlTri *q;
    s32 k;
    u8 n;
    CondorScr *sc;
    CondorPoly *poly;
    CondorMat *m1;
    CondorMat *m2;

    if (D_8012C3EC == 7) {
        func_8003AE38();
        D_8012C6DC.x = 0;
        D_8012C6DE = 0;
        D_8012C6E0 = 0;
        D_8012C6E4 = 0;
        D_8012C6E6 = 0;
        D_8012C6E8 = 0;
        v6ec = &D_8012C6EC;
        *(s32 *)v6ec = 0;
        D_8012C6F0 = 0;
        D_8012C6F4 = 0;
        sp50.x = 0;
        sp50.y = 0;
        sp50.z = 0;
        sp58.x = 0;
        sp58.y = 0;
        sp58.z = 0;
        func_8003BF8C(&D_8012C6DC, uninit_mat);
        func_8003B32C((u8 *)uninit_mat, v6ec);
        func_8003B48C(uninit_mat);
        func_8003B51C(uninit_mat);
        sp60.x = 0;
        sp60.y = 0;
        sp60.z = D_8012C758;
        func_8003AE38();
        func_8003BF8C((CondorSV *)&D_8012C72C, D_8012C75C);
        func_8003B35C(D_8012C75C, (CondorV *)&D_8012C744);
        m1 = &sp10;
        m2 = &sp30;
        gte_ldv0c(&sp60);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(D_8012C75C->t);
        gte_stflg(&spA0);
        gte_SetRotMatrix_d(D_8012C75C);
        gte_SetTransMatrix(D_8012C75C);

        for (i = 0x34; i < 0x3F; i++) {
            obj = &D_800BE8C0[i];
            if (obj->flags != 0) {
                func_8003AE38();
                sp50.y = *(u16 *)((u8 *)obj + 0x36);
                func_8003BF8C((CondorSV *)((u8 *)obj + 0x60), m1);
                gte_ldv0c((u8 *)obj + 0x50);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(m1->t);
                gte_stflg(&spA0);
                gte_SetRotMatrix_d(m1);
                gte_SetTransMatrix(m1);

                func_8003BF8C(&sp50, m2);
                func_8003A98C(m2);
                func_8003B35C(m2, (CondorV *)((u8 *)obj + 0x68));
                gte_ldv0c(&sp58);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(m2->t);
                gte_stflg(&spA0);
                gte_SetRotMatrix_d(m2);
                gte_SetTransMatrix(m2);

                {
                    CondorMdlTri *q0;
                    s32 cond;
                    mdl = &((CondorMdl *)D_800C0990)[i];
                    q = q0 = mdl->tri;
                    k = 0;
                    *(CondorTag **)0x1F800000 = (CondorTag *)arg0;
                    n = mdl->n;
                    cond = k < n;
                    sc = (CondorScr *)0x1F800000;
                    if (cond) {
                        do {
                            gte_use(q); gte_use(q); gte_use(q);
                            gte_ldv3(&q->v0, &q->v1, &q->v2);
                            gte_rtpt();
                            gte_nclip();
                            gte_stopz(&sc->opz);
                            if (sc->opz > 0) {
                                CondorMdlPrim *p1 = &((CondorMdlTri *)&q0->pr[arg1])[k].pr[0];
                                gte_use(p1);
                                gte_stsxy3(&p1->xy0, &p1->xy1, &p1->xy2);
                                gte_avsz3();
                                gte_stotz(&sc->otz);
                                p1->tag.addr = sc->ot[sc->otz].addr;
                                sc->ot[sc->otz].addr = (u32)p1;
                            }
                            k++;
                            q++;
                        } while (k < n);
                    }
                }
                if (sc->otz > (u32)D_8012C540) {
                    D_8012C540 = sc->otz;
                }
                func_8003AED8();
            }
        }
        func_8003AED8();
        j = 0;
        if (D_8012C478 != 0) {
            for (i = 0x40; i < 0x43; i++) {
                s32 idx;
                obj = &D_800BE8C0[i];
                idx = (D_8012C478 - 1) * 9 + j * 3;
                j++;
                if (obj->flags != 0) {
                    if (((s16 *)tbl)[idx] != 0) {
                        *(u16 *)((u8 *)obj + 0x50) = ((u16 *)tbl)[idx + 1];
                        *(u16 *)((u8 *)obj + 0x52) = ((u16 *)tbl)[idx + 2];
                        func_8003AE38();
                        sp50.y = *(u16 *)((u8 *)obj + 0x36);
                        func_8003BF8C((CondorSV *)((u8 *)obj + 0x60), m1);
                        gte_ldv0c((u8 *)obj + 0x50);
                        gte_mvmva(1, 0, 0, 0, 0);
                        gte_stlvnl_c(m1->t);
                        gte_stflg(&spA0);
                        gte_SetRotMatrix_d(m1);
                        gte_SetTransMatrix(m1);

                        func_8003BF8C(&sp50, m2);
                        func_8003A98C(m2);
                        func_8003B35C(m2, (CondorV *)((u8 *)obj + 0x68));
                        gte_ldv0c(&sp58);
                        gte_mvmva(1, 0, 0, 0, 0);
                        gte_stlvnl_c(m2->t);
                        gte_stflg(&spA0);
                        gte_SetRotMatrix_d(m2);
                        gte_SetTransMatrix(m2);

                        {
                            CondorMdlTri *q0;
                            s32 cond;
                            mdl = &((CondorMdl *)D_800C0990)[i];
                            q = q0 = mdl->tri;
                            k = 0;
                            *(CondorTag **)0x1F800000 = (CondorTag *)arg0;
                            n = mdl->n;
                            cond = k < n;
                            sc = (CondorScr *)0x1F800000;
                            if (cond) {
                                do {
                                    gte_use(q); gte_use(q); gte_use(q);
                                    gte_ldv3(&q->v0, &q->v1, &q->v2);
                                    gte_rtpt();
                                    gte_nclip();
                                    gte_stopz(&sc->opz);
                                    if (sc->opz > 0) {
                                                CondorMdlPrim *p1 = &((CondorMdlTri *)&q0->pr[arg1])[k].pr[0];
                                                gte_use(p1);
                                                gte_stsxy3(&p1->xy0, &p1->xy1, &p1->xy2);
                                                gte_avsz3();
                                                gte_stotz(&sc->otz);
                                                p1->tag.addr = sc->ot[sc->otz].addr;
                                                sc->ot[sc->otz].addr = (u32)p1;
                                    }
                                    k++;
                                    q++;
                                } while (k < n);
                            }
                        }
                        func_8003AED8();
                    }
                }
            }
        }
        func_8003AED8();
        poly = (CondorPoly *)((u8 *)D_80129F34 + 0x6974);
        poly->u0 = 0;
        poly->v0 = 0x30;
        poly->u1 = 0x5F;
        poly->v1 = 0x30;
        poly->u2 = 0;
        poly->v2 = 0x6F;
        poly->u3 = 0x5F;
        poly->v3 = 0x6F;
        poly->x0 = 0xA0;
        poly->y0 = 0x88;
        poly->x1 = 0xFF;
        poly->y1 = 0x88;
        poly->x2 = 0xA0;
        poly->y2 = 0xC7;
        poly->x3 = 0xFF;
        poly->y3 = 0xC7;
        func_80046794((u8 *)D_80129F34 + 0x70, poly);
    }
}

void func_800A1A80(void) {
    CondorGfx2 *p;
    s16 h;
    s32 t;

    if (D_8012C498 != 0) {
        p = D_80129F34;
        t = D_8012C404;
        D_8012C498 -= 2;
        *(s16 *)((u8 *)p + 0x69A4) = -0x60;
        *(s16 *)((u8 *)p + 0x69A8) = 0x200;
        if (t == 1) {
            h = 0x116;
        } else {
            h = D_8012C530 - 0x18A;
        }
        *(s16 *)((u8 *)p + 0x69AA) = h;
        *(s16 *)((u8 *)p + 0x69A6) = h;
        *((u8 *)D_80129F34 + 0x69A0) = D_8012C498;
        *((u8 *)D_80129F34 + 0x69A1) = 0;
        *((u8 *)D_80129F34 + 0x69A2) = 0;
        func_80046794((u8 *)D_80129F34 + 0x4068, (u8 *)D_80129F34 + 0x699C);
        func_80044A68((u8 *)D_80129F34 + 0x65F0, 0, 0, func_8004656C(0, 1, 0x340, 0) & 0xFFFF, 0);
        func_80046794((u8 *)D_80129F34 + 0x4068, (u8 *)D_80129F34 + 0x65F0);
    }
}

void func_800A1B94(s32 arg0, s32 arg1) {
    s32 sp[3];
    s32 pad[2];
    CondorBox *e;
    CondorQuad *q;
    s32 i;
    CondorGfx2 *g;
    s32 j;
    s32 j2;
    s32 j3;
    CondorGfxQ *p;

    q = D_80115B3C[arg1].e;
    e = D_8010C33C;
    i = 0;
    if (D_8012C518 > 0) {
        do {
            if (func_8003BE8C((u8 *)e + 8, (u8 *)e + 0x10, (u8 *)e + 0x18, (u8 *)e + 8, &q->a8, &q->aC, &q->a10, &q->a14, &sp[0], &sp[1], &sp[2]) > 0) {
                if ((u32)(sp[1] - 1) < 0xFFF) {
                    func_80046794(arg0, q);
                }
            }
            i++;
            e++;
            q++;
        } while (i < D_8012C518);
    }
    if (D_8012C3FC != -1) {
        e = &D_8010C33C[D_8012C3FC];
        g = D_80129F34;
        p = &g->q[0];
        func_8003BDFC((u8 *)e + 8, (u8 *)e + 0x10, (u8 *)e + 0x18, &g->q[0].w8, &g->q[0].wC, &g->q[0].w10, &sp[0], &sp[1], &sp[2]);
        func_80046794(arg0, p);
        j = *(s16 *)(D_8010C35C + D_8012C3FC * 0x4C);
        p = &g->q[1];
        if (j != -1) {
            e = &D_8010C33C[j];
            func_8003BDFC((u8 *)e + 8, (u8 *)e + 0x10, (u8 *)e + 0x18, &g->q[1].w8, &g->q[1].wC, &g->q[1].w10, &sp[0], &sp[1], &sp[2]);
            func_80046794(arg0, p);
        }
        j2 = *(s16 *)(D_8010C35E + D_8012C3FC * 0x4C);
        p = &g->q[2];
        if (j2 != -1) {
            e = &D_8010C33C[j2];
            func_8003BDFC((u8 *)e + 8, (u8 *)e + 0x10, (u8 *)e + 0x18, &g->q[2].w8, &g->q[2].wC, &g->q[2].w10, &sp[0], &sp[1], &sp[2]);
            func_80046794(arg0, p);
        }
        j3 = *(s16 *)(D_8010C360 + D_8012C3FC * 0x4C);
        p = &g->q[3];
        if (j3 != -1) {
            e = &D_8010C33C[j3];
            func_8003BDFC((u8 *)e + 8, (u8 *)e + 0x10, (u8 *)e + 0x18, &g->q[3].w8, &g->q[3].wC, &g->q[3].w10, &sp[0], &sp[1], &sp[2]);
            func_80046794(arg0, p);
        }
    }
}

s16 func_800A1EEC(s16 *arg0)
{
  CondorEnt *p;
  s16 best;
  s16 found;
  s16 i;
  s16 dx;
  s16 dy;
  s32 k;
  s16 k2;
  s16 x;
  int new_var;
  s16 y;
  s16 px;
  s16 py;
  s32 pad[2];
  p = (CondorEnt *) D_800BE8C0;
  found = -1;
  best = 0x4000;
  D_8012B85C = 0;
  i = 0;
  new_var = 0;
  x = arg0[new_var];
  y = arg0[1];
  do
  {
    if ((p->flags != 0) && (p->b05 == 0))
    {
      px = p->w48;
      if ((px > (x - 0xD)) && (px < (x + 0xD)))
      {
        py = p->w4A;
        if ((py > (y - 0xA)) && (py < (y + 0xE)))
        {
          k = D_8012B85C;
          k2 = k + 1;
          *((s16 *) (&D_8012B75C[k].x)) = 1;
          D_8012B75C[k].p = (CondorObj *) p;
          D_8012B85C = k2;
          dx = px - x;
          if (dx < 0)
          {
            dx = -dx;
          }
          dy = py - y;
          if (dy < 0)
          {
            dy = -dy;
          }
          if (dx > dy)
          {
            dx = dy;
          }
          if (dx < best)
          {
            best = dx;
            found = i;
          }
        }
      }
    }
    p++;
    i++;
  }
  while (i < 0x28);
  return found;
}

s16 func_800A2068(CondorEnt *e, s32 arg1, s32 arg2) {
    CondorEnt *p;
    s16 best;
    s16 found;
    s16 i;
    s32 s;
    s16 a;
    s16 b;
    s16 dx;
    s16 dy;
    s32 r;
    s16 n;
    s16 k;

    D_8012B85C = 0;
    best = 0x4000;
    found = -1;
    p = (CondorEnt *)&D_800BE8C0[(s16)arg1];
    i = arg1;
    n = arg2;
    if ((s16)arg1 < n) {
        do {
            if (p->flags != 0) {
                a = p->w4A;
                b = e->w4A;
                if (a < b) {
                    r = a < b - e->pad14[0xF];
                } else {
                    r = b < a - p->pad14[0xF];
                }
                if (r == 0) {
                    s = (p->pad14[0xE] + e->pad14[0xE]) >> 1;
                    a = p->w48;
                    b = e->w48;
                    if (a < b) {
                        r = a < b - s;
                    } else {
                        r = b < a - s;
                    }
                    if (r == 0 && p != e && p->b05 == 0) {
                        k = D_8012B85C;
                        D_8012B75C[k].p = (CondorObj *)p;
                        *(s16 *)&D_8012B75C[k].x = i;
                        D_8012B85C = k + 1;
                        dx = (u16)p->w48 - e->w48;
                        if (dx < 0) {
                            dx = -dx;
                        }
                        dy = (u16)p->w4A - e->w4A;
                        if (dy < 0) {
                            dy = -dy;
                        }
                        if (dx > dy) {
                            dx = dy;
                        }
                        if (dx < best) {
                            best = dx;
                            found = i;
                        }
                    }
                }
            }
            i++;
            p++;
        } while (i < n);
    }
    return found;
}

s16 func_800A224C(CondorEnt *e, s32 arg1, s32 arg2) {
    CondorEnt *p;
    s16 best;
    s16 found;
    s16 i;
    s16 h;
    s32 s;
    s16 a;
    s16 b;
    s16 dx;
    s16 dy;
    s32 r;
    s16 n;
    s16 k;

    best = 0x4000;
    found = -1;
    p = (CondorEnt *)&D_800BE8C0[(s16)arg1];
    i = arg1;
    n = arg2;
    D_8012B85C = 0;
    h = e->pad14[0xF];
    if ((s16)arg1 < n) {
        do {
            if (p->flags != 0) {
                a = p->w4A;
                b = e->w4A;
                if (a < b) {
                    r = a < b - h;
                } else {
                    r = b < a - h;
                }
                if (r == 0) {
                    s = p->pad14[0xE] + e->pad14[0xE];
                    a = p->w48;
                    b = e->w48;
                    if (a < b) {
                        r = a < b - s;
                    } else {
                        r = b < a - s;
                    }
                    if (r == 0 && p->b05 == 0) {
                        k = D_8012B85C;
                        D_8012B75C[k].p = (CondorObj *)p;
                        *(s16 *)&D_8012B75C[k].x = i;
                        D_8012B85C = k + 1;
                        dx = (u16)p->w48 - e->w48;
                        if (dx < 0) {
                            dx = -dx;
                        }
                        dy = (u16)p->w4A - e->w4A;
                        if (dy < 0) {
                            dy = -dy;
                        }
                        if (dx > dy) {
                            dx = dy;
                        }
                        if (dx < best) {
                            best = dx;
                            found = i;
                        }
                    }
                }
            }
            i++;
            p++;
        } while (i < n);
    }
    return found;
}

static inline s16 CondorNearX2(CondorEnt3 *a, CondorEnt3 *b, s32 d) {
    s16 r;

    r = 0;
    if (b->x < a->x) {
        r = b->x >= a->x - d;
    } else if (a->x >= b->x - d) {
        do {
            do {
                r = 1;
            } while (0);
        } while (0);
    }
    do {
        do {
            return r;
        } while (0);
    } while (0);
}

static inline s16 CondorNearY2(CondorEnt3 *a, CondorEnt3 *b, s32 d) {
    s16 r;

    r = 0;
    if (b->y < a->y) {
        r = b->y >= a->y - d;
    } else if (a->y >= b->y - b->b23) {
        r = 1;
    }
    return r;
}

void func_800A2414(CondorEnt3 *a, s32 arg1, s32 end) {
    CondorEnt3 *b;
    s32 hw;
    s16 idx;

    D_8012B85C = 0;
    b = (CondorEnt3 *)&D_800BE8C0[(s16)arg1];
    idx = arg1;
    if (idx < (s16)end) do {
        if (b->flags != 0) {
            hw = (b->b22 + 0x1C) >> 1;
            if (CondorNearX2(a, b, hw) && CondorNearY2(a, b, 0x16) && b != a) {
                D_8012B85C++;
            }
        }
        b++;
        idx++;
    } while (idx < (s16)end);
}

static inline s16 CondorNearX(CondorEnt3 *a, CondorEnt3 *b, s32 d) {
    s16 r;

    r = 0;
    if (b->x < a->x) {
        r = b->x >= a->x - d;
    } else if (a->x >= b->x - d) {
        r = 1;
    }
    do {
        return r;
    } while (0);
}

static inline s16 CondorNearY(CondorEnt3 *a, CondorEnt3 *b) {
    s16 r;

    r = 0;
    if (b->y < a->y) {
        r = b->y >= a->y - a->b23;
    } else if (a->y >= b->y - b->b23) {
        r = 1;
    }
    return r;
}

s16 func_800A254C(CondorEnt3 *a, s16 idx) {
    CondorEnt3 *b;
    s16 r;
    s32 hw;

    b = (CondorEnt3 *)&D_800BE8C0[idx];
    r = -1;
    if (b->flags != 0) {
        hw = (b->b22 + a->b22) >> 1;
        if (CondorNearX(a, b, hw) && CondorNearY(a, b) && b != a) {
            r = idx;
        }
    }
    return r;
}

void func_800A2640(void) {
    s32 i;
    s32 j;
    s32 o;
    s32 p;
    s16 v;
    u16 w;

    i = 0;
    o = 0;
    p = 0x674;
    j = 0x3B;
    do {
        if (((CondorFx *)(D_8012C5FC + o))->t != 0) {
            ((CondorFx *)(D_8012C5FC + o))->t++;
            w = *(u16 *)(D_8012C5FC + o);
            if ((v = w & 0x7FFF) == 2) {
                if (!(w & 0x8000)) {
                    func_800A2CB4(j, 0);
                } else {
                    func_800A2CB4(j, 4);
                }
            }
            if (v >= 0x24) {
                ((CondorFx *)(D_8012C5FC + o))->t = 0;
                o += 8;
            } else {
                do {
                    *(u16 *)(D_8010BB9A + p) = *(u16 *)(D_8012C600 + o);
                    *(u16 *)(D_8010BB9C + p) = *(u16 *)(D_8012C600 + 2 + o) - ((s16)v >> 1);
                    func_800A2B40(j, 0xFFFF, 0);
                } while (0);
                o += 8;
            }
        } else {
            o += 8;
        }
        p += 0x1C;
        i++;
        j++;
    } while (i < 0x10);
}

void func_800A2798(s32 arg0, s32 arg1) {
    u8 *dst; s32 d; s32 i; s32 src; u32 base;

    dst = (u8 *)D_8012AF5C + (arg0 * 8);
    if ((arg1 % 100) / 10 != 0 || arg1 >= 0x64) {
        d = (arg1 % 100) / 10;
        i = 0;
        base = 0x80198880;
        src = d * 4;
        do {
            *(s32 *)dst = *(s32 *)((src + i * 0x80) + base);
            i += 1;
            dst += 0x80;
        } while (i < 8);
    } else {
        i = 7;
        do {
            *(s32 *)dst = 0;
            i -= 1;
            dst += 0x80;
        } while (i >= 0);
    }

    dst = (u8 *)D_8012AF5C + (arg0 * 8);
    i = 0;
    base = 0x80198880;
    d = arg1 % 10;
    src = d * 4;
    do {
        *(s32 *)(dst + 4) = *(s32 *)((src + i * 0x80) + base);
        i += 1;
        dst += 0x80;
    } while (i < 8);
    D_8012AF54++;
}

void func_800A28E4(u16 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, u16 arg7, u16 arg8, u16 arg9, u16 arg10, CondorXY *arg11)
{
  CondorAnimX *anim;
  s32 i;
  s32 j;
  u16 y;
  u16 tpage_x;
  s32 mode;
  u32 page_y;
  u8 *p0;
  u8 *p1;
  s16 clut;
  u16 has_mode;

  has_mode = arg6;
  if (has_mode == 0)
  {
    gte_use(arg0);
    mode = 0;
  }
  else
  {
    mode = arg6 - 1;
  }
  anim = (CondorAnimX *) (&D_8010BB94[arg0]);
  anim->w = arg1;
  anim->h = arg2;
  anim->x = 0;
  anim->y = 0;
  anim->par = arg11;
  anim->a = D_80129F38;
  if (arg10 >= 0x100)
  {
    gte_use(arg6);
    clut = func_80046634(arg9 - 0x40, arg10 - 0x100);
  }
  else
  {
    clut = func_80046634(arg9, arg10);
  }
  func_80044A68(&anim->pad2[0], 0, 0, func_8004656C(arg5, (u16) mode, arg7, arg8) & 0xFFFF, 0);
  for (i = 0; i < (s32) anim->h; i++)
  {
    p0 = D_80120C2C;
    p1 = p0 + 0x69BC;
    for (j = 0; j < (s32) anim->w; j++)
    {
      y = arg4 + (i << 4);
      if (has_mode)
      {
        func_80046848((u8 *)(D_80129F38 << 4) + (u32)p0, 1);
        func_80046848((u8 *)(D_80129F38 << 4) + (u32)p1, 1);
      }
      *((s16 *) ((D_80120C2C + (D_80129F38 << 4)) + 0xE)) = clut;
      *((s16 *) (((D_80120C2C + 0x69BC) + (D_80129F38 << 4)) + 0xE)) = clut;
      p0[(D_80129F38 << 4) + 0xC] = arg3 + (j << 4);
      p0[(D_80129F38 << 4) + 0xD] = y;
      p1[(D_80129F38 << 4) + 0xC] = arg3 + (j << 4);
      p1[(D_80129F38 << 4) + 0xD] = y;
      D_80129F38++;
    }
  }
}

void func_800A2B40(u16 arg0, u16 arg1, u16 arg2) {
    CondorAnim *anim;
    CondorTag *ot;
    CondorSprt *prim;
    s32 col;
    s32 row;
    u16 *off;
    s32 t;
    u16 dx;
    u16 dy;
    u8 pad[16];

    ot = (CondorTag *)((u8 *)D_80129F34 + 0x70);
    anim = &D_8010BB94[arg0];
    if (arg1 != 0xFFFF) {
        M2C_FIELD(anim, u16 *, 6) = arg1;
        M2C_FIELD(anim, u16 *, 8) = arg2;
    }
    off = M2C_FIELD(anim, u16 **, 0xC);
    row = 0;
    if (off != NULL) {
        M2C_FIELD(anim, u16 *, 6) += off[0];
        M2C_FIELD(anim, u16 *, 8) += off[1];
    }
    t = (anim->a << 4) + 0x4070;
    col = t + (u32)D_80129F34;
    prim = (CondorSprt *)col;
    if (anim->h != 0) {
        dx = D_8012C434;
        dy = D_8012C438;
        do {
            col = 0;
            if (anim->w != 0) {
                do {
                    prim->x = M2C_FIELD(anim, u16 *, 6) + col - dx;
                    col += 0x10;
                    prim->y = M2C_FIELD(anim, u16 *, 8) + row - dy;
                    prim->tag.addr = ot->addr;
                    ot->addr = (u32)prim;
                    prim++;
                } while (col < anim->w * 0x10);
            }
            row += 0x10;
        } while (row < anim->h * 0x10);
    }
    func_80046794(ot, (u8 *)anim + 0x10);
}

void func_800A2CB4(u16 arg0, u16 arg1) {
    CondorAnim *a;
    CondorPrim *p;
    CondorPrim *q;
    s32 n;
    s32 i;
    u16 clut;

    a = &D_8010BB94[arg0];
    n = a->w * a->h;
    p = (CondorPrim *)(D_80120C2C + (a->a << 4));
    q = (CondorPrim *)(D_80120C2C + 0x69BC + (a->a << 4));
    clut = func_80046634(0x380, arg1 + 0xF0);
    for (i = 0; i < n; i++) {
        q->clut = clut;
        p->clut = clut;
        p++;
        q++;
    }
}

static inline void cond_col(s32 col, s32 src) {
    s32 k;

    for (k = 0; k < 8; k++) {
        D_80129F3C[k * 2 + col] = *(s32 *)(0x80198880 + src + k * 0x80);
    }
}

s32 func_800A2D68() {
    u8 sp[2];
    s32 i;

    for (i = 15; i >= 0; i--) {
        D_80129F3C[i] = 0;
    }
    D_8012C430 = 0;
    D_8012C53C = D_8012C508;
    sp[0] = func_800A3260(0xA);
    sp[1] = func_800A3260(1);
    if (sp[0] != 0xFF) {
        cond_col(0, sp[0] * 4);
    }
    if (sp[1] != 0xFF) {
        cond_col(1, sp[1] * 4);
    }
    D_8012AF3C.x = 0x3C8;
    D_8012AF3E = 0x10;
    D_8012AF40 = 4;
    D_8012AF42 = 8;
    func_80044000(&D_8012AF3C, D_80129F3C);
    func_80043DD8(0);
    for (i = 31; i >= 0; i--) {
        D_80129F3C[i] = 0;
    }
    D_8012C430 = 0;
    D_8012C53C = D_8012C50C;
    sp[0] = func_800A3260(0xA);
    sp[1] = func_800A3260(1);
    if (sp[0] != 0xFF) {
        cond_col(0, sp[0] * 4);
    }
    if (sp[1] != 0xFF) {
        cond_col(1, sp[1] * 4);
    }
    D_8012AF3C.x = 0x3C8;
    D_8012AF3E = 0x28;
    D_8012AF40 = 4;
    D_8012AF42 = 8;
    func_80044000(&D_8012AF3C, D_80129F3C);
    return func_80043DD8(0);
}

s32 func_800A2FD4(s16 arg0, s16 arg1)
{
  u8 buf[2];
  s32 temp_v0_3;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a1;
  s32 var_a2;
  s32 var_a3;
  s32 var_s0;
  s32 var_t0;
  u32 *temp_a3;
  u32 *temp_v0;
  u32 *temp_v0_2;
  u32 *var_v1;
  u32 *var_v1_2;
  u32 *tab0;
  u32 *tab1;
  u32 base0;
  u32 base1;
  u32 cbase;
  s32 var_a2_2;
  u32 *var_a3_2;
  var_s0 = 0;
  if (arg0 == (-1))
  {
    var_a2 = 0;
    tab0 = (u32 *) D_80129F3C;
    base0 = 0x80190040;
    var_a3 = 0x7000;
    do
    {
      var_a1 = 0;
      var_a0 = var_a3;
      do {
        var_v1 = (u32 *) ((var_s0 * 4) + ((u32) tab0));
      loop_3:
        var_s0 += 1;
        temp_v0 = (u32 *) (var_a0 + base0);
        var_a0 += 4;
        var_a1 += 1;
        *var_v1 = *temp_v0;
        var_v1++;
        if (var_a1 < 0xB) { goto loop_3; }
        var_a2 += 1;
      } while (0);
      var_a3 += 0x80;
    }
    while (var_a2 < 0x10);
  }
  else
  {
    if (arg1 == (-1))
    {
      buf[0] = 0xB;
      buf[1] = 0xB;
    }
    else
    {
      D_8012C53C = (u32) (*(((u8 *) (&D_800BE8E1)) + (arg1 * 0x78)));
      if (D_8012C3EC == 7)
      {
        D_8012C53C = (u32) D_8012BA68[arg0];
      }
      D_8012C430 = 0;
      buf[0] = func_800A3260(0xAU);
      buf[1] = func_800A3260(1U);
      if (buf[0] == 0xFF)
      {
        buf[0] = 0;
      }
    }
    var_a0_2 = ((((s32) ((arg0 / 6) << 0x10)) >> 0xD) + (((s32) ((arg0 % 6) << 0x10)) >> 7)) * 4;
    base1 = 0x80199040;
    cbase = 0x80198080;
    var_t0 = 0;
    tab1 = (u32 *) D_80129F3C;
    var_a3_2 = (u32 *) ((var_s0 * 4) + ((u32) tab1));
    do
    {
      var_a1 = 0;
      var_a2_2 = var_a0_2;
      var_v1_2 = (u32 *) ((var_s0 * 4) + ((u32) tab1));
      do {
        var_a3_2++;
        var_s0 += 1;
        temp_v0_2 = (u32 *) (var_a2_2 + base1);
        var_a2_2 += 4;
        var_a1 += 1;
        *var_v1_2++ = *temp_v0_2;
      } while (var_a1 < 8);
      var_s0 += 3;
      var_a0_2 += 0x80;
      *(var_a3_2++) = *((u32 *) (((s32) ((buf[0] * 4) + var_t0)) + cbase));
      *(var_a3_2++) = *((u32 *) (((s32) ((buf[1] * 4) + var_t0)) + cbase));
      var_t0 += 0x80;
      *(var_a3_2++) = 0;
    }
    while (var_t0 < 0x800);
  }
  if (base1)
  {
    D_8012AF4C.x = 0x3AA;
    D_8012AF4E = 3;
    D_8012AF50 = 0x16;
    D_8012AF52 = 0x10;
    func_80044000(&D_8012AF4C, D_80129F3C);
    return func_80043DD8(0);
  }
  else
  {
    D_8012AF4C.x = 0x3AA;
    D_8012AF4E = 3;
    D_8012AF50 = 0x16;
    D_8012AF52 = 0x10;
    func_80044000(&D_8012AF4C, D_80129F3C);
    return func_80043DD8(0);
  }
}

u8 func_800A3260(u32 arg0) {
    u32 q;

    if (D_8012C53C == 0) {
        if (D_8012C430 == 0) {
            return -(arg0 != 1);
        }
        return 0;
    }
    q = D_8012C53C / arg0;
    if (q == 0) {
        return -(D_8012C430 == 0);
    }
    D_8012C430++;
    D_8012C53C -= q * arg0;
    return q;
}

static inline u8 dig(u32 arg0) {
    u32 q;

    if (D_8012C53C == 0) {
        if (D_8012C430 == 0) {
            return -(arg0 != 1);
        }
        return 0;
    }
    q = D_8012C53C / arg0;
    if (q == 0) {
        if (D_8012C430 == 0) {
            return 0xFF;
        }
        return 0;
    }
    D_8012C430++;
    D_8012C53C -= q * arg0;
    return q;
}

static inline u8 dig1(u32 n, u32 d) {
    u32 q;

    if (n == 0 || (q = n / d) == 0) {
        return 0xFF;
    }
    D_8012C430 = 1;
    D_8012C53C = n - q * d;
    return q;
}

void func_800A3304(CondorNum *arg0) {
    u8 sp[9];
    u8 *p;
    s32 i;
    s32 j;
    s32 k;
    s32 g;
    s32 pos;
    s32 step;
    s32 ff;
    s32 *tab;
    u32 cbase;
    s32 j2;
    s32 k2;
    s32 g2;
    s32 pos2;
    s32 step2;
    s32 ff2;
    s32 *tab2;
    u32 cbase2;
    u8 *p2;

    for (i = 0x1FF; i >= 0; i--) {
        D_8012A73C[i] = 0;
    }
    D_8012C430 = 0;
    D_8012C53C = D_8012C538;
    sp[0] = dig1(D_8012C538, 0xF4240);
    sp[1] = dig(100000);
    sp[2] = dig(10000);
    sp[3] = dig(1000);
    sp[4] = dig(100);
    sp[5] = dig(10);
    sp[6] = dig(1);
    sp[7] = 0x8B;
    sp[8] = 0x8C;
    i = 0;
    ff = 0xFF;
    step = 0xA;
    tab = D_8012A73C;
    cbase = 0x80198880;
    p = sp;
    do {
        pos = i + 0xA;
        if (*p != ff) {
            g = *p;
            j = 0;
            if (g >= 0x80) {
                g = (g & 0x7F) + 0x100;
            }
            k = g * 4;
            do {
                pos &= 0xFF;
            } while (0);
            lp0xA:
            tab[pos] = *(s32 *)(k + cbase);
            k += 0x80;
            pos += step;
            j++;
            if (j < 8) {
                goto lp0xA;
            }
        }
        i++;
        p++;
    } while (i < 9);
    D_8012C534 = arg0->v;
    D_8012C53C = arg0->v;
    D_8012C430 = 0;
    sp[0] = dig1(D_8012C53C, 0x3E8);
    sp[1] = dig(100);
    sp[2] = dig(10);
    sp[3] = dig(1);
    sp[4] = 0x8B;
    sp[5] = 0x8C;
    i = 0;
    ff2 = 0xFF;
    step2 = 0xA;
    tab2 = D_8012A73C;
    cbase2 = 0x80198880;
    p2 = sp;
    do {
        pos2 = i + 0x7B;
        if (*p2 != ff2) {
            g2 = *p2;
            j2 = 0;
            if (g2 >= 0x80) {
                g2 = (g2 & 0x7F) + 0x100;
            }
            k2 = g2 * 4;
            do {
                pos2 &= 0xFF;
            } while (0);
            lp0x7B:
            tab2[pos2] = *(s32 *)(k2 + cbase2);
            k2 += 0x80;
            pos2 += step2;
            j2++;
            if (j2 < 8) {
                goto lp0x7B;
            }
        }
        i++;
        p2++;
    } while (i < 6);
    D_8012AF3C.x = 0x3E0;
    D_8012AF3E = 0xC0;
    D_8012AF40 = 0x14;
    D_8012AF42 = 0x20;
    func_80044000(&D_8012AF3C, D_8012A73C);
    func_80043DD8(0);
}

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A0038);

static inline void blit_digits(u8 *sp, s32 count, s32 base_pos) {
    s32 i;
    s32 pos;
    s32 g;
    s32 j;
    s32 k;
    s32 step;
    s32 ff;
    u32 *tab;
    u32 cbase;
    u8 *p;

    i = 0;
    ff = 0xFF;
    step = 6;
    tab = D_80129F3C;
    cbase = 0x80198880;
    p = sp;
    do {
        pos = i + base_pos;
        if (*p != ff) {
            g = *p;
            j = 0;
            if (g >= 0x80) {
                g |= 0x80;
                pos = i + base_pos;
            }
            k = g * 4;
            do {
                pos &= 0xFF;
            } while (0);
lp:
            tab[pos] = *(u32 *)(k + cbase);
            k += 0x80;
            pos += step;
            j++;
            if (j < 8) {
                goto lp;
            }
        }
        i++;
        p++;
    } while (i < count);
}

void func_800A3A98(s16 arg0) {
    u8 sp10[16];
    CondorTbl28 sp20;
    u8 *u;
    u32 n;
    u32 d;

    sp20 = D_800A0038;

    {
        u8 b0 = sp20.b[arg0 * 2];
        u8 b1 = sp20.b[arg0 * 2 + 1];
        D_8012AF44.x = 0x3C0;
        D_8012AF46 = 0xC0;
        D_8012AF48 = 0x40;
        D_8012AF4A = 0x20;
        func_80044000(&D_8012AF44, (void *)((u16)((b0 << 1) | (b1 << 9)) * 4 + (u8 *)0x801A8040));
    }
    func_80043DD8(0);

    {
        s32 i = 0x1FF;
        gte_clob_v1();
        gte_clob_a0();
        gte_clob_a1();
        gte_clob_a2();
        do {
            D_80129F3C[i] = 0;
            i--;
        } while (i >= 0);
    }

    u = (u8 *)(*(u16 *)0x80180000 + 0x80180000);
    u += arg0 * 0x20;
    n = u[2];
    D_8012C430 = 0;
    D_8012C53C = n;
    sp10[0] = dig(100);
    sp10[1] = dig(10);
    sp10[2] = dig(1);
    blit_digits(sp10, 3, 0);

    D_8012C4AC = 0;
    n = u[5];
    D_8012C53C = n;
    if (n == 0) {
        sp10[0] = 0xFF;
        sp10[1] = 0xE;
        blit_digits(sp10, 2, 0x60);
        D_8012C4B0 = 0;
    } else {
        {
            u32 q;
            d = 100;
            q = n / d;
            D_8012C430 = 0;
            if (q == 0) {
                q = 0xFF;
            } else {
                D_8012C430 = 1;
                D_8012C53C = n - q * d;
            }
            sp10[0] = q;
        }
        sp10[1] = dig(10);
        sp10[2] = dig(1);
        blit_digits(sp10, 3, 0x60);
        D_8012C4B0 = 8;
        if (sp10[1] != 0xFF) {
            D_8012C4B0 = 4;
        }
        if (sp10[0] != 0xFF) {
            D_8012C4B0 = 0;
        }
    }

    {
        u32 n7 = u[7];
        D_8012C53C = n7;
        if (n7 < 2) {
            sp10[0] = 0xFF;
            sp10[1] = 0xFF;
            sp10[2] = (n7 == 0) ? 0xE : 1;
            blit_digits(sp10, 3, -0x40);
        } else {
            sp10[0] = 1;
            sp10[1] = 0xD;
            sp10[2] = D_8012C53C;
            blit_digits(sp10, 3, -0x40);
        }
    }

    D_8012AF3C.x = 0x3D8;
    D_8012AF3E = 0xC0;
    D_8012AF40 = 0xC;
    D_8012AF42 = 0x30;
    func_80044000(&D_8012AF3C, D_80129F3C);
    func_80043DD8(0);
    func_800A3304((CondorNum *)u);
}

static inline u8 dig0(u32 n, u32 d) {
    u32 q;

    if (n == 0 || (q = n / d) == 0) {
        return 0xFF;
    }
    D_8012C430++;
    D_8012C53C = n - q * d;
    return q;
}

s32 func_800A427C(void) {
    u8 buf[10];
    u32 n;
    s32 id;
    s32 i;
    s32 j;
    u32 c;
    u8 ci;

    buf[0] = 0xFF;
    buf[1] = 0xFF;
    buf[2] = 0xFF;
    D_8012C430 = 0;
    n = D_800BE8D0[D_8012C41C].pad[0];
    D_8012C53C = n;
    buf[3] = dig0(n, 100);
    buf[4] = dig(10);
    buf[5] = dig(1);
    buf[6] = 0xC;
    D_8012C430 = 0;
    n = D_800BE8D0[D_8012C41C].pad[1];
    D_8012C53C = n;
    buf[7] = dig0(n, 100);
    buf[8] = dig(10);
    buf[9] = dig(1);
    for (i = 0; i < 0x200; i++) {
        D_80129F3C[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        c = buf[i];
        ci = i;
        if (c != 0xFF) {
            for (j = 0; j < 8; j++) {
                D_80129F3C[ci + j * 0x10] = *(u32 *)((u8 *)0x80198880 + c * 4 + j * 0x80);
            }
        }
    }
    D_8012AF3C.x = 0x3C0;
    D_8012AF3E = 0xD0;
    D_8012AF40 = 0x20;
    D_8012AF42 = 0x10;
    func_80044000(&D_8012AF3C, D_80129F3C);
    func_80043DD8(0);
    id = D_8012C41C;
    return func_800A2FD4(*(s16 *)(D_800BE8C6 + id * 0x78), id);
}

s32 func_800A46E4(u8 *arg0) {
    CondorSprt *s0;
    s32 s3;
    s32 y_end;
    s32 x0_off;
    s32 y0_off;
    s32 y_start;
    s32 y;
    s32 u;
    s32 v;
    s32 dx;
    s32 dy;
    s32 x_end;

    {
        gte_reg_v0(base);
        gte_reg_a0(c444);
        gte_reg_v1(m);
        base = (s32)D_80129F34;
        c444 = D_8012C444;
        m = D_8012C440;
        s0 = (CondorSprt *)(base + 0x5330);
        s3 = ((u32)c444 >> 8) * 2;
        y_end = 0x100 - (c444 & 0xF0);
        x0_off = m & 0xF;
        gte_barrier();
        m = ~0xF;
        gte_barrier();
        y0_off = D_8012C444 & 0xF;
        gte_barrier();
        y_start = c444 & m;
    }
    if (y_end >= 0xE0) {
        y_end = 0xE0;
    }
    y_end += y_start;

    dy = -y0_off;
    for (y = y_start; y < y_end; y += 0x10, dy += 0x10) {
        v = y;
        if (y == 0x1F0) {
            v = 0x1EF;
        }
        dx = -x0_off;
        for (u = D_8012C440 & 0xFF0; u < 0x100; u += 0x10) {
            s0->x = dx;
            dx += 0x10;
            s0->u = u;
            s0->v = v;
            s0->y = dy;
            s0->tag.addr = ((CondorTag *)(arg0 + 0x3FFC))->addr;
            ((CondorTag *)(arg0 + 0x3FFC))->addr = (u32)s0;
            s0++;
        }
    }
    func_80046794(arg0 + 0x3FFC, (u8 *)D_80129F34 + 0x6590 + s3++ * 0xC);

    dy = -y0_off;
    for (y = y_start; y < y_end; y += 0x10, dy += 0x10) {
        v = y;
        if (y == 0x1F0) {
            v = 0x1EF;
        }
        x_end = D_8012C440 + 0x40;
        dx = 0x100 - D_8012C440;
        for (u = 0; u < x_end; u += 0x10) {
            s0->x = dx;
            dx += 0x10;
            s0->u = u;
            s0->v = v;
            s0->y = dy;
            s0->tag.addr = ((CondorTag *)(arg0 + 0x3FFC))->addr;
            ((CondorTag *)(arg0 + 0x3FFC))->addr = (u32)s0;
            s0++;
        }
    }
    func_80046794(arg0 + 0x3FFC, (u8 *)D_80129F34 + 0x6590 + s3++ * 0xC);

    y_end = (y_start & 0xF0) - 0x20;
    if (y_end > 0) {
        if (y_end >= 0xE0) {
            y_end = 0xE0;
        }
        dy = 0x100 - (u8)D_8012C444;
        for (y = 0; y < y_end; y += 0x10, dy += 0x10) {
            v = y;
            if (y == 0x1F0) {
                v = 0x1EF;
            }
            dx = -x0_off;
            for (u = D_8012C440 & 0xFF0; u < 0x100; u += 0x10) {
                s0->x = dx;
                dx += 0x10;
                s0->u = u;
                s0->v = v;
                s0->y = dy;
                s0->tag.addr = ((CondorTag *)(arg0 + 0x3FFC))->addr;
                ((CondorTag *)(arg0 + 0x3FFC))->addr = (u32)s0;
                s0++;
            }
        }
        func_80046794(arg0 + 0x3FFC, (u8 *)D_80129F34 + 0x6590 + s3++ * 0xC);

        dy = 0x100 - (u8)D_8012C444;
        for (y = 0; y < y_end; y += 0x10, dy += 0x10) {
            v = y;
            if (y == 0x1F0) {
                v = 0x1EF;
            }
            x_end = D_8012C440 + 0x40;
            dx = 0x100 - D_8012C440;
            for (u = 0; u < x_end; u += 0x10) {
                s0->x = dx;
                dx += 0x10;
                s0->u = u;
                s0->v = v;
                s0->y = dy;
                s0->tag.addr = ((CondorTag *)(arg0 + 0x3FFC))->addr;
                ((CondorTag *)(arg0 + 0x3FFC))->addr = (u32)s0;
                s0++;
            }
        }
        func_80046794(arg0 + 0x3FFC, (u8 *)D_80129F34 + 0x6590 + s3++ * 0xC);
    }
    return 1;
}

void func_800A4B2C(void) {
    if (D_80121EF0[D_8012C3F0].f > 0x50) {
        D_8012C488 = 1;
    } else {
        D_8012C488 = 3;
    }
    D_8012C47C = 2;
    D_8012C484 = 1;
    D_8012C480 = 1;
}

void func_800A4BB0(void) {
    CondorPix *p;
    CondorPix *q;
    s32 i;
    u16 t;

    p = (CondorPix *)(D_80121EEC + D_8012C3F0 * 0x69BC);
    if (D_8012C488 == 1) {
        i = 0;
        if (p->r >= 0x51) {
            do {
                p->r += 0xF0;
                p->g += 0xF0;
                p->b += 0xF0;
                p++;
                i++;
            } while (i < 0x126);
        } else {
            if (D_8012C3F0 == 0) {
                D_8012C480 = 0;
            } else {
                D_8012C484 = 0;
            }
            if ((D_8012C480 | D_8012C484) == 0) {
                t = D_8012C47C;
                D_8012C47C = 0;
                D_8012C488 = t;
            }
        }
    }
    if (D_8012C488 == 3) {
        i = 0;
        if (p->r < 0x50) {
            q = p;
            do {
                q->r += 0x10;
                q->g += 0x10;
                q->b += 0x10;
                q++;
                i++;
            } while (i < 0x126);
        } else {
            if (D_8012C3F0 == 0) {
                D_8012C480 = 0;
            } else {
                D_8012C484 = 0;
            }
            if ((D_8012C480 | D_8012C484) == 0) {
                t = D_8012C47C;
                D_8012C47C = 0;
                D_8012C488 = t;
            }
        }
    }
    if (D_8012C488 == 2) {
        if (D_8012C3F0 == 0) {
            D_8012C480 = 0;
        } else {
            D_8012C484 = 0;
        }
        if ((D_8012C480 | D_8012C484) == 0) {
            t = D_8012C47C;
            D_8012C47C = 0;
            D_8012C488 = t;
        }
    }
}

void func_800A4DFC(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 f;
    u8 *dst;
    u8 *src;
    u8 *q;
    s16 a;
    s16 b;
    CondorPix *p;
    u16 t;
    s32 c;

    if (D_8012C364 != 0) {
        for (i = 0; i < D_8012C364; i++) {
            dst = D_8012C01C[i].p;
            f = D_8012C024[i].n;
            src = D_8012C020[i].p;
            n = f & 0x8000;
            f &= 0x7FFF;
            if (!n) {
                for (j = 0; j < f; j++) {
                    q = dst + D_8012C3F0 * 0x1C;
                    q[4] = src[0];
                    q[5] = src[1];
                    q[6] = src[2];
                    q[0xC] = src[3];
                    q[0xD] = src[4];
                    q[0xE] = src[5];
                    q[0x14] = src[6];
                    q[0x15] = src[7];
                    q[0x16] = src[8];
                    src += 0xC;
                    dst += 0x50;
                }
            } else {
                for (j = 0; j < f; j++) {
                    a = src[0];
                    q = dst + D_8012C3F0 * 0x1C;
                    if (a < src[1]) {
                        a = src[1];
                    }
                    if (a < src[2]) {
                        a = src[2];
                    }
                    b = a >> 1;
                    q[6] = a;
                    q[5] = b;
                    q[4] = b;
                    a = src[3];
                    if (a < src[4]) {
                        a = src[4];
                    }
                    if (a < src[5]) {
                        a = src[5];
                    }
                    b = a >> 1;
                    q[0xE] = a;
                    q[0xD] = b;
                    q[0xC] = b;
                    a = src[6];
                    if (a < src[7]) {
                        a = src[7];
                    }
                    if (a < src[8]) {
                        a = src[8];
                    }
                    dst += 0x50;
                    b = a >> 1;
                    src += 0xC;
                    q[0x15] = b;
                    q[0x14] = b;
                    q[0x16] = a;
                }
            }
        }
        D_8012C364 = 0;
    }
    switch (D_8012C47C) {
    case 1:
        p = (CondorPix *)(D_80121EEC + D_8012C3F0 * 0x69BC);
        k = 0;
        c = p->r;
        if (c < 0x80) {
            do {
                p->r += 0x10;
                p->g += 0x10;
                p->b += 0x10;
                p++;
                k++;
            } while (k < 0x126);
            return;
        }
        if (D_8012C3F0 == 0) {
            D_8012C480 = 0;
        } else {
            D_8012C484 = 0;
        }
        if ((D_8012C480 | D_8012C484) == 0) {
            t = D_8012C47C;
            D_8012C47C = 0;
            D_8012C488 = t;
        }
        return;
    case 2:
        func_800A4BB0();
        return;
    case 3:
        p = (CondorPix *)(D_80121EEC + D_8012C3F0 * 0x69BC);
        k = 0;
        if (p->r > 0x30) {
            do {
                p->r += 0xF0;
                p->g += 0xF0;
                p->b += 0xF0;
                p++;
                k++;
            } while (k < 0x126);
            return;
        }
        if (D_8012C3F0 == 0) {
            D_8012C480 = 0;
        } else {
            D_8012C484 = 0;
        }
        if ((D_8012C480 | D_8012C484) == 0) {
            t = D_8012C47C;
            D_8012C47C = 0;
            D_8012C488 = t;
        }
        return;
    }
}

void func_800A5210(s16 arg0, s32 arg1) {
    arg1 += 0x27;
    D_8009A000 = arg1;
    D_8009A004 = 0x40;
    D_8009A008 = arg0;
    func_8002DA7C(arg0, arg1);
}

s32 func_800A5258(void) {
    s16 i;
    s32 j;
    s16 n;
    s32 s;
    u16 c;
    u16 d;
    CdPartyRow *e;
    CdPartyObj *o;
    s32 k;
    s32 k1;
    s32 k2;

    switch (D_8012C42C) {
    case 1:
        e = D_8012BA88;
        n = D_8012C008;
        for (i = 0; i < D_8012C008; i++) {
                j = 0;
                if ((e->ax | e->ay) == 0) {
                    n -= 1;
                } else {
                    do {
                        if (e->x == e->tx) {
                            e->ax = 0;
                        } else {
                            s = e->ax + e->fx;
                            c = (u16)s >> 8;
                            do { e->fx = s; } while (0);
                            d = c;
                            if ((d & 0xFFFF) != 0) {
                                if ((d & 0xFFFF) >= 0x80) {
                                    d = c | 0xFF00;
                                }
                                e->x = d + (u16)e->x;
                            }
                        }
                        if (e->y == e->ty) {
                            e->ay = 0;
                        } else {
                            s = e->ay + e->fy;
                            c = (u16)s >> 8;
                            do { e->fy = s; } while (0);
                            d = c;
                            if ((d & 0xFFFF) != 0) {
                                if ((d & 0xFFFF) >= 0x80) {
                                    d = c | 0xFF00;
                                }
                                e->y = d + (u16)e->y;
                            }
                        }
                        j += 1;
                    } while ((u16)j < 8);
                    o = e->o;
                    o->w50 = e->x;
                    o->w52 = e->y;
                }
                e += 1;
            }
        if (n == 0) {
            D_8012C42C = 2;
        }
        break;
    case 2:
        if (D_8012C398 & 0x2000) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            D_8012C00C += 1;
            if (D_8012C00C >= D_8012C008) {
                D_8012C00C = 0;
            }
            k1 = -((*(s32 *)((u8 *)D_8012BAA0 + D_8012C00C * 0x2C) - (s32)D_800BE8C0) * 0x11111111) >> 3;
            func_800A2FD4(*(s16 *)(D_800BE8C6 + (s16)k1 * 0x78), D_8012C41C = k1);
            func_800A427C();
        }
        if (D_8012C398 & 0x8000) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            D_8012C00C -= 1;
            if (D_8012C00C < 0) {
                D_8012C00C = D_8012C008 - 1;
            }
            k2 = -((*(s32 *)((u8 *)D_8012BAA0 + D_8012C00C * 0x2C) - (s32)D_800BE8C0) * 0x11111111) >> 3;
            func_800A2FD4(*(s16 *)(D_800BE8C6 + (s16)k2 * 0x78), D_8012C41C = k2);
            func_800A427C();
        }
        k = D_8012C39C & 0x60;
        if (k != 0) {
            if (D_8012C39C & 0x20) {
                D_8012C010 = 1;
                D_8009A000 = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 1;
            } else {
                D_8012C010 = 2;
                D_8009A000 = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 4;
            }
            func_8002DA7C();
            e = D_8012BA88;
            for (i = 0; i < D_8012C008;) {
                o = e->o;
                func_800A73AC((s16)o->w50, (s16)o->w52, e->px, e->py);
                i++;
                {
                    u16 u = D_8012C544;
                    u16 w = D_8012C548;
                    e->ax = u;
                    e->fy = 0;
                    e->fx = 0;
                    e->ay = w;
                }
                e->tx = e->px;
                e->ty = e->py;
                e->tz = e->pz;
                o->w54 = e->pz;
                e += 1;
            }
            D_8012C42C = 3;
            return;
        }
        for (i = 0; i < D_8012C008; i++) {
        }
        break;
    case 3:
        e = D_8012BA88;
        n = D_8012C008;
        for (i = 0; i < D_8012C008; i++) {
                j = 0;
                if ((e->ax | e->ay) == 0) {
                    n -= 1;
                } else {
                    do {
                        if (e->x == e->tx) {
                            e->ax = 0;
                        } else {
                            s = e->ax + e->fx;
                            c = (u16)s >> 8;
                            do { e->fx = s; } while (0);
                            d = c;
                            if ((d & 0xFFFF) != 0) {
                                if ((d & 0xFFFF) >= 0x80) {
                                    d = c | 0xFF00;
                                }
                                e->x = d + (u16)e->x;
                            }
                        }
                        if (e->y == e->ty) {
                            e->ay = 0;
                        } else {
                            s = e->ay + e->fy;
                            c = (u16)s >> 8;
                            do { e->fy = s; } while (0);
                            d = c;
                            if ((d & 0xFFFF) != 0) {
                                if ((d & 0xFFFF) >= 0x80) {
                                    d = c | 0xFF00;
                                }
                                e->y = d + (u16)e->y;
                            }
                        }
                        j += 1;
                    } while ((u16)j < 8);
                    o = e->o;
                    o->w50 = e->x;
                    o->w52 = e->y;
                }
                e += 1;
            }
        if (n == 0) {
            e = D_8012BA88;
            for (i = 0; i < D_8012C008; i++) {
                o = e->o;
                o->w50 = e->px;
                o->w52 = e->py;
                o->w54 = e->pz;
                o->w62 = e->w20;
                o->w34 = e->w22;
                e += 1;
            }
            if (D_8012C010 == 1) {
                D_8012C41C = D_8012BAA6[D_8012C00C * 0x16];
            } else {
                D_8012C41C = D_8012C018;
            }
            func_800A2FD4(*(s16 *)(D_800BE8C6 + D_8012C41C * 0x78), D_8012C41C);
            func_800A427C();
            D_8012C3EC = 0;
            D_8012C42C = 0;
            if (D_8012C3E8 == 1) {
                if (D_8012C010 == D_8012C3E8 && *(u16 *)((u8 *)&D_800BE8C0[D_8012C41C] + 6) < 0x10U) {
                    func_800A93A0();
                } else {
                    D_8012C47C = 1;
                    D_8012C484 = 1;
                    D_8012C480 = 1;
                }
            }
            if (D_8012C3E8 == 3) {
                if (D_8012C010 == 1) {
                    *(u16 *)&D_8012C420 = D_8012C41C;
                }
                D_8012C41C = D_8012C018;
            }
            D_8012C014 += 1;
        }
        break;
    }
}

s32 func_800A5B64(void) {
    CondorRect *rc;
    CondorCell *p;
    u8 *b2;
    u8 *b3;
    s32 clut;
    s32 y;
    s32 x;
    u8 c;

    D_8012C42C = 1;
    if (D_8012C39C & 0x100) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        func_80043DD8(0);
        func_8003CEDC(0);
        func_80043D3C(0);
        rc = &D_8012AF3C;
        rc->x = 0x140;
        D_8012AF40 = 0xA0;
        D_8012AF3E = 0;
        D_8012AF42 = 0xDC;
        D_8012C434 = D_8012C458;
        D_8012C438 = D_8012C45C;
        func_80044000(rc, (void *)0x80150220);
        func_80043DD8(0);
        *(u16 *)rc = 0;
        D_8012AF3E = 0x1F0;
        D_8012AF40 = 0x100;
        D_8012AF42 = 1;
        func_80044000(rc, (void *)0x80150014);
        func_80043DD8(0);
        p = (CondorCell *)D_80129F34;
        D_8012C3EC = 0;
        clut = func_80046634(0, 0x1F0);
        p = (CondorCell *)((u8 *)p + 0x5330);
        y = 0;
        c = 0x80;
        do {
            x = 0;
            do {
                p->clut = clut;
                p->b = c;
                p->g = c;
                p->r = c;
                p++;
                x++;
            } while (x < 0x15);
            y++;
        } while (y < 0xE);
        func_800B7874();
        func_800B9668();
        b2 = (u8 *)D_80129F34;
        clut = func_80046634(0, 0x1F0);
        p = (CondorCell *)(b2 + 0x5330);
        y = 0;
        c = 0x80;
        do {
            x = 0;
            do {
                p->clut = clut;
                p->b = c;
                p->g = c;
                p->r = c;
                p++;
                x++;
            } while (x < 0x15);
            y++;
        } while (y < 0xE);
        func_800B7874();
        func_800B9668();
        b3 = (u8 *)D_80129F34;
        clut = func_80046634(0, 0x1F0);
        p = (CondorCell *)(b3 + 0x5330);
        y = 0;
        c = 0x80;
        do {
            x = 0;
            do {
                p->clut = clut;
                p->b = c;
                p->g = c;
                p->r = c;
                p++;
                x++;
            } while (x < 0x15);
            y++;
        } while (y < 0xE);
        func_800B7874();
        func_800B9668();
        func_8003CEDC(0);
        func_80043D3C(1);
        D_8012C42C = 0;
    }
}

s32 func_800A5E04(void) {

    D_8012C42C = 1;
    if (D_8012C390 & 0xF000) {
        func_800ABA58(D_8012C390);
        func_800ABA58(D_8012C390);
        func_800ABA58(D_8012C390);
        func_800ABA58(D_8012C390);
        if (D_8012C390 & 0x80) {
            func_800ABA58(D_8012C390);
            func_800ABA58(D_8012C390);
            func_800ABA58(D_8012C390);
            func_800ABA58(D_8012C390);
        }
    }
    if (D_8012C39C & 0x800) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        if (D_8012C40C != D_8012C410) {
            D_8012C408 = 1;
            return;
        }
        D_8012C3EC = 0;
        D_8012C42C = 0;
        D_8012C488 = (s16) D_8012C48C;
        if ((s16) D_8012C48C == 1) {
            D_8012C47C = 1;
            D_8012C484 = 1;
            D_8012C480 = 1;
        } else {
            if ((u8) D_80121EF0[D_8012C3F0].f > 0x50) {
                D_8012C488 = 1;
            } else {
                D_8012C488 = 3;
            }
            D_8012C47C = 2;
            D_8012C484 = 1;
            D_8012C480 = 1;
        }
        func_800A2D68();
        func_800A95C0();
        D_8012C428 = 1;
        D_8012C3A4 = D_8012C44C + D_8012C434;
        D_8012C3A6 = D_8012C450 + D_8012C438;
    }
}

void func_800A6048(void) {
    s32 v;

    if (D_8012C39C & 0x20) {
        if (D_8012C4F4 == 0) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            D_8012C408 = 3;
        } else {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 4;
            func_8002DA7C();
            D_8012C47C = 1;
            D_8012C484 = 1;
            D_8012C480 = 1;
            D_8012C3EC = 0;
            D_8012C42C = 0;
            D_8012AF58 = 0xC;
        }
    }
    if (D_8012C39C & 0x40) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 4;
        func_8002DA7C();
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C3EC = 0;
        D_8012C42C = 0;
        D_8012AF58 = 0xC;
    }
    if (D_8012C39C & 0x1000) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        v = (u16)D_8012C4F4 - 0x10;
        D_8012C4F4 = v;
        if ((s16)v < 0) {
            D_8012C4F4 = 0x10;
        }
    }
    if (D_8012C39C & 0x4000) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        v = (u16)D_8012C4F4 + 0x10;
        D_8012C4F4 = v;
        if ((s16)v > 0x10) {
            D_8012C4F4 = 0;
        }
    }
    D_8010BC44 = D_8012C438 + ((u16)D_8012C4F4 + 0x4C);
}

s32 func_800A6298(void) {
    s32 n;
    s32 t;
    u8 pad[8];

    if (D_8012C4C0 < D_8012C4C4) {
        D_8012C4C0++;
    } else {
        D_8012C4C0 = D_8012C4C4;
    }
    n = 0;
    if (D_8012C4C0 > 0) {
        do {
            func_800A71D8();
            if (D_8012C3EC == 0) {
                D_8012C41C = D_8012C4E0;
                func_800AB5BC();
                func_800A427C();
                t = D_8012C5CC;
                if (t == 0) {
                    D_8012C41C = -1;
                    D_8012C428 = 1;
                    D_8012C41C = func_800A1EEC(&D_8012C3A4);
                    func_800A93A0();
                } else if (t == 1) {
                    D_8012C3EC = 5;
                    D_800BE8C0[D_8012C424].pad[0x2B] = 1;
                    D_8012C3E8 = t;
                } else {
                    D_8012C3EC = 0;
                    D_8012C5CC = 0;
                    D_8012C42C = 0;
                    D_8012C3E8 = 2;
                }
                return 0;
            }
            n++;
        } while (n < D_8012C4C0);
    }
    return 0;
}

s32 func_800A6430(void) {
    s32 n;
    u32 t;
    u8 pad[8];

    if (D_8012C5C4 != 0) {
        t = D_8012C5C4 >> 2;
        D_8010BCB2 = 0xFFF8;
        D_8010BCB4 = 0xFFE0 - (t - t / 3 * 3);
        do {
        } while (0);
        return 0;
    }
    if (D_8012C4C0 < D_8012C4C4) {
        D_8012C4C0++;
    } else {
        D_8012C4C0 = D_8012C4C4;
    }
    n = 0;
    if (D_8012C4C0 > 0) {
        do {
            if (D_8012C57C == 4) {
                D_8012C3EC = 0;
            } else {
                func_800A71D8();
            }
            n++;
            if (D_8012C3EC == 0) {
                D_8012C47C = 1;
                D_8012C484 = 1;
                D_8012C480 = 1;
                D_8012C42C = 0;
                D_8012C41C = -1;
                D_8012C428 = 1;
                D_8012C41C = func_800A1EEC(&D_8012C3A4);
                func_800A427C();
                return 0;
            }
        } while (n < D_8012C4C0);
    }
    return 0;
}

s32 func_800A65BC(void) {
    s32 step;
    s32 i;

    D_8012C42C = 1;
    step = 2;
    if (D_8012C5D0 == 0) {
        if (D_8012C43C < 0x80) {
            i = 0;
            do {
                ((CondorPix *)(D_80121EEC + (D_8012C3F0 * 0x69BC + i * 0x10)))->r = D_8012C43C;
                ((CondorPix *)(D_80121EEC + (D_8012C3F0 * 0x69BC + i * 0x10)))->g = D_8012C43C;
                ((CondorPix *)(D_80121EEC + (D_8012C3F0 * 0x69BC + i * 0x10)))->b = D_8012C43C;
                i++;
            } while (i < 0x126);
            D_8012C43C += step;
        } else {
            D_8012C43C = 0x80;
            if (D_80121EFA == D_801288B6) {
                D_8012C47C = 1;
                D_8012C484 = 1;
                D_8012C480 = 1;
                D_8012C5D0 += 1;
            }
        }
    } else if (D_8012C5D0 == 1) {
        if (D_8012C404 == D_8012C5D0 || (D_8012C4B8 = D_8012C4B8 - step, D_8012C4B8 == -0x18)) {
            D_8012C5D0 += 1;
        }
    } else {
        func_800AB71C(0x4000, &D_8012C3A4);
        func_800AB71C(0x4000, &D_8012C3A4);
        func_800AB71C(0x4000, &D_8012C3A4);
        if (D_8012C438 >= 0x148) {
            D_8012C3EC = 0;
            D_8012C42C = 0;
        }
    }
}

void func_800A6808(CondorEnt *arg0) {
    u32 x;
    s32 v;
    s32 c;

    switch (arg0->w06) {
    case 19:
        c = 0x2A;
        x = arg0->w48;
        D_8009A000 = c;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
        v = 0xE3;
        break;
    case 4:
        c = 0x2A;
        x = arg0->w48;
        D_8009A000 = c;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
        v = 0xE4;
        break;
    case 12:
    case 13:
    case 18:
        c = 0x2A;
        x = arg0->w48;
        D_8009A000 = c;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
        v = 0xE1;
        break;
    case 17:
        c = 0x2A;
        x = arg0->w48;
        D_8009A000 = c;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
        v = 0xE8;
        break;
    default:
        c = 0x2A;
        x = arg0->w48;
        D_8009A000 = c;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
        v = 0xE2;
        break;
    }
    D_8009A000 = c;
    D_8009A008 = v;
    do {
        x = x & 0x1FF;
        x = x >> 2;
        D_8009A004 = x;
        func_8002DA7C();
    } while (0);
}

s32 func_800A698C(s32 arg0, s32 arg1) {
    CondorBt *p;
    CondorBt *o;
    CondorBt *q;
    CondorBt *n;
    s16 r;
    s16 idx;
    s32 i;
    s32 pos;
    s16 a;
    s16 t;
    u8 d;
    u16 e;
    s32 v;
    s32 w;
    s16 x;
    s32 y;
    u32 sum;
    u32 sum2;

    p = (CondorBt *)&D_800BE8C0[arg0];
    o = (CondorBt *)&D_800BE8C0[arg1];
    a = p->b2D;
    switch (a) {
    case 1:
        p->b2A = 2;
        p->b04 |= 2;
        func_800AC498(p);
        p->b2D = 2;
        func_800A6808((CondorEnt *)p);
        p->w44 = 0xFF;
        r = func_800B17A0(p, p->w06);
        if (r != -1) {
            q = (CondorBt *)&D_800BE8C0[r];
            p->w44 = r;
            q->b2A = 7;
            ((s16 *)q)[0xD] = 1;
            ((s16 *)q)[0xC] = 1;
            q->b43 = arg0;
            if ((s16)func_800AC498(q) == 0) {
                q->flags = 0;
            }
            return 0;
        }
        break;
    case 2:
        if (p->b2C == 0xFF) {
            p->b2A = 0;
            func_800AC498(p);
            p->b2D = 3;
            if (o->flags == 0 || o->b05 != 0) {
                p->b2D = 5;
            }
            if (D_8012C3EC == 5) {
                v = p->w44;
                if (v != 0xFF) {
                    D_800BE8C0[v].flags = 0;
                    return 0;
                }
                break;
            }
            return 0;
        }
        if (D_8012C3EC == 5) {
            v = p->w44;
            if (v != 0xFF) {
                n = (CondorBt *)&D_800BE8C0[v];
                if (n->flags != 0) {
                    func_800B3644((CondorObj *)n);
                }
                return 0;
            }
        }
        break;
    case 3:
        i = 0;
        pos = 0;
        while (1) {
            if (*(s16 *)(D_8012C5FC + pos) == 0) {
                idx = i;
                break;
            }
            i++;
            pos += 8;
            if (i >= 0x10) {
                idx = 0xFF;
                break;
            }
        }
        if (idx != 0xFF) {
            *(s16 *)(D_8012C5FC + idx * 8) = 1;
            sum = D_80180018 + 0x80180000;
            t = *(u8 *)(sum + (p->b43 * 0x14 + o->b43));
            if (t != 0) {
                d = p->b12 * t / 100;
            } else {
                d = 0;
            }
            e = d;
            D_8012C5FE[idx].g = e;
            D_8012C5FE[idx].x = o->w48;
            D_8012C5FE[idx].y = o->w4A;
            func_800A2798(idx, (s16)D_8012C5FE[idx].g);
        }
        o->b04 |= 2;
        if ((u32)(o->b2A - 2) < 2) {
            p->b2D = 5;
        } else {
            o->b2A = 3;
            func_800AC498(o);
            p->b2D = 4;
        }
        break;
    case 4:
        if (o->b2C == 0xFF || o->b2A != 3) {
            if ((u32)(o->b2A - 2) >= 2) {
                o->b2A = 0;
                func_800AC498(o);
            }
            p->b2D = 5;
            break;
        }
        return 0;
    case 5:
        p->b2D = 0;
        p->b2E = 0x78;
        p->b2A = 0;
        func_800AC498(p);
        sum2 = D_80180018 + 0x80180000;
        t = *(u8 *)(sum2 + (p->b43 * 0x14 + o->b43));
        a = o->b10;
        if (t != 0) {
            d = p->b12 * t / 100;
        } else {
            d = 0;
        }
        t = a - d;
        a = t;
        if (t < 0) {
            a = 0;
        }
        o->b10 = a;
        if (D_8012C41C != -1) {
            func_800A427C();
        }
        if (o->flags == 0) {
            return 2;
        }
        if (o->b05 != 0) {
            return 2;
        }
        if (a == 0) {
            if ((u16)o->w06 >= 0x10) {
                if (D_8012C41C == -1) {
                    D_8012C41C = (CondorBt *)p - (CondorBt *)D_800BE8C0;
                    func_800A427C();
                    D_8012C41C = -1;
                }
                w = (CondorBt *)p - (CondorBt *)D_800BE8C0;
                x = w;
                y = *(s16 *)(D_800BE8C6 + x * 0x78);
                D_8012C5CC = 0xB;
                D_8012C5D0 = 0;
                D_8012C4E0 = w;
                D_8012AF58 = 0xA;
                func_800A2FD4(y, x);
                D_8012C4E4 = 0;
                D_8012C4F8 = -8;
                D_8012C4F0 = -8;
                D_8012C4FC = 1;
                D_8012C4F4 = 1;
                func_800A5210(2, 1);
                func_800A5210(0, 2);
                func_800A5210(0, 3);
                func_800A5210(0, 4);
                D_8012C42C = 1;
                D_8012C5D0 = 0;
                D_8012C4B8 = -0x20;
                func_800A4B2C();
                D_8012C3EC = 0x11;
            }
            if (o == (CondorBt *)&D_800BE8C0[p->b41]) {
                p->b41 = 0xFF;
                p->w28 = 0;
                p->w26 = 0;
                p->w5A = 0;
                p->w58 = 0;
                p->b04 &= 0xFC;
            }
            if (o->b05 == 0) {
                o->b05 = 0xFF;
                if ((u16)o->w06 < 0x10) {
                    D_8012C508 -= 1;
                } else {
                    D_8012C50C -= 1;
                }
                func_800A2D68();
            }
            return 2;
        }
        if ((u32)(o->b2A - 2) < 2) {
            return 1;
        }
        o->b2A = 0;
        func_800AC498(o);
        return 1;
    }
    return 0;
}

void func_800A709C(s32 arg0, s32 arg1) {
    s16 t;
    s32 x0 = arg0 * 0x78;
    s32 x1 = arg1 * 0x78;

    D_8012C3EC = 0;
    D_8012C42C = 0;
    D_800BE8ED[x0] = 0;
    D_800BE8ED[x1] = 0;
    if (D_8012C4BC == 0) {
        t = D_8012C424;
        D_8012C41C = D_8012C424;
        if (D_800BE8C0[t].flags != 0 && D_800BE8C5[t * 0x78] == 0) {
            D_8012C428 = 0;
            if (((s16 (*)(void *))func_800B2CD8)(&D_800BE8C0[t]) != 0) {
                func_800A93A0();
                goto end;
            }
        }
    } else {
        D_8012C3E8 = 1;
        D_8012C41C = -1;
    }
    D_8012C47C = 1;
    D_8012C484 = 1;
    D_8012C480 = 1;
end:
    D_8012C4BC = 0;
}

s32 func_800A71D8(void) {
    s32 t;

    D_8012C3A0 = 0;
    D_8012C55C += D_8012C54C;
    D_8012C560 += D_8012C550;
    if (D_8012C54C == 0) {
        D_8012C554 = 0;
    } else if (D_8012C55C & 0xFF00) {
        if (D_8012C564 == 0) {
            D_8012C3A0 = 0x2000;
        } else {
            D_8012C3A0 = 0x8000;
        }
        if (D_8012C554 != 0) {
            D_8012C554 -= 1;
        } else {
            D_8012C55C = 0;
            D_8012C54C = 0;
        }
    }
    if (D_8012C550 == 0) {
        D_8012C558 = 0;
    } else if (D_8012C560 & 0xFF00) {
        if (D_8012C568 != 0) {
            D_8012C3A0 |= 0x1000;
        } else {
            D_8012C3A0 |= 0x4000;
        }
        if (D_8012C558 != 0) {
            D_8012C558 -= 1;
        } else {
            D_8012C560 = 0;
            D_8012C550 = 0;
        }
    }
    D_8012C55C = (u8)D_8012C55C;
    D_8012C560 = (u8)D_8012C560;
    func_800AB6B0(D_8012C3A0);
    t = (D_8012C554 | D_8012C558) & 0xFFFF;
    if (t == 0) {
        D_8012C3EC = 0;
    }
    return t;
}

void func_800A73AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dx;
    s32 dy;
    s32 t;

    dx = arg2 - arg0;
    D_8012C560 = 0;
    D_8012C55C = 0;
    D_8012C568 = 0;
    D_8012C564 = 0;
    D_8012C554 = dx;
    if (dx < 0) {
        D_8012C564 = 1;
        D_8012C554 = -dx;
    }
    dy = arg3 - arg1;
    D_8012C558 = dy;
    if (dy < 0) {
        D_8012C568 = 1;
        D_8012C558 = -dy;
    }
    if (D_8012C554 >= D_8012C558) {
        D_8012C544 = 0x100;
        t = D_8012C558 << 8;
        if (t == 0) {
            D_8012C548 = 1;
        } else {
            D_8012C548 = t / D_8012C554;
        }
        if (D_8012C548 == 0) {
            D_8012C548 = 1;
        }
    } else {
        D_8012C548 = 0x100;
        t = D_8012C554 << 8;
        if (t == 0) {
            D_8012C544 = 1;
        } else {
            D_8012C544 = t / D_8012C558;
        }
        if (D_8012C544 == 0) {
            D_8012C544 = 1;
        }
    }
    if (D_8012C564 != 0) {
        D_8012C544 = -D_8012C544;
    }
    if (D_8012C568 != 0) {
        D_8012C548 = -D_8012C548;
    }
}

s16 func_800A7584(u16 *arg0) {
    s32 t;
    s32 ax;
    s32 ay;
    s32 fx;
    s32 fy;
    u8 pad[16];

    fy = 0;
    t = ((s16 *)arg0)[0];
    fx = 0;
    ax = (s16)t;
    if (t < 0) {
        ax = -ax;
        fx = 1;
    }
    t = ((s16 *)arg0)[1];
    ay = (s16)t;
    if (t < 0) {
        ay = -ay;
        fy = 2;
    }
    t = fx | fy;
    switch ((s16)t) {
    case 0:
        if ((s16)ax == 0x100) {
            fx = ay * 2 + 0xC00;
        } else {
            fx = 0x1000 - ax * 2;
        }
        break;
    case 1:
        if ((s16)ay == 0x100) {
            fx = ax * 2;
        } else {
            fx = 0x400 - ay * 2;
        }
        break;
    case 2:
        if ((s16)ay == 0x100) {
            fx = ax * 2 + 0x800;
        } else {
            fx = 0xC00 - ay * 2;
        }
        break;
    case 3:
        if ((s16)ax == 0x100) {
            fx = ay * 2 + 0x400;
        } else {
            fx = 0x800 - ax * 2;
        }
        break;
    default:
        fx = 0;
        break;
    }
    return fx;
}

void func_800A76BC(s32 arg0) {
    u32 t;
    s32 oct;

    t = (u32)(arg0 & 0x1FF) >> 1;
    oct = arg0 & 0xE00;
    switch (oct) {
    case 0x200:
        D_8012C544 = -0x100;
        D_8012C548 = 0xFF - t;
        break;
    case 0x400:
        D_8012C544 = -0x100;
        D_8012C548 = -t;
        break;
    case 0x600:
        D_8012C544 = t - 0xFF;
        D_8012C548 = -0x100;
        break;
    case 0x800:
        D_8012C544 = t;
        D_8012C548 = -0x100;
        break;
    case 0xA00:
        D_8012C544 = 0x100;
        D_8012C548 = t - 0xFF;
        break;
    case 0xC00:
        D_8012C544 = 0x100;
        D_8012C548 = t;
        break;
    case 0xE00:
        D_8012C544 = 0xFF - t;
        D_8012C548 = 0x100;
        break;
    case 0:
        D_8012C544 = -t;
        D_8012C548 = 0x100;
        break;
    }
}

void func_800A77EC(void) {
    s32 a5;
    s32 b5;
    s16 r5;
    s32 a6;
    s32 b6;
    s16 r6;
    s16 t;
    s16 t2;
    s16 t3;
    s16 t4;
    s32 i;
    s32 f;
    u8 g;
    u8 pad[8];

    switch (D_8012C3EC) {
    case 1:
        D_8012C3EC = 0;
        break;
    case 2:
        func_800A6298();
        break;
    case 3:
        func_800A6430();
        break;
    case 4:
        func_800A65BC();
        break;
    case 5:
        a5 = D_8012C424;
        D_8012C5CC = 0;
        b5 = D_800BE901[a5 * 0x78];
        if ((s16)func_800B2CD8(&D_800BE8C0[a5]) != 0) {
            r5 = func_800A698C(a5, b5);
        } else {
            r5 = 1;
        }
        if (r5 == 2) {
            func_800A709C(a5, b5);
        }
        if (r5 == 1) {
            D_8012C3EC = 6;
            D_800BE8ED[D_800BE901[D_8012C424 * 0x78] * 0x78] = 1;
        }
        break;
    case 6:
        a6 = D_8012C424;
        b6 = D_800BE901[a6 * 0x78];
        if ((s16)func_800B2CD8(&D_800BE8C0[a6]) != 0) {
            r6 = func_800A698C(b6, a6);
            if (r6 == 2) {
                func_800A709C(b6, a6);
            }
            if (r6 == 1) {
                func_800A709C(b6, a6);
            }
        } else {
            func_800A709C(b6, a6);
        }
        break;
    case 7:
        func_800AE384();
        break;
    case 8:
        func_800AEB90();
        break;
    case 9:
        func_800A5E04();
        break;
    case 10:
        func_800A6048();
        break;
    case 11:
        t = D_8012C5D0 + 1;
        f = t > 0x258;
        D_8012C5D0 = t;
        t2 = D_8012C4B8 + 1;
        D_8012C4B8 = t2;
        g = f;
        if (t2 >= 0x40) {
            D_8012C4B8 = 0x40;
            if (D_8012C39C & 0x60) {
                g = f + 1;
            }
        }
        if (g != 0) {
            D_8012C408 = 4;
        }
        break;
    case 12:
        if (D_8012C5D0 < 0x168) {
            D_8012C5D0 += 1;
            t3 = D_8012C4B8 + 1;
            D_8012C4B8 = t3;
            if (t3 >= 0x40) {
                D_8012C4B8 = 0x40;
            }
        } else {
            D_8012C408 = 5;
        }
        break;
    case 13:
        if (D_8012C4C0 < D_8012C4C4) {
            D_8012C4C0 += 1;
        } else {
            D_8012C4C0 = D_8012C4C4;
        }
        i = 0;
        if (D_8012C4C0 > 0) {
            do {
                i++;
                func_800A71D8();
            } while (i < D_8012C4C0);
        }
        break;
    case 14:
        func_800A5B64();
        break;
    case 16:
        func_800AEDE0();
        break;
    case 17:
        t4 = D_8012C4B8 + 4;
        D_8012C4B8 = t4;
        if (t4 >= D_8012C4DC) {
            D_8012C4B8 = D_8012C4DC;
            D_8012C3EC = 0;
        }
        break;
    }
}

s16 func_800A7BF4(s16 *arg0, s16 *arg1) {
    CondorUV v;
    s32 dx;
    s32 dy;
    s32 t;
    s32 ya;
    s32 xa;
    s32 yb;

    xa = arg0[0];
    dx = arg1[0] - xa;
    D_8012C560 = 0;
    D_8012C55C = 0;
    D_8012C568 = 0;
    D_8012C564 = 0;
    D_8012C554 = dx;
    ya = arg0[1] + 0x4000;
    yb = arg1[1] + 0x4000;
    if (dx < 0) {
        D_8012C564 = 1;
        D_8012C554 = -dx;
    }
    dy = yb - ya;
    D_8012C558 = dy;
    if (dy < 0) {
        D_8012C568 = 1;
        D_8012C558 = -dy;
    }
    if (D_8012C554 >= D_8012C558) {
        D_8012C544 = 0x100;
        t = D_8012C558 << 8;
        if (t == 0) {
            D_8012C548 = 1;
        } else {
            D_8012C548 = t / D_8012C554;
        }
        if (D_8012C548 == 0) {
            D_8012C548 = 1;
        }
    } else {
        D_8012C548 = 0x100;
        t = D_8012C554 << 8;
        if (t == 0) {
            D_8012C544 = 1;
        } else {
            D_8012C544 = t / D_8012C558;
        }
        if (D_8012C544 == 0) {
            D_8012C544 = 1;
        }
    }
    if (D_8012C564 != 0) {
        D_8012C544 = -D_8012C544;
    }
    if (D_8012C568 != 0) {
        D_8012C548 = -D_8012C548;
    }
    v.z = 0;
    v.x = D_8012C544;
    v.y = D_8012C548;
    return func_800A7584(&v.x);
}

static inline s32 func_800A7E20_sub(void) {
    s16 max;
    s16 min;
    u16 a;

    a = D_8012C5A4;
    if (D_8012C5A8 >= D_8012C5AC) {
        max = D_8012C5A8;
        min = D_8012C5AC;
    } else {
        max = D_8012C5AC;
        min = D_8012C5A8;
    }

    if (max - min < 0x800) {
        if ((s16)a > max || (s16)a < min) {
            return 1;
        }
    } else {
        if ((s16)a < max && (s16)a > min) {
            return 1;
        }
    }
    return 0;
}

s16 func_800A7E20(CondorBox *arg0, s16 arg1, s16 arg2) {
    s16 sp10[3];

    sp10[0] = arg1;
    sp10[1] = arg2;
    sp10[2] = 0;

    D_8012C5A4 = func_800A7BF4((s16 *)&arg0->pad00[0x28], sp10);
    D_8012C5A8 = func_800A7BF4((s16 *)&arg0->pad00[0x28], (s16 *)&arg0->pad00[0x30]);
    D_8012C5AC = func_800A7BF4((s16 *)&arg0->pad00[0x28], (s16 *)&arg0->pad00[0x38]) + 8;
    if (func_800A7E20_sub() != 0) {
        return 1;
    }

    D_8012C5A4 = func_800A7BF4((s16 *)&arg0->pad00[0x30], sp10);
    D_8012C5A8 = func_800A7BF4((s16 *)&arg0->pad00[0x30], (s16 *)&arg0->pad00[0x38]);
    D_8012C5AC = func_800A7BF4((s16 *)&arg0->pad00[0x30], (s16 *)&arg0->pad00[0x28]);
    return func_800A7E20_sub();
}

s16 func_800A8004(void *arg0) {
    s16 i;
    s16 sx;
    s16 sy;
    u16 x;
    u16 y;
    CondorBox *e;

    e = D_8010C33C;
    i = 0;
    x = M2C_FIELD(arg0, u16 *, 0x50);
    y = M2C_FIELD(arg0, u16 *, 0x52);
    sx = x + 0x4000;
    sy = y + 0x4000;
    if (D_8012C518 > 0) {
        do {
            if (sx >= e->x0 && e->x1 >= sx && sy >= e->y0 && e->y1 >= sy && func_800A7E20(e, x, y) == 0) {
                M2C_FIELD(arg0, u16 *, 0x60) = e->ra;
                M2C_FIELD(arg0, u16 *, 0x64) = e->rb;
                return i;
            }
            i++;
            e++;
        } while (i < D_8012C518);
    }
    return -1;
}

s16 func_800A8158(void *arg0) {
    s32 i;
    s16 r;
    s16 sx;
    s16 sy;
    u16 x;
    u16 y;
    CondorBox *e;
    s32 i2;
    s16 r2;
    s16 sx2;
    s16 sy2;
    u16 x2;
    u16 y2;
    CondorBox *e2;
    s32 i3;
    s16 r3;
    s16 sx3;
    s16 sy3;
    u16 x3;
    u16 y3;
    CondorBox *e3;

    x = M2C_FIELD(arg0, u16 *, 0x50);
    y = M2C_FIELD(arg0, u16 *, 0x52);
    i = *(s16 *)(D_8010C35C + M2C_FIELD(arg0, u16 *, 0xA) * 0x4C);
    sx = x + 0x4000;
    sy = y + 0x4000;
    e = &D_8010C33C[i];
    if (sx < e->x0 || e->x1 < sx || sy < e->y0 || e->y1 < sy || func_800A7E20(e, x, y) != 0) {
        r = -1;
    } else {
        r = i;
    }
    if (r == -1) {
        x2 = M2C_FIELD(arg0, u16 *, 0x50);
        y2 = M2C_FIELD(arg0, u16 *, 0x52);
        i2 = *(s16 *)((D_8010C35C + 2) + M2C_FIELD(arg0, u16 *, 0xA) * 0x4C);
        sx2 = x2 + 0x4000;
        sy2 = y2 + 0x4000;
        e2 = &D_8010C33C[i2];
        if (sx2 < e2->x0 || e2->x1 < sx2 || sy2 < e2->y0 || e2->y1 < sy2 || func_800A7E20(e2, x2, y2) != 0) {
            r2 = -1;
        } else {
            r2 = i2;
        }
        if (r2 == -1) {
            x3 = M2C_FIELD(arg0, u16 *, 0x50);
            y3 = M2C_FIELD(arg0, u16 *, 0x52);
            i3 = *(s16 *)(D_8010C360 + M2C_FIELD(arg0, u16 *, 0xA) * 0x4C);
            sx3 = x3 + 0x4000;
            sy3 = y3 + 0x4000;
            e3 = &D_8010C33C[i3];
            if (sx3 < e3->x0 || e3->x1 < sx3 || sy3 < e3->y0 || e3->y1 < sy3 || func_800A7E20(e3, x3, y3) != 0) {
                r3 = -1;
            } else {
                r3 = i3;
            }
            if (r3 == -1) {
                return func_800A8004(arg0);
            }
            return r3;
        }
        return r2;
    }
    return r;
}

s32 func_800A8454(CondorEnt *arg0) {
    s16 pa[3];
    s16 pb[3];
    u8 *e;
    s32 r;
    s32 k;
    s32 t;
    u16 vx;
    u16 vy;

    e = ((u8 *)(&D_8010C33C)) + ((*((u16 *)(((s8 *)arg0) + 0xA))) * 0x4C);
    pa[0] = *((u16 *)(((s8 *)arg0) + 0x50));
    pa[1] = *((u16 *)(((s8 *)arg0) + 0x52));
    pb[0] = D_8012C59C;
    pb[1] = D_8012C59E;
    pa[2] = 0;
    pb[2] = 0;
    k = 1;
    if ((*((s16 *)(e + 0x20))) != (-1)) {
        k = 2;
        if ((*((s16 *)(e + 0x22))) != (-1)) {
            k = 0;
            if ((*((s16 *)(e + 0x24))) == (-1)) {
                k = 3;
                gte_use(k);
            }
        }
    }
    gte_copy(t, k);
    switch (t) {
    case 1:
        r = ((s32 (*)())func_800A7BF4)(e + 0x28, e + 0x30);
        break;
    case 2:
        r = ((s32 (*)())func_800A7BF4)(e + 0x30, e + 0x38);
        break;
    case 3:
        r = ((s32 (*)())func_800A7BF4)(e + 0x38, e + 0x28);
        break;
    }
    if (k != 0) {
        t = 0x1000 - (((s32 (*)(void *))func_800A7584)(((u8 *)arg0) + 0x58) & 0xFFF);
        t += r;
        t += 0x400;
        t &= 0xFFF;
        t = t < 0x800;
        if (!t) {
            r = ((r + 0x800) & 0xFFF) - 0x40;
        } else {
            r += 0x40;
        }
        func_800A76BC((s16)r);
        vx = D_8012C544;
        vy = D_8012C548;
        *((u16 *)(((s8 *)arg0) + 0x58)) = vx;
        *((u16 *)(((s8 *)arg0) + 0x5A)) = vy;
        return 1;
    }
    return 0;
}

s32 func_800A85DC(void *arg0, s32 arg1, s16 arg2) {
    s32 r1;
    s32 r2;
    s32 w;
    u16 x1;
    u16 x2;
    u16 y1;
    u16 y2;
    u8 h1;
    u8 h2;
    s32 cond;

    r1 = arg2 & 3;
    r2 = arg2 & 0xC;
    w = (u32)(M2C_FIELD(arg0, u8 *, 0x22) + M2C_FIELD(arg1, u8 *, 0x22)) >> 1;
    x1 = M2C_FIELD(arg0, u16 *, 0x48);
    y1 = M2C_FIELD(arg0, u16 *, 0x4A);
    x2 = M2C_FIELD(arg1, u16 *, 0x48);
    y2 = M2C_FIELD(arg1, u16 *, 0x4A);
    h1 = M2C_FIELD(arg0, u8 *, 0x23);
    h2 = M2C_FIELD(arg1, u8 *, 0x23);

    switch ((s16)(arg2 - 1)) {
    case 0:
        if ((s16)y1 > (s16)y2) {
            r1 = 1;
            if ((s16)y2 == (s16)y1 - h1) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    break;
                }
                goto case0_fail;
            }
        } else {
case0_fail:
            r1 = 1;
        }
        break;
    case 1:
        if ((s16)y1 < (s16)y2) {
            r1 = 2;
            if ((s16)y1 == (s16)y2 - h2) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    break;
                }
                goto case1_fail;
            }
        } else {
case1_fail:
            r1 = 2;
        }
        break;
    case 3:
        if ((s16)x1 > (s16)x2) {
            r1 = 4;
            if ((s16)x2 == (s16)x1 - w) {
                if ((s16)y1 >= (s16)y2) {
                    cond = (s16)y1 - h1 < (s16)y2;
                } else {
                    cond = (s16)y2 - h2 < (s16)y1;
                }
                if (cond) {
                    r1 = 0;
                    break;
                }
                goto case3_fail;
            }
        } else {
case3_fail:
            r1 = 4;
        }
        break;
    case 7:
        if ((s16)x1 < (s16)x2) {
            r1 = 8;
            if ((s16)x1 == (s16)x2 - w) {
                if ((s16)y1 >= (s16)y2) {
                    cond = (s16)y1 - h1 < (s16)y2;
                } else {
                    cond = (s16)y2 - h2 < (s16)y1;
                }
                if (cond) {
                    r1 = 0;
                    break;
                }
                goto case7_fail;
            }
        } else {
case7_fail:
            r1 = 8;
        }
        break;
    case 4:
        if ((s16)y1 > (s16)y2) {
            r1 = 1;
            if ((s16)y2 == (s16)y1 - h1) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    goto case4_x;
                }
                goto case4_fail1;
            }
        } else {
case4_fail1:
            r1 = 1;
        }
case4_x:
        if ((s16)x1 > (s16)x2) {
            r2 = 4;
            if ((s16)x2 == (s16)x1 - w) {
                if ((s16)y1 >= (s16)y2) {
                    if ((s16)y1 - h1 >= (s16)y2) {
                        goto case4_fail2;
                    }
                } else {
                    if ((s16)y2 - h2 >= (s16)y1) {
                        goto case4_fail2;
                    }
                }
                r2 = 0;
                break;
            }
        } else {
case4_fail2:
            r2 = 4;
        }
        break;
    case 8:
        if ((s16)y1 > (s16)y2) {
            r1 = 1;
            if ((s16)y2 == (s16)y1 - h1) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    goto case8_x;
                }
                goto case8_fail1;
            }
        } else {
case8_fail1:
            r1 = 1;
        }
case8_x:
        if ((s16)x1 < (s16)x2) {
            if ((s16)x1 == (s16)x2 - w) {
                if ((s16)y1 >= (s16)y2) {
                    cond = (s16)y1 - h1 < (s16)y2;
                } else {
                    cond = (s16)y2 - h2 < (s16)y1;
                }
                if (cond) {
                    r2 = 0;
                    break;
                }
            }
            r2 = 8;
        } else {
            r2 = 8;
        }
        break;
    case 5:
        if ((s16)y1 < (s16)y2) {
            r1 = 2;
            if ((s16)y1 == (s16)y2 - h2) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    goto case5_x;
                }
                goto case5_fail1;
            }
        } else {
case5_fail1:
            r1 = 2;
        }
case5_x:
        if ((s16)x1 > (s16)x2) {
            r2 = 4;
            if ((s16)x2 == (s16)x1 - w) {
                if ((s16)y1 >= (s16)y2) {
                    if ((s16)y1 - h1 >= (s16)y2) {
                        goto case5_fail2;
                    }
                } else {
                    if ((s16)y2 - h2 >= (s16)y1) {
                        goto case5_fail2;
                    }
                }
                r2 = 0;
                break;
            }
        } else {
case5_fail2:
            r2 = 4;
        }
        break;
    case 9:
        if ((s16)y1 < (s16)y2) {
            r1 = 2;
            if ((s16)y1 == (s16)y2 - h2) {
                if ((s16)x1 >= (s16)x2) {
                    cond = (s16)x1 - w < (s16)x2;
                } else {
                    cond = (s16)x2 - w < (s16)x1;
                }
                if (cond) {
                    r1 = 0;
                    goto case9_x;
                }
                goto case9_fail1;
            }
        } else {
case9_fail1:
            r1 = 2;
        }
case9_x:
        if ((s16)x1 < (s16)x2) {
            if ((s16)x1 == (s16)x2 - w) {
                if ((s16)y1 >= (s16)y2) {
                    cond = (s16)y1 - h1 < (s16)y2;
                } else {
                    cond = (s16)y2 - h2 < (s16)y1;
                }
                if (cond) {
                    r2 = 0;
                    break;
                }
            }
            r2 = 8;
        } else {
            r2 = 8;
        }
        break;
    }
    return r1 | r2;
}

s32 func_800A8AA8(void *arg0) {
    s16 i;
    s16 dirs;
    s16 acc;
    s16 cnt;
    s16 v;
    s32 t;
    s32 u;

    cnt = 0;
    acc = 0;
    v = M2C_FIELD(arg0, s16 *, 0x5A);
    dirs = 0;
    if (v != 0) {
        dirs = 2;
        if (v < 0) {
            dirs = 1;
        }
    }
    v = M2C_FIELD(arg0, s16 *, 0x58);
    if (v != 0) {
        if (v < 0) {
            dirs |= 4;
        } else {
            dirs |= 8;
        }
    }
    i = 0;
    if (D_8012B85C > 0) {
        do {
            acc = acc | func_800A85DC(arg0, (s32)D_8012B75C[i].p, dirs);
            if (acc != 0) {
                cnt++;
            }
            i++;
        } while (i < D_8012B85C);
    }
    if (acc == 0 && cnt == 0) {
        if (!(M2C_FIELD(arg0, u16 *, 0) & 8)) {
            return 0x80;
        }
        acc = M2C_FIELD(arg0, u8 *, 0x42);
    }
    if (acc & 3) {
        if (acc & 0xC) {
ret0:
            return 0;
        }
    }
    if (dirs == acc) {
        goto ret0;
    }
    i = 1;
    switch (acc) {
    case 1:
    case 2:
        if (M2C_FIELD(arg0, s16 *, 0x5A) < 0) {
            t = M2C_FIELD(arg0, u16 *, 0x4A) - 1;
            u = M2C_FIELD(arg0, u16 *, 0x52) - 1;
            M2C_FIELD(arg0, u16 *, 0x4A) = t;
            M2C_FIELD(arg0, u16 *, 0x52) = u;


        }
        if (M2C_FIELD(arg0, s16 *, 0x5A) > 0) {
            M2C_FIELD(arg0, u16 *, 0x4A) += 1;
            M2C_FIELD(arg0, u16 *, 0x52) += 1;
        }
        break;
    case 4:
    case 8:
        if (M2C_FIELD(arg0, s16 *, 0x58) < 0) {
            t = M2C_FIELD(arg0, u16 *, 0x48) - 1;
            u = M2C_FIELD(arg0, u16 *, 0x50) - 1;
            M2C_FIELD(arg0, u16 *, 0x48) = t;
            M2C_FIELD(arg0, u16 *, 0x50) = u;


        }
        if (M2C_FIELD(arg0, s16 *, 0x58) > 0) {
            M2C_FIELD(arg0, u16 *, 0x48) += 1;
            M2C_FIELD(arg0, u16 *, 0x50) += 1;
        }
        break;
    case 0:
    case 3:
    case 5:
    case 6:
    case 7:
    default:
        i = 0;
        break;
    }
    if (i != 0) {
        M2C_FIELD(arg0, u8 *, 0x42) = acc;
        M2C_FIELD(arg0, u16 *, 0) |= 8;
    }
    return i;
}

static inline void CondorScrollTo(s32 fx, s32 tx, s32 fy, s32 ty) {
    s32 dx;
    s32 dy;

    D_8012C560 = 0;
    D_8012C55C = 0;
    D_8012C568 = 0;
    D_8012C564 = 0;
    dx = tx - fx;
    D_8012C554 = dx;
    if (dx < 0) {
        D_8012C564 = 1;
        D_8012C554 = -dx;
    }
    dy = ty - fy;
    D_8012C558 = dy;
    if (dy < 0) {
        D_8012C568 = 1;
        D_8012C558 = -dy;
    }
    if (D_8012C554 >= D_8012C558) {
        D_8012C544 = 0x100;
        if ((D_8012C558 << 8) == 0) {
            D_8012C548 = 1;
        } else {
            D_8012C548 = (D_8012C558 << 8) / D_8012C554;
        }
        if (D_8012C548 == 0) {
            D_8012C548 = 1;
        }
    } else {
        D_8012C548 = 0x100;
        if ((D_8012C554 << 8) == 0) {
            D_8012C544 = 1;
        } else {
            D_8012C544 = (D_8012C554 << 8) / D_8012C558;
        }
        if (D_8012C544 == 0) {
            D_8012C544 = 1;
        }
    }
    if (D_8012C564 != 0) {
        D_8012C544 = -D_8012C544;
    }
    if (D_8012C568 != 0) {
        D_8012C548 = -D_8012C548;
    }
}

void func_800A8D08(void) {
    CdRow8D *row;
    CondorLink *lnk;
    CdObj8D *obj;
    s16 n;
    s16 i;
    s16 tx;
    s16 ty;
    s16 x0;
    s16 x_row;
    s16 y_row;
    s16 x_start;
    s32 k;
    s32 idx;

    row = (CdRow8D *)D_8012BA88;
    n = D_8012B85C;
    lnk = D_8012B75C;
    D_8012C014 = 0;
    D_8012C010 = 0;
    D_8012C00C = 0;
    D_8012C008 = n;
    if (n >= 8) {
        x0 = 0x60;
        D_8012C4D4 = 0x100;
        D_8012C4D8 = (n / 7) * 32 + 0x30;
    } else {
        x0 = (n / 2) * 32;
        D_8012C4D4 = n * 32 + 0x20;
        if ((n & 1) == 0) {
            x0 -= 0x10;
            D_8012C4D4 = n * 32 + 0x10;
        }
        D_8012C4D8 = 0x30;
    }
    if (D_8012C3E8 != 3) {
        tx = D_8012C3A4;
        ty = D_8012C3A6;
    } else {
        tx = D_8012C3AC;
        ty = D_8012C3AE;
    }
    if ((tx - D_8012C434) - x0 < 0x41) {
        tx = x0 + D_8012C434 + 0x40;
    } else if ((tx + D_8012C4D4 - D_8012C434 - x0) >= 0x110) {
        tx = x0 + (D_8012C434 + 0x140 - D_8012C4D4) - 8;
    }
    x_row = (tx - 0x100) - x0;
    y_row = ty - 0x1F0;
    D_8012C4CC = tx - x0 - 0x10;
    D_8012C4D0 = ty - 0x10;
    x_start = x_row;
    for (i = 0; i < D_8012C008; i++) {
        obj = (CdObj8D *)lnk->p;
        k = (CdObj8D *)lnk->p - (CdObj8D *)D_800BE8C0;
        if (k == D_8012C41C) {
            D_8012C00C = i;
        }
        row->x = row->px = obj->w50;
        row->y = row->py = obj->w52;
        row->z = row->pz = obj->w54;
        row->o = (CdObj8D *)lnk->p;
        row->w1E = k;
        gte_use(k);
        row->w20 = obj->w62;
        row->w22 = obj->w34;
        CondorScrollTo(obj->x48, x_row + 0x100, obj->y4A, y_row + 0x200);
        row->ax = D_8012C544;
        row->ay = D_8012C548;
        row->fy = 0;
        row->fx = 0;
        row->tx = x_row;
        row->ty = y_row;
        x_row += 0x20;
        obj->w54 = D_8012C388 - 0x50;
        obj->w62 = 0;
        if (i == 6 || i == 13) {
            x_row = x_start;
            y_row += 0x20;
        }
        gte_use(row);
        row++;
        lnk++;
    }
    D_8012C3EC = 0xF;
    D_8012C42C = 1;
    if (D_80121EF0[D_8012C3F0].f >= 0x51) {
        D_8012C488 = 1;
    } else {
        D_8012C488 = 3;
    }
    D_8012C47C = 2;
    D_8012C484 = 1;
    D_8012C480 = 1;
    D_8012C018 = D_8012C41C;
    idx = (CdObj8D *)D_8012BAA0[D_8012C00C * 11] - (CdObj8D *)D_800BE8C0;
    func_800A2FD4(*(s16 *)(D_800BE8C6 + (s16)idx * 0x78), D_8012C41C = idx);
    func_800A427C();
    while (*(s16 *)&D_8012C014 == 0) {
        func_800A9B20(D_8012C67C, D_8012C69C);
        func_800B7874();
        func_800A5258();
        func_800B2E78();
        func_800B9668();
    }
}

s32 func_800A93A0(void) {
    if (D_8012C404 == 1) {
        return 1;
    }
    if (D_8012C41C == -1) {
        return 0;
    }
    func_800A427C();
    D_8012C3E8 = 2;
    D_8012C4E4 = 0;
    D_8012C4F8 = -8;
    D_8012C4F0 = -8;
    D_8012C4FC = 1;
    D_8012C4F4 = 1;
    if (D_80121EF0[D_8012C3F0].f > 0x50) {
        D_8012C488 = 1;
    } else {
        D_8012C488 = 3;
    }
    D_8012C47C = 2;
    D_8012C484 = 1;
    D_8012C480 = 1;
    func_800AB5BC();
    return 0;
}

s32 func_800A94B0(void) {
    CondorPos sp;

    if (D_8012C3EC != 0) {
        return 1;
    }
    if (D_8012C5CC != 0) {
        return 1;
    }
    if (D_8012C41C != -1) {
        return 1;
    }
    if (D_8012C508 >= 0x14) {
        return 1;
    }
    if (D_8012C404 == 1) {
        if (D_8012C3A6 >= 0x2A0) {
            return 1;
        }
    } else {
        if (D_8012C3A6 >= D_8012C530) {
            return 1;
        }
    }
    sp.z = -0x28;
    sp.x = D_8012C3A4;
    sp.y = 0x400 - D_8012C3A6;
    if (func_800AC5C0(0, &sp) == 1) {
        return 1;
    }
    D_8012C5C0 = 1;
    return 0;
}

void func_800A95C0(void) {
    D_8012C41C = -1;
    D_8012C524 = 0x100;
    D_8012C528 = 0;
}

void func_800A95E8(void) {
    u16 buf[0x100];
    s16 i;
    s32 x;
    s32 y;
    s32 clut;
    s32 c;
    CondorPixC *p;
    u8 *g1;
    u8 *g2;
    u8 *g3;
    u8 *g4;
    u8 *g5;
    u8 *g6;
    s16 *ps;

    for (i = 0; i < 0x100; i++) {
        buf[i] = 0;
    }
    ps = &D_8009A000;
    *ps = 0x2B;
    D_8009A004 = 0x40;
    D_8009A008 = 1;
    func_8002DA7C();
    *ps = 0x28;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    func_8002DA7C();
    *ps = 0x29;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    func_8002DA7C();
    *ps = 0x2A;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    func_8002DA7C();
    D_8012AF3C.x = 0x140;
    D_8012AF40 = 0xA0;
    D_8012AF3E = 0;
    D_8012AF42 = 0xDC;
    D_8012C458 = D_8012C434;
    D_8012C45C = D_8012C438;
    func_80044064(&D_8012AF3C, 0x80150220);
    func_80043DD8(0);
    D_8012AF3C.x = 0;
    D_8012AF3E = 0x1F0;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044064(&D_8012AF3C, 0x80150014);
    func_80043DD8(0);
    D_8012AF3C.x = 0;
    D_8012AF3E = 0x1F0;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044000(&D_8012AF3C, buf);
    func_80043DD8(0);
    g1 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F8);
    p = (CondorPixC *)(g1 + 0x5330);
    y = 0;
    c = 0x80;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    g2 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F8);
    p = (CondorPixC *)(g2 + 0x5330);
    y = 0;
    c = 0x80;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    g3 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F8);
    p = (CondorPixC *)(g3 + 0x5330);
    y = 0;
    c = 0x80;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    D_8012C3EC = 0xE;
    func_80043DD8(0);
    func_8003CEDC(0);
    func_80043D3C(0);
    D_8012C438 = 6;
    D_8012AF3C.x = 0x140;
    D_8012AF40 = 0xA0;
    D_8012C434 = 0;
    D_8012AF3E = 0;
    D_8012AF42 = 0xDC;
    func_80044000(&D_8012AF3C, (void *)0x80168220);
    func_80043DD8(0);
    *(s16 *)&D_8012AF3C = 0;
    D_8012AF3E = 0x1F0;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044000(&D_8012AF3C, (void *)0x80168014);
    func_80043DD8(0);
    g4 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F0);
    p = (CondorPixC *)(g4 + 0x5330);
    y = 0;
    c = 0xA0;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    g5 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F0);
    p = (CondorPixC *)(g5 + 0x5330);
    y = 0;
    c = 0xA0;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    g6 = (u8 *)D_80129F34;
    clut = func_80046634(0, 0x1F0);
    p = (CondorPixC *)(g6 + 0x5330);
    y = 0;
    c = 0xA0;
    for (; y < 0xE; y++) {
        for (x = 0; x < 0x15; x++) {
            p->clut = clut;
            p->b = c;
            p->g = c;
            p->r = c;
            p++;
        }
    }
    func_800B7874();
    func_800B9668();
    func_8003CEDC(0);
    func_80043D3C(1);
}

static inline void CondorScrollStart(void) {
    D_8012C4C0 = 1;
    D_8012C4C4 = 0x10;
    D_8012C54C = D_8012C544;
    D_8012C550 = D_8012C548;
}

s32 func_800A9B20(void *arg0, void *arg1) {
    CondorPos pos;
    CondorScrObj *obj;
    s16 *snd;
    s16 ux;
    s16 uy;
    s16 vx;
    s16 vy;
    s32 moved;
    s32 ret;
    s16 sel;
    s32 trig;
    s32 menu;
    s32 keys;
    s32 old;
    s32 held;
    s32 off;
    s32 dirs;

    keys = func_8001C808();
    old = D_8012C394;
    D_8012C390 = keys;
    D_8012C394 = keys;
    D_8012C398 = 0;
    trig = (keys ^ old) & keys;
    ret = 0;
    if (D_8012C408 != 0) {
        ret = D_8012C408;
    }
    held = keys & 0xF00F;
    D_8012C39C = trig;
    if (held != 0) {
        if (trig & 0xF00F) {
            D_8012C4E8 = 0xA;
            D_8012C398 = trig;
        }
        D_8012C4E8 -= 1;
        if (D_8012C4E8 < 0) {
            D_8012C4E8 = 3;
            D_8012C398 = held;
        }
    } else {
        D_8012C4E8 = 0xA;
    }
    if (D_8012C3EC != 0) {
        func_800A77EC();
    } else if (D_8012C5CC != 0) {
        if (D_8012C39C & 0xA0) {
            if (D_8012C39C & 0x20) {
                D_8012C4BC = 0;
            } else {
                D_8012C4BC = 1;
            }
            obj = &((CondorScrObj *)D_800BE8C0)[(s16) D_8012C4E0];
            CondorScrollTo((s16) ((CondorPos *)&D_8012C3A4)->x, obj->x, D_8012C3A6, obj->y);
            D_8012C3EC = 2;
            CondorScrollStart();
        }
        if (D_8012C39C & 0x50) {
            D_8012C47C = 1;
            D_8012C484 = 1;
            D_8012C480 = 1;
            D_8012C42C = 0;
            D_8012C5CC = 0;
            func_800A2FD4(((CondorScrObj *)D_800BE8C0)[D_8012C41C].w06, D_8012C41C);
        }
    } else {
        if (D_8012C39C & 0x20) {
            menu = D_8012C3E8;
            switch (menu) {
            case 3:
                if (D_8012C5C0 != 0) {
                    D_8009A000 = 0x2B;
                    D_8012C5C0 = 0;
                    D_8009A004 = 0x40;
                    D_8009A008 = 1;
                    func_8002DA7C();
                    D_8012C010 = 0;
                    func_800AD288();
                    if (D_8012C010 != 2) {
                        D_8012C524 = 0x100;
                        D_8012C528 = 0;
                        D_8012C41C = -1;
                        D_8012C42C = 1;
                        D_8012C5C4 = 0x1E;
                        D_8010BCB2 = 0xFFF8;
                        D_8010BCB4 = 0xFFE7;
                        D_8012C3EC = menu;
                        D_8012C3E8 = 1;
                        CondorScrollTo((s16) D_8012C3AC, (s16) ((CondorPos *)&D_8012C3A4)->x, (s16) D_8012C3AE, D_8012C3A6);
                        CondorScrollStart();
                    }
                } else {
                    D_8009A000 = 0x2B;
                    D_8009A004 = 0x40;
                    D_8009A008 = menu;
                    func_8002DA7C();
                }
                break;
            case 2:
                snd = &D_8009A000;
                *snd = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 1;
                func_8002DA7C();
                *snd = 0x28;
                D_8009A004 = 0x40;
                D_8009A008 = 0;
                func_8002DA7C();
                *snd = 0x29;
                D_8009A004 = 0x40;
                D_8009A008 = 0;
                func_8002DA7C();
                *snd = 0x2A;
                D_8009A004 = 0x40;
                D_8009A008 = 0;
                func_8002DA7C();
                func_800AD02C();
                break;
            case 1:
                if (D_8012C41C != -1) {
                    D_8009A000 = 0x2B;
                    D_8009A004 = 0x40;
                    D_8009A008 = menu;
                    func_8002DA7C();
                    func_800A1EEC(&D_8012C3A4);
                    if (D_8012B85C != 0) {
                        if (D_8012B85C == menu) {
                            if ((*(u16 *)(D_800BE8C6 + (D_8012C41C * 0x78)) < 0x10U) && (D_8012C404 != D_8012B85C) && (D_8012C41C != -1)) {
                                func_800A427C();
                                D_8012C3E8 = 2;
                                D_8012C4E4 = 0;
                                D_8012C4F8 = -8;
                                D_8012C4F0 = -8;
                                D_8012C4FC = 1;
                                D_8012C4F4 = 1;
                                if (D_80121EF0[D_8012C3F0].f >= 0x51U) {
                                    D_8012C488 = 1;
                                } else {
                                    D_8012C488 = 3;
                                }
                                D_8012C47C = 2;
                                D_8012C484 = 1;
                                D_8012C480 = 1;
                                func_800AB5BC();
                            }
                        } else {
                            ((void (*)())func_800A8D08)(D_8012B85C);
                        }
                    }
                } else {
                    D_8012C498 = 0xC0;
                    if (D_8012C5C0 != 0) {
                        D_8012C464 += 1;
                    } else {
                        D_8009A000 = 0x2B;
                        D_8009A004 = 0x40;
                        D_8009A008 = 3;
                        func_8002DA7C();
                    }
                }
                break;
            }
        }
        if (D_8012C39C & 0x40) {
            if (D_8012C404 == 1) {
                D_8009A000 = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 1;
                func_8002DA7C();
                D_8012C3EC = 0xA;
                D_8012C42C = 1;
                D_8012C41C = -1;
                if (D_80121EF0[D_8012C3F0].f >= 0x51U) {
                    D_8012C488 = 1;
                } else {
                    D_8012C488 = 3;
                }
                D_8012C47C = 2;
                D_8012C484 = 1;
                D_8012C480 = 1;
                D_8012C4F4 = 0x10;
                D_8012AF3C.x = 0x3C0;
                D_8012AF3E = 0xE0;
                D_8012AF40 = 0x40;
                D_8012AF42 = 0x10;
                D_8010BC42 = D_8012C434 + 0x30;
                D_8010BC44 = D_8012C438 + 0x5C;
                func_80044000(&D_8012AF3C, (void *)0x80196840);
                func_800A2FD4(-1, 0);
            } else {
                switch (D_8012C3E8) {
                case 2:
                    D_8009A000 = 0x2B;
                    D_8009A004 = 0x40;
                    D_8009A008 = 4;
                    func_8002DA7C();
                    D_8012C3E8 = 1;
                    D_8012C47C = 1;
                    D_8012C484 = 1;
                    D_8012C480 = 1;
                    break;
                case 3:
                    D_8009A000 = 0x2B;
                    D_8009A004 = 0x40;
                    D_8009A008 = 4;
                    func_8002DA7C();
                    D_8012C3EC = 2;
                    CondorScrollTo((s16) D_8012C3AC, (s16) ((CondorPos *)&D_8012C3A4)->x, (s16) D_8012C3AE, D_8012C3A6);
                    CondorScrollStart();
                    break;
                }
            }
        }
        if (D_8012C3E8 < 2) {
            D_8012C5C0 = 0;
            if (D_8012C390 & 0xF000) {
                D_8012C454 += 1;
                if (D_8012C454 >= 0x11U) {
                    D_8012C454 = 0x10;
                }
                func_800AB6B0(D_8012C390);
                if (D_8012C454 >= 3U) {
                    func_800AB6B0(D_8012C390);
                    if (D_8012C454 >= 4U) {
                        func_800AB6B0(D_8012C390);
                        func_800AB6B0(D_8012C390);
                    }
                }
                if (D_8012C390 & 0x80) {
                    D_8012C454 += 1;
                    if (D_8012C454 >= 0x11U) {
                        D_8012C454 = 0x10;
                    }
                    func_800AB6B0(D_8012C390);
                    if (D_8012C454 >= 3U) {
                        func_800AB6B0(D_8012C390);
                        if (D_8012C454 >= 4U) {
                            func_800AB6B0(D_8012C390);
                            func_800AB6B0(D_8012C390);
                        }
                    }
                }
                func_800A94B0();
                D_8012C41C = -1;
                D_8012C524 = 0x100;
                D_8012C528 = 0;
                D_8012C428 = 1;
            } else {
                moved = D_8012C428;
                D_8012C454 = 0;
                if (moved == 1) {
                    D_8012C428 = 0;
                    D_8012C41C = func_800A1EEC(&D_8012C3A4);
                    func_800A427C();
                    *(u16 *)&D_8012C3C4 = (u16) ((CondorPos *)&D_8012C3A4)->x;
                    D_8012C3C6 = D_8012C3A6;
                    if (D_8012C41C != -1) {
                        if (D_800BE8C0[D_8012C41C].flags == 0) {
                            D_8012C41C = -1;
                        }
                        if (D_8012C41C != -1) {
                            if (D_8012C41C >= 0x14) {
                                D_8012C51C = (s32) moved;
                            } else {
                                D_8012C51C = 0;
                            }
                            ux = D_800BE908[D_8012C41C].a;
                            dirs = (ux < (s16) *(u16 *)&D_8012C3C4) << 0xF;
                            if ((s16) *(u16 *)&D_8012C3C4 < ux) {
                                dirs |= 0x2000;
                            }
                            uy = D_800BE908[D_8012C41C].b;
                            if (uy < *(s16 *)((u8 *)&D_8012C3C4 + 2)) {
                                dirs |= 0x1000;
                            }
                            if (*(s16 *)((u8 *)&D_8012C3C4 + 2) < uy) {
                                dirs |= 0x4000;
                            }
                            *(u16 *)&D_8012C3C4 = (u16) ((CondorPos *)&D_8012C3A4)->x;
                            *(s16 *)((u8 *)&D_8012C3C4 + 2) = (s16) *(u16 *)((u8 *)&D_8012C3A4 + 2);
                            if (dirs != 0) {
                                func_800AB6B0(dirs);
                            }
                            ((CondorPos *)&D_8012C3A4)->x = D_800BE908[D_8012C41C].a;
                            *(u16 *)((u8 *)&D_8012C3A4 + 2) = (u16) D_800BE908[D_8012C41C].b;
                        }
                    }
                }
                func_800A94B0();
                if (D_8012C41C != -1) {
                    *(u16 *)&D_8012C3C4 = (u16) ((CondorPos *)&D_8012C3A4)->x;
                    *(s16 *)((u8 *)&D_8012C3C4 + 2) = (s16) *(u16 *)((u8 *)&D_8012C3A4 + 2);
                    vx = D_800BE908[D_8012C41C].a;
                    dirs = (vx < (s16) ((CondorPos *)&D_8012C3A4)->x) << 0xF;
                    if ((s16) ((CondorPos *)&D_8012C3A4)->x < vx) {
                        dirs |= 0x2000;
                    }
                    vy = D_800BE908[D_8012C41C].b;
                    if (vy < (s16) *(u16 *)((u8 *)&D_8012C3A4 + 2)) {
                        dirs |= 0x1000;
                    }
                    if ((s16) *(u16 *)((u8 *)&D_8012C3A4 + 2) < vy) {
                        dirs |= 0x4000;
                    }
                    *(u16 *)&D_8012C3C4 = (u16) ((CondorPos *)&D_8012C3A4)->x;
                    *(s16 *)((u8 *)&D_8012C3C4 + 2) = (s16) *(u16 *)((u8 *)&D_8012C3A4 + 2);
                    if (dirs != 0) {
                        func_800AB6B0(dirs);
                    }
                    ((CondorPos *)&D_8012C3A4)->x = D_800BE908[D_8012C41C].a;
                    *(u16 *)((u8 *)&D_8012C3A4 + 2) = (u16) D_800BE908[D_8012C41C].b;
                }
            }
        } else if (D_8012C3E8 == 2) {
            if (D_8012C398 & 0x1000) {
                D_8009A000 = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 1;
                func_8002DA7C();
                if (D_8012C4E4 == 0) {
                    D_8012C4E4 = D_8012C56C;
                    D_8012C4F4 = D_8012C4FC + (D_8012C56C * 0x10);
                }
                D_8012C4E4 = D_8012C4E4 - 1;
                D_8012C4F4 = D_8012C4F4 - 0x10;
            }
            if (D_8012C398 & 0x4000) {
                D_8009A000 = 0x2B;
                D_8009A004 = 0x40;
                D_8009A008 = 1;
                func_8002DA7C();
                if (D_8012C4E4 == (D_8012C56C - 1)) {
                    D_8012C4E4 = -1;
                    D_8012C4F4 = D_8012C4FC - 0x10;
                }
                D_8012C4E4 = D_8012C4E4 + 1;
                D_8012C4F4 = D_8012C4F4 + 0x10;
            }
        } else {
            D_8012C5C0 = 0;
            if (D_8012C390 & 0xF000) {
                D_8012C454 += 1;
                if (D_8012C454 >= 0x11U) {
                    D_8012C454 = 0x10;
                }
                func_800AB6B0(D_8012C390);
                if (D_8012C454 >= 3U) {
                    func_800AB6B0(D_8012C390);
                    if (D_8012C454 >= 4U) {
                        func_800AB6B0(D_8012C390);
                        func_800AB6B0(D_8012C390);
                    }
                }
                if (D_8012C390 & 0x80) {
                    D_8012C454 += 1;
                    if (D_8012C454 >= 0x11U) {
                        D_8012C454 = 0x10;
                    }
                    func_800AB6B0(D_8012C390);
                    if (D_8012C454 >= 3U) {
                        func_800AB6B0(D_8012C390);
                        if (D_8012C454 >= 4U) {
                            func_800AB6B0(D_8012C390);
                            func_800AB6B0(D_8012C390);
                        }
                    }
                }
                D_8012C57C = 3;
            } else {
                D_8012C454 = 0;
                sel = func_800A1EEC(&D_8012C3AC);
                *(s16 *)&D_8012C420 = sel;
                if (sel != -1) {
                    off = sel * 0x78;
                    ((CondorScrPos *)&D_8012C3AC)->x = D_800BE908[sel].a;
                    D_8012C3AE = D_800BE908[sel].b;
                    if (D_8012C41C != sel) {
                        if (*(u16 *)(D_800BE8C6 + off) < 0x10U) {
                            if (*(u16 *)(D_800BE8C6 + (D_8012C41C * 0x78)) == 0xC) {
                                D_8012C57C = 2;
                            } else {
                                D_8012C57C = 3;
                            }
                        } else {
                            D_8012C57C = 0;
                        }
                    } else {
                        D_8012C57C = 4;
                    }
                } else {
                    D_8012C57C = 3;
                }
            }
            if (D_8012C3EC == 0) {
                pos.z = -0x28;
                pos.x = D_8012C3AC;
                pos.y = 0x400 - D_8012C3AE;
                if (func_800AC68C(0, &pos.x) != 1) {
                    D_8012C5C0 = 1;
                }
            }
        }
        if ((D_8012C39C & 0x800) && (D_8012C3EC == 0) && (D_8012C404 != 1)) {
            snd = &D_8009A000;
            *snd = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            D_8012C3EC = 9;
            D_8012C47C = 3;
            D_8012C484 = 1;
            D_8012C480 = 1;
            D_8012C48C = D_8012C488;
            D_8012C410 = D_8012C40C;
            func_800A2D68();
            *snd = 0x28;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *snd = 0x29;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *snd = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            D_8012C44C = ((CondorPos *)&D_8012C3A4)->x - D_8012C434;
            D_8012C450 = (u16) D_8012C3A6 - D_8012C438;
            ((CondorPos *)&D_8012C3A4)->x = D_8012C434 + 0xA0;
            D_8012C3A6 = D_8012C438 + 0x68;
        }
        if ((D_8012C39C & 0x100) && (D_8012C3E8 < 2) && (D_8012C3EC == 0) && (D_8012C404 != 1)) {
            func_800A95E8();
        }
        if (D_8012C39C & 1) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            if ((s16) D_8012C5D4 >= 2) {
                D_8012C5D4 = (s16) D_8012C5D4 - 1;
            }
        }
        if (D_8012C39C & 2) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            if ((s16) D_8012C5D4 < 4) {
                D_8012C5D4 = (s16) D_8012C5D4 + 1;
            }
        }
        if (D_8012C39C & 4) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            if ((s16) D_8012C5D4 >= 2) {
                D_8012C5D4 = (s16) D_8012C5D4 - 1;
            }
        }
        if (D_8012C39C & 8) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 1;
            func_8002DA7C();
            if ((s16) D_8012C5D4 < 4) {
                D_8012C5D4 = (s16) D_8012C5D4 + 1;
            }
        }
    }
    func_8003B48C((CondorMat *) arg0);
    func_8003B51C((CondorMat *) arg0);
    return ret;
}

void func_800AB5BC(void) {
    switch (D_800BE8D0[D_8012C41C].kind) {
    case 0:
        D_8012C56C = 1;
        D_8012C570 = 2;
        break;
    case 3:
    case 4:
        D_8012C56C = 2;
        D_8012C570 = 5;
        D_8012C574 = 2;
        break;
    case 1:
    case 2:
    case 5:
        D_8012C56C = 1;
        D_8012C570 = 3;
        break;
    case 6:
        D_8012C56C = 2;
        D_8012C570 = 3;
        D_8012C574 = 0;
        break;
    case 7:
    default:
        D_8012C56C = 0;
        break;
    }
}

void func_800AB6B0(s32 arg0) {
    u16 *var_a1;

    var_a1 = &D_8012C3A4;
    if (D_8012C5CC == 0) {
        var_a1 = &D_8012C3AC;
    }
    if ((D_8012C3E8 != 3) && (D_8012C3EC == 0)) {
        var_a1 = &D_8012C3A4;
    }
    func_800AB71C(arg0, var_a1);
}

s32 func_800AB71C(s32 arg0, u16 *arg1) {
    s16 sp[2];
    s32 a;
    s32 mk;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *p4;
    s32 *p5;
    s32 *p6;
    s32 *p7;
    s32 *p8;

    sp[0] = arg1[0] - D_8012C434;
    sp[1] = arg1[1] - D_8012C438;
    if (arg0 & 0x1000) {
        a = 0;
        if (sp[1] >= 0x69) {
            a = 1;
        } else {
            D_8012C438--;
            if (D_8012C438 > 0x8000) {
                D_8012C438 = 0;
                a = 1;
            } else {
                p1 = &D_8012C6F0;
                *p1 += 1;
            }
        }
        if (a != 0) {
            sp[1] -= 1;
            if (sp[1] < 0) {
                sp[1] = 0;
            }
        }
    }
    if (arg0 & 0x4000) {
        a = 0;
        if (sp[1] < 0x68) {
            a = 1;
        } else {
            D_8012C438++;
            if (D_8012C438 >= 0x325) {
                D_8012C438 = 0x324;
                a = 1;
            } else {
                p2 = &D_8012C6F0;
                *p2 -= 1;
            }
        }
        if (a != 0) {
            sp[1] += 1;
            if (sp[1] >= 0xCC) {
                sp[1] = 0xCC;
            }
        }
    }
    if (arg0 & 0x8000) {
        a = 0;
        if (sp[0] >= 0xA1) {
            a = 1;
        } else {
            D_8012C434--;
            if (D_8012C434 > 0x8000) {
                a = 1;
                p3 = &D_8012C6EC;
                mk = ~7;
                do {
                    *p3 &= mk;
                    D_8012C434 = 0;
                } while (0);
            } else {
                p4 = &D_8012C6EC;
                *p4 += 1;
            }
        }
        if (a != 0) {
            sp[0] -= 1;
            if (sp[0] < 0) {
                sp[0] = 0;
            }
        }
    }
    if (arg0 & 0x2000) {
        a = 0;
        if (sp[0] < 0xA0) {
            a = 1;
        } else {
            D_8012C434++;
            if (D_8012C434 >= 0xC1) {
                a = 1;
                p5 = &D_8012C6EC;
                D_8012C434 = 0xC0;
                *p5 &= ~7;
            } else {
                p6 = &D_8012C6EC;
                *p6 -= 1;
            }
        }
        if (a != 0) {
            sp[0] += 1;
            if (sp[0] >= 0x140) {
                sp[0] = 0x140;
            }
        }
    }
    arg1[0] = sp[0] + D_8012C434;
    arg1[1] = sp[1] + D_8012C438;
}

void func_800ABA58(s32 arg0) {
    s32 b;
    s32 mk;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *p4;
    s32 *p5;
    s32 *p6;

    b = arg0;
    if (b & 0x1000) {
        D_8012C438--;
        if (D_8012C438 > 0x8000) {
            D_8012C438 = 0;
        } else {
            p1 = &D_8012C6F0;
            *p1 += 1;
        }
    }
    if (b & 0x4000) {
        D_8012C438++;
        if (D_8012C438 >= 0x325) {
            D_8012C438 = 0x324;
        } else {
            p2 = &D_8012C6F0;
            *p2 -= 1;
        }
    }
    if (b & 0x8000) {
        D_8012C434--;
        if (D_8012C434 > 0x8000) {
            p3 = &D_8012C6EC;
            mk = ~7;
            do {
                *p3 &= mk;
                D_8012C434 = 0;
            } while (0);
        } else {
            p4 = &D_8012C6EC;
            *p4 += 1;
        }
    }
    if (b & 0x2000) {
        D_8012C434++;
        if (D_8012C434 >= 0xC1) {
            p5 = &D_8012C6EC;
            D_8012C434 = 0xC0;
            *p5 &= ~7;
        } else {
            p6 = &D_8012C6EC;
            *p6 -= 1;
        }
    }
}

void func_800ABC18(CondorObj *arg0, s16 arg1) {
    s32 off = arg1 * 0x1524;
    u8 *t0 = ((u8 *)(&D_80107C2C)) + off;
    u8 *base = (u8 *)0x801B0000;
    s32 i = 0;
    u32 w = ((u16 *)base)[((CondorObjD *)arg0)->w06] & 0xFFFC;
    s32 x = *((s32 *)(((u8 *)w) + ((((CondorObjX *)arg0)->b2B * 4) + ((u32)base))));
    u8 *p = base + ((x >> 1) * 2);
    u8 *a2 = p;
    s32 t3 = *p;
    u16 a1_off;
    s32 off8 = arg1 * 8;
    u8 *a1;
    u8 *a3;
    u8 pad[8];
    p += 2;
    a1_off = *((u16 *)p);
    p += 2;
    *((u8 **)(((u8 *)(&D_8012C368)) + off8)) = t0;
    *((s32 *)(((u8 *)(&D_80107C28)) + off)) = t3;
    *((s16 *)(((u8 *)(&D_8012C36C)) + off8)) = t3;
    a1 = a2 + a1_off;
    a3 = p;
    if (t3 != 0) {
        s32 flag = arg1;
        do {
            if (flag == 0) {
                u8 v = ((CondorObjB *)arg0)->b05;
                u8 *e = t0 + (D_8012C3F0 * 0x28);
                e[0x1E] = 0;
                e[0x1D] = 0;
                e[0x12] = 0;
                e[0x11] = 0;
                e[0x06] = 0;
                e[0x05] = 0;
                e[0x1C] = v;
                e[0x10] = v;
                e[0x04] = v;
            } else {
                t0[0x1C] = 0x40;
                t0[0x10] = 0x40;
                t0[0x04] = 0x40;
                t0[0x1E] = 0;
                t0[0x1D] = 0;
                t0[0x12] = 0;
                t0[0x11] = 0;
                t0[0x06] = 0;
                t0[0x05] = 0;
                t0[0x44] = 0x40;
                t0[0x38] = 0x40;
                t0[0x2C] = 0x40;
                t0[0x46] = 0;
                t0[0x45] = 0;
                t0[0x3A] = 0;
                t0[0x39] = 0;
                t0[0x2E] = 0;
                t0[0x2D] = 0;
            }
            {
                u16 *u;
                u = (u16 *)(a1 + (a3[9] * 6));
                do {
                    *((u16 *)(t0 + 0x50)) = u[0];
                    *((u16 *)(t0 + 0x52)) = u[1];
                    *((u16 *)(t0 + 0x54)) = u[2];
                    u = (u16 *)(a1 + (a3[10] * 6));
                    *((u16 *)(t0 + 0x58)) = u[0];
                    *((u16 *)(t0 + 0x5A)) = u[1];
                    *((u16 *)(t0 + 0x5C)) = u[2];
                    u = (u16 *)(a1 + (a3[11] * 6));
                    *((u16 *)(t0 + 0x60)) = u[0];
                    *((u16 *)(t0 + 0x62)) = u[1];
                    *((u16 *)(t0 + 0x64)) = u[2];
                    t0 += 0x68;
                    i += 1;
                    a3 += 0xC;
                } while (0);
            }
        } while (i < t3);
    }
}

void func_800ABE54(void *arg0) {
    u8 *base = (u8 *)0x801B0000;
    u16 w06 = ((CondorObjD *)arg0)->w06;
    u16 w08 = ((u16 *)arg0)[4];
    u32 w = ((u16 *)0x801B0000)[w06] & 0xFFFC;
    u8 b2B = ((CondorObjX *)arg0)->b2B;
    s32 x = *((s32 *)(((u8 *)w) + ((b2B * 4) + ((u32)base))));
    s32 off = w08 * 0x1044;
    u8 *t2 = D_800C0994 + off;
    s32 idx = D_8012C364;
    u8 *p = base + ((x >> 1) * 2);
    u8 *a2 = p;
    s32 t3 = *p;
    u16 a1_off;
    u8 *t0;
    u8 *a1;
    s32 i;
    u8 pad[8];

    p += 2;
    t0 = p + 2;
    gte_copy(t0, t0);
    a1_off = *((u16 *)p);
    {
        gte_reg_v0(flag);
        flag = D_8012C4C8;
        D_8012C01C[idx].p = t2;
        *((s32 *)(D_800C0990 + off)) = t3;
        gte_copy(t0, t0);
        D_8012C020[idx].p = t0;
        D_8012C024[idx].n = t3;
        a1 = a1_off + a2;
        if (flag != 0) {
            D_8012C024[idx].n = t3 | 0x8000;
        }
    }
    D_8012C364++;
    if (t3 != 0) {
        i = 0;
        do {
            u8 *a0 = t2 + (D_8012C3F0 * 0x1C);
            if (D_8012C4C8 == 0) {
                a0[4] = t0[0];
                a0[5] = t0[1];
                a0[6] = t0[2];
                a0[0xC] = t0[3];
                a0[0xD] = t0[4];
                a0[0xE] = t0[5];
                a0[0x14] = t0[6];
                a0[0x15] = t0[7];
                a0[0x16] = t0[8];
            } else {
                s16 c0;
                c0 = t0[0];
                if (c0 < t0[1]) {
                    c0 = t0[1];
                }
                if (c0 < t0[2]) {
                    c0 = t0[2];
                }
                a0[6] = c0;
                a0[5] = (u32)c0 >> 1;
                a0[4] = (u32)c0 >> 1;

                c0 = t0[3];
                if (c0 < t0[4]) {
                    c0 = t0[4];
                }
                if (c0 < t0[5]) {
                    c0 = t0[5];
                }
                a0[0xE] = c0;
                a0[0xD] = (u32)c0 >> 1;
                a0[0xC] = (u32)c0 >> 1;

                c0 = t0[6];
                if (c0 < t0[7]) {
                    c0 = t0[7];
                }
                if (c0 < t0[8]) {
                    c0 = t0[8];
                }
                a0[0x16] = c0;
                a0[0x15] = (u32)c0 >> 1;
                a0[0x14] = (u32)c0 >> 1;
            }
            {
                u16 *u;
                gte_use10(a1);
                gte_use10(a1);
                gte_use(i);
                u = (u16 *)(a1 + (t0[9] * 6));
                *((u16 *)(t2 + 0x38)) = u[0];
                *((u16 *)(t2 + 0x3A)) = u[1];
                *((u16 *)(t2 + 0x3C)) = u[2];
                u = (u16 *)(a1 + (t0[10] * 6));
                *((u16 *)(t2 + 0x40)) = u[0];
                *((u16 *)(t2 + 0x42)) = u[1];
                *((u16 *)(t2 + 0x44)) = u[2];
                u = (u16 *)(a1 + (t0[11] * 6));
                *((u16 *)(t2 + 0x48)) = u[0];
                *((u16 *)(t2 + 0x4A)) = u[1];
                *((u16 *)(t2 + 0x4C)) = u[2];
                t2 += 0x50;
                t0 += 0xC;
                i += 1;
            }
        } while (i < t3);
    }
}

s32 func_800AC1A8(CondorActor *arg0) {
    s32 dx;
    s32 dy;
    s32 t;
    u16 f;
    u16 v;
    s32 a;
    s32 b;
    s32 tt;

    arg0->fx = 0;
    arg0->fy = 0;
    arg0->vx = 0;
    arg0->vy = 0;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, u16 *, 6) < 0x10) {
        arg0->vy = 0x100;
        arg0->w26 = 0;
        arg0->w28 = 0;
        M2C_FIELD(arg0, u16 *, 0x24) = 0;
        M2C_FIELD(arg0, s16 *, 0x34) = func_800A7584(&arg0->vx);
    } else {
        b = D_80180004 + 0x80180000;
        b += (M2C_FIELD(arg0, u16 *, 0x24) >> 8) * 2;
        v = *(u16 *)b;
        f = M2C_FIELD(arg0, u16 *, 0x24);
        b = v + 0x80180000;
        b += (f & 0xFF) * 2;
        v = *(u16 *)b;
        a = v & 0xFF;
        if (a != 0xFF) {
            M2C_FIELD(arg0, u16 *, 0x24) = f + 1;
            do {
            } while (0);
            M2C_FIELD(arg0, u16 *, 0x26) = a * 0x10;
            M2C_FIELD(arg0, u16 *, 0x28) = 0x400 - (v >> 8) * 0x10;
            tt = (s16)arg0->x;
            dx = arg0->w26;
            dx -= tt;
            tt = (s16)arg0->y;
            dy = arg0->w28;
            dy -= tt;
            D_8012C560 = 0;
            D_8012C55C = 0;
            D_8012C568 = 0;
            D_8012C564 = 0;
            D_8012C554 = dx;
            if (dx < 0) {
                D_8012C564 = 1;
                D_8012C554 = -dx;
            }
            D_8012C558 = dy;
            if (dy < 0) {
                D_8012C568 = 1;
                D_8012C558 = -dy;
            }
            if (D_8012C554 >= D_8012C558) {
                D_8012C544 = 0x100;
                t = D_8012C558 << 8;
                if (t == 0) {
                    D_8012C548 = 1;
                } else {
                    D_8012C548 = t / D_8012C554;
                }
                if (D_8012C548 == 0) {
                    D_8012C548 = 1;
                }
            } else {
                D_8012C548 = 0x100;
                t = D_8012C554 << 8;
                if (t == 0) {
                    D_8012C544 = 1;
                } else {
                    D_8012C544 = t / D_8012C558;
                }
                if (D_8012C544 == 0) {
                    D_8012C544 = 1;
                }
            }
            if (D_8012C564 != 0) {
                D_8012C544 = -D_8012C544;
            }
            if (D_8012C568 != 0) {
                D_8012C548 = -D_8012C548;
            }
            arg0->vx = D_8012C544;
            arg0->vy = D_8012C548;
            M2C_FIELD(arg0, s16 *, 0x34) = func_800A7584(&arg0->vx);
        } else {
            M2C_FIELD(arg0, s16 *, 0x34) = 0x800;
            arg0->pad02[2] &= 0xFE;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
}

s32 func_800AC498(arg0) {
    u8 *base;
    u16 v;
    u16 a;
    s32 f;
    u32 r;
    u32 t;
    u32 bi;
    u32 sum;
    s32 idx;

    t = ((CondorMach *)arg0)->w06;
    M2C_FIELD(arg0, u8 *, 0x2B) = 0;
    M2C_FIELD(arg0, u8 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x2D) = 0;
    M2C_FIELD(arg0, u8 *, 0x2E) = 0;
    M2C_FIELD(arg0, u8 *, 0x2F) = 0;
    sum = D_80180006 + (t << 4);
    bi = ((CondorMach *)arg0)->b2A * 2;
    ((CondorMach *)arg0)->w32 = 0;
    base = (u8 *)0x80180000;
    a = *(u16 *)(sum + bi + 0x80180000);
    ((CondorMach *)arg0)->w30 = a;
    if ((a & 0xFF) == 0xFF) {
        return 0;
    }
    idx = a + ((CondorMach *)arg0)->w32;
    v = *(u16 *)(base + (idx & 0xFFFF));
    if (v == 0xFFFF) {
        ((CondorMach *)arg0)->b2C = 0xFF;
        func_800ABE54(arg0);
        r = 0;
    } else {
        if (v == 0xFFFE) {
            ((CondorMach *)arg0)->w32 = 0;
            v = *(u16 *)(base + ((CondorMach *)arg0)->w30);
        }
        f = v & 0x80;
        r = v & 0xFF;
        if (f != 0) {
            r = 0;
        }
        ((CondorMach *)arg0)->b2B = r;
        ((CondorMach *)arg0)->b2C = (u32)v >> 8;
        if (f == 0) {
            func_800ABE54(arg0);
        }
        r = v;
        ((CondorMach *)arg0)->w32 += 2;
    }
    return r;
}

s16 func_800AC5C0(s16 arg0, CondorPos *arg1) {
    CondorEnt3 sp10;
    u8 *p;
    u16 *hdr;
    CondorEnt3 *ep;

    ep = &sp10;
    sp10.x = arg1->x;
    sp10.y = 0x400 - arg1->y;
    sp10.w4C = D_8012C388;
    hdr = (u16 *)0x80180000;
    p = (u8 *)hdr + *hdr;
    p += arg0 * 0x20;
    sp10.x2 = arg1->x - 0x100;
    sp10.y2 = 0x200 - arg1->y;
    sp10.w54 = D_8012C388;
    sp10.b22 = p[13];
    sp10.b23 = p[14];
    func_800A2414(ep, 0, 0x27);
    if (D_8012B85C == 0) {
        return ~func_800A8004(ep) == 0;
    }
    return 1;
}

s16 func_800AC68C(s16 arg0, CondorPos *arg1) {
    CondorEnt3 sp10;
    u8 *p;
    u16 *hdr;

    sp10.x = arg1->x;
    sp10.y = 0x400 - arg1->y;
    sp10.w4C = D_8012C388;
    hdr = (u16 *)0x80180000;
    p = (u8 *)hdr + *hdr;
    p += arg0 * 0x20;
    sp10.x2 = arg1->x - 0x100;
    sp10.y2 = 0x200 - arg1->y;
    sp10.w54 = D_8012C388;
    sp10.b22 = p[13];
    sp10.b23 = p[14];
    return ~func_800A8004(&sp10) == 0;
}

static inline u16 read_c388(void)
{
    return D_8012C388;
}

s16 func_800AC72C(CondorObj *arg0_in, void *arg1_in, s32 arg2, s16 *arg3)
{
    CondorInfo2 *info = (CondorInfo2 *)arg1_in;
    u8 *p;
    u16 *hdr;
    s32 n;
    s32 d;
    CondorBox *e;
    s32 a2_tmp;
    s32 v0_tmp;

    gte_copyn(a2_tmp, arg2);
    hdr = (u16 *)0x80180000;
    gte_clob_v1();
    {
        gte_reg_v0(r_v0);
        gte_reg_t0(r_off);
        gte_reg_a0(r_b0);
        gte_reg_a2(r_c388);
        r_v0 = *(u16 *)&arg3[0];
        r_off = *hdr;
        gte_use(r_off);
        r_b0 = info->b0;
        r_c388 = read_c388();
        ((CondorObj72C *)arg0_in)->h48 = r_v0;
        gte_barrier();
        r_v0 = 0x400;
        p = (u8 *)(r_off + (s32)hdr);
        {
            gte_reg_v1(r_a3_1);
            r_a3_1 = *(u16 *)&arg3[1];
            r_b0 <<= 5;
            ((CondorObj72C *)arg0_in)->w4C = r_c388;
            ((CondorObj72C *)arg0_in)->h4A = r_v0 - r_a3_1;
        }
        r_v0 = *(u16 *)&arg3[0];
        p += r_b0;
        ((CondorObj72C *)arg0_in)->h50 = r_v0 - 0x100;
        {
            gte_reg_v1(r_a3_1);
            r_a3_1 = *(u16 *)&arg3[1];
            r_v0 = 0x200;
            ((CondorObj72C *)arg0_in)->w54 = r_c388;
            ((CondorObj72C *)arg0_in)->h52 = r_v0 - r_a3_1;
        }
    }
    ((CondorObj72C *)arg0_in)->b22 = p[13];
    ((CondorObj72C *)arg0_in)->b23 = p[14];
    ((CondorObj72C *)arg0_in)->w60 = 0;
    ((CondorObj72C *)arg0_in)->w62 = 0;
    ((CondorObj72C *)arg0_in)->w64 = 0;
    v0_tmp = a2_tmp & 0x7F;
    gte_copy(n, v0_tmp);
    gte_use(info);
    if ((v0_tmp < 0x28) || (a2_tmp & 0x80)) {
        func_800A2414((CondorEnt3 *)arg0_in, 0, 0x27);
        if (D_8012B85C != 0) {
            return 1;
        }
        ((CondorObj72C *)arg0_in)->w0A = func_800A8004(arg0_in);
        if ((s16)((CondorObj72C *)arg0_in)->w0A == -1) {
            return 1;
        }
        e = &D_8010C33C[((CondorObj72C *)arg0_in)->w0A];
        ((CondorObj72C *)arg0_in)->w60 = e->ra;
        gte_barrier();
        {
            u16 v1 = read_c388();
            u16 rb = e->rb;
            ((CondorObj72C *)arg0_in)->w54 = v1;
            ((CondorObj72C *)arg0_in)->w64 = rb;
        }
    }
    d = D_8012C388 / (u16)D_8012C448;
    gte_barrier();
    {
        gte_reg_a0(r_a0);
        r_a0 = read_c388();
        ((CondorObj72C *)arg0_in)->b02 = 0;
        ((CondorObj72C *)arg0_in)->b03 = 0;
        ((CondorObj72C *)arg0_in)->b04 = 0;
        ((CondorObj72C *)arg0_in)->b05 = 0;
        ((CondorObj72C *)arg0_in)->w08 = n;
        gte_barrier();
        ((CondorObj72C *)arg0_in)->w00 = 1;
        ((CondorObj72C *)arg0_in)->w54 = r_a0;
        gte_barrier();
        ((CondorObj72C *)arg0_in)->w68 = d;
        gte_barrier();
        ((CondorObj72C *)arg0_in)->w6C = d;
        ((CondorObj72C *)arg0_in)->w70 = d;
    }
    ((CondorObj72C *)arg0_in)->w06 = info->b0;
    ((CondorObj72C *)arg0_in)->w0C = (u16)info->h4;
    ((CondorObj72C *)arg0_in)->w0E = *(u16 *)p;
    ((CondorObj72C *)arg0_in)->b10 = p[2];
    ((CondorObj72C *)arg0_in)->b11 = p[2];
    ((CondorObj72C *)arg0_in)->b12 = p[5];
    ((CondorObj72C *)arg0_in)->b13 = p[6];
    ((CondorObj72C *)arg0_in)->b14 = p[7] << 4;
    ((CondorObj72C *)arg0_in)->b16 = p[10];
    ((CondorObj72C *)arg0_in)->b17 = p[11];
    ((CondorObj72C *)arg0_in)->w18 = (p[12] + n) + 1;
    gte_barrier();
    {
        u8 b6 = info->b6;
        s32 w06 = ((CondorObj72C *)arg0_in)->w06;
        ((CondorObj72C *)arg0_in)->w1E = 0;
        ((CondorObj72C *)arg0_in)->b20 = b6;
        ((CondorObj72C *)arg0_in)->b21 = D_8012BA68[w06];
        ((CondorObj72C *)arg0_in)->w1C = 0;
    }
    ((CondorObj72C *)arg0_in)->w1A = p[12];
    ((CondorObj72C *)arg0_in)->w24 = info->b3 << 8;
    ((CondorObj72C *)arg0_in)->w38 = func_80042DA8() & 0x3FF;
    ((CondorObj72C *)arg0_in)->b2A = 0;
    func_800AC498(arg0_in);
    ((CondorObj72C *)arg0_in)->b2C += n & 7;
    ((CondorObj72C *)arg0_in)->b3C = p[15];
    {
        u8 v06 = ((CondorObj72C *)arg0_in)->w06;
        ((CondorObj72C *)arg0_in)->b3D = p[16];
        {
            gte_reg_a1(r_p16);
            r_p16 = p[16];
            ((CondorObj72C *)arg0_in)->b40 = 0xFF;
            ((CondorObj72C *)arg0_in)->b41 = 0xFF;
            ((CondorObj72C *)arg0_in)->b43 = v06;
            ((CondorObj72C *)arg0_in)->w3E = r_p16;
        }
        func_800AC1A8((CondorActor *)arg0_in);
    }
    if ((((CondorObj72C *)arg0_in)->w26 == ((CondorObj72C *)arg0_in)->h48) &&
        (((CondorObj72C *)arg0_in)->w28 == ((CondorObj72C *)arg0_in)->h4A)) {
        func_800AC1A8((CondorActor *)arg0_in);
    }
    if ((arg0_in - D_800BE8C0) >= 0x14) {
        ((CondorObj72C *)arg0_in)->w0E = 0;
    }
    return 0;
}

void func_800ACAA4(void) {
    u8 pad[8];
    s16 sp[2];
    CondorSlot *obj;
    CondorSpawnA *e;
    CondorSpawnB *p;
    u8 c;
    u16 v;
    s32 t;
    s16 r;
    s32 n;

    if (D_8012C404 == 0) {
        obj = (CondorSlot *)D_800BE8C0;
        e = (CondorSpawnA *)(0x80180000 + D_80180008);
        if (e->b0 != 0xFF) {
            do {
                n = D_8012C508;
                D_800BE8BC->b0 = e->b0;
                D_800BE8BC->b1 = e->b1;
                D_800BE8BC->b2 = e->b2;
                D_800BE8BC->b3 = e->b3;
                D_800BE8BC->h4 = e->h4;
                D_800BE8BC->b6 = e->b6;
                sp[0] = D_800BE8BC->b1 * 0x10;
                sp[1] = D_800BE8BC->b2 * 0x10;
                if (func_800AC72C((CondorObj *)obj, D_800BE8BC, n, sp) == 0) {
                    c = D_8012BA68[obj->w06];
                    obj->b21 = c;
                    c++;
                    if (c >= 0x64) {
                        c = 1;
                    }
                    t = obj->w06;
                    obj++;
                    D_8012BA68[t] = c;
                    D_8012C508 += 1;
                }
                e++;
            } while (e->b0 != 0xFF);
        }
    }
    if (D_8012C404 == 2) {
        obj = (CondorSlot *)D_800BE8C0;
        p = D_800BE814;
        if (p->x != -1) {
            do {
                n = D_8012C508;
                D_800BE8BC->b0 = p->kind;
                D_800BE8BC->b1 = 0;
                D_800BE8BC->b2 = 0;
                D_800BE8BC->b3 = 0;
                D_800BE8BC->h4 = 0;
                D_800BE8BC->b6 = 0;
                sp[0] = p->x;
                sp[1] = p->y;
                r = func_800AC72C((CondorObj *)obj, D_800BE8BC, n, sp);
                if (obj->flags != 0) {
                    v = p->v;
                    M2C_FIELD(obj, u16 *, 0x34) = v;
                    M2C_FIELD(obj, u16 *, 0x36) = v;
                }
                if (r == 0) {
                    c = D_8012BA68[obj->w06];
                    obj->b21 = c;
                    c++;
                    if (c >= 0x64) {
                        c = 1;
                    }
                    t = obj->w06;
                    obj++;
                    D_8012BA68[t] = c;
                    D_8012C508 += 1;
                }
                p++;
            } while (p->x != -1);
        }
    }
    func_800A2D68();
}

static inline s32 cdb_find(void) {
    s32 i;
    CondorObj *q;

    i = 0x14;
    q = &D_800BE8C0[0x14];
    do {
        if (q->flags == 0) {
            return i;
        }
        i++;
        q++;
    } while (i < 0x28);
    return 0xFFFF;
}

s32 func_800ACDB0(void) {
    s16 sp[3];
    s32 n;
    CondorSpawn *t;
    s32 id;
    CondorObjF *e;
    u8 k2;

    if (D_8012C404 != 1) {
        t = (CondorSpawn *)(*(u16 *)(0x8018000A + D_8012C40C * 2) + 0x80180000);
        t += *(s32 *)&D_8012C510;
        if (t->b0 != 0xFF && D_8012C50C < 0x14) {
            D_8012C5B0 = D_8012C5D4 + D_8012C5B0;
            n = D_8012C5B0;
            if (n != 0) {
                n = n / 60;
            }
            D_8012C5E4 = n;
            D_8012C5E0 = t->h4;
            if (n >= t->h4) {
                id = cdb_find() & 0xFFFF;
                if (id != 0xFFFF) {
                    D_800BE8BC->b0 = t->b0;
                    D_800BE8BC->b1 = t->b1;
                    D_800BE8BC->b2 = t->b2;
                    D_800BE8BC->b3 = t->b3;
                    D_800BE8BC->h4 = t->h4;
                    *((u8 *)D_800BE8BC + 6) = t->b6;
                    sp[0] = D_800BE8BC->b1 * 0x10;
                    sp[1] = D_800BE8BC->b2 * 0x10;
                    e = (CondorObjF *)&D_800BE8C0[id];
                    if ((s16)func_800AC72C((CondorObj *)e, D_800BE8BC, id, sp) == 0) {
                        D_8012C50C += 1;
                        func_800A2D68();
                        k2 = D_8012BA68[e->w06];
                        e->b21 = k2;
                        k2++;
                        if (k2 >= 0x64) {
                            k2 = 1;
                        }
                        D_8012BA68[e->w06] = k2;
                        ((CondorCnt *)&D_8012C50C)->n1 += 1;
                    }
                }
            }
        }
    }
}

void func_800AD02C(void) {
    u8 v;
    u16 t;
    CondorObjE *p;

    if (D_8012C56C == 0) {
        D_8012C570 = 7;
    }
    v = D_8012C570;
    if (D_8012C4E4 == 1) {
        v = D_8012C574;
    }
    if (D_8012C4E4 == 2) {
        v = D_8012C578;
    }
    p = (CondorObjE *)&D_800BE8C0[D_8012C41C];
    switch (v) {
    case 0:
        if (!(p->w24 & 0x80)) {
            p->b02 = 0xA;
            D_8012C3E8 = 1;
            p->h34 = 0;
            p->w28 = 0;
            p->w26 = 0;
            p->w5A = 0;
            p->w58 = 0;
            D_8012C47C = 1;
            D_8012C484 = 1;
            D_8012C480 = 1;
            D_8012C41C = -1;
            D_8012C428 = 1;
        } else {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 3;
            func_8002DA7C();
        }
        break;
    case 1:
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
        break;
    case 2:
        func_800AF02C();
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
        break;
    case 3:
        D_8012C3E8 = 3;
        D_8012C57C = 3;
        D_8012C3AC = D_8012C3A4;
        D_8012C3AE = D_8012C3A6;
        break;
    case 4:
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
        break;
    case 5:
        t = *(u16 *)(D_800BE8F6 + D_8012C41C * 0x78);
        D_8012C470 = 0;
        D_8012C460 = t;
        D_8012C468 = (t + 0x200) & 0xFFF;
        *(u16 *)&D_8012C5DC = p->b14;
        D_8012C3EC = 0x10;
        break;
    default:
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
        break;
    }
}

void func_800AD288(void) {
    u8 v;

    if (D_8012C56C == 0) {
        D_8012C570 = 7;
    }
    v = D_8012C570;
    if (D_8012C4E4 == 1) {
        v = D_8012C574;
    }
    if (D_8012C4E4 == 2) {
        v = D_8012C578;
    }
    switch (v) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
        break;
    case 3:
        func_800AD578(D_8012C41C);
        break;
    }
}

s32 func_800AD32C(void *arg0) {
    s32 dx;
    s32 dy;
    s32 t;
    s32 r;
    s32 x;
    s32 y;
    s32 u;

    M2C_FIELD(arg0, u16 *, 0x58) = 0;
    M2C_FIELD(arg0, u16 *, 0x5A) = 0;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0;
    M2C_FIELD(arg0, u16 *, 0x26) = D_8012C3AC;
    x = M2C_FIELD(arg0, s16 *, 0x48);
    y = M2C_FIELD(arg0, s16 *, 0x4A);
    M2C_FIELD(arg0, u16 *, 0x28) = D_8012C3AE;
    dx = ((CondorActM *)arg0)->w26 - x;
    u = ((CondorActM *)arg0)->w28;
    gte_use(u);
    D_8012C560 = 0;
    D_8012C55C = 0;
    D_8012C568 = 0;
    D_8012C564 = 0;
    D_8012C554 = dx;
    if (dx < 0) {
        D_8012C564 = 1;
        D_8012C554 = -dx;
    }
    dy = u - y;
    D_8012C558 = dy;
    if (dy < 0) {
        D_8012C568 = 1;
        D_8012C558 = -dy;
    }
    if (D_8012C554 >= D_8012C558) {
        D_8012C544 = 0x100;
        t = D_8012C558 << 8;
        if (t == 0) {
            D_8012C548 = 1;
        } else {
            D_8012C548 = t / D_8012C554;
        }
        if (D_8012C548 == 0) {
            D_8012C548 = 1;
        }
    } else {
        D_8012C548 = 0x100;
        t = D_8012C554 << 8;
        if (t == 0) {
            D_8012C544 = 1;
        } else {
            D_8012C544 = t / D_8012C558;
        }
        if (D_8012C544 == 0) {
            D_8012C544 = 1;
        }
    }
    if (D_8012C564 != 0) {
        D_8012C544 = -D_8012C544;
    }
    if (D_8012C568 != 0) {
        D_8012C548 = -D_8012C548;
    }
    ((CondorActM *)arg0)->w58 = D_8012C544;
    ((CondorActM *)arg0)->w5A = D_8012C548;
    r = ((s32 (*)(u16 *))func_800A7584)(&((CondorActM *)arg0)->w58);
    M2C_FIELD(arg0, s16 *, 0x34) = r;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    return r;
}

void func_800AD578(s32 arg0) {
    CondorObjA *o;

    o = (CondorObjA *)&D_800BE8C0[arg0];
    o->b03 = D_8012C57C;
    D_8012C010 = 0;
    switch (D_8012C57C) {
    case 0:
    case 1:
        func_800A1EEC(&D_8012C3AC);
        if (D_8012B85C >= 2) {
            func_800A8D08();
        }
        if (D_8012C010 != 2) {
            o->b02 = 3;
            o->b04 = 3;
            o->b40 = D_8012C420;
            func_800AD32C(o);
        }
        break;
    case 2:
        func_800A1EEC(&D_8012C3AC);
        if (D_8012B85C >= 2) {
            func_800A8D08();
        }
        if (D_8012C010 != 2) {
            o->b02 = 5;
            o->b04 = 5;
            o->b40 = D_8012C420;
            func_800AD32C(o);
        }
        break;
    case 3:
        o->b02 = 1;
        o->b04 = 1;
        o->b40 = D_8012C420;
        func_800AD32C(o);
        o->b41 = 0xFF;
        o->b2D = 0;
        o->b2E = 0;
        o->b2F = 0;
        o->b40 = 0xFF;
        o->flags &= 0xD3;
        break;
    case 4:
        o->b02 = 0;
        o->b04 = 0;
        o->w26 = 0;
        o->w28 = 0;
        o->b40 = 0xFF;
        break;
    case 5:
        o->b02 = 6;
        o->b04 = 9;
        func_800AD32C(o);
        o->b40 = 0xFF;
        break;
    case 6:
        o->b02 = 7;
        o->b04 = 0x11;
        func_800AD32C(o);
        o->b40 = 0xFF;
        break;
    }
}

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A01BC);

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A01C8);

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A01D4);

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A01E0);

static inline s16 CondorCheck(s32 id) {
    u8 *base = (u8 *)(D_80180000 + 0x80180000);

    if (D_8012C538 < *(u16 *)(base + (id << 5))) {
        return 1;
    }
    return 0;
}

static inline s16 CondorIsLow(u32 a, u32 b) {
    if (a < b) {
        return 1;
    }
    return 0;
}

s16 func_800AD73C() {
    s16 sp[3];
    CondorSeq a0 = D_800A01BC;
    CondorSeq a1 = D_800A01C8;
    CondorSeq a2 = D_800A01D4;
    CondorSeq a3 = D_800A01E0;
    u8 *src;
    s16 i;
    s16 m;
    s16 r;
    s32 k;
    u16 n;
    s32 d;
    CondorObjX *p;
    CondorObj *o;
    CondorObj *b;
    u16 cnt;

    switch (D_8012C418 & 3) {
    case 0:
        src = a0.b;
        D_8012C500 = 8;
        D_8012C504 = 0x200;
        break;
    case 1:
        src = a1.b;
        D_8012C500 = 9;
        D_8012C504 = 0x1C7;
        break;
    case 2:
        src = a2.b;
        D_8012C500 = 9;
        D_8012C504 = 0x1C7;
        break;
    default:
        src = a3.b;
        D_8012C500 = 10;
        D_8012C504 = 0x199;
        break;
    }
    for (i = 0; i < 11; i++) {
        D_8012C580[i] = *src++;
    }
    D_8012C42C = 1;
    if (D_80121EF0[D_8012C3F0].f > 0x50) {
        D_8012C488 = 1;
    } else {
        D_8012C488 = 3;
    }
    k = 0;
    n = 0x34;
    D_8012C47C = 2;
    D_8012C484 = 1;
    D_8012C480 = 1;
    D_8012C72C = 0xB8;
    D_8012C73C = D_8012C388 * 2;
    D_8012C470 = 0;
    D_8012C468 = 0;
    D_8012C46C = 0;
    D_8012C4A0 = 0;
    D_8012C49C = 0;
    D_8012C478 = 0;
    D_8012C724 = 0;
    D_8012C726 = 0;
    D_8012C728 = 0;
    D_8012C734 = 0;
    D_8012C738 = 0;
    D_8012C72E[0] = 0;
    D_8012C730 = 0;
    D_8012C744 = D_8012C388;
    D_8012C748 = D_8012C388;
    D_8012C74C = D_8012C388;
    D_800BE8BC->b0 = D_8012C580[(s16)D_8012C4EC];
    D_800BE8BC->b3 = 0;
    *(s16 *)((u8 *)D_800BE8BC + 4) = 0;
    b = D_800BE8C0;
    p = (CondorObjX *)&b[0x34];
    sp[0] = D_8012C3A4;
    sp[1] = 0x400 - D_8012C3A6;
    sp[2] = -0x28;
    r = func_800AC72C((CondorObj *)p, D_800BE8BC, 0xB4, sp);
    if (r == 1) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 3;
        func_8002DA7C();
        b[0x34].flags = 0;
        return 1;
    }
    D_8009A000 = 0x2B;
    D_8009A004 = 0x40;
    D_8009A008 = 1;
    func_8002DA7C();
    D_800C017A = 0;
    D_800C0178 = 0;
    D_800C0184 = 0;
    D_800C0180 = 0;
    D_800C014B = 0;
    D_8012C4C8 = CondorCheck(D_800BE8BC->b0);
    func_800ABE54(p);
    D_8012C754.vx = p->w50;
    D_8012C754.vy = p->w52;
    D_8012C4C8 = 0;
    D_8012C754.vz = p->w54 - 0x118;
    func_800B02E0(-(k * (u16)D_8012C504) & 0xFFF, 0x8C);
    n++;
    D_8012C3EC = 7;
    p->w52 = 0;
    p->w50 = D_8012C544;
    p->w54 = -D_8012C548;
    func_800A2FD4(D_800BE8BC->b0, D_8012C474 + 1);
    i = 1;
    k++;
    func_800A3A98(D_800BE8BC->b0);
    p++;
    cnt = D_8012C500;
    if (i < D_8012C500) {
        do {
            gte_use(i);
            m = i + D_8012C4EC;
            if (m >= (s16)cnt) {
                m -= cnt;
            }
            D_800BE8BC->b0 = D_8012C580[m];
            func_800AC72C((CondorObj *)p, D_800BE8BC, n, sp);
            p->b2B = 0;
            p->w5A = 0;
            p->w58 = 0;
            p->w64 = 0;
            p->w60 = 0;
            D_8012C4C8 = CondorCheck(D_800BE8BC->b0);
            func_800ABE54(p);
            D_8012C4C8 = 0;
            func_800B02E0(-(k++ * (u16)D_8012C504) & 0xFFF, 0x8C);
            p->w50 = D_8012C544;
            p->w52 = 0;
            p->w54 = -D_8012C548;
            p++;
            n++;
            i++;
            cnt = D_8012C500;
        } while (i < D_8012C500);
    }
    o = D_800BE8C0;
    D_800BE8BC->b0 = 0x11;
    func_800AC72C((CondorObj *)&o[0x42], D_800BE8BC, 0x42, sp);
    d = D_8012C388 / (u16)D_8012C448;
    D_800C0802 = 0x18;
    D_800C0804 = -0x40;
    D_800C080A = 0;
    D_800C0808 = 0;
    D_800C0814 = 0;
    D_800C0810 = 0;
    D_800C07DB = 0;
    D_800C0800 = 0xC;
    D_800C0820 = d / 2;
    D_800C081C = d / 2;
    D_800C0818 = d / 2;
    D_800BE8BC->b0 = 0x12;
    func_800AC72C((CondorObj *)&o[0x41], D_800BE8BC, 0x41, sp);
    d = D_8012C388 / (u16)D_8012C448;
    D_800C078A = 0x18;
    D_800C078C = -0x40;
    D_800C0792 = 0;
    D_800C0790 = 0;
    D_800C079C = 0;
    D_800C0798 = 0;
    D_800C0763 = 0;
    D_800C0788 = 0x22;
    D_800C07A8 = d / 2;
    D_800C07A4 = d / 2;
    D_800C07A0 = d / 2;
    D_800BE8BC->b0 = 0x13;
    func_800AC72C((CondorObj *)&o[0x40], D_800BE8BC, 0x40, sp);
    d = D_8012C388 / (u16)D_8012C448;
    D_800C0710 = 0x38;
    D_800C0712 = 0x18;
    D_800C0714 = -0x40;
    D_800C071A = 0;
    D_800C0718 = 0;
    D_800C0724 = 0;
    D_800C0720 = 0;
    D_800C06EB = 0;
    D_8012C3EC = 7;
    D_800C0730 = d / 2;
    D_800C072C = d / 2;
    D_800C0728 = d / 2;
    return 0;
}

s32 func_800AE0D0(u8 arg0) {
    s16 sp[8];
    CondorSlot *obj;
    CondorObj *p;
    s32 n;
    u16 i;
    s16 *q;
    u8 c;
    s32 m;
    u8 t;

    p = D_800BE8C0;
    n = 0;
    while (1) {
        i = n;
        if (p->flags != 0) {
            n++;
            p++;
            if (n >= 0x14) {
                i = -1;
                break;
            }
        } else {
            break;
        }
    }
    if (i != 0xFFFF) {
        D_8012C3EC = 8;
        D_8012C474 = i;
        D_800BE8BC->b0 = arg0;
        D_800BE8BC->b3 = 0;
        *(s16 *)((u8 *)D_800BE8BC + 4) = 0;
        sp[0] = D_8012C3A4;
        sp[2] = 0x28;
        sp[1] = 0x400 - D_8012C3A6;
        obj = (CondorSlot *)&D_800BE8C0[i];
        if (func_800AC72C((CondorObj *)obj, D_800BE8BC, i, sp) == 1) {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 3;
            func_8002DA7C();
            obj->flags = 0;
            D_8012C3EC = 0;
            return 1;
        }
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        obj->w5A = 0;
        obj->w58 = 0;
        D_8012C538 -= D_8012C534;
        D_8012C508 += 1;
        c = D_8012BA68[obj->w06];
        obj->b21 = c;
        c++;
        if (c >= 0x64) {
            c = 1;
        }
        D_8012BA68[obj->w06] = c;
        D_8012C41C = i;
        func_800A427C();
    }
    if ((u8)(obj->b13 - 3) < 2) {
        D_8012C3EC = 8;
        t = obj->b14;
        D_8012C468 = 0x200;
        D_8012C470 = 0;
        D_8012C5DC = t;
    } else {
        q = &D_800C0120;
        m = D_8012C500;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C42C = 0;
        n = 0;
        if (m > 0) {
            do {
                *q = 0;
                n++;
                q += 0x3C;
            } while (n < m);
        }
        if (D_8012C404 == 1) {
            D_8012AF58 = 0xC;
        }
        D_8012C3EC = 0;
    }
    return 0;
}

static inline s16 CondorSeg(s16 a) {
    s16 r;
    s16 b;

    b = a;
    if (a == 0) {
        r = 0;
    } else {
        r = a / D_8012C504;
    }
    if (b == D_8012C500) {
        r = 0;
    }
    return r;
}

void func_800AE384(void) {
    CondorObj *p;
    s16 i;
    s16 pos;
    s16 cur;
    s16 np;
    s16 nxt;
    s32 keys;
    s16 d;
    s16 s;
    u16 t;
    s16 v;
    s32 c;
    s16 n;
    s16 k;
    s32 j;
    s32 m;

    p = &D_800BE8C0[0x34];
    i = 0;
    k = 0x34;
    D_8012C4A0 += 0x10;
    t = D_8012C49C + 0x20;
    D_8012C49C = t;
    n = D_8012C500;
    if (n > 0) {
        do {
            M2C_FIELD(p, u16 *, 0x62) = t;
            i += 1;
            p += 1;
        } while (i < n);
    }
    keys = D_8012C390;
    v = -(s16)D_8012C4A0;
    D_800C0812 = v;
    D_800C079A = v;
    D_800C0722 = v;
    if (keys & 0x8000) {
        D_8012C46C = -0x30;
    }
    if (keys & 0x2000) {
        D_8012C46C = 0x30;
    }
    if (D_8012C46C != 0) {
        if (!(keys & 0xA000)) {
            if (D_8012C46C > 0) {
                pos = D_8012C468 << 4;
                pos = (u16)pos >> 4;
                cur = CondorSeg(pos);
                np = (pos + (u16)D_8012C46C) & 0xFFF;
                nxt = CondorSeg(np);
                if (cur != nxt) {
                    D_8012C46C = (cur + 1) * D_8012C504 - pos;
                    D_8012C468 += D_8012C46C;
                    D_8012C72E[0] += D_8012C46C;
                    D_8012C46C = 0;
                } else {
                    goto same;
                }
            } else {
                pos = D_8012C468 << 4;
                pos = (u16)pos >> 4;
                cur = CondorSeg(pos);
                np = (pos + (u16)D_8012C46C) & 0xFFF;
                nxt = CondorSeg(np);
                if (cur == nxt) {
same:
                    D_8012C468 += D_8012C46C;
                    D_8012C72E[0] += D_8012C46C;
                } else {
                    if (cur != 0) {
                        D_8012C46C = -(pos % D_8012C504);
                        D_8012C468 += D_8012C46C;
                        D_8012C72E[0] += D_8012C46C;
                    } else {
                        D_8012C468 = 0;
                        D_8012C72E[0] = 0;
                    }
                    D_8012C46C = 0;
                }
            }
        } else {
            d = D_8012C72E[0] + D_8012C46C;
            D_8012C468 += D_8012C46C;
            D_8012C72E[0] = d;
        }
    }
    s = (D_8012C468 & 0xFFF) / D_8012C504;
    if (s == D_8012C500) {
        s = 0;
    }
    if (s != D_8012C470) {
        D_8009A000 = 0x28;
        D_8009A004 = 0x40;
        D_8012C470 = s;
        D_8009A008 = 1;
        func_8002DA7C();
        s += D_8012C4EC;
        if (s >= D_8012C500) {
            s -= D_8012C500;
        }
        func_800A2FD4(D_8012C580[s], D_8012C474 + 1);
        func_800A3A98(D_8012C580[s]);
    }
    if (!(D_8012C390 & 0xA000) && (M2C_FIELD(&D_800BE8C0[s + k], u16 *, 0x62) = 0, c = D_8012C580[s], c < 5) && c >= 2) {
        D_8012C478 = D_8012C580[s] - 1;
    } else {
        D_8012C478 = 0;
    }
    if (D_8012C39C & 0x20) {
        if (D_8012C580[s] != 9 && D_8012C538 >= D_8012C534) {
            p = &D_800BE8C0[0x34];
            j = 0;
            if (j < D_8012C500) {
                m = D_8012C500;
                do {
                    p->flags = 0;
                    j += 1;
                    p += 1;
                } while (j < m);
            }
            if (D_8012C404 == 1) {
                D_8012AF58 = 0xC;
            }
            func_800AE0D0(D_8012C580[s]);
            func_800A2D68();
        } else {
            D_8009A000 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 3;
            func_8002DA7C();
        }
    }
    if (D_8012C39C & 0x40) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 4;
        func_8002DA7C();
        p = &D_800BE8C0[0x34];
        j = 0;
        if (j < D_8012C500) {
            m = D_8012C500;
            do {
                p->flags = 0;
                j += 1;
                p += 1;
            } while (j < m);
        }
        if (D_8012C404 == 1) {
            D_8012AF58 = 0xC;
        }
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C42C = 0;
        D_8012C3EC = 0;
    }
}

void func_800AEB90(void) {
    CondorObjD *p;
    s32 v;
    u16 w;
    s32 t;
    s32 n;
    s32 i;
    s32 z;

    p = (CondorObjD *)&D_800BE8C0[D_8012C41C];
    if (D_8012C390 & 0x8000) {
        v = D_8012C468 - 0x20;
        D_8012C468 = v;
        if ((s16)v < 0) {
            D_8012C468 = 0;
        }
    }
    if (D_8012C390 & 0x2000) {
        v = D_8012C468 + 0x20;
        D_8012C468 = v;
        if ((s16)v > 0x400) {
            D_8012C468 = 0x400;
        }
    }
    w = D_8012C468 - 0x200;
    p->w34 = w;
    p->w36 = w;
    D_8012C70E = w;
    if (D_8012C39C & 0x20) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C3EC = 0;
        D_8012C42C = 0;
    }
    if (D_8012C39C & 0x40) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 4;
        func_8002DA7C();
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C538 += D_8012C534;
        D_8012C3EC = 0;
        D_8012C42C = 0;
        D_800BE8C0[D_8012C41C].flags = 0;
        i = p->w06;
        D_8012C508 -= 1;
        n = D_8012BA68[i];
        t = n - 1;
        z = t == 0;
        n = t;
        if (z) {
            n = 0x63;
        }
        D_8012BA68[i] = n;
        func_800A2D68(n);
    }
}

void func_800AEDE0(void) {
    CondorObjC *p;
    s32 v;
    u16 w;

    p = (CondorObjC *)&D_800BE8C0[D_8012C41C];
    if (D_8012C390 & 0x8000) {
        v = D_8012C468 - 0x20;
        D_8012C468 = v;
        if ((s16)v < 0) {
            D_8012C468 = 0;
        }
    }
    if (D_8012C390 & 0x2000) {
        v = D_8012C468 + 0x20;
        D_8012C468 = v;
        if ((s16)v > 0x400) {
            D_8012C468 = 0x400;
        }
    }
    w = D_8012C468 - 0x200;
    p->w34 = w;
    p->w36 = w;
    D_8012C70E = w;
    if (D_8012C39C & 0x20) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 1;
        func_8002DA7C();
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C3EC = 0;
        D_8012C42C = 0;
        p->b14 = D_8012C5DC;
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
    }
    if (D_8012C39C & 0x40) {
        D_8009A000 = 0x2B;
        D_8009A004 = 0x40;
        D_8009A008 = 4;
        func_8002DA7C();
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C3EC = 0;
        D_8012C42C = 0;
        D_8012C3E8 = 1;
        D_8012C47C = 1;
        D_8012C484 = 1;
        D_8012C480 = 1;
        D_8012C41C = -1;
        D_8012C428 = 1;
        p->w34 = D_8012C460;
        p->w36 = D_8012C460;
    }
}

void func_800AF02C(void) {
    D_800BE8C5[D_8012C41C * 0x78] = 0xFF;
    D_8012C508 -= 1;
    func_800A2D68();
}

void func_800AF08C(CondorAct *arg0) {
    s16 a;
    s32 o;
    s32 i;
    u32 m;
    CondorEnt *e;
    s32 off;
    s32 one;
    s16 t;
    u16 g;
    s16 idx;

    e = (CondorEnt *)arg0;
    g = e->pad14[0x1A];
    e->pad14[0x16] = 3;
    func_800AC498();
    i = 0;
    o = 0;
    while (1) {
        if (*(s16 *)(D_8012C5FC + o) == 0) {
            idx = i;
            break;
        }
        i++;
        o += 8;
        if (i >= 0x10) {
            idx = 0xFF;
            break;
        }
    }
    if (idx != 0xFF) {
        off = idx * 8;
        *(s16 *)(D_8012C5FC + off) = 1;
        *(u16 *)(D_8012C5FC + 2 + off) = g;
        *(u16 *)(D_8012C600 + off) = e->w48;
        *(u16 *)(D_8012C600 + 2 + off) = e->w4A;
        func_800A2798(idx, g);
    }
    a = e->b10;
    t = a - g;
    a = t;
    if (t < 0) {
        a = 0;
    }
    e->b10 = a;
    one = 1;
    if (D_8012C41C != -one) {
        func_800A427C();
    }
    if (a == 0) {
        if (e->b05 == 0) {
            e->b05 = 0xFF;
            if (e->w06 < 0x10) {
                D_8012C508 -= 1;
            } else {
                D_8012C50C -= 1;
            }
            func_800A2D68();
        }
    } else {
        do {
            D_8009A000 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            m = e->w48;
            m = m & 0x1FF;
            func_8002DA7C();
            D_8009A000 = 0x2A;
            D_8009A008 = 0xE1;
        } while (0);
        D_8009A004 = m >> 2;
        func_8002DA7C();
    }
}

s32 func_800AF278(CondorAct *arg0) {
    CondorAct *q;
    s16 i;
    s16 k;
    u8 t;
    u32 sum;
    u32 sum2;
    u8 r;

    func_800A2068((CondorEnt *)arg0, 0x14, 0x28);
    if (D_8012B85C != 0) {
        i = 0;
        if (D_8012B85C > 0) {
            do {
                q = (CondorAct *)D_8012B75C[i].p;
                k = *((u8 *)arg0 + 0x2B);
                if (k < 6) {
                    if (k >= 4) {
                        q->flags |= 0x10;
                        if (q->timer == 0) {
                            q->timer = 0x28;
                        }
                        q->w18 = 0;
                        sum = D_80180018 + 0x80180000;
                        t = *(u8 *)(sum + (arg0->b43 * 0x14 + q->b43));
                        if (t != 0) {
                            r = arg0->b12 * t / 100;
                        } else {
                            r = 0;
                        }
                        q->b2E = r;
                        func_800AF08C(q);
                        return 1;
                    }
                }
                if (!(q->flags & 0x10)) {
                    if (q->timer == 0) {
                        q->flags |= 0x10;
                        q->timer = 0x28;
                        q->w18 = 0;
                        sum2 = D_80180018 + 0x80180000;
                        t = *(u8 *)(sum2 + (arg0->b43 * 0x14 + q->b43));
                        if (t != 0) {
                            r = arg0->b12 * t / 100;
                        } else {
                            r = 0;
                        }
                        q->b2E = r;
                        func_800AF08C(q);
                    }
                }
                i++;
            } while (i < D_8012B85C);
        }
    }
    return 0;
}

s32 func_800AF470(CondorAct *arg0) {
    CondorAct *q;
    s16 i;
    u8 t;
    u32 sum;
    u8 r;

    func_800A2068((CondorEnt *)arg0, 0, 0x14);
    if (D_8012B85C != 0) {
        i = 0;
        if (D_8012B85C > 0) {
            do {
                q = (CondorAct *)D_8012B75C[i].p;
                if (!(q->flags & 0x10)) {
                    q->flags |= 0x10;
                    if (q->timer == 0) {
                        q->timer = 0x28;
                    }
                    sum = D_80180018 + 0x80180000;
                    q->w18 = 0;
                    t = *(u8 *)(sum + (arg0->b43 * 0x14 + q->b43));
                    if (t != 0) {
                        r = arg0->b12 * t / 100;
                    } else {
                        r = 0;
                    }
                    q->b2E = r;
                    func_800AF08C(q);
                    return 1;
                }
                i++;
            } while (i < D_8012B85C);
        }
    }
    return 0;
}

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A01EC);

void func_800AF5A8(CondorPoly *arg0, CondorMenu *arg1) {
    CondorTmp o;
    CondorTbl t;
    s32 s;
    s32 k;

    t = D_800A01EC;
    if (arg1->b8 >= 0x40) {
        arg1->b8 = 0xFF;
        arg1->b9 = 0;
    } else if (arg1->b8 < 0xB) {
        if (arg1->b9 == 0) {
            arg1->b8++;
            k = *(u8 *)(&t.b[2] + arg1->b8 * 6);
            arg1->b9 = k - 1;
            arg1->bA = *(u8 *)(&t.b[4] + arg1->b8 * 6);
            arg0->clut = func_80046634(0x340, 0xF1);
        } else {
            arg1->b9--;
        }
        s = *(s16 *)&t.b[arg1->b8 * 6];
        if (s == 0) {
            func_80046848(arg0, 0);
        }
        if (s == 1) {
            func_80046848(arg0, 1);
            arg0->tpage = func_8004656C(0, 1, 0x340, 0);
        }
        if (s == 4) {
            func_80046848(arg0, 1);
            arg0->tpage = func_8004656C(0, 3, 0x340, 0);
        }
        arg0->u0 = (arg1->bA & 3) << 6;
        arg0->v0 = (arg1->bA & 4) << 3;
        arg0->u1 = ((arg1->bA & 3) << 6) + 0x3F;
        arg0->v1 = (arg1->bA & 4) << 3;
        arg0->u2 = (arg1->bA & 3) << 6;
        arg0->v2 = ((arg1->bA & 4) << 3) + 0x1F;
        arg0->u3 = ((arg1->bA & 3) << 6) + 0x3F;
        arg0->v3 = ((arg1->bA & 4) << 3) + 0x1F;
        arg0->x0 = arg1->x + 0x80;
        arg0->y0 = arg1->y + 0x68;
        arg0->x1 = arg1->x + 0xC0;
        arg0->y1 = arg1->y + 0x68;
        arg0->x2 = arg1->x + 0x80;
        arg0->y2 = arg1->y + 0x88;
        arg0->x3 = arg1->x + 0xC0;
        arg0->y3 = arg1->y + 0x88;
        func_80046794((u8 *)D_80129F34 + 0x70, arg0);
    } else {
        arg1->b8++;
    }
    if (arg1->b8 == 0xC) {
        o.x = arg1->x + 0x100;
        o.y = arg1->y + 0x210;
        o.h4C = arg1->h4;
        o.b22 = 0x40;
        o.b23 = 0x20;
        o.b12 = arg1->bB;
        o.b43 = arg1->bC;
        func_800AF278(&o);
    }
}

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A0234);

void func_800AF98C(CondorPoly *arg0, CondorMenu *arg1) {
    CondorTmp o;
    CondorTbl t;
    s32 s;
    s32 k;

    t = D_800A0234;
    if (arg1->b8 >= 0x40) {
        arg1->b8 = 0xFF;
        arg1->b9 = 0;
    } else if (arg1->b8 < 0xB) {
        if (arg1->b9 == 0) {
            arg1->b8++;
            k = *(u8 *)(&t.b[2] + arg1->b8 * 6);
            arg1->b9 = k - 1;
            arg1->bA = *(u8 *)(&t.b[4] + arg1->b8 * 6);
            arg0->clut = func_80046634(0x340, 0xF3);
        } else {
            arg1->b9--;
        }
        s = *(s16 *)&t.b[arg1->b8 * 6];
        if (s == 0) {
            func_80046848(arg0, 0);
        }
        if (s == 1) {
            func_80046848(arg0, 1);
            arg0->tpage = func_8004656C(0, 1, 0x340, 0);
        }
        if (s == 4) {
            func_80046848(arg0, 1);
            arg0->tpage = func_8004656C(0, 3, 0x340, 0);
        }
        arg0->u0 = (arg1->bA & 3) << 6;
        arg0->v0 = ((arg1->bA & 4) << 3) + 0x40;
        arg0->u1 = ((arg1->bA & 3) << 6) + 0x3F;
        arg0->v1 = ((arg1->bA & 4) << 3) + 0x40;
        arg0->u2 = (arg1->bA & 3) << 6;
        arg0->v2 = ((arg1->bA & 4) << 3) + 0x5F;
        arg0->u3 = ((arg1->bA & 3) << 6) + 0x3F;
        arg0->v3 = ((arg1->bA & 4) << 3) + 0x5F;
        arg0->x0 = arg1->x + 0x80;
        arg0->y0 = arg1->y + 0x68;
        arg0->x1 = arg1->x + 0xC0;
        arg0->y1 = arg1->y + 0x68;
        arg0->x2 = arg1->x + 0x80;
        arg0->y2 = arg1->y + 0x88;
        arg0->x3 = arg1->x + 0xC0;
        arg0->y3 = arg1->y + 0x88;
        func_80046794((u8 *)D_80129F34 + 0x70, arg0);
    } else {
        arg1->b8++;
    }
    if (arg1->b8 == 0xA) {
        o.x = arg1->x + 0x100;
        o.y = arg1->y + 0x210;
        o.h4C = arg1->h4;
        o.b22 = 0x20;
        o.b23 = 0x20;
        o.b12 = arg1->bB;
        o.b43 = arg1->bC;
        func_800AF278(&o);
    }
}

s32 func_800AFD74(void *arg0) {
    CondorSpr *p;
    s16 i;
    u32 t;

    p = D_8011CB3C;
    for (i = 0; i < 8; i++) {
        if (p->flag == 0xFF) {
            t = M2C_FIELD(arg0, u16 *, 0x48);
            t = t & 0x1FF;
            D_8009A000 = 0x29;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            D_8009A000 = 0x29;
            D_8009A008 = 0xF;
            D_8009A004 = t >> 2;
            func_8002DA7C();
            D_8011CB44[i].a = 0;
            D_8011CB3C[i].x = M2C_FIELD(arg0, u16 *, 0x50);
            D_8011CB3C[i].y = M2C_FIELD(arg0, u16 *, 0x52);
            D_8011CB40[i].f = M2C_FIELD(arg0, u16 *, 0x54);
            D_8011CB44[i].b = M2C_FIELD(arg0, u8 *, 0x12);
            D_8011CB48[i].f = M2C_FIELD(arg0, u8 *, 0x43);
            return 1;
        }
        p++;
    }
    return 0;
}

s32 func_800AFED4(arg0) {
    CondorAct2 *e = (CondorAct2 *)arg0;
    s16 r;
    s16 f;

    func_800B4720(arg0);
    switch (e->b2B) {
    case 0:
    case 1:
        e->w60 += 0x80;
        func_800AF278(e);
        break;
    case 2:
    case 3:
        e->w60 += 0x200;
        e->w52 = ((s16)e->wE >> 8) + e->w52;
        e->wE += 0x14;
        break;
    case 4:
    case 5:
        func_800B4720(e);
        func_800B4720(e);
        e->w60 = 0x200;
        if (e->b10 >= 4) {
            if (e->b43 == 4) {
                r = func_800AF278(e);
            } else {
                r = func_800AF470(e);
            }
            if (r != 0) {
                e->b10 = 2;
            }
        }
        e->b10--;
        if (e->b10 == 0) {
            e->flags = 0;
        }
        break;
    }
    switch (e->b2B) {
    case 0:
    case 1:
        e->b10--;
        if (e->b10 == 0) {
            *(u16 *)e = 0;
            e->b05 = 0;
            D_8009A000 = 0x29;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
        }
        break;
    case 2:
    case 3:
        f = 0;
        if (e->w28 < (s16)e->w52 + 0x200) {
            f = 1;
        } else {
            if (e->w26 == e->x) {
                e->w58 = 0;
            }
            if (e->w28 == e->y) {
                e->w5A = 0;
            }
            if ((e->w58 | e->w5A) == 0) {
                f = 1;
            }
        }
        if (f != 0) {
            e->flags = 0;
            e->b05 = 0;
            func_800AFD74(e);
        }
        break;
    }
}

s32 func_800B00F4(void) {
    s16 i;
    CondorObjB *o;
    CondorObjB *t;
    CondorObjB *u;

    if (D_8012C3E8 < 2 && D_8012C42C == 0 && D_8012C3EC != 7) {
        o = (CondorObjB *)&D_800BE8C0[0x28];
        for (i = 0x28; i < 0x46; o++, i++) {
            if (o->flags == 0) {
                continue;
            }
            o->w18 -= 1;
            if (o->w18 != 0) {
                continue;
            }
            o->w18 = o->w1A;
            if (o->w06 == 0x18) {
                func_800AFED4((CondorActor *)o);
                continue;
            }
            if (o->b2A == 7) {
                t = (CondorObjB *)&D_800BE8C0[o->b43];
                if (t->b05 != 0) {
                    o->flags = 0;
                }
                if (t->b2A != 2) {
                    o->flags = 0;
                }
            }
            if (o->w06 == 0xB && (s16)func_800A2068((CondorEnt *)o, 0x14, 0x28) != -1) {
                o->flags = 0;
                o->b05 = 0;
                func_800AFD74(o);
                u = (CondorObjB *)&D_800BE8C0[o->b41];
                if (u->flags != 0 && u->w06 == 0xD) {
                    u->w24 &= 0x7F;
                }
            }
            func_800B3644((CondorObj *)o);
            if (o->b2C == 0xFF) {
                o->flags = 0;
                o->b05 = 0;
            }
        }
    }
}

void func_800B02E0(s32 arg0, s16 arg1) {
    s32 ang;
    s32 x;
    s32 y;
    s32 quad;

    ang = arg0 & 0x3FF;
    x = (func_80039A74(ang) * arg1) >> 12;
    quad = arg0 & 0xC00;
    y = (func_80039B40(ang) * arg1) >> 12;
    switch (quad) {
    case 0:
        D_8012C544 = -x;
        D_8012C548 = y;
        break;
    case 0x400:
        D_8012C544 = -y;
        D_8012C548 = -x;
        break;
    case 0x800:
        D_8012C544 = x;
        D_8012C548 = -y;
        break;
    case 0xC00:
        D_8012C544 = y;
        D_8012C548 = x;
        break;
    default:
        D_8012C544 = x;
        D_8012C548 = y;
        break;
    }
}

void func_800B0404(CondorEnt *arg0, CondorAct3 *e) {
    u32 m;
    u32 k5;
    u32 k6;

    switch (arg0->w06) {
    case 4:
    case 19:
        e->b2B = 4;
        e->b23 = 2;
        e->b22 = 2;
        *((s16 *)(((u8 *)e) + 0x4A)) -= 0x10;
        *((s16 *)(((u8 *)e) + 0x52)) -= 0x10;
        D_8009A000 = 0x2A;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        m = (u16)e->x;
        func_8002DA7C();
        D_8009A000 = 0x2A;
        D_8009A008 = 0xE4;
        D_8009A004 = (m & 0x1FF) >> 2;
        func_8002DA7C();
        break;
    case 5:
        e->b2B = 0;
        k5 = (u16)e->x;
        k5 &= 0x1FF;
        D_8009A000 = 0x29;
        D_8009A004 = k5 >> 2;
        D_8009A008 = 0xF3;
        func_8002DA7C();
        break;
    case 6:
        e->b2B = 0;
        func_800B0604(e, 0);
        func_800B0604(e, 1);
        k6 = (u16)e->x;
        k6 &= 0x1FF;
        D_8009A000 = 0x29;
        D_8009A004 = k6 >> 2;
        D_8009A008 = 0xE6;
        func_8002DA7C();
        break;
    case 7:
        e->b2B = 2;
        *((s16 *)(((u8 *)e) + 0x4A)) -= 0x28;
        *((s16 *)(((u8 *)e) + 0x52)) -= 0x28;
        D_8009A000 = 0x29;
        D_8009A004 = (e->x & 0x1FF) >> 2;
        D_8009A008 = 0xE7;
        func_8002DA7C();
        break;
    case 8:
        e->b2B = 3;
        *((s16 *)(((u8 *)e) + 0x4A)) -= 0x28;
        *((s16 *)(((u8 *)e) + 0x52)) -= 0x28;
        D_8009A000 = 0x29;
        D_8009A004 = (e->x & 0x1FF) >> 2;
        D_8009A008 = 0xE7;
        func_8002DA7C();
        break;
    case 24:
        if (e->b2B == 0) {
            *((s16 *)(((u8 *)e) + 0x48)) = e->x - 0x10;
            *((s16 *)(((u8 *)e) + 0x50)) = e->w50 - 0x10;
        } else {
            *((s16 *)(((u8 *)e) + 0x48)) = e->x + 0x10;
            *((s16 *)(((u8 *)e) + 0x50)) = e->w50 + 0x10;
        }
        e->b2B = 0;
        break;
    }
}

s16 func_800B0604(void *arg0, s32 arg1) {
    s16 sp10[2];
    s32 base0;
    CondorObj *temp_s3;
    CondorObj *var_a0;
    s16 temp_v0_3;
    s16 var_a0_4;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2_2;
    s32 temp_s2_4;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_s5;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_3;
    u16 temp_s2;
    u16 temp_s2_3;
    u16 var_v1_2;
    s32 temp_a0_3;
    u8 temp_s0;
    s32 var_a0_3;
    u16 w34;
    u8 b12;
    s32 cx;
    s32 dx;
    s32 dy;
    u16 x58;
    u16 y5a;
    s32 k2;
    s32 u0;
    s32 u1;

    var_a0 = D_800BFB80;
    var_v1 = 0x28;
loop_1:
    var_s5 = var_v1;
    if (var_a0->flags != 0) {
        gte_copyn(var_v1, var_v1);
        var_v1++;
        var_a0++;
        if (var_v1 >= 0x45) {
            var_s5 = 0xFFFF;
        } else {
            goto loop_1;
        }
    }
    temp_a2 = var_s5 & 0xFFFF;
    if (temp_a2 != 0xFFFF) {
        temp_s4 = (s16) arg1 < 2;
        var_a0_2 = arg1;
        if (temp_s4 != 0) {
            var_a0_2 = 0x18;
        }
        do {
            gte_clob_v1();
        } while (0);
        D_800BE8BC->b0 = (u8) var_a0_2;
        D_800BE8BC->b3 = D_800BE8BC->h4 = 0;
        temp_s3 = &D_800BE8C0[temp_a2];
        D_800BE8BC->b1 = D_800BE8BC->b2 = 0;
        sp10[0] = (s16) D_800BE8BC->b1;
        sp10[1] = (s16) D_800BE8BC->b2;
        func_800AC72C(temp_s3, D_800BE8BC, temp_a2, sp10);
        M2C_FIELD(temp_s3, u16 *, 0x48) = (u16) M2C_FIELD(arg0, u16 *, 0x48);
        M2C_FIELD(temp_s3, u16 *, 0x4A) = (u16) M2C_FIELD(arg0, u16 *, 0x4A);
        M2C_FIELD(temp_s3, u16 *, 0x4C) = (u16) M2C_FIELD(arg0, u16 *, 0x4C);
        M2C_FIELD(temp_s3, u16 *, 0x50) = (u16) M2C_FIELD(arg0, u16 *, 0x50);
        M2C_FIELD(temp_s3, u16 *, 0x52) = (u16) M2C_FIELD(arg0, u16 *, 0x52);
        M2C_FIELD(temp_s3, u16 *, 0x54) = (u16) M2C_FIELD(arg0, u16 *, 0x54);
        w34 = M2C_FIELD(arg0, u16 *, 0x34);
        M2C_FIELD(temp_s3, s16 *, 0x4C) -= 0x14;
        M2C_FIELD(temp_s3, u16 *, 0x34) = w34;
        M2C_FIELD(temp_s3, s16 *, 0x54) -= 0x14;
        b12 = M2C_FIELD(arg0, u8 *, 0x12);
        M2C_FIELD(temp_s3, s16 *, 0x18) = 1;
        M2C_FIELD(temp_s3, s16 *, 0x1A) = 1;
        temp_s3->pad[0x10] = b12;
        temp_s3->pad[0x41] = M2C_FIELD(arg0, u8 *, 6);
        if ((s16) arg1 < 0x19) {
            if (temp_s4 != 0) {
                temp_s3->pad[0x29] = (u8) arg1;
                temp_s3->pad[0xE] = M2C_FIELD(arg0, u8 *, 0x10);
                temp_s3->pad[0x41] = M2C_FIELD(arg0, u8 *, 0x43);
            } else {
                temp_s3->pad[0xE] = M2C_FIELD(arg0, u8 *, 0x14);
            }
            func_800B0404((CondorEnt *) arg0, (CondorAct3 *) temp_s3);
            u0 = M2C_FIELD(temp_s3, u16 *, 0x30);
            gte_copy(u0, u0);
            u1 = M2C_FIELD(temp_s3, u16 *, 0x32);
            gte_copy(u1, u1);
            gte_use10(u0);
            base0 = 0x80180000;
            gte_clob_a0();
            gte_copy(base0, base0);
            var_v1_2 = *(u16 *)(((u0 + u1) & 0xFFFF) + base0);
            gte_clob_v0();
            temp_a0 = var_v1_2 & 0xFFFF;
            if (temp_a0 == 0xFFFF) {
                temp_s3->pad[0x2A] = 0xFF;
                func_800ABE54(temp_s3);
            } else {
                if (temp_a0 == 0xFFFE) {
                    M2C_FIELD(temp_s3, u16 *, 0x32) = 0;
                    var_v1_2 = *(u16 *)(M2C_FIELD(temp_s3, u16 *, 0x30) + base0);
                }
                temp_a1 = var_v1_2 & 0x80;
                var_a0_3 = var_v1_2 & 0xFF;
                if (temp_a1 != 0) {
                    var_a0_3 = 0;
                }
                temp_s3->pad[0x29] = var_a0_3;
                temp_s3->pad[0x2A] = (u8) (var_v1_2 >> 8);
                if (temp_a1 == 0) {
                    func_800ABE54(temp_s3);
                }
                M2C_FIELD(temp_s3, u16 *, 0x32) = (u16) (M2C_FIELD(temp_s3, u16 *, 0x32) + 2);
            }
        }
        temp_s3->pad[0xF] = temp_s3->pad[0xE];
        temp_a0_3 = temp_s3->pad[0x29];
        gte_clob_a0();
        if (temp_a0_3 < 4) {
            if (temp_a0_3 >= 2) {
                temp_s2 = M2C_FIELD(temp_s3, u16 *, 0x34);
                temp_s0 = M2C_FIELD(arg0, u8 *, 0x14);
                temp_s1 = temp_s2 & 0x3FF;
                temp_s1_2 = (s32) (func_80039A74(temp_s1) * (s16)temp_s0) >> 0xC;
                temp_s2_2 = temp_s2 & 0xC00;
                var_v1_3 = (s32) (func_80039B40(temp_s1) * (s16)temp_s0) >> 0xC;
                switch (temp_s2_2) {
                case 0x0:
                    D_8012C544 = -temp_s1_2;
                    goto block_46;
                case 0x400:
                    D_8012C544 = -var_v1_3;
                    D_8012C548 = -temp_s1_2;
                    break;
                case 0x800:
                    D_8012C544 = temp_s1_2;
                    D_8012C548 = -var_v1_3;
                    break;
                case 0xC00:
                    D_8012C544 = var_v1_3;
                    D_8012C548 = temp_s1_2;
                    break;
                default:
                    D_8012C544 = temp_s1_2;
                    goto block_46;
                }
            } else {
                goto else_rot;
            }
        } else {
else_rot:
            {
            s32 c100 = 0x64;
            temp_s2_3 = M2C_FIELD(temp_s3, u16 *, 0x34);
            temp_s0_2 = temp_s2_3 & 0x3FF;
            temp_s0_3 = (s32) (func_80039A74(temp_s0_2) * c100) >> 0xC;
            temp_s2_4 = temp_s2_3 & 0xC00;
            var_v1_3 = (s32) (func_80039B40(temp_s0_2) * c100) >> 0xC;
            }
            switch (temp_s2_4) {
            case 0x0:
                D_8012C544 = -temp_s0_3;
                goto block_46;
            case 0x400:
                D_8012C544 = -var_v1_3;
                D_8012C548 = -temp_s0_3;
                break;
            case 0x800:
                D_8012C544 = temp_s0_3;
                D_8012C548 = -var_v1_3;
                break;
            case 0xC00:
                D_8012C544 = var_v1_3;
                D_8012C548 = temp_s0_3;
                break;
            default:
                D_8012C544 = temp_s0_3;
block_46:
                D_8012C548 = var_v1_3;
                break;
            }
        }
        M2C_FIELD(temp_s3, u16 *, 0x26) = M2C_FIELD(temp_s3, u16 *, 0x48) + D_8012C544;
        cx = (s16)M2C_FIELD(temp_s3, u16 *, 0x48);
        do {
            M2C_FIELD(temp_s3, u16 *, 0x28) = M2C_FIELD(temp_s3, u16 *, 0x4A) + D_8012C548;
            dx = M2C_FIELD(temp_s3, u16 *, 0x26);
            dx -= cx;
            cx = (s16)M2C_FIELD(temp_s3, u16 *, 0x4A);
        } while (0);
        dy = M2C_FIELD(temp_s3, u16 *, 0x28);
        dy -= cx;
        D_8012C560 = 0;
        D_8012C55C = 0;
        D_8012C568 = 0;
        D_8012C564 = 0;
        D_8012C554 = dx;
        if (dx < 0) {
            D_8012C564 = 1;
            D_8012C554 = -dx;
        }
        D_8012C558 = dy;
        if (dy < 0) {
            D_8012C568 = 1;
            D_8012C558 = -dy;
        }
        if (D_8012C554 >= D_8012C558) {
            D_8012C544 = 0x100;
            temp_v0 = D_8012C558 << 8;
            if (temp_v0 == 0) {
                D_8012C548 = 1;
            } else {
                D_8012C548 = temp_v0 / D_8012C554;
            }
            if (((CdW *)&D_8012C548)->v == 0) {
                D_8012C548 = 1;
            }
        } else {
            D_8012C548 = 0x100;
            temp_v0_2 = D_8012C554 << 8;
            if (temp_v0_2 == 0) {
                D_8012C544 = 1;
            } else {
                D_8012C544 = temp_v0_2 / D_8012C558;
            }
            if (((CdW *)&D_8012C544)->v == 0) {
                D_8012C544 = 1;
            }
        }
        if (D_8012C564 != 0) {
            D_8012C544 = -D_8012C544;
        }
        if (D_8012C568 != 0) {
            D_8012C548 = -D_8012C548;
        }
        x58 = D_8012C544;
        y5a = D_8012C548;
        k2 = temp_s3->pad[0x29];
        M2C_FIELD(temp_s3, u16 *, 0x58) = x58;
        M2C_FIELD(temp_s3, u16 *, 0x5A) = y5a;
        if (k2 < 4) {
            if (k2 >= 2) {
                if ((s16) M2C_FIELD(temp_s3, u16 *, 0x58) == 0x100) {
                    u0 = M2C_FIELD(temp_s3, u16 *, 0x48);
                    gte_copy(u0, u0);
                    u1 = M2C_FIELD(temp_s3, u16 *, 0x26);
                    gte_use10(u0);
                    var_v0_4 = u0 - u1;
                } else {
                    u0 = M2C_FIELD(temp_s3, u16 *, 0x4A);
                    gte_copy(u0, u0);
                    u1 = M2C_FIELD(temp_s3, u16 *, 0x28);
                    gte_use10(u0);
                    var_v0_4 = u0 - u1;
                }
                var_a2 = var_v0_4;
                var_a1 = 0;
                if ((s16) var_a2 < 0) {
                    var_a2 = -var_a2;
                }
                temp_v1_3 = ((s16) var_a2) / 2;
                gte_clob_a0();
                gte_clob_a3();
                gte_use10(var_a1);
                var_a0_4 = 0;
                if (temp_v1_3 > 0) {
                    do {
                        temp_v0_3 = var_a0_4 + 1;
                        var_a0_4 = temp_v0_3;
                        var_a1 += 0x14;
                    } while (temp_v0_3 < temp_v1_3);
                }
                M2C_FIELD(temp_s3, s16 *, 0xE) = (s16) (((s32) (var_a2 << 0x10) >> 0xF) - var_a1);
            }
        }
        return (s16) var_s5;
    }
    return -1;
}

static inline void CondorRotStep(s32 arg0, s32 arg1) {
    s32 ang;
    s32 x;
    s32 y;
    s32 quad;

    ang = arg0 & 0x3FF;
    x = (func_80039A74(ang) * arg1) >> 12;
    quad = arg0 & 0xC00;
    y = (func_80039B40(ang) * arg1) >> 12;
    switch (quad) {
    case 0:
        D_8012C544 = -x;
        D_8012C548 = y;
        break;
    case 0x400:
        D_8012C544 = -y;
        D_8012C548 = -x;
        break;
    case 0x800:
        D_8012C544 = x;
        D_8012C548 = -y;
        break;
    case 0xC00:
        D_8012C544 = y;
        D_8012C548 = x;
        break;
    default:
        D_8012C544 = x;
        D_8012C548 = y;
        break;
    }
}

void func_800B0D50(void) {
    CdObj *s4;
    CdObj *p;
    CdObj *q;
    s32 idx;
    s32 m;
    s32 dx;
    s32 cx;
    s32 dy;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 s5;
    s32 t;
    s32 u;
    u16 sc;
    s32 ang;
    s32 x;
    s32 y;
    s32 quad;
    s32 w1;
    s32 w0;
    u16 e;

    if (D_8012C41C != -1) {
        p = (CdObj *)&D_800C0918;
        idx = D_8012C41C;
        m = idx * 0x78;
        q = (CdObj *)((u8 *)p - 0x2058);
        s4 = (CdObj *)(m + (s32)q);
        D_800C0960 = M2C_FIELD(s4, u16 *, 0x48);
        D_800C0962 = M2C_FIELD(s4, u16 *, 0x4A);
        v1 = M2C_FIELD(s4, u16 *, 0x4C);
        D_800C0964 = v1;
        D_800C0968 = M2C_FIELD(s4, u16 *, 0x50);
        a0 = M2C_FIELD(s4, u16 *, 0x52);
        D_800C096A = a0;
        v0 = M2C_FIELD(s4, u16 *, 0x54);
        D_800C096C = v0;
        s5 = M2C_FIELD(s4, u16 *, 0x34);
        D_800C0964 = v1 - 0xA;
        D_800C096C = v0 - 0xA;
        D_800C094C = s5;
        D_800C096A = a0 - D_8012C760[M2C_FIELD(s4, u16 *, 6)];
        D_800C0978 = 0;
        D_800C097A = 0;
        D_800C097C = s5;
        D_800C094E = 0;
        if (D_8012C3EC == 0) {
            CondorRotStep(s5, 0x64);
            M2C_FIELD(p, u16 *, 0x26) = M2C_FIELD(p, u16 *, 0x48) + D_8012C544;
            cx = (s16)M2C_FIELD(p, u16 *, 0x48);
            do {
                M2C_FIELD(p, u16 *, 0x28) = M2C_FIELD(p, u16 *, 0x4A) + D_8012C548;
                dx = M2C_FIELD(p, u16 *, 0x26);
                dx -= cx;
                cx = (s16)M2C_FIELD(p, u16 *, 0x4A);
            } while (0);
            dy = M2C_FIELD(p, u16 *, 0x28);
            dy -= cx;
            D_8012C560 = 0;
            D_8012C55C = 0;
            D_8012C568 = 0;
            D_8012C564 = 0;
            D_8012C554 = dx;
            if (dx < 0) {
                D_8012C564 = 1;
                D_8012C554 = -dx;
            }
            D_8012C558 = dy;
            if (dy < 0) {
                D_8012C568 = 1;
                D_8012C558 = -dy;
            }
            if (D_8012C554 >= D_8012C558) {
                D_8012C544 = 0x100;
                t = D_8012C558 << 8;
                if (t == 0) {
                    D_8012C548 = 1;
                } else {
                    D_8012C548 = t / D_8012C554;
                }
                if (((CdW *)&D_8012C548)->v == 0) {
                    D_8012C548 = 1;
                }
            } else {
                D_8012C548 = 0x100;
                t = D_8012C554 << 8;
                if (t == 0) {
                    D_8012C544 = 1;
                } else {
                    D_8012C544 = t / D_8012C558;
                }
                if (((CdW *)&D_8012C544)->v == 0) {
                    D_8012C544 = 1;
                }
            }
            if (D_8012C564 != 0) {
                D_8012C544 = -D_8012C544;
            }
            if (D_8012C568 != 0) {
                D_8012C548 = -D_8012C548;
            }
            p->o58 = D_8012C544;
            p->o5A = D_8012C548;
        }
    } else {
        D_800C0968 = 0x400;
        D_800C0960 = 0x400;
        D_800C0978 = 0;
        D_800C097A = 0;
        D_800C097C = 0;
        D_800C08F0 = 0x400;
        D_800C08E8 = 0x400;
        D_800C0900 = 0;
        D_800C0902 = 0;
        D_800C0904 = 0;
        D_800C0878 = 0x400;
        D_800C0870 = 0x400;
        D_800C0888 = 0;
        D_800C088A = 0;
        D_800C088C = 0;
    }
    if (D_8012C3EC == 8 || D_8012C3EC == 0x10) {
        s4 = (CdObj *)&D_800BE8C0[D_8012C41C];
        w1 = s4->o6;
        if (w1 == 6) {
            goto case6;
        }
        if (w1 < 7 && w1 == 5) {
            p = (CdObj *)D_800BE8C0 + 0x44;
            D_800C08CB = 0;
            func_800ABC18((CondorObj *)p, 1);
            D_800C0910 = D_8012C388 / (u16)D_8012C448;
            goto done;
        case6:
            p = (CdObj *)D_800BE8C0 + 0x44;
            D_800C08CB = 0;
            func_800ABC18((CondorObj *)p, 1);
            D_800C0910 = D_8012C388 / (u16)D_8012C448 * 0x64 / 75;
            goto done;
        }
        p = (CdObj *)&D_800C0828;
        D_800C0853 = 1;
        func_800ABC18(&D_800C0828, 2);
    done:
        p->o48 = s4->o48;
        p->o4A = s4->o4A;
        p->o4C = s4->o4C;
        p->o50 = s4->o50;
        p->o52 = s4->o52;
        p->o54 = s4->o54;
        e = s4->o34;
        p->o62 = 0;
        p->o64 = 0;
        p->o36 = 0;
        v0 = p->o4C - 0xA;
        p->o4C = v0;
        u = p->o54 - 0xA;
        p->o54 = u;
        p->o60 = 0x400;
        p->o34 = e;
        if (-(((s32)p - (s32)D_800BE8C0) * 0x11111111) >> 3 == 0x44) {
            p->o62 = s4->o34;
            return;
        }
        w0 = s4->o36;
        sc = D_8012C5DC;
        ang = w0 & 0x3FF;
        x = (func_80039A74(ang) * (s16)sc) >> 12;
        quad = w0 & 0xC00;
        y = (func_80039B40(ang) * (s16)sc) >> 12;
        switch (quad) {
        case 0:
            D_8012C544 = -x;
            D_8012C548 = y;
            break;
        case 0x400:
            D_8012C544 = -y;
            D_8012C548 = -x;
            break;
        case 0x800:
            D_8012C544 = x;
            D_8012C548 = -y;
            break;
        case 0xC00:
            D_8012C544 = y;
            D_8012C548 = x;
            break;
        default:
            D_8012C544 = x;
            D_8012C548 = y;
            break;
        }
        p->o50 = s4->o50 + D_8012C544;
        p->o52 = s4->o52 + D_8012C548 - 0x28;
        if (M2C_FIELD(s4, u16 *, 6) == 8) {
            u = D_8012C388 / (u16)D_8012C448 * 2;
        } else {
            u = D_8012C388 / (u16)D_8012C448;
        }
        p->o68 = u;
    }
}

void func_800B1620(void) {
    s16 sp[3];
    CondorObj *p;

    p = &D_800C0918;
    D_800BE8BC->h4 = D_800BE8BC->b3 = 0;
    D_800BE8BC->b1 = D_800BE8BC->b2 = 0;
    sp[2] = 0;
    sp[1] = 0;
    sp[0] = 0;
    D_800BE8BC->b0 = 0x1A;
    func_800AC72C(p, D_800BE8BC, 0x45, sp);
    p--;
    D_800BE8BC->b0 = 0x1B;
    func_800AC72C(p, D_800BE8BC, 0x44, sp);
    D_800C08CB = 0;
    func_800ABC18(p, 1);
    p--;
    D_800BE8BC->b0 = 0x1B;
    func_800AC72C(p, D_800BE8BC, 0x43, sp);
    D_800C0853 = 1;
    func_800ABC18(p, 2);
    D_800C0968 = 0x400;
    D_800C0960 = 0x400;
    D_800C0978 = 0;
    D_800C097A = 0;
    D_800C097C = 0;
    D_800C08F0 = 0x400;
    D_800C08E8 = 0x400;
    D_800C0900 = 0;
    D_800C0902 = 0;
    D_800C0904 = 0;
    D_800C0878 = 0x400;
    D_800C0870 = 0x400;
    D_800C0888 = 0;
    D_800C088A = 0;
    D_800C088C = 0;
}

s16 func_800B17A0(void *arg0, s32 arg1) {
    s16 sp[2];
    CondorObj *obj;
    CondorObj *p;
    s32 n;

    u16 i;

    p = D_800BFB80;
    n = 0x28;
    while (1) {
        i = n;
        if (p->flags != 0) {
            n++;
            p++;
            if (n >= 0x45) {
                i = -1;
                break;
            }
        } else {
            break;
        }
    }
    
    if (i != 0xFFFF) {
        D_800BE8BC->b0 = arg1;
        D_800BE8BC->h4 = D_800BE8BC->b3 = 0;
        D_800BE8BC->b1 = D_800BE8BC->b2 = 0;
        sp[0] = D_800BE8BC->b1;
        sp[1] = D_800BE8BC->b2;
        obj = &D_800BE8C0[i];
        func_800AC72C(obj, D_800BE8BC, i, sp);
        M2C_FIELD(obj, u16 *, 0x48) = M2C_FIELD(arg0, u16 *, 0x48);
        M2C_FIELD(obj, u16 *, 0x4A) = M2C_FIELD(arg0, u16 *, 0x4A);
        M2C_FIELD(obj, u16 *, 0x4C) = M2C_FIELD(arg0, u16 *, 0x4C);
        M2C_FIELD(obj, u16 *, 0x50) = M2C_FIELD(arg0, u16 *, 0x50);
        M2C_FIELD(obj, u16 *, 0x52) = M2C_FIELD(arg0, u16 *, 0x52);
        M2C_FIELD(obj, u16 *, 0x54) = M2C_FIELD(arg0, u16 *, 0x54);
        M2C_FIELD(obj, u16 *, 0x34) = M2C_FIELD(arg0, u16 *, 0x34);
        return i;
    }
    return -1;
}

void func_800B18E0(u8 *arg0, s32 arg1, s32 arg2, s16 arg3)
{
  CondorObj *var_s7;
  u8 *var_s4_2;
  s32 var_s2;
  s32 var_s5;
  s32 var_s4;
  s32 var_s6;
  s32 var_v0;
  u8 *temp_s0;
  u8 *temp_s0_2;
  u8 *temp_s0_3;
  u8 *temp_s0_4;
  u8 *temp_s0_5;
  u8 *temp_s1_2;
  u8 *var_s1;
  u8 *var_s1_2;
  u8 *var_s1_3;
  u8 *var_s1_4;
  u8 *var_s1_5;
  D_8012C434 = 0x60;
  D_8012C438 = 0;
  D_8012C43C = 0;
  func_80044A68(arg0 + 0x6590, 0, 0, func_8004656C(1, 0, 0x140, 0) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x659C, 0, 0, func_8004656C(1, 0, 0x1C0, 0) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65A8, 0, 0, func_8004656C(1, 0, 0x140, 0x100) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65B4, 0, 0, func_8004656C(1, 0, 0x1C0, 0x100) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65C0, 0, 0, func_8004656C(1, 0, 0x240, 0) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65CC, 0, 0, func_8004656C(1, 0, 0x2C0, 0) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65D8, 0, 0, func_8004656C(1, 0, 0x240, 0x100) & 0xFFFF, 0);
  func_80044A68(arg0 + 0x65E4, 0, 0, func_8004656C(1, 0, 0x2C0, 0x100) & 0xFFFF, 0);
  var_s1 = arg0 + 0x5330;
  for (var_s5 = 0; var_s5 < 0xE; var_s5++)
  {
    for (var_s2 = 0; var_s2 < 0x15; var_s2++)
    {
      func_8004694C(var_s1);
      func_80046848(var_s1, 0);
      *((s16 *) (var_s1 + 0xE)) = func_80046634(0, 0x1F0);
      var_s1[0xC] = 0;
      var_s1[0xD] = 0;
      var_s1[4] = 0;
      var_s1[5] = 0;
      var_s1[6] = 0;
      var_s1 += 0x10;
    }

  }

  var_s7 = D_800BE8C0;
  var_s5 = 0;
  var_s6 = 0;
  for (; var_s5 < 0x46; var_s5++)
  {
    var_s1_2 = var_s6 + D_800C0994;
    for (var_s2 = 0; var_s2 < 0x34; var_s2++)
    {
      temp_s0 = var_s1_2;
      temp_s0 = temp_s0 + (arg3 * 0x1C);
      func_800468C0(temp_s0);
      func_80046848(temp_s0, 0);
      var_s1_2 += 0x50;
    }

    var_s7->flags = 0;
    var_s7++;
    var_s6 += 0x1044;
  }

  for (var_s5 = 0; var_s5 < 3; var_s5++)
  {
    var_s1_3 = ((CondorBuf1524 *)&D_80107C2C)[var_s5].b;
    for (var_s2 = 0; var_s2 < 0x34; var_s2++)
    {
      temp_s0_2 = var_s1_3 + (arg3 * 0x28);
      func_800468D4(temp_s0_2);
      func_80046848(temp_s0_2, 1);
      temp_s0_2[0x24] = 0x20;
      temp_s0_2[0x18] = 0x20;
      temp_s0_2[0xC] = 0x20;
      temp_s0_2[0x25] = 0x10;
      temp_s0_2[0x19] = 0x10;
      temp_s0_2[0xD] = 0x10;
      *((s16 *) (temp_s0_2 + 0x1A)) = func_8004656C(0, 1, 0x340, 0);
      *((s16 *) (temp_s0_2 + 0xE)) = func_80046634(0x340, 0xF1);
      var_s1_3 += 0x68;
    }

  }

  var_s1_4 = arg0 + 0x4070;
  for (var_s2 = 0; var_s2 < 0x12C; var_s2++)
  {
    func_8004694C(var_s1_4);
    func_80046870(var_s1_4, 1);
    var_s1_4[4] = 0xFF;
    var_s1_4[5] = 0xFF;
    var_s1_4[6] = 0xFF;
    var_s1_4 += 0x10;
  }

  var_s1_5 = arg0 + 0x6834;
  var_s2 = 0;
  var_s4_2 = (u8 *)D_8011CB3C;
  for (; var_s2 < 8; var_s2++)
  {
    var_s4_2[8] = 0xFF;
    var_s4_2[9] = 0;
    func_800468FC(var_s1_5);
    func_80046870(var_s1_5, 0);
    func_80046848(var_s1_5, 0);
    var_s1_5[4] = 0x80;
    var_s1_5[5] = 0x80;
    var_s1_5[6] = 0x80;
    *((s16 *) (var_s1_5 + 0x16)) = func_8004656C(0, 0, 0x340, 0);
    *((s16 *) (var_s1_5 + 0xE)) = func_80046634(0x340, 0xF1);
    var_s1_5[0xC] = 0;
    var_s1_5[0xD] = 0;
    var_s1_5[0x14] = 0x3F;
    var_s1_5[0x15] = 0;
    var_s1_5[0x1C] = 0;
    var_s1_5[0x1D] = 0x20;
    var_s1_5[0x24] = 0x3F;
    var_s1_5[0x25] = 0x20;
    var_s1_5 += 0x28;
    var_s4_2 += 0x10;
  }

  var_s1 = arg0 + 0x6974;
  func_800468FC(var_s1);
  func_80046870(var_s1, 0);
  func_80046848(var_s1, 1);
  arg0[0x6978] = 0x80;
  arg0[0x6979] = 0x80;
  arg0[0x697A] = 0x80;
  *((s16 *) (arg0 + 0x698A)) = func_8004656C(0, 0, 0x380, 0);
  temp_s1_2 = arg0 + 0x6788;
  *((s16 *) (arg0 + 0x6982)) = func_80046634(0x380, 0xF2);
  arg0[0x6981] = 0x30;
  arg0[0x6989] = 0x30;
  arg0[0x6980] = 0;
  arg0[0x6988] = 0x5F;
  arg0[0x6990] = 0;
  arg0[0x6991] = 0x70;
  arg0[0x6998] = 0x5F;
  arg0[0x6999] = 0x70;
  temp_s0_3 = temp_s1_2 + ((arg3 * 0x18) + 0xC);
  func_800468E8(temp_s0_3);
  func_80046870(temp_s0_3, 0);
  func_80046848(temp_s0_3, 1);
  temp_s0_3[4] = 0x40;
  temp_s0_3[5] = 0x40;
  temp_s0_3[6] = 0x40;
  ((CondorGfx *)arg0)->v[0].x = -0x20;
  ((CondorGfx *)arg0)->v[0].y = -8;
  ((CondorGfx *)arg0)->v[0].z = D_8012C388;
  ((CondorGfx *)arg0)->v[1].x = 0x20;
  ((CondorGfx *)arg0)->v[1].y = -8;
  ((CondorGfx *)arg0)->v[1].z = D_8012C388;
  ((CondorGfx *)arg0)->v[2].x = -0x20;
  ((CondorGfx *)arg0)->v[2].y = 8;
  ((CondorGfx *)arg0)->v[2].z = D_8012C388;
  ((CondorGfx *)arg0)->v[3].x = 0x20;
  ((CondorGfx *)arg0)->v[3].y = 8;
  ((CondorGfx *)arg0)->v[3].z = D_8012C388;
  func_80044A68(temp_s1_2, 0, 0, func_8004656C(0, 2, 0x350, 0x10) & 0xFFFF, 0);
  var_v0 = 0x78;
  do
  {
    *((s16 *) (&D_8012C5FC[var_v0])) = 0;
    var_v0 -= 8;
  }
  while (var_v0 >= 0);
  temp_s0_4 = arg0 + 0x699C;
  func_800469C4(temp_s0_4);
  func_80046870(temp_s0_4, 0);
  func_80046848(temp_s0_4, 1);
  arg0[0x69A0] = 0;
  arg0[0x69A1] = 0;
  arg0[0x69A2] = 0;
  *((s16 *) (arg0 + 0x69A4)) = 0;
  *((s16 *) (arg0 + 0x69A8)) = 0x200;
  *((s16 *) (arg0 + 0x69AA)) = 0x200;
  *((s16 *) (arg0 + 0x69A6)) = 0x200;
  for (var_s2 = 0; var_s2 < 4; var_s2++)
  {
    temp_s0_5 = (u8 *)&((CondorGfx2 *)arg0)->q[var_s2];
    func_80046898(temp_s0_5);
    func_80046870(temp_s0_5, 0);
    func_80046848(temp_s0_5, 1);
    switch (var_s2)
    {
      case 0:
        arg0[0x67E8] = 0xC0;
        arg0[0x67E9] = 0xC0;
        arg0[0x67EA] = 0xC0;
        break;

      case 1:
        arg0[0x67FC] = 0x60;
        arg0[0x67FD] = 0x10;
        arg0[0x67FE] = 0x10;
        break;

      case 2:
        arg0[0x6810] = 0x10;
        arg0[0x6811] = 0x60;
        arg0[0x6812] = 0x10;
        break;

      case 3:
        arg0[0x6824] = 0x10;
        arg0[0x6825] = 0x60;
        arg0[0x6826] = 0x60;
        break;

    }

  }

}

void func_800B1FD0(CondorTri *arg0) {
    u8 padA[0x50];
    CondorSV r1;
    CondorSV r2;
    u8 padB[0x28];
    s16 x;
    s32 y;
    s16 ta;
    s16 tb;
    s16 tc;
    s32 m;

    r1.x = 0;
    r1.y = 0;
    r1.z = 0;
    r2.x = 0;
    r2.y = 0;
    r2.z = 0;
    x = arg0->x0;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    ta = y + 0x4000;
    x = arg0->x1;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    tb = y + 0x4000;
    x = arg0->x2;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    tc = y + 0x4000;
    if (ta <= tb) {
        if (tc < ta) {
            m = tc;
        } else {
            m = ta;
        }
    } else {
        if (tc < tb) {
            m = tc;
        } else {
            m = tb;
        }
    }
    arg0->minx = m;
    if (ta >= tb) {
        if (ta >= tc) {
            m = ta;
        } else {
            m = tc;
        }
    } else {
        if (tb < tc) {
            m = tc;
        } else {
            m = tb;
        }
    }
    arg0->maxx = m;
    x = arg0->y0;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    ta = y + 0x4000;
    x = arg0->y1;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    tb = y + 0x4000;
    x = arg0->y2;
    if (x & 0x8000) {
        y = (s16)x;
    } else {
        y = x;
    }
    tc = y + 0x4000;
    if (ta <= tb) {
        if (tc < ta) {
            m = tc;
        } else {
            m = ta;
        }
    } else {
        if (tc < tb) {
            m = tc;
        } else {
            m = tb;
        }
    }
    arg0->miny = m;
    if (ta >= tb) {
        if (ta >= tc) {
            m = ta;
        } else {
            m = tc;
        }
    } else {
        if (tb < tc) {
            m = tc;
        } else {
            m = tb;
        }
    }
    arg0->maxy = m;
    arg0->w48 = 0x100;
    arg0->w4A = 0;
}

void func_800B21A8(s32 arg0, u8 *arg1) {
    u16 sx;
    s32 yy0;
    s32 yy1;
    s32 yy2;
    s32 a;
    s32 b;
    CondorW7 *p3;
    s16 i;
    CondorTri2 *d;
    CondorPrimH *q;
    CondorSrcE *e;
    u32 t1;
    u8 *src;

    src = (u8 *)arg0;
    d = (CondorTri2 *)arg1;
    q = (CondorPrimH *)(arg1 + 0x9800);
    p3 = (CondorW7 *)(arg1 + 0xD000);
    D_8012C434 = 0x60;
    i = 0;
    D_8012C438 = 0x198;
    D_8012C518 = src[0] + (src[1] << 8);
    e = (CondorSrcE *)(src + 0x10);
    if (D_8012C518 != 0) {
        do {
            func_80046A2C(q);
            func_80046870(q, 1);
            d->w00 = e->h[0];
            d->w02 = e->h[1];
            d->w04 = e->h[2];
            d->w08 = e->h[3];
            d->w0A = e->h[4];
            d->w0C = e->h[5];
            d->w10 = e->h[6];
            d->w12 = e->h[7];
            d->w14 = e->h[8];
            d->w18 = e->h[9];
            d->w1A = e->h[10];
            d->w1C = e->h[11];
            d->w02 = e->h[2];
            d->w0A = e->h[5];
            d->w12 = e->h[8];
            d->w1A = e->h[11];
            d->w04 = -e->h[1];
            d->w0C = -e->h[4];
            d->w14 = -e->h[7];
            d->w1C = -e->h[10];
            func_8003BBDC((u8 *)d + 8, &sx, &a, &b);
            d->x0 = sx - *(u16 *)&D_8012C6EC - 0xA0;
            yy0 = ((s16 *)&sx)[1];
            d->y0 = yy0 - ((u16 *)&D_8012C6EC)[2] - 0x78;
            func_8003BBDC((u8 *)d + 0x10, &sx, &a, &b);
            d->x1 = sx - *(u16 *)&D_8012C6EC - 0xA0;
            yy1 = ((s16 *)&sx)[1];
            d->y1 = yy1 - ((u16 *)&D_8012C6EC)[2] - 0x78;
            func_8003BBDC((u8 *)d + 0x18, &sx, &a, &b);
            d->x2 = sx - *(u16 *)&D_8012C6EC - 0xA0;
            yy2 = ((s16 *)&sx)[1];
            d->y2 = yy2 - ((u16 *)&D_8012C6EC)[2] - 0x78;
            d->w20 = e->h[12];
            d->w22 = e->h[13];
            t1 = d->w20;
            d->w24 = e->h[14];
            d->w20 = (t1 >> 8) | (t1 << 8);
            t1 = d->w22;
            d->w22 = (t1 >> 8) | (t1 << 8);
            t1 = d->w24;
            d->w24 = (t1 >> 8) | (t1 << 8);
            func_800B1FD0((CondorTri *)d);
            q->r = 0x80;
            q->g = 0;
            q->b = 0;
            *p3 = *(CondorW7 *)q;
            d++;
            e++;
            p3++;
            i++;
            q++;
        } while (i < D_8012C518);
    }
}

s32 func_800B2520(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 *e;

    D_8012C390 = 0;
    func_80039EDC();
    func_8003B6BC(arg0, arg1);
    func_800B2C84(0, 0x80, 0x801B0000);
    a = D_801B0000;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    func_80042D88(a + 0x801B0000, 0x8018FF80, 0x80);
    *(CondorW8 *)D_8012C67C = *(CondorW8 *)0x8018FF80;
    D_8012C388 = D_8018FFA4;
    func_8003B6DC(D_8018FFA4);
    func_8003B48C((CondorMat *)D_8012C67C);
    func_8003B51C((CondorMat *)D_8012C67C);
    D_8012C6DC.x = 0x46;
    D_8012C6DE = 0;
    D_8012C6E0 = 0;
    e = &D_8012C6EC;
    *e = 0;
    D_8012C6F0 = 0;
    D_8012C6F4 = 0;
    func_8003BF8C(&D_8012C6DC, (CondorMat *)D_8012C69C);
    func_8003B32C(D_8012C69C, e);
    func_8003B16C(D_8012C69C, D_8012C67C);
    func_8003B48C((CondorMat *)D_8012C67C);
    func_8003B51C((CondorMat *)D_8012C67C);
    func_800B2A70(0x140, 0, 0, 0x1F0);
    func_800B2C84(3, 0x40000, 0x801B0000);
    func_80042D88(0x801B0000, 0x80188000, 0x8000);
    func_800B2940(D_801B0014, 0x380, 0, 0x380, 0xF0);
    func_800B2940(D_801B0018, 0x3C0, 0, 0x3C0, 0xF0);
    func_800B2940(D_801B001C, 0x340, 0, 0x340, 0xF0);
    a = D_801B0020;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    func_80042D88(a + 0x801B0000, 0x80190000, 0x8000);
    a = D_801B0024;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    func_80042D88(a + 0x801B0000, 0x80198000, 0x8000);
    a = D_801B0028;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    func_80042D88(a + 0x801B0000, 0x801A0000, 0x8000);
    a = D_801B002C;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    return func_80042D88(a + 0x801B0000, 0x801A8000, 0x8000);
}

INCLUDE_RODATA("../asm/us/condor/nonmatchings/text", D_800A02EC);

void func_800B2804(void) {
    CondorBytes buf;
    u32 i;
    s32 a;
    s32 b;

    buf = D_800A02EC;
    for (i = 0; i < 0x18; i++) {
        D_8012C760[i] = buf.b[i];
    }
    func_800B2C30(4, 0x10000, 0x80180000);
    func_800B2C84(0, 0x40000, 0x801B0000);
    a = D_801B0008;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    func_800B21A8(a + 0x801B0000, &D_8010C33C);
    b = D_801B000C;
    if (b & 3) {
        b &= ~3;
        b += 4;
    }
    func_80042D88(b + 0x801B0000, 0x801B0000, 0x40000);
}

s32 func_800B2940(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Unk80046D0C img;
    s32 ret;
    CondorRect *p;
    CondorRect *r;

    func_80046CFC((arg0 >> 2 << 2) + 0x801B0000);
    func_80046D0C(&img);
    ret = 0;
    if (img.b_arg != 0) {
        r = (CondorRect *)img.b;
        p = &D_8012AF3C;
        p->x = arg1;
        D_8012AF3C.y = arg2;
        D_8012AF3C.w = r->w;
        D_8012AF3C.h = r->h;
        func_80044000(p, (void *)img.b_arg);
        r = (CondorRect *)img.b;
        ret = r->w | (r->h << 16);
    }
    if (img.a_arg != 0) {
        r = (CondorRect *)img.a;
        p = &D_8012AF3C;
        p->x = arg3;
        D_8012AF3C.y = arg4;
        D_8012AF3C.w = r->w;
        D_8012AF3C.h = r->h;
        func_80044000(p, (void *)img.a_arg);
    }
    func_80043DD8(0);
    return ret;
}

s32 func_800B2A70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 pad[0x18];

    func_800B2C84(1, 0x48000, 0x801B0000);
    D_8012AF3C.x = arg2;
    D_8012AF3E = arg3;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044000(&D_8012AF3C, (void *)0x801B0014);
    func_80043DD8(0);
    D_8012AF3C.x = arg2;
    D_8012AF3E = arg3 + 8;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044000(&D_8012AF3C, (void *)0x801B0014);
    func_80043DD8(0);
    D_8012AF3C.x = arg0;
    D_8012AF3E = arg1;
    D_8012AF40 = 0x100;
    D_8012AF42 = 0x200;
    func_80044000(&D_8012AF3C, (void *)0x801B0220);
    func_80043DD8(0);
    func_800B2C84(2, 0x48000, 0x801B0000);
    D_8012AF3C.x = arg0 + 0x100;
    D_8012AF3E = arg1;
    D_8012AF40 = 0x100;
    D_8012AF42 = 0x200;
    func_80044000(&D_8012AF3C, (void *)0x801B0000);
    func_80043DD8(0);
    func_800B2C84(5, 0x130000, 0x80168000);
    D_8012AF3C.x = 0;
    D_8012AF3E = 0x1F1;
    D_8012AF40 = 0x100;
    D_8012AF42 = 1;
    func_80044000(&D_8012AF3C, (void *)0x80168014);
    func_80043DD8(0);
    return 0;
}

void func_800B2C30(s32 arg0, s32 arg1, s32 arg2) {
    extern void func_800B7630();

    func_80033E34(D_800BE7D8[arg0 * 2], D_800BE7D8[arg0 * 2 + 1], arg2, func_800B7630);
    while (func_80034B44() != 0) {
    }
}

void func_800B2C84(s32 arg0, s32 arg1, s32 arg2) {
    extern void func_800B7630();

    func_80033E74(D_800BE7D8[arg0 * 2], D_800BE7D8[arg0 * 2 + 1], arg2, func_800B7630);
    while (func_80034B44() != 0) {
    }
}

s32 func_800B2CD8(void *arg0) {
    s32 v;
    s32 r;

    v = M2C_FIELD(arg0, u8 *, 0x13);
    r = 0;
    if (v != 0) {
        if (v < 3) {
            r = 1;
        } else if (v < 8) {
            if (v >= 5) {
                r = 1;
            }
        }
    }
    return r;
}

void func_800B2D18(void *arg0) {
    s32 base;
    s32 i;
    s32 n;
    u8 pad[8];

    base = D_8012C368;
    i = 0;
    n = D_8012C36C;
    if (n > 0) {
        do {
            *(u8 *)(D_8012C3F0 * 0x28 + base + 4) = M2C_FIELD(arg0, u8 *, 5);
            *(u8 *)(D_8012C3F0 * 0x28 + base + 5) = 0;
            *(u8 *)(D_8012C3F0 * 0x28 + base + 6) = 0;
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x10) = M2C_FIELD(arg0, u8 *, 5);
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x11) = 0;
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x12) = 0;
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x1C) = M2C_FIELD(arg0, u8 *, 5);
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x1D) = 0;
            i++;
            *(u8 *)(D_8012C3F0 * 0x28 + base + 0x1E) = 0;
            base += 0x68;
        } while (i < n);
    }
}

void func_800B2E78(void) {
    s32 i;
    CondorObj *p;

    p = &D_800BE8C0;
    i = 0;
    do {
        i++;
        if (p->flags != 0) {
            func_800B3644(p);
        }
        p++;
    } while (i < 0x28);
}

s32 func_800B2ED0(void) {
    CondorUnit *p;
    s32 lo;
    s32 hi;
    s32 i;
    s32 r;
    s32 k;
    s16 t;
    s16 t2;
    s32 m;
    s32 d;
    u16 prev;

    lo = 0x400;
    hi = 0x1E0;
    p = (CondorUnit *)D_800BE8C0;
    i = 0;
    do {
        if (p->flags != 0) {
            if (p->b05 == 0) {
                if (p->flags & 0x10) {
                    func_800B32C0(p);
                }
            }
            if (p->b05 != 0) {
                if (D_8012C490 == 0) {
                    if (p->b05 == 0xFF) {
                        p->b05 = 0x50;
                        D_8009A000 = 0x2A;
                        D_8009A008 = 0x16;
                        D_8009A004 = (p->w48 & 0x1FF) >> 2;
                        func_8002DA7C();
                        func_800ABC18((CondorObj *)p, 0);
                        D_8012C490 = 1;
                        D_8012C494 = i;
                    }
                } else if (D_8012C494 == i) {
                    if (p->b05 != 0xFF) {
                        p->b05 = p->b05 - 2;
                        if (p->b05 == 0) {
                            p->b05 = 0;
                            p->flags = 0;
                            D_8012C494 = -1;
                            D_8012C490 = 0;
                            if (p->w06 == 0x10 && D_8012C414 == 0) {
                                D_8012C414 = 1;
                            }
                        } else {
                            func_800B2D18(p);
                        }
                    } else {
                        p->b05 = 0x3C;
                    }
                }
            } else {
                if (p->w06 >= 0x10) {
                    t = p->w4A;
                    if (lo >= t) {
                        lo = t;
                    }
                } else {
                    t2 = (u16)p->w4A + p->b16 * 0x10;
                    if (t2 >= hi) {
                        hi = t2;
                    }
                }
                if (!(p->flags & 4)) {
                    if (D_8012C3E8 < 2 && D_8012C42C == 0) {
                        p->w18 -= D_8012C5D4;
                        if (p->w18 == 0 || p->w18 > 0xFEFF) {
                            p->w18 = p->w1A;
                            func_800B3494(&p->flags, i);
                        }
                    }
                } else if (D_8012C3E8 < 2 && D_8012C5CC == 0) {
                    m = 8;
                    k = p->kind;
                    r = 0;
                    if (k != 0) {
                        if (k < 3) {
                            r = 1;
                        } else if (k < m) {
                            if (k >= 5) {
                                r = 1;
                            }
                        }
                    }
                    m = r;
                    if (m != 0) {
                        func_800B34F8(&p->flags, i);
                    }
                }
                func_800B3644((CondorObj *)p);
            }
        }
        p++;
        i++;
    } while (i < 0x28);
    prev = *(u16 *)&D_8012C52C;
    if (lo < 0x1C1) {
        D_8012C52C = 0x60;
    } else {
        d = lo - 0x1C0;
        D_8012C52C = 0x60 - d / 6;
    }
    if (D_8012C52C < 0x58 && (s16)prev >= 0x58) {
        D_8009A000 = 0x28;
        D_8009A004 = 0x40;
        D_8009A008 = 0;
        func_8002DA7C();
    }
    D_8012C530 = hi;
    if (hi >= 0x3A0) {
        D_8012C530 = 0x3A0;
    }
}

void func_800B32C0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - 1);
        if (M2C_FIELD(arg0, u16 *, 0x1C) == 0) {
            M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & 0xEF);
            if (M2C_FIELD(arg0, u8 *, 0x2A) != 2) {
                M2C_FIELD(arg0, u8 *, 0x2A) = 1U;
                func_800AC498();
            }
        }
    }
}

s32 func_800B332C(arg0) {
    s32 i;
    s32 o;
    s16 idx;
    s32 off;
    s16 a;
    s16 t;
    u16 g;
    CondorEnt *e;

    e = (CondorEnt *)arg0;
    i = 0;
    o = 0;
    g = D_8018001C;
    e->flags &= 0xBF;
    while (1) {
        if (*(s16 *)(D_8012C5FC + o) == 0) {
            idx = i;
            break;
        }
        i++;
        o += 8;
        if (i >= 0x10) {
            idx = 0xFF;
            break;
        }
    }
    if (idx != 0xFF) {
        off = idx * 8;
        *(s16 *)(D_8012C5FC + off) = -0x7FFF;
        *(u16 *)(D_8012C5FC + 2 + off) = g;
        *(u16 *)(D_8012C600 + off) = e->w48;
        *(u16 *)(D_8012C600 + 2 + off) = e->w4A;
        func_800A2798(idx, (s16)g);
    }
    D_8009A000 = 0x2B;
    D_8009A004 = 0x40;
    D_8009A008 = 1;
    func_8002DA7C();
    a = e->b10;
    t = a + g;
    a = t;
    if (t >= e->b11) {
        a = e->b11;
        e->flags &= 0xBF;
    }
    e->b10 = a;
    if (D_8012C41C != -1) {
        return func_800A427C();
    }
    return -1;
}

void func_800B3494(u16 *arg0, s32 arg1) {
    u16 temp_s1;

    temp_s1 = *arg0;
    if (temp_s1 & 0x40) {
        func_800B332C();
    }
    if (!(temp_s1 & 0x50)) {
        do { func_800B3A48(arg0, arg1); } while (0);
    }
}

void func_800B34F8(CondorEnt *arg0, s32 arg1) {
    s32 r;

    if (func_800A254C((CondorEnt3 *)arg0, M2C_FIELD(arg0, u8 *, 0x41)) != -1) {
        if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
            if (D_800BE8ED[D_800BE901[arg1 * 0x78] * 0x78] == 0) {
                M2C_FIELD(arg0, u8 *, 0x2D) = 1;
            }
        } else if (D_8012C3EC == 0) {
            r = (s16)func_800A698C(arg1, D_800BE901[arg1 * 0x78]);
            if (r == 1) {
                M2C_FIELD(arg0, u8 *, 0x2D) = 0;
                M2C_FIELD(arg0, u8 *, 0x2E) = 0x78;
            }
        }
    } else {
        arg0->flags = 1;
        M2C_FIELD(arg0, u8 *, 0x41) = 0xFF;
        M2C_FIELD(arg0, u8 *, 0x2D) = 0;
        M2C_FIELD(arg0, u8 *, 0x2E) = 0;
        M2C_FIELD(arg0, u8 *, 0x2F) = 0;
        if (arg0->w06 < 0x10) {
            M2C_FIELD(arg0, u16 *, 0x34) = 0;
            return;
        }
        r = M2C_FIELD(arg0, u16 *, 0x24);
        if (r & 0xFF) {
            M2C_FIELD(arg0, u16 *, 0x24) = r - 1;
        }
        func_800AC1A8((CondorActor *)arg0);
    }
}

s32 func_800B3644(CondorObj *arg0) {
    u16 t;
    u16 v;
    s32 a;
    s32 idx;
    s32 w;
    s32 b;
    s32 f;
    u32 r;
    u8 *base;

    b = M2C_FIELD(arg0, u8 *, 0x2C);
    t = M2C_FIELD(arg0, u16 *, 0x38) & 0x1FF;
    if (b != 0xFF) {
        base = (u8 *)0x80180000;
        if (b == 0) {
            idx = M2C_FIELD(arg0, u16 *, 0x30) + M2C_FIELD(arg0, u16 *, 0x32);
            v = *(u16 *)(base + (idx & 0xFFFF));
            if (v == 0xFFFF) {
                M2C_FIELD(arg0, u8 *, 0x2C) = 0xFF;
                ((void (*)())func_800ABE54)(arg0, base);
                r = 0;
            } else {
                if (v == 0xFFFE) {
                    M2C_FIELD(arg0, u16 *, 0x32) = 0;
                    v = *(u16 *)(base + M2C_FIELD(arg0, u16 *, 0x30));
                }
                f = v & 0x80;
                a = v & 0xFF;
                if (f != 0) {
                    a = 0;
                }
                M2C_FIELD(arg0, u8 *, 0x2B) = a;
                M2C_FIELD(arg0, u8 *, 0x2C) = v >> 8;
                if (f == 0) {
                    func_800ABE54(arg0);
                }
                r = v;
                M2C_FIELD(arg0, u16 *, 0x32) += 2;
            }
            if (r & 0x80) {
                if (!(M2C_FIELD(arg0, u16 *, 0x38) & 0x200)) {
                    t += 0x10;
                    M2C_FIELD(arg0, u16 *, 0x38) = t;
                    if (t >= 0x1FF) {
                        M2C_FIELD(arg0, u16 *, 0x38) = 0x3FF;
                    }
                } else {
                    t = t + 0xFFF0;
                    M2C_FIELD(arg0, u16 *, 0x38) = t | 0x200;
                    if (t > 0xFEFF) {
                        M2C_FIELD(arg0, u16 *, 0x38) = 0;
                    }
                }
            }
        } else {
            arg0->pad[0x2A]--;
        }
    }
    w = M2C_FIELD(arg0, u16 *, 0x34);
    M2C_FIELD(arg0, u16 *, 0x36) = w;
    return w;
}

void func_800B37B8(CondorActor *arg0) {
    s32 dx;
    s32 dy;
    s32 t;
    u16 f;
    s32 x;
    s32 y;
    s32 a;
    s32 b;

    if (M2C_FIELD(arg0, u16 *, 6) >= 0x10) {
        f = M2C_FIELD(arg0, u16 *, 0x24);
        if (f & 0xFF) {
            M2C_FIELD(arg0, u16 *, 0x24) = f - 1;
        }
        func_800AC1A8(arg0);
    } else {
        arg0->vx = 0;
        arg0->vy = 0;
        M2C_FIELD(arg0, s16 *, 0x5C) = 0;
        if ((arg0->w26 | arg0->w28) != 0) {
            x = (s16)arg0->x;
            a = arg0->w26;
            y = (s16)arg0->y;
            b = arg0->w28;
            D_8012C560 = 0;
            D_8012C55C = 0;
            D_8012C568 = 0;
            D_8012C564 = 0;
            dx = a - x;
            D_8012C554 = dx;
            if (dx < 0) {
                D_8012C564 = 1;
                D_8012C554 = -dx;
            }
            dy = b - y;
            D_8012C558 = dy;
            if (dy < 0) {
                D_8012C568 = 1;
                D_8012C558 = -dy;
            }
            if (D_8012C554 >= D_8012C558) {
                D_8012C544 = 0x100;
                t = D_8012C558 << 8;
                if (t == 0) {
                    D_8012C548 = 1;
                } else {
                    D_8012C548 = t / D_8012C554;
                }
                if (D_8012C548 == 0) {
                    D_8012C548 = 1;
                }
            } else {
                D_8012C548 = 0x100;
                t = D_8012C554 << 8;
                if (t == 0) {
                    D_8012C544 = 1;
                } else {
                    D_8012C544 = t / D_8012C558;
                }
                if (D_8012C544 == 0) {
                    D_8012C544 = 1;
                }
            }
            if (D_8012C564 != 0) {
                D_8012C544 = -D_8012C544;
            }
            if (D_8012C568 != 0) {
                D_8012C548 = -D_8012C548;
            }
            arg0->vx = D_8012C544;
            arg0->vy = D_8012C548;
        }
        M2C_FIELD(arg0, s16 *, 0x34) = func_800A7584(&arg0->vx);
    }
    arg0->flags &= 0xF7;
}

void func_800B3A48(CondorEntX *p, s32 arg1) {
    u8 pad[16];
    u8 fy;
    CondorView *v = (CondorView *)&D_8012C58C;

    v->fx = M2C_FIELD(p, u8 *, 0x3A);
    fy = p->fy;
    v->x = p->x;
    v->y = p->y;
    v->z = p->w4C;
    v->x2 = M2C_FIELD(p, u16 *, 0x50);
    v->y2 = M2C_FIELD(p, u16 *, 0x52);
    D_8012C590 = fy;
    v->z2 = p->w54;
    if (p->b41 == 0xFF) {
        switch (p->kind) {
        case 0:
            break;
        case 1:
            func_800B5E38(p);
            break;
        case 2:
            func_800B6688(p);
            break;
        case 3:
        case 4:
            func_800B5A50(p);
            break;
        case 5:
            func_800B6900(p);
            break;
        case 6:
            func_800B69C4(p);
            break;
        case 7:
            func_800B5678(p);
            break;
        }
    } else {
        p->b04 &= 0xFD;
    }
}

static inline void step(u8 *arg0, s32 off) {
    u16 x, y;
    arg0[0x3A] = ((CondorView *)&D_8012C58C)->fx;
    arg0[0x3B] = D_8012C590;
    *(u16 *)(arg0 + 0x48) = D_8012C594;
    *(u16 *)(arg0 + 0x4A) = D_8012C596;
    *(u16 *)(arg0 + 0x4C) = D_8012C598;
    *(u16 *)(arg0 + 0x50) = D_8012C59C;
    *(u16 *)(arg0 + 0x52) = D_8012C59E;
    *(u16 *)(arg0 + 0x54) = D_8012C5A0;
    func_800A76BC((*(u16 *)(arg0 + 0x34) + off) & 0xFFF);
    x = *(u16 *)&D_8012C544;
    y = *(u16 *)&D_8012C548;
    *(u16 *)(arg0 + 0x58) = x;
    *(u16 *)(arg0 + 0x5A) = y;
    func_800B4720(arg0);
    func_800B4720(arg0);
}

s16 func_800B3B84(u8 *arg0) {
    s32 a;
    s32 b;
    s16 c;

    step(arg0, -0x80);
    a = func_800A8158(arg0);
    if (a != -1) {
        return a;
    }
    step(arg0, 0x80);
    b = func_800A8158(arg0);
    if (b != a) {
        return b;
    }
    step(arg0, -0x420);
    a = func_800A8158(arg0);
    if (a != b) {
        return a;
    }
    step(arg0, 0x420);
    b = func_800A8158(arg0);
    if (b != a) {
        return b;
    }
    step(arg0, -0x720);
    a = func_800A8158(arg0);
    if (a != b) {
        return a;
    }
    step(arg0, 0x720);
    c = func_800A8158(arg0);
    if (c != a) {
        return c;
    }
    return 0;
}

void func_800B4060(void *arg0) {
    CondorBox *box;
    s16 idx;
    u8 fx, fy;
    u16 w54, rb;

    func_800B4720();
    func_800B4720(arg0);
    idx = func_800A8158(arg0);
    if (idx != -1) {
        M2C_FIELD(arg0, s16 *, 0xA) = idx;
        box = &D_8010C33C[M2C_FIELD(arg0, u16 *, 0xA)];
        M2C_FIELD(arg0, u16 *, 0x60) = box->ra;
        fx = D_8012C58C;
        rb = box->rb;
        w54 = D_8012C388;
        M2C_FIELD(arg0, u8 *, 0x3A) = fx;
        fy = D_8012C590;
        M2C_FIELD(arg0, u16 *, 0x54) = w54;
        M2C_FIELD(arg0, u16 *, 0x64) = rb;
        M2C_FIELD(arg0, u8 *, 0x3B) = fy;
        M2C_FIELD(arg0, u16 *, 0x48) = D_8012C594;
        M2C_FIELD(arg0, u16 *, 0x4A) = D_8012C596;
        M2C_FIELD(arg0, u16 *, 0x4C) = D_8012C598;
        M2C_FIELD(arg0, u16 *, 0x50) = D_8012C59C;
        M2C_FIELD(arg0, u16 *, 0x52) = D_8012C59E;
        M2C_FIELD(arg0, u16 *, 0x54) = D_8012C5A0;
        func_800B4720(arg0);
        return;
    }
    if (1) {
        M2C_FIELD(arg0, u8 *, 0x3A) = D_8012C58C;
        fy = D_8012C590;
        M2C_FIELD(arg0, u16 *, 0) |= 0x20;
        M2C_FIELD(arg0, u8 *, 0x3B) = fy;
        M2C_FIELD(arg0, u16 *, 0x48) = D_8012C594;
        M2C_FIELD(arg0, u16 *, 0x4A) = D_8012C596;
        M2C_FIELD(arg0, u16 *, 0x4C) = D_8012C598;
        M2C_FIELD(arg0, u16 *, 0x50) = D_8012C59C;
        M2C_FIELD(arg0, u16 *, 0x52) = D_8012C59E;
        M2C_FIELD(arg0, u16 *, 0x54) = D_8012C5A0;
        if ((s16)func_800A8454((CondorEnt *)arg0) == 0 && func_800B3B84(arg0) == 0) {
            M2C_FIELD(arg0, u8 *, 0x3A) = D_8012C58C;
            M2C_FIELD(arg0, u8 *, 0x3B) = D_8012C590;
            M2C_FIELD(arg0, u16 *, 0x48) = D_8012C594;
            M2C_FIELD(arg0, u16 *, 0x4A) = D_8012C596;
            M2C_FIELD(arg0, u16 *, 0x4C) = D_8012C598;
            M2C_FIELD(arg0, u16 *, 0x50) = D_8012C59C;
            M2C_FIELD(arg0, u16 *, 0x52) = D_8012C59E;
            M2C_FIELD(arg0, u16 *, 0x54) = D_8012C5A0;
            return;
        }
        func_800B4720(arg0);
    }
}

s32 func_800B42AC(CondorMover *arg0) {
    CondorBox *box;
    CondorBox *b1;
    CondorBox *b2;
    CondorBox *b3;
    s32 idx;
    s16 x;
    s16 y;
    s16 v;
    s16 r;
    u16 u;
    u16 t;
    u16 d;
    u16 u2;
    u16 d2;
    s32 ret;
    s32 id;

    x = arg0->x2 + 0x4000;
    y = arg0->y2 + 0x4000;
    idx = arg0->w0A;
    box = &D_8010C33C[idx];
    if (((((x < box->x0) || (box->x1 < x)) || (y < box->y0)) || (box->y1 < y)) || (((s16)func_800A7E20(box, arg0->x2, arg0->y2)) != 0)) {
        v = -1;
    } else {
        v = idx;
    }
    if (arg0->flags & 0x20) {
        t = arg0->w0A;
        if (v != t) {
            gte_use(t);
            r = func_800A8158(arg0);
            if (r != (-1)) {
                arg0->w0A = r;
                b1 = &D_8010C33C[(u16)arg0->w0A];
                *((u16 *)(((s8 *)arg0) + 0x60)) = b1->ra;
                u = b1->rb;
                d = D_8012C388;
                arg0->w54 = d;
                arg0->w64 = u;
            } else {
                func_800B4060(arg0);
            }
        } else {
            func_800B37B8((CondorActor *)arg0);
            func_800B4720(arg0);
            r = func_800A8158(arg0);
            if (r != (-1)) {
                arg0->w0A = r;
                b2 = &D_8010C33C[(u16)arg0->w0A];
                arg0->w60 = b2->ra;
                u2 = b2->rb;
                d2 = D_8012C388;
                arg0->w54 = d2;
                arg0->flags &= 0xDF;
                arg0->w64 = u2;
            } else {
                func_800B4060(arg0);
            }
        }
    } else if (t = arg0->w0A, v != t) {
        r = func_800A8158(arg0);
        if (r != (-1)) {
            arg0->w0A = r;
            b3 = &D_8010C33C[(u16)arg0->w0A];
            *((u16 *)(((s8 *)arg0) + 0x60)) = b3->ra;
            u = b3->rb;
            d = D_8012C388;
            arg0->w54 = d;
            arg0->w64 = u;
        } else {
            func_800B4060(arg0);
        }
    }
    if (arg0->w26 == arg0->x) {
        arg0->vx = 0;
    }
    if (arg0->w28 == arg0->y) {
        arg0->vy = 0;
    }
    ret = arg0->vx | arg0->vy;
    if (ret == 0) {
        arg0->w28 = 0;
        arg0->w26 = 0;
        if (arg0->w06 >= 0x10) {
            return func_800AC1A8((CondorActor *)arg0);
        }
        arg0->b02 = 0;
        arg0->vx = 0;
        arg0->vy = 0;
        arg0->w5C = 0;
        arg0->b04 &= 0xFE;
        if (D_8012C41C == (-1)) {
            D_8012C41C = arg0 - ((CondorMover *)D_800BE8C0);
            func_800A427C();
            D_8012C41C = -1;
        }
        id = arg0 - ((CondorMover *)D_800BE8C0);
        D_8012C5CC = 4;
        D_8012C5D0 = 0;
        D_8012C4E0 = id;
        D_8012AF58 = 3;
        func_800A2FD4(((s16 *)D_800BE8C6)[((s16)id) * 0x3C], (s16)id);
        D_8012C4E4 = 0;
        D_8012C4F8 = -8;
        D_8012C4F0 = -8;
        D_8012C4FC = 1;
        D_8012C4F4 = 1;
        func_800A5210(2, 1);
        func_800A5210(0, 2);
        func_800A5210(0, 3);
        func_800A5210(0, 4);
        D_8012C42C = 1;
        D_8012C5D0 = 0;
        D_8012C4B8 = -0x20;
        func_800A4B2C();
        ret = 0x11;
        D_8012C3EC = ret;
    }
    return ret;
}

void func_800B46D4(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x58) | M2C_FIELD(arg0, u16 *, 0x5A)) != 0) {
        func_800B4720();
        func_800B42AC(arg0);
    }
}

void func_800B4720(arg0) {
    CondorActor *p = (CondorActor *)arg0;
    u16 d;

    d = p->vx + p->fx;
    p->fx = d;
    d >>= 8;
    if (d != 0) {
        if (d >= 0x80) {
            d |= 0xFF00;
        }
        p->x += d;
        p->x2 += d;
    }
    d = p->vy + p->fy;
    p->fy = d;
    d >>= 8;
    if (d != 0) {
        if (d >= 0x80) {
            d |= 0xFF00;
        }
        p->y += d;
        p->y2 += d;
    }
}

static inline void condor_aim(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dx;
    s32 dy;
    s32 t;

    dx = arg2 - arg0;
    D_8012C560 = 0;
    D_8012C55C = 0;
    D_8012C568 = 0;
    D_8012C564 = 0;
    D_8012C554 = dx;
    if (dx < 0) {
        D_8012C564 = 1;
        D_8012C554 = -dx;
    }
    dy = arg3 - arg1;
    D_8012C558 = dy;
    if (dy < 0) {
        D_8012C568 = 1;
        D_8012C558 = -dy;
    }
    if (D_8012C554 >= D_8012C558) {
        D_8012C544 = 0x100;
        t = D_8012C558 << 8;
        if (t == 0) {
            D_8012C548 = 1;
        } else {
            D_8012C548 = t / D_8012C554;
        }
        if (D_8012C548 == 0) {
            D_8012C548 = 1;
        }
    } else {
        D_8012C548 = 0x100;
        t = D_8012C554 << 8;
        if (t == 0) {
            D_8012C544 = 1;
        } else {
            D_8012C544 = t / D_8012C558;
        }
        if (D_8012C544 == 0) {
            D_8012C544 = 1;
        }
    }
    if (D_8012C564 != 0) {
        D_8012C544 = -D_8012C544;
    }
    if (D_8012C568 != 0) {
        D_8012C548 = -D_8012C548;
    }
}

void func_800B47C8(CondorBA *p, s32 arg1) {
    CondorBA *q;
    s16 idx;
    s32 k1;
    s32 r1;
    s32 m1;
    s32 k2;
    s32 r2;
    s32 m2;
    s32 k3;
    s32 r3;
    s32 m3;
    s32 s4;
    u32 v;
    u16 y;
    s32 k;
    u32 w1;
    u32 w2;

    idx = -1;
    if (p->w06 < 0x10) {
        m1 = 8;
        k1 = p->kind;
        r1 = 0;
        if (k1 != 0) {
            if (k1 < 3) {
                r1 = 1;
            } else if (k1 < m1) {
                if (k1 >= 5) {
                    r1 = 1;
                }
            }
        }
        m1 = r1;
        if (m1 != 0) {
            idx = func_800A2068((CondorEnt *)p, 0x14, 0x28);
        }
    } else {
        idx = func_800A2068((CondorEnt *)p, 0, 0x14);
    }
    if (idx != -1) {
        q = (CondorBA *)&D_800BE8C0[idx];
        s4 = (p->flags | q->flags) & 4;
        m2 = 8;
        k2 = p->kind;
        r2 = 0;
        if (k2 != 0) {
            if (k2 < 3) {
                r2 = 1;
            } else if (k2 < m2) {
                if (k2 >= 5) {
                    r2 = 1;
                }
            }
        }
        m2 = r2;
        if (m2 != 0) {
            p->flags |= 4;
            condor_aim(p->x, p->y, q->x, q->y);
            p->vx = D_8012C544;
            p->vy = D_8012C548;
            p->w34 = func_800A7584(&p->vx);
            if (p->b41 == 0xFF) {
                p->b41 = idx;
            }
        }
        m3 = 8;
        k3 = q->kind;
        r3 = 0;
        if (k3 != 0) {
            if (k3 < 3) {
                r3 = 1;
            } else if (k3 < m3) {
                if (k3 >= 5) {
                    r3 = 1;
                }
            }
        }
        m3 = r3;
        if (m3 != 0) {
            q->flags |= 4;
            condor_aim(q->x, q->y, p->x, p->y);
            q->vx = D_8012C544;
            q->vy = D_8012C548;
            q->w34 = func_800A7584(&q->vx);
            if (q->b41 == 0xFF) {
                q->b41 = arg1;
            }
        }
        if (p->w06 < 0x10) {
            w1 = (u32)p - (u32)D_800BE8C0;
            D_8012C424 = arg1;
            D_8012C3AC = p->x;
            do {
            } while (0);
            v = -(w1 * 0x11111111);
            y = p->y;
            idx = v >> 3;
            D_8012C3AE = y;
        } else {
            w2 = (u32)q - (u32)D_800BE8C0;
            D_8012C424 = idx;
            D_8012C3AC = q->x;
            do {
            } while (0);
            v = -(w2 * 0x11111111);
            y = q->y;
            idx = v >> 3;
            D_8012C3AE = y;
        }
        if (s4 == 0) {
            k = 1;
            D_8012C5CC = k;
            D_8012C5D0 = 0;
            D_8012C4E0 = idx;
            D_8012AF58 = 0;
            func_800A2FD4(((CondorStride78 *)D_800BE8C6)[idx].v, idx);
            D_8012C4E4 = 0;
            D_8012C4F8 = -8;
            D_8012C4F0 = -8;
            D_8012C4FC = 1;
            D_8012C4F4 = 1;
            func_800A5210(2, 1);
            func_800A5210(0, 2);
            func_800A5210(0, 3);
            func_800A5210(0, 4);
            D_8012C42C = 1;
            D_8012C5D0 = 0;
            D_8012C4B8 = -0x20;
            func_800A4B2C();
            D_8012C3EC = 0x11;
        }
    }
}

static inline s16 CondorShoot(CondorActor *a) {
    CondorEnt e;
    u8 pad[0x1C];
    s32 h;
    s16 r;

    if (*(u16 *)&a->pad3C[2] == 0) {
        *(u16 *)&a->pad3C[2] = ((((CondorObj *)a - D_800BE8C0) + 0x14) & 7);
        if (a->pad3C[5] == 0xFF) {
            e.w48 = a->x;
            e.w4A = a->y - a->pad14[2] * 4;
            *(u16 *)&e.pad4C[0] = *(u16 *)&a->pad4C[0];
            h = a->pad14[2] * 0x10;
            e.pad14[0xF] = h;
            e.pad14[0xE] = h;
            r = func_800A224C(&e, 0, 0x14);
            if (r != -1) {
                return r;
            }
        }
    } else {
        *(u16 *)&a->pad3C[2] -= 1;
    }
    return -1;
}

static inline s16 CondorBest(CondorLink *list, s16 n) {
    CondorEnt *p;
    s16 d;
    s16 best;
    s16 r;
    s32 k;
    s32 w;
    s16 i;
    CondorLink *q;

    r = -1;
    if (n == 0) {
        return -1;
    }
    D_8012B960 = 0;
    best = 0;
    q = list;
    for (i = 0; i < n; q++, i++) {
        p = (CondorEnt *)q->p;
        d = p->b11 - p->b10;
        if (d != 0) {
            w = D_8012B960;
            k = w * 8;
            w++;
            D_8012B960 = w;
            ((CondorLink *)((u8 *)D_8012B860 + k))->p = (CondorObj *)p;
            *(u16 *)&((CondorLink *)((u8 *)D_8012B860 + k))->x = q->x;
            if (d >= best) {
                best = d;
                r = *(u16 *)&q->x;
            }
        }
    }
    return r;
}

static inline s16 CondorFilter(CondorActor *a) {
    CondorEnt *p;
    s16 type;
    s32 sel;
    s16 n;
    s16 r;
    s32 k;
    s16 w;
    s16 i;
    CondorLink *q;

    n = D_8012B85C;
    if (n == 0) {
        return -1;
    }
    q = D_8012B75C;
    r = -1;
    sel = *(u16 *)&a->pad06[0];
    D_8012BA64 = 0;
    switch (sel) {
    case 0x11:
        type = 3;
        break;
    case 0x12:
        type = 4;
        break;
    case 0x13:
        type = 2;
        break;
    default:
        type = 0;
        break;
    }
    for (i = 0; i < n; q++, i++) {
        p = (CondorEnt *)q->p;
        if (p->w06 == type) {
            k = D_8012BA64;
            w = k + 1;
            k *= 8;
            ((CondorLink *)((u8 *)D_8012B964 + k))->p = (CondorObj *)p;
            *(s16 *)&((CondorLink *)((u8 *)D_8012B964 + k))->x = type;
            D_8012BA64 = w;
            r = w;
        }
    }
    return r;
}

s16 func_800B4EFC(CondorActor *arg0) {
    s16 ret;
    s16 t;
    s32 idx;
    u16 v;
    u16 type;

    switch (arg0->pad1E[2]) {
    case 1:
        ret = CondorShoot(arg0);
        break;
    case 2:
        ret = CondorShoot(arg0);
        if (ret != -1) {
            t = CondorBest(D_8012B75C, D_8012B85C);
            if (t != -1) {
                ret = t;
            }
        }
        break;
    case 3:
        ret = CondorShoot(arg0);
        if (ret != -1) {
            gte_use(ret);
            gte_use(arg0);
            gte_use(arg0);
            t = CondorFilter(arg0);
            if (t != -1) {
                t = CondorBest(D_8012B964, D_8012BA64);
            } else {
                t = CondorBest(D_8012B75C, D_8012B85C);
            }
            if (t != -1) {
                ret = t;
            }
        }
        break;
    case 4:
        if (D_8012C50C == 1) {
            v = 0xA02;
            type = *(u16 *)&arg0->pad1E[6];
            arg0->pad02[2] = 1;
            arg0->pad02[0] = 1;
            arg0->pad3C[4] = 0xFF;
            arg0->pad3C[5] = 0xFF;
            arg0->pad1E[2] = 0;
            if ((((type >> 8)) & 0xF) == 6) {
                v = 0x202;
            }
            *(u16 *)&arg0->pad1E[6] = v;
            func_800AC1A8(arg0);
            ret = -1;
        } else {
            idx = (CondorObj *)arg0 - D_800BE8C0;
            func_800B47C8(arg0, idx);
            ret = CondorShoot(arg0);
        }
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 func_800B5678(CondorActor *arg0) {
    s16 ret;
    s16 v;
    s16 w;
    s32 idx;
    s32 j;
    s32 off;
    s32 k;
    s32 r;
    s32 m;
    u16 t;
    u16 u;

    if (M2C_FIELD(arg0, u16 *, 6) != 0x13 || func_800B64EC(arg0) != 1) {
        ret = 0;
        switch (arg0->pad02[0]) {
        case 0:
            arg0->pad02[0] = 1;
            arg0->pad02[2] = 1;
            if (arg0->b2A != 0) {
                ret++;
                arg0->b2A = 0;
                arg0->pad02[2] = 0;
            }
            break;
        case 1:
            v = -1;
            if (M2C_FIELD(arg0, u16 *, 0x1E) == 0) {
                v = func_800B4EFC(arg0);
            } else {
                M2C_FIELD(arg0, u16 *, 0x1E) = M2C_FIELD(arg0, u16 *, 0x1E) - 1;
            }
            if (v == -1) {
                if (arg0->b2A != 1) {
                    ret++;
                    arg0->b2A = 1;
                    arg0->pad02[2] |= 1;
                }
            } else {
                arg0->pad3C[4] = v;
                arg0->pad02[0] = 3;
                arg0->pad02[2] |= 2;
                D_8012C3AC = D_800BE908[v].a;
                D_8012C3AE = *(u16 *)((u8 *)D_800BE908 + v * 0x78 + 2);
                func_800AD32C(arg0);
            }
            break;
        case 2:
            arg0->pad02[2] = 2;
            break;
        case 3:
            if (arg0->flags & 0x20) {
                if (arg0->pad3C[4] != 0xFF) {
                    arg0->pad3C[4] = 0xFF;
                    arg0->pad02[0] = 1;
                    M2C_FIELD(arg0, u16 *, 0x1E) = M2C_FIELD(arg0, u16 *, 0x1A);
                    t = M2C_FIELD(arg0, u16 *, 0x24);
                    if (t & 0xFF) {
                        M2C_FIELD(arg0, u16 *, 0x24) = t - 1;
                    }
                    func_800AC1A8(arg0);
                    if (arg0->w28 >= (s16)arg0->y) {
                        func_800AC1A8(arg0);
                    }
                }
            } else {
                j = arg0->pad3C[4];
                if (j != -1) {
                    off = j * 0x78;
                    if (*(u16 *)((u8 *)D_800BE8C0 + off) != 0) {
                        D_8012C3AC = *(u16 *)((u8 *)D_800BE908 + off);
                        D_8012C3AE = *(u16 *)((u8 *)D_800BE908 + off + 2);
                        func_800AD32C(arg0);
                        w = j;
                    } else {
                        arg0->flags = 1;
                        w = -2;
                        arg0->pad02[0] = 0;
                        arg0->pad02[2] = 0;
                        arg0->w26 = 0;
                        arg0->w28 = 0;
                        arg0->pad2B[2] = 0;
                        arg0->pad2B[3] = 0;
                        M2C_FIELD(arg0, s16 *, 0x3E) = 0;
                        arg0->pad3C[5] = 0xFF;
                        arg0->pad3C[4] = 0xFF;
                    }
                } else {
                    w = -1;
                }
                if (w == -2) {
                    u = M2C_FIELD(arg0, u16 *, 0x24);
                    if (u & 0xFF) {
                        M2C_FIELD(arg0, u16 *, 0x24) = u - 1;
                    }
                    func_800AC1A8(arg0);
                    if (arg0->w28 >= (s16)arg0->y) {
                        func_800AC1A8(arg0);
                    }
                }
            }
            break;
        }
        if (ret != 0) {
            func_800AC498(arg0);
        }
        idx = arg0 - (CondorActor *)D_800BE8C0;
        if ((arg0->w26 | arg0->w28) != 0) {
            func_800B46D4(arg0);
        }
        m = 8;
        k = arg0->kind;
        r = 0;
        if (k != 0) {
            if (k < 3) {
                r = 1;
            } else if (k < m) {
                if (k >= 5) {
                    r = 1;
                }
            }
        }
        m = r;
        if (m != 0) {
            func_800B47C8(arg0, idx);
        }
        if ((u16)(arg0->w0A - 0xCC) < 4 && D_8012C414 == 0) {
            D_8012C414 = 2;
        }
    }
    return 0;
}

void func_800B5A50(CondorObj *arg0) {
    u16 ret;
    s32 b;
    s16 r;

    ret = 0;
    switch (M2C_FIELD(arg0, u8 *, 2)) {
    case 0:
        if (M2C_FIELD(arg0, u16 *, 0x3E) != 0) {
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u16 *, 0x3E) - 1;
        } else {
            ret = 1;
            M2C_FIELD(arg0, u8 *, 2) = 2;
            M2C_FIELD(arg0, u8 *, 0x2A) = 2;
            M2C_FIELD(arg0, u8 *, 4) |= 2;
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, u8 *, 0x2C) == 0xFF) {
            b = M2C_FIELD(arg0, u8 *, 0x2E);
            if (b == 0) {
                r = func_800B0604(arg0, 0x18);
                if (r != -1) {
                    M2C_FIELD(arg0, u8 *, 0x2E) = r;
                }
            } else if (D_800BE8C0[b].flags == 0) {
                ret = 1;
                M2C_FIELD(arg0, u8 *, 2) = 4;
                M2C_FIELD(arg0, u8 *, 0x2A) = 5;
                M2C_FIELD(arg0, u8 *, 0x2E) = 0;
                M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3C);
                M2C_FIELD(arg0, u8 *, 4) &= 0xFD;
            }
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, u16 *, 0x3E) != 0) {
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u16 *, 0x3E) - 1;
        } else {
            ret = 1;
            M2C_FIELD(arg0, u8 *, 2) = 0;
            M2C_FIELD(arg0, u8 *, 0x2A) = 0;
            M2C_FIELD(arg0, u8 *, 0x2E) = 0;
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3D);
        }
        break;
    }
    if (ret != 0) {
        func_800AC498(arg0);
    }
}

void func_800B5BDC(CondorActor *arg0) {
    s16 ret;
    u8 t;
    s32 idx;
    s32 off;

    ret = 0;
    switch (arg0->pad02[0]) {
    case 0:
        if (arg0->b2A != 0) {
            ret++;
            arg0->b2A = 0;
            arg0->pad02[2] = 0;
            arg0->pad3C[5] = 0xFF;
            arg0->vy = 0;
            arg0->vx = 0;
            arg0->w28 = 0;
            arg0->w26 = 0;
        }
        break;
    case 1:
        if (arg0->b2A != 1) {
            ret++;
            arg0->b2A = 1;
            arg0->pad02[2] |= 1;
        }
        break;
    case 3:
        if (arg0->b2A != 1) {
            ret++;
            arg0->b2A = 1;
            arg0->pad02[2] |= 1;
        }
        idx = arg0->pad3C[4];
        if (idx != -1) {
            t = arg0->pad02[0];
            if (t == 3 || t == 5) {
                off = idx * 0x78;
                if (*(u16 *)((u8 *)D_800BE8C0 + off) != 0) {
                    goto do_call;
                }
                goto do_reset;
            }
        }
        break;
    case 4:
        if (arg0->b2A != 6) {
            ret++;
            arg0->b2A = 6;
            arg0->pad02[2] |= 4;
        }
        break;
    case 5:
        if (arg0->b2A != 1) {
            ret++;
            arg0->b2A = 1;
            arg0->pad02[2] |= 1;
        }
        idx = arg0->pad3C[4];
        if (idx != -1) {
            t = arg0->pad02[0];
            if (t == 3 || t == 5) {
                off = idx * 0x78;
                if (*(u16 *)((u8 *)D_800BE8C0 + off) != 0) {
do_call:
                    D_8012C3AC = *(u16 *)((u8 *)D_800BE908 + off);
                    D_8012C3AE = *(u16 *)((u8 *)D_800BE908 + off + 2);
                    func_800AD32C(arg0);
                } else {
do_reset:
                    arg0->flags = 1;
                    arg0->pad02[0] = 0;
                    arg0->pad02[2] = 0;
                    arg0->w26 = 0;
                    arg0->w28 = 0;
                    arg0->pad2B[2] = 0;
                    arg0->pad2B[3] = 0;
                    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
                    arg0->pad3C[5] = 0xFF;
                    arg0->pad3C[4] = 0xFF;
                }
            }
        }
        break;
    }
    if (ret != 0) {
        func_800AC498(arg0);
    }
}

void func_800B5E38(CondorActor *p) {
    s32 idx;
    s32 k;
    s32 r;
    s32 v;

    v = 8;
    func_800B5BDC(p);
    idx = p - ((CondorActor *)(&D_800BE8C0));
    if ((p->w26 | p->w28) != 0) {
        func_800B46D4(p);
    }
    k = p->kind;
    r = 0;
    if (k != 0) {
        if (k < 3) {
            r = 1;
        } else if (k < v) {
            if (k >= 5) {
                r = 1;
            }
        }
    }
    v = r;
    if (v != 0) {
        func_800B47C8(p, idx);
    }
}

s16 func_800B5EF4(CondorObj *arg0, s32 arg1) {
    CondorObj *target;
    s16 idx;
    s32 dy;
    s32 ax;
    s32 ay;
    s32 tx;
    s32 ty;
    s32 off;

    idx = func_800B0604(arg0, 0x18);
    if (idx != -1) {
        ax = *(s16 *)((u8 *)arg0 + 0x48);
        target = &D_800BE8C0[arg1];
        arg0->pad[0x2C] = idx;
        gte_clob_v0();
        tx = *(s16 *)((u8 *)target + 0x48);
        ay = *(s16 *)((u8 *)arg0 + 0x4A);
        ty = *(s16 *)((u8 *)target + 0x4A);
        D_8012C560 = 0;
        D_8012C55C = 0;
        D_8012C568 = 0;
        D_8012C564 = 0;
        ax = tx - ax;
        D_8012C554 = ax;
        if (ax < 0) {
            D_8012C564 = 1;
            D_8012C554 = -ax;
        }
        dy = ty - ay;
        D_8012C558 = dy;
        if (dy < 0) {
            D_8012C568 = 1;
            D_8012C558 = -dy;
        }
        if (D_8012C554 >= D_8012C558) {
            D_8012C544 = 0x100;
            if ((D_8012C558 << 8) == 0) {
                D_8012C548 = 1;
            } else {
                D_8012C548 = (D_8012C558 << 8) / D_8012C554;
            }
            if (D_8012C548 == 0) {
                D_8012C548 = 1;
            }
        } else {
            D_8012C548 = 0x100;
            if ((D_8012C554 << 8) == 0) {
                D_8012C544 = 1;
            } else {
                D_8012C544 = (D_8012C554 << 8) / D_8012C558;
            }
            if (D_8012C544 == 0) {
                D_8012C544 = 1;
            }
        }
        if (D_8012C564 != 0) {
            D_8012C544 = -D_8012C544;
        }
        if (D_8012C568 != 0) {
            D_8012C548 = -D_8012C548;
        }
        *(u16 *)((u8 *)arg0 + 0x58) = D_8012C544;
        *(u16 *)((u8 *)arg0 + 0x5A) = D_8012C548;
        *(s16 *)((u8 *)arg0 + 0x34) = func_800A7584((u16 *)((u8 *)arg0 + 0x58));
        off = idx * 0x78;
        *(u16 *)(D_800BE918 + off) = D_8012C544;
        *(u16 *)(D_800BE91A + off) = D_8012C548;
        *(u16 *)(D_800BE920 + off) = 0x400;
        *(u16 *)(D_800BE922 + off) = *(u16 *)((u8 *)arg0 + 0x34);
        *(u16 *)((u8 *)arg0 + 0x5A) = 0;
        *(u16 *)((u8 *)arg0 + 0x58) = 0;
        *(u16 *)((u8 *)arg0 + 0x28) = 0;
        *(u16 *)((u8 *)arg0 + 0x26) = 0;
        return 1;
    }
    return 0;
}

s32 func_800B61F4(CondorObj *arg0) {
    CondorEnt tmp;
    CondorEnt *p;
    s16 i;
    s32 k;
    s32 a1;
    s32 a2;
    u8 e;

    tmp.w48 = M2C_FIELD(arg0, u16 *, 0x48);
    tmp.w4A = M2C_FIELD(arg0, u16 *, 0x4A);
    M2C_FIELD(&tmp, u16 *, 0x4C) = M2C_FIELD(arg0, u16 *, 0x4C);
    k = M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(&tmp, u8 *, 0x23) = k;
    M2C_FIELD(&tmp, u8 *, 0x22) = k;
    p = &tmp;
    if (arg0 - D_800BE8C0 < 0x14) {
        a1 = 0x14;
        a2 = 0x28;
    } else {
        a1 = 0;
        a2 = 0x14;
    }
    func_800A224C(p, a1, a2);
    if (D_8012B85C != 0) {
        for (i = 0; i < D_8012B85C; i++) {
            e = M2C_FIELD(arg0, u8 *, 0x40);
            if (D_8012B75C[i].p == &D_800BE8C0[e]) {
                if (func_800B5EF4(arg0, e) == 1) {
                    M2C_FIELD(arg0, u8 *, 0x2A) = 2;
                    M2C_FIELD(arg0, u8 *, 4) |= 0x80;
                    M2C_FIELD(arg0, s16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3C);
                    func_800AC498(arg0);
                    return 1;
                }
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3D);
    return 0;
}

s32 func_800B636C(CondorObj *arg0) {
    CondorEnt tmp;
    CondorEnt *p;
    s16 i;
    s32 k;
    s32 a1;
    s32 a2;
    CondorObj *q;

    tmp.w48 = M2C_FIELD(arg0, u16 *, 0x48);
    tmp.w4A = M2C_FIELD(arg0, u16 *, 0x4A);
    M2C_FIELD(&tmp, u16 *, 0x4C) = M2C_FIELD(arg0, u16 *, 0x4C);
    k = M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(&tmp, u8 *, 0x23) = k;
    M2C_FIELD(&tmp, u8 *, 0x22) = k;
    p = &tmp;
    if (arg0 - D_800BE8C0 < 0x14) {
        a1 = 0x14;
        a2 = 0x28;
    } else {
        a1 = 0;
        a2 = 0x14;
    }
    func_800A224C(p, a1, a2);
    if (D_8012B85C != 0) {
        for (i = 0; i < D_8012B85C; i++) {
            q = D_8012B75C[i].p;
            if (func_800B5EF4(arg0, q - D_800BE8C0) == 1) {
                M2C_FIELD(arg0, u8 *, 0x2A) = 2;
                M2C_FIELD(arg0, u8 *, 4) |= 0x80;
                M2C_FIELD(arg0, s16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3C);
                func_800AC498(arg0);
                return 1;
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0x3E) = M2C_FIELD(arg0, u8 *, 0x3D);
    return 0;
}

s16 func_800B64EC(CondorActor *arg0) {
    s32 r;

    r = 0;
    if (arg0->pad02[2] & 0x80) {
        if (M2C_FIELD(arg0, u16 *, 0x3E) != 0) {
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u16 *, 0x3E) - 1;
        } else {
            arg0->pad02[2] &= 0x7F;
            func_800B37B8(arg0);
        }
        r++;
    } else if (arg0->pad3C[4] != 0xFF) {
        if (M2C_FIELD(arg0, u16 *, 0x3E) == 0) {
            if ((s16)func_800B61F4(arg0) == 0) {
                arg0->w26 = D_800BE908[arg0->pad3C[4]].a;
                arg0->w28 = D_800BE908[arg0->pad3C[4]].b;
                func_800B37B8(arg0);
            } else {
                r = 1;
            }
        } else {
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u16 *, 0x3E) - 1;
        }
    } else {
        if (M2C_FIELD(arg0, u16 *, 0x3E) != 0) {
            M2C_FIELD(arg0, u16 *, 0x3E) = M2C_FIELD(arg0, u16 *, 0x3E) - 1;
        } else if ((CondorObj *)arg0 - D_800BE8C0 >= 0x14 || arg0->pad02[0] == 0) {
            if ((s16)func_800B636C(arg0) == 1) {
                r = 1;
            }
        }
    }
    return r;
}

void func_800B6688(CondorActor *p) {
    s32 idx;
    s32 k;
    s32 r;
    s32 v;

    v = 8;
    if (func_800B64EC(p) == 0) {
        func_800B5BDC(p);
        idx = p - (CondorActor *)&D_800BE8C0;
        if ((p->w26 | p->w28) != 0) {
            func_800B46D4(p);
        }
        k = p->kind;
        r = 0;
        if (k != 0) {
            if (k < 3) {
                r = 1;
            } else if (k < v) {
                if (k >= 5) {
                    r = 1;
                }
            }
        }
        v = r;
        if (v != 0) {
            func_800B47C8(p, idx);
        }
    }
}

void func_800B6758(CondorActor *arg0) {
    s16 i;
    s16 cnt;
    CondorObj *e;

    if (arg0->pad02[2] & 4) {
        if (D_800BE8C0[arg0->pad3C[4]].flags == 0) {
            arg0->pad02[2] = 0;
            arg0->vy = 0;
            arg0->vx = 0;
            arg0->w28 = 0;
            arg0->w26 = 0;
            D_8012B85C = 0;
        }
        func_800A2068(arg0, 0, 0x13);
        cnt = 0;
        if (D_8012B85C != 0) {
            for (i = 0; i < D_8012B85C; i++) {
                e = D_8012B75C[i].p;
                if (e == &D_800BE8C0[arg0->pad3C[4]]) {
                    arg0->pad02[0] = 4;
                    arg0->vy = 0;
                    arg0->vx = 0;
                    arg0->w28 = 0;
                    arg0->w26 = 0;
                    arg0->pad02[2] &= 0xFE;
                    if (e->pad[0xE] < e->pad[0xF]) {
                        e->flags |= 0x40;
                        cnt++;
                        M2C_FIELD(arg0, s16 *, 0x18) = arg0->pad3C[0] * M2C_FIELD(arg0, u16 *, 0x1A);
                    } else {
                        arg0->pad02[2] = 0;
                    }
                }
            }
        }
        if (cnt == 0) {
            if (!(arg0->pad02[2] & 1)) {
                arg0->pad02[2] = 0;
                arg0->pad02[0] = 0;
                func_800AC498(arg0);
            }
        }
    }
}

void func_800B6900(CondorActor *p) {
    s32 idx;
    s32 k;
    s32 r;
    s32 v;

    v = 8;
    func_800B6758(p);
    func_800B5BDC(p);
    idx = p - (CondorActor *)&D_800BE8C0;
    if ((p->w26 | p->w28) != 0) {
        func_800B46D4(p);
    }
    k = p->kind;
    r = 0;
    if (k != 0) {
        if (k < 3) {
            r = 1;
        } else if (k < v) {
            if (k >= 5) {
                r = 1;
            }
        }
    }
    v = r;
    if (v != 0) {
        func_800B47C8(p, idx);
    }
}

void func_800B69C4(CondorActor *arg0) {
    s16 rr;
    s32 off;
    s32 idx;
    s32 k;
    s32 r;
    s32 v;

    if (arg0->pad02[0] == 0xA) {
        if (arg0->b2A != 6) {
            arg0->b2A = 6;
            func_800AC498();
            return;
        }
        if (arg0->pad2B[1] == 0xFF) {
            arg0->b2A = 0;
            func_800AC498(arg0);
            arg0->pad02[0] = 0;
            rr = func_800B0604(arg0, 0xB);
            if (rr != -1) {
                off = rr * 0x78;
                M2C_FIELD(arg0, s16 *, 0x24) = 0x80;
                *(s16 *)(D_800BE920 + off) = 0x180;
                *(u8 *)(D_800BE901 + off) = arg0 - (CondorActor *)&D_800BE8C0;
            }
        }
    } else {
        v = 8;
        func_800B5BDC(arg0);
        idx = arg0 - (CondorActor *)&D_800BE8C0;
        if ((arg0->w26 | arg0->w28) != 0) {
            func_800B46D4(arg0);
        }
        k = arg0->kind;
        r = 0;
        if (k != 0) {
            if (k < 3) {
                r = 1;
            } else if (k < v) {
                if (k >= 5) {
                    r = 1;
                }
            }
        }
        v = r;
        if (v != 0) {
            func_800B47C8(arg0, idx);
        }
    }
}

void func_800B6B58(void) {
    s32 a;
    s32 f;
    u8 *p;
    u8 *q;
    s32 x;

    q = D_8009C6E4;
    D_8012C448 = 0xA;
    D_8012C404 = 1;
    x = D_8009D331;
    D_8012C40C = x;
    if (x >= 7) {
        D_8012C40C = 0;
    }
    D_8012C408 = 0;
    D_8012C418 = D_8009D33B;
    D_8012C538 = D_8009D260[0];
    func_800B2520(0xA0, 0x78, 1);
    func_800B2804();
    func_800B70C8();
    a = D_8018800C;
    if (a & 3) {
        a &= ~3;
        a += 4;
    }
    D_8009A000 = 0x10;
    D_8009A004 = a + 0x80188000;
    f = 1;
    func_8002DA7C();
    do {
        func_800B6CF8(func_800A9B20(D_8012C67C, D_8012C69C));
        if (D_8012C408 >= 4) {
            f = 0;
        }
    } while (f != 0);
    func_80043DD8(0);
    func_80043D3C(0);
    p = (u8 *)&D_8012C50C;
    q[0xC4E] = *(u8 *)&D_8012C508;
    q[0xC53] = *p;
    q[0xC4F] = D_8012C510 - *p;
    q[0xC50] = D_8012C408 == 4;
    *(u32 *)(q + 0xB7C) = D_8012C538;
}

s32 func_800B6CF8(s16 arg0) {
    CondorObj *o;
    CondorSpawnB *p;
    u16 *q;
    s16 i;
    s32 v;
    s32 *base;
    s16 *sp;
    s32 *b1;
    s32 *b2;
    s32 v1;
    s32 v3;
    s32 v2;
    CondorObj *t;

    switch (arg0) {
    case 0:
        func_800B7AEC();
        break;
    case 1:
        func_80043DD8(0);
        D_8009A000 = 0xF0;
        func_8002DA7C();
        func_80043D3C(0);
        while (1) {
            if (func_8001C808() == 0) {
                break;
            }
            func_8003CEDC(0);
        }
        func_800B70C8();
        if (D_8012C404 == 1) {
            b1 = (s32 *)0x80188000;
            v1 = *b1;
            if (v1 & 3) {
                v1 &= ~3;
                v1 += 4;
            }
            D_8009A000 = 0x10;
            D_8009A004 = v1 + (s32)b1;
        } else {
            v = D_8018800C;
            if (v & 3) {
                v &= ~3;
                v += 4;
            }
            D_8009A000 = 0x10;
            D_8009A004 = v + 0x80188000;
        }
        func_8002DA7C();
        break;
    case 2:
        func_80043DD8(0);
        D_8009A000 = 0xF0;
        func_8002DA7C();
        func_80043D3C(0);
        if (D_8012C404 == 1) {
            D_8012C404 = 0;
        } else {
            D_8012C404 = 1;
        }
        func_800B70C8();
        if (D_8012C404 == 1) {
            v = D_8018800C;
            if (v & 3) {
                v &= ~3;
                v += 4;
            }
            D_8009A000 = 0x10;
            D_8009A004 = v + 0x80188000;
        } else {
            b2 = (s32 *)0x80188000;
            v2 = *b2;
            if (v2 & 3) {
                v2 &= ~3;
                v2 += 4;
            }
            D_8009A000 = 0x10;
            D_8009A004 = v2 + (s32)b2;
        }
        func_8002DA7C();
        D_8012AF58 = 0xC;
        break;
    case 3:
        func_80043DD8(0);
        D_8009A000 = 0xF0;
        func_8002DA7C();
        func_80043D3C(0);
        o = D_800BE8C0;
        p = D_800BE814;
        i = 0;
        do {
            if (o->flags != 0) {
                p->x = M2C_FIELD(o, u16 *, 0x48);
                p->y = 0x400 - M2C_FIELD(o, u16 *, 0x4A);
                *(u16 *)&p->kind = M2C_FIELD(o, u16 *, 6);
                p->v = M2C_FIELD(o, u16 *, 0x34);
                p++;
            }
            o++;
            i++;
        } while (i < 0x14);
        p->x = -1;
        base = (s32 *)0x80188000;
        v3 = *base;
        if (v3 & 3) {
            v3 &= ~3;
            v3 += 4;
        }
        sp = &D_8009A000;
        *sp = 0x10;
        D_8009A004 = v3 + (s32)base;
        func_8002DA7C();
        func_800B70C8();
        v3 = *base;
        if (v3 & 3) {
            v3 &= ~3;
            v3 += 4;
        }
        *sp = 0x10;
        D_8009A004 = v3 + (s32)base;
        func_8002DA7C();
        break;
    default:
        func_80043DD8(0);
        D_8009A000 = 0xF0;
        func_8002DA7C();
        break;
    }
    return func_80043DD8(0);
}

s32 func_800B70C8(void) {
    Spr *temp_s3;
    s16 i;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 k;
    s32 m;
    s16 ret;
    s8 c;

    if (D_8012C408 == 3) {
        D_8012C404 = 2;
    }
    i = 0;
    D_8012C5E0 = 0;
    D_8012C3E4 = 0;
    D_8012C3CC = 0;
    D_8012C5BC = 0;
    D_8012C5B8 = 0;
    D_8012C5B4 = 0;
    D_8012C5B0 = 0;
    D_8012C408 = 0;
    D_8012C414 = 0;
    D_8012C3F8 = 0;
    D_8012C514 = 0;
    D_8012C5C4 = 0;
    D_8012C5D4 = 2;
    D_8012C490 = 0;
    D_8012C464 = 0;
    D_8012C364 = 0;
    D_8012C484 = 0;
    D_8012C480 = 0;
    D_8012C47C = 0;
    D_8012C488 = 0;
    D_8012C5DC = 0;
    D_8012AF54 = 0;
    D_8012AF58 = -1;
    D_8012C454 = 0;
    *(s32 *)&D_8012C510 = 0;
    *(s32 *)&D_8012C50C = 0;
    D_8012C508 = 0;
    D_80129F38 = 0;
    D_8012C498 = 0;
    D_8012C52C = 0;
    D_8012C6DC.x = 0;
    D_8012C6DE = 0;
    D_8012C6E0 = 0;
    D_8012C6E4 = 0;
    c = 1;
    temp_lo = (s32) D_8012C388 / (s32) (u16) D_8012C448;
    k = 0x100;
    D_8012C6E6 = 0;
    D_8012C6E8 = 0;
    D_8012C6EC = 0;
    D_8012C6F0 = 0;
    D_8012C6F4 = 0;
    D_8012C6FC = 0;
    D_8012C700 = 0;
    D_8012C704 = k;
    D_8012C70E = 0;
    D_8012C710 = 0;
    D_8012C5D0 = 0;
    D_8012C5CC = 0;
    D_8012C394 = 0;
    D_8012C42C = 0;
    D_8012C4B4 = -1;
    *(s16 *)&D_8012C420 = -1;
    D_8012C41C = -1;
    D_8012C428 = 0;
    D_8012C400 = 0;
    D_8012C524 = k;
    D_8012C528 = 0;
    D_8012C3FC = 0;
    D_8012C3DC = 0;
    D_8012C70C = 0x100;
    D_8012C4E8 = 0xA;
    D_8012C3E8 = 1;
    D_8012C4B8 = 0x60;
    D_8012C3EC = 4;
    D_8012C714 = temp_lo;
    D_8012C718 = temp_lo;
    D_8012C71C = temp_lo;
    D_8012C3D8 = 0;
    D_8012C5C0 = 0;
    D_8012C4EC = 0;
    D_8012C4C8 = 0;
    do {
        D_8012BA68[i] = c;
        i++;
    } while (i < 0x20);
    func_80043814((Spr *)D_8011CBBC, 0, 0, 0x140, 0x1E0);
    D_8011CBD4 = 1;
    D_8011CBD5 = 0;
    D_8011CBD6 = 0;
    D_8011CBD7 = 0;
    func_800443B0((Spr *)D_8011CBBC);
    func_80043DD8(0);
    temp_s3 = (Spr *)(D_8011CBBC + 0x69BC);
    func_80043814(temp_s3, 0, 0, 0x140, 0x1E0);
    D_80123590 = 1;
    D_80123591 = 0;
    D_80123592 = 0;
    D_80123593 = 0;
    func_800443B0(temp_s3);
    func_80043DD8(0);
    D_8011CBD4 = 0;
    D_80123590 = 0;
    func_80043814((Spr *)D_8011CBBC, 0, 8, 0x140, 0xDC);
    func_800438D4(D_8011CBBC + 0x5C, 0, 0xF0, 0x140, 0xF0);
    func_80043814(temp_s3, 0, 0xF8, 0x140, 0xDC);
    func_800438D4(D_8011CBBC + 0x6A18, 0, 0, 0x140, 0xF0);
    D_8011CC20 = 0;
    D_8011CC22 = 8;
    D_8011CC24 = 0x100;
    D_8011CC26 = 0xD8;
    D_801235DC = 0;
    D_801235DE = 8;
    D_801235E0 = 0x100;
    D_801235E2 = 0xD8;
    temp_s0 = func_8004656C(0, 0, 0x3C0, 0);
    m = 0x3C0;
    gte_copyn(m, m);
    gte_copyn(k, 0xF0);
    temp_s1 = func_80046634(m, k) & 0xFFFF;
    temp_s0_2 = temp_s0 & 0xFFFF;
    D_80129F34 = (CondorGfx2 *) temp_s3;
    func_800B18E0((Spr *)D_8011CBBC, temp_s0_2, temp_s1, 0);
    func_800B18E0(temp_s3, temp_s0_2, temp_s1, 1);
    func_800ACAA4();
    func_800BDA24();
    func_800B1620();
    if (D_80129F34 == (Spr *)D_8011CBBC) {
        D_80129F34 = (CondorGfx2 *) temp_s3;
        D_8012C3F0 = 1;
    } else {
        D_80129F34 = (CondorGfx2 *) (Spr *)D_8011CBBC;
        D_8012C3F0 = 0;
    }
    func_80044244(&D_80129F34->pad0[0x70], 0x1000);
    func_80043D3C(1);
    if (D_8012C404 == 1) {
        ret = 0xC;
        D_8012AF58 = ret;
    } else {
        ret = 1;
        D_8012AF58 = ret;
    }
    return ret;
}

void func_800B7630(void) {
}

void func_800B7638(void) {
    s16 *p;
    s32 c;

    p = &D_8009A000;
    c = 0x40;
    *p = 0x28;
    D_8009A004 = c;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0x29;
    D_8009A004 = c;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0x2A;
    D_8009A004 = c;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0x2B;
    D_8009A004 = c;
    D_8009A008 = 0;
    func_8002DA7C();
    D_8012C41C = -1;
    D_8012C42C = 1;
    D_8012C5D0 = 0;
    D_8012C4B8 = -0x20;
    if (D_80121EF0[D_8012C3F0].f > 0x50) {
        D_8012C488 = 1;
    } else {
        D_8012C488 = 3;
    }
    D_8012C47C = 2;
    D_8012C484 = 1;
    D_8012C480 = 1;
}

void func_800B779C(void) {
    s32 v;
    s32 w;
    s32 base;

    func_800B7638();
    D_8012AF58 = 7;
    if (D_8012C40C == 6) {
        base = 0x80188000;
        v = D_80188008;
        if (v & 3) {
            v &= ~3;
            v += 4;
        }
        D_8009A000 = 0x10;
        D_8009A004 = v + base;
    } else {
        w = D_80188010;
        if (w & 3) {
            w &= ~3;
            w += 4;
        }
        D_8009A000 = 0x10;
        D_8009A004 = w + 0x80188000;
    }
    func_8002DA7C();
    D_8012C3EC = 0xB;
}

void func_800B7874(void) {
    u8 *p;
    s32 a;
    s32 c;
    s32 d;
    CondorRect *r;

    if (D_8012AF54 != 0) {
        r = &D_8012AF3C;
        r->x = 0x3C0;
        D_8012AF3E = 0xB0;
        D_8012AF40 = 0x40;
        D_8012AF54 = 0;
        D_8012AF42 = 8;
        func_80044000(r, D_8012AF5C);
    }
    if (D_8012AF58 != -1) {
        r = &D_8012AF3C;
        r->x = 0x3C0;
        D_8012AF3E = 0xE0;
        D_8012AF40 = 0x40;
        D_8012AF42 = 0x10;
        if (D_8012AF58 < 0x10) {
            c = 0x80190040;
            a = D_8012AF58;
            a <<= 11;
            a += c;
        } else {
            c = 0x801A0040;
            a = D_8012AF58 & 0xF;
            a <<= 11;
            a |= c;
        }
        func_80044000(r, (void *)a);
        D_8012AF58 = -1;
    }
    D_8012C3D0 = func_8003CEDC(1);
    func_80043DD8(0);
    D_8012C3D4 = func_8003CEDC(0);
    p = D_80123578;
    if (D_8012C3CC & 1) {
        p = D_80123578 - 0x69BC;
    }
    func_800443B0(p);
    p = D_801235D4;
    if (D_8012C3CC & 1) {
        p = D_801235D4 - 0x69BC;
    }
    func_800444AC(p);
    if (D_8012C400 == 2 || D_8012C3EC == 0xE) {
        p = D_80123578;
        if (D_8012C3CC & 1) {
            p = D_80123578 - 0x69BC;
        }
        func_80043F6C(p, 0, 0, 0x30);
    }
    func_8004433C((s32)((u8 *)D_80129F34 + 0x406C));
    d = D_8012C400;
    D_8012C3CC++;
    D_8012C5BC++;
    if (d != 0) {
        func_800BE77C();
    }
    if ((u8 *)D_80129F34 == D_8011CBBC) {
        D_80129F34 = (CondorGfx *)(D_8011CBBC + 0x69BC);
        D_8012C3F0 = 1;
    } else {
        D_80129F34 = (CondorGfx *)D_8011CBBC;
        D_8012C3F0 = 0;
    }
    func_80044244((u8 *)D_80129F34 + 0x70, 0x1000);
    func_800A4DFC();
}

s32 func_800B7AEC(void) {
    CondorObj *p;
    s32 i;
    s32 v;
    s32 base;

    func_800B7874();
    switch (D_8012C3EC) {
    case 2:
    case 3:
    case 7:
    case 8:
    case 16:
        break;
    default:
        if (((D_8012C42C | D_8012C3EC) == 0) && (D_8012C3E8 < 2)) {
            D_8012C5B8 += 1;
            if (D_8012C5B8 >= 0xE10) {
                D_8012C5B8 = 0;
                D_8012C5B4 += 1;
            }
            func_800ACDB0();
            if (D_8012C464 != 0) {
                D_8012C464 = 0;
                if ((D_8012C3EC == 0) && (D_8012C5CC == 0)) {
                    if (D_8012C508 < 0x15) {
                        D_8009A000 = 0x29;
                        D_8009A004 = 0x40;
                        D_8009A008 = 0;
                        func_8002DA7C();
                        if (func_800AD73C() == 1) {
                            D_8012C47C = 1;
                            D_8012C484 = 1;
                            D_8012C480 = 1;
                            D_8012C42C = 0;
                        }
                    } else {
                        D_8009A000 = 0x2B;
                        D_8009A004 = 0x40;
                        D_8009A008 = 3;
                        func_8002DA7C();
                    }
                }
            }
        }
        if ((D_8012C3EC != 9) && (D_8012C5CC == 0)) {
            i = 0;
            if (D_8012C404 != 1) {
                func_800B2ED0();
                func_800B00F4();
            } else {
                p = D_800BE8C0;
                do {
                    i += 1;
                    if (p->flags != 0) {
                        func_800B3644(p);
                    }
                    p = (CondorObj *)((u8 *)p + 0x78);
                } while (i < 0x28);
            }
        }
        break;
    }
    if (D_8012C3EC == 0) {
        if ((D_8012C5CC == 0) && (D_8012C404 != 1)) {
            if ((D_8012C50C == 0) && (D_8012C414 == 0)) {
                D_8012C414 = 1;
            }
            if ((D_8012C508 == 0) && (D_8012C414 == 0) && ((u32) D_8012C538 < 0x190U)) {
                D_8012C414 = 2;
            }
        }
        if ((D_8012C3EC == 0) && (D_8012C5CC == 0)) {
            if (D_8012C414 == 1) {
                func_800B7638();
                v = D_80188004;
                base = 0x80188000;
                D_8012AF58 = 2;
                if (v & 3) {
                    v &= ~3;
                    v += 4;
                }
                D_8009A000 = 0x10;
                D_8009A004 = v + base;
                func_8002DA7C();
                D_8012C3EC = 0xC;
            }
            if (D_8012C414 == 2) {
                func_800B779C();
            }
        }
    }
    return func_800B9668();
}

static inline void CondorWinTilesSum(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorTile *tile;
    s32 t;
    s32 x;
    s32 y;

    t = w->idx * 0x10 + 0x4070;
    tile = (CondorTile *)(t + (s32)g);
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    tile->x = w->x + x - D_8012C434;
                    x += 0x10;
                    tile->y = w->y + y - D_8012C438;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
}

static inline void CondorWinDrawSum(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorWinTilesSum(w, g, ot);
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorClutFill(u16 idx, s32 n) {
    CondorPrim *pa;
    CondorPrim *pb;
    s32 i;
    u16 clut;
    u16 c;

    c = *(u16 *)&D_8012C51C + 2;
    pa = (CondorPrim *)(D_80120C2C + idx * 0x10);
    pb = (CondorPrim *)(D_80120C2C + 0x69BC + idx * 0x10);
    clut = func_80046634(0x380, c + 0xF0);
    for (i = 0; i < n; i++) {
        pb->clut = clut;
        pa->clut = clut;
        pa++;
        pb++;
    }
}

static inline void CondorClutFillWith(u16 idx, s32 n, s32 c) {
    CondorPrim *pa;
    CondorPrim *pb;
    s32 i;
    u16 clut;

    pa = (CondorPrim *)(D_80120C2C + idx * 0x10);
    pb = (CondorPrim *)(D_80120C2C + 0x69BC + idx * 0x10);
    clut = func_80046634(0x380, c);
    for (i = 0; i < n; i++) {
        pb->clut = clut;
        pa->clut = clut;
        pa++;
        pb++;
    }
}

static inline void CondorWinShow(CondorWin *win, u16 x, u16 y) {
    u8 *g;
    CondorTag *ot;
    u16 *par;
    CondorWin *w;

    g = (u8 *)D_80129F34;
    ot = (CondorTag *)(g + 0x70);
    w = win;
    if (x != 0xFFFF) {
        w->x = x;
        w->y = y;
    }
    par = w->par;
    if (par != 0) {
        w->x += par[0];
        w->y += par[1];
    }
    CondorWinDrawSum(w, g, ot);
}

void func_800B7EC0(s16 arg0, s16 arg1) {
    u16 blink;
    u8 pad[0x60];

    blink = 0xFFFF - D_800BE8C4[D_8012C41C * 0x78];
    CondorWinShow((CondorWin *)&D_8010BB94[2], arg0, arg1 + 2);
    CondorWinShow((CondorWin *)&D_8010BB94[3], arg0 + 0xA, arg1 + 0x15);
    CondorClutFillWith(((CondorWin *)&D_8010BB94[22])->idx, ((CondorWin *)&D_8010BB94[22])->cols * ((CondorWin *)&D_8010BB94[22])->rows, (blink & 1) | 0xF0);
    CondorWinShow((CondorWin *)&D_8010BB94[22], arg0, arg1 + 0x20);
    blink >>= 1;
    CondorClutFillWith(((CondorWin *)&D_8010BB94[23])->idx, ((CondorWin *)&D_8010BB94[23])->cols * ((CondorWin *)&D_8010BB94[23])->rows, (blink & 1) | 0xF0);
    CondorWinShow((CondorWin *)&D_8010BB94[23], arg0 + 0x10, arg1 + 0x20);
    CondorClutFillWith(((CondorWin *)&D_8010BB94[24])->idx, ((CondorWin *)&D_8010BB94[24])->cols * ((CondorWin *)&D_8010BB94[24])->rows, ((blink >> 1) & 1) | 0xF0);
    CondorWinShow((CondorWin *)&D_8010BB94[24], arg0 + 0x20, arg1 + 0x20);
    CondorClutFill(((CondorWin *)&D_8010BB94[4])->idx, ((CondorWin *)&D_8010BB94[4])->cols * ((CondorWin *)&D_8010BB94[4])->rows);
    CondorWinShow((CondorWin *)&D_8010BB94[4], arg0, arg1);
}

static inline void CondorUvFillRec(CondorWin *w, u16 idx, u8 u0, u8 v0) {
    CondorBCell *pa;
    u8 vc;
    CondorWin *p;
    CondorBCell *pb;
    s32 i;
    s32 j;
    s32 off;
    s8 sa;
    s8 sb;

    i = idx * 0x10;
    pa = (CondorBCell *)(D_80120C2C + i);
    pb = (CondorBCell *)(D_80120C2C + 0x69BC + i);
    p = w;
    off = 0;
    if (w->rows != 0) {
        vc = v0;
        do {
            j = 0;
            if (p->cols != 0) {
                do {
                    sa = vc + off;
                } while (0);
                do {
                    gte_use(j);
                    sb = u0 + j;
                    pb->u = sb;
                    pa->u = sb;
                    pb->v = sa;
                    pa->v = sa;
                    pa++;
                    pb++;
                    j += 0x10;
                } while (j < p->cols * 0x10);
            }
            off += 0x10;
        } while (off < p->rows * 0x10);
    }
}

s32 func_800B8954(void) {
    u8 pad[0xA0];
    CondorWin *w1;
    CondorWin *w2;
    CondorWin *w3;
    CondorWin *w4;
    CondorWin *w5;
    CondorWin *w6;
    CondorWin *w7;
    u8 *g1;
    u8 *g2;
    u8 *g3;
    u8 *g4;
    u8 *g5;
    u8 *g6;
    u8 *g7;
    CondorTag *ot;
    u16 x;
    u16 y;
    u16 *par1;
    u16 *par2;
    u16 *par3;
    u16 *par4;
    u16 *par5;
    u16 *par6;
    u16 *par7;

    if (D_8012C56C == 0) {
        func_800B7EC0(-0x28, 0x10);
        return 0;
    }
    w1 = &D_8010BC3C;
    x = D_8012C4F0 + 0x38;
    g1 = (u8 *)D_80129F34;
    ot = (CondorTag *)(g1 + 0x70);
    y = D_8012C4F4 + 0x10;
    if (x != 0xFFFF) {
        w1->x = x;
        w1->y = y;
    }
    par1 = w1->par;
    if (par1 != 0) {
        w1->x += par1[0];
        w1->y += par1[1];
    }
    CondorWinDrawSum(w1, g1, ot);
    func_800B7EC0(-0x28, 0x10);
    CondorUvFillRec(&D_8010BCC8, D_8010BCC8.idx, -0x40, D_8012C570 * 0x10);
    w2 = &D_8010BCC8;
    D_8010BCC8.x = 0x40;
    g2 = (u8 *)D_80129F34;
    D_8010BCC8.y = 0x10;
    ot = (CondorTag *)(g2 + 0x70);
    par2 = D_8010BCC8.par;
    if (par2 != 0) {
        D_8010BCC8.x = par2[0] + 0x40;
        D_8010BCC8.y = par2[1] + 0x10;
    }
    CondorWinDrawSum(w2, g2, ot);
    CondorClutFill(D_8010BD1C.idx, D_8010BD1C.cols * D_8010BD1C.rows);
    w3 = &D_8010BD1C;
    D_8010BD1C.x = 0x38;
    g3 = (u8 *)D_80129F34;
    D_8010BD1C.y = 0x10;
    ot = (CondorTag *)(g3 + 0x70);
    par3 = D_8010BD1C.par;
    if (par3 != 0) {
        D_8010BD1C.x = par3[0] + 0x38;
        D_8010BD1C.y = par3[1] + 0x10;
    }
    CondorWinDrawSum(w3, g3, ot);
    if (D_8012C56C != 1) {
        CondorUvFillRec(&D_8010BCE4, D_8010BCE4.idx, -0x40, D_8012C574 * 0x10);
        w4 = &D_8010BCE4;
        D_8010BCE4.x = 0x40;
        g4 = (u8 *)D_80129F34;
        D_8010BCE4.y = 0x20;
        ot = (CondorTag *)(g4 + 0x70);
        par4 = D_8010BCE4.par;
        if (par4 != 0) {
            D_8010BCE4.x = par4[0] + 0x40;
            D_8010BCE4.y = par4[1] + 0x20;
        }
        CondorWinDrawSum(w4, g4, ot);
        CondorClutFill(D_8010BD38.idx, D_8010BD38.cols * D_8010BD38.rows);
        w5 = &D_8010BD38;
        D_8010BD38.x = 0x38;
        g5 = (u8 *)D_80129F34;
        D_8010BD38.y = 0x20;
        ot = (CondorTag *)(g5 + 0x70);
        par5 = D_8010BD38.par;
        if (par5 != 0) {
            D_8010BD38.x = par5[0] + 0x38;
            D_8010BD38.y = par5[1] + 0x20;
        }
        CondorWinDrawSum(w5, g5, ot);
        if (D_8012C56C != 2) {
            CondorUvFillRec(&D_8010BD00, D_8010BD00.idx, -0x40, D_8012C578 * 0x10);
            w6 = &D_8010BD00;
            D_8010BD00.x = 0x40;
            g6 = (u8 *)D_80129F34;
            D_8010BD00.y = 0x30;
            ot = (CondorTag *)(g6 + 0x70);
            par6 = D_8010BD00.par;
            if (par6 != 0) {
                D_8010BD00.x = par6[0] + 0x40;
                D_8010BD00.y = par6[1] + 0x30;
            }
            CondorWinDrawSum(w6, g6, ot);
            CondorClutFill(D_8010BD54.idx, D_8010BD54.cols * D_8010BD54.rows);
            w7 = &D_8010BD54;
            D_8010BD54.x = 0x38;
            g7 = (u8 *)D_80129F34;
            D_8010BD54.y = 0x30;
            ot = (CondorTag *)(g7 + 0x70);
            par7 = D_8010BD54.par;
            if (par7 != 0) {
                D_8010BD54.x = par7[0] + 0x38;
                D_8010BD54.y = par7[1] + 0x30;
            }
            CondorWinDrawSum(w7, g7, ot);
        }
    }
    return 0;
}

static inline void CondorWinTiles(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorTile *tile;
    s32 x;
    s32 y;

    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    tile->x = w->x + x - D_8012C434;
                    x += 0x10;
                    tile->y = w->y + y - D_8012C438;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
}

static inline void CondorWinDraw(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorWinTiles(w, g, ot);
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorWinPut(CondorWin *w, u16 *par, u16 dy, u16 dx) {
    u8 *g;
    CondorTag *ot;

    g = (u8 *)D_80129F34;
    w->x = dx;
    w->y = dy;
    ot = (CondorTag *)(g + 0x70);
    if (par != 0) {
        w->x = par[0] + dx;
        w->y = par[1] + dy;
    }
    CondorWinDraw(w, g, ot);
}

static inline CondorTag *CondorWinPlace(CondorWin *w, u16 *par, u16 dy, u16 dx) {
    u8 *g;
    CondorTag *ot;

    g = (u8 *)D_80129F34;
    w->x = dx;
    w->y = dy;
    ot = (CondorTag *)(g + 0x70);
    if (par != 0) {
        w->x = par[0] + dx;
        w->y = par[1] + dy;
    }
    CondorWinTiles(w, g, ot);
    return ot;
}

static inline void CondorWinTilesAt(CondorWin *w, u8 *g, CondorTag *ot, s32 xo, s32 yo) {
    CondorTile *tile;
    s32 x;
    s32 y;

    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    gte_use(yo);
                    gte_use(xo);
                    tile->x = w->x + x - xo;
                    x += 0x10;
                    tile->y = w->y + y - yo;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
}

static inline void CondorUvFill(CondorWin *w, u16 idx, u8 u0, u8 v0) {
    CondorBCell *pa;
    CondorBCell *pb;
    s32 i;
    s32 j;
    s32 off;
    s8 sa;
    s8 sb;

    i = idx * 0x10;
    pa = (CondorBCell *)(D_80120C2C + i);
    pb = (CondorBCell *)(D_80120C2C + 0x69BC + i);
    off = 0;
    if (w->rows != 0) {
        do {
            j = 0;
            if (w->cols != 0) {
                do {
                    sa = v0 + off;
                } while (0);
                do {
                    gte_use(j);
                    sb = u0 + j;
                    pb->u = sb;
                    pa->u = sb;
                    pb->v = sa;
                    pa->v = sa;
                    pa++;
                    pb++;
                    j += 0x10;
                } while (j < w->cols * 0x10);
            }
            off += 0x10;
        } while (off < w->rows * 0x10);
    }
}

static inline void CondorUvFillHeld(CondorWin *w, u16 idx, u8 u0, u8 v0) {
    CondorBCell *pa;
    u8 vc;
    CondorBCell *pb;
    s32 i;
    s32 j;
    s32 off;
    s8 sa;
    s8 sb;

    i = idx * 0x10;
    pa = (CondorBCell *)(D_80120C2C + i);
    pb = (CondorBCell *)(D_80120C2C + 0x69BC + i);
    off = 0;
    if (w->rows != 0) {
        vc = v0;
        do {
            j = 0;
            if (w->cols != 0) {
                do {
                    sa = vc + off;
                } while (0);
                do {
                    gte_use(j);
                    sb = u0 + j;
                    pb->u = sb;
                    pa->u = sb;
                    pb->v = sa;
                    pa->v = sa;
                    pa++;
                    pb++;
                    j += 0x10;
                } while (j < w->cols * 0x10);
            }
            off += 0x10;
        } while (off < w->rows * 0x10);
    }
}

static inline void CondorTailA(s32 idx, s32 otoff, s16 x, u16 cy) {
    CondorTailGfx *gv;
    u8 *ot;

    gv = (CondorTailGfx *)D_80129F34;
    ot = (u8 *)gv + otoff;
    gv->pr[idx].x = x;
    gv->pr[idx].y = (cy - D_8012C444) + D_8012C5C8;
    func_800449FC(&gv->pr[idx], &gv->pr[idx].x);
    func_80046794(ot, &gv->pr[idx]);
}

static inline void CondorTailB(s32 idx, s32 otoff) {
    CondorTailGfx *gv;
    u8 *ot;

    gv = (CondorTailGfx *)D_80129F34;
    ot = (u8 *)gv + otoff;
    gv->pr[idx].x = 0;
    gv->pr[idx].y = D_8012C5C8;
    func_800449FC(&gv->pr[idx], &gv->pr[idx].x);
    func_80046794(ot, &gv->pr[idx]);
}

s32 func_800B9668(void) {
    u8 pad[0x90];
    CondorSpr *spr;
    CondorPoly *poly;
    s16 n;
    CondorWin *w1;
    CondorWin *w2;
    CondorWin *w3;
    CondorWin *w4;
    CondorWin *w5;
    CondorWin *w6;
    CondorWin *w7;
    CondorWin *w8;
    CondorWin *w9;
    s32 xo;
    s32 xc;
    s32 yo2;
    s32 xo2;
    s32 yo;
    u16 sx;
    u16 sy;
    s32 kx;
    s32 ky;
    u8 *g1;
    u8 *g2;
    u8 *p;
    CondorTailGfx *g6;
    u8 *ot6;
    CondorTag *ot1;
    CondorTag *ot2;
    CondorTag *flushOt;
    CondorWin *flushWin;

    xc = 0;
    D_800C0968 = 0x400;
    D_800C0960 = 0x400;
    D_800C0978 = 0;
    D_800C097A = 0;
    D_800C097C = 0;
    D_800C08F0 = 0x400;
    D_800C08E8 = 0x400;
    D_800C0900 = 0;
    D_800C0902 = 0;
    D_800C0904 = 0;
    D_800C0878 = 0x400;
    D_800C0870 = 0x400;
    D_800C0888 = 0;
    D_800C088A = 0;
    D_800C088C = 0;
    if (D_8012C3F0 == 0) {
        D_8012C5C8 = 0xF8;
    } else {
        D_8012C5C8 = 8;
    }
    sx = D_8012C3A4;
    sy = D_8012C3A6;
    xo = D_8012C434;
    D_8012C3BC[0].x = sx;
    D_8012C3BC[0].y = sy;
    if (((s16)sx - xo) < 0x28) {
        D_8012C3BC[0].x = xo + 0x28;
    }
    xc = xo;
    if ((D_8012C3BC[0].x - xc) >= 0xC9) {
        D_8012C3BC[0].x = xc + 0xC8;
    }
    if (((s16)sy - (yo = D_8012C438)) >= 0xA0) {
        D_8012C3BC[0].y = sy - 0x70;
        xc = 1;
    }
    D_8012C3BC[0].x = xo + 0xC6;
    D_8012C3BC[0].y = yo - 0xE;
    xc = 0;
    if (D_8012C514 >= 0x10) {
        D_8012C514 = -1;
    }
    D_8012C514 += 1;
    if (D_8012C5C4 != 0) {
        g1 = (u8 *)D_80129F34;
        D_8012C5C4 -= 1;
        w1 = (CondorWin *)&D_8010BCAC;
        ot1 = (CondorTag *)(g1 + 0x70);
        if (w1->par != 0) {
            w1->x += w1->par[0];
            w1->y += w1->par[1];
        }
        CondorWinDraw(w1, g1, ot1);
    }
    switch (D_8012C3EC) {
    case 11:
        if (D_8012C4B8 == 0x40) {
            func_800BAF80(0x4F);
        }
        goto block_29;
    case 4:
        if (D_8012C404 == 1) {
            break;
        }
    case 12:
block_29:
        func_800BA804(D_8012C4B8);
        break;
    }
    if (D_8012C3EC == 9) {
        if (D_8012C5BC & 0x20) {
            xo2 = D_8012C434;
            yo2 = D_8012C438;
            g2 = (u8 *)D_80129F34;
            p = (u8 *)&D_8010C06A;
            w2 = (CondorWin *)(p - 6);
            kx = xo2 + 0x88;
            ky = yo2 + 0x68;
            gte_use(ky);
            w2->x = kx;
            w2->y = ky;
            ot2 = (CondorTag *)(g2 + 0x70);
            if (w2->par != 0) {
                w2->x = w2->x + w2->par[0];
                w2->y = w2->y + w2->par[1];
            }
            CondorWinTilesAt(w2, g2, ot2, xo2, yo2);
            flushOt = ot2;
            flushWin = w2;
flush:
            func_80046794(flushOt, (u8 *)flushWin + 0x10);
            goto done;
        }
    } else {
        w3 = (CondorWin *)&D_8010BBB0;
        CondorUvFill(w3, D_8010BBB0, 0x20, 0x30);
        switch (D_8012C3E8) {
        case 0:
            break;
        case 1:
            if (D_8012C414 == 0) {
                if ((D_8012C3EC != 0xA) && (D_8012C3EC != 0xE)) {
                    if (D_8012C41C != -1) {
                        if ((D_800BE8C0[D_8012C41C].flags == 0) || (*(D_800BE8C5 + (D_8012C41C * 0x78)) != 0)) {
                            D_8012C41C = -1;
                        } else if (D_8012C5CC == 0) {
                            if (D_8012C41C >= 0x14) {
                                D_8012C51C = 1;
                            } else {
                                D_8012C51C = 0;
                            }
                            func_800B7EC0(-0x28, 0x10);
                            func_800B0D50();
                        }
                    } else if ((u32) (D_8012C3EC - 5) >= 2U) {
                        if ((u16) D_8012C5C0 == 0) {
                            p = (u8 *)&D_8010BC2C;
                            w4 = (CondorWin *)(p - 0xC);
                            w4->par = &D_8012C3A4;
                            CondorWinPut(w4, w4->par, 0xFFE0, 0xFFFC);
                        }
                        w5 = (CondorWin *)&D_8010BBB0;
                        flushOt = CondorWinPlace(w5, w5->par, 0xFFE0, 0xFFFC);
                        flushWin = w5;
                        goto flush;
                    } else {
                        func_800B0D50();
                    }
                }
            }
            break;
        case 2:
            if (D_8012C414 == 0) {
                if (D_8012C41C >= 0x14) {
                    D_8012C51C = 1;
                } else {
                    D_8012C51C = 0;
                }
                func_800B0D50();
                func_800B8954();
            }
            break;
        case 3:
            if (D_8012C3EC != 0xF) {
                if ((u16) D_8012C5C0 == 0) {
                    p = (u8 *)&D_8010BC2C;
                    w6 = (CondorWin *)(p - 0xC);
                    w6->par = &D_8012C3AC;
                    CondorWinPut(w6, w6->par, 0xFFE0, 0xFFFC);
                }
                w7 = (CondorWin *)&D_8010BC90;
                CondorUvFillHeld(w7, D_8010BC90, -0x70, D_8012C57C * 0x10);
                w8 = (CondorWin *)&D_8010BC90;
                CondorWinPut(w8, w8->par, 0xFFE0, 0xE);
                w9 = (CondorWin *)&D_8010C09C;
                flushOt = CondorWinPlace(w9, w9->par, 0xFFE0, 0xFFFC);
                flushWin = w9;
                goto flush;
            }
            if (D_8012C41C != -1) {
                if (D_8012C41C >= 0x14) {
                    D_8012C51C = 1;
                } else {
                    D_8012C51C = 0;
                }
                func_800B7EC0(-0x28, 0x10);
                func_800B0D50();
            }
            break;
        }
    }
done:
    func_800BB4EC();
    func_800A2640();
    func_800A1A80();
    D_8012C440 = D_8012C434;
    D_8012C444 = D_8012C438;
    switch (D_8012C400) {
    case 0:
    case 1:
        func_800A46E4(&D_80129F34->pad0[0x70]);
        break;
    case 3:
        func_800A46E4(&D_80129F34->pad0[0x70]);
    case 2:
        func_800A1B94((s32) &D_80129F34->pad0[0x4068], D_8012C3F0);
        break;
    }
    CondorTailA(4, 0x78, -(D_8012C440 + 0xFFA0), 0x188);
    func_800A0548(&D_80129F34->pad0[0x70], D_8012C3F0);
    D_8012C540 = 0;
    func_800A115C(&D_80129F34->pad0[0x70], D_8012C3F0);
    spr = D_8011CB3C;
    CondorTailB(0, 0x406C);
    CondorTailA(1, 0x4068, -(D_8012C440 + 0xFFA0), 0x188);
    CondorTailA(2, 0x78, -(D_8012C440 + 0xFFA0), 0x188);
    CondorTailB(3, 0x70);
    ot6 = (u8 *)(D_8012C540 * 4);
    g6 = (CondorTailGfx *)D_80129F34;
    ot6 += (s32)g6;
    ot6 += 0xF0;
    g6->pr[5].x = 0;
    g6->pr[5].y = D_8012C5C8 - 8;
    func_800449FC(&g6->pr[5], &g6->pr[5].x);
    func_80046794(ot6, &g6->pr[5]);
    poly = (CondorPoly *)((u8 *)D_80129F34 + 0x6834);
    for (n = 0; n < 8; n++) {
        if (spr->flag != 0xFF) {
            if (spr->pad09[3] == 7) {
                func_800AF98C(poly, (CondorMenu *)spr);
            } else {
                func_800AF5A8(poly, (CondorMenu *)spr);
            }
        }
        spr++;
        poly++;
    }
}

static inline void CondorHudTiles(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorTile *tile;
    s32 x;
    s32 y;

    gte_use(w);
    gte_use(w);
    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    tile->x = w->x + x - D_8012C434;
                    x += 0x10;
                    tile->y = w->y + y - D_8012C438;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
}

static inline void CondorHudDrawIn(CondorWin *w, u8 *g) {
    CondorTag *ot;
    CondorTile *tile;
    s32 x;
    s32 y;

    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    ot = (CondorTag *)(g + 0x70);
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    tile->x = w->x + x - D_8012C434;
                    x += 0x10;
                    tile->y = w->y + y - D_8012C438;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorHudDrawOt(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorTile *tile;
    s32 x;
    s32 y;

    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    tile->x = w->x + x - D_8012C434;
                    x += 0x10;
                    tile->y = w->y + y - D_8012C438;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorHudDraw(CondorWin *w, u8 *g, CondorTag *ot) {
    CondorHudTiles(w, g, ot);
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorHudPut(CondorWin *w, u16 *p, u16 dy, u16 dx) {
    u8 *g;
    CondorTag *ot;
    u16 *par;

    g = (u8 *)D_80129F34;
    w->x = dx;
    w->y = dy;
    ot = (CondorTag *)(g + 0x70);
    par = w->par;
    if (par != 0) {
        w->x = par[0] + dx;
        do {
            w->y = par[1] + dy;
        } while (0);
    }
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    CondorHudDraw(w, g, ot);
}

static inline void CondorHudPutFar(CondorWin *w, u16 *p, u16 dy, u16 dx) {
    u8 *g;
    CondorTag *ot;
    u16 *par;

    g = (u8 *)D_80129F34;
    w->x = dx;
    w->y = dy;
    ot = (CondorTag *)(g + 0x70);
    par = w->par;
    if (par != 0) {
        w->x = par[0] + dx;
        do {
            w->y = par[1] + dy;
        } while (0);
    }
    gte_use(p);
    gte_use(p);
    CondorHudDraw(w, g, ot);
}

static inline void CondorHudPutWith(CondorWin *w, u8 *g, u16 dy, u16 dx) {
    CondorTag *ot;
    u16 *par;

    w->x = dx;
    w->y = dy;
    ot = (CondorTag *)(g + 0x70);
    par = w->par;
    if (par != 0) {
        w->x = par[0] + dx;
        do {
            w->y = par[1] + dy;
        } while (0);
    }
    CondorHudDraw(w, g, ot);
}

static inline void CondorHudStay(CondorWin *win) {
    u8 *g;
    CondorTag *ot;
    CondorWin *w;

    g = (u8 *)D_80129F34;
    ot = (CondorTag *)(g + 0x70);
    w = win;
    if (w->par != 0) {
        w->x += w->par[0];
        w->y += w->par[1];
    }
    CondorHudDraw(w, g, ot);
}

static inline void CondorHudAt(CondorWin *w, u16 *p, u16 ox, u16 oy) {
    CondorTile *tile;
    s32 x;
    s32 y;
    u8 *g;
    CondorTag *ot;
    u16 *par;
    u16 xo;
    u16 yo;
    s32 xa;
    s32 ya;

    xo = D_8012C434;
    yo = D_8012C438;
    g = (u8 *)D_80129F34;
    xa = xo + ox;
    ya = yo + oy;
    gte_use(ya);
    w->x = xa;
    w->y = ya;
    ot = (CondorTag *)(g + 0x70);
    par = w->par;
    if (par != 0) {
        w->x = xa + par[0];
        w->y = ya + par[1];
    }
    gte_use(w);
    gte_use(w);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    gte_use(p);
    tile = (CondorTile *)(w->idx * 0x10 + (s32)(g + 0x4070));
    y = 0;
    if (w->rows != 0) {
        do {
            x = 0;
            if (w->cols != 0) {
                do {
                    gte_use(x);
                    gte_use(yo);
                    gte_use(xo);
                    tile->x = w->x + x - xo;
                    x += 0x10;
                    tile->y = w->y + y - yo;
                    tile->tag.addr = ot->addr;
                    ot->addr = (u32)tile;
                    tile++;
                } while (x < w->cols * 0x10);
            }
            y += 0x10;
        } while (y < w->rows * 0x10);
    }
    func_80046794(ot, (u8 *)w + 0x10);
}

static inline void CondorHudUv(CondorWin *w, u16 idx, u8 u0, u8 v0) {
    CondorBCell *pa;
    CondorWin *p;
    CondorBCell *pb;
    s32 i;
    s32 j;
    s32 off;
    s8 sa;
    s8 sb;

    i = idx * 0x10;
    pa = (CondorBCell *)(D_80120C2C + i);
    pb = (CondorBCell *)(D_80120C2C + 0x69BC + i);
    p = w;
    off = 0;
    if (w->rows != 0) {
        do {
            j = 0;
            if (p->cols != 0) {
                do {
                    sa = v0 + off;
                } while (0);
                do {
                    gte_use(j);
                    sb = u0 + j;
                    pb->u = sb;
                    pa->u = sb;
                    pb->v = sa;
                    pa->v = sa;
                    pa++;
                    pb++;
                    j += 0x10;
                } while (j < p->cols * 0x10);
            }
            off += 0x10;
        } while (off < p->rows * 0x10);
    }
}

static inline void CondorHudUvHeld(CondorWin *w, u16 idx, u8 u0, s32 v0) {
    CondorBCell *pa;
    u8 vc;
    CondorWin *p;
    CondorBCell *pb;
    s32 i;
    s32 j;
    s32 off;
    s8 sa;
    s8 sb;

    i = idx * 0x10;
    pa = (CondorBCell *)(D_80120C2C + i);
    pb = (CondorBCell *)(D_80120C2C + 0x69BC + i);
    p = w;
    off = 0;
    if (w->rows != 0) {
        vc = v0;
        do {
            j = 0;
            if (p->cols != 0) {
                do {
                    sa = vc + off;
                } while (0);
                do {
                    gte_use(j);
                    sb = u0 + j;
                    pb->u = sb;
                    pa->u = sb;
                    pb->v = sa;
                    pa->v = sa;
                    pa++;
                    pb++;
                    j += 0x10;
                } while (j < p->cols * 0x10);
            }
            off += 0x10;
        } while (off < p->rows * 0x10);
    }
}

void func_800BA804(s16 arg0) {
    u8 pad[56];
    u8 *p;
    CondorWin *w1;
    CondorWin *w2;

    D_8012C4DC = arg0;
    p = (u8 *)&D_8010BD76;
    w1 = (CondorWin *)(p - 6);
    w2 = &D_8010BD8C;
    w2->cols = 0x10;
    w1->cols = 0x10;
    w1->rows = 2;
    w2->rows = 1;
    *(u16 *)p = D_8012C434 + 0x20;
    w1->y = D_8012C438 + *(u16 *)&D_8012C4B8 - 8;
    w2->x = D_8012C434 + 0x20;
    w2->y = D_8012C438 + *(u16 *)&D_8012C4B8 + 6;
    CondorHudUv(w1, D_8010BD70.idx, 0, 0x88);
    CondorHudUv(&D_8010BD8C, D_8010BD8C.idx, 0, 0xE0);
    CondorHudStay(&D_8010BD8C);
    CondorHudStay(&D_8010BD70);
}

void func_800BAC4C(s32 arg0, s16 arg1) {
    CondorAnim *anim;
    CondorTag *ot;
    CondorSprt *prim;
    s32 col;
    s32 row;
    u16 *off;
    s32 t;
    u16 dx;
    u16 dy;
    u8 pad[16];

    *(s16 *)&D_8010BB9C[(s16)arg0 * 0x1C] = D_8012C438 + arg1;
    ot = (CondorTag *)((u8 *)D_80129F34 + 0x70);
    anim = &D_8010BB94[(u16)arg0];
    off = M2C_FIELD(anim, u16 **, 0xC);
    if (off != NULL) {
        M2C_FIELD(anim, u16 *, 6) += off[0];
        M2C_FIELD(anim, u16 *, 8) += off[1];
    }
    row = 0;
    t = (anim->a << 4) + 0x4070;
    col = t + (u32)D_80129F34;
    prim = (CondorSprt *)col;
    if (anim->h != 0) {
        dx = D_8012C434;
        dy = D_8012C438;
        do {
            col = 0;
            if (anim->w != 0) {
                do {
                    prim->x = M2C_FIELD(anim, u16 *, 6) + col - dx;
                    col += 0x10;
                    prim->y = M2C_FIELD(anim, u16 *, 8) + row - dy;
                    prim->tag.addr = ot->addr;
                    ot->addr = (u32)prim;
                    prim++;
                } while (col < anim->w * 0x10);
            }
            row += 0x10;
        } while (row < anim->h * 0x10);
    }
    func_80046794(ot, (u8 *)anim + 0x10);
}

void func_800BADD8(s16 arg0, s32 arg1, s32 arg2) {
    CondorTag *ot;
    s32 x;
    CondorXY *par;
    s32 j;
    s32 y;
    CondorAnimX *a;
    s32 i;
    CondorTile *p;

    x = D_8012C434;
    y = D_8012C438;
    *(u16 *)(D_8010BB9A + arg0 * 0x1C) = x + arg1;
    *(u16 *)(D_8010BB9C + arg0 * 0x1C) = y + arg2;
    a = (CondorAnimX *)D_8010BB94 + (u16)arg0;
    ot = (CondorTag *)((u8 *)D_80129F34 + 0x70);
    par = a->par;
    if (par != 0) {
        a->x += par->x;
        a->y += par->y;
    }
    p = (CondorTile *)((u8 *)D_80129F34 + 0x4070) + a->a;
    for (j = 0; j < a->h * 0x10; j += 0x10) {
        for (i = 0; i < a->w * 0x10; i += 0x10) {
            p->x = a->x + i - D_8012C434;
            p->y = a->y + j - D_8012C438;
            p->tag.addr = ot->addr;
            ot->addr = (u32)p;
            p++;
        }
    }
    func_80046794(ot, (u8 *)a + 0x10);
}

void func_800BAF80(s32 arg0) {
    s16 *px;
    s32 x0;
    s32 y0;

    if ((D_8012C5BC >> 4) & 1) {
        CondorWinL *w;
        CondorSprt *p;
        CondorSprt *q;
        s32 x;
        s32 y;
        s32 n;

        n = D_8010BDE0 << 4;
        p = (CondorSprt *)(D_80120C2C + n);
        q = (CondorSprt *)(D_80120C2C + 0x69BC + n);
        w = (CondorWinL *)&D_8010BDE0;
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                q->u = x - 0x10;
                p->u = x - 0x10;
                q->v = y - 0x58;
                p->v = y - 0x58;
                p++;
                q++;
            }
        }
    } else {
        CondorWinL *w;
        CondorSprt *p;
        CondorSprt *q;
        s32 x;
        s32 y;
        s32 n;

        n = D_8010BDE0 << 4;
        p = (CondorSprt *)(D_80120C2C + n);
        q = (CondorSprt *)(D_80120C2C + 0x69BC + n);
        w = (CondorWinL *)&D_8010BDE0;
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                q->u = x - 0x10;
                p->u = x - 0x10;
                q->v = y - 0x48;
                p->v = y - 0x48;
                p++;
                q++;
            }
        }
    }
    if ((D_8012C5BC >> 4) & 1) {
        CondorWinL *w;
        CondorSprt *p;
        CondorSprt *q;
        s32 x;
        s32 y;
        s32 n;

        n = D_8010C128 << 4;
        p = (CondorSprt *)(D_80120C2C + n);
        q = (CondorSprt *)(D_80120C2C + 0x69BC + n);
        w = (CondorWinL *)&D_8010C128;
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                q->u = x - 0x20;
                p->u = x - 0x20;
                q->v = y - 0x48;
                p->v = y - 0x48;
                p++;
                q++;
            }
        }
    } else {
        CondorWinL *w;
        CondorSprt *p;
        CondorSprt *q;
        s32 x;
        s32 y;
        s32 n;

        n = D_8010C128 << 4;
        p = (CondorSprt *)(D_80120C2C + n);
        q = (CondorSprt *)(D_80120C2C + 0x69BC + n);
        w = (CondorWinL *)&D_8010C128;
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                q->u = x - 0x20;
                p->u = x - 0x20;
                q->v = y - 0x58;
                p->v = y - 0x58;
                p++;
                q++;
            }
        }
    }
    {
        CondorSprt *pk;
        CondorWinL *w;
        CondorTag *ot;
        s32 x;
        s32 y;
        s32 n;
        s32 tx;
        s32 ty;

        x0 = D_8012C434;
        y0 = D_8012C438;
        ot = (CondorTag *)((u8 *)D_80129F34 + 0x70);
        px = &D_8010BDE6;
        w = (CondorWinL *)((u8 *)px - 6);
        ty = arg0 + y0;
        tx = x0 + 0x88;
        *px = tx;
        D_8010BDE8 = ty;
        if (D_8010BDEC != NULL) {
            *px = tx + D_8010BDEC->x;
            do {
                D_8010BDE8 = ty + D_8010BDEC->y;
            } while (0);
        }
        n = (w->a << 4) + 0x4070;
        pk = (CondorSprt *)((u8 *)D_80129F34 + n);
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                pk->x = w->x + x - x0;
                pk->y = w->y + y - y0;
                pk->tag.addr = ot->addr;
                ot->addr = (u32)pk;
                pk++;
            }
        }
        func_80046794(ot, w + 1);
    }
    {
        CondorSprt *pk;
        CondorWinL *w;
        CondorTag *ot;
        s32 x;
        s32 y;
        s32 n;
        s32 tx;
        s32 ty;
        u8 *g;

        x0 = D_8012C434;
        y0 = D_8012C438;
        px = &D_8010C12E;
        w = (CondorWinL *)((u8 *)px - 6);
        g = (u8 *)D_80129F34;
        tx = x0 + 0x98;
        gte_use(arg0);
        ty = arg0 + y0;
        ot = (CondorTag *)(g + 0x70);
        *px = tx;
        D_8010C130 = ty;
        if (D_8010C134 != NULL) {
            *px = tx + D_8010C134->x;
            D_8010C130 = ty + D_8010C134->y;
        }
        n = (w->a << 4) + 0x4070;
        pk = (CondorSprt *)((u8 *)D_80129F34 + n);
        for (y = 0; y < w->h * 0x10; y += 0x10) {
            for (x = 0; x < w->w * 0x10; x += 0x10) {
                pk->x = w->x + x - x0;
                pk->y = w->y + y - y0;
                pk->tag.addr = ot->addr;
                ot->addr = (u32)pk;
                pk++;
            }
        }
        func_80046794(ot, w + 1);
    }
}

void func_800BB4EC(void) {
    u8 pad[0x1B0];
    u8 *p;
    CondorWin *w;
    CondorWin *w2;
    s32 cnt;
    s32 lim;
    s32 n;
    s32 a;
    s32 v;
    u8 *g_A;
    CondorTag *ot_A;
    s32 x_A;
    s32 yy_A;
    u8 *g_B;
    CondorWin *w_B;
    u8 *g_C;
    CondorTag *ot_C;
    u16 xo_C;
    u16 yo_C;
    u8 *g_D;
    CondorWin *w_D;
    u8 *q10;
    u8 *q11;
    u8 *q12;
    u8 *q13;
    u8 *q14;
    CondorWin *w20;
    CondorWin *w21;
    u16 xa;
    u16 ya;
    u32 t;
    u8 *p1;
    CondorWin *w101;
    u8 *p2;
    CondorWin *w102;
    u8 *p3;
    CondorWin *w103;
    u8 *p4;
    CondorWin *w104;
    u8 *p5;
    CondorWin *w105;
    u8 *p6;
    CondorWin *w106;
    u8 *p7;
    CondorWin *w107;
    u8 *p8;
    CondorWin *w108;
    u8 *p9;
    CondorWin *w109;
    u8 *p10;
    CondorWin *w110;
    u8 *p11;
    CondorWin *w111;
    u8 *p12;
    CondorWin *w112;
    s32 kv;

    if (D_8012C404 != 1 && D_8012C3EC != 0xE) {
        if (D_8012C52C >= 0x58 && D_8012C414 == 0 && (D_8012C514 & 8)) {
            if (!(D_8012C514 & 7)) {
                D_8009A000 = 0x28;
                D_8009A004 = 0x40;
                D_8009A008 = 0xDE;
                func_8002DA7C();
            }
            p1 = (u8 *)&D_8010BEE2;
            w101 = (CondorWin *)(p1 - 6);
            CondorHudAt(w101, (u16 *)p1, 0xC, 0x53);
        }
        p2 = (u8 *)&D_8010BE8E;
        w102 = (CondorWin *)(p2 - 6);
        CondorHudAt(w102, (u16 *)p2, 0xC, 0x50);
        p3 = (u8 *)&D_8010BEAA;
        w103 = (CondorWin *)(p3 - 6);
        CondorHudAt(w103, (u16 *)p3, 0x10, 0x42);
        p4 = (u8 *)&D_8010BEC6;
        w104 = (CondorWin *)(p4 - 6);
        CondorHudAt(w104, (u16 *)p4, 0x10, 0xB5);
        p = (u8 *)&D_8010BEFE;
        cnt = *(u16 *)((u8 *)&D_8012C528 + 4);
        gte_use(cnt);
        lim = *(s16 *)&D_8012C52C;
        D_8010BF8A = D_8010BF6E = D_8010BF52 = D_8010BF36 = D_8010BF1A = *(u16 *)p = D_8012C434 + 0xC;
        if (lim >= 0x10) {
            w = (CondorWin *)(p - 6);
            CondorHudUv(w, D_8010BEF8.idx, 0x10, 0x20);
            func_800BAC4C(0x1F, 0xA3);
            CondorHudUv(&D_8010BF84, D_8010BF84.idx, 0x10, 0x10);
            func_800BAC4C(0x24, 0xB3 - cnt);
        } else {
            if (lim >= 2) {
                w = (CondorWin *)(p - 6);
                CondorHudUv(w, D_8010BEF8.idx, 0x10, 0x2F);
                func_800BAC4C(0x1F, 0xB2);
            }
            CondorHudUvHeld(&D_8010BF84, D_8010BF84.idx, 0x10, cnt);
            func_800BAC4C(0x24, 0xA3);
        }
        cnt -= 0x10;
        if ((s16)cnt >= 0x10) {
            func_800BAC4C(0x20, 0xB3 - cnt);
        }
        n = cnt - 0x10;
        if ((s16)n >= 0x10) {
            func_800BAC4C(0x21, 0xB3 - n);
        }
        n = cnt - 0x20;
        if ((s16)n >= 0x10) {
            func_800BAC4C(0x22, 0xB3 - n);
        }
        n = cnt - 0x30;
        if ((s16)n >= 0x10) {
            func_800BAC4C(0x23, 0xB3 - n);
        }
        if (*(s16 *)&D_8012C5D4 >= 2) {
            CondorClutFillWith(D_8010C160.idx, D_8010C160.cols * D_8010C160.rows, 0xF0);
        } else {
            CondorClutFillWith(D_8010C160.idx, D_8010C160.cols * D_8010C160.rows, 0xF2);
        }
        if (*(s16 *)&D_8012C5D4 >= 3) {
            CondorClutFillWith(D_8010C17C.idx, D_8010C17C.cols * D_8010C17C.rows, 0xF0);
        } else {
            CondorClutFillWith(D_8010C17C.idx, D_8010C17C.cols * D_8010C17C.rows, 0xF2);
        }
        if (*(s16 *)&D_8012C5D4 >= 4) {
            CondorClutFillWith(D_8010C198.idx, D_8010C198.cols * D_8010C198.rows, 0xF0);
        } else {
            CondorClutFillWith(D_8010C198.idx, D_8010C198.cols * D_8010C198.rows, 0xF2);
        }
        func_800BADD8(0x38, 0x118, 0x88);
        func_800BADD8(0x34, 0x120, 0xB0);
        func_800BADD8(0x35, 0x120, 0xA8);
        func_800BADD8(0x36, 0x120, 0xA0);
        func_800BADD8(0x37, 0x120, 0x98);
        func_800BADD8(0x39, 0x118, 0xB8);
    }
    if (D_8012C5CC != 0) {
        if (D_8012C42C == 0) {
            D_8012C42C++;
            if (D_80121EF0[D_8012C3F0].f < 0x51) {
                D_8012C488 = 3;
            } else {
                D_8012C488 = 1;
            }
            D_8012C47C = 2;
            D_8012C484 = 1;
            D_8012C480 = 1;
        }
        if (D_8012C3EC != 0x11) {
            func_800BAF80(0x3F);
        }
        q10 = (u8 *)&D_8010BDAE;
        w20 = (CondorWin *)(q10 + 0x16);
        x_A = D_8012C434 + 0x20;
        yy_A = D_8012C438 + *(u16 *)&D_8012C4B8;
        g_A = (u8 *)D_80129F34;
        gte_use(g_A);
        gte_use(q10);
        gte_use(q10);
        gte_use(q10);
        gte_use(q10);
        *(u16 *)q10 = x_A;
        D_8010BDA8.y = yy_A - 0x18;
        CondorHudPutWith(w20, g_A, yy_A - 0x15, x_A);
        CondorHudStay(&D_8010BDA8);
        func_800BA804(0x30);
        D_8012C5D0++;
        if (D_8012C5D0 >= 0x1E0) {
            D_8012C47C = 1;
            D_8012C484 = 1;
            D_8012C480 = 1;
            a = D_8012C41C;
            v = *(s16 *)(D_800BE8C6 + a * 0x78);
            D_8012C5CC = 0;
            D_8012C42C = 0;
            func_800A2FD4(v, a);
        }
    }
    if (D_8012C3EC == 7) {
        q11 = (u8 *)&D_8010BD76;
        w = (CondorWin *)(q11 - 6);
        w2 = &D_8010BD8C;
        w->cols = 7;
        w->rows = 2;
        w2->cols = 5;
        w2->rows = 2;
        xa = D_8012C434;
        ya = D_8012C438;
        *(u16 *)q11 = xa + 0x68;
        w->y = ya + 0x10;
        w2->x = xa + 0x88;
        w2->y = ya + 0x15;
        CondorHudUv(w, D_8010BD70.idx, 0, 0xC8);
        CondorHudUv(&D_8010BD8C, D_8010BD8C.idx, 0x80, 0xC0);
        CondorHudStay(&D_8010BD8C);
        CondorHudStay(&D_8010BD70);
        p5 = (u8 *)&D_8010BDCA;
        w105 = (CondorWin *)(p5 - 6);
        CondorHudPut(w105, (u16 *)p5, D_8012C438 + 0x8D, D_8012C434 + 0x40);
        p6 = (u8 *)&D_8010BFDE;
        w106 = (CondorWin *)(p6 - 6);
        CondorHudPutFar(w106, (u16 *)p6, D_8012C438 + 0x9F, D_8012C434 - D_8012C4AC + 0x84);
        p7 = (u8 *)&D_8010BFFA;
        w107 = (CondorWin *)(p7 - 6);
        CondorHudPutFar(w107, (u16 *)p7, D_8012C438 + 0xAC, D_8012C434 - D_8012C4B0 + 0x88);
        p8 = (u8 *)&D_8010C016;
        w108 = (CondorWin *)(p8 - 6);
        CondorHudPut(w108, (u16 *)p8, D_8012C438 + 0xB9, D_8012C434 + 0x84);
        p9 = (u8 *)&D_8010C0DA;
        w109 = (CondorWin *)(p9 - 6);
        CondorHudPut(w109, (u16 *)p9, D_8012C438 + 0xAA, D_8012C434 + 0xA6);
        p10 = (u8 *)&D_8010BFA6;
        w110 = (CondorWin *)(p10 - 6);
        CondorHudPut(w110, (u16 *)p10, D_8012C438 + 0x88, D_8012C434 + 0x40);
        p11 = (u8 *)&D_8010BFC2;
        w111 = (CondorWin *)(p11 - 6);
        CondorHudPut(w111, (u16 *)p11, D_8012C438 + 0xA8, D_8012C434 + 0x40);
        t = (D_8012C5BC >> 3) & 3;
        cnt = t;
        if (t == 3) {
            cnt = 1;
        }
        kv = cnt * 0x20 | 0x10;
        gte_use(kv);
        CondorHudUvHeld(&D_8010C1EC, D_8010C1EC.idx, 0x60, kv);
        t = 0; /* keeps t the register the compare above reads */
        p12 = (u8 *)&D_8010C1F2;
        w112 = (CondorWin *)(p12 - 6);
        CondorHudPut(w112, (u16 *)p12, D_8012C438 + 0x64, D_8012C434 + 0x90);
    } else if (D_8012C404 == 1) {
        if (D_8012C3EC == 0xA) {
            q12 = (u8 *)&D_8010BC48;
            g_B = (u8 *)D_80129F34;
            ot_A = (CondorTag *)(g_B + 0x70);
            w_B = (CondorWin *)(q12 - 0xC);
            w_B->par = 0;
            CondorHudDrawOt(w_B, g_B, ot_A);
            q13 = (u8 *)&D_8010BC48;
            w21 = (CondorWin *)(q13 + 0x3E4);
            xo_C = D_8012C434;
            yo_C = D_8012C438;
            g_C = (u8 *)D_80129F34;
            ((CondorWin *)(q13 - 0xC))->par = (u16 *)D_8012C3BC;
            w21->x = xo_C + 0x38;
            w21->y = yo_C + 0x4B;
            D_8010C048.x = xo_C + 0x40;
            D_8010C048.y = yo_C + 0x59;
            ot_C = (CondorTag *)(g_C + 0x70);
            if (w21->par != 0) {
                w21->x += w21->par[0];
                w21->y += w21->par[1];
            }
            CondorHudDraw(w21, g_C, ot_C);
            CondorHudStay(&D_8010C048);
            q14 = (u8 *)&D_8010C0F6;
            w_D = (CondorWin *)(q14 - 6);
            g_D = (u8 *)D_80129F34;
            w_D->par = 0;
            *(u16 *)q14 = D_8012C434 + 0x1C;
            w_D->y = D_8012C438 + 0x40;
            CondorHudDrawIn(w_D, g_D);
            func_800BA804(0x30);
        } else {
            func_800BAF80(0xC0);
            if (D_8012C464 != 0 && D_8012C3EC == 7) {
                return;
            }
            func_800BA804(0xB0);
        }
        D_8012C4B8 = D_8012C4DC;
    }
}

void func_800BDA24(void) {
    s32 i;
    u16 *pa;

    pa = &D_8012C3A4;
    *pa = D_8012C434 + 0x98;
    D_8012C3A6 = D_8012C438 + 0x60;
    func_800A28E4(1, 2, 2, 0, 0x30, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, pa);
    func_800A28E4(2, 6, 1, 0xA0, 0, 0, 0, 0x380, 0, 0x380, 0xF7, &D_8012C3BC);
    func_800A28E4(3, 6, 1, 0, 0xD0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, &D_8012C3BC);
    func_800A28E4(4, 6, 3, 0, 0, 0, 1, 0x380, 0, 0x380, 0xF2, &D_8012C3BC);
    func_800A28E4(5, 2, 2, 0x40, 0x30, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, pa);
    func_800A28E4(6, 1, 1, 0xD0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(7, 1, 1, 0, 0x30, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, &D_8012C3AC);
    func_800A28E4(9, 2, 1, 0xA0, 8, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, &D_8012C3AC);
    func_800A28E4(0xA, 1, 2, 0x20, 0x50, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, &D_8012C3AC);
    func_800A28E4(0xB, 3, 1, 0, 0, 0, 0, 0x3C0, 0, 0x3C0, 0xF7, &D_8012C3BC);
    func_800A28E4(0xC, 3, 1, 0, 0, 0, 0, 0x3C0, 0, 0x3C0, 0xF7, &D_8012C3BC);
    func_800A28E4(0xD, 3, 1, 0, 0, 0, 0, 0x3C0, 0, 0x3C0, 0xF7, &D_8012C3BC);
    func_800A28E4(0xE, 4, 1, 0x60, 0, 0, 1, 0x380, 0, 0x380, 0xF2, &D_8012C3BC);
    func_800A28E4(0xF, 4, 1, 0x60, 0, 0, 1, 0x380, 0, 0x380, 0xF2, &D_8012C3BC);
    func_800A28E4(0x10, 4, 1, 0x60, 0, 0, 1, 0x380, 0, 0x380, 0xF2, &D_8012C3BC);
    func_800A28E4(0x11, 0x10, 2, 0, 0x88, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x12, 0x10, 1, 0, 0xE0, 0, 0, 0x3C0, 0, 0x3C0, 0xF7, NULL);
    func_800A28E4(0x13, 8, 2, 0, 0x70, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x14, 6, 1, 0xA0, 0, 0, 0, 0x380, 0, 0x380, 0xF7, NULL);
    func_800A28E4(0x15, 1, 1, 0xF0, 0x70, 0, 0, 0x380, 0, 0x380, 0xF5, NULL);
    func_800A28E4(0x16, 1, 1, 0x80, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(0x17, 1, 1, 0x90, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(0x18, 1, 1, 0xA0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(0x19, 1, 1, 0xB0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(0x1A, 1, 1, 0xC0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, &D_8012C3BC);
    func_800A28E4(0x1B, 1, 7, 0, 0x10, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x1C, 2, 1, 0x20, 0x10, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x1D, 2, 1, 0x20, 0x20, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x1E, 3, 1, 0x20, 0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x1F, 1, 1, 0x10, 0x20, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x20, 1, 1, 0x10, 0x18, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x21, 1, 1, 0x10, 0x18, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x22, 1, 1, 0x10, 0x18, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x23, 1, 1, 0x10, 0x18, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x24, 1, 1, 0x10, 0x10, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x25, 6, 2, 0, 0xA8, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x26, 6, 2, 0x60, 0xA8, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x27, 2, 1, 0x60, 0xC0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x28, 2, 1, 0x60, 0xD0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x29, 2, 1, 0x60, 0xE0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x2A, 3, 1, 0xA0, 0, 0, 0, 0x380, 0, 0x380, 0xF7, NULL);
    func_800A28E4(0x2B, 3, 1, 0xD0, 0, 0, 0, 0x380, 0, 0x380, 0xF7, NULL);
    func_800A28E4(0x2C, 3, 1, 0, 0x80, 0, 0, 0x3C0, 0, 0x3C0, 0xF7, NULL);
    func_800A28E4(0x2D, 4, 2, 0, 0x90, 0, 1, 0x3C0, 0, 0x3C0, 0x1F2, NULL);
    func_800A28E4(0x2E, 2, 2, 0x20, 0x50, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, &D_8012C3AC);
    func_800A28E4(0x2F, 6, 4, 0, 0x30, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x30, 5, 2, 0, 0xC0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    func_800A28E4(0x31, 6, 3, 0x60, 0x40, 0, 1, 0x380, 0, 0x380, 0xF2, NULL);
    func_800A28E4(0x32, 1, 1, 0, 0xE0, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x33, 1, 1, 0xE0, 0x70, 0, 0, 0x380, 0, 0x380, 0xF5, NULL);
    func_800A28E4(0x34, 1, 1, 0xF0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x35, 1, 1, 0xF0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x36, 1, 1, 0xF0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x37, 1, 1, 0xF0, 0x78, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x38, 2, 1, 0xE0, 0x50, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x39, 2, 1, 0xE0, 0x60, 0, 0, 0x380, 0, 0x380, 0xF0, NULL);
    func_800A28E4(0x3A, 2, 2, 0x60, 0x10, 0, 0, 0x3C0, 0, 0x3C0, 0xF6, NULL);
    for (i = 0; i < 0x10; i++) {
        func_800A28E4(i + 0x3B, 1, 1, i * 0x10, 0xB0, 0, 0, 0x3C0, 0, 0x3C0, 0xF0, NULL);
    }
}

void func_800BE77C(void) {
    s32 v;

    if (D_8012C3E8 > 0 && D_8012C41C != -1) {
        v = D_800BE8CA[D_8012C41C].f;
    } else {
        v = -1;
    }
    D_8012C3FC = v;
}
