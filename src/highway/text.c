#include "common.h"
#include "gte.h"
#include "highway/decls.h"

void func_800A00D0(void) {
    s32 i;
    s32 a;
    u8 *p;
    u8 pad[88];

    D_800BDFB4 = 0;
    D_80110B90 = 0;
    D_800BC4D4 = D_8009D3FB;
    D_800BE2F0 = 1;
    D_80110B90 = D_8009D4F6 << 8;
    D_80110B90 += D_8009D4F5;
    func_800AD7AC();
    i = 0x174;
    func_800A37C4();
    func_800A3668();
    func_800AD8C8();
    func_800AD94C(0xB3, 4, 0);
    func_800AD94C(0x12B, 3, 0);
    while (*(u8 *)&D_80110B88 == 0) {
        D_800B43C0 = D_80110A90 + 0x1C4 + D_800BD558 * 4;
        func_800AC540();
        func_800ADD6C();
        func_800ADCB4();
        func_800A70E4(D_8011668C, D_80110A90);
        if (*(u8 *)&D_800BC4DC != 0) {
            D_800BC4DC = func_800AE6B4((HwFadeCtx *)D_80110A90, *(u8 *)&D_800BC4DC);
        }
        func_800A057C(D_80110A90);
        func_800AD47C(D_80110A90);
        func_800B01AC(D_80110A90);
        if (D_800BC4D4 == 1) {
            func_800A34A4((HwDrawCtx *)D_80110A90);
        } else {
            func_800AEB88(D_80110A90);
        }
        func_800AB738(D_8011668C);
        func_80043DD8(0);
        func_8003CEDC(2);
        func_80043938(1);
        func_800443B0(D_80110A90);
        func_800444AC((M2C_UNK *)(D_80110A90 + 0x5C));
        func_80043F6C(D_80110A90, 0, 0, 0);
        func_8004433C(D_80110A90 + 0x5084);
        func_8004433C(D_80110A90 + 0x4094);
        func_8004433C(D_80110A90 + 0x94);
        a = (s32)&D_800C4C4C;
        p = &D_800B43BC;
        *p ^= 1;
        if (D_80110A90 == a) {
            a += 0x24360;
        }
        D_80110A90 = a;
        func_80044244(D_80110A90 + 0x98, 0x1000);
        func_80044244(D_80110A90 + 0x5038, 0x14);
        func_80044244(D_80110A90 + 0x70, 0xA);
        func_800A3AA0((u8 **)(D_80110A90 + 0x5088));
    }
    if (D_800BC4D4 == 1) {
        if ((u32)D_800BDFB4 > (u32)D_80110B90) {
            D_80110B90 = D_800BDFB4;
        }
        D_8009D4F4 = (u32)D_800BDFB4 >> 8;
        D_8009D4F6 = D_80110B91;
        D_8009D4F5 = D_80110B90;
        D_8009D4F3 = D_800BDFB4;
    } else {
        D_8009D288[i] = D_80110046[0].h;
        i++;
        D_8009D288[i] = D_80110046[0].h >> 8;
        i++;
        D_8009D288[i] = D_80110046[1].h;
        i++;
        D_8009D288[i] = D_80110046[1].h >> 8;
        i++;
        D_8009D288[i] = D_80110046[3].h;
        i++;
        D_8009D288[i] = D_80110046[3].h >> 8;
        i++;
        D_8009D288[i] = D_80110046[2].h;
        i++;
        D_8009D288[i] = D_80110046[2].h >> 8;
        i++;
        D_8009D288[i] = D_80110046[4].h;
        i++;
        D_8009D288[i] = D_80110046[4].h >> 8;
    }
}

void func_800A0554(void) {
    D_800B3BF8 = func_8003CEDC(1);
}

