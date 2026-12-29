#include "common.h"
#include "field/decls.h"

u32 func_800ADD70(void *arg0_p, s32 arg1_raw, s32 arg2_raw, u32 arg3) {
    FieldScratchPair *scratch;
    s32 tag;
    FieldSub24 *t0;
    FieldSub24 *t1;
    u32 offset;
    u32 count;
    u32 i;
    u32 j;
    u32 k;
    u32 *src;
    u32 *dst;
    Field32 *src32;
    Field32 *dst32;
    Field16 *src16;
    Field16 *dst16;
    FieldEntry8 *entries;

    entries = ((FieldArg0 *)arg0_p)->entries;
    scratch = *(FieldScratchPair **)0x1F800000;
    if (entries[arg3].unk5 == 0) {
        return arg2_raw;
    }

    tag = entries[arg3].unk7;
    if ((u32)(tag - 1) >= 9U) {
        return arg2_raw;
    }

    if (entries[arg3].unk6 == 0) {
        switch (tag) {
            case 1:
                func_80033E74(scratch[0].unk0, scratch[0].unk4, arg2_raw, 0);
                break;
            case 2:
                func_80033E74(scratch[1].unk0, scratch[1].unk4, arg2_raw, 0);
                break;
            case 3:
                func_80033E74(scratch[2].unk0, scratch[2].unk4, arg2_raw, 0);
                break;
            case 4:
                func_80033E74(scratch[3].unk0, scratch[3].unk4, arg2_raw, 0);
                break;
            case 5:
                func_80033E74(scratch[4].unk0, scratch[4].unk4, arg2_raw, 0);
                break;
            case 6:
                func_80033E74(scratch[5].unk0, scratch[5].unk4, arg2_raw, 0);
                break;
            case 7:
                func_80033E74(scratch[6].unk0, scratch[6].unk4, arg2_raw, 0);
                break;
            case 8:
                func_80033E74(scratch[7].unk0, scratch[7].unk4, arg2_raw, 0);
                break;
            case 9:
                func_80033E74(scratch[8].unk0, scratch[8].unk4, arg2_raw, 0);
                break;
        }
        while (func_80034B44() != 0) {
        }
        for (i = 0; i < ((FieldArg0 *)arg0_p)->unk2; i++) {
            if (entries[i].unk7 == tag) {
                entries[i].unk6 = 1;
            }
        }
        t1 = &((FieldArg1 *)arg1_raw)->unk4[entries[arg3].unk4];
        t0 = (FieldSub24 *)((u8 *)arg2_raw + *(u32 *)((u8 *)arg2_raw + 4));
        offset = (u32)((u8 *)arg2_raw - 0x80000000);
        t0->unk1C += offset;
        dst = (u32 *)t1->unk1C;
        src = (u32 *)t0->unk1C;
        count = t0->unk2;
        for (i = 0; i < count; i++) {
            dst[i] = src[i];
        }
        count = t0->unk3;
        dst32 = (Field32 *)(t1->unk1C + t1->unk18);
        src32 = (Field32 *)(t0->unk1C + t0->unk18);
        for (i = 0; i < count; i++) {
            dst32[i].f0 = src32[i].f0;
            dst32[i].f1 = src32[i].f1;
            dst32[i].f2 = src32[i].f2;
            dst32[i].f3 = src32[i].f3;
            dst32[i].f4 = src32[i].f4;
            dst32[i].f5 = src32[i].f5;
            dst32[i].f6 = src32[i].f6;
            dst32[i].f7 = src32[i].f7;
            dst32[i].f6 = src32[i].f6 + offset;
        }
        count = t0->unk4;
        dst16 = (Field16 *)(t1->unk1C + t1->unk1A);
        src16 = (Field16 *)(t0->unk1C + t0->unk1A);
        for (i = 0; i < count; i++) {
            dst16[i].f0 = src16[i].f0;
            dst16[i].f1 = src16[i].f1;
            dst16[i].f2 = src16[i].f2;
            dst16[i].f3 = src16[i].f3;
            dst16[i].f3 = src16[i].f3 + offset;
        }
        D_800E0204 = (u32)t0;
        return (u32)t0;
    }

    for (j = 0; j < arg3; j++) {
        if (entries[j].unk7 == tag) {
            u32 cnt;
            t1 = &((FieldArg1 *)arg1_raw)->unk4[entries[arg3].unk4];
            t0 = &((FieldArg1 *)arg1_raw)->unk4[j];
            dst = (u32 *)t1->unk1C;
            src = (u32 *)t0->unk1C;
            cnt = t0->unk2;
            for (k = 0; k < cnt; k++) {
                dst[k] = src[k];
            }
            cnt = t0->unk3;
            dst32 = (Field32 *)(t1->unk1C + t1->unk18);
            src32 = (Field32 *)(t0->unk1C + t0->unk18);
            for (k = 0; k < cnt; k++) {
                dst32[k].f0 = src32[k].f0;
                dst32[k].f1 = src32[k].f1;
                dst32[k].f2 = src32[k].f2;
                dst32[k].f3 = src32[k].f3;
                dst32[k].f4 = src32[k].f4;
                dst32[k].f5 = src32[k].f5;
                dst32[k].f6 = src32[k].f6;
                dst32[k].f7 = src32[k].f7;
            }
            cnt = t0->unk4;
            dst16 = (Field16 *)(t1->unk1C + t1->unk1A);
            src16 = (Field16 *)(t0->unk1C + t0->unk1A);
            for (k = 0; k < cnt; k++) {
                dst16[k].f0 = src16[k].f0;
                dst16[k].f1 = src16[k].f1;
                dst16[k].f2 = src16[k].f2;
                dst16[k].f3 = src16[k].f3;
            }
            break;
        }
    }
    D_800E0204 = arg2_raw;
    return arg2_raw;
}