void func_800A057C(s32 arg0) {
    u8 pad[128];
    s32 *uv3;
    s32 i;
    s32 j;
    s32 segIdx;
    s32 prevIdx;
    s32 spA8;
    s32 spB0;
    s32 spB8;
    HwRoadElem *seg;
    HwRoadElem *seg2;
    HwRoadTmp *tmp;
    s32 isPrev;
    s32 k;
    HwQuadScr *p18C;
    HwQuadScr *p1CC;
    s32 *p160;
    HwPolyFT4U *prim;
    HwSVec *vtxOut;
    HwSVec *vtxIn;
    s32 col;
    s32 zAvg;
    s32 maxZ;
    HwTag *ot;
    HwTag *otSub;
    s32 *uv0;
    s32 *uv1;
    s32 *uv2;
    s32 uvOff;
    s16 texIdx;
    s32 uvIdx;
    s16 *prevPt;
    gte_reg_v0(prevPt3);
    gte_reg_a1(vbase);

    seg = (HwRoadElem *)&D_800BE558[D_8010EB88 % 80];
    prim = ((HwOtCtx *)arg0)->prim;
    seg->t[0] = seg->pos[0] - D_800B41C8.x;
    seg->t[1] = seg->pos[1] - D_800B41C8.y;
    spB8 = 0;
    seg->t[2] = seg->pos[2] - D_800B41C8.z;

    gte_SetRotMatrix(D_801163E8);
    gte_ldmcol_m(&seg->m[0]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m((u8 *)D_8010EA34);
    gte_ldmcol_m(&seg->m[1]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m((u8 *)D_8010EA34 + 2);
    gte_ldmcol_m(&seg->m[2]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m((u8 *)D_8010EA34 + 4);
    gte_SetTransMatrix_m(D_801163E8);
    gte_ldv0w_m(&seg->t[0]);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m((u8 *)D_8010EA34 + 0x14);
    gte_SetRotMatrix_mm((u8 *)D_8010EA34);
    gte_SetTransMatrix_m((u8 *)D_8010EA34);

    vtxOut = (HwSVec *)seg->vtx;
    *(s16 *)((u8 *)D_801163E8 + 0xA8) = -(s16)((seg->w44 << 16) >> 17);
    *(s16 *)((u8 *)D_801163E8 + 0xB0) = (s16)((seg->w44 << 16) >> 17);
    *(s16 *)((u8 *)D_801163E8 + 0xB8) = -(s16)((seg->w44 << 16) >> 17) - 0x1E;
    *(s16 *)((u8 *)D_801163E8 + 0xC0) = (s16)((seg->w44 << 16) >> 17) + 0x1E;

    vtxIn = (HwSVec *)((u8 *)D_801163E8 + 0xA8);
    for (k = 0; k < 4; k++, vtxIn++, vtxOut++) {
        p18C = (HwQuadScr *)((u8 *)D_80110BB8 + 0x18C);
        gte_ldv0(vtxIn);
        gte_rtps();
        gte_stsxy_mk(&p18C->xy[k]);
        gte_stszotz_m(&p18C->z[k]);
        gte_stsv_m(vtxOut);
    }

    i = 1;
    do {
        segIdx = (i + D_8010EB88) % 80;
        seg = (HwRoadElem *)&D_800BE558[segIdx];
        if (*(s16 *)((u8 *)D_800BE5B0 + segIdx * 0x144) == 0) {
            seg->t[0] = seg->pos[0] - D_800B41C8.x;
            seg->t[1] = seg->pos[1] - D_800B41C8.y;
            seg->t[2] = seg->pos[2] - D_800B41C8.z;

            gte_SetRotMatrix(D_801163E8);
            gte_ldmcol_m(&seg->m[0]);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_m((u8 *)D_8010EA34);
            gte_ldmcol_m(&seg->m[1]);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_m((u8 *)D_8010EA34 + 2);
            gte_ldmcol_m(&seg->m[2]);
            gte_mvmva(1, 0, 3, 3, 0);
            gte_stir3h_m((u8 *)D_8010EA34 + 4);
            gte_SetTransMatrix_m(D_801163E8);
            gte_ldv0w_m(&seg->t[0]);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stir3_m((u8 *)D_8010EA34 + 0x14);
            gte_SetRotMatrix_mm((u8 *)D_8010EA34);
            gte_SetTransMatrix_m((u8 *)D_8010EA34);

            gte_use10(seg);
            vtxOut = (HwSVec *)seg->vtx;
            *(s16 *)((u8 *)D_801163E8 + 0xA8) = -(s16)((seg->w44 << 16) >> 17);
            *(s16 *)((u8 *)D_801163E8 + 0xB0) = (s16)((seg->w44 << 16) >> 17);
            *(s16 *)((u8 *)D_801163E8 + 0xB8) = -(s16)((seg->w44 << 16) >> 17) - 0x1E;
            *(s16 *)((u8 *)D_801163E8 + 0xC0) = (s16)((seg->w44 << 16) >> 17) + 0x1E;

            vtxIn = (HwSVec *)((u8 *)D_801163E8 + 0xA8);
            for (k = 0; k < 4; k++, vtxIn++, vtxOut++) {
                tmp = D_80110BB8;
                p1CC = (HwQuadScr *)((u8 *)tmp + 0x1CC);
                gte_ldv0(vtxIn);
                gte_rtps();
                gte_stsxy_mk(&p1CC->xy[k]);
                gte_stszotz_m(&p1CC->z[k]);
                gte_stsv_m(vtxOut);
            }

            col = 0x80 - (*(s32 *)((u8 *)tmp + 0x1DC) >> 5);
            seg2 = (HwRoadElem *)&D_800BE558[segIdx];
            col = (col + (col << 8) + (col << 16)) + 0x2C000000;
            for (j = 0; j < (s32)seg2->n; j++) {
                func_800A2ADC((s32)arg0, (s32)seg2->p[j], 0xC8, 0);
            }

            spA8 = func_800ACAF0(&seg2->vtx[8]);
            spB0 = func_800ACAF0(&seg2->vtx[12]);
            if (((s32 (*)(s32))func_80039F5C)(
                    seg2->vtx[0] * seg2->vtx[0] +
                    seg2->vtx[1] * seg2->vtx[1] +
                    seg2->vtx[2] * seg2->vtx[2]) < 0x3E8) {
                spB0 = 1;
            }

            isPrev = ((i - 1) == spB8);
            if ((spA8 | spB0 | isPrev) != 0) {
                uv0 = (s32 *)((u8 *)&D_8010FBF0 + D_800BE59E[segIdx].v[0] * 0x10);
                uvOff = D_800BE5A4[segIdx].unk0 * 0x10;
                uv1 = (s32 *)((u8 *)&D_800BDF04 + uvOff);
                uv2 = (s32 *)((u8 *)&D_8010EA3C + uvOff);
                uv3 = (s32 *)((u8 *)&D_8010EAE4 + uvOff);
                zAvg = (p1CC->z[0] + p1CC->z[1]) >> 1;

                if (zAvg >= 0x3E9) {
                    maxZ = p18C->z[0];
                    if (maxZ < p18C->z[1]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ < p1CC->z[1]) {
                        maxZ = p1CC->z[1];
                    }
                    ot = &((HwOtCtx *)arg0)->ot[maxZ];
                    if (maxZ < 0xFAB) {
                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                        prim->x3.w = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                        prim->tag.addr = ot[0x55].addr;
                        ot[0x55].addr = (u32)prim;
                        prim++;
                    }

                    maxZ = p18C->z[2];
                    if (maxZ < p18C->z[0]) {
                        maxZ = p18C->z[0];
                    }
                    if (maxZ < p1CC->z[2]) {
                        maxZ = p1CC->z[2];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ < (0x1000 - D_800B4218)) {
                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv1[0];
                        *(s32 *)&prim->u1 = uv1[1];
                        *(s32 *)&prim->u2 = uv1[2];
                        *(s32 *)&prim->u3 = uv1[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[2];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[2];
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr = (u32)prim;
                        prim++;
                    }

                    maxZ = p18C->z[3];
                    if (maxZ < p18C->z[1]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[3]) {
                        maxZ = p1CC->z[3];
                    }
                    if (maxZ < p1CC->z[1]) {
                        maxZ = p1CC->z[1];
                    }
                    if (maxZ < (0x1000 - D_800B421C)) {
                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv1[0];
                        *(s32 *)&prim->u1 = uv1[1];
                        *(s32 *)&prim->u2 = uv1[2];
                        *(s32 *)&prim->u3 = uv1[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[3];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[3];
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr = (u32)prim;
                        prim++;
                    }
                } else if (zAvg < 0x12C) {
                    gte_clob_t3();
                    gte_use(col);
                    gte_SetRotMatrix(&D_800BD55C);
                    gte_SetTransMatrix_mm(&D_800BD55C);
                    prevIdx = segIdx - 1;
                    if (prevIdx < 0) {
                        prevIdx = segIdx + 0x4F;
                    }
                    maxZ = p18C->z[0];
                    if (maxZ < p18C->z[1]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ < p1CC->z[1]) {
                        maxZ = p1CC->z[1];
                    }
                    maxZ += 0x55;
                    otSub = (HwTag *)((maxZ * 4 + (s32)arg0) + 0x1EC);
                    if ((maxZ - 0x55) >= 0x29) {
                        prevPt = ((HwRoadElem *)D_800BE558)[prevIdx].vtx;
                        D_80116358[-11].p->x = (prevPt[4] + prevPt[0]) >> 1;
                        D_80116358[-11].p->y = (prevPt[5] + prevPt[1]) >> 1;
                        seg = (HwRoadElem *)((HwRoadElem *)D_800BE558)[segIdx].vtx;
                        D_80116358[-11].p->z = (prevPt[6] + prevPt[2]) >> 1;
                        D_80116358[-10].p->x = (prevPt[0] + ((s16 *)seg)[0]) >> 1;
                        D_80116358[-10].p->y = (prevPt[1] + ((s16 *)seg)[1]) >> 1;
                        D_80116358[-10].p->z = (prevPt[2] + ((s16 *)seg)[2]) >> 1;
                        D_80116358[-9].p->x = (prevPt[4] + ((s16 *)seg)[4]) >> 1;
                        D_80116358[-9].p->y = (prevPt[5] + ((s16 *)seg)[5]) >> 1;
                        D_80116358[-9].p->z = (prevPt[6] + ((s16 *)seg)[6]) >> 1;
                        D_80116358[-8].p->x = (D_80116358[-10].p->x + D_80116358[-9].p->x) >> 1;
                        D_80116358[-8].p->y = (D_80116358[-10].p->y + D_80116358[-9].p->y) >> 1;
                        D_80116358[-8].p->z = (D_80116358[-10].p->z + D_80116358[-9].p->z) >> 1;
                        D_80116358[-7].p->x = (D_80116358[-11].p->x + prevPt[0]) >> 1;
                        D_80116358[-7].p->y = (D_80116358[-11].p->y + prevPt[1]) >> 1;
                        D_80116358[-7].p->z = (D_80116358[-11].p->z + prevPt[2]) >> 1;
                        D_80116358[-6].p->x = (D_80116358[-11].p->x + prevPt[4]) >> 1;
                        D_80116358[-6].p->y = (D_80116358[-11].p->y + prevPt[5]) >> 1;
                        D_80116358[-6].p->z = (D_80116358[-11].p->z + prevPt[6]) >> 1;
                        D_80116358[-5].p->x = (D_80116358[-10].p->x + D_80116358[-8].p->x) >> 1;
                        D_80116358[-5].p->y = (D_80116358[-10].p->y + D_80116358[-8].p->y) >> 1;
                        D_80116358[-5].p->z = (D_80116358[-10].p->z + D_80116358[-8].p->z) >> 1;
                        D_80116358[-4].p->x = (D_80116358[-9].p->x + D_80116358[-8].p->x) >> 1;
                        D_80116358[-4].p->y = (D_80116358[-9].p->y + D_80116358[-8].p->y) >> 1;
                        D_80116358[-4].p->z = (D_80116358[-9].p->z + D_80116358[-8].p->z) >> 1;
                        D_80116358[-3].p->x = (((s16 *)seg)[4] + ((s16 *)seg)[0]) >> 1;
                        D_80116358[-3].p->y = (((s16 *)seg)[5] + ((s16 *)seg)[1]) >> 1;
                        D_80116358[-3].p->z = (((s16 *)seg)[6] + ((s16 *)seg)[2]) >> 1;
                        D_80116358[-2].p->x = (((s16 *)seg)[4] + D_80116358[-3].p->x) >> 1;
                        D_80116358[-2].p->y = (((s16 *)seg)[5] + D_80116358[-3].p->y) >> 1;
                        D_80116358[-2].p->z = (((s16 *)seg)[6] + D_80116358[-3].p->z) >> 1;
                        D_80116358[-1].p->x = (((s16 *)seg)[0] + D_80116358[-3].p->x) >> 1;
                        D_80116358[-1].p->y = (((s16 *)seg)[1] + D_80116358[-3].p->y) >> 1;
                        D_80116358[-1].p->z = (((s16 *)seg)[2] + D_80116358[-3].p->z) >> 1;

                        vtxOut = ((HwSpRoad *)D_80110BB8)->sp108;
                        p160 = ((HwSpRoad *)D_80110BB8)->sp160;
                        for (k = 0; k < 11; k++, p160++, vtxOut++) {
                            gte_ldv0(vtxOut);
                            gte_rtps();
                            gte_stsxy_mk(p160);
                        }

                        texIdx = seg2->tex46;

                        uv0 = (s32 *)((u8 *)D_80110078 + (texIdx << 7));
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                        prim->x1.w = *((HwWPtr *)D_80116358)[9].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[6].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[11].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx = texIdx * 8;
                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[9].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[5].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[11].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[8].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[5].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[10].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[8].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[12].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->r0 = col;
                        prim->x0.w = *((HwWPtr *)D_80116358)[10].p;
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                        prim->x2.w = *((HwWPtr *)D_80116358)[12].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[7].p;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[6].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[11].p;
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                        prim->x3.w = *((HwWPtr *)D_80116358)[15].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[11].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[8].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[15].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[13].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[8].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[12].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[13].p;
                        prim->x3.w = *((HwWPtr *)D_80116358)[14].p;
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;

                        uvIdx += 1;
                        uv0 = (s32 *)&((HwUv4 *)D_80110078)[uvIdx];
                        *(s32 *)&prim->u0 = uv0[0];
                        *(s32 *)&prim->u1 = uv0[1];
                        *(s32 *)&prim->u2 = uv0[2];
                        *(s32 *)&prim->u3 = uv0[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[12].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[7].p;
                        prim->x2.w = *((HwWPtr *)D_80116358)[14].p;
                        prim->x3.w = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                        prim->r0 = col;
                        prim->tag.addr = otSub->addr;
                        otSub->addr = (u32)prim;
                        prim++;
                    }

                    maxZ = p18C->z[2];
                    if (maxZ < p18C->z[0]) {
                        maxZ = p18C->z[0];
                    }
                    if (maxZ < p1CC->z[2]) {
                        maxZ = p1CC->z[2];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ >= 0x47) {
                        prevPt3 = prevIdx * 0x144;
                        vbase = (s32)((HwRoadElem *)D_800BE558)[0].vtx;
                        gte_hide(vbase);
                        prevPt = (s16 *)(prevPt3 + vbase);
                        D_80116358[-11].p->x = (prevPt[0] + prevPt[8]) >> 1;
                        D_80116358[-11].p->y = (prevPt[1] + prevPt[9]) >> 1;
                        seg = (HwRoadElem *)(segIdx * 0x144 + vbase);
                        D_80116358[-11].p->z = (prevPt[2] + prevPt[10]) >> 1;
                        D_80116358[-10].p->x = (((s16 *)seg)[0] + ((s16 *)seg)[8]) >> 1;
                        D_80116358[-10].p->y = (((s16 *)seg)[1] + ((s16 *)seg)[9]) >> 1;
                        D_80116358[-10].p->z = (((s16 *)seg)[2] + ((s16 *)seg)[10]) >> 1;

                        vtxOut = ((HwSpRoad *)D_80110BB8)->sp108;
                        p160 = ((HwSpRoad *)D_80110BB8)->sp160;
                        for (k = 0; k < 2; k++, p160++, vtxOut++) {
                            gte_ldv0(vtxOut);
                            gte_rtps();
                            gte_stsxy_mk(p160);
                        }

                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv2[0];
                        *(s32 *)&prim->u1 = uv2[1];
                        *(s32 *)&prim->u2 = uv2[2];
                        *(s32 *)&prim->u3 = uv2[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[2];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[2];
                        prim->x2.w = *((HwWPtr *)D_80116358)[5].p;
                        *(s32 *)&prim->x3 = *((HwWPtr *)D_80116358)[6].p;
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr = (u32)prim;
                        prim++;

                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv3[0];
                        *(s32 *)&prim->u1 = uv3[1];
                        *(s32 *)&prim->u2 = uv3[2];
                        *(s32 *)&prim->u3 = uv3[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[5].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[6].p;
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr = (u32)prim;
                        prim++;
                    }

                    maxZ = p18C->z[3];
                    if (maxZ < p18C->z[0]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[2]) {
                        maxZ = p1CC->z[3];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[1];
                    }
                    if (maxZ >= 0x47) {
                        prevPt3 = prevIdx * 0x144;
                        vbase = (s32)((HwRoadElem *)D_800BE558)[0].vtx;
                        gte_hide(vbase);
                        prevPt3 = prevPt3 + vbase;
                        D_80116358[-11].p->x = (((s16 *)prevPt3)[4] + ((s16 *)prevPt3)[12]) >> 1;
                        D_80116358[-11].p->y = (((s16 *)prevPt3)[5] + ((s16 *)prevPt3)[13]) >> 1;
                        D_80116358[-11].p->z = (((s16 *)prevPt3)[6] + ((s16 *)prevPt3)[14]) >> 1;
                        k = 0;
                        gte_barrier();
                        prevPt3 = segIdx * 0x144 + vbase;
                        vbase = (s32)D_80110BB8;
                        D_80116358[-10].p->x = (((s16 *)prevPt3)[4] + ((s16 *)prevPt3)[12]) >> 1;
                        vtxOut = ((HwSpRoad *)vbase)->sp108;
                        D_80116358[-10].p->y = (((s16 *)prevPt3)[5] + ((s16 *)prevPt3)[13]) >> 1;
                        p160 = ((HwSpRoad *)vbase)->sp160;
                        D_80116358[-10].p->z = (((s16 *)prevPt3)[6] + ((s16 *)prevPt3)[14]) >> 1;
                        for (; k < 2; k++, p160++, vtxOut++) {
                            gte_ldv0(vtxOut);
                            gte_rtps();
                            gte_stsxy_mk(p160);
                        }

                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv2[0];
                        *(s32 *)&prim->u1 = uv2[1];
                        *(s32 *)&prim->u2 = uv2[2];
                        *(s32 *)&prim->u3 = uv2[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[3];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[3];
                        prim->x2.w = *((HwWPtr *)D_80116358)[5].p;
                        *(s32 *)&prim->x3 = *((HwWPtr *)D_80116358)[6].p;
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr = (u32)prim;
                        prim++;

                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv3[0];
                        *(s32 *)&prim->u1 = uv3[1];
                        *(s32 *)&prim->u2 = uv3[2];
                        *(s32 *)&prim->u3 = uv3[3];
                        prim->x0.w = *((HwWPtr *)D_80116358)[5].p;
                        prim->x1.w = *((HwWPtr *)D_80116358)[6].p;
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr = (u32)prim;
                        prim++;
                    }
                } else {
                    gte_SetRotMatrix(&D_800BD55C);
                    gte_SetTransMatrix_mm(&D_800BD55C);
                    prevIdx = segIdx - 1;
                    if (prevIdx < 0) {
                        prevIdx = segIdx + 0x4F;
                    }
                    maxZ = p18C->z[0];
                    if (maxZ < p18C->z[1]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ < p1CC->z[1]) {
                        maxZ = p1CC->z[1];
                    }
                    prevPt = ((HwRoadElem *)D_800BE558)[prevIdx].vtx;
                    D_80116358[-11].p->x = (prevPt[4] + prevPt[0]) >> 1;
                    otSub = (HwTag *)((maxZ * 4 + (s32)arg0) + 0x340);
                    D_80116358[-11].p->y = (prevPt[5] + prevPt[1]) >> 1;
                    seg = (HwRoadElem *)((HwRoadElem *)D_800BE558)[segIdx].vtx;
                    D_80116358[-11].p->z = (prevPt[6] + prevPt[2]) >> 1;
                    D_80116358[-10].p->x = (((s16 *)seg)[0] + ((s16 *)seg)[4]) >> 1;
                    D_80116358[-10].p->y = (((s16 *)seg)[1] + ((s16 *)seg)[5]) >> 1;
                    D_80116358[-10].p->z = (((s16 *)seg)[2] + ((s16 *)seg)[6]) >> 1;

                    vtxOut = ((HwSpRoad *)D_80110BB8)->sp108;
                    p160 = ((HwSpRoad *)D_80110BB8)->sp160;
                    for (k = 0; k < 2; k++, p160++, vtxOut++) {
                        gte_ldv0(vtxOut);
                        gte_rtps();
                        gte_stsxy_mk(p160);
                    }

                    texIdx = seg2->tex46;

                    uv0 = (s32 *)&((HwUv4 *)D_8010FDC4)[texIdx * 2];
                    *(s32 *)&prim->u0 = uv0[0];
                    *(s32 *)&prim->u1 = uv0[1];
                    *(s32 *)&prim->u2 = uv0[2];
                    *(s32 *)&prim->u3 = uv0[3];
                    prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                    prim->x1.w = *((HwWPtr *)D_80116358)[5].p;
                    prim->x2.w = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                    prim->x3.w = *((HwWPtr *)D_80116358)[6].p;
                    prim->r0 = col;
                    prim->tag.addr = otSub->addr;
                    otSub->addr = (u32)prim;
                    prim++;

                    uvIdx = (texIdx * 2) | 1;
                    uv0 = (s32 *)&((HwUv4 *)D_8010FDC4)[uvIdx];
                    *(s32 *)&prim->u0 = uv0[0];
                    *(s32 *)&prim->u1 = uv0[1];
                    *(s32 *)&prim->u2 = uv0[2];
                    *(s32 *)&prim->u3 = uv0[3];
                    prim->x0.w = *((HwWPtr *)D_80116358)[5].p;
                    prim->x1.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                    prim->x2.w = *((HwWPtr *)D_80116358)[6].p;
                    prim->x3.w = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                    prim->r0 = col;
                    prim->tag.addr = otSub->addr;
                    otSub->addr = (u32)prim;
                    prim++;

                    maxZ = p18C->z[2];
                    if (maxZ < p18C->z[0]) {
                        maxZ = p18C->z[0];
                    }
                    if (maxZ < p1CC->z[2]) {
                        maxZ = p1CC->z[2];
                    }
                    if (maxZ < p1CC->z[0]) {
                        maxZ = p1CC->z[0];
                    }
                    if (maxZ < (0x1000 - D_800B4218)) {
                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv1[0];
                        *(s32 *)&prim->u1 = uv1[1];
                        *(s32 *)&prim->u2 = uv1[2];
                        *(s32 *)&prim->u3 = uv1[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[2];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[2];
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[0];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[0];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B4218].addr = (u32)prim;
                        prim++;
                    }

                    maxZ = p18C->z[3];
                    if (maxZ < p18C->z[1]) {
                        maxZ = p18C->z[1];
                    }
                    if (maxZ < p1CC->z[3]) {
                        maxZ = p1CC->z[3];
                    }
                    if (maxZ < p1CC->z[1]) {
                        maxZ = p1CC->z[1];
                    }
                    if (maxZ < (0x1000 - D_800B421C)) {
                        prim->r0 = col;
                        *(s32 *)&prim->u0 = uv1[0];
                        *(s32 *)&prim->u1 = uv1[1];
                        *(s32 *)&prim->u2 = uv1[2];
                        *(s32 *)&prim->u3 = uv1[3];
                        prim->x0.w = ((HwSpRoad *)D_80110BB8)->p18C[3];
                        prim->x1.w = ((HwSpRoad *)D_80110BB8)->p1CC[3];
                        prim->x2.w = ((HwSpRoad *)D_80110BB8)->p18C[1];
                        *(s32 *)&prim->x3 = ((HwSpRoad *)D_80110BB8)->p1CC[1];
                        prim->tag.addr = (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr;
                        (((HwOtCtx *)arg0)->ot + maxZ)[D_800B421C].addr = (u32)prim;
                        prim++;
                    }
                }
            }

            if ((spA8 | spB0) != 0) {
                spB8 = i;
            }
            p18C->xy[0] = p1CC->xy[0];
            p18C->xy[1] = p1CC->xy[1];
            p18C->xy[2] = p1CC->xy[2];
            p18C->xy[3] = p1CC->xy[3];
            p18C->z[0] = p1CC->z[0];
            p18C->z[1] = p1CC->z[1];
            p18C->z[2] = p1CC->z[2];
            p18C->z[3] = p1CC->z[3];
        }
        i += 1;
    } while (i < 0x50);
    ((HwOtCtx *)arg0)->prim = prim;
}

void func_800A2ADC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    HwSrc *s;
    HwEntX *d;
    HwMdlB *m;
    u16 *p;
    u8 *q;
    s32 l[4];
    s32 r;
    s32 c;
    s32 t;
    s32 k;
    s32 i;

    s = (HwSrc *)arg1;
    d = (HwEntX *)D_8010EA34;
    ((u16 *)d)[0] = s->m[0];
    ((u16 *)d)[1] = s->m[1];
    ((u16 *)d)[2] = s->m[2];
    ((u16 *)d)[3] = s->m[3];
    ((u16 *)d)[4] = s->m[4];
    ((u16 *)d)[5] = s->m[5];
    ((u16 *)d)[6] = s->m[6];
    ((u16 *)d)[7] = s->m[7];
    ((u16 *)d)[8] = s->m[8];
    d->unk14 = s->t[0];
    d->unk18 = s->t[1];
    d->unk1C = s->t[2];
    if (s->f24 != (u8 *)&D_8010EB90) {
        func_8003A63C(s->f24 + 4, d, d);
    }
    ((HwEntX *)D_8010EA34)->unk14 = ((HwEntX *)D_8010EA34)->unk14 - D_800B41C8.x;
    ((HwEntX *)D_8010EA34)->unk18 = ((HwEntX *)D_8010EA34)->unk18 - D_800B41C8.y;
    ((HwEntX *)D_8010EA34)->unk1C = ((HwEntX *)D_8010EA34)->unk1C - D_800B41C8.z;
    gte_SetRotMatrix(D_801163E8);
    gte_ldmcol_m((HwEntX *)D_8010EA34);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m((HwEntX *)D_8010EA34);
    p = (u16 *)D_8010EA34 + 1;
    gte_ldmcol_m(p);
    gte_mvmva(1, 0, 3, 3, 0);
    p = (u16 *)D_8010EA34 + 1;
    gte_stir3h_m(p);
    p = (u16 *)D_8010EA34 + 2;
    gte_ldmcol_m(p);
    gte_mvmva(1, 0, 3, 3, 0);
    p = (u16 *)D_8010EA34 + 2;
    gte_stir3h_m(p);
    gte_SetTransMatrix_m(D_801163E8);
    gte_ldv0w_m((u8 *)D_8010EA34 + 0x14);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m((u8 *)D_8010EA34 + 0x14);
    gte_SetRotMatrix_mm((HwEntX *)D_8010EA34);
    gte_SetTransMatrix_m((HwEntX *)D_8010EA34);
    c = func_800ACCDC(&((HwEntX *)D_8010EA34)->unk14, (*(HwMdlB **)arg1)->f1C);
    if (((HwEntX *)D_8010EA34)->unk1C < D_80116424 + 0x3E8) {
        c &= 1;
    } else {
        c = 0;
    }
    if (c != 0) {
        m = *(HwMdlB **)arg1;
        if (m->n != 0) {
            q = m->p10;
            r = *(s32 *)(arg0 + 0x5098);
            for (i = 0; i < (*(HwMdlB **)arg1)->n; i++) {
                k = (s16)arg2 * 4 + 0x98;
                r = func_800B404C(q, r, arg0 + k);
                q += 0x28;
            }
            *(s32 *)(arg0 + 0x5098) = r;
        } else {
            l[0] = m->fC;
            l[1] = *(s32 *)(arg0 + 0x5090);
            t = (s16)arg2 * 4;
            t += 0x98;
            l[2] = arg0 + t;
            l[3] = *(s32 *)arg1;
            *(s32 *)(arg0 + 0x5090) = func_800B3BFC(l);
        }
    }
}

void func_800A2F4C(s32 arg0, s32 arg1, s32 arg2) {
    s32 *t;
    s32 r;
    u8 *p;
    s32 i;

    t = (s32 *)D_8010EA34;
    t[5] = 0;
    t[6] = (s16)arg2;
    t[7] = 0;
    if ((D_8010EAE0 & 0xFF) == 0) {
        gte_SetRotMatrix((u8 *)D_801163E8 + 0x80);
    } else {
        gte_SetRotMatrix(D_801163E8);
    }
    gte_SetTransMatrix_m((s32 *)D_8010EA34);
    r = *(s32 *)(arg0 + 0x5098);
    p = (*(HwMdl **)arg1)->p10;
    for (i = 0; i < (*(HwMdl **)arg1)->n; i++) {
        r = func_800B3EC0(p, r, arg0 + 0x5038);
        p += 0x28;
    }
    *(s32 *)(arg0 + 0x5098) = r;
}

void func_800A30A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 l[4];
    s32 *t;

    t = (s32 *)D_8010EA34;
    t[5] = 0;
    t[6] = (s16)arg2;
    t[7] = 0;
    if ((D_8010EAE0 & 0xFF) == 0) {
        gte_SetRotMatrix((u8 *)D_801163E8 + 0x80);
    } else {
        gte_SetRotMatrix(D_801163E8);
    }
    gte_SetTransMatrix_m((s32 *)D_8010EA34);
    l[0] = *(s32 *)(*(s32 *)arg1 + 0xC);
    l[1] = *(s32 *)(arg0 + 0x5090);
    l[2] = arg0 + 0x5038;
    l[3] = *(s32 *)arg1;
    *(s32 *)(arg0 + 0x5090) = func_800B3D28(l);
}

s32 func_800A31C8(s32 arg0, s32 arg1, HwEntX *arg2) {
    HwSrc *s;
    u16 *p;
    s32 r;

    s = (HwSrc *)arg1;
    ((u16 *)arg2)[0] = s->m[0];
    ((u16 *)arg2)[1] = s->m[1];
    ((u16 *)arg2)[2] = s->m[2];
    ((u16 *)arg2)[3] = s->m[3];
    ((u16 *)arg2)[4] = s->m[4];
    ((u16 *)arg2)[5] = s->m[5];
    ((u16 *)arg2)[6] = s->m[6];
    ((u16 *)arg2)[7] = s->m[7];
    ((u16 *)arg2)[8] = s->m[8];
    arg2->unk14 = s->t[0];
    arg2->unk18 = s->t[1];
    arg2->unk1C = s->t[2];
    if (s->f24 != (u8 *)&D_8010EB90) {
        func_8003A63C(s->f24 + 4, arg2);
    }
    arg2->unk14 = arg2->unk14 - D_800B41C8.x;
    arg2->unk18 = arg2->unk18 - D_800B41C8.y;
    arg2->unk1C = arg2->unk1C - D_800B41C8.z;
    gte_SetRotMatrix(D_801163E8);
    gte_ldmcol_m(arg2);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(arg2);
    p = (u16 *)arg2 + 1;
    gte_ldmcol_m(p);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(p);
    p = (u16 *)arg2 + 2;
    gte_ldmcol_m(p);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(p);
    gte_SetTransMatrix_m(D_801163E8);
    gte_ldv0w_m(&arg2->unk14);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m(&arg2->unk14);
    gte_SetRotMatrix(arg2);
    gte_SetTransMatrix_m(arg2);
    r = func_800AC9C0(&arg2->unk14);
    if (r != 0) {
        return (s32)arg2;
    }
    return 0;
}

void func_800A34A4(HwDrawCtx *arg0) {
    func_800AF640(arg0, D_80110B90, 0x55, 0x18, 1);
    func_800AF858(arg0, 2, 0x12, 0x14, 0x6C, 0x14, 0, 0x20, 0x6C, 0x14, 0);
    func_800AF41C(arg0, D_800BDFB4, 0xF8, 0x1A, 1);
    func_800AF858(arg0, 1, 0xC8, 0x14, 0x6D, 0x1B, 0, 0, 0x6D, 0x1B, 0);
    if (D_8011639C == 1) {
        func_800AF858(arg0, 1, 0x64, 0x50, 0x76, 0x3A, 0, 0x3C, 0x76, 0x3A, 0);
    }
    if (D_8011639C == 2) {
        func_800AF858(arg0, 1, 0x64, 0x50, 0x75, 0x38, 0x82, 0x3C, 0x75, 0x38, 0);
    }
    if (D_8011639C == 3) {
        func_800AF858(arg0, 1, 0x64, 0x50, 0x73, 0x3E, 0, 0x81, 0x73, 0x3E, 0);
    }
}

void func_800A3668(void) {
    s32 i;
    s32 j;

    func_80044A68(&D_80116358, 0, 1, func_8004656C(1, 1, 0x300, 0) & 0xFFFF, 0);
    func_800A3AF8();
    func_800AD0A4();
    func_800A3F98();
    for (i = 0; i < 0xB5; i++) {
        D_800BD81C[i] = (s32)func_800A3FE8(i);
    }
    func_800AC518();
    func_800A7050();
    func_800A5BA8();
    func_800AC680();
    func_800AB674();
    func_800AD534();
    func_800AD374();
    func_800AF990();
    func_800AFE98();
    D_801163E8->unkAA = 0;
    D_801163E8->unkAC = 0;
    D_801163E8->unkB2 = 0;
    D_801163E8->unkB4 = 0;
    D_801163E8->unkBA = -0x5A;
    D_801163E8->unkBC = 0;
    D_801163E8->unkC2 = -0x5A;
    D_801163E8->unkC4 = 0;
    for (j = 0; j < 0x50; j++) {
        D_800BE5A4[j].unk0 = j - j / 8 * 8;
        func_800A5D6C();
        D_8010EB88 += 1;
    }
}

void func_800A37C4(void) {
    u8 **s1;

    func_80043814(&D_800C4C4C, 0, 0, 0x140, 0xF0);
    func_800438D4((DispEnv *)((u8 *)&D_800C4C4C + 0x5C), 0, 0xF0, 0x140, 0xF0);
    func_80043814(&D_800E8FAC, 0, 0xF0, 0x140, 0xF0);
    func_800438D4(&D_800E9008, 0, 0, 0x140, 0xF0);
    D_800C4C64 = 0;
    D_800E8FC4 = 0;
    D_800C4C65 = 0;
    D_800C4C66 = 0;
    D_800C4C67 = 0;
    D_800E8FC5 = 0;
    D_800E8FC6 = 0;
    D_800E8FC7 = 0;
    func_8003B6BC(0xA0, 0x78);
    func_8003B6DC(0x12C);
    func_80043D3C(1);
    func_8003B67C(0x80, 0x80, 0x80);
    func_8003B69C(0, 0, 0);
    func_80039BE0(0x1964, 0x2CEC, 0x12C);
    s1 = (u8 **)((u8 *)&D_800C4C4C + 0x5088);
    func_800A39E0((s32)s1);
    func_800A39E0((s32)&D_800EE034);
    func_800A3AA0(s1);
    func_800A3AA0(&D_800EE034);
    func_80044244((s32)((u8 *)&D_800C4C4C + 0x98), 0x1000);
    func_80044244((s32)&D_800E9044, 0x1000);
    func_80044244((s32)((u8 *)&D_800C4C4C + 0x5038), 0x14);
    func_80044244((s32)&D_800EDFE4, 0x14);
    func_80044244((s32)((u8 *)&D_800C4C4C + 0x70), 0xA);
    func_80044244((s32)&D_800E901C, 0xA);
    D_80110A90 = (s32)&D_800C4C4C;
}

void func_800A397C(void) {
    func_80044244(D_80110A90 + 0x98, 0x1000);
    func_80044244(D_80110A90 + 0x5038, 0x14);
    func_80044244(D_80110A90 + 0x70, 0xA);
    func_800A3AA0(D_80110A90 + 0x5088);
}

void func_800A39E0(s32 arg0) {
    s32 i;

    do {
        for (i = 0; i < 2500; i++) {
            func_800468C0((void *)(arg0 + 0x20 + i * 0x1C));
        }
    } while (0);
    do {
        for (i = 0; i < 2; i++) {
            func_80046910((void *)(arg0 + 0x11190 + i * 0x24));
        }
    } while (0);
    do {
        for (i = 0; i < 800; i++) {
            func_800468AC((void *)(arg0 + 0x111D8 + i * 0x20));
        }
    } while (0);
    do {
        for (i = 0; i < 800; i++) {
            func_800468FC((void *)(arg0 + 0x175D8 + i * 0x28));
        }
    } while (0);
}

void func_800A3AA0(u8 **arg0) {
    u8 *p = (u8 *)arg0;

    arg0[0] = p + 0x20;
    arg0[1] = p + 0x20;
    arg0[2] = p + 0x20;
    arg0[3] = p + 0x11190;
    arg0[4] = p + 0x111D8;
    arg0[5] = p + 0x175D8;
    arg0[6] = p + 0x1F2D8;
    arg0[7] = p + 0x1F2D8;
}

void func_800A3AF8(void) {
    s32 i;

    func_800A3BC8(&D_8010EB90, 0);
    D_8010EBBC = 0;
    D_8010EA38 = 0;
    for (i = 0; i < 400; i++) {
        D_800BDFCC[i] = i + 1;
    }
    for (i = 0; i < 10; i++) {
        D_800BE33C[i].unk0 = D_80116444[i];
        D_80116474[i].unk0 = D_800BE308[i];
        D_800BE338[i].unk0 = 0;
        D_80116478[i].unk0 = 0;
    }
}

void func_800A3BC8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 4) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x14) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_8010EB90;
    M2C_FIELD(arg0, s16 *, 0x2A) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

s32 func_800A3C18(s16 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s16 arg9, s16 arg10) {
    s16 rot[4];
    s16 idx;
    u8 *n;

    idx = func_800A3E98();
    n = D_800B6D50[idx];
    func_800A3EFC(n, (u8 *)arg4);
    *(s32 *)(n + 0) = D_800BD81C[arg0];
    *(s16 *)(n + 0x2A) = idx;
    *(s16 *)(n + 0x28) = arg0;
    rot[0] = arg8;
    rot[1] = arg9;
    rot[2] = arg10;
    func_8003BF8C(rot, n + 4);
    *(s32 *)(n + 0x18) = arg5;
    *(s32 *)(n + 0x1C) = arg6;
    *(s32 *)(n + 0x20) = arg7;
    return (s32)n;
}

void func_800A3D24(void *arg0, M2C_UNK arg1, void *arg2) {
    func_8003C21C(arg1, arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 8);
}

u8 *func_800A3D84(s16 arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s16 idx;
    u8 *n;
    u8 pad[4];

    idx = func_800A3E98();
    n = D_800B6D50[idx];
    func_800A3EFC(n, arg1);
    *(s32 *)(n + 0) = D_800BD81C[arg0];
    *(s16 *)(n + 0x28) = arg0;
    *(s16 *)(n + 0x2A) = idx;
    func_8003C21C(arg3, n + 4);
    *(s32 *)(n + 0x18) = arg2[0];
    *(s32 *)(n + 0x1C) = arg2[1];
    *(s32 *)(n + 0x20) = arg2[2];
    return n;
}

void func_800A3E64(void *arg0) {
    func_800A3F78(arg0);
    func_800A3ECC(M2C_FIELD(arg0, s16 *, 0x2A));
}

s16 func_800A3E98(void) {
    s16 i;

    i = D_8010EA38;
    D_8010EA38 = D_800BDFCC[i];
    return i;
}

void func_800A3ECC(s16 arg0) {
    s16 temp_v0;

    temp_v0 = D_8010EA38;
    D_8010EA38 = arg0;
    D_800BDFCC[arg0] = temp_v0;
}

void func_800A3EFC(u8 *arg0, u8 *arg1) {
    s16 depth;

    *(u8 **)(arg0 + 0x24) = arg1;
    depth = *(s16 *)(arg1 + 0x2C) + 1;
    *(s16 *)(arg0 + 0x2C) = depth;
    *(u8 **)(arg0 + 0x30) = D_80116474[depth].unk0;
    *(u8 **)(arg0 + 0x34) = *(u8 **)(*(u8 **)(arg0 + 0x30) + 0x34);
    *(u8 **)(D_80116474[depth].unk0 + 0x34) = arg0;
    D_80116474[depth].unk0 = arg0;
}

void func_800A3F78(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x34) = (void *) M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x30) = (void *) M2C_FIELD(arg0, void **, 0x30);
}

void func_800A3F98(void) {
    D_800BDFBC = 0;
    D_8010EBD0 = 0;
    D_800BE304 = 0;
    D_800C4C3C = D_800B4258;
    D_80110AA8 = D_800B425C;
    D_800BD7EC = D_800B4254;
}

HwSegObj *func_800A3FE8(s32 arg0) {
    HwSegObj *p;
    HwSeg *e;
    s32 a;
    s32 b;

    p = func_800A40B0();
    e = (HwSeg *)(D_800BD7EC + arg0 * 0x18);
    a = e->unk0;
    b = e->unk2;
    p->unk16 = e->unk4;
    p->unk14 = e->unkC;
    p->unk1A = e->unk8;
    p->unk18 = e->unk10;
    p->unk2 = 0;
    p->unk4 = a;
    p->unk6 = b;
    p->unk8 = 0;
    p->unk0 = a + b;
    p->unkC = func_800A40DC(a);
    p->unk10 = func_800A4110(b);
    p->unk1C = ((HwSeg *)(D_800BD7EC + arg0 * 0x18))->unk14;
    return p;
}

void *func_800A40B0(void) {
    s32 temp_v0;

    temp_v0 = D_800BE304 * 0x20;
    D_800BE304 += 1;
    return D_8010D30C + temp_v0;
}

s32 func_800A40DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_800BDFBC * 0x24;
    D_800BDFBC += arg0;
    return temp_v0 + D_800C4C3C;
}

s32 func_800A4110(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_8010EBD0 * 0x28;
    D_8010EBD0 += arg0;
    return temp_v0 + D_80110AA8;
}

void func_800A4144(void) {
    Unk80046D0C sp10;
    s32 i;

    for (i = 0; i < 0x34; i++) {
        func_800A4914(D_800B42EC[i]);
        func_80046CFC(D_800B42EC[i]);
        func_80046D0C(&sp10);
    }

    D_800BD7F0[0] = func_8004656C(1, 1, 0x2C0, 0x100);
    D_80116690[0] = func_80046634(0, 0x1FD);
    D_800BD7F0[1] = func_8004656C(1, 1, 0x2C0, 0x100);
    D_80116690[1] = func_80046634(0, 0x1FD);
    D_800BD7F0[2] = func_8004656C(1, 1, 0x2C0, 0x100);
    D_80116690[2] = func_80046634(0, 0x1FD);

    D_800BC684 = func_8004656C(0, 1, 0x280, 0);
    D_801163BC = func_80046634(0, 0x1E0);
    D_800BC686 = func_8004656C(0, 1, 0x280, 0x40);
    D_801163BE = func_80046634(0, 0x1E1);
    D_800BC688 = func_8004656C(0, 1, 0x280, 0x80);
    D_801163C0 = func_80046634(0x20, 0x1E0);
    D_800BC68A = func_8004656C(0, 1, 0x280, 0xC0);
    D_801163C2 = func_80046634(0x10, 0x1E0);
    D_800BC68C = func_8004656C(1, 1, 0x2C0, 0x40);
    D_801163C4 = func_80046634(0, 0x1FE);
    D_800BC68E = func_8004656C(0, 1, 0x240, 0xC0);
    D_801163C6 = func_80046634(0xF0, 0x1E3);
    D_800BC690 = func_8004656C(0, 1, 0x240, 0x40);
    D_801163C8 = func_80046634(0xF0, 0x1E2);
    D_800BC692 = func_8004656C(0, 1, 0x240, 0x80);
    D_801163CA = func_80046634(0xF0, 0x1E4);
    D_800BC694 = func_8004656C(0, 1, 0x2C0, 0);
    D_801163CC = func_80046634(0xF0, 0x1E1);
    D_800BC696 = func_8004656C(0, 1, 0x2C0, 0xC0);
    D_801163CE = func_80046634(0xF0, 0x1E5);
    D_800BC698 = func_8004656C(0, 1, 0x300, 0xC0);
    D_801163D0 = func_80046634(0xF0, 0x1E0);
    D_801163FC = func_80046634(0x30, 0x1E0);
    D_800BD538 = func_8004656C(0, 1, 0x300, 0);
    D_801163FE = func_80046634(0x40, 0x1E0);
    D_800BD53A = func_8004656C(0, 1, 0x300, 0);
    D_80116400 = func_80046634(0x50, 0x1E0);
    D_800BD53C = func_8004656C(0, 1, 0x300, 0);
    D_80116402 = func_80046634(0x60, 0x1E0);
    D_800BD53E = func_8004656C(0, 1, 0x300, 0);
    D_80116404 = func_80046634(0x70, 0x1E0);
    D_800BD540 = func_8004656C(0, 1, 0x300, 0);
    D_80116406 = func_80046634(0x80, 0x1E0);
    D_800BD542 = func_8004656C(0, 1, 0x300, 0);
    D_80116408 = func_80046634(0x90, 0x1E0);
    D_800BD544 = func_8004656C(0, 1, 0x300, 0);
    D_8011640A = func_80046634(0xA0, 0x1E0);
    D_800BD546 = func_8004656C(0, 1, 0x300, 0);
    D_800C4A98 = func_80046634(0, 0x1E5);
    D_8010FD7C = func_8004656C(0, 1, 0x240, 0);
    D_80116674 = func_80046634(0x30, 0x1E2);
    D_800BD590 = func_8004656C(0, 1, 0x208, 0);

    {
        HwHudSlot *hud;
        gte_reg_a0(ra0);
        gte_reg_a1(ra1);
        gte_reg_a2(ra2);
        gte_reg_a3(ra3);
        gte_reg_t0(hud_r);
        ra0 = 1;
        ra1 = 1;
        ra2 = 0x140;
        ra3 = 0x100;
        gte_copyn(ra0, ra0);
        gte_copyn(ra1, ra1);
        gte_copyn(ra2, ra2);
        gte_copyn(ra3, ra3);
        hud_r = (s32)D_80110D28;
        gte_copyn(hud_r, hud_r);
        hud = (HwHudSlot *)hud_r;
        hud[0].hx0 = 0xD9;
        D_80110D28[0].hy0 = 0x28;
        D_80110D28[0].hx1 = 0xDC;
        D_80110D28[0].hy1 = 0x31;
        D_80110D28[0].hu[0] = 0;
        D_80110D28[0].hv[0] = 0;
        D_80110D28[0].hu[1] = 0x5C;
        D_80110D28[0].hv[1] = 0x2A;
        D_80110D28[0].hu[2] = 0x6A;
        D_80110D28[0].hv[2] = 0x2A;
        D_80110D28[0].hu[3] = 0x78;
        D_80110D28[0].hv[3] = 0x2A;
        D_80110D28[0].hw = 0x54;
        D_80110D28[0].hh = 0x10;
        D_80110D28[0].hs = 0xE;
        D_80110D28[0].hpad = 0x45;

        D_80110D28[-2].hx0 = 0xD9;
        D_80110D28[-2].hy0 = 0x14;
        D_80110D28[-2].hx1 = 0xDC;
        D_80110D28[-2].hy1 = 0x1D;
        D_80110D28[-2].hu[0] = 0;
        D_80110D28[-2].hv[0] = 0;
        D_80110D28[-2].hu[1] = 0x5C;
        D_80110D28[-2].hv[1] = 0xE;
        D_80110D28[-2].hu[2] = 0x6A;
        D_80110D28[-2].hv[2] = 0xE;
        D_80110D28[-2].hu[3] = 0x78;
        D_80110D28[-2].hv[3] = 0xE;
        D_80110D28[-2].hw = 0x54;
        D_80110D28[-2].hh = 0x10;
        D_80110D28[-2].hs = 0xE;
        D_80110D28[-2].hpad = 0x45;

        D_80110D28[-1].hx0 = 0x14;
        D_80110D28[-1].hy0 = 0x14;
        D_80110D28[-1].hx1 = 0x25;
        D_80110D28[-1].hy1 = 0x1D;
        D_80110D28[-1].hu[0] = 0;
        D_80110D28[-1].hv[0] = 0x10;
        D_80110D28[-1].hu[1] = 0x5C;
        D_80110D28[-1].hv[1] = 0x1C;
        D_80110D28[-1].hu[2] = 0x6A;
        D_80110D28[-1].hv[2] = 0x1C;
        D_80110D28[-1].hu[3] = 0x78;
        D_80110D28[-1].hv[3] = 0x1C;
        D_80110D28[-1].hw = 0x54;
        D_80110D28[-1].hh = 0x10;
        D_80110D28[-1].hs = 0xE;
        D_80110D28[-1].hpad = 1;

        D_80110D28[-3].hx0 = 0x14;
        D_80110D28[-3].hy0 = 0x28;
        D_80110D28[-3].hx1 = 0x25;
        D_80110D28[-3].hy1 = 0x31;
        D_80110D28[-3].hu[0] = 0;
        D_80110D28[-3].hv[0] = 0x10;
        D_80110D28[-3].hu[1] = 0x5C;
        D_80110D28[-3].hv[1] = 0;
        D_80110D28[-3].hu[2] = 0x6A;
        D_80110D28[-3].hv[2] = 0;
        D_80110D28[-3].hu[3] = 0x78;
        D_80110D28[-3].hv[3] = 0;
        D_80110D28[-3].hw = 0x54;
        D_80110D28[-3].hh = 0x10;
        D_80110D28[-3].hs = 0xE;
        D_80110D28[-3].hpad = 1;

        hud[-4].hx0 = 0x74;
        ((u16 *)&D_80110CD4)[3] = 0xC8;
        ((u16 *)&D_80110CD4)[4] = 0x8D;
        hud[-4].hy1 = 0xD9;
        hud[-4].hu[0] = 0;
        hud[-4].hv[0] = 0x20;
        hud[-4].hu[1] = 0x5C;
        hud[-4].hv[1] = 0x38;
        hud[-4].hu[2] = 0x72;
        hud[-4].hv[2] = 0x38;
        hud[-4].hu[3] = 0x88;
        hud[-4].hv[3] = 0x38;
        hud[-4].hw = 0x5C;
        hud[-4].hh = 0x18;
        hud[-4].hs = 0x16;
        hud[-4].hpad = 1;
        D_80116368 = func_8004656C(ra0, ra1, ra2, ra3);
    }
    D_80110B8C = func_80046634(0, 0x1F4);
}

void func_800A4914(s32 arg0) {
    Unk80046D0C sp10;

    func_80046CFC(arg0);
loop_1:
    if (func_80046D0C(&sp10) != 0) {
        if (sp10.a_arg != 0) {
            func_80044000(sp10.a, (void *) sp10.a_arg);
        }
        if (sp10.b_arg != 0) {
            func_80044000(sp10.b, (void *) sp10.b_arg);
        }
        goto loop_1;
    }
}

s32 func_800A4984(void) {
    s32 i;
    u8 *uvB;
    u8 *quad;
    u8 *uvA;
    s32 more;
    u8 *obj1;
    u8 *obj10;
    u8 *obj2;
    u8 *obj3;
    u8 *obj4;
    u8 *obj5;
    u8 *obj6;
    u8 *obj7;
    u8 *obj8;
    u8 *obj9;

    i = 0;
    M2C_FIELD(&D_8010FBF0, u8 *, 0) = 0;
    D_8010FBF1 = 0;
    D_8010FBF4 = 0xFF;
    D_8010FBF5 = 0;
    D_8010FBF8 = 0;
    D_8010FBF9 = 0x3F;
    D_8010FBFC = 0xFF;
    D_8010FBFD = 0x3F;
    D_8010FBF6 = D_800BC684;
    D_8010FBF2 = D_801163BC;
    func_800A535C(&D_8010FBF0, 0);
    uvB = (u8 *)&D_8010EAE4;
    uvA = (u8 *)&D_8010EA3C;
    func_800A59D8(&D_8010FBF0, 0);
    obj1 = &D_8010FBF0 + 0x10;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x10) = 0;
    D_8010FC01 = 0x40;
    D_8010FC04 = 0xFF;
    D_8010FC05 = 0x40;
    D_8010FC08 = 0;
    D_8010FC09 = 0x7F;
    D_8010FC0C = 0xFF;
    D_8010FC0D = 0x7F;
    D_8010FC06 = D_800BC686;
    D_8010FC02 = D_801163BE;
    func_800A535C(obj1, 1);
    func_800A59D8(obj1, 1);
    obj2 = &D_8010FBF0 + 0x20;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x20) = 0;
    D_8010FC11 = 0x80;
    D_8010FC19 = 0xBF;
    D_8010FC14 = 0xFF;
    D_8010FC15 = 0x80;
    D_8010FC18 = 0;
    D_8010FC1C = 0xFF;
    D_8010FC1D = 0xBF;
    D_8010FC16 = D_800BC688;
    D_8010FC12 = D_801163C0;
    func_800A535C(obj2, 2);
    func_800A59D8(obj2, 2);
    obj3 = &D_8010FBF0 + 0x30;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x30) = 0;
    D_8010FC21 = 0xC0;
    D_8010FC24 = 0xFF;
    D_8010FC25 = 0xC0;
    D_8010FC28 = 0;
    D_8010FC29 = 0xFF;
    D_8010FC2C = 0xFF;
    D_8010FC2D = 0xFF;
    D_8010FC26 = D_800BC68A;
    D_8010FC22 = D_801163C2;
    func_800A535C(obj3, 3);
    func_800A59D8(obj3, 3);
    obj4 = &D_8010FBF0 + 0x40;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x40) = 0;
    D_8010FC31 = 0x40;
    D_8010FC34 = 0xFF;
    D_8010FC35 = 0x40;
    D_8010FC38 = 0;
    D_8010FC39 = 0x7F;
    D_8010FC3C = 0xFF;
    D_8010FC3D = 0x7F;
    D_8010FC36 = D_800BC68C;
    D_8010FC32 = D_801163C4;
    func_800A535C(obj4, 4);
    func_800A59D8(obj4, 4);
    obj5 = &D_8010FBF0 + 0x50;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x50) = 0;
    D_8010FC41 = 0xC0;
    D_8010FC44 = 0xFF;
    D_8010FC45 = 0xC0;
    D_8010FC48 = 0;
    D_8010FC49 = 0xFF;
    D_8010FC4C = 0xFF;
    D_8010FC4D = 0xFF;
    D_8010FC46 = D_800BC68E;
    D_8010FC42 = D_801163C6;
    func_800A535C(obj5, 5);
    func_800A59D8(obj5, 5);
    obj6 = &D_8010FBF0 + 0x60;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x60) = 0;
    D_8010FC51 = 0x40;
    D_8010FC54 = 0xFF;
    D_8010FC55 = 0x40;
    D_8010FC58 = 0;
    D_8010FC59 = 0x7F;
    D_8010FC5C = 0xFF;
    D_8010FC5D = 0x7F;
    D_8010FC56 = D_800BC690;
    D_8010FC52 = D_801163C8;
    func_800A535C(obj6, 6);
    func_800A59D8(obj6, 6);
    obj7 = &D_8010FBF0 + 0x70;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x70) = 0;
    D_8010FC69 = 0xBF;
    D_8010FC61 = 0x80;
    D_8010FC64 = 0xFF;
    D_8010FC65 = 0x80;
    D_8010FC68 = 0;
    D_8010FC6C = 0xFF;
    D_8010FC6D = 0xBF;
    D_8010FC66 = D_800BC692;
    D_8010FC62 = D_801163CA;
    func_800A535C(obj7, 7);
    func_800A59D8(obj7, 7);
    obj8 = &D_8010FBF0 + 0x80;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x80) = 0;
    D_8010FC71 = 0;
    D_8010FC74 = 0xFF;
    D_8010FC75 = 0;
    D_8010FC78 = 0;
    D_8010FC79 = 0x3F;
    D_8010FC7C = 0xFF;
    D_8010FC7D = 0x3F;
    D_8010FC76 = D_800BC694;
    D_8010FC72 = D_801163CC;
    func_800A535C(obj8, 8);
    func_800A59D8(obj8, 8);
    obj9 = &D_8010FBF0 + 0x90;
    M2C_FIELD(&D_8010FBF0, s8 *, 0x90) = 0;
    D_8010FC81 = 0xC0;
    D_8010FC84 = 0xFF;
    D_8010FC85 = 0xC0;
    D_8010FC88 = 0;
    D_8010FC89 = 0xFF;
    D_8010FC8C = 0xFF;
    D_8010FC8D = 0xFF;
    D_8010FC86 = D_800BC696;
    D_8010FC82 = D_801163CE;
    func_800A535C(obj9, 9);
    func_800A59D8(obj9, 9);
    obj10 = &D_8010FBF0 + 0xA0;
    M2C_FIELD(&D_8010FBF0, s8 *, 0xA0) = 0;
    D_8010FC91 = 0xC0;
    D_8010FC94 = 0xFF;
    D_8010FC95 = 0xC0;
    D_8010FC98 = 0;
    D_8010FC99 = 0xFF;
    D_8010FC9C = 0xFF;
    D_8010FC9D = 0xFF;
    D_8010FC96 = D_800BC698;
    D_8010FC92 = D_801163D0;
    func_800A535C(obj10, 0xA);
    func_800A59D8(obj10, 0xA);
    D_800BDF04.u0 = 0;
    D_800BDF05 = 0;
    D_800BDF08 = 0x3F;
    D_800BDF09 = 0;
    D_800BDF0C = 0;
    D_800BDF0D = 0x1F;
    D_800BDF28 = 0xBF;
    D_800BDF10 = 0x3F;
    D_800BDF11 = 0x1F;
    D_800BDF14 = 0x40;
    D_800BDF15 = 0;
    D_800BDF18 = 0x7F;
    D_800BDF19 = 0;
    D_800BDF1C = 0x40;
    D_800BDF1D = 0x1F;
    D_800BDF20 = 0x7F;
    D_800BDF21 = 0x1F;
    D_800BDF24 = 0x80;
    D_800BDF25 = 0;
    D_800BDF29 = 0;
    D_800BDF2C = 0x80;
    D_800BDF2D = 0x1F;
    D_800BDF30 = 0xBF;
    D_800BDF31 = 0x1F;
    D_800BDF0A = D_800BD538;
    D_800BDF06 = D_801163FC;
    D_800BDF1A = D_800BD53A;
    D_800BDF16 = D_801163FE;
    D_800BDF2A = D_800BD53C;
    quad = (u8 *)&D_800BDF04;
    D_800BDF3D = 0x1F;
    D_800BDF41 = 0x1F;
    D_800BDF34 = 0xC0;
    D_800BDF35 = 0;
    D_800BDF38 = 0xFF;
    D_800BDF39 = 0;
    D_800BDF3C = 0xC0;
    D_800BDF40 = 0xFF;
    D_800BDF44 = 0;
    D_800BDF45 = 0x20;
    D_800BDF48 = 0x3F;
    D_800BDF49 = 0x20;
    D_800BDF4C = 0;
    D_800BDF4D = 0x3F;
    D_800BDF50 = 0x3F;
    D_800BDF51 = 0x3F;
    D_800BDF54 = 0x40;
    D_800BDF55 = 0x20;
    D_800BDF58 = 0x7F;
    D_800BDF59 = 0x20;
    D_800BDF5C = 0x40;
    D_800BDF5D = 0x3F;
    D_800BDF60 = 0x7F;
    D_800BDF26 = D_80116400;
    D_800BDF3A = D_800BD53E;
    D_800BDF36 = D_80116402;
    D_800BDF4A = D_800BD540;
    D_800BDF46 = D_80116404;
    D_800BDF61 = 0x3F;
    D_800BDF68 = 0xBF;
    D_800BDF64 = 0x80;
    D_800BDF65 = 0x20;
    D_800BDF69 = 0x20;
    D_800BDF6C = 0x80;
    D_800BDF6D = 0x3F;
    D_800BDF70 = 0xBF;
    D_800BDF71 = 0x3F;
    D_800BDF74 = 0xC0;
    D_800BDF75 = 0x20;
    D_800BDF78 = 0xFF;
    D_800BDF79 = 0x20;
    D_800BDF7C = 0xC0;
    D_800BDF7D = 0x3F;
    D_800BDF80 = 0xFF;
    D_800BDF81 = 0x3F;
    D_800BDF5A = D_800BD542;
    D_800BDF56 = D_80116406;
    D_800BDF6A = D_800BD544;
    D_800BDF66 = D_80116408;
    D_800BDF7A = D_800BD546;
    D_800BDF76 = D_8011640A;
    do {
        func_800A5294((HwUv *)quad, (HwUv *)uvA, (HwUv *)uvB);
        uvA += 0x10;
        uvB += 0x10;
        quad += 0x10;
        i = i + 1;
        more = i < 8;
    } while (more != 0);
    return more;
}

void func_800A5294(HwUv *s, HwUv *a, HwUv *b) {
    u32 mid;

    mid = (u32)(s->v0 + s->v2 - 1) >> 1;
    a->u0 = s->u0;
    a->v0 = s->v0;
    a->u1 = s->u1;
    a->v1 = s->v1;
    a->u2 = s->u2;
    a->v2 = mid;
    a->u3 = s->u3;
    a->v3 = mid;
    a->tpage = s->tpage;
    a->clut = s->clut;
    b->u0 = s->u0;
    b->v0 = mid;
    b->u1 = s->u1;
    b->v1 = mid;
    b->u2 = s->u2;
    b->v2 = s->v2;
    b->u3 = s->u3;
    b->v3 = s->v3;
    b->tpage = s->tpage;
    b->clut = s->clut;
}

void func_800A535C(u8 *arg0, s32 arg1) {
    s32 idx;
    s32 base;
    s32 c0;
    s32 c4;
    s32 c1;
    s32 c9;
    s32 u_mid;
    s32 u_left;
    s32 u_right;
    gte_reg_a3(v_mid);
    u8 u_mid_b;
    u8 u_left_b;
    u8 u_right_b;
    gte_reg_t0(v_mid_b);

    idx = arg1 << 3;
    {
        gte_reg_v1(off0);
        off0 = idx << 4;
        c0 = arg0[0];
        c4 = arg0[4];
        u_mid = (c0 + c4 - 1) >> 1;
        u_mid_b = u_mid;
        u_left = (c0 + u_mid_b - 1) >> 1;
        u_left_b = u_left;
        c1 = arg0[1];
        c9 = arg0[9];
        v_mid = (c1 + c9 - 1) >> 1;
        v_mid_b = v_mid;

        ((HwTile *)((u8 *)D_80110078 + off0))->u0 = arg0[0];
        ((HwTile *)((u8 *)D_80110078 + off0))->v0 = arg0[1];
        ((HwTile *)((u8 *)D_80110078 + off0))->u1 = u_left_b;
        ((HwTile *)((u8 *)D_80110078 + off0))->v1 = arg0[1];
        ((HwTile *)((u8 *)D_80110078 + off0))->u2 = arg0[0];
        ((HwTile *)((u8 *)D_80110078 + off0))->v2 = v_mid_b;
        ((HwTile *)((u8 *)D_80110078 + off0))->u3 = u_left_b;
        ((HwTile *)((u8 *)D_80110078 + off0))->v3 = v_mid_b;
        ((HwTile *)((u8 *)D_80110078 + off0))->clut = *(u16 *)&arg0[2];
        ((HwTile *)((u8 *)D_80110078 + off0))->tpage = *(u16 *)&arg0[6];
    }

    base = idx + 1;
    u_left += 1;
    u_mid += 1;
    D_80110078[base].u0 = u_left;
    D_80110078[base].v0 = arg0[1];
    D_80110078[base].u1 = u_mid_b;
    D_80110078[base].v1 = arg0[1];
    D_80110078[base].u2 = u_left;
    D_80110078[base].v2 = v_mid_b;
    D_80110078[base].u3 = u_mid_b;
    D_80110078[base].v3 = v_mid_b;
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];

    u_right = (c4 + u_mid_b - 1) >> 1;
    u_right_b = u_right;
    base = idx + 2;
    D_80110078[base].u0 = u_mid;
    D_80110078[base].v0 = arg0[1];
    D_80110078[base].u1 = u_right_b;
    D_80110078[base].v1 = arg0[1];
    u_right += 1;
    D_80110078[base].u2 = u_mid;
    D_80110078[base].v2 = v_mid_b;
    D_80110078[base].u3 = u_right_b;
    D_80110078[base].v3 = v_mid_b;
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];

    base = idx + 3;
    D_80110078[base].u0 = u_right;
    D_80110078[base].v0 = arg0[1];
    D_80110078[base].u1 = arg0[4];
    D_80110078[base].v1 = arg0[1];
    D_80110078[base].u2 = u_right;
    D_80110078[base].v2 = v_mid_b;
    D_80110078[base].u3 = arg0[4];
    D_80110078[base].v3 = v_mid_b;
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];

    v_mid += 1;
    base = idx + 4;
    {
        gte_reg_a2(off4);
        s32 tp4;
        off4 = base << 4;
        ((HwTile *)((u8 *)D_80110078 + off4))->u0 = arg0[0];
        ((HwTile *)((u8 *)D_80110078 + off4))->v0 = v_mid;
        ((HwTile *)((u8 *)D_80110078 + off4))->u1 = u_left_b;
        ((HwTile *)((u8 *)D_80110078 + off4))->v1 = v_mid;
        ((HwTile *)((u8 *)D_80110078 + off4))->u2 = arg0[0];
        ((HwTile *)((u8 *)D_80110078 + off4))->v2 = arg0[9];
        ((HwTile *)((u8 *)D_80110078 + off4))->u3 = u_left_b;
        ((HwTile *)((u8 *)D_80110078 + off4))->v3 = arg0[9];
        ((HwTile *)((u8 *)D_80110078 + off4))->clut = *(u16 *)&arg0[2];
        base = idx + 5;
        tp4 = *(u16 *)&arg0[6];
        D_80110078[base].u0 = u_left;
        D_80110078[base].v0 = v_mid;
        D_80110078[base].u1 = u_mid_b;
        D_80110078[base].v1 = v_mid;
        D_80110078[base].u2 = u_left;
        ((HwTile *)((u8 *)D_80110078 + off4))->tpage = tp4;
    }
    D_80110078[base].v2 = arg0[9];
    D_80110078[base].u3 = u_mid_b;
    D_80110078[base].v3 = arg0[9];
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];

    base = idx + 6;
    D_80110078[base].u0 = u_mid;
    D_80110078[base].v0 = v_mid;
    D_80110078[base].u1 = u_right_b;
    D_80110078[base].v1 = v_mid;
    D_80110078[base].u2 = u_mid;
    D_80110078[base].v2 = arg0[9];
    D_80110078[base].u3 = u_right_b;
    D_80110078[base].v3 = arg0[9];
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];

    base = idx + 7;
    D_80110078[base].u0 = u_right;
    D_80110078[base].v0 = v_mid;
    D_80110078[base].u1 = arg0[4];
    D_80110078[base].v1 = v_mid;
    D_80110078[base].u2 = u_right;
    D_80110078[base].v2 = arg0[9];
    D_80110078[base].u3 = arg0[4];
    D_80110078[base].v3 = arg0[9];
    D_80110078[base].clut = *(u16 *)&arg0[2];
    D_80110078[base].tpage = *(u16 *)&arg0[6];
}

void func_800A59D8(u8 *arg0, s32 arg1) {
    u32 mid;
    s32 t;
    s32 t2;

    t = arg1 << 5;
    mid = (u32)(arg0[0] + arg0[4] - 1) >> 1;
    D_8010FDC4[t] = arg0[0];
    D_8010FDC4[t + 1] = arg0[1];
    D_8010FDC8[t] = mid;
    D_8010FDC8[t + 1] = arg0[5];
    D_8010FDCC[t] = arg0[8];
    D_8010FDCC[t + 1] = arg0[9];
    D_8010FDD0[t] = mid;
    D_8010FDD0[t + 1] = arg0[0xD];
    *(u16 *)&D_8010FDC4[t + 2] = *(u16 *)&arg0[2];
    *(u16 *)&D_8010FDC8[t + 2] = *(u16 *)&arg0[6];
    t2 = ((arg1 << 1) | 1) << 4;
    D_8010FDC4[t2] = mid;
    D_8010FDC4[t2 + 1] = arg0[1];
    D_8010FDC8[t2] = arg0[4];
    D_8010FDC8[t2 + 1] = arg0[5];
    D_8010FDCC[t2] = mid;
    D_8010FDCC[t2 + 1] = arg0[9];
    D_8010FDD0[t2] = arg0[0xC];
    D_8010FDD0[t2 + 1] = arg0[0xD];
    *(u16 *)&D_8010FDC4[t2 + 2] = *(u16 *)&arg0[2];
    *(u16 *)&D_8010FDC8[t2 + 2] = *(u16 *)&arg0[6];
}

void func_800A5BA8(void) {
    s32 i;
    s32 j;
    s32 k;

    func_800AB12C();
    if (D_800BC4D4 == 0) {
        D_800C4C44 = D_800B428C;
    }
    if (D_800BC4D4 == 1) {
        D_800C4C44 = D_800B42C4;
    }
    D_80110B98 = 0;
    D_801163EC = 0;
    D_8010FDA8 = 0;
    D_8010FDAC = 0;
    D_8010FDB0 = 0;
    D_8010FD3C = 1;
    D_800BE554 = 0;
    D_801163F4 = 0;
    D_80110B98 = 0;
    D_80116440 = 0;
    D_80110BE8 = 0;
    D_80110BBC = 0;
    D_80110BB0 = 0;
    D_80110B94 = 0;
    D_8010EBD4 = 0;
    D_8010EB8C = 0;
    D_8010EADC = 0;
    if (D_800BC4D4 == 0) {
        D_801163E4 = D_800B4290;
    }
    if (D_800BC4D4 == 1) {
        D_801163E4 = D_800B42C8;
    }
    D_80110BD4 = 0;
    D_80110CCC = 0;
    D_80110BCC = 0;
    D_80110CC8 = 0;
    for (i = 0; i < 0x50; i++) {
        for (j = 0; j < 10; j++) {
            D_800BE59E[i].v[j] = 0;
        }
    }
    for (k = 0; k < 10; k++) {
        D_800BD598[k].a = 0;
        D_800BD598[k].b = 0;
        D_800BD598[k].c = 0;
    }
    D_8010EBC8 = 0;
}

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0000);

void func_800A5D6C(void) {
    HwSVec a;
    HwSVec b;
    HwSVec c;
    u8 mat[0x20];
    s32 tmp;
    s32 len;
    s32 rx, rz;

    a = D_800A0000;
    b = D_800A0000;
    c = *(HwSVec *)&D_800A0008;
    if (*(u8 *)&D_8010FD3C != 0) {
        gte_reg_v0(ptr);
        gte_reg_v1(v_6440);
        gte_reg_a1(v_0b94);
        gte_reg_a0(f2);
        gte_reg_a2(f8);
        gte_reg_a3(f0);
        ptr = D_800C4C44;
        v_6440 = D_80116440;
        v_0b94 = D_80110B94;
        f2 = *(u16 *)(ptr + 2);
        gte_barrier();
        f8 = *(u16 *)(ptr + 8);
        D_80110BE8 = v_6440;
        gte_barrier();
        v_6440 = *(s16 *)(ptr + 6);
        D_8010EBD4 = v_0b94;
        gte_barrier();
        v_0b94 = *(u16 *)(ptr + 10);
        D_8010EADC = 0;
        D_80110BB0 = 0;
        D_8010EBD8 = f2;
        gte_barrier();
        f0 = *(u8 *)(ptr + 0);
        f2 = *(s16 *)(ptr + 4);
        D_8011667C = f8;
        D_80116440 = v_6440;
        D_8010FDBC = v_0b94;
        D_80110B94 = f2;
        D_80110CD0 = f0;
        tmp = *(u8 *)(ptr + 1);
        len = func_80039E40(tmp * tmp * 0x1000 - 0x400);
        D_80110BBC = ((D_80116440 - D_80110BE8) << 16) / (s16)D_8010EBD8;
        D_8010EB8C = ((D_80110B94 - D_8010EBD4) << 16) / (s16)D_8010EBD8;
        {
            gte_reg_v0(r_cc1c);
            s32 fdbc;
            gte_reg_a2(e4);
            gte_reg_a1(be554);
            gte_reg_v1(p1);
            r_cc1c = ((s32 (*)(s32, s32))func_8003CC1C)(0x800, len);
            fdbc = (s16)D_8010FDBC;
            e4 = D_801163E4;
            be554 = (u16)D_800BE554;
            r_cc1c = r_cc1c * 2;
            D_801163F4 = r_cc1c;
            D_8010FD3C = 0;
            D_801163EC = 0;
            D_800BD584 = tmp;
            D_80110BCC = 0;
            D_80110CC8 = 0;
            p1 = e4 + fdbc;
            D_80110BD4 = ((u8 *)p1)[1];
            D_80110CCC = ((u8 *)p1)[1];
            gte_barrier();
            r_cc1c = *(u8 *)e4;
            fdbc = fdbc * 2;
            r_cc1c = e4 + r_cc1c;
            fdbc = fdbc + r_cc1c;
            gte_use(p1);
            gte_barrier();
            r_cc1c = D_800C4C44;
            p1 = ((u8 *)fdbc)[1];
            be554 = be554 + 1;
            D_800BE554 = be554;
            r_cc1c = r_cc1c + 0xC;
            p1 = p1 + e4;
            D_800C4C44 = r_cc1c;
            D_80110BB4 = (u8 *)p1;
            D_80110BC0 = (u8 *)p1;
        }
    }
    D_80110BCC = (u8)D_80110BCC + 1;
    D_80110BCC = (u32)(u8)D_80110BCC % (u8)D_80110BD4;
    D_80110CC8 = (u8)D_80110CC8 + 1;
    D_80110CC8 = (u32)(u8)D_80110CC8 % (u8)D_80110BD4;
    D_800BE59E[D_801163A0].v[0] = D_80110BB4[(u8)D_80110BCC];
    if ((u8)D_8010EBC8 == 1) {
        D_800BE59E[D_801163A0].v[9] = 1;
    }
    if (D_800BE59E[D_801163A0].v[0] == 4) {
        D_8010EBC8 = 1;
    }
    if ((u8)D_80110CD0 == 1) {
        D_80110B98 += D_801163F4;
        D_801163EC += D_801163F4;
    }
    if ((u8)D_80110CD0 == 2) {
        D_80110B98 -= D_801163F4;
        D_801163EC += D_801163F4;
    }
    if ((s16)--D_8010EBD8 == 0) {
        D_8010FD3C = 1;
    }
    if (D_80110B98 < 0) {
        D_80110B98 += 0x1000;
    }
    D_80110B98 %= 0x1000;
    c.z = 0;
    D_8010EADC += D_8010EB8C;
    D_80110BB0 += D_80110BBC;
    rx = (D_80110BB0 >> 16) + D_80110BE8;
    rz = (D_8010EADC >> 16) + D_8010EBD4;
    c.x = rx;
    c.y = D_80110B98;
    ((void (*)(HwSVec *, u8 *))func_8003C21C)(&c, mat);
    gte_use(rz);
    func_8003B2CC(mat, &a, &b);
    {
        gte_reg_a2(p_fda8);
        gte_reg_a1(nx);
        gte_reg_a3(h667c);
        gte_reg_t0(fdb0);
        gte_reg_v1(v1r);
        gte_reg_v0(v0r);
        gte_reg_a0(a0r);
        p_fda8 = (s32)&D_8010FDA8;
        nx = b.x;
        v1r = *(s32 *)p_fda8;
        v0r = b.y;
        a0r = D_8010FDAC;
        h667c = D_8011667C;
        gte_barrier();
        nx = nx + v1r;
        v0r = v0r + a0r;
        *(s32 *)p_fda8 = nx;
        D_8010FDAC = v0r;
        gte_barrier();
        v0r = b.z;
        a0r = D_8010FDB0;
        v1r = D_801163A0;
        p_fda8 = D_80110CD0;
        gte_barrier();
        v0r = v0r + a0r;
        D_8010FDB0 = v0r;
        ((HwV3L *)&D_800BE558[v1r])->x = nx;
        gte_barrier();
        v0r = v1r * 0x144;
        nx = (s32)D_800BE568;
        v1r = D_8010FDAC;
        a0r = v0r + nx;
        *(s32 *)((u8 *)D_800BE55C + v0r) = v1r;
        gte_barrier();
        fdb0 = D_8010FDB0;
        gte_barrier();
        v1r = D_800BD584;
        gte_barrier();
        nx = nx + 8;
        *(s32 *)((u8 *)D_800BE598 + v0r) = p_fda8;
        *(u16 *)((u8 *)D_800BE59C + v0r) = h667c;
        *(s16 *)((u8 *)D_800BE568 + v0r) = 0;
        *(s32 *)((u8 *)D_800BE594 + v0r) = v1r;
        *(s32 *)((u8 *)D_800BE560 + v0r) = fdb0;
        gte_barrier();
        v1r = *(u16 *)&D_80110B98;
        *(s16 *)((u8 *)D_800BE56C + v0r) = rz;
        *(s16 *)((u8 *)D_800BE56A + v0r) = v1r;
        func_8003BF8C((void *)a0r, (void *)(v0r + nx));
    }
    D_800BE568[D_801163A0].v = rx;
    func_800A6E00();
    D_801163A0 = (D_801163A0 + 1) % 80;
}

void func_800A64B0(void) {
    s32 i;

    for (i = 0; i < D_800BE698[D_801163A0].n; i++) {
        func_800A3E64(D_800BE648[D_801163A0].p[i]);
    }
    D_800BE698[D_801163A0].n = 0;
}

void func_800A65B4(s32 arg0, s32 arg1, HwV3L *arg2) {
    s32 t;
    s32 f;
    HwRoadPt *p0;
    HwRoadPt *p1;

    t = arg0 >> 8;
    D_80110BB8->unk30.x = arg1 << 18;
    D_80110BB8->unk30.y = 0;
    D_80110BB8->unk30.z = 0;
    f = arg0 & 0xFF;
    p0 = &D_800BE558[t % 80];
    p1 = &D_800BE558[(t + 1) % 80];
    func_8003AB84(p0->unk18, &D_80110BB8->unk30, &D_80110BB8->unk40);
    func_8003AB84(p1->unk18, &D_80110BB8->unk30, &D_80110BB8->unk50);
    D_80110BB8->unk60.x = (D_80110BB8->unk40.x >> 18) + p0->unk0;
    D_80110BB8->unk60.y = (D_80110BB8->unk40.y >> 18) + p0->unk4;
    D_80110BB8->unk60.z = (D_80110BB8->unk40.z >> 18) + p0->unk8;
    D_80110BB8->unk70.x = (D_80110BB8->unk50.x >> 18) + p1->unk0;
    D_80110BB8->unk70.y = (D_80110BB8->unk50.y >> 18) + p1->unk4;
    D_80110BB8->unk70.z = (D_80110BB8->unk50.z >> 18) + p1->unk8;
    arg2->x = (((D_80110BB8->unk70.x - D_80110BB8->unk60.x) * f) >> 8) + D_80110BB8->unk60.x;
    arg2->y = (((D_80110BB8->unk70.y - D_80110BB8->unk60.y) * f) >> 8) + D_80110BB8->unk60.y;
    arg2->z = (((D_80110BB8->unk70.z - D_80110BB8->unk60.z) * f) >> 8) + D_80110BB8->unk60.z;
}

void func_800A67B8(s32 arg0, s32 arg1, HwV3L *arg2, HwSVec *arg3) {
    s32 t;
    s32 f;
    HwRoadAng3 *p0;
    HwRoadAng3 *p1;
    u16 c;
    s16 a;
    s16 e;

    f = arg0 & 0xFF;
    t = arg0 >> 8;
    D_80110BB8->unk30.x = arg1 << 18;
    D_80110BB8->unk30.y = 0;
    D_80110BB8->unk30.z = 0;
    p0 = (HwRoadAng3 *)&D_800BE558[t % 80];
    p1 = (HwRoadAng3 *)&D_800BE558[(t + 1) % 80];
    func_8003AB84(p0->unk18, &D_80110BB8->unk30, &D_80110BB8->unk40);
    func_8003AB84(p1->unk18, &D_80110BB8->unk30, &D_80110BB8->unk50);
    D_80110BB8->unk60.x = (D_80110BB8->unk40.x >> 18) + p0->unk0;
    D_80110BB8->unk60.y = (D_80110BB8->unk40.y >> 18) + p0->unk4;
    D_80110BB8->unk60.z = (D_80110BB8->unk40.z >> 18) + p0->unk8;
    D_80110BB8->unk70.x = (D_80110BB8->unk50.x >> 18) + p1->unk0;
    D_80110BB8->unk70.y = (D_80110BB8->unk50.y >> 18) + p1->unk4;
    D_80110BB8->unk70.z = (D_80110BB8->unk50.z >> 18) + p1->unk8;
    arg2->x = (((D_80110BB8->unk70.x - D_80110BB8->unk60.x) * f) >> 8) + D_80110BB8->unk60.x;
    arg2->y = (((D_80110BB8->unk70.y - D_80110BB8->unk60.y) * f) >> 8) + D_80110BB8->unk60.y;
    arg2->z = (((D_80110BB8->unk70.z - D_80110BB8->unk60.z) * f) >> 8) + D_80110BB8->unk60.z;
    arg3->x = p0->unk10;
    arg3->y = p0->unk12;
    arg3->z = p0->unk14;
    c = p0->unk10;
    a = p1->unk10;
    e = a;
    if (a - (s16)p0->unk10 > 0x800) {
        c += 0x1000;
    }
    if ((s16)c - a > 0x800) {
        e += 0x1000;
    }
    arg3->x += ((e - (s16)c) * f) >> 8;
    c = p0->unk12;
    a = p1->unk12;
    e = a;
    if (a - (s16)p0->unk12 > 0x800) {
        c += 0x1000;
    }
    if ((s16)c - a > 0x800) {
        e += 0x1000;
    }
    arg3->y += ((e - (s16)c) * f) >> 8;
    c = p0->unk14;
    a = p1->unk14;
    e = a;
    if (a - (s16)p0->unk14 > 0x800) {
        c += 0x1000;
    }
    if ((s16)c - a > 0x800) {
        e += 0x1000;
    }
    arg3->z += ((e - (s16)c) * f) >> 8;
}

void func_800A6B18(s32 arg0, s32 arg1, HwV3L *arg2, HwSVec *arg3) {
    s32 t;
    s32 f;
    HwRoadAng *p0;
    HwRoadAng *p1;
    u16 c;
    s16 a;
    s16 e;

    f = arg0 & 0xFF;
    t = arg0 >> 8;
    D_80110BB8->unk30.x = arg1 << 16;
    D_80110BB8->unk30.y = 0;
    D_80110BB8->unk30.z = 0;
    p0 = (HwRoadAng *)&D_800BE558[t % 80];
    p1 = (HwRoadAng *)&D_800BE558[(t + 1) % 80];
    func_8003AB84(p0->unk18, &D_80110BB8->unk30, &D_80110BB8->unk40);
    func_8003AB84(p1->unk18, &D_80110BB8->unk30, &D_80110BB8->unk50);
    D_80110BB8->unk60.x = (D_80110BB8->unk40.x >> 16) + p0->unk0;
    D_80110BB8->unk60.y = (D_80110BB8->unk40.y >> 16) + p0->unk4;
    D_80110BB8->unk60.z = (D_80110BB8->unk40.z >> 16) + p0->unk8;
    D_80110BB8->unk70.x = (D_80110BB8->unk50.x >> 16) + p1->unk0;
    D_80110BB8->unk70.y = (D_80110BB8->unk50.y >> 16) + p1->unk4;
    D_80110BB8->unk70.z = (D_80110BB8->unk50.z >> 16) + p1->unk8;
    arg2->x = (((D_80110BB8->unk70.x - D_80110BB8->unk60.x) * f) >> 8) + D_80110BB8->unk60.x;
    arg2->y = (((D_80110BB8->unk70.y - D_80110BB8->unk60.y) * f) >> 8) + D_80110BB8->unk60.y;
    arg2->z = (((D_80110BB8->unk70.z - D_80110BB8->unk60.z) * f) >> 8) + D_80110BB8->unk60.z;
    arg3->x = p0->unk10;
    arg3->y = p0->unk12;
    arg3->z = 0;
    c = p0->unk10;
    a = p1->unk10;
    e = a;
    if (a - (s16)p0->unk10 > 0x800) {
        c += 0x1000;
    }
    if ((s16)c - a > 0x800) {
        e += 0x1000;
    }
    arg3->x += ((e - (s16)c) * f) >> 8;
    c = p0->unk12;
    a = p1->unk12;
    e = a;
    if (a - (s16)p0->unk12 > 0x800) {
        c += 0x1000;
    }
    if ((s16)c - a > 0x800) {
        e += 0x1000;
    }
    arg3->y += ((e - (s16)c) * f) >> 8;
}

void func_800A6E00(void) {
    HwV3L a;
    HwSVec b;
    HwB8 c;
    u8 id;
    s16 x;
    s16 y;
    u16 fl;
    u16 w;
    s32 cnt;
    s32 i;

    cnt = 0;
    c = D_800A0008;
    for (i = 0; i < 10; i++) {
        func_800AB348((u8)i, &id, &x, &y, &fl, &w);
        if (id == 0) {
            if (fl & 2) {
                func_800A6B18(D_801163A0 << 8, x, &a, &b);
                D_800BD598[i].a = a.x;
                D_800BD598[i].b = a.y;
                D_800BD598[i].c = a.z;
            }
        }
        if (id != 0) {
            if (i < 6) {
                func_800A6B18(D_801163A0 << 8, x, &a, &b);
                b.x = 0;
                b.z = 0;
                b.y = b.y + w;
            } else {
                func_800A67B8(D_801163A0 << 8, x, &a, &b);
                b.y = b.y + w;
            }
            if (fl & 1) {
                a.y = D_800BD598[i].b - y;
            } else {
                a.y = a.y - y;
            }
            D_800BE558[D_801163A0].p[cnt] = func_800A3D84(id, (u8 *)&D_8010EB90, &a.x, (s32)&b);
            cnt++;
            D_800BE558[D_801163A0].n++;
        }
    }
}

void func_800A7050(void) {
    D_800BE2EC = 0x78;
    D_800BC4E0 = 0x8E;
    D_800BC4E4 = 0x95;
    D_800BC4E8 = 0x94;
    D_800BDFB8 = 0;
    D_800BC4EC = 0xB1;
    func_800A714C(0);
    func_800A714C(1);
    func_800A714C(2);
    func_800A714C(3);
    func_800A714C(4);
    func_800A714C(5);
    func_800A71E8();
}

void func_800A70E4(s32 arg0, s32 arg1) {
    D_800BE2F4 = arg1;
    D_800BD818 = arg0;
    func_800A7C34();
    func_800A8010();
    func_800A8B48();
    func_800A7A50();
    func_800A9658();
    func_800A9A9C();
    func_800AFC28();
    func_800AA03C();
}

void func_800A714C(s32 arg0) {
    s32 i;
    s32 *p;

    p = D_800B4F4C[arg0].unk40;
    D_800B4F4C[arg0].unk0 = 0;
    D_800B4F4C[arg0].unk4 = 0;
    D_800B4F4C[arg0].unk8 = 0;
    D_800B4F4C[arg0].unk10 = 0;
    D_800B4F4C[arg0].unk12 = 0;
    D_800B4F4C[arg0].unk14 = 0;
    for (i = 0; i < 80; i++) {
        p[i] = 0;
    }
    p[0] = 5;
}

s32 func_800A71E8(void)
{
  s32 i;
  s32 *p;
  void *t;
  s32 *q;
  D_800B4F4C[0].unk0 = 0;
  D_800B4F4C[0].unk4 = 0;
  D_800B4F4C[0].unk8 = 0;
  D_800B4F4C[0].unk10 = 0;
  D_800B4F4C[0].unk12 = 0;
  D_800B4F4C[0].unk14 = 0;
  i = 0x4F;
  p = &D_800B4F8C;
  for (; i >= 0; i--)
  {
    p[i] = 0;
  }

  p[0] = 5;
  q = &D_800B4F8C;
  *q = 0;
  D_800B4F4C[0].unk40[5] = 4;
  D_800B4F4C[0].unk40[4] = 2;
  D_800B4F4C[0].unk40[1] = 0;
  D_800B4F4C[0].unk40[2] = 1;
  D_800B4F4C[0].unk40[0x13] = 0x46;
  D_800B4F4C[0].unk40[0x14] = 0x46;
  D_800B4F4C[0].unk40[0x15] = 0x46;
  D_800B4F4C[0].unk40[0x18] = 0x14;
  D_800B4F4C[0].unk40[0x19] = 0x64;
  D_800B4F4C[0].unk40[0x1A] = 0x24;
  D_800B4F4C[0].unk40[0x1B] = 0x24;
  D_800B4F4C[0].unk40[0x1F] = 0x30;
  D_800B4F4C[0].unk40[0x20] = 0x30;
  D_800B4F4C[0].unk40[3] = 0;
  D_800B4F4C[0].unk40[6] = 0;
  D_800B4F4C[0].unk40[8] = 0x3E800;
  D_800B4F4C[0].unk40[0xB] = 0xDAC00;
  D_800B4F4C[0].unk40[0xE] = 0x1F400;
  D_800B4F4C[0].unk40[0x12] = 0;
  D_800B4F4C[0].unk40[0x28] = 1;
  t = (void *) func_800A3C18(0x61, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
  D_800B4F4C[0].unk18[0] = t;
  D_800B4F4C[0].unk18[1] = (void *) func_800A3C18(0x9B, 0, 0, 1, t, 0, -0xA, 0x55, 0, 0, 0);
  D_800B4F4C[0].unk18[2] = (void *) func_800A3C18(0x95, 0, 0, 1, D_800B4F4C[0].unk18[0], -0x50, 0, -0x28, 0, 0, 0);
  D_800B4F4C[0].unk18[3] = (void *) func_800A3C18(0x61, 0, 0, 1, D_800B4F4C[0].unk18[0], 0, 0, 0, 0, 0, 0);
  {
    s32 *p1;
    D_800B4F4C[1].unk0 = 0;
    D_800B4F4C[1].unk4 = 0;
    D_800B4F4C[1].unk8 = 0;
    D_800B4F4C[1].unk10 = 0;
    D_800B4F4C[1].unk12 = 0;
    D_800B4F4C[1].unk14 = 0;
    {
      s32 i1;
      p1 = (s32 *) (((u8 *) q) + 0x180);
      for (i1 = 0x4F; i1 >= 0; i1--)
      {
        p1[i1] = 0;
      }

    }
    p1[0] = 5;
  }
  q = &D_800B510C;
  *q = 0;
  q[1] = 1;
  q[5] = 3;
  q[4] = 3;
  if (D_800BC4D4 == 0)
  {
    q[2] = 2;
    q[3] = 0xD;
  }
  else
  {
    q[2] = 0x11;
    q[3] = 0x13;
  }
  q[8] = 0x9C400;
  q[0xB] = 0x9C400;
  q[0xE] = 0x5DC00;
  q[0x13] = 0x46;
  q[6] = 0;
  q[0x12] = 0;
  q[0x14] = 0x4B;
  q[0x28] = 1;
  q[0x1E] = 0x800;
  q[0x1F] = 0x1F4;
  q[0x18] = -0x1E;
  q[0x19] = 0x64;
  q[0x1A] = 0x4B;
  q[0x1B] = 0x4B;
  t = (void *) func_800A3C18(0x61, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
  D_800B4F4C[1].unk18[0] = t;
  D_800B4F4C[1].unk18[1] = (void *) func_800A3C18(0x99, 0, 0, 1, t, 0, 0, 0, 0, 0, 0);
  D_800B4F4C[1].unk18[2] = (void *) func_800A3C18(0x9A, 0, 0, 1, D_800B4F4C[1].unk18[0], 0, 3, -6, 0, 0, 0);
  D_800B4F4C[5].unk0 = 0;
  D_800B4F4C[5].unk4 = 0;
  D_800B4F4C[5].unk8 = 0;
  D_800B4F4C[5].unk10 = 0;
  D_800B4F4C[5].unk12 = 0;
  D_800B4F4C[5].unk14 = 0;
  p = D_800B4F4C[5].unk40;
  for (i = 0x4F; i >= 0; i--)
  {
    p[i] = 0;
  }

  p[0] = 5;
  D_800B4F4C[5].unk40[0] = 5;
  D_800B4F4C[5].unk40[1] = 0xA;
  D_800B4F4C[5].unk40[5] = 2;
  D_800B4F4C[5].unk40[4] = 1;
  D_800B4F4C[5].unk40[2] = 0xC;
  D_800B4F4C[5].unk40[3] = 0x13;
  D_800B4F4C[5].unk40[8] = -0x1B58;
  D_800B4F4C[5].unk40[6] = 0x3E800;
  D_800B4F4C[5].unk40[0x13] = 0x46;
  D_800B4F4C[5].unk40[0x14] = 0x46;
  D_800B4F4C[5].unk40[0x18] = -0x50;
  D_800B4F4C[5].unk40[0x19] = 0x4B;
  D_800B4F4C[5].unk40[0x1A] = 0x84;
  D_800B4F4C[5].unk40[0x1B] = 0xF0;
  D_800B4F4C[5].unk40[0x1E] = 0x100;
  D_800B4F4C[5].unk40[0x20] = 0x1000;
  D_800B4F4C[5].unk40[0x1F] = 0xFA;
  D_800B4F4C[5].unk40[0x21] = 0x1E;
  D_800B4F4C[5].unk40[0x22] = 0x270F;
  D_800B4F4C[5].unk40[0x23] = 0x270F;
  D_800B4F4C[5].unk40[0xB] = 0x5DC00;
  D_800B4F4C[5].unk40[0xE] = 0x1F400;
  D_800B4F4C[5].unk40[0x12] = 0;
  D_800B4F4C[5].unk40[0x28] = 1;
  t = (void *) func_800A3C18(0x61, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
  D_800B4F4C[5].unk18[0] = t;
  D_800B4F4C[5].unk18[1] = (void *) func_800A3C18(0x61, 0, 0, 1, t, 0, 0, 0, 0, 0, 0);
  return (s32) D_800B4F4C[5].unk18[1];
}

void func_800A780C(s32 arg0, s32 *arg1) {
    s32 *p;
    s32 t;

    p = (s32 *)((u8 *)&D_800B4F8C + arg0 * 0x180);
    p[0x2C / 4] = 0xBB800;
    p[0x38 / 4] = 0x1F400;
    D_800BDFB8 += 1;
    p[4 / 4] = 2;
    p[0x14 / 4] = 3;
    p[0x10 / 4] = 2;
    p[0x4C / 4] = 0x46;
    p[0x50 / 4] = 0x46;
    p[0x48 / 4] = 0;
    p[0xA0 / 4] = 1;
    p[0x60 / 4] = 0x14;
    p[0x64 / 4] = 0x64;
    p[0x68 / 4] = 0x24;
    p[0] = 5;
    p[0x6C / 4] = 0x24;
    p[0x78 / 4] = 0x400;
    p[0x80 / 4] = 0x400;
    p[0x7C / 4] = 0x1C2;
    p[0x84 / 4] = 0x14;
    t = func_800A3C18(0x61, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
    D_800B4F4C[arg0].unk18[0] = (void *)t;
    D_800B4F4C[arg0].unk18[1] = (void *)func_800A3C18(0x9B, 0, 0, 1, (M2C_UNK *)t, 0, 0, 0x78, 0, 0, 0);
    D_800B4F4C[arg0].unk18[2] = (void *)func_800A3C18(0x94, 0, 0, 1, (M2C_UNK *)D_800B4F4C[arg0].unk18[0], 0, 0, 0, 0, 0, 0);
    switch (arg0) {
    case 2:
        p[0x18 / 4] = 0xFFFF3800;
        p[0x20 / 4] = 0xFFF44800;
        break;
    case 3:
        p[0x18 / 4] = 0;
        p[0x20 / 4] = 0xFFF44800;
        break;
    case 4:
        p[0x18 / 4] = 0xC800;
        p[0x20 / 4] = 0xFFF44800;
        break;
    }
}

void func_800A7A48(void) {
}

void func_800A7A50(void) {
    func_800A7AF0(0);
    func_800A7AF0(1);
    if (D_800B528C != 5) {
        func_800A7AF0(2);
    }
    if (D_800B540C != 5) {
        func_800A7AF0(3);
    }
    if (D_800B558C != 5) {
        func_800A7AF0(4);
    }
    if (D_800B570C != 5) {
        func_800A7AF0(5);
    }
}

void func_800A7AF0(s32 arg0) {
    u8 pad[0x20];
    s32 *p;
    s32 v;
    s32 t;
    s32 n;
    s32 a;
    s32 i;

    p = (s32 *)((u8 *)&D_800B4F8C + arg0 * 0x180);
    v = (p[8] >> 8) + D_8011668C;
    i = (v >> 8) % 80;
    t = ((((s16)D_800BE59C[i].h >> 1) - 0x60) << 8);
    if (arg0 != 5) {
        if (t < p[6]) {
            p[6] = t;
        }
        n = -t;
        if (p[6] < n) {
            p[6] = n;
        }
    } else {
        a = t - 0x7800;
        if (a < p[6]) {
            p[6] = a;
        }
        n = -t + 0x7800;
        if (p[6] < n) {
            p[6] = n;
        }
    }
    if (arg0 == 0) {
        if (p[8] > p[11]) {
            p[8] = p[11];
        }
        if (p[8] < p[14]) {
            p[8] = p[14];
        }
    }
}

void func_800A7C34(void) {
    if (D_800BD594 == 0 && D_800BE2EC == 0) {
        if (func_80042DA8() % 60 == 0 && D_800B528C == 5) {
            func_800A7DA0(2);
        }
        if (func_80042DA8() % 60 == 0 && D_800B540C == 5) {
            func_800A7DA0(3);
        }
        if (func_80042DA8() % 60 == 0 && D_800B558C == 5) {
            func_800A7DA0(4);
        }
    }
    if (D_800BE2EC != 0) {
        D_800BE2EC--;
    }
}

void func_800A7DA0(s32 arg0) {
    s32 i;
    s32 *p;
    s32 *q;
    s32 m;
    s32 a;
    s32 v;

    p = D_800B4F4C[arg0].unk40;
    D_800B4F4C[arg0].unk0 = 0;
    D_800B4F4C[arg0].unk4 = 0;
    D_800B4F4C[arg0].unk8 = 0;
    D_800B4F4C[arg0].unk10 = 0;
    D_800B4F4C[arg0].unk12 = 0;
    D_800B4F4C[arg0].unk14 = 0;
    for (i = 0; i < 80; i++) {
        p[i] = 0;
    }
    p[0] = 5;
    func_800A780C(arg0, p);
    q = D_800B4F4C[arg0].unk40;
    m = func_80042DA8() % 3;
    switch (m) {
    case 0:
        a = arg0 + 1;
        q[0x22] = 5;
        q[0x23] = 5;
        break;
    case 1:
        a = arg0 + 7;
        v = 0x3C;
        q[0x22] = v;
        q[0x23] = v;
        break;
    case 2:
        a = arg0 + 0xC;
        v = 0x1E;
        q[0x22] = v;
        q[0x23] = v;
        break;
    default:
        a = arg0 + 1;
        v = 0x28;
        q[0x22] = v;
        q[0x23] = v;
        break;
    }
    q = D_800B4F4C[arg0].unk40;
    q[3] = arg0 + 4;
    q[0] = 0;
    q[2] = a;
    q[0x24] = m + 0xA;
}

void func_800A7F48(s32 arg0) {
    s32 *p;
    s32 i;

    p = D_800B4F4C[arg0].unk40;
    D_800BD658[p[2]].unk0 = 0;
    D_800BD658[p[3]].unk0 = 0;
    p[0] = 5;
    for (i = 0; i < p[5]; i++) {
        func_800A3E64(D_800B4F4C[arg0].unk18[i]);
    }
}

void func_800A8010(void) {
    if (D_800B4F8C != 5) {
        func_800A80D4(0);
    }
    if (D_800B510C != 5) {
        func_800A80D4(1);
    }
    if (D_800B570C != 5) {
        func_800A80D4(5);
    }
    if (D_800B528C != 5) {
        func_800A8ADC(2);
    }
    if (D_800B540C != 5) {
        func_800A8ADC(3);
    }
    if (D_800B558C != 5) {
        func_800A8ADC(4);
    }
}

void func_800A80D4(s32 arg0) {
    HwV3L va;
    HwV3L vb;
    s32 *p;
    s32 ang;
    s32 t;
    s32 u;

    p = (s32 *)((u8 *)&D_800B4F8C + arg0 * 0x180);
    switch (p[1]) {
    case 0:
        if (p[0x33] == 0) {
            if (p[0x41] == 0) {
                if (D_800BDFC4 == 1) {
                    p[0x41] = 0x1D;
                }
                if (D_800BDFC4 == 2) {
                    p[0x41] = -0x1D;
                }
            }
            if (D_800BDFB0 == 1) {
                ang = 0xA00;
            }
            if (D_800BDFB0 == 2) {
                ang = 0xC00;
            }
            if (D_800BDFB0 == 3) {
                ang = 0xE00;
            }
            if (D_800BDFB0 == 4) {
                ang = 0x800;
            }
            if (D_800BDFB0 == 6) {
                ang = 0;
            }
            if (D_800BDFB0 == 7) {
                ang = 0x600;
            }
            if (D_800BDFB0 == 8) {
                ang = 0x400;
            }
            if (D_800BDFB0 == 9) {
                ang = 0x200;
            }
            if (p[0] == 6) {
                D_800BC4D8 = 1;
                if (p[6] > 0xB400) {
                    D_800BDFB0 = 4;
                    ang = 0x800;
                }
                if (p[6] <= 0xA4FF) {
                    D_800BDFB0 = 6;
                    ang = 0;
                }
            }
            if (D_800BDFB0 != 0) {
                p[0x29] += (func_80039B40(ang) * 1624) >> 12;
                p[0x2B] += (func_80039A74(ang) * 1624) >> 11;
            }
            p[0x29] = p[0x29] * 8 / 10;
            p[0x2B] = p[0x2B] * 8 / 10;
            p[6] += p[0x29];
            p[8] += p[0x2B];
            if (D_800BDFB0 == 0) {
                if (p[0x43] >= 0x400) {
                    p[0x43] -= 0xC00;
                }
                if (p[0x43] < -0x3FF) {
                    p[0x43] += 0xC00;
                }
                if (p[0x43] > -0x400 && p[0x43] < 0x400) {
                    p[0x43] = 0;
                }
            } else {
                p[0x43] += func_80039B40(ang) >> 1;
                if (p[0x43] > 0x4400) {
                    p[0x43] = 0x4400;
                }
                if (p[0x43] < -0x4400) {
                    p[0x43] = -0x4400;
                }
                p[0x32] = __builtin_abs(p[0x43] >> 9);
            }
        } else {
            func_800AC3C4(p[0x36], p[0x34], &va, 1);
            func_800AC3C4(p[0x36] + 0x80000, p[0x34], &vb, 1);
            if (p[0x11] < va.x) {
                p[0x44] += p[0x1F] * 2;
            }
            if (p[0x11] > va.x) {
                p[0x44] -= p[0x1F] * 2;
            }
            if (p[0x44] > 0x200) {
                p[0x44] = 0x200;
            }
            if (p[0x44] < -0x200) {
                p[0x44] = -0x200;
            }
            p[6] = (va.x << 7) + p[0xF];
            p[8] = (va.z << 7) + p[0x10];
            p[0x11] = va.x;
            if (p[0x35] < (p[0x36] += 0x10000)) {
                p[0x33] = 0;
                p[0] = 0;
                D_800B5094 = 0x49;
                D_800B5208 = 0x31;
                ((HwW *)((u8 *)&D_800B4F8C + 0x10))->v -= 1;
            }
        }
        break;
    case 1:
        if (p[0x33] == 0) {
            if (p[0x3F] != 0) {
                p[0x1F] = 0;
            }
            if (p[8] > p[0xB]) {
                p[0x3D] = 1;
                p[0x3E] = 0xC00;
            }
            if (p[8] < p[0xE]) {
                p[0x3D] = 1;
                p[0x3E] = 0x400;
            }
            if (p[0x3D] == 0) {
                if (func_80042DA8() % 0x1000 < p[0x1E]) {
                    p[0x3D] = 10;
                    t = func_80042DA8();
                    p[0x3E] = t % 0x1000;
                    p[0x29] = p[0x29] * 8 / 10;
                    p[0x2B] = p[0x2B] * 8 / 10;
                }
            } else {
                p[0x3D] -= 1;
                p[0x29] += (func_80039B40(p[0x3E]) * p[0x1F]) >> 12;
                p[0x2B] += (func_80039A74(p[0x3E]) * p[0x1F]) >> 11;
                p[6] += p[0x29];
                p[8] += p[0x2B];
                p[0xF] = p[6];
                p[0x10] = p[8];
                p[0x29] = p[0x29] * 8 / 10;
                p[0x2B] = p[0x2B] * 8 / 10;
            }
        } else if (p[0x33] == 1) {
            func_800AC3C4(p[0x36], p[0x34], &va, 1);
            p[6] = (va.x << 7) + p[0xF];
            p[8] = (va.z << 7) + p[0x10];
            if (p[0x35] < (p[0x36] += 0x10000)) {
                p[0x33] = 2;
            }
        }
        break;
    case 10:
        if (p[0x33] == 0) {
            if (func_80042DA8() % 30 == 0) {
                if (p[0x43] == 0) {
                    func_800AD94C(0x12D, 2, 0);
                }
                p[0x43] = 3;
            }
            if (p[8] > p[0xB]) {
                p[0x3E] = 1;
                p[0x3F] = 0xC00;
            }
            if (p[8] < p[0xE]) {
                p[0x3E] = 1;
                p[0x3F] = 0x400;
            }
            if (p[0x3E] == 0) {
                if (func_80042DA8() % 0x1000 < p[0x1E]) {
                    if (func_80042DA8() % 0x1000 < p[0x20]) {
                        p[0x3F] = ((s32 (*)(void *, void *))func_800A9DE8)(&D_800B4F4C[arg0], &D_800B4F4C[1]);
                    } else {
                        u = func_80042DA8();
                        p[0x3F] = u % 0x1000;
                    }
                    t = func_80042DA8();
                    p[0x3E] = t % (p[0x21] + 1);
                }
            } else {
                p[0x3E] -= 1;
                p[0x29] += (func_80039B40(p[0x3F]) * p[0x1F]) >> 12;
                p[0x2B] += (func_80039A74(p[0x3F]) * p[0x1F]) >> 11;
            }
            p[0x29] = p[0x29] * 8 / 10;
            p[0x2B] = p[0x2B] * 8 / 10;
            p[6] += p[0x29];
            p[8] += p[0x2B];
            p[0xF] = p[6];
            p[0x10] = p[8];
        } else {
            if (p[0x33] == 1) {
                func_800AC3C4(p[0x36], p[0x34], &va, 1);
                p[6] = (va.x << 7) + p[0xF];
                p[8] = (va.z << 7) + p[0x10];
                if (p[0x35] < (p[0x36] += 0x10000)) {
                    p[0x33] = 2;
                }
            }
            if (p[0x4B] != 0) {
                p[0x30] = 0;
                p[0x2F] = 1;
                p[0x31] = (p[0x4B] >> 2) % 11;
            }
        }
        break;
    }
}

void func_800A8ADC(s32 arg0) {
    u8 pad[0x48];
    u8 *p;

    p = (u8 *)&D_800B4F8C + arg0 * 0x180;
    if (*(s32 *)p != 5) {
        func_800AAB3C(arg0);
        if (*(s32 *)(p + 0x20) > *(s32 *)(p + 0x2C)) {
            *(s32 *)(p + 0x20) = *(s32 *)(p + 0x2C);
        }
    }
}

void func_800A8B48(void) {
    if (D_800B4F8C != 5) {
        func_800A8C0C(0);
    }
    if (D_800B510C != 5) {
        func_800A8C0C(1);
    }
    if (D_800B528C != 5) {
        func_800A8C0C(2);
    }
    if (D_800B540C != 5) {
        func_800A8C0C(3);
    }
    if (D_800B558C != 5) {
        func_800A8C0C(4);
    }
    if (D_800B570C != 5) {
        func_800A8C0C(5);
    }
}

void func_800A8C0C(s32 arg0) {
    HwV3L va;
    HwV3L vb;
    HwSVec sa;
    HwSVec sb;
    u8 fl[0x20];
    s32 *p;
    s32 *o;
    u8 *q;
    u8 *r;
    s32 *p2;
    void **pp;
    s32 d;
    u8 t;
    s16 a;
    s32 a1;
    s32 j;
    s32 i;
    s32 o2;
    s16 ang;
    u8 found;

    p = (s32 *)((u8 *)&D_800B4F8C + arg0 * 0x180);
    o = (s32 *)D_800B4F4C[arg0].unk18[0];
    q = (u8 *)o + 4;
    switch (p[1]) {
    case 0:
        p[0x2C] = 0;
        func_800A67B8((p[8] >> 8) + D_800BD818, p[6] >> 8, &va, &sa);
        if ((D_800BD580 & 0x2000) && p[0x44] < 0x200) {
            p[0x44] += p[0x1F];
        }
        if ((D_800BD580 & 0x8000) && p[0x44] >= -0x1FF) {
            p[0x44] -= p[0x1F];
        }
        if (D_800BDFB0 == 0) {
            if (p[0x44] > p[0x20]) {
                p[0x44] -= p[0x20];
            }
            if (p[0x44] < -p[0x20]) {
                p[0x44] += p[0x20];
            }
            if (-p[0x20] < p[0x44] && p[0x44] < p[0x20]) {
                p[0x44] = 0;
            }
        }
        if (p[0x41] != 0) {
            p[0x2C] = 1;
            if (p[0x41] > 0) {
                p[0x41] -= 1;
                p[0x2D] = 2;
                p[0x2E] = 0x1D - p[0x41];
            }
            if (p[0x41] < 0) {
                p[0x41] += 1;
                p[0x2D] = 3;
                p[0x2E] = p[0x41] + 0x1D;
            }
            t = (u32)(p[0x41] + 0x16) < 0xC;
            if ((u32)(p[0x41] - 0xB) < 9) {
                t = 1;
            }
            if (t) {
                found = 0;
                fl[2] = 0;
                fl[3] = 0;
                fl[4] = 0;
                func_800ADBA0(D_80110BC4, 2);
                func_800AD94C(5, 2, 0xE);
                func_800ADB20(0, 2);
                for (i = 2; i < 6; i++) {
                    o2 = i * 0x180;
                    if (*(u32 *)((u8 *)&D_800B4F8C + o2) < 2) {
                        if (((s32 (*)(void *, void *))func_800A9E1C)(&D_800B4F4C[0], &D_800B4F4C[i]) < 0xA0) {
                            d = ((s32 (*)(void *, void *))func_800A9DE8)(&D_800B4F4C[0], &D_800B4F4C[i]);
                            if (d < 0) {
                                d += 0x1000;
                            }
                            a = 0;
                            if (p[0x41] < 0) {
                                a = (u32)(d - 1) < 0x383;
                                if ((u32)(d - 0xE71) < 0x18F) {
                                    a = 1;
                                }
                            }
                            if (p[0x41] > 0) {
                                if ((u32)(d - 0x47D) < 0x513) {
                                    a = 1;
                                }
                            }
                            if (a == 1) {
                                fl[i] = 1;
                                found = 1;
                            }
                        }
                    }
                }
                if (found == 1) {
                    func_800ADBA0(D_80110BC4, 2);
                    func_800AD94C(0x12, 2, -0x1E);
                    func_800ADB20(0, 2);
                    for (i = 2; i < 5; i++) {
                        if (fl[i] == 1) {
                            func_800AA7FC(i, 0x32);
                        }
                    }
                }
            }
        }
        if (p[0x42] == 0) {
            ang = p[0x44];
            if (func_80042DA8() % 10 == 0) {
                p[0x3D] = 1;
            }
            if (func_80042DA8() % 30 == 0) {
                if (p[0x3C] == 0) {
                    func_800AD94C(0x12D, 2, 0);
                }
                p[0x3C] = 3;
            }
        } else {
            ang = 0;
            if (p[0x42] >= 2) {
                p[0x42] -= 1;
            }
            p[0x2C] = 1;
            p[0x2D] = 6;
            p[0x2F] = 1;
            p[0x30] = 1;
            p[0x2E] = 0x49 - p[0x42];
            p[0x31] = 0x49 - p[0x42];
        }
        sa.z += ang;
        if ((u16)(ang + 0x31) < 0x63) {
            ang = 0;
        }
        a1 = (ang >> 4) + (p[0x43] >> 10) + 0x12;
        if (a1 <= 0) {
            a1 = 1;
        } else if (a1 >= 0x25) {
            a1 = 0x24;
        }
        if (ang != 0 && p[0x2F] == 0 && p[0x41] == 0) {
            p[0x2C] = 1;
            p[0x2D] = 1;
            p[0x2E] = a1;
        }
        *(s32 *)(q + 0x14) = va.x;
        *(s32 *)(q + 0x18) = va.y;
        *(s32 *)(q + 0x1C) = va.z;
        func_8003C21C((s32)&sa, (s32)q);
        break;
    case 1:
        func_800A67B8((p[8] >> 8) + D_800BD818, p[6] >> 8, &va, &sa);
        func_800A67B8((p[8] >> 8) + D_800BD818 + 0xFA0, p[6] >> 8, &vb, &sb);
        if (p[0] == 1) {
            p[0x40] -= 1;
            if (p[0x40] == -1) {
                p[0] = 0;
            }
            p[0x30] = 3;
            p[0x2F] = 1;
            p[0x31] = 0x12 - p[0x40];
        }
        if (p[0x3F] >= 2) {
            if (p[0x3F] >= 3) {
                p[0x3F] -= 1;
            }
            p[0x2F] = 1;
            p[0x30] = 2;
            p[0x2C] = 1;
            p[0x2D] = 1;
            p[0x31] = 0x31 - p[0x3F];
            p[0x2E] = 0x31 - p[0x3F];
        }
        ang = (u16)sb.y - (u16)sa.y;
        if ((s16)ang > 0x800) {
            ang -= 0x1000;
        }
        if ((s16)ang < -0x800) {
            ang += 0x1000;
        }
        if ((u16)(ang + 0xA) >= 0x15) {
            a1 = -(ang >> 4) + 0xA;
            if (a1 <= 0) {
                a1 = 1;
            }
            if (a1 >= 0x13) {
                a1 = 0x12;
            }
            p[0x2F] = 1;
            p[0x30] = 1;
            p[0x31] = a1;
        }
        sa.z += -ang >> 1;
        *(s32 *)(q + 0x14) = va.x;
        *(s32 *)(q + 0x18) = va.y;
        *(s32 *)(q + 0x1C) = va.z;
        func_8003C21C((s32)&sa, (s32)q);
        break;
    case 10:
        func_800A67B8((p[8] >> 8) + D_800BD818, p[6] >> 8, &va, &sa);
        *(s32 *)((u8 *)o + 0x18) = va.x;
        *(s32 *)((u8 *)o + 0x1C) = va.y;
        *(s32 *)((u8 *)o + 0x20) = va.z;
        func_8003C21C((s32)&sa, (s32)q);
        break;
    case 2:
        func_800A67B8((p[8] >> 8) + D_800BD818 + 0xFA0, p[6] >> 8, &vb, &sb);
        func_800A67B8((p[8] >> 8) + D_800BD818, p[6] >> 8, &va, &sa);
        ang = (sb.y - sa.y) >> 1;
        if (ang > 0x800) {
            ang -= 0x1000;
        }
        if (ang < -0x800) {
            ang += 0x1000;
        }
        a1 = (ang >> 4) + 9;
        sa.z += ang << 1;
        if (a1 <= 0) {
            a1 = 1;
        }
        if (a1 >= 0x12) {
            a1 = 0x11;
        }
        if (ang != 0 && p[0x2C] == 0) {
            p[0x2C] = 1;
            p[0x2D] = 1;
            p[0x2E] = a1;
        }
        if (p[0] == 1) {
            p[0x41] -= 1;
            if (p[0x41] == -1) {
                p[0] = 0;
            }
            p[0x2D] = 2;
            p[0x2C] = 1;
            p[0x2F] = 1;
            p[0x30] = 1;
            p[0x2E] = 0x1C - p[0x41];
            p[0x31] = 0x1C - p[0x41];
        }
        if (p[0] == 2) {
            p[0x42] -= 1;
            if (p[0x42] == -1) {
                p2 = (s32 *)((u8 *)&D_800B4F8C + arg0 * 0x180);
                D_800BD658[p2[2]].unk0 = 0;
                D_800BD658[p2[3]].unk0 = 0;
                j = 0;
                p2[0] = 5;
                if (p2[5] > 0) {
                    pp = (void **)((u8 *)(&D_800B4F8C - 10) + arg0 * 0x180);
                    do {
                        func_800A3E64(*pp);
                        pp++;
                        j++;
                    } while (j < p2[5]);
                }
            }
            p[0x2C] = 1;
            p[0x2F] = 1;
            p[0x2D] = p[0x46] + 3;
            p[0x2E] = 0x3B - p[0x42];
            p[0x31] = 0x3B - p[0x42];
            p[0x30] = p[0x46] + 2;
            p[0x44] += 0x200;
            p[8] -= p[0x44];
            r = (u8 *)func_800B05E0(va.x, va.y, va.z, 2, 0xAA);
            *(u16 *)(r + 0x18) = sa.x;
            *(u16 *)(r + 0x1A) = sa.y;
            *(u16 *)(r + 0x1C) = sa.z;
        }
        *(s32 *)(q + 0x14) = va.x;
        *(s32 *)(q + 0x18) = va.y;
        *(s32 *)(q + 0x1C) = va.z;
        func_8003C21C((s32)&sa, (s32)q);
        break;
    }
}

void func_800A9658(void) {
    if (D_800B4F8C != 5) {
        func_800A971C(0);
    }
    if (D_800B510C != 5) {
        func_800A971C(1);
    }
    if (D_800B528C != 5) {
        func_800A971C(2);
    }
    if (D_800B540C != 5) {
        func_800A971C(3);
    }
    if (D_800B558C != 5) {
        func_800A971C(4);
    }
    if (D_800B570C != 5) {
        func_800A971C(5);
    }
}

void func_800A971C(s32 arg0) {
    s32 *w;
    HwEntX *p5;
    HwEntX *p7;
    s32 i;
    s32 a;
    s32 b;
    u8 pad[32];

    w = D_800B4F4C[arg0].unk40;
    i = 1;
    b = w[3];
    a = w[2];
    p7 = &D_800BC6B0[b];
    p5 = &D_800BC6B0[a];
    if (i < w[4]) {
        do {
            func_800A2ADC(D_80110A90, (s32)D_800B4F4C[arg0].unk18[i], w[0x12 + i] + D_800BD558, 0);
            i++;
        } while (i < w[4]);
    }
    if (a != 0x13) {
        if (w[0x2F] == 0) {
            p5->unkA4 += 1;
            p5->unkA0 = 0;
            p5->unkA4 = p5->unkA4 % p5->unk20[0];
        } else {
            p5->unkA0 = w[0x30];
            p5->unkA4 = w[0x31];
            w[0x2F] = 0;
        }
        func_800A31C8(D_80110A90, (s32)D_800B4F4C[arg0].unk18[0], &D_800BC6B0[a]);
        if (func_800ACCDC(&D_800BC6B0[a].unk14, D_800BDA20->unk1C) != 0) {
            D_800BD658[a].unk0 = 1;
        } else {
            D_800BD658[a].unk0 = 0;
        }
    }
    if (b != 0x13) {
        if (w[0x2C] == 0) {
            p7->unkA4 += 1;
            p7->unkA0 = 0;
            p7->unkA4 = p7->unkA4 % p7->unk20[0];
        } else {
            p7->unkA0 = w[0x2D];
            p7->unkA4 = w[0x2E];
            w[0x2C] = 0;
        }
        func_800A31C8(D_80110A90, (s32)D_800B4F4C[arg0].unk18[0], &D_800BC6B0[b]);
        if (func_800ACCDC(&D_800BC6B0[a].unk14, D_800BDA20->unk1C) != 0) {
            D_800BD658[b].unk0 = 1;
        } else {
            D_800BD658[b].unk0 = 0;
        }
    }
}

void func_800A9A9C(void) {
    if (D_800B4F8C != 5) {
        func_800A9B60(0);
    }
    if (D_800B510C != 5) {
        func_800A9B60(1);
    }
    if (D_800B528C != 5) {
        func_800A9B60(2);
    }
    if (D_800B540C != 5) {
        func_800A9B60(3);
    }
    if (D_800B558C != 5) {
        func_800A9B60(4);
    }
    if (D_800B570C != 5) {
        func_800A9B60(5);
    }
}

typedef struct { s32 unk0; } HwT;
extern HwT *D_800B4F68[];
extern HwT *D_800B4F6C[];
extern HwT *D_800B4F70[];

void func_800A9B60(s32 arg0) {
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;

    u8 *temp_s0;

    temp_s1 = arg0 * 0x180;
    temp_s0 = (u8 *)&D_800B4F8C + temp_s1;
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 4);
    switch (temp_v1) {
    case 0:
        if (M2C_FIELD(temp_s0, s32 *, 0xF0) != 0) {
            temp_v1_3 = --M2C_FIELD(temp_s0, s32 *, 0xF0);
            (*(HwT **)((u8 *)D_800B4F70 + temp_s1))->unk0 = D_800BD81C[D_800BC4E0 - temp_v1_3];
            func_800A2ADC(D_80110A90, *(s32 **)((u8 *)D_800B4F70 + temp_s1), M2C_FIELD(temp_s0, s32 *, 0x54) + D_800BD558, 0);
        }
        if (M2C_FIELD(temp_s0, s32 *, 0xF4) != 0) {
            ((struct { s32 x; } *)(temp_s0 + 0xF4))->x = 0;
            ((struct { s32 x; } *)(temp_s0 + 0xF8))->x = (M2C_FIELD(temp_s0, s32 *, 0xF8) + 1) % 3;
            (*(HwT **)((u8 *)D_800B4F6C + temp_s1))->unk0 = D_800BD81C[((struct { s32 x; } *)&D_800BC4E4)->x + M2C_FIELD(temp_s0, s32 *, 0xF8)];
            func_800A2ADC(D_80110A90, *(s32 **)((u8 *)D_800B4F6C + temp_s1), M2C_FIELD(temp_s0, s32 *, 0x50) + D_800BD558, 0);
        }
        break;
    case 2:
        if (M2C_FIELD(temp_s0, s32 *, 0xF0) != 0) {
            temp_v1_3 = --M2C_FIELD(temp_s0, s32 *, 0xF0);
            (*(HwT **)((u8 *)D_800B4F6C + temp_s1))->unk0 = D_800BD81C[D_800BC4E8 - temp_v1_3];
            func_800A2ADC(D_80110A90, *(s32 **)((u8 *)D_800B4F6C + temp_s1), M2C_FIELD(temp_s0, s32 *, 0x50) + D_800BD558, 0);
        }
        break;
    case 10:
        if (M2C_FIELD(temp_s0, s32 *, 0x10C) != 0) {
            temp_v1_3 = --M2C_FIELD(temp_s0, s32 *, 0x10C);
            (*(HwT **)((u8 *)D_800B4F68 + temp_s1))->unk0 = D_800BD81C[D_800BC4EC - temp_v1_3];
            func_800A2ADC(D_80110A90, *(s32 **)((u8 *)D_800B4F68 + temp_s1), M2C_FIELD(temp_s0, s32 *, 0x50) + D_800BD558, 0);
        }
        break;
    }
}

void func_800A9DE8(void *arg0, void *arg1) {
    s32 temp_a2;

    temp_a2 = M2C_FIELD(arg1, s32 *, 0x58);
    func_8003CC1C(M2C_FIELD(arg1, s32 *, 0x60) - M2C_FIELD(arg0, s32 *, 0x60), temp_a2 - M2C_FIELD(arg0, s32 *, 0x58), temp_a2);
}

void func_800A9E1C(void *arg0, void *arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_a0;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg1, void **, 0x18);
    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = M2C_FIELD(temp_a2, s32 *, 0x18) - M2C_FIELD(temp_a0, s32 *, 0x18);
    temp_v0_2 = M2C_FIELD(temp_a2, s32 *, 0x1C) - M2C_FIELD(temp_a0, s32 *, 0x1C);
    temp_v0_3 = M2C_FIELD(temp_a2, s32 *, 0x20) - M2C_FIELD(temp_a0, s32 *, 0x20);
    temp_a1 = (temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2);
    func_80039F5C(temp_a1 + (temp_v0_3 * temp_v0_3), temp_a1, temp_a2);
}

void func_800A9E88(s16 arg0, HwSVec *arg1, HwSVec *arg2, s16 *arg3) {
    HwSVec a;
    HwSVec b;
    s32 x;
    s32 y;
    s32 d;
    s32 z0;
    s32 z1;

    z0 = D_800B4F4C[arg0].unk40[0x18];
    z1 = D_800B4F4C[arg0].unk40[0x19];
    a.x = 0;
    a.y = 0;
    a.z = z0;
    b.x = 0;
    b.y = 0;
    b.z = z1;
    d = x - y;
    *arg3 = (d < 0 ? -d : d) >> 2;
    func_8003B2CC((u8 *)D_800B4F4C[arg0].unk18[0] + 4, &a, arg1);
    func_8003B2CC((u8 *)D_800B4F4C[arg0].unk18[0] + 4, &b, arg2);
    arg1->x += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x18);
    arg1->y += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x1C);
    arg1->z += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x20);
    arg2->x += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x18);
    arg2->y += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x1C);
    arg2->z += *(s16 *)((u8 *)D_800B4F4C[arg0].unk18[0] + 0x20);
}

void func_800AA03C(void) {
    HwV3L v;
    HwSVec w;
    HwSVec a0;
    HwSVec a1;
    HwSVec b0;
    HwSVec b1;
    s16 ri;
    s16 rj;
    s16 i;
    s16 j;
    s32 *p;
    s32 *q;
    s32 t;
    s32 r;
    s32 n;
    s32 x;
    s32 u;

    for (i = 0, n = 6; i < n; i++) {
        p = D_800B4F4C[i].unk40;
        if (p[0] != 5) {
            func_800A9E88(i, &a0, &a1, &ri);
            for (j = i + 1; j < n; j++) {
                q = D_800B4F4C[j].unk40;
                if (q[0] != 5) {
                    func_800A9E88(j, &b0, &b1, &rj);
                    func_800A67B8(D_800BD818 + q[8], q[6], &v, &w);
                    t = 0xFFFF;
                    r = p[0x1A] + q[0x1A] + p[0x32] + q[0x32];
                    if (((s32 (*)(s32))func_80039F5C)((b0.x - a0.x) * (b0.x - a0.x) + (b0.y - a0.y) * (b0.y - a0.y) + (b0.z - a0.z) * (b0.z - a0.z)) < r) {
                        x = ((s32 (*)(s32, s32))func_8003CC1C)(b0.z - a0.z, b0.x - a0.x);
                        u = w.y - 0x800;
                        t = x + u;
                    }
                    if (t == 0xFFFF) {
                        r = p[0x1B] + q[0x1A] + p[0x32] + q[0x32];
                        if (((s32 (*)(s32))func_80039F5C)((b0.x - a1.x) * (b0.x - a1.x) + (b0.y - a1.y) * (b0.y - a1.y) + (b0.z - a1.z) * (b0.z - a1.z)) < r) {
                            x = ((s32 (*)(s32, s32))func_8003CC1C)(b0.z - a1.z, b0.x - a1.x);
                        u = w.y - 0x800;
                        t = x + u;
                        }
                        if (t == 0xFFFF) {
                            r = p[0x1A] + q[0x1B] + p[0x32] + q[0x32];
                            if (((s32 (*)(s32))func_80039F5C)((b1.x - a0.x) * (b1.x - a0.x) + (b1.y - a0.y) * (b1.y - a0.y) + (b1.z - a0.z) * (b1.z - a0.z)) < r) {
                                x = ((s32 (*)(s32, s32))func_8003CC1C)(b1.z - a0.z, b1.x - a0.x);
                        u = w.y - 0x800;
                        t = x + u;
                            }
                            if (t == 0xFFFF) {
                                r = p[0x1B] + q[0x1B] + p[0x32] + q[0x32];
                                if (((s32 (*)(s32))func_80039F5C)((b1.x - a1.x) * (b1.x - a1.x) + (b1.y - a1.y) * (b1.y - a1.y) + (b1.z - a1.z) * (b1.z - a1.z)) < r) {
                                    x = ((s32 (*)(s32, s32))func_8003CC1C)(b1.z - a1.z, b1.x - a1.x);
                        u = w.y - 0x800;
                        t = x + u;
                                }
                            }
                        }
                    }
                    if (t != 0xFFFF) {
                        func_800AA438(i, j, t);
                    }
                }
            }
        }
    }
}

void func_800AA438(s16 arg0, s16 arg1, s32 arg2) {
    s32 f;
    s32 t;
    s32 x;
    s32 u;
    s32 y;

    f = 0;
    if (arg0 == 0) {
        f = arg1 != 1;
    }
    if (arg0 == 1) {
        if (arg1 != arg0) {
            f = 1;
        }
    }
    if (f == 1) {
        func_800AD94C(0x91, 2, 5);
        func_800ADBA0(0x6F, 2);
        func_800ADB20(0, 2);
    }
    arg2 = arg2 % 0x1000;
    if (arg2 < 0) {
        arg2 += 0x1000;
    }
    t = func_80039A74(arg2) * 5000;
    x = t >> 11;
    u = func_80039B40(arg2) * 5000;
    y = u >> 12;
    if (arg0 != 0) {
        D_800B4F4C[arg0].unk40[0x29] = y;
        D_800B4F4C[arg0].unk40[0x2B] = x;
    } else {
        D_800B4F4C[0].unk40[0x29] = u >> 13;
        D_800B4F4C[0].unk40[0x2B] = t >> 12;
    }
    D_800B4F4C[arg1].unk40[0x29] = -y;
    D_800B4F4C[arg1].unk40[0x2B] = -x;
    if (arg0 >= 2) {
        if (arg1 == 5) {
            D_800B4F4C[arg0].unk40[0x29] = y * 2;
            D_800B4F4C[arg0].unk40[0x2B] = x * 2;
            D_800B57B0 = 0;
            D_800B57B8 = 0;
        }
    }
    if (D_800B4F4C[arg1].unk40[0] == 2) {
        if (D_800B4F4C[arg0].unk40[0] != 2) {
            if (arg0 >= 2) {
                if (arg1 >= 2) {
                    func_800AA7FC(arg0, 0xF);
                }
            }
        }
    }
    if (D_800B4F4C[arg0].unk40[0] == 2) {
        if (D_800B4F4C[arg1].unk40[0] != 2) {
            if (arg0 >= 2) {
                if (arg1 >= 2) {
                    func_800AA7FC(arg1, 0xF);
                }
            }
        }
    }
    if (arg0 == 1) {
        if (arg1 != 0) {
            func_800AA9E4(arg1, arg2);
        }
    }
    if (arg0 == 0) {
        if (arg1 != 1) {
            func_800AE98C(0, 0x40);
        }
        if (D_800B4F4C[arg1].unk40[0] != 2) {
            if (arg1 != 1) {
                func_800AA7FC(arg1, 1);
            }
        }
    }
    if (arg1 == 5) {
        func_800AA7FC(arg0, 0x14);
    }
}

void func_800AA7FC(s32 arg0, s32 arg1) {
    s32 *p;
    typeof(D_800B4F4C[0]) *a;
    s32 t;
    s32 x;
    s32 r;

    p = D_800B4F4C[arg0].unk40;
    switch (p[1]) {
    case 0:
        break;
    case 1:
        a = &D_800B4F4C[arg0];
        x = D_800B5124;
        func_8003CC1C(D_800B512C - a->unk40[8], x - a->unk40[6], x);
        p[0] = 1;
        p[0x40] = 0x12;
        break;
    case 2:
        if (p[0x22] <= 0) {
            D_800BDFB4 += 0x1F4;
            func_800AD94C(0x138, 1, 0xA);
            p[0] = 2;
            r = func_80042DA8();
            p[0x42] = 0x3B;
            p[0x44] = 0;
            p[4] = p[4] - 1;
            p[0x46] = r % 3;
            if (D_800BDFB8 != 1 && D_80110A8C == 1) {
                func_800AC304(func_80042DA8() % 2 + 3, 4, 0x9C40);
            }
            D_800BDFB8--;
        } else {
            p[0x22] = p[0x22] - arg1;
            p[0] = 1;
            p[0x41] = 0x1C;
            t = D_800B4F4C[arg0].unk40[3];
            if (t != 0x13) {
                D_800BC75C[t].unk0 = 0xFF;
            }
        }
        break;
    }
}

void func_800AA9E4(s32 arg0, s32 arg1) {
    if (D_800BDFB4 != 0) {
        D_800BDFB4 -= 0x32;
    }
    arg1 += 0x800;
    arg1 -= (arg1 / 0x1000) * 0x1000;
    if ((u32)arg1 < 0x400) {
        func_800AE98C(2, 0x190);
    }
    if ((u32)(arg1 - 0x400) < 0x400) {
        func_800AE98C(3, 0x190);
    }
    if ((u32)(arg1 - 0x800) < 0x400) {
        func_800AE98C(1, 0x190);
    }
    if ((u32)(arg1 - 0xC00) < 0x400) {
        func_800AE98C(4, 0x190);
    }
    D_800BC75C[D_800B5114].unk0 = 0xFF;
}

void func_800AAACC(s32 arg0, s32 arg1) {
    u8 *p;
    s32 a;
    s32 b;

    p = (u8 *)&D_800B4F8C + arg0 * 0x180;
    func_800AC374(arg1);
    a = D_800BC67C;
    b = D_800BD550;
    *(s32 *)(p + 0xCC) = 1;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xD0) = a;
    *(s32 *)(p + 0xD4) = ((b - 1) << 0x10) - 1;
}

static inline s32 hw_ang(typeof(D_800B4F4C[0]) *arg0, typeof(D_800B4F4C[0]) *arg1) {
    s32 x = arg1->unk40[6];
    return ((s32 (*)(s32, s32))func_8003CC1C)(arg1->unk40[8] - arg0->unk40[8], x - arg0->unk40[6]);
}

static inline s32 hw_dist(typeof(D_800B4F4C[0]) *arg0, typeof(D_800B4F4C[0]) *arg1) {
    HwPosA *a2 = (HwPosA *)arg1->unk18[0];
    HwPosA *a0 = (HwPosA *)arg0->unk18[0];
    s32 dx = a2->x - a0->x;
    s32 dy = a2->y - a0->y;
    s32 dz = a2->z - a0->z;
    return ((s32 (*)(s32))func_80039F5C)(dx * dx + dy * dy + dz * dz);
}

void func_800AAB3C(s32 arg0) {
    HwBike *b;
    s32 s2;
    s32 i;
    s32 a1, a2, d;

    b = (HwBike *)D_800B4F4C[arg0].unk40;
    s2 = 4000;
    if (b->m114 != 0) {
        b->mFC = 0xC00;
        b->mA4 += (func_80039B40(0xC00) * s2) >> 12;
        b->mAC += (func_80039A74(b->mFC) * s2) >> 11;
        b->mA4 = (b->mA4 * 8) / 10;
        b->mAC = (b->mAC * 8) / 10;
        b->m18 += b->mA4;
        b->m20 += b->mAC;
        if (b->m20 < -5000) {
            ((HwObj36 *)D_800BD658)[b->m8].unk0 = 0;
            ((HwObj36 *)D_800BD658)[b->mC].unk0 = 0;
            b->m0 = 5;
            gte_barrier();
            gte_clob_s2();
            gte_clob_s4();
            for (i = 0; i < b->m14; i++) {
                gte_clob_s4();
                func_800A3E64(D_800B4F4C[arg0].unk18[i]);
            }
        }
    } else {
        switch (b->m90) {
        case 10:
            s2 = b->m0 != 1 ? 1000 : 0;
            a1 = hw_ang(&D_800B4F4C[arg0], &D_800B4F4C[1]);
            a2 = hw_ang(&D_800B4F4C[arg0], &D_800B4F4C[0]);
            hw_dist(&D_800B4F4C[arg0], &D_800B4F4C[1]);
            d = hw_dist(&D_800B4F4C[arg0], &D_800B4F4C[0]);
            switch (D_800BDFB8) {
            case 1:
                b->mFC = a1;
            case 2:
                b->mFC = a1;
            case 3:
                s2 = 1000;
                b->mFC = a1;
            }
            if (d < 500 && D_800B5090 != 0) {
                s2 = 1300;
                b->mFC = a2 + 0x800;
            }
            if (b->m38 > b->m20) {
                s2 = 2000;
                b->mFC = 0x400;
            }
            goto move;
        case 11:
            s2 = b->m0 != 1 ? 800 : 0;
            b->mFC = hw_ang(&D_800B4F4C[arg0], &D_800B4F4C[1]);
            if (b->m38 > b->m20) {
                s2 = 2000;
                b->mFC = 0x400;
            }
            goto move;
        case 12:
            s2 = b->m0 != 1 ? 800 : 0;
            a1 = hw_ang(&D_800B4F4C[arg0], &D_800B4F4C[1]);
            a2 = hw_ang(&D_800B4F4C[arg0], &D_800B4F4C[0]);
            if (b->m11C == 0) {
                if (func_80042DA8() % 100 == 0) {
                    b->m11C = func_80042DA8() % 90;
                }
            }
            if (b->m11C == 0) {
                b->mFC = a1;
            } else {
                b->mFC = a2 + 0x200;
                b->m11C -= 1;
            }
            if (b->m38 > b->m20) {
                s2 = 2000;
                b->mFC = 0x400;
            }
        move:
            b->mA4 += (func_80039B40(b->mFC) * s2) >> 12;
            b->mAC += (func_80039A74(b->mFC) * s2) >> 11;
            b->mA4 = (b->mA4 * 8) / 10;
            b->mAC = (b->mAC * 8) / 10;
            b->m18 += b->mA4;
            b->m20 += b->mAC;
            break;
        }
        if (b->m20 > b->m2C) {
            b->m20 = b->m2C;
        }
    }
}

void func_800AB12C(void) {
    u8 **p0;
    u8 **p1;
    u8 **q;
    s32 sel;
    s32 one;
    s32 m;
    u8 pad[8];
    u8 *s;
    s32 i;

    if (D_800BC4D4 == 0) {
        D_800BD57C = D_800B4260[0].p;
        D_8010FD50[0] = D_800B4260[0].v[0];
        D_8010FD50[1] = D_800B4260[0].v[1];
        D_8010FD50[2] = D_800B4260[0].v[2];
        D_8010FD50[3] = D_800B4260[0].v[3];
        D_8010FD50[4] = D_800B4260[0].v[4];
        D_8010FD50[5] = D_800B4260[0].v[5];
        D_8010FD50[6] = D_800B4260[0].v[6];
        D_8010FD50[7] = D_800B4260[0].v[7];
        D_8010FD50[8] = D_800B4260[0].v[8];
        D_8010FD50[9] = D_800B4260[0].v[9];
    } else {
        D_800BD57C = D_800B4260[1].p;
        D_8010FD50[0] = D_800B4260[1].v[0];
        D_8010FD50[1] = D_800B4260[1].v[1];
        D_8010FD50[2] = D_800B4260[1].v[2];
        D_8010FD50[3] = D_800B4260[1].v[3];
        D_8010FD50[4] = D_800B4260[1].v[4];
        D_8010FD50[5] = D_800B4260[1].v[5];
        D_8010FD50[6] = D_800B4260[1].v[6];
        D_8010FD50[7] = D_800B4260[1].v[7];
        D_8010FD50[8] = D_800B4260[1].v[8];
        D_8010FD50[9] = D_800B4260[1].v[9];
    }
    D_800BD554 = *D_800BD57C;
    i = 0;
    m = D_800BD554 + 1;
    if (D_800BD554 != 0) {
        sel = D_800BC4D4;
        one = 1;
        p0 = &D_800B4260[0].p;
        p1 = p0 + 14;
        q = D_800BDB00;
        s = &D_800BD57C[m];
        do {
            if (sel == 0) {
                *q = *p0 + s[0] + (s[1] << 8);
            }
            if (sel == one) {
                *q = *p1 + s[0] + (s[1] << 8);
            }
            i++;
            gte_copyn(s, s);
            s += 2;
            q++;
        } while (i < D_800BD554);
    }
    i = 0;
    do {
        D_8010FD80[i] = 0;
        D_8010FD44[i] = 1;
        gte_use10(i);
        i++;
    } while (i < 10);
}

void func_800AB348(u8 arg0, u8 *arg1, u16 *arg2, u16 *arg3, u16 *arg4, u16 *arg5) {
    u8 sp18;
    u8 sp19;
    u8 sp1A;
    s32 i;
    HwSeqEnt *e;

    i = arg0;
    if (D_8010FD44[i] != 0) {
        e = (HwSeqEnt *)D_8010FD50[i] + D_8010FD80[i];
        D_800C4C38 = e;
        D_8010FD80[i]++;
        D_80116410[i] = e->u0;
        D_800BD644[i] = e->u2;
        D_8010FD94[i] = e->u4;
        D_8011642C[i] = e->u6;
        D_80110B9C[i] = e->u8;
        D_8010FBDC[i] = e->uA;
        D_8010FD30[i] = D_800BD57C[(s16)e->u0 + 1];
        D_80110BDC[i] = 0;
        D_8010FD44[i] = 0;
    }
    ((void (*)(u8, u8, u8 *, u8 *, u8 *))func_800AB634)(D_80116410[i], D_80110BDC[i], &sp18, &sp19, &sp1A);
    D_80110BDC[i]++;
    if (D_80110BDC[i] == D_8010FD30[i]) {
        D_80110BDC[i] = 0;
        if (--D_800BD644[i] == 0) {
            D_8010FD44[i] = 1;
        }
    }
    *arg1 = sp18;
    *arg2 = D_8010FD94[arg0];
    *arg3 = D_8011642C[arg0];
    *arg4 = D_80110B9C[arg0];
    *arg5 = D_8010FBDC[arg0];
}

void func_800AB634(u8 arg0, u8 arg1, u8 *arg2, u8 *arg3) {
    u8 *p;

    p = D_800BDB00[arg0] + arg1 * 3;
    *arg2 = p[0];
    *arg3 = p[1];
}

void func_800AB674(void) {
    D_80110A8C = 1;
    D_800B41E0 = -0x7D0;
    D_800B41D8 = 0;
    D_800B41DC = 0;
    D_800B41E8 = 0;
    D_800B41EC = 0;
    D_800B41F0 = 0;
    D_800B41F8 = 0;
    D_800B41FC = 0;
    D_800B4200 = 0;
    D_800B4208 = 0;
    D_800B420C = 0;
    D_800B4210 = -0x1F4;
    D_8010EA2C = 0;
    D_801163A8 = 0;
    D_800BE2F8 = 0;
    D_800BE2FA = 0;
    D_800BE2FC = 0;
    D_801163F8 = D_800B42D0;
    D_800BE550 = D_800B42D4;
}

void func_800AB738(s32 arg0) {
    u8 pad0[40];
    HwQuad va;
    HwQuad vb;
    u8 pad1[16];
    HwSVec rot;
    HwSVec tmp;
    HwSVec sa;
    HwSVec sb;
    u8 pad2[16];
    HwQuad dv[6];
    HwQuad out[6];
    s32 dist[6];
    s32 sh[6];
    s32 *c;
    s32 *c2;
    s32 *e;
    HwPosA *q;
    HwPosA *q0;
    s32 pan;
    s32 t;
    s32 t0;
    s32 k;
    s32 f;
    s32 j;
    s32 vol;
    s32 n;
    s32 b;
    s32 ta;
    s32 ty;
    s32 tb;
    s32 tm;
    s32 ys;
    s32 u1;
    s32 u2;
    s32 nz;
    s32 yb;
    s32 ys4;
    s32 yb4;
    s32 u14;
    s32 u24;
    s32 a1;
    s32 m1;
    s32 a4;
    s32 m4;
    s32 *r4;
    s32 *r5;
    s32 *r0;

    q0 = D_800B4F64[0].p;
    c = &D_800B41D8;
    dv[0].x = q0->x - c[0];
    dv[0].y = q0->y - D_800B41DC;
    dv[0].z = q0->z - D_800B41E0;
    dist[0] = ((s32 (*)(s32)) func_80039F5C)(dv[0].x * dv[0].x + dv[0].y * dv[0].y + dv[0].z * dv[0].z);
    sh[0] = dist[0] >> 5;
    func_8003A08C(&dv[0], &out[0]);
    b = ((s32 (*)(s32, s32)) func_8003CC1C)(out[0].z, out[0].x);
    t0 = D_8010FD78;
    t0 += 0x400;
    pan = t0 - b;
    if (pan > 0x800) {
        pan -= 0x1000;
    }
    if (pan < -0x800) {
        pan += 0x1000;
    }
    pan >>= 2;
    pan += 0x40;
    if (pan > 0x7F) {
        pan = 0x7F;
    }
    if (pan < 0) {
        pan = 0;
    }
    if (sh[0] > 0x5A) {
        sh[0] = 0x5A;
    }
    if (sh[0] < 0) {
        sh[0] = 0;
    }
    D_80110BC4 = 0x7F - sh[0];
    D_80110BD8 = 0x7F - sh[0];
    ((void (*)(s32, s32)) func_800ADC24)(pan, 2);
    ((void (*)(s32, s32)) func_800ADC24)(pan, 4);
    func_800ADBA0(D_80110BC4, 1);
    func_800ADBA0(D_80110BC4, 4);
    D_800BD58C = 0x7FFFFFFF;
    D_800BD588 = 0;
    D_8010FD40 = dist[0];
    k = 1;
    c2 = c;
    for (; k < 6; k++) {
        q = D_800B4F64[k].p;
        dv[k].x = q->x - c2[0];
        dv[k].y = q->y - c2[1];
        dv[k].z = q->z - c2[2];
        e = &D_800B4F88[k].f;
        dist[k] = ((s32 (*)(s32)) func_80039F5C)(dv[k].x * dv[k].x + dv[k].y * dv[k].y + dv[k].z * dv[k].z);
        sh[k] = dist[k] >> 5;
        if (dist[k] < D_8010FD40 && k > 0 && *e != 5) {
            D_8010FD40 = dist[k];
        }
        if (dist[k] < D_800BD58C && k > 1 && *e != 5) {
            D_800BD588 = k;
            D_800BD58C = dist[k];
        }
    }
    if (D_800BD588 != 0) {
        func_8003A08C(&dv[D_800BD588], &out[D_800BD588]);
        b = ((s32 (*)(s32, s32)) func_8003CC1C)(out[D_800BD588].z, out[D_800BD588].x);
        t = D_8010FD78;
        t += 0x400;
        pan = t - b;
        if (pan > 0x800) {
            pan -= 0x1000;
        }
        if (pan < -0x800) {
            pan += 0x1000;
        }
        pan >>= 2;
        pan += 0x40;
        if (pan > 0x7F) {
            pan = 0x7F;
        }
        if (pan < 0) {
            pan = 0;
        }
        if (sh[D_800BD588] > 0x5A) {
            sh[D_800BD588] = 0x5A;
        }
        if (sh[D_800BD588] < 0) {
            sh[D_800BD588] = 0;
        }
        D_80110BD0 = 0x7F - sh[D_800BD588];
        ((void (*)(s32, s32)) func_800ADC24)(pan, 3);
        vol = D_80110BD0;
    } else {
        vol = 0;
    }
    func_800ADBA0(vol, 3);
    D_8010EA2C = 0;
    if (D_8010FD40 < 0x320) {
        D_8010EA2C = (0x320 - D_8010FD40) >> 2;
    }
    f = D_800B4FAC[0];
    j = (f - 0x55730) >> 11;
    if (j < 0) {
        j = 0;
    }
    if (D_8010EA2C < j) {
        D_8010EA2C = j;
    }
    switch (D_80110A8C) {
    case 1:
        sa.y = 0x55;
        a1 = f >> 9;
        m1 = D_800B4FA4;
        sa.x = (-(m1 >> 9) * 4) / 3;
        sa.z = a1;
        sb.y = 0x78;
        sb.z = f >> 8;
        sb.x = m1 >> 8;
        func_800A67B8(arg0 + sa.z, sa.x, &D_800B41D8, &tmp);
        func_800A65B4(arg0 + sb.z, sb.x, &D_800B41E8);
        ys = sa.y;
        D_800B4218 = 0x96;
        D_800B421C = 0x96;
        u1 = D_800B41DC - ys;
        yb = sb.y;
        u2 = D_800B41EC - yb;
        D_800B41DC = u1;
        D_800B41EC = j * 2 + u2;
        D_800BD558 = 0;
        break;
    case 4:
        r4 = &D_800BE540;
        func_800AC3C4(D_800BE538, D_800BDFAC, r4, 1);
        a4 = (&D_800B4F8C)[8];
        m4 = D_800B4FA4;
        sa.y = 0x55;
        sb.y = 0x78;
        sb.x = m4 >> 8;
        sb.z = a4 >> 8;
        sa.z = (a4 >> 9) + (u16) D_800BE548;
        sa.x = (-(m4 >> 9) * 4) / 3 + (u16) *r4;
        func_800A67B8(arg0 + sa.z, sa.x, &D_800B41D8, &tmp);
        func_800A65B4(arg0 + sb.z, sb.x, &D_800B41E8);
        ys4 = sa.y;
        u14 = D_800B41DC - ys4;
        D_800B4218 = 0xC8;
        D_800B421C = 0xC8;
        D_800B41DC = u14;
        D_800B41DC = u14 - D_800BE544;
        yb4 = sb.y;
        u24 = D_800B41EC - yb4;
        D_800B41EC = j * 2 + u24;
        if (*r4 > 0x15E) {
            D_800B421C = 0x28;
        }
        if (*r4 < -0x15E) {
            D_800B4218 = 0x28;
        }
        D_800BE538 += D_800BDFC8;
        if ((u32) D_800BDFC0 < (u32) D_800BE538) {
            D_80110A8C = 1;
        }
        if (D_800BC4D4 == 1) {
            if (D_800B41DC >= -0xB53 && D_8011639C == 2) {
                D_800BD558 = 0x12C;
            } else {
                D_800BD558 = 0;
            }
        }
        break;
    case 5:
        r5 = &D_800B4208;
        func_800A67B8(D_801163A8, D_800BE2F8 + *r5, &D_800B41D8, &tmp);
        func_800A65B4(arg0 + (((s32 *)D_800B4F64)[18] >> 8), D_800B4FA4 >> 8, &D_800B41E8);
        D_800B4218 = 0xC8;
        D_800B421C = 0xC8;
        D_800B41DC = D_800B41DC - D_800BE2FA;
        D_800BE540 = *r5;
        D_800BE544 = D_800B420C;
        D_800BE548 = D_800B4210;
        if (*r5 > 0x15E) {
            D_800B421C = 0x28;
        }
        if (*r5 < -0x15E) {
            D_800B4218 = 0x28;
        }
        break;
    case 0:
        r0 = &D_800B4210;
        func_800A67B8(arg0 + *r0, D_800B4208, &D_800B41D8, &tmp);
        func_800A65B4(arg0 + D_800B4200 + ((&D_800B4FA4)[2] >> 8), D_800B41F8, &D_800B41E8);
        D_800B4218 = 0xC8;
        D_800B421C = 0xC8;
        D_800B41EC = D_800B41EC + D_800B41FC;
        D_800B41DC = D_800B41DC + D_800B420C;
        D_800BE540 = D_800B4208;
        D_800BE544 = D_800B420C;
        D_800BE548 = *r0;
        if (D_800B4208 > 0x15E) {
            D_800B421C = 0x28;
        }
        if (D_800B4208 < -0x15E) {
            D_800B4218 = 0x28;
        }
        break;
    }
    ta = D_800B41E8 - D_800B41D8;
    ty = D_800B41DC - D_8010EA2C;
    tb = D_800B41EC - ty;
    tm = D_800B41F0 - D_800B41E0;
    va.x = ta;
    va.y = tb;
    va.z = tm;
    D_800B41C8.x = D_800B41E8;
    D_800B41C8.y = D_800B41EC - (D_8010EA2C >> 1);
    D_800B41C8.z = D_800B41F0;
    n = ((s32 (*)(s32)) func_80039F5C)(ta * ta + tb * tb + tm * tm);
    if (n > 0x1000) {
        func_8003A08C(&va, &vb);
        n = ((s32 (*)(s32)) func_80039F5C)(vb.x * vb.x + vb.z * vb.z);
        rot.x = ((s32 (*)(s32, s32)) func_8003CC1C)(vb.y, n);
        n = ((s32 (*)(s32, s32)) func_8003CC1C)(vb.z, vb.x);
    } else {
        n = ((s32 (*)(s32)) func_80039F5C)(va.x * va.x + va.z * va.z);
        rot.x = ((s32 (*)(s32, s32)) func_8003CC1C)(va.y, n);
        n = ((s32 (*)(s32, s32)) func_8003CC1C)(va.z, va.x);
    }
    do {
        rot.y = n - 0x400;
        rot.z = 0;
    } while (0);
    M2C_FIELD(D_801163E8, s32 *, 0x34) = va.x;
    M2C_FIELD(D_801163E8, s32 *, 0x38) = va.y;
    M2C_FIELD(D_801163E8, s32 *, 0x3C) = va.z;
    nz = -(u16) tmp.z;
    M2C_FIELD(D_801163E8, s16 *, 0xA4) = nz;
    D_8010EAE0 = (s16) nz != 0;
    func_8003BF8C((u8 *) D_801163E8 + 0xA0, (u8 *) D_801163E8 + 0x60);
    func_8003BF8C(&rot, (u8 *) D_801163E8 + 0x40);
    func_8003A63C((u8 *) D_801163E8 + 0x40, (u8 *) D_801163E8 + 0x20, D_801163E8);
    func_8003A63C((u8 *) D_801163E8 + 0x40, (u8 *) D_801163E8 + 0x20, (u8 *) D_801163E8 + 0x80);
    func_8003A63C((u8 *) D_801163E8 + 0x60, D_801163E8, D_801163E8);
    D_8010FD78 = rot.y;
}

void func_800AC2FC(void) {
}

void func_800AC304(s32 arg0, s8 arg1, s32 arg2) {
    D_80110A8C = arg1;
    func_800AC374(arg0 & 0xFF);
    D_800BE538 = 0;
    D_800BDFC8 = arg2;
    D_800BDFAC = D_800BC67C;
    D_800BDFC0 = ((D_800BD550 - 1) << 0x10) - 1;
}

void func_800AC374(u8 arg0) {
    D_800BD550 = ((s32 *)D_800B42D0)[arg0];
    D_800BC67C = ((s32 *)D_800B42D4)[arg0] + D_800B42D8;
}

void func_800AC3C4(u32 arg0, s32 arg1, HwV3L *arg2, u8 arg3) {
    HwV3S a;
    HwV3S b;
    HwV3L d;
    HwV3S *e;
    HwV3S *f;
    s32 t;

    e = (HwV3S *)((arg0 >> 16) * 8 + arg1);
    f = e + 1;
    a.x = e->x;
    a.y = e->y;
    a.z = e->z;
    t = arg0 & 0xFFFF;
    b.x = f->x;
    b.y = f->y;
    b.z = f->z;
    d.x = b.x - a.x;
    d.y = b.y - a.y;
    d.z = b.z - a.z;
    d.x = t * d.x;
    d.y = t * d.y;
    d.z = t * d.z;
    d.x >>= 16;
    d.y >>= 16;
    d.z >>= 16;
    if (arg3 == 0) {
        arg2->x = -e->x - d.x;
        arg2->y = -e->y - d.y;
        arg2->z = -e->z - d.z;
    } else {
        arg2->x = -e->x - d.x;
        arg2->y = e->y + d.y;
        arg2->z = e->z + d.z;
    }
}

void func_800AC518(void) {
    D_80110ABC = 0;
    D_800BDFB0 = 0;
    D_800BDFC4 = 0;
    D_800BC4D8 = 0;
}

void func_800AC540(void) {
    s32 r;
    u8 pad[16];

    if (D_800BC4D8 == 0) {
        D_800BD580 = ((s32 (*)(s32))func_8001C808)(1);
        r = 0;
    } else {
        D_800BD580 = 0;
        r = 0;
    }
    if (r == 0) {
        D_800BDFB0 = 0;
        D_800BDFC4 = 0;
        if (D_800BD580 & 0x8000) {
            D_800BDFB0 = 4;
        }
        if (D_800BD580 & 0x2000) {
            D_800BDFB0 = 6;
        }
        if (D_800BD580 & 0x1000) {
            D_800BDFB0 = 8;
            if (D_800BD580 & 0x8000) {
                D_800BDFB0 = 7;
            }
            if (D_800BD580 & 0x2000) {
                D_800BDFB0 = 9;
            }
        }
        if (D_800BD580 & 0x4000) {
            D_800BDFB0 = 2;
            if (D_800BD580 & 0x8000) {
                D_800BDFB0 = 1;
            }
            if (D_800BD580 & 0x2000) {
                D_800BDFB0 = 3;
            }
        }
        if (D_800BD580 & 0x80) {
            D_800BDFC4 = 1;
        }
        if (D_800BD580 & 0x20) {
            D_800BDFC4 = 2;
        }
    }
}

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0008);

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0010);

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0020);

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0030);

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0040);

void func_800AC680(void) {
    HwV4 a;
    HwV4 b;
    HwV4 c;
    HwV4 d;
    HwV4 e;
    HwV4 f;
    HwV4 g;
    HwV4 h;
    s32 k1;
    s32 k2;
    s32 pa;
    s32 pb;
    s32 pc;
    s32 pd;
    s32 pe;
    s32 pf;
    s32 *n1;
    s32 *n2;

    n1 = &D_80110A98;
    n2 = &D_80110AAC;
    e = D_800A0010;
    f = D_800A0020;
    g = D_800A0030;
    h = D_800A0040;
    a.x = g.x >> 2;
    a.y = g.y >> 2;
    a.z = g.z >> 2;
    b.x = e.x >> 2;
    b.y = e.y >> 2;
    b.z = e.z >> 2;
    c.x = h.x >> 2;
    c.y = h.y >> 2;
    c.z = h.z >> 2;
    d.x = f.x >> 2;
    d.y = f.y >> 2;
    d.z = f.z >> 2;
    func_8003BA68(&a, &b, n1);
    func_8003BA68(&c, &d, n2);
    pa = n1[0];
    pb = D_80110A9C;
    pc = D_80110AA0;
    pd = n2[0];
    pe = D_80110AB0;
    pf = D_80110AB4;
    k1 = -((g.x >> 2) * pa) - (g.y >> 2) * pb - (g.z >> 2) * pc;
    D_800BDFA4 = k1;
    k2 = -((h.x >> 2) * pd) - (h.y >> 2) * pe - (h.z >> 2) * pf;
    D_800BDFA8 = k2;
    D_800BC674 = (h.x >> 2) * pa + (h.y >> 2) * pb + (h.z >> 2) * pc + k1;
    D_800BC6AC = (g.x >> 2) * pd + (g.y >> 2) * pe + (g.z >> 2) * pf + k2;
    D_800C4C40 = ((s32 (*)(s32))func_80039F5C)(pa * pa + pb * pb + pc * pc);
    D_800C4C48 = ((s32 (*)(s32))func_80039F5C)(n2[0] * n2[0] + D_80110AB0 * D_80110AB0 + D_80110AB4 * D_80110AB4);
}

s32 func_800AC9C0(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_a2;
    s32 var_t2;

    temp_a2 = (s32) M2C_FIELD(arg0, s32 *, 0) >> 2;
    temp_a1 = (s32) M2C_FIELD(arg0, s32 *, 4) >> 2;
    temp_v1 = (s32) M2C_FIELD(arg0, s32 *, 8) >> 2;
    var_t2 = 0;
    var_a2 = 0;
    temp_a3 = (temp_a2 * D_80110A98) + (temp_a1 * D_80110A9C) + (temp_v1 * D_80110AA0) + D_800BDFA4;
    temp_a0 = (temp_a2 * D_80110AAC) + (temp_a1 * D_80110AB0) + (temp_v1 * D_80110AB4) + D_800BDFA8;
    if (temp_a3 > 0) {
        var_t2 = D_800BC674 > 0;
    }
    if ((temp_a3 < 0) && (D_800BC674 < 0)) {
        var_t2 = 1;
    }
    if ((temp_a0 > 0) && (D_800BC6AC > 0)) {
        var_a2 = 1;
    }
    if ((temp_a0 < 0) && (D_800BC6AC < 0)) {
        var_a2 = 1;
    }
    return var_t2 & var_a2;
}

s32 func_800ACAF0(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_a2;
    s32 var_t2;

    temp_a2 = (s32) (M2C_FIELD(arg0, u16 *, 0) << 0x10) >> 0x12;
    temp_a1 = (s32) (M2C_FIELD(arg0, u16 *, 2) << 0x10) >> 0x12;
    temp_v1 = (s32) (M2C_FIELD(arg0, u16 *, 4) << 0x10) >> 0x12;
    var_t2 = 0;
    var_a2 = 0;
    temp_a3 = (temp_a2 * D_80110A98) + (temp_a1 * D_80110A9C) + (temp_v1 * D_80110AA0) + D_800BDFA4;
    temp_a0 = (temp_a2 * D_80110AAC) + (temp_a1 * D_80110AB0) + (temp_v1 * D_80110AB4) + D_800BDFA8;
    if (temp_a3 > 0) {
        var_t2 = D_800BC674 > 0;
    }
    if ((temp_a3 < 0) && (D_800BC674 < 0)) {
        var_t2 = 1;
    }
    if ((temp_a0 > 0) && (D_800BC6AC > 0)) {
        var_a2 = 1;
    }
    if ((temp_a0 < 0) && (D_800BC6AC < 0)) {
        var_a2 = 1;
    }
    return var_t2 & var_a2;
}

s32 func_800ACC34(s32 arg0, s32 arg1, s32 arg2) {
    return ((arg0 >> 2) * D_80110A98) + ((arg1 >> 2) * D_80110A9C) + ((arg2 >> 2) * D_80110AA0) + D_800BDFA4;
}

s32 func_800ACC88(s32 arg0, s32 arg1, s32 arg2) {
    return ((arg0 >> 2) * D_80110AAC) + ((arg1 >> 2) * D_80110AB0) + ((arg2 >> 2) * D_80110AB4) + D_800BDFA8;
}

s32 func_800ACCDC(s32 *arg0, s16 arg1)
{
  s32 d0;
  s32 d1;
  s32 ok0;
  s32 ok1;
  s32 t;
  ok0 = 0;
  ok1 = 0;
  d0 = ((((arg0[0] >> 2) * D_80110A98) + ((arg0[1] >> 2) * D_80110A9C)) + ((arg0[2] >> 2) * D_80110AA0)) + D_800BDFA4;
  if ((D_800BC674 > 0) && (d0 >= 0))
  {
    ok0 = 1;
  }
  if ((D_800BC674 < 0) && (d0 <= 0))
  {
    ok0 = 1;
  }
  if (ok0 == 0)
  {
    t = ((d0 >= 0) ? (d0) : (-d0)) / D_800C4C40;
    if (arg1 > t)
    {
      ok0 = 1;
    }
  }
  d1 = ((((arg0[0] >> 2) * D_80110AAC) + ((arg0[1] >> 2) * D_80110AB0)) + ((arg0[2] >> 2) * D_80110AB4)) + D_800BDFA8;
  if ((D_800BC6AC > 0) && (d1 >= 0))
  {
    ok1 = 1;
  }
  if ((D_800BC6AC < 0) && (d1 <= 0))
  {
    ok1 = 1;
  }
  if (ok1 == 0)
  {
    t = ((d1 >= 0) ? (d1) : (-d1)) / D_800C4C48;
    if (arg1 > t)
    {
      ok1 = 1;
    }
  }
  return ok0 & ok1;
}

u32 func_800ACED4(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 v;
    s32 d;
    u32 r;

    r = 0;
    v = ((arg0 >> 2) * D_80110A98) + ((arg1 >> 2) * D_80110A9C) + ((arg2 >> 2) * D_80110AA0) + D_800BDFA4;
    if (D_800BC674 > 0) {
        r = (u32)~v >> 0x1F;
    }
    if ((D_800BC674 < 0) && (v <= 0)) {
        r = 1;
    }
    if (r == 0) {
        d = D_800C4C40;
        if (v < 0) {
            v = -v;
        }
        if ((v / d) < arg3) {
            r = 1;
        }
    }
    return r;
}

u32 func_800ACFBC(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 v;
    s32 d;
    u32 r;

    r = 0;
    v = ((arg0 >> 2) * D_80110AAC) + ((arg1 >> 2) * D_80110AB0) + ((arg2 >> 2) * D_80110AB4) + D_800BDFA8;
    if (D_800BC6AC > 0) {
        r = (u32)~v >> 0x1F;
    }
    if ((D_800BC6AC < 0) && (v <= 0)) {
        r = 1;
    }
    if (r == 0) {
        d = D_800C4C48;
        if (v < 0) {
            v = -v;
        }
        if ((v / d) < arg3) {
            r = 1;
        }
    }
    return r;
}

void func_800AD0A4(void) {
    D_801163E8 = (void *)&D_8010EBDC;
    D_80110BB8 = (HwRoadTmp *)0x1F800000;
    D_8010EA30 = 0x1F800000;
    D_80116678 = 0x1F8000A8;
    D_8010EA34 = 0x1F8000C8;
    D_8011632C = 0x1F800108;
    D_80116330 = 0x1F800110;
    D_80116334 = 0x1F800118;
    D_80116338 = 0x1F800120;
    D_8011633C = 0x1F800128;
    D_80116340 = 0x1F800130;
    D_80116344 = 0x1F800138;
    D_80116348 = 0x1F800140;
    D_8011634C = 0x1F800148;
    D_80116350 = 0x1F800150;
    D_80116354 = 0x1F800158;
    D_8011636C = 0x1F800160;
    D_80116370 = 0x1F800164;
    D_80116374 = 0x1F800168;
    D_80116378 = 0x1F80016C;
    D_8011637C = 0x1F800170;
    D_80116380 = 0x1F800174;
    D_80116384 = 0x1F800178;
    D_80116388 = 0x1F80017C;
    D_8011638C = 0x1F800180;
    D_80116390 = 0x1F800184;
    D_80116394 = 0x1F800188;
    func_8003BF8C(&D_800B4220, &D_8010EBDC);
    func_8003BF8C(&D_800B4220, (u8 *)D_801163E8 + 0x20);
    func_8003BF8C(&D_800B4220, (u8 *)D_801163E8 + 0x40);
    func_8003B32C(D_801163E8, &D_800B4228);
    func_8003B32C((u8 *)D_801163E8 + 0x20, &D_800B4228);
    func_8003B32C((u8 *)D_801163E8 + 0x40, &D_800B4228);
    func_8003B32C((u8 *)D_801163E8 + 0x60, &D_800B4228);
    func_8003BF8C(&D_800B4220, &D_800BD55C);
    func_8003B32C(&D_800BD55C, &D_800B4228);
}

void func_800AD374(void) {
    D_800BD4C0 = func_800A3C18(0xAE, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
    D_800BD4C4 = func_800A3C18(0xA5, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
    D_800BD4C8 = func_800A3C18(0xA3, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
    D_800BD4CC = func_800A3C18(0xA7, 0, 0, 1, &D_8010EB90, 0, 0, 0, 0, 0, 0);
}

void func_800AD47C(s32 arg0) {
    if (D_801163AC == 1) {
        func_800A2F4C(arg0, D_800BD4C0, -0x1F4);
    }
    if (D_801163B0 == 1) {
        func_800A2F4C(arg0, D_800BD4C4, -0x12C);
    }
    if (D_801163B4 == 1) {
        func_800A2F4C(arg0, D_800BD4C8, 0);
    }
    if (D_801163B8 == 1) {
        func_800A30A0(arg0, D_800BD4CC, -0x1F4);
    }
}

INCLUDE_RODATA("../asm/us/highway/nonmatchings/text", D_800A0050);

void func_800AD534(void) {
    HwMat32 m;
    s32 i;
    u16 t;

    m = D_800A0050;
    func_8003B4BC(&m);
    func_80039BE0(D_800BD63C, D_80116424, 0x12C);
    D_800BD63C = 0x1964;
    D_80116424 = 0x2CEC;
    D_800BD640 = 0x41A0;
    D_80116428 = 0x4F4C;
    D_800BD534 = 0x7A;
    D_800BD638 = 0x80;
    D_80110B88 = 0;
    D_8010EBCC = 0;
    D_800BD594 = 0;
    D_80110CD4 = 0;
    D_8010EB88 = 0;
    D_8010FDB8 = 0;
    D_800BC680 = 0;
    D_801163A4 = 0;
    D_80110BC4 = 0;
    D_80110BC8 = 0;
    D_80110BD0 = 0;
    D_80110BD8 = 0;
    D_800C4C30 = 0;
    D_800C4C34 = 0;
    D_80110044[0].h = 0xFFFF;
    D_80110044[2].h = 0xFFFF;
    D_80110044[4].h = 0xFFFF;
    D_80110044[1].h = 0xFFFF;
    D_80110044[3].h = 0xFFFF;
    for (i = 0; i < 5; i++) {
        t = D_80110044[i].h;
        D_80110048[i].h = 0;
        D_80110048[i].h2 = 0;
        D_8011004C[i].a = 0;
        D_8011004C[i].b = 1;
        D_80110046[i].h = t;
    }
    D_80116680 = 0;
    D_800BC678 = 0;
    D_801163AC = 0;
    D_801163B0 = 0;
    D_801163B4 = 0;
    D_801163B8 = 0;
    D_8010EAE0 = 0;
    D_800BC670 = 0;
    D_800BC4DC = 1;
    D_800BD558 = 0;
    if (D_800BC4D4 == 0) {
        D_8010EB84 = D_800B4294;
    }
    if (D_800BC4D4 == 1) {
        D_8010EB84 = D_800B42CC;
    }
}

void func_800AD7AC(void) {
    func_80033E34(D_800B4238, D_800B423C, 0x80120000, 0);
    do {

    } while (func_80034B44() != 0);
    func_800A4144();
    func_800A4984();
    func_80033E34(D_800B4240, D_800B4244, 0x801A0000, 0);
    do {

    } while (func_80034B44() != 0);
    func_80033E34(D_800B4248, D_800B424C, 0x80120000, 0);
    do {

    } while (func_80034B44() != 0);
}

void func_800AD854(void) {
    s16 *p = &D_8009A000;

    *p = 0xC1;
    D_8009A004 = 0xF0;
    D_8009A008 = 0;
    func_8002DA7C();
    *p = 0xB9;
    D_8009A004 = 0xF0;
    D_8009A008 = 0;
    func_8002DA7C();
}

void func_800AD8C8(void) {
    s16 *p = &D_8009A000;

    *p = 0xC0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xB8;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0x10;
    D_8009A004 = D_800B4250;
    func_8002DA7C();
}

void func_800AD94C(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = 0;
    if (arg1 == 1) {
        r = D_800C4C30 > 0;
    }
    if (arg1 == 2 && D_800C4C34 > 0) {
        r = 1;
    }
    if (arg1 == 1) {
        if (arg2 < 0) {
            D_8009A000 = 0x28;
            D_8009A004 = 0;
            D_8009A008 = arg0;
            r = 0;
            func_8002DA7C();
        }
    }
    if (arg1 == 2) {
        if (arg2 < 0) {
            D_8009A000 = 0x29;
            D_8009A004 = 0;
            D_8009A008 = arg0;
            r = 0;
            func_8002DA7C();
        }
    }
    if (r != 1) {
        if (arg1 == 1) {
            D_8009A000 = 0x28;
        }
        if (arg1 == 2) {
            D_8009A000 = 0x29;
        }
        if (arg1 == 3) {
            D_8009A000 = 0x2A;
        }
        if (arg1 == 4) {
            D_8009A000 = 0x2B;
        }
        D_8009A004 = 0x40;
        D_8009A008 = arg0;
        func_8002DA7C();
    }
    if (r == 0) {
        if (arg1 == 1) {
            D_800C4C30 = arg2;
        }
        if (arg1 == 2) {
            D_800C4C34 = arg2;
        }
    }
    if (arg1 == 1) {
        if (arg2 < 0) {
            D_800C4C30 = -arg2;
        }
    }
    if (arg1 == 2 && arg2 < 0) {
        D_800C4C34 = -arg2;
    }
}

void func_800ADB20(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        D_8009A000 = 0xB0;
    }
    if (arg1 == 2) {
        D_8009A000 = 0xB1;
    }
    if (arg1 == 3) {
        D_8009A000 = 0xB2;
    }
    if (arg1 == 4) {
        D_8009A000 = 0xB3;
    }
    D_8009A004 = arg0;
    func_8002DA7C();
}

void func_800ADBA0(s32 arg0, u8 arg1) {
    if (arg1 == 1) {
        D_8009A000 = 0xA0;
    }
    if (arg1 == 2) {
        D_8009A000 = 0xA1;
    }
    if (arg1 == 3) {
        D_8009A000 = 0xA2;
    }
    if (arg1 == 4) {
        D_8009A000 = 0xA3;
    }
    D_8009A004 = arg0;
    func_8002DA7C();
}

void func_800ADC24(s16 arg0, u8 arg1) {
    if (arg1 == 1) {
        D_8009A000 = 0xA8;
    }
    if (arg1 == 2) {
        D_8009A000 = 0xA9;
    }
    if (arg1 == 3) {
        D_8009A000 = 0xAA;
    }
    if (arg1 == 4) {
        D_8009A000 = 0xAB;
    }
    D_8009A004 = arg0;
    func_8002DA7C();
}

void func_800ADCB4(void) {
    s32 i;

    D_80110CD4 += D_800BD534;
    D_8010FDB8 += D_800BD534;
    D_800BC680 = D_8010FDB8 >> 8;
    D_8010FDB8 &= 0xFF;
    D_8010EB88 += D_800BC680;
    D_8011668C = D_80110CD4 + 0x2300;
    for (i = 0; i < D_800BC680; i++) {
        func_800A64B0();
        func_800A5D6C();
    }
}

void func_800ADD6C(void) {
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 *temp_a0;
    s32 *p;
    s16 *q1;
    s16 *q2;
    s16 *q3;
    s16 *q4;
    s16 *q5;
    s16 *q6;
    s16 *q7;

    if (D_800C4C30 > 0) {
        D_800C4C30 -= 1;
    }
    if (D_800C4C34 > 0) {
        D_800C4C34 -= 1;
    }
    temp_a0 = (s32 *)(D_800BE300 * 8 + D_8010EB84);
    if (temp_a0[0] < (D_8010EB88 - 0x2D)) {
        temp_v0 = temp_a0[1];
        switch (temp_v0) {
        case 18:
            func_800AC304(5, 4, 0x27100);
            break;
        case 5:
            D_800BE2F8 = 0x5A;
            D_800BE2FA = 0xB4;
            D_80110A8C = 5;
            D_801163A8 = D_8011668C + 0x29E0;
            break;
        case 19:
            D_800BE2F8 = 0x5A;
            D_800BE2FA = 0xB4;
            D_80110A8C = 5;
            D_801163A8 = D_8011668C + 0x14F0;
            break;
        case 6:
            D_80110A8C = 1;
            break;
        case 11:
            D_801163AC = 0;
            break;
        case 10:
            D_801163AC = 1;
            break;
        case 13:
            D_801163B0 = 0;
            break;
        case 12:
            D_801163B0 = 1;
            break;
        case 17:
            D_801163B4 = 0;
            break;
        case 16:
            D_801163B4 = 1;
            break;
        case 26:
            D_801163B8 = 0;
            break;
        case 25:
            D_801163B8 = 1;
            break;
        case 8:
            D_800B53A0 = 1;
            D_800B5520 = 1;
            D_800B56A0 = 1;
            D_800BD594 = 1;
            break;
        case 14:
            q1 = &D_8009A000;
            *q1 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *q1 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0x126;
            func_8002DA7C();
            D_800B570C = 0;
            break;
        case 20:
            D_800B5094 = 0;
            D_800B4FC8 = 0xFFFF3800;
            D_800B4FCC = 0x38400;
            func_800AAACC(0, 7);
            p = &D_800B570C;
            D_800B5748 = 0xAA00;
            D_800B574C = 0x1F400;
            *p = 6;
            func_800AAACC(5, 6);
            D_800B5148 = 0xFFFF4C00;
            D_800B514C = 0x5DC00;
            p -= 0x180;
            *p = 6;
            func_800AAACC(1, 8);
            func_800AC304(2, 4, 0x10000);
            D_800BC4D8 = 1;
            D_80116680 = 1;
            D_800C4A9C = 0;
            break;
        case 21:
            if (D_800BC678 == 0) {
                D_800B5094 = 0x4A;
                D_800B5208 = 0x31;
                D_800B4F9C[0] -= 1;
                func_800AC304(9, 4, 0x10000);
                D_800BC4D8 = 1;
                D_800BC678 = 1;
                D_800C4A9C = 0;
                D_8011639C = 2;
            }
            break;
        case 22:
            D_8011639C = 1;
            break;
        case 23:
            D_8011639C = 3;
            break;
        case 24:
            D_8011639C = 0;
            break;
        case 28:
            D_800B4F8C = 6;
            break;
        }
        D_800BE300 += 1;
    }
    if (D_800BC678 != 0) {
        if (D_800C4A9C >= 6) {
            if (D_800BD534 > 0) {
                D_800BD534 -= 0xA;
            }
            if (D_800BD534 < 0) {
                D_800BD534 = 0;
            }
        }
        if (D_800C4A9C == 0x109) {
            q2 = &D_8009A000;
            *q2 = 0xC1;
            D_8009A004 = 0xF0;
            D_8009A008 = 0;
            func_8002DA7C();
            *q2 = 0xB9;
            D_8009A004 = 0xF0;
            D_8009A008 = 0;
            func_8002DA7C();
        }
        if (D_800C4A9C == 5) {
            q3 = &D_8009A000;
            *q3 = 0xA2;
            D_8009A004 = 0x7F;
            func_8002DA7C();
            *q3 = 0xA3;
            D_8009A004 = 0x7F;
            func_8002DA7C();
            *q3 = 0xB2;
            D_8009A004 = 1;
            func_8002DA7C();
            *q3 = 0xB3;
            D_8009A004 = 1;
            func_8002DA7C();
            *q3 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0x241;
            func_8002DA7C();
            *q3 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 0x241;
            func_8002DA7C();
            D_800B4FAC[0] -= 0x2800;
            D_800B512C += 0x6400;
        }
        if (D_800C4A9C == 0x19) {
            q4 = &D_8009A000;
            *q4 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *q4 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *q4 = 0xA2;
            D_8009A004 = 0;
            func_8002DA7C();
            *q4 = 0xA3;
            D_8009A004 = 0;
            func_8002DA7C();
        }
        temp_v1_2 = D_800C4A9C;
        if (temp_v1_2 == 0x14A) {
            D_800BC4DC = 2;
        }
        if (temp_v1_2 == 0x190) {
            D_80110B88 = 1;
        }
        D_800C4A9C = temp_v1_2 + 1;
    }
    if (D_80116680 != 0) {
        if (D_800C4A9C >= 0xDD) {
            D_800B5838[0] += 1;
        }
        if (D_800C4A9C >= 0xB5) {
            if (D_800BD534 > 0) {
                D_800BD534 -= 3;
            }
            if (D_800BD534 < 0) {
                D_800BD534 = 0;
            }
        }
        if (D_800C4A9C == 0x13B) {
            q5 = &D_8009A000;
            *q5 = 0xC1;
            D_8009A004 = 0xF0;
            D_8009A008 = 0;
            func_8002DA7C();
            *q5 = 0xB9;
            D_8009A004 = 0xF0;
            D_8009A008 = 0;
            func_8002DA7C();
        }
        if (D_800C4A9C == 0xB8) {
            q6 = &D_8009A000;
            *q6 = 0xA2;
            D_8009A004 = 0x7F;
            func_8002DA7C();
            *q6 = 0xA3;
            D_8009A004 = 0x7F;
            func_8002DA7C();
            *q6 = 0xB2;
            D_8009A004 = 1;
            func_8002DA7C();
            *q6 = 0xB3;
            D_8009A004 = 1;
            func_8002DA7C();
            *q6 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0x241;
            func_8002DA7C();
            *q6 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 0x241;
            func_8002DA7C();
        }
        if (D_800C4A9C == 0xCB) {
            q7 = &D_8009A000;
            *q7 = 0x2A;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *q7 = 0x2B;
            D_8009A004 = 0x40;
            D_8009A008 = 0;
            func_8002DA7C();
            *q7 = 0xA2;
            D_8009A004 = 0;
            func_8002DA7C();
            *q7 = 0xA3;
            D_8009A004 = 0;
            func_8002DA7C();
        }
        temp_v1_4 = D_800C4A9C;
        if (temp_v1_4 == 0x17C) {
            D_800BC4DC = 2;
        }
        if (temp_v1_4 == 0x1C2) {
            D_80110B88 = 1;
        }
        D_800C4A9C = temp_v1_4 + 1;
    }
}

s32 func_800AE6B4(HwFadeCtx *arg0, s32 arg1) {
    HwPolyG4 *g;
    HwPolyFT4 *p;

    switch (arg1 & 0xFF) {
    case 1:
        D_800BC670 = 0xFC;
        arg1 = 3;
        break;
    case 2:
        D_800BC670 = 0;
        arg1 = 4;
        break;
    case 3:
        D_800BC670 += 0xFC;
        if (D_800BC670 == 0) {
            arg1 = 0;
        }
        break;
    case 4:
        D_800BC670 = D_800BC670 < 0xF0 ? D_800BC670 + 4 : 0xFF;
        break;
    }
    g = arg0->prim4;
    p = arg0->prim;
    g->r0 = D_800BC670;
    g->g0 = D_800BC670;
    g->b0 = D_800BC670;
    g->r1 = D_800BC670;
    g->g1 = D_800BC670;
    g->b1 = D_800BC670;
    g->r2 = D_800BC670;
    g->g2 = D_800BC670;
    g->b2 = D_800BC670;
    g->r3 = D_800BC670;
    g->g3 = D_800BC670;
    g->x0 = 0;
    g->y0 = 0;
    g->x1 = 0x140;
    g->y1 = 0;
    g->x2 = 0;
    g->y2 = 0xF0;
    g->x3 = 0x140;
    g->y3 = 0xF0;
    g->b3 = D_800BC670;
    func_80046848(g, 1);
    g->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)g;
    g++;
    p->x0 = 0;
    p->y0 = 0;
    p->x1 = 0;
    p->y1 = 0;
    p->x2 = 0;
    p->y2 = 0;
    p->x3 = 0;
    p->y3 = 0;
    p->r0 = 0;
    p->g0 = 0;
    p->b0 = 0;
    p->u0 = 0;
    p->v0 = 0;
    p->u1 = 0;
    p->v1 = 0;
    p->u2 = 0;
    p->v2 = 0;
    p->u3 = 0;
    p->v3 = 0;
    p->tpage = func_8004656C(1, 2, 0x140, 0xE0);
    p->clut = func_80046634(0x10, 0x1E4);
    p->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p++;
    arg0->prim = p;
    arg0->prim4 = g;
    return arg1 & 0xFF;
}

void func_800AE98C(s32 arg0, s16 arg1) {
    u32 n;
    u8 f;
    s32 t;
    s32 a;

    if (D_8011005A < 0x1E) {
        if ((arg0 & 0xFF) == 2) {
            arg1 = 0;
        }
    }
    D_8011004C[arg0 & 0xFF].a = 0x70;
    D_80110048[arg0 & 0xFF].h = arg1 + D_80110048[arg0 & 0xFF].h;
    if (arg1 < D_80110046[arg0 & 0xFF].h) {
        D_80110046[arg0 & 0xFF].h = D_80110046[arg0 & 0xFF].h - arg1;
    } else {
        D_80110046[arg0 & 0xFF].h = 0;
    }
    if (D_80110046[arg0 & 0xFF].h == 0) {
        f = 0;
        n = 0;
        do {
            t = (arg0 & 0xFF) + (n & 0xFF);
            a = (t % 4) + 1;
            n += 1;
            if (D_80110046[a & 0xFF].h != 0) {
                arg0 = a;
                f = 1;
            }
        } while ((n & 0xFF) < 4);
        if (f == 1) {
            D_8011004C[arg0 & 0xFF].a = 0x70;
            D_80110048[arg0 & 0xFF].h = arg1 + D_80110048[arg0 & 0xFF].h;
            if (arg1 < D_80110046[arg0 & 0xFF].h) {
                D_80110046[arg0 & 0xFF].h = D_80110046[arg0 & 0xFF].h - arg1;
            } else {
                D_80110046[arg0 & 0xFF].h = 0;
            }
        }
    }
}

void func_800AEB88(s32 arg0) {
    s32 i;
    s32 r;

    for (i = 0; i < 5; i++) {
        r = func_80042DA8();
        if (r == r / 30 * 30) {
            if (D_8011004C[i].b == 1 && D_80110046[i].h >= 0xB) {
                D_8011004C[i].b = 3;
            }
        }
        if (D_8011004C[i].b >= 2) {
            D_8011004C[i].b--;
        }
        func_800AECE4(arg0, i, D_8011004C[i].a, D_8011004C[i].b);
        if (D_8011004C[i].a != 0) {
            D_8011004C[i].a -= 8;
        }
    }
}


extern u16 D_80110B8C;
extern u16 D_80116368;
extern struct { u16 v; u8 pad[0x12]; } D_80110CD8[];
extern struct { u16 v; u8 pad[0x12]; } D_80110CDA[];
extern struct { u16 v; u8 pad[0x12]; } D_80110CDC[];
extern struct { u16 v; u8 pad[0x12]; } D_80110CDE[];
extern struct { u8 u[4]; u8 v[4]; u8 pad[0xC]; } D_80110CE0[];
extern struct { u8 v; u8 pad[0x13]; } D_80110CE8[];
extern struct { u8 v; u8 pad[0x13]; } D_80110CE9[];
extern struct { u8 v; u8 pad[0x13]; } D_80110CEA[];
extern struct { u8 v; u8 pad[0x13]; } D_80110CEB[];


void func_800AECE4(arg0, arg1, arg2, arg3)
    HwDrawCtx *arg0;
    s16 arg1;
    s32 arg2;
    u8 arg3;
{
    s32 w;
    u8 r, g, b;
    s32 c_g, c_r;
    u16 h;
    HwPolyFT4 *p;

    h = D_80110044[arg1].h;
    if (h == 0 || (w = ((s32)(D_80110046[arg1].h << 6) / h) - 1) < 0) {
        w = 0;
    }
    do { c_r = arg2 * 2; c_g = 0x80 - arg2; } while (0);
    if (D_80110046[arg1].h == 0) {
        r = 0x30;
        g = 0x30;
        b = 0x30;
    } else {
        r = 0x80;
        g = 0x80;
        b = 0x80;
    }

    p = arg0->prim;
    p->x0 = D_80110CDC[arg1].v;
    p->y0 = D_80110CDE[arg1].v;
    p->x1 = D_80110CDC[arg1].v + w;
    p->y1 = D_80110CDE[arg1].v;
    p->x2 = D_80110CDC[arg1].v;
    p->y2 = D_80110CDE[arg1].v + 4;
    p->x3 = D_80110CDC[arg1].v + w;
    p->y3 = D_80110CDE[arg1].v + 4;
    p->r0 = c_r;
    p->g0 = c_g;
    p->b0 = 0;
    p->u0 = 0;
    p->v0 = 0x38;
    p->u1 = 0;
    p->v1 = 0x38;
    p->u2 = 0;
    p->v2 = 0x3D;
    p->u3 = 0;
    p->v3 = 0x3D;
    p->tpage = D_80116368;
    p->clut = D_80110B8C;
    p->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p++;

    p->x0 = D_80110CEB[arg1].v + D_80110CD8[arg1].v;
    p->y0 = D_80110CDA[arg1].v + 1;
    p->x1 = D_80110CEA[arg1].v + (D_80110CEB[arg1].v + D_80110CD8[arg1].v);
    p->y1 = D_80110CDA[arg1].v + 1;
    p->x2 = D_80110CEB[arg1].v + D_80110CD8[arg1].v;
    p->y2 = D_80110CDA[arg1].v + (D_80110CEA[arg1].v + 1);
    p->x3 = D_80110CEA[arg1].v + (D_80110CEB[arg1].v + D_80110CD8[arg1].v);
    p->y3 = D_80110CDA[arg1].v + (D_80110CEA[arg1].v + 1);
    p->r0 = r;
    p->g0 = g;
    p->b0 = b;
    p->u0 = D_80110CE0[arg1].u[arg3];
    p->v0 = D_80110CE0[arg1].v[arg3];
    p->u1 = D_80110CE0[arg1].u[arg3] + D_80110CEA[arg1].v;
    p->v1 = D_80110CE0[arg1].v[arg3];
    p->u2 = D_80110CE0[arg1].u[arg3];
    p->v2 = D_80110CE0[arg1].v[arg3] + D_80110CEA[arg1].v;
    p->u3 = D_80110CE0[arg1].u[arg3] + D_80110CEA[arg1].v;
    p->v3 = D_80110CE0[arg1].v[arg3] + D_80110CEA[arg1].v;
    p->tpage = D_80116368;
    p->clut = D_80110B8C;
    p->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p++;

    p->x0 = D_80110CD8[arg1].v;
    p->y0 = D_80110CDA[arg1].v;
    p->x1 = D_80110CE8[arg1].v + D_80110CD8[arg1].v;
    p->y1 = D_80110CDA[arg1].v;
    p->x2 = D_80110CD8[arg1].v;
    p->y2 = D_80110CE9[arg1].v + D_80110CDA[arg1].v;
    p->x3 = D_80110CE8[arg1].v + D_80110CD8[arg1].v;
    p->y3 = D_80110CE9[arg1].v + D_80110CDA[arg1].v;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->u0 = D_80110CE0[arg1].u[0];
    p->v0 = D_80110CE0[arg1].v[0];
    p->u1 = D_80110CE0[arg1].u[0] + D_80110CE8[arg1].v;
    p->v1 = D_80110CE0[arg1].v[0];
    p->u2 = D_80110CE0[arg1].u[0];
    p->v2 = D_80110CE0[arg1].v[0] + D_80110CE9[arg1].v;
    p->u3 = D_80110CE0[arg1].u[0] + D_80110CE8[arg1].v;
    p->v3 = D_80110CE0[arg1].v[0] + D_80110CE9[arg1].v;
    p->tpage = D_80116368;
    p->clut = D_80110B8C;
    p->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p++;
    arg0->prim = p;
}

void func_800AF41C(HwDrawCtx *arg0, s32 arg1, u16 arg2, s32 arg3, s16 arg4) {
    HwPolyFT4 *p;
    s32 d;
    s32 v;
    s32 i;
    s32 a;
    s32 w;
    u8 f;

    d = 10000;
    f = 1;
    v = arg1 + 1;
    i = 0;
    p = arg0->prim;
    do {
        a = 0;
        while (d < v) {
            v -= d;
            a++;
        }
        if (a != 0) {
            f = 0;
        }
        if (arg1 == 0 && d == 1) {
            f = 0;
        }
        if (arg4 == 1 || a != 0 || f == 0) {
            p->x0 = arg2 + i * 12;
            p->y0 = arg3;
            w = i * 12 + 16;
            p->x1 = arg2 + w;
            p->y1 = arg3;
            p->x2 = arg2 + i * 12;
            p->y2 = arg3 + 0x10;
            p->x3 = arg2 + w;
            p->y3 = arg3 + 0x10;
            p->r0 = 0x80;
            p->g0 = 0x80;
            p->b0 = 0x80;
            p->u0 = a * 16;
            p->v0 = 0xC8;
            p->u1 = a * 16 + 15;
            p->v1 = 0xC8;
            p->u2 = a * 16;
            p->v2 = 0xD7;
            p->u3 = a * 16 + 15;
            p->v3 = 0xD7;
            p->tpage = D_800BD7F0[0];
            p->clut = D_80116690[0];
            func_80046848(p, 0);
            p->tag.addr = arg0->ot.addr;
            arg0->ot.addr = (u32)p;
            p++;
        }
        i++;
        d /= 10;
    } while (i < 5);
    arg0->prim = p;
}

void func_800AF640(HwDrawCtx *arg0, s32 arg1, u16 arg2, s32 arg3, s16 arg4) {
    HwPolyFT4 *p;
    s32 d;
    s32 v;
    s32 i;
    s32 a;
    s32 w;
    u8 f;

    d = 10000;
    f = 1;
    v = arg1 + 1;
    i = 0;
    p = arg0->prim;
    do {
        a = 0;
        while (d < v) {
            v -= d;
            a++;
        }
        if (a != 0) {
            f = 0;
        }
        if (arg1 == 0 && d == 1) {
            f = 0;
        }
        if (arg4 == 1 || a != 0 || f == 0) {
            p->x0 = arg2 + i * 8;
            p->y0 = arg3;
            w = i * 8 + 8;
            p->x1 = arg2 + w;
            p->y1 = arg3;
            p->x2 = arg2 + i * 8;
            p->y2 = arg3 + 0x10;
            p->x3 = arg2 + w;
            p->y3 = arg3 + 0x10;
            p->r0 = 0x80;
            p->g0 = 0x80;
            p->b0 = 0x80;
            p->u0 = a * 8;
            p->v0 = 0xE0;
            p->u1 = (a * 8 + 8);
            p->v1 = 0xE0;
            p->u2 = a * 8;
            p->v2 = 0xEF;
            p->u3 = (a * 8 + 8);
            p->v3 = 0xEF;
            p->tpage = D_800BD7F0[0];
            p->clut = D_80116690[0];
            func_80046848(p, 0);
            p->tag.addr = arg0->ot.addr;
            arg0->ot.addr = (u32)p;
            p++;
        }
        i++;
        d /= 10;
    } while (i < 5);
    arg0->prim = p;
}

void func_800AF858(HwDrawCtx *arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10) {
    HwPolyFT4 *p;
    s16 x;
    s16 y;
    s16 u;
    s16 v;

    x = arg2;
    y = arg3;
    p = arg0->prim;
    p->x0 = x;
    p->y0 = y;
    p->x1 = arg2 + arg4;
    p->y1 = y;
    p->x2 = x;
    p->y2 = arg3 + arg5;
    p->x3 = arg2 + arg4;
    p->y3 = arg3 + arg5;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    u = arg6;
    v = arg7;
    p->u0 = u;
    p->v0 = v;
    p->u1 = arg6 + arg8;
    p->v1 = v;
    p->u2 = u;
    p->v2 = arg7 + arg9;
    p->u3 = arg6 + arg8;
    p->v3 = arg7 + arg9;
    p->tpage = D_800BD7F0[arg1];
    p->clut = D_80116690[arg1];
    func_80046848(p, arg10);
    p->tag.addr = arg0->ot.addr;
    arg0->ot.addr = (u32)p;
    p++;
    arg0->prim = p;
}

void func_800AF990(void) {
    HwObj *p;
    u16 *r;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 v;

    D_800B6D4C = 0;
    D_800BE53C = 0;
    D_80110A94 = 0;
    D_8010FDC0 = 0x801C0000;
    D_80116688 = (u8 *)0x801A0000;
    D_800BD658 = *(HwObj **)0x801A0004;
    for (i = 0; i < *D_80116688; i++) {
        D_8010FDC0 = func_800B0698((u8 *)&D_800BD658[i], D_8010FDC0, i);
        D_800BD658[i].unk0 = 0;
        p = &D_800BD658[i];
        D_800BC6B0[i].unkB0 = p->unk4 - 1;
        p->unk5 = 0x40;
        D_800BD658[i].unk6 = 0;
        D_800BD658[i].unk7 = 0x80;
    }
    for (i = 0; i < *D_80116688; i++) {
        for (j = 0; j < 20; j++) {
            D_800BC6B0[i].unk20[j] = 0;
        }
        n = D_800BD658[i].unk4;
        for (k = 0; k < n; k++) {
            r = (u16 *)(D_800BD658[i].unk1A + D_800BD658[i].unk1C + k * 0x10);
            v = *r;
            D_800BDF00 = r;
            D_800BC6B0[i].unk20[k] = v - 1;
        }
        D_800BC6B0[i].unk14 = 0;
        D_800BC6B0[i].unk18 = 0;
        D_800BC6B0[i].unk1C = 0;
        D_800BC6B0[i].unk98 = 0;
        D_800BC6B0[i].unk9C = 0;
        D_800BC6B0[i].unkA0 = 0;
        D_800BC6B0[i].unkA4 = 0;
        D_800BC6B0[i].unkA8 = 0;
        D_800BC6B0[i].unkAC = 0;
        D_800BC6B0[i].unkAE = 0;
    }
}

void func_800AFC28(void) {
    HwEnt *e;
    s32 i;
    s16 v;

    e = D_800BC6B0;
    for (i = 0; i < *D_80116688; i++, e++) {
        *(s32 *)0x1F800000 = 3;
        func_800B1E98(&D_800BD658[i], e, e->unkA0, e->unkA4);
    }
    e = D_800BC6B0;
    for (i = 0; i < *D_80116688; i++, e++) {
        if (e->unkAE == 1) {
            D_800BD4D0[0] = e->unkAC;
            D_800BD4D0[1] = e->unkAC >> 8;
            D_800BD4D0[2] = e->unkAC;
            D_800BD4D0[3] = e->unkAC >> 8;
            D_800BD4D0[4] = e->unkAC;
            D_800BD4D0[5] = e->unkAC >> 8;
            D_800BD4D0[6] = 1;
            func_800B2E58((u8 *)&D_800BD658[i], D_800BD4D0);
            e->unkAE = 0;
        }
        v = e->unkAC;
        if (v > 0) {
            e->unkAC = v - 0x80;
            D_800BD4D0[0] = e->unkAC;
            D_800BD4D0[1] = e->unkAC >> 8;
            D_800BD4D0[2] = e->unkAC;
            D_800BD4D0[3] = e->unkAC >> 8;
            D_800BD4D0[4] = e->unkAC;
            D_800BD4D0[5] = e->unkAC >> 8;
            D_800BD4D0[6] = 1;
            func_800B2E58((u8 *)&D_800BD658[i], D_800BD4D0);
            if (e->unkAC < 0) {
                e->unkAC = 0;
            }
            e->unkAE = 1;
        }
    }
    for (i = 0; i < *D_80116688; i++) {
        func_800B12B0(&D_800BD658[i]);
    }
}

void func_800AFE98(void) {
    s32 i;

    for (i = 0; i < 100; i++) {
        D_80110E14[i].unk0 = -1;
        D_80110E14[i].unk2 = 0;
    }
    D_80116364 = 0;
    for (i = 0; i < 100; i++) {
        D_80110AC0[i] = i + 1;
    }
}

s16 func_800AFF0C(HwRoadReq *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s16 slot;
    s16 id;
    s32 off;
    M2C_UNK *parent;

    if (D_80116684 < 99) {
        D_80116684 = D_80116684 + 1;
        slot = func_800B0148();
        *(HwRoadBuf *)(D_80110D3C + slot * 0xDC) = *(HwRoadBuf *)arg0;
        off = slot * 0xDC;
        id = *(s16 *)((u8 *)arg0 + 0x2C);
        *(s16 *)((u8 *)D_80110E14 + off + 2) = 1;
        *(s16 *)((u8 *)D_80110E14 + off) = slot;
        if ((s16)arg1 == 0) {
            parent = &D_8010EB90;
        } else {
            parent = (M2C_UNK *)D_80110E10[(s16)arg1].unk0;
        }
        *(s32 *)((u8 *)D_80110E10 + off) = func_800A3C18(id, 0, 0, 1, parent, arg0->unk0, arg0->unk4, arg0->unk8, *(s16 *)((u8 *)arg0 + 0x18), *(s16 *)((u8 *)arg0 + 0x1A), *(s16 *)((u8 *)arg0 + 0x1C));
    }
    return slot;
}

void func_800B00DC(void *arg0) {
    if (M2C_SFIELD(arg0, s16 *, 0xD8) != -1) {
        D_80116684 -= 1;
        func_800A3E64(M2C_SFIELD(arg0, s32 *, 0xD4));
        func_800B017C(M2C_SFIELD(arg0, s16 *, 0xD8));
        M2C_SFIELD(arg0, s16 *, 0xD8) = -1;
        M2C_SFIELD(arg0, s16 *, 0xDA) = 0;
    }
}

s16 func_800B0148(void) {
    s16 i;

    i = D_80116364;
    D_80116364 = D_80110AC0[i];
    return i;
}

void func_800B017C(s16 arg0) {
    s16 temp_v0;

    temp_v0 = D_80116364;
    D_80116364 = arg0;
    D_80110AC0[arg0] = temp_v0;
}

M2C_UNK func_8003C4AC(u8 *, void *);

void func_800B01AC(s32 arg0) {
    s32 i;
    s32 off;
    u8 *s0;
    u8 rot_mode;
    u8 hidden;
    s16 otz;
    s32 *a1;
    s32 pad[4];

    for (i = 0; i < 0x64; i++) {
        otz = 0;
        s0 = &D_80110D3C[i * 0xDC];
        if (M2C_FIELD(s0, s16 *, 0xDA) != 0) {
            rot_mode = 2;
            hidden = 0;
            switch (M2C_FIELD(s0, s32 *, 0x28)) {
            case 1:
                a1 = (s32 *)((u8 *)&D_800B4F8C + M2C_FIELD(s0, s32 *, 0x78) * 0x180);
                    if (M2C_FIELD(s0, s32 *, 0x34) == 0) {
                        M2C_FIELD(s0, s32 *, 0x34) = 1;
                        M2C_FIELD(s0, s32 *, 0x38) = 0;
                        M2C_FIELD(s0, s32 *, 0x50) = 0;
                        M2C_FIELD(s0, s32 *, 0x54) = 0;
                    }
                    func_800A67B8(D_8011668C + M2C_FIELD(s0, s32 *, 0x50) + (a1[8] >> 8), a1[6] >> 8, (HwV3L *)s0, (HwSVec *)(s0 + 0x18));
                    M2C_FIELD(s0, s32 *, 0x38) += 1;
                    M2C_FIELD(s0, s32 *, 0x50) -= 0x28;
                    M2C_FIELD(s0, s32 *, 0x54) += func_80042DA8() % 20;
                    M2C_FIELD(s0, s32 *, 4) -= M2C_FIELD(s0, s32 *, 0x54);
                    if (M2C_FIELD(s0, s32 *, 0x38) >= 0xB) {
                    if (M2C_FIELD(s0, s16 *, 0xD8) != -1) {
                        void *p = M2C_FIELD(s0, void **, 0xD4);
                        D_80116684--;
                        func_800A3E64(p);
                        func_800B017C(M2C_FIELD(s0, s16 *, 0xD8));
                        M2C_FIELD(s0, s16 *, 0xD8) = -1;
                        M2C_FIELD(s0, s16 *, 0xDA) = 0;
                    }
                    }
                break;
            case 2:
                if (M2C_FIELD(s0, s32 *, 0x34) == 0) {
                    M2C_FIELD(s0, s32 *, 0x34) = 1;
                    M2C_FIELD(s0, s32 *, 0x38) = 0;
                    M2C_FIELD(s0, s32 *, 0x50) = 0;
                    M2C_FIELD(s0, s32 *, 0x54) = 0;
                    M2C_FIELD(s0, s32 *, 0x58) = 0;
                }
                M2C_FIELD(s0, s32 *, 0x58) = (M2C_FIELD(s0, s32 *, 0x58) + 1) % 3;
                M2C_FIELD(s0, s32 *, 0x5C) = M2C_FIELD(s0, s32 *, 0x58) + 0xAA;
                M2C_FIELD(M2C_FIELD(s0, void **, 0xD4), s32 *, 0) = (s32)D_800BD81C[M2C_FIELD(s0, s32 *, 0x5C)];
                M2C_FIELD(s0, s32 *, 0x38) += 1;
                if (M2C_FIELD(s0, s32 *, 0x38) >= 3) {
                    if (M2C_FIELD(s0, s16 *, 0xD8) != -1) {
                        void *p = M2C_FIELD(s0, void **, 0xD4);
                        D_80116684--;
                        func_800A3E64(p);
                        func_800B017C(M2C_FIELD(s0, s16 *, 0xD8));
                        M2C_FIELD(s0, s16 *, 0xD8) = -1;
                        M2C_FIELD(s0, s16 *, 0xDA) = 0;
                    }
                }
                break;
            case 3:
                if (M2C_FIELD(s0, s32 *, 0x34) == 0) {
                    M2C_FIELD(s0, s32 *, 0x34) = 1;
                    M2C_FIELD(s0, s32 *, 0x38) = 0;
                    M2C_FIELD(s0, s32 *, 0x50) = 0;
                    M2C_FIELD(s0, s32 *, 0x54) = 0;
                    M2C_FIELD(s0, s32 *, 0x58) = 0;
                }
                M2C_FIELD(s0, s32 *, 0x58) = (M2C_FIELD(s0, s32 *, 0x58) + 1) % 3;
                M2C_FIELD(s0, s32 *, 0x5C) = M2C_FIELD(s0, s32 *, 0x58) + 0xB2;
                M2C_FIELD(M2C_FIELD(s0, void **, 0xD4), s32 *, 0) = (s32)D_800BD81C[M2C_FIELD(s0, s32 *, 0x5C)];
                M2C_FIELD(s0, s32 *, 0x38) += 1;
                if (M2C_FIELD(s0, s32 *, 0x38) >= 2) {
                    if (M2C_FIELD(s0, s16 *, 0xD8) != -1) {
                        void *p = M2C_FIELD(s0, void **, 0xD4);
                        D_80116684--;
                        func_800A3E64(p);
                        func_800B017C(M2C_FIELD(s0, s16 *, 0xD8));
                        M2C_FIELD(s0, s16 *, 0xD8) = -1;
                        M2C_FIELD(s0, s16 *, 0xDA) = 0;
                    }
                }
                break;
            case 4:
                if (M2C_FIELD(s0, s32 *, 0x34) == 0) {
                    M2C_FIELD(s0, s32 *, 0x34) = 1;
                    M2C_FIELD(s0, s32 *, 0x38) = 0;
                    M2C_FIELD(s0, s32 *, 0x50) = 0;
                    M2C_FIELD(s0, s32 *, 0x54) = -0x1E;
                    M2C_FIELD(s0, s32 *, 0x58) = 0;
                }
                M2C_FIELD(s0, s32 *, 0x58) += 1;
                M2C_FIELD(s0, u16 *, 0x1A) += 0x100;
                M2C_FIELD(s0, s32 *, 4) += M2C_FIELD(s0, s32 *, 0x54);
                M2C_FIELD(s0, s32 *, 0x54) += 1;
                M2C_FIELD(s0, s32 *, 0x38) += 1;
                if (M2C_FIELD(s0, s32 *, 0x38) >= 0x3D) {
                    if (M2C_FIELD(s0, s16 *, 0xD8) != -1) {
                        void *p = M2C_FIELD(s0, void **, 0xD4);
                        D_80116684--;
                        func_800A3E64(p);
                        func_800B017C(M2C_FIELD(s0, s16 *, 0xD8));
                        M2C_FIELD(s0, s16 *, 0xD8) = -1;
                        M2C_FIELD(s0, s16 *, 0xDA) = 0;
                    }
                }
                break;
            }
            M2C_FIELD(M2C_FIELD(s0, void **, 0xD4), s32 *, 0x18) = M2C_FIELD(s0, s32 *, 0);
            M2C_FIELD(M2C_FIELD(s0, void **, 0xD4), s32 *, 0x1C) = M2C_FIELD(s0, s32 *, 4);
            M2C_FIELD(M2C_FIELD(s0, void **, 0xD4), s32 *, 0x20) = M2C_FIELD(s0, s32 *, 8);
            if (rot_mode == 0) {
                func_8003C21C((s32)(s0 + 0x18), (s32)(M2C_FIELD(s0, void **, 0xD4) + 4));
            }
            if (rot_mode == 1) {
                func_8003C4AC(s0 + 0x18, M2C_FIELD(s0, void **, 0xD4) + 4);
            }
            if (rot_mode != 0) {
                func_8003BF8C((s16 *)(s0 + 0x18), M2C_FIELD(s0, void **, 0xD4) + 4);
            }
            if (!hidden) {
                func_800A2ADC(arg0, (s32)M2C_FIELD(s0, void **, 0xD4), otz, 0);
            }
        }
    }
}

void *func_800B05E0(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    HwRoadReq *p = &D_80110BEC;

    p->unk0 = arg0;
    D_80110BEC.unk4 = arg1;
    D_80110BEC.unk8 = arg2;
    D_80110BEC.unk28 = arg3;
    D_80110BEC.unk34 = 1;
    D_80110BEC.unkA8 = 0;
    D_80110BEC.unk2C = arg4;
    return D_80110D3C + func_800AFF0C(p, 0, arg2, arg3) * 0xDC;
}

s32 func_800B0698(u8 *arg0, s32 arg1, s32 arg2) {
    s32 pad;
    s32 ptr;
    u32 i;

    *(s32 *)(arg0 + 0x20) = arg1;
    arg1 += arg0[2] << 5;
    ptr = *(u16 *)(arg0 + 0x18) + *(s32 *)(arg0 + 0x1C);
    for (i = 0; i < arg0[3]; i++) {
        arg1 = func_800B0754(ptr + i * 0x20, arg1, 0, arg2);
    }
    func_800B2760(arg0, *(s16 *)(arg0 + 0x16), 0);
    return arg1;
}

s32 func_800B0754(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *tab;
    u32 pass;
    s32 t30;
    s32 t38;
    s32 t40;
    s32 t48;
    u32 *mat;
    u8 *out;
    u8 *fp;
    u8 *src;
    u32 i;
    u32 n;
    u32 e0;
    u32 e1;
    u32 e2;
    u32 e3;
    u32 idx0;
    u32 idx1;
    u32 idx2;
    u32 idx3;
    u32 fl0;
    u32 fl1;
    u32 fl2;
    u32 fl3;
    s32 ctoff0;
    s32 ctoff1;
    s32 ctoff2;
    s32 ctoff3;
    u32 m0;
    u32 m1;
    u32 m2;
    u32 m3;
    s32 du0;
    s32 du1;
    s32 du2;
    s32 du3;
    s32 dv0;
    s32 dv1;
    s32 dv2;
    s32 dv3;
    FdPrGT4 *gt4;
    FdPrGT3 *gt3;
    FdPrFT4 *ft4;
    FdPrFT3 *ft3;
    FdPrF *pf;
    FdPrG3 *g3;
    FdPrG4 *g4;

    mat = (u32 *)(((FdPrimHdr *)arg0)->off12 + ((FdPrimHdr *)arg0)->base);
    tab = (u16 *)(((FdPrimHdr *)arg0)->off10 + ((FdPrimHdr *)arg0)->base);
    if (arg2 != 0) {
        ((FdPrimHdr *)arg0)->base = arg0 + 0x20;
    }
    ((FdPrimHdr *)arg0)->out = arg1;
    t30 = (arg3 % 4) << 6;
    t38 = (arg3 / 4) << 5;
    t40 = (arg3 - arg3 / 8 * 8) << 5;
    t48 = (arg3 / 8) << 5;
    pass = 0;
    do {
        out = (u8 *)arg1;
        fp = (u8 *)(((FdPrimHdr *)arg0)->off14 + ((FdPrimHdr *)arg0)->base);
        if (pass != 0) {
            out += ((FdPrimHdr *)arg0)->off16;
        }
        src = (u8 *)(((FdPrimHdr *)arg0)->offE + ((FdPrimHdr *)arg0)->base);
        /* the << 4 >> 4 pairs below are no-ops that pad the loops: they decide which constants GCC hoists */
        n = ((FdPrimHdr *)arg0)->n[0];
        for (i = 0; i < n; i++, out += 0x34, src += 0x18) {
            gt4 = (FdPrGT4 *)out;
            *(u32 *)gt4->rgb0 = ((FdSrcGT4 *)src)->c[0];
            *(u32 *)gt4->rgb1 = ((FdSrcGT4 *)src)->c[1];
            *(u32 *)gt4->rgb2 = ((FdSrcGT4 *)src)->c[2];
            *(u32 *)gt4->rgb3 = ((FdSrcGT4 *)src)->c[3];
            idx0 = ((FdSrcGT4 *)src)->idx;
            *(u16 *)gt4->uv0 = tab[idx0 & 0xFF];
            *(u16 *)gt4->uv1 = tab[(idx0 & 0xFF00) >> 8];
            *(u16 *)gt4->uv2 = tab[(idx0 >> 16) & 0xFF];
            *(u16 *)gt4->uv3 = tab[idx0 >> 24];
            fl0 = *fp++;
            e0 = mat[fl0 & 0xF];
            ctoff0 = arg3 & -((e0 & 0x3F) != 2);
            gt4->clut = (((e0 << 1) >> 23) + ctoff0) << 6 | ((e0 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                gt4->tpage = ((e0 & 0xC0) * 8) | ((fl0 * 4) & 0x180) | (((((e0 >> 12) & 1) << 8) & 0x100) >> 3) | ((e0 & 0xF00) >> 8);
            } else {
                gt4->tpage = ((e0 & 0xC0) * 2) | (fl0 & 0x60) | (((((e0 >> 12) & 1) << 8) & 0x100) >> 4) | ((e0 & 0xF00) >> 8) | (((((e0 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m0 = e0 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m0 == 0) {
                du0 = t30;
                dv0 = t38;
            } else {
                dv0 = 0;
                if (m0 == 1) {
                    du0 = t40;
                    dv0 = t48;
                } else {
                    du0 = 0;
                }
            }
            gt4->len = 12;
            gt4->code = 0x3C;
            gt4->uv0[0] += du0;
            gt4->uv0[1] += dv0;
            gt4->uv1[0] += du0;
            gt4->uv1[1] += dv0;
            gt4->uv2[0] += du0;
            gt4->uv2[1] += dv0;
            gt4->uv3[0] += du0;
            gt4->uv3[1] += dv0;
            if (fl0 & 0x10) {
                gt4->code = 0x3E;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[1];
        for (i = 0; i < n; i++, out += 0x28, src += 0x14) {
            gt3 = (FdPrGT3 *)out;
            *(u32 *)gt3->rgb0 = ((FdSrcGT3 *)src)->c[0];
            *(u32 *)gt3->rgb1 = ((FdSrcGT3 *)src)->c[1];
            *(u32 *)gt3->rgb2 = ((FdSrcGT3 *)src)->c[2];
            idx1 = ((FdSrcGT3 *)src)->idx;
            *(u16 *)gt3->uv0 = tab[idx1 & 0xFF];
            *(u16 *)gt3->uv1 = tab[(idx1 & 0xFF00) >> 8];
            *(u16 *)gt3->uv2 = tab[(idx1 >> 16) & 0xFF];
            fl1 = *fp++;
            e1 = mat[fl1 & 0xF];
            ctoff1 = arg3 & -((e1 & 0x3F) != 2);
            gt3->clut = (((e1 << 1) >> 23) + ctoff1) << 6 | ((e1 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                gt3->tpage = ((e1 & 0xC0) * 8) | ((fl1 * 4) & 0x180) | (((((e1 >> 12) & 1) << 8) & 0x100) >> 3) | ((e1 & 0xF00) >> 8);
            } else {
                gt3->tpage = ((e1 & 0xC0) * 2) | (fl1 & 0x60) | (((((e1 >> 12) & 1) << 8) & 0x100) >> 4) | ((e1 & 0xF00) >> 8) | (((((e1 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m1 = e1 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m1 == 0) {
                du1 = t30;
                dv1 = t38;
            } else {
                dv1 = 0;
                if (m1 == 1) {
                    du1 = t40;
                    dv1 = t48;
                } else {
                    du1 = 0;
                }
            }
            gt3->len = 9;
            gt3->code = 0x34;
            gt3->uv0[0] += du1;
            gt3->uv0[1] += dv1;
            gt3->uv1[0] += du1;
            gt3->uv1[1] += dv1;
            gt3->uv2[0] += du1;
            gt3->uv2[1] += dv1;
            if (fl1 & 0x10) {
                gt3->code = 0x36;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[2];
        for (i = 0; i < n; i++, out += 0x28, src += 0xC) {
            ft4 = (FdPrFT4 *)out;
            *(u32 *)ft4->rgb0 = ((FdSrcFT *)src)->c;
            idx2 = ((FdSrcFT *)src)->idx;
            *(u16 *)ft4->uv0 = tab[idx2 & 0xFF];
            *(u16 *)ft4->uv1 = tab[(idx2 & 0xFF00) >> 8];
            *(u16 *)ft4->uv2 = tab[(idx2 >> 16) & 0xFF];
            *(u16 *)ft4->uv3 = tab[idx2 >> 24];
            fl2 = *fp++;
            e2 = mat[fl2 & 0xF];
            ctoff2 = arg3 & -((e2 & 0x3F) != 2);
            ft4->clut = (((e2 << 1) >> 23) + ctoff2) << 6 | ((e2 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                ft4->tpage = ((e2 & 0xC0) * 8) | ((fl2 * 4) & 0x180) | (((((e2 >> 12) & 1) << 8) & 0x100) >> 3) | ((e2 & 0xF00) >> 8);
            } else {
                ft4->tpage = ((e2 & 0xC0) * 2) | (fl2 & 0x60) | (((((e2 >> 12) & 1) << 8) & 0x100) >> 4) | ((e2 & 0xF00) >> 8) | (((((e2 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m2 = e2 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m2 == 0) {
                du2 = t30;
                dv2 = t38;
            } else {
                dv2 = 0;
                if (m2 == 1) {
                    du2 = t40;
                    dv2 = t48;
                } else {
                    du2 = 0;
                }
            }
            ft4->len = 9;
            ft4->code = 0x2C;
            ft4->uv0[0] += du2;
            ft4->uv0[1] += dv2;
            ft4->uv1[0] += du2;
            ft4->uv1[1] += dv2;
            ft4->uv2[0] += du2;
            ft4->uv2[1] += dv2;
            ft4->uv3[0] += du2;
            ft4->uv3[1] += dv2;
            if (fl2 & 0x10) {
                ft4->code = 0x2E;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[3];
        for (i = 0; i < n; i++, out += 0x20, src += 0xC) {
            ft3 = (FdPrFT3 *)out;
            *(u32 *)ft3->rgb0 = ((FdSrcFT *)src)->c;
            idx3 = ((FdSrcFT *)src)->idx;
            *(u16 *)ft3->uv0 = tab[idx3 & 0xFF];
            *(u16 *)ft3->uv1 = tab[(idx3 & 0xFF00) >> 8];
            *(u16 *)ft3->uv2 = tab[(idx3 >> 16) & 0xFF];
            fl3 = *fp++;
            e3 = mat[fl3 & 0xF];
            ctoff3 = arg3 & -((e3 & 0x3F) != 2);
            ft3->clut = (((e3 << 1) >> 23) + ctoff3) << 6 | ((e3 >> 16) & 0x3F);
            if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                ft3->tpage = ((e3 & 0xC0) * 8) | ((fl3 * 4) & 0x180) | (((((e3 >> 12) & 1) << 8) & 0x100) >> 3) | ((e3 & 0xF00) >> 8);
            } else {
                ft3->tpage = ((e3 & 0xC0) * 2) | (fl3 & 0x60) | (((((e3 >> 12) & 1) << 8) & 0x100) >> 4) | ((e3 & 0xF00) >> 8) | (((((e3 >> 12) & 1) << 8) & 0x200) << 2);
            }
            m3 = e3 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 << 4 >> 4 & 0x3F;
            if (m3 == 0) {
                du3 = t30;
                dv3 = t38;
            } else {
                dv3 = 0;
                if (m3 == 1) {
                    du3 = t40;
                    dv3 = t48;
                } else {
                    du3 = 0;
                }
            }
            ft3->len = 7;
            ft3->code = 0x24;
            ft3->uv0[0] += du3;
            ft3->uv0[1] += dv3;
            ft3->uv1[0] += du3;
            ft3->uv1[1] += dv3;
            ft3->uv2[0] += du3;
            ft3->uv2[1] += dv3;
            if (fl3 & 0x10) {
                ft3->code = 0x26;
            }
        }
        n = ((FdPrimHdr *)arg0)->n[4];
        for (i = 0; i < n; i++, out += 0x14, src += 8) {
            pf = (FdPrF *)out;
            *(u32 *)pf->rgb0 = ((FdSrcF *)src)->c;
            pf->len = 4;
            pf->code = 0x20;
        }
        n = ((FdPrimHdr *)arg0)->n[5];
        for (i = 0; i < n; i++, out += 0x18, src += 8) {
            pf = (FdPrF *)out;
            *(u32 *)pf->rgb0 = ((FdSrcF *)src)->c;
            pf->len = 5;
            pf->code = 0x28;
        }
        n = ((FdPrimHdr *)arg0)->n[6];
        for (i = 0; i < n; i++, out += 0x1C, src += 0x10) {
            g3 = (FdPrG3 *)out;
            *(u32 *)g3->rgb0 = ((FdSrcG3 *)src)->c[0];
            *(u32 *)g3->rgb1 = ((FdSrcG3 *)src)->c[1];
            *(u32 *)g3->rgb2 = ((FdSrcG3 *)src)->c[2];
            g3->len = 6;
            g3->code = 0x30;
        }
        n = ((FdPrimHdr *)arg0)->n[7];
        for (i = 0; i < n; i++, out += 0x24, src += 0x14) {
            g4 = (FdPrG4 *)out;
            *(u32 *)g4->rgb0 = ((FdSrcG4 *)src)->c[0];
            *(u32 *)g4->rgb1 = ((FdSrcG4 *)src)->c[1];
            *(u32 *)g4->rgb2 = ((FdSrcG4 *)src)->c[2];
            *(u32 *)g4->rgb3 = ((FdSrcG4 *)src)->c[3];
            g4->len = 8;
            g4->code = 0x38;
        }
        pass++;
    } while (pass < 2);
    return arg1 + ((FdPrimHdr *)arg0)->off16 * 2;
}

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B12B0);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B1550);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B1E98);

void func_800B2760(WmHdr3 *arg0, s16 arg1, s32 arg2) {
    ChoMat *sc;
    ChoV12 *b;
    ChoV4 *c4;
    s16 *w;
    s16 *r;
    u8 *p;
    u32 i;
    u32 n;

    w = (s16 *)0x1F800020;
    r = (s16 *)0x1F800028;
    sc = (ChoMat *)0x1F800000;
    n = arg0->cnt;
    p = (u8 *)(arg0->off + arg0->base);
    for (i = 0; i < n; i++) {
        func_800B29E0(p + i * 0x20, arg1, arg2);
    }
    sc->m[0][0] = arg1;
    sc->m[1][1] = arg1;
    sc->m[2][2] = arg1;
    sc->t[2] = 0;
    sc->t[1] = 0;
    sc->t[0] = 0;
    sc->m[2][1] = 0;
    sc->m[2][0] = 0;
    sc->m[1][2] = 0;
    sc->m[1][0] = 0;
    sc->m[0][2] = 0;
    sc->m[0][1] = 0;
    gte_SetRotMatrix_d(sc);
    gte_SetTransMatrix(sc);
    n = (u8)(arg0->a / 3);
    b = (ChoV12 *)arg0->base;
    for (i = 0; i < n; i++) {
        w[0] = b[i].x;
        w[1] = b[i].y;
        w[2] = b[i].z;
        gte_ldv0c(w);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(r);
        b[i].x = r[0];
        b[i].y = r[2];
        b[i].z = r[4];
    }
    c4 = (ChoV4 *)b;
    for (i = n * 3; i < arg0->a; i++) {
        w[0] = c4[i].x;
        gte_ldv0c(w);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl_c(r);
        c4[i].x = r[0];
    }
    n = ((u8 *)arg0)[4];
    p = (u8 *)(*(u16 *)((u8 *)arg0 + 0x1A) + arg0->base);
    for (i = 0; i < n; i++) {
        func_800B2B38(p + i * 0x10, arg1, arg2);
    }
}

void func_800B29E0(HwMesh *arg0, s16 arg1, s32 arg2) {
    HwSVec *p;
    s32 *t;
    u32 i;
    u32 n;
    s16 *m;
    u8 pad[8];

    t = (s32 *)0x1F800020;
    m = (s16 *)0x1F800000;
    if (!(*arg0->p18 & 1) || arg2 != 0) {
        *m = arg1;
        *(s16 *)0x1F800008 = arg1;
        *(s16 *)0x1F800010 = arg1;
        *(s32 *)0x1F80001C = 0;
        *(s32 *)0x1F800018 = 0;
        *(s32 *)0x1F800014 = 0;
        *(s16 *)0x1F80000E = 0;
        *(s16 *)0x1F80000C = 0;
        *(s16 *)0x1F80000A = 0;
        *(s16 *)0x1F800006 = 0;
        *(s16 *)0x1F800004 = 0;
        *(s16 *)0x1F800002 = 0;
        gte_SetRotMatrix_d(m);
        gte_SetTransMatrix(m);
        i = 0;
        n = arg0->n;
        p = (HwSVec *)(arg0->p18 + 1);
        if (n != 0) {
            do {
                gte_ldv0c(&p[i]);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(t);
                p[i].x = *(u16 *)&t[0];
                p[i].y = *(u16 *)&t[1];
                p[i].z = *(u16 *)&t[2];
                i++;
            } while (i < n);
        }
        *arg0->p18 |= 1;
    }
}

void func_800B2B38(ChoSub *arg0, s16 arg1, s32 arg2) {
    ChoMat *sc;
    ChoV6 *b;
    s16 *w;
    s16 *r;
    ChoV6 *d;
    s16 *e;
    u32 n;
    u32 nv;
    u32 cnt;
    u32 i;
    u32 j;

    sc = (ChoMat *)0x1F800000;
    w = (s16 *)0x1F800000;
    r = (s16 *)0x1F800008;
    if (*arg0->base == 0 || arg2 != 0) {
        sc->m[0][0] = arg1;
        sc->m[1][1] = arg1;
        sc->m[2][2] = arg1;
        sc->t[2] = 0;
        sc->t[1] = 0;
        sc->t[0] = 0;
        sc->m[2][1] = 0;
        sc->m[2][0] = 0;
        sc->m[1][2] = 0;
        sc->m[1][0] = 0;
        sc->m[0][2] = 0;
        sc->m[0][1] = 0;
        gte_SetRotMatrix_d(sc);
        gte_SetTransMatrix(sc);
        cnt = arg0->c3;
        n = arg0->n;
        for (j = 0; j < cnt; j++) {
            nv = n / 3;
            b = (ChoV6 *)((s16 *)(arg0->off6 + (u32)arg0->base) + j * n);
            for (i = 0; i < nv; i++) {
                w[0] = b[i].x;
                w[1] = b[i].y;
                w[2] = b[i].z;
                gte_ldv0c(w);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(r);
                b[i].x = r[0];
                b[i].y = r[2];
                b[i].z = r[4];
            }
            for (i = nv * 3; i < n; i++) {
                w[0] = ((s16 *)b)[i];
                gte_ldv0c(w);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl_c(r);
                ((s16 *)b)[i] = r[0];
            }
        }
        cnt = arg0->c4;
        nv = cnt / 3;
        for (j = 0; j < nv; j++) {
            d = (ChoV6 *)(arg0->off8 + (u32)arg0->base) + j;
            w[0] = d->x;
            w[1] = d->y;
            w[2] = d->z;
            gte_ldv0c(w);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(r);
            d->x = r[0];
            d->y = r[2];
            d->z = r[4];
        }
        for (j = nv * 3; j < cnt; j++) {
            e = (s16 *)(arg0->off8 + (u32)arg0->base) + j;
            w[0] = e[0];
            gte_ldv0c(w);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stlvnl_c(r);
            e[0] = r[0];
        }
        *arg0->base = 1;
    }
}

s32 func_800B2E58(u8 *arg0, u8 *arg1) {
    s16 x;
    s16 y;
    s16 z;
    u32 i;
    s32 ptr;
    s32 n;
    u8 pad[8];

    n = arg0[3];
    ptr = *(u16 *)(arg0 + 0x18) + *(s32 *)(arg0 + 0x1C);
    x = (arg1[1] << 8) | arg1[0];
    y = (arg1[3] << 8) | arg1[2];
    z = (arg1[5] << 8) | arg1[4];
    *(s32 *)0x1F800200 = arg1[6];
    for (i = 0; i < n; i++) {
        func_800B2F2C((FdLitHdr *)(ptr + i * 0x20), x, y, z);
    }
    return 1;
}

void func_800B2F2C(FdLitHdr *arg0, s16 arg1, s16 arg2, s16 arg3) {
    u8 *dst;
    u8 *src;
    u32 w, n, i;
    s32 r, g, b;
    u8 code;

    dst = (u8 *)arg0->f1C;
    src = (u8 *)(arg0->fE + arg0->f18);
    if (D_800B43BC != 0) {
        dst += arg0->f16;
    }
    gte_mtc2(8, 0x10);
    r = arg1 << 4;
    g = arg2 << 4;
    b = arg3 << 4;
    if ((*(s32 *)0x1F800200 & 1) != 0) {
        w = arg0->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 40);
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 16);
            gte_strgb(dst + 28);
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        w = arg0->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 4);
            dst[7] = code;
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            dst[7] = code;
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            code = dst[7];
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 4);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 8);
            gte_cmd(0x1A0003E);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 12);
            gte_cmd(0x1A0003E);
            gte_strgb0(dst + 4);
            gte_strgb1(dst + 12);
            gte_strgb(dst + 20);
            gte_ldmac3(r, g, b);
            gte_ldir3b(src + 16);
            gte_cmd(0x1A0003E);
            gte_strgb(dst + 28);
            dst[7] = code;
        }
    } else {
        w = arg0->f4;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x34, src += 0x18) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 8);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 12);
                gte_cmd(0x1A0003E);
                gte_strgb0(dst + 4);
                gte_strgb1(dst + 16);
                gte_strgb(dst + 28);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 16);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 40);
                dst[7] = code;
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x28, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 8);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 12);
                gte_cmd(0x1A0003E);
                gte_strgb0(dst + 4);
                gte_strgb1(dst + 16);
                gte_strgb(dst + 28);
                dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x28, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x20, src += 0xC) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            }
        }
        w = arg0->f8;
        n = w & 0xFF;
        for (i = 0; i < n; i++, dst += 0x14, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            }
        }
        n = (w & 0xFF00) >> 8;
        for (i = 0; i < n; i++, dst += 0x18, src += 8) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 4);
                dst[7] = code;
            }
        }
        n = (w >> 16) & 0xFF;
        for (i = 0; i < n; i++, dst += 0x1C, src += 0x10) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 8);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 12);
                gte_cmd(0x1A0003E);
                gte_strgb0(dst + 4);
                gte_strgb1(dst + 12);
                gte_strgb(dst + 20);
                dst[7] = code;
            }
        }
        n = w >> 24;
        for (i = 0; i < n; i++, dst += 0x24, src += 0x14) {
            if ((*(u32 *)dst << 8) != 0) {
                code = dst[7];
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 4);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 8);
                gte_cmd(0x1A0003E);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 12);
                gte_cmd(0x1A0003E);
                gte_strgb0(dst + 4);
                gte_strgb1(dst + 12);
                gte_strgb(dst + 20);
                gte_ldmac3(r, g, b);
                gte_ldir3b(src + 16);
                gte_cmd(0x1A0003E);
                gte_strgb(dst + 28);
                dst[7] = code;
            }
        }
    }
    return;
}

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", D_800B3BF8);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B3BFC);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B3D28);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B3E04);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B3EC0);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B3F74);

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B404C);

void func_800B4114(s32 *arg0, s32 *arg1) {
    gte_ldv3c(arg0);
    gte_rtpt();
    gte_stsxy3c(arg1);
}

INCLUDE_ASM("../asm/us/highway/nonmatchings/text", func_800B414C);
