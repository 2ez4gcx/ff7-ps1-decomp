#include "common.h"
#include "snobo/decls.h"
#include "gte.h"

void func_800A0390(void) {
    s16 *p = &D_8009A000;

    *p = 0xBA;
    D_8009A004 = 0x40;
    func_8002DA7C();
    *p = 0xB8;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xBC;
    D_8009A004 = 0;
    func_8002DA7C();
    func_800A1514();
    func_800A155C();
    func_800A1624();
    func_8003B6BC(0, 0);
    func_8003B6DC(0xA0);
    func_800A1CC0(0, 0, 0x10);
    func_800A6D04();
    func_800A9DB4();
    D_800DD74C = 0;
    D_800DD740 = 1;
    func_80043F6C(D_800BFEB8, 0, 0, 0);
    func_80043DD8(0);
    func_80043D3C(1);
    D_801027BC = 0;
    D_80102818 = 0;
    D_800FF750 = 0;
    D_800DD748 = func_800A057C;
    if (*(u8 *)&D_800DD740 != 0) {
        do {
            func_800A1470();
            func_800A1670();
            D_800DD748();
            D_8010285C = func_80042B10(0x1F8003FC);
            D_80102798 = func_800AAE98(0x80180000, D_80102794, D_80102798);
            func_80042B10(D_8010285C);
            func_800A16F0();
            func_80034B44();
            D_80102958 += 1;
        } while (*(u8 *)&D_800DD740 != 0);
    }
    func_80043D3C(1);
    func_800A1378();
    func_800A12DC();
}

void func_800A057C(void) {
    s32 *p;
    u32 c;

    p = &D_800FF750;
    *p += 4;
    c = *(u8 *)p;
    func_800A62C4((c << 16) | (c << 8) | c, (s32) D_80102794);
    if (*p >= 0xFC) {
        *p = 0;
        D_800DD748 = func_800A05FC;
    }
}

void func_800A05FC(void) {
    s32 *p;
    s32 n;

    p = &D_800FF750;
    n = *p + 1;
    *p = n;
    if (n < 0x80) {
        func_800A61EC(0x100 - n * 2, (s32)D_80102794);
    }
    if (n < 0x100) {
        D_800BFE90.v[0] = ((n * 3) << 5 >> 8) - 0x20;
        D_800BFE90.v[1] = 0x1000 - ((n << 11) >> 8);
        D_800BFE90.v[5] = ((n << 6) >> 8) + 0x40;
        D_800BFE90.v[2] = 0;
        D_800BFE90.v[4] = 0;
        D_800BFE90.v[6] = (((n * 8 - n) << 5) >> 8) + 0x60;
    } else {
        *(SbRaw16 *)&D_800BFE90 = *(SbRaw16 *)&D_800BFEA0;
    }
    func_800A36C4(&D_800DB1F8, &D_800DB1F8);
    func_800A1874();
    func_800A56C4((void *)0x1F800000);
    func_800A212C(0, 1, 2);
    D_800FF770.x = (D_800DB1F8.v[0] >> 12) - (u16)D_8010284C;
    D_800FF770.y = (D_800DB1FC >> 12) - (u16)D_80102850;
    D_800FF770.z = (D_800DB200 >> 12) - (u16)D_80102854;
    func_800A6D28(&D_800FF770, (void *)0x1F800000, 1, 1);
    func_800A5E80();
    func_800A1978();
    if ((u8)D_800DB1E0 != 0x10) {
        if (D_800FF750 > 0x100) {
            D_801027A4 = 1;
            D_800DD748 = func_800A0820;
        }
    }
}

void func_800A0820(void) {
    struct SbQ0820 { u8 pad0[8]; u8 *unk8; u8 *unkC; u8 *unk10; u8 pad14[4]; s16 *unk18; SbRec12 *unk1C; };
    SbRec8A0F1C sp10[3];
    u8 pad[16];
    u8 *base;
    u8 *prev;
    u8 *p;
    s16 *q;
    s32 i;
    s32 val;
    s32 *ec;
    s32 *v1f8;

    func_800A17A4();
    if ((D_801027B8 & 0x800) && !(D_801027AC & 4)) {
        D_80102848 ^= 1;
        if (D_80102848 != 0) {
            D_8009A000 = 0x99;
        } else {
            D_8009A000 = 0x98;
        }
        func_8002DA7C();
    }
    D_801028F4 = (D_80102848 == 0);
    if (D_801028F4 != 0) {
        base = &D_800DB240;
        func_800A4930(D_801027C4, D_801027C8, base, (void *)0x1F800000);
        func_800A88A8(base - 0x6C, (void *)0x1F800000);
        func_800A36C4(base - 0x48, &D_801028F8);
        D_8010281C = (u16)D_801027C4 + (u16)D_800BFE70[D_801028E0];
        p = D_800C000C + ((struct SbQ0820 *)D_801028D4)->unk8[D_801027C4] * 0x374;
        func_800A1874();
        func_800A1B08(D_800BFE6E);
        if (D_801027C4 <= 0) {
            prev = p + 8;
        } else {
            u8 *q2 = D_800C000C - (-(((struct SbQ0820 *)D_801028D4)->unk8[D_801027C4 - 1] * 0x374));
            prev = q2 + 0x158;
        }
        for (i = 0; i < 3; i++) {
            s32 idx = *(u8 *)(p + D_801027C8 * 4 + i + 0x254);
            sp10[i] = *(SbRec8A0F1C *)(p + idx * 8 + 8);
            if (idx < 7) {
                *(u16 *)&sp10[i].bytes[2] = *(u16 *)(prev + idx * 8 + 2) - *(u16 *)(prev + 2);
            }
        }
        val = func_800A4728(&D_801028E4, &sp10[0], &sp10[1], &sp10[2]);
        ec = &D_800DB1EC;
        *ec = (val + ((s32 *)((struct SbQ0820 *)D_801028D4)->unk1C)[D_801027C4 * 3 + 1]) << 12;
        func_800A8A80((u8 *)ec - 0x18);
        if (*(s16 *)((u8 *)ec - 6) >= 9) {
            D_800DB234 = 0;
            D_800DB230 = 0;
        } else {
            func_800A48D4((u8 *)ec + 0x54, (u8 *)ec + 0x44);
        }
    }
    q = &D_800DD72C;
    v1f8 = (s32 *)&D_800DB1F8;
    do {
        q[0] = (*v1f8 >> 12) - (u16)D_8010284C;
    } while (0);
    do {
        D_800DD72E = (D_800DB1FC >> 12) - (u16)D_80102850;
    } while (0);
    do {
        D_800DD730 = (D_800DB200 >> 12) - (u16)D_80102854;
    } while (0);
    func_800A212C(0, 1, ((struct SbQ0820 *)D_801028D4)->unk10[D_801027C4] + 1);
    if (D_801028F4 != 0) {
        func_800A18C4();
    }
    D_8010285C = func_80042B10((void *)0x1F8003FC);
    func_800A6D28(q, (void *)0x1F800000, D_801028F4, 1);
    func_80042B10((void *)D_8010285C);
    if (D_801028F4 != 0) {
        if ((s16)(D_801027F0--) < 0) {
            if (D_800DB1E6 < 4) {
                func_800AA69C((u8 *)v1f8 - 0x24);
                D_801027F0 = 8;
            }
        }
        func_800AAB88(&D_800DB1D4, &D_801027F4, (void *)0x1F800000, D_801028F4);
    }
    func_800A5E80();
    func_800A1978();
    func_800A633C();
    func_800A1A68();
    if (((struct SbQ0820 *)D_801028D4)->unkC[D_801027C4] & 0x80) {
        func_800A5508((void *)0x1F800000);
        D_800DD748 = func_800A0CDC;
    }
}

void func_800A0CDC(void) {
    s16 *p;

    D_801027B8 = 0;
    D_801027AC = 0;
    func_800A0F1C(1, 1);
    if (D_8010281C == D_800BFE80[D_801028E0]) {
        if (D_801027C8 >= 0x3C) {
            p = &D_800DB1E0;
            switch ((u8)*p) {
            case 1:
            case 0x11:
            case 0x12:
                *p = 3;
                break;
            }
        }
        if (D_800DD744 != 0) {
            D_800FF754 = 0;
            D_800FF750 = 0;
            D_800DD748 = func_800A0DC0;
        }
    }
}

void func_800A0DC0(void) {
    s32 *p;
    s32 *q;
    s32 c;

    p = &D_800DB20C;
    *p -= 0xC00;
    c = (u8)D_800DB1E0;
    if (c >= 3 && c < 7) {
        D_801027B8 = 0;
        D_801027AC |= 0x40;
    } else {
        D_801027B8 = 0;
        D_801027AC = 0;
    }
    func_800A0F1C(1, 1);
    q = &D_800FF750;
    if (++*q >= 0x3D) {
        D_800FF754 += 2;
        func_800A61EC(D_800FF754, (s32)D_80102794);
        if (D_800FF754 >= 0xFC) {
            D_800DD748 = func_800A0EB0;
        }
    }
}

void func_800A0EB0(void) {
    s32 *p;
    u8 *ot;
    s32 c;

    p = &D_800FF754;
    c = *p;
    ot = D_80102794;
    do {
        c -= 4;
        *p = c;
        c &= 0xFF;
        func_800A62C4((c << 16) | (c << 8) | c, (s32) ot);
    } while (0);
    if (*p <= 0) {
        D_800DD740 = 0;
    }
}

void func_800A0F1C(s32 arg0, s32 arg1) {
    SbRec8A0F1C sp10[3];
    u8 *base;
    u8 *prev;
    u8 *p;
    s16 *q;
    s16 *r;
    s32 i;
    s32 val;

    func_800A17A4();
    D_801028F4 = 1;
    if (arg0 != 0) {
        base = &D_800DB240;
        func_800A4930(D_801027C4, D_801027C8, base, 0x1F800000);
        func_800A88A8(base - 0x6C, 0x1F800000);
    }
    if (D_800DD744 == 0) {
        func_800A36C4(&D_800DB1F8, &D_801028F8);
        D_8010281C = (u16)D_801027C4 + (u16)D_800BFE70[D_801028E0];
    }
    p = D_800C000C + ((SbQ *)D_801028D4)->unk8[D_801027C4] * 0x374;
    func_800A5848(0x1F800000);
    if (D_801027C4 <= 0) {
        prev = p + 8;
    } else {
        u8 *q2 = D_800C000C - (-(((SbQ *)D_801028D4)->unk8[D_801027C4 - 1] * 0x374));
        prev = q2 + 0x158;
    }
    for (i = 0; i < 3; i++) {
        s32 idx = *(u8 *)(p + D_801027C8 * 4 + i + 0x254);
        sp10[i] = *(SbRec8A0F1C *)(p + idx * 8 + 8);
        if (idx < 7) {
            *(u16 *)&sp10[i].bytes[2] = *(u16 *)(prev + idx * 8 + 2) - *(u16 *)(prev + 2);
        }
    }
    if (D_800DD744 == 0) {
        val = (func_800A4728(&D_801028E4, &sp10[0], &sp10[1], &sp10[2]) +
               ((s32 *)((SbQ *)D_801028D4)->unk1C)[D_801027C4 * 3 + 1]) << 12;
    } else {
        val = 0x7FFFFFFF;
    }
    D_800DB1EC = val;
    if (arg0 != 0) {
        func_800A8A80(&D_800DB1D4);
    }
    r = &D_800DB1E6;
    if (*r >= 9) {
        D_800DB234 = 0;
        D_800DB230 = 0;
    } else {
        func_800A48D4((u8 *)r + 0x5A, (u8 *)r + 0x4A);
    }
    q = &D_800DD734;
    q[0] = (D_800DB1F8.v[0] >> 12) - (u16)D_8010284C;
    D_800DD736 = (D_800DB1FC >> 12) - (u16)D_80102850;
    D_800DD738 = (D_800DB200 >> 12) - (u16)D_80102854;
    if (arg1 != 0) {
        func_800A212C(0, 7 - (D_800BFE80[D_801028E0] - D_8010281C), 8);
    }
    func_800A18C4();
    D_8010285C = func_80042B10((void *)0x1F8003FC);
    func_800A6D28(q, 0x1F800000, D_801028F4, 0);
    func_80042B10((void *)D_8010285C);
    func_800A1978();
    func_800A1A68();
}

void func_800A12DC(void) {
    D_8009D456 = D_800BFEC0[D_801028E0];
}

void func_800A1300(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        D_8009A000 = arg0 + 0x9F;
        D_8009A004 = arg2;
        func_8002DA7C();
    }
    D_8009A000 = arg0 + 0x27;
    D_8009A004 = 0x40;
    D_8009A008 = arg1;
    func_8002DA7C();
}

void func_800A1378(void) {
    s16 *p = &D_8009A000;
    

    *p = 0x10;
    D_8009A004 = D_800BFEB0 + 0x801FC000;
    func_8002DA7C();
    *p = 0xC0;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xD8;
    D_8009A004 = 0;
    func_8002DA7C();
    *p = 0x23;
    D_8009A004 = 0x40;
    D_8009A008 = 0;
    D_8009A00C = 0;
    D_8009A010 = 0;
    D_8009A014 = 0;
    func_8002DA7C();
    *p = 0xB8;
    D_8009A004 = 0x7F;
    func_8002DA7C();
    *p = 0xBC;
    D_8009A004 = 0;
    func_8002DA7C();
}

void func_800A1470(void) {
    u32 out;

    D_801027B0 = D_801027AC;
    D_801027AC = ((s32 (*)(s32))func_8001C808)(0);
    D_801027B8 = (D_801027B0 ^ D_801027AC) & D_801027AC;
    if (D_801027B0 != D_801027AC) {
        D_801027A8 = 0;
    }
    out = D_801027AC;
    if (D_801027A8 != 0 && D_801027A8 < 0x10) {
        out = 0;
    }
    D_801027B4 = out;
    D_801027A8 += 1;
}

void func_800A1514(void) {
    func_80033E74(D_800BFD74, D_800BFD78, 0x801FC000, 0);
    do {

    } while (func_80034B44() != 0);
}

void func_800A155C(void) {
    Unk80046D0C tim;
    s32 i;

    func_80033E74(D_800BFD7C, D_800BFD80, 0x80120000, 0);
    do {
    } while (func_80034B44() != 0);
    for (i = 0; i < 7; i++) {
        func_80046CFC(D_800BFEC8[i] + 0x80120000);
        func_80046D0C(&tim);
        func_80044000(tim.b, (void *)tim.b_arg);
        if (tim.a != NULL) {
            func_80044000(tim.a, (void *)tim.a_arg);
        }
    }
    func_80043DD8(0);
    func_80043DD8(0);
}

void func_800A1624(void) {
    func_80033E74(D_800BFD84, D_800BFD88, 0x80180000, 0);
    do {

    } while (func_80034B44() != 0);
    func_800AAE1C(0x80180000);
}

void func_800A1670(void) {
    D_800DD74C ^= 1;
    D_80102794 = D_800F7750[D_800DD74C];
    func_80044244(D_80102794, 0x1000);
    D_80102798 = D_800DD750[D_800DD74C];
}

void func_800A16F0(void) {
    func_80043DD8(0);
    func_8003CEDC((D_80102848 != 0) * 2);
    func_800443B0(&D_800BFD8C[D_800DD74C]);
    func_800444AC(&D_800BFE44[D_800DD74C]);
    func_8004433C((s32)&D_800F7750[D_800DD74C][0x3FFC]);
    D_800FF77C = 0;
}

void func_800A17A4(void) {
    D_801028F8 = D_800DB1F8;
    D_80102908 = D_801027C4;
    D_8010290A = D_8010281C;
    D_8010290C = D_801027C8;
}

void func_800A180C(void) {
    D_800DB1F8 = D_801028F8;
    D_801027C4 = D_80102908;
    D_8010281C = D_8010290A;
    D_801027C8 = D_8010290C;
}

void func_800A1874(void) {
    void *temp_v0;

    temp_v0 = (D_801027C4 * 0xC) + M2C_FIELD(D_801028D4, s32 *, 0x1C);
    D_8010284C = M2C_FIELD(temp_v0, s32 *, 0);
    D_80102850 = M2C_FIELD(temp_v0, s32 *, 4);
    D_80102854 = M2C_FIELD(temp_v0, s32 *, 8);
}

void func_800A18C4(void) {
    s32 d;
    s32 s;

    d = D_800DB234 - D_800DB23C;
    if (d != 0) {
        s = (d < 0 ? -d : d) >> 3;
        if (s == 0) {
            s = 1;
        }
        if (d < 0) {
            s = -s;
        }
        D_800DB23C += s;
    }
    d = D_800DB230 - D_800DB238;
    if (d != 0) {
        s = (d < 0 ? -d : d) >> 2;
        if (s == 0) {
            s = 1;
        }
        if (d < 0) {
            s = -s;
        }
        D_800DB238 += s;
    }
}

void func_800A1978(void) {
    s32 sp10;
    s32 var_v0;

    if (D_801028F4 != 0) {
        if (D_801027A4 != 0) {
            func_800A9DFC(&sp10, D_801028D8);
            D_801028D8 = sp10;
        }
        if (D_80102958 & 1) {
            var_v0 = D_800DB1E8 * 0x96;
            if (var_v0 < 0) {
                var_v0 += 0x7FF;
            }
            D_80102910 = func_800AA574(((u32) var_v0 >> 0xB) & 0xFFFF);
        }
    }
    func_800A9FF8(D_801028D8, -0x98, -0x60);
    func_800AA1D0(D_80102910, 0x5C, -0x60);
    if (D_80102848 != 0) {
        func_800AA44C();
    }
}

void func_800A1A68(void) {
    u8 f;

    f = M2C_FIELD(D_801028D4, u8 **, 0xC)[D_801027C4] & 4;
    if (f != D_800DD73C) {
        D_800DD73C = f;
        if (f != 0) {
            D_8009A004 = 0x1E;
            D_8009A008 = 1;
        } else {
            D_8009A004 = 8;
            D_8009A008 = 0x7F;
        }
        D_8009A000 = 0xC1;
        func_8002DA7C();
    }
}

static inline void sb_rot(s16 *m0, u16 *e) {
    u16 a;
    u16 b;

    a = e[0];
    b = e[1];
    m0[2] = a;
    m0[0] = b;
    m0[6] = -a;
    m0[1] = 0;
    m0[3] = 0;
    m0[4] = 0x1000;
    m0[5] = 0;
    m0[7] = 0;
    m0[8] = b;
}

void func_800A1B08(s32 arg0) {
    u16 *e;
    u16 *f;
    u8 *r;
    s16 v;
    u16 w;

    r = D_800C000C + ((SbQ *)D_801028D4)->unk8[D_801027C4] * 0x374;
    v = func_800A4818(&D_801028E4, r) & 0xFFF;
    D_801027BC = v;
    e = (u16 *)((v << 2) + (u8 *)D_8004BC98);
    sb_rot((s16 *)&D_801027D0, e);
    w = ((u16 *)((SbQ *)D_801028D4)->unk18)[D_801027C4];
    D_80102818 = w;
    f = (u16 *)(((w & 0xFFF) << 2) + (u8 *)D_8004BC98);
    sb_rot((s16 *)D_80102820, f);
    func_800A4A8C((SbCamXA *)&D_801028E4, (SbCamXB *)r, (SbCamXM *)0x1F800000);
    if (arg0 != 0) {
        func_800A50B4((SbCamW *)0x1F800000, arg0);
    } else {
        func_800A4D38((SbCamV *)0x1F800000);
    }
}

void func_800A1CC0(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp10[4];
    s16 sp18[16];
    u8 *t;
    SbQ *q;
    s16 *p;

    q = &D_800D37D4[arg0];
    gte_barrier();
    D_801028D8 = 0;
    {
        u8 *u8p;
        s32 s1x2;
        gte_reg_a0(idx);

        gte_copy(q, q);
        u8p = q->unk8;
        gte_use(u8p);
        s1x2 = arg1 << 1;
        gte_use(s1x2);
        gte_barrier();
        D_801027A4 = 0;
        D_80102910 = 0;
        D_80102848 = 0;
        D_801027F0 = 0;
        D_801027CC = 0;
        D_801027C0 = 0;
        D_80102814 = 0;
        D_801028F0 = 0;
        D_800DD73C = 0;
        D_800DD744 = 0;
        D_801028E0 = arg0;
        D_801028D4 = (u8 *)q;
        D_801027C4 = arg1;
        gte_barrier();
        idx = u8p[arg1];
        *(SbRaw16 *)&D_800BFE90 = *(SbRaw16 *)&D_800BFEA0;
        gte_barrier();
        {
            gte_reg_v1(qd_r);
            gte_reg_v0(y800);
            qd_r = (s32)D_801028D4;
            gte_use(qd_r);
            y800 = 0x800;
            gte_use(y800);
            D_800FFAF4 = 0;
            D_800FFAF6 = y800;
            D_800FFAF8 = 0;
            gte_barrier();
            {
                gte_reg_v0(u18_r);
                gte_reg_v1(base_r);
                s32 off;
                u18_r = (s32)((SbQ *)qd_r)->unk18;
                gte_use(u18_r);
                base_r = (s32)D_8004BC98;
                gte_use(base_r);
                off = idx * 0xDD;
                gte_copyn(off, off);
                u18_r = *(s16 *)((u8 *)s1x2 + u18_r);
                off <<= 2;
                u18_r = (s32)&((SbTbl *)base_r)[u18_r & 0xFFF];
                {
                    gte_reg_v1(a_r);
                    gte_reg_a1(b_r);
                    gte_reg_v0(c1000);
                    a_r = ((SbTbl *)u18_r)->a;
                    b_r = ((SbTbl *)u18_r)->b;
                    gte_use(a_r);
                    gte_use(b_r);
                    c1000 = 0x1000;
                    gte_use(c1000);
                    sp18[1] = 0;
                    sp18[3] = 0;
                    sp18[4] = c1000;
                    gte_barrier();
                    t = D_800C000C + off;
                    sp18[5] = 0;
                    gte_barrier();
                    sp18[2] = a_r;
                    a_r = -a_r;
                    gte_use(a_r);
                    sp18[0] = b_r;
                    sp18[6] = a_r;
                    sp18[7] = 0;
                    sp18[8] = b_r;
                    gte_barrier();
                }
            }
        }
        {
            gte_reg_a0(a0_r);
            gte_reg_a1(a1_r);
            gte_reg_a2(a2_r);
            s32 v0_sum;
            v0_sum = (*(s16 *)(t + 0xE) + *(s16 *)(t + 0x1E)) >> 1;
            a0_r = (s32)sp18;
            gte_use(a0_r);
            sp10[0] = v0_sum;
            v0_sum = (*(s16 *)(t + 0x22) + *(s16 *)(t + 0x172)) >> 1;
            a1_r = (s32)sp10;
            gte_use(a1_r);
            sp10[1] = v0_sum;
            v0_sum = (*(s16 *)(t + 0x26) + *(s16 *)(t + 0x36)) >> 1;
            a2_r = a1_r;
            gte_use(a2_r);
            gte_barrier();
            sp10[2] = v0_sum;
            ((void (*)(s32, s32, s32))func_8003B2CC)(a0_r, a1_r, a2_r);
        }

        {
            s32 off12 = s1x2 + arg1;
            s32 k;
            off12 <<= 2;
            gte_use(off12);
            k = 0x801F0000;
            gte_copy(k, k);
            {
                gte_reg_a0(q2_r);
                gte_reg_a3(x);
                gte_reg_a2(y);
                gte_reg_v1(z);
                q2_r = (s32)D_801028D4;
                gte_use(q2_r);
                k |= 0xC000;
                gte_use(k);
                {
                    gte_reg_v0(u1c_r);
                    gte_reg_v1(t_v0);
                    u1c_r = (s32)((SbQ *)q2_r)->unk1C;
                    x = sp10[0];
                    gte_copyn(x, x);
                    t_v0 = *(s32 *)((u8 *)off12 + u1c_r);
                    y = sp10[1];
                    x = x + t_v0;
                    D_8010284C = t_v0;
                    gte_barrier();
                }
                {
                    gte_reg_v0(u1c_r);
                    gte_reg_a1(t_v1);
                    u1c_r = (s32)((SbQ *)q2_r)->unk1C;
                    x <<= 12;
                    t_v1 = *(s32 *)((u8 *)off12 + u1c_r + 4);
                    z = sp10[2];
                    y = y + t_v1;
                    D_80102850 = t_v1;
                    gte_barrier();
                }
                {
                    gte_reg_v0(u1c_r2);
                    gte_reg_a1(t_arg);
                    u1c_r2 = (s32)((SbQ *)q2_r)->unk1C;
                    y <<= 12;
                    off12 = (s32)((u8 *)off12 + u1c_r2);
                    gte_copyn(off12, off12);
                    u1c_r2 = *(s32 *)(off12 + 8);
                    gte_use(u1c_r2);
                    t_arg = (s32)t;
                    gte_use(t_arg);
                    D_800DB1F8.v[0] = x;
                    x >>= 12;
                    D_800DB1FC = y;
                    y >>= 12;
                    D_800DB208.v[0] = 0;
                    D_800DB208.v[1] = 0;
                    D_800DB210 = 0;
                    D_800DB248 = 0;
                    gte_barrier();
                    z = z + u1c_r2;
                    z <<= 12;
                    D_80102854 = u1c_r2;
                    D_800DB200 = z;
                    gte_barrier();
                    {
                        gte_reg_v0(u24a);
                        s32 u18 = (s32)((SbQ *)q2_r)->unk18;
                        gte_use(u18);
                        q2_r = (s32)sp10;
                        gte_use(q2_r);
                        u24a = *(u16 *)((u8 *)s1x2 + u18);
                        gte_clob_s2();
                        z >>= 12;
                        D_800DB24C = 0;
                        D_800DB238 = 0;
                        D_800DB230 = 0;
                        D_800DB23A = 0;
                        D_800DB232 = 0;
                        D_800DB23C = 0;
                        D_800DB234 = 0;
                        D_800DB1E0 = arg2;
                        sp10[0] = x;
                        sp10[1] = y;
                        D_800DB24A = u24a;
                        gte_barrier();
                        sp10[2] = z;
                        D_801027C8 = ((s32 (*)(s32, s32))func_800A39CC)(q2_r, t_arg);
                    }
                }
            }
            {
                s32 c10;
                s32 c7f;
                func_800AA66C();
                c10 = 0x10;
                gte_use(c10);
                func_800BC4EC();
                c7f = 0x7F;
                gte_use(c7f);
                func_800BC58C();
                p = &D_8009A000;
                gte_use(p);
                {
                    gte_reg_v0(v);
                    v = D_800BFEB0;
                    *p = c10;
                    v += k;
                    D_8009A004 = v;
                }
                func_8002DA7C();
                *p = 0xC0;
                D_8009A004 = c7f;
                func_8002DA7C();
                *p = 0xD8;
                D_8009A004 = 0;
                func_8002DA7C();
                *p = 0x23;
                D_8009A004 = 0x40;
                D_8009A008 = 0;
                D_8009A00C = 0;
                D_8009A010 = 0;
                D_8009A014 = 0;
                func_8002DA7C();
                *p = 0xB8;
                D_8009A004 = c7f;
                func_8002DA7C();
                *p = 0xBC;
                D_8009A004 = 0;
                func_8002DA7C();
                {
                    gte_reg_v0(v);
                    v = D_800BFEB4;
                    *p = c10;
                    v += k;
                    D_8009A004 = v;
                }
                func_8002DA7C();
                *p = 0xC2;
                D_8009A004 = 0x12C;
                D_8009A008 = 0;
                D_8009A00C = c7f;
                func_8002DA7C();
            }
        }
    }
}

static inline s32 SbStep2E_212C(SbScratch_A212C *p) {
    u16 old = p->f2E;
    u16 dec;
    gte_clob_v1();
    dec = old - 1;
    gte_clob_a0();
    p->f2E = dec;
    return (s16)old;
}

void func_800A212C(s32 arg0, s32 arg1, s32 arg2) {
    SbScratch_A212C *p;
    s16 var_t1;
    s16 var_t3;
    s16 idx;
    u16 n;
    u16 m;

    p = (SbScratch_A212C *)0x1F800000;
    p->f28 = 0;
    p->f0 = arg0;
    p->m84 = D_801027F4;
    n = D_801027C4;
    m = D_801028E0;
    p->f2E = arg2;
    p->f36 = 0;
    var_t3 = n - arg1;
    var_t1 = m;
    p->f32 = var_t1;
    p->f34 = n;
    p->f39C = D_80102794;
    p->f3A0 = D_80102798;
    p->f18 = D_8010284C;
    p->f1C = D_80102850;
    p->f20 = D_80102854;
    var_t3 = var_t3;
    if (var_t3 < 0) {
        idx = D_801028D4[3];
        if (idx == 0xFF) {
            var_t3 = 0;
        } else {
            var_t3 = var_t3 + ((SbQ_A212C *)D_800D37D4)[idx].f0;
            if (var_t3 < 0) {
                var_t3 = 0;
            }
            var_t1 = idx;
        }
    }
    p->f24 = var_t3;
    p->f26 = var_t1;
    p->f38 = &((SbQ_A212C *)D_800D37D4)[var_t1];
    p->f40 = p->f38->unk1C + (p->f24 * 12);
    func_800A255C((SbObjM *)p);
    func_800A2FD4((SbMesh *)p);
    while (1) {
        u16 c;
        func_800A2934(p);
        func_800A24C4(p);
        p->f3 = 0;
        if (SbStep2E_212C(p) > 0) {
            gte_clob_v0();
            do {
                if (*(s16 *)p->f3C == 3) {
                    p->f26 = p->f38->f4;
                    p->f28 = p->f38->f5;
                    p->f24 = 0;
                    p->f38 = &((SbQ_A212C *)D_800D37D4)[p->f26];
                    p->f40 = (*(SbQ_A212C * volatile *)&p->f38)->unk1C;
                    p->f30 = --p->f2E;
                    p->f2 = 1;
                } else {
                    p->f24++;
                    if (p->f24 >= p->f38->f0) {
                        break;
                    }
                    p->f2 = 0;
                    p->f40 += 0xC;
                }
                func_800A255C((SbObjM *)p);
                if (p->f2 != 0) {
                    func_800A27FC((SbMesh *)p, (s32 *)p->f268, (s32 *)p->f368, (s32 *)p->f168);
                } else {
                    func_800A27FC((SbMesh *)p, (s32 *)p->f244, (s32 *)p->f344, (s32 *)p->f14C);
                }
                func_800A2934(p);
                func_800A24C4(p);
            } while (p->f2E-- > 0);
        }
        c = p->f28;
        if (c == 0) {
            break;
        }
        p->f26 = c;
        p->f38 = &((SbQ_A212C *)D_800D37D4)[*(volatile s16 *)&p->f26];
        p->f28 = 0;
        p->f24 = 0;
        p->f40 = p->f38->unk1C;
        p->f2E = p->f30;
        func_800A255C((SbObjM *)p);
        if (func_800A27FC((SbMesh *)p, (s32 *)((s32)p | 0x280), (s32 *)((s32)p | 0x380), (s32 *)((s32)p | 0x180)) != 0) {
            break;
        }
    }
    D_80102798 = p->f3A0;
    func_800A32E8((SbFxSrc *)p);
    func_800A3624(p);
    func_800BC5BC(p);
}

void func_800A24C4(void *arg0) {
    SbFF784 *p;

    p = &D_800FF784[M2C_FIELD(arg0, s16 *, 0x36)];
    p->unk0 = M2C_FIELD(arg0, u16 *, 0x26);
    p->unk2 = M2C_FIELD(arg0, u16 *, 0x24);
    p->unk8 = M2C_FIELD(arg0, s32 *, 0x3C);
    p->unkC = M2C_FIELD(arg0, SbBlock32 *, 0x44);
    M2C_FIELD(arg0, s16 *, 0x36) += 1;
}

void func_800A255C(SbObjM *arg0) {
    SbTbl *t;
    s16 *m;
    s16 *r;
    s32 a;
    s32 b;
    s32 x;

    x = arg0->f38->unk18[arg0->f24];
    t = &D_8004BC98[x & 0xFFF];
    a = t->a;
    b = t->b;
    arg0->m64[4] = 0x1000;
    arg0->m64[1] = 0;
    arg0->m64[3] = 0;
    arg0->m64[5] = 0;
    arg0->m64[7] = 0;
    arg0->m64[2] = a;
    arg0->m64[0] = b;
    arg0->m64[6] = -a;
    arg0->m64[8] = b;
    arg0->f78 = arg0->f40[0] - arg0->f18;
    arg0->f7C = arg0->f40[1] - arg0->f1C;
    arg0->f80 = arg0->f40[2] - arg0->f20;
    r = arg0->m64;
    gte_SetRotMatrix(arg0->m84);
    gte_ldmcol_m(r);
    gte_mvmva(1, 0, 3, 3, 0);
    m = arg0->m44;
    gte_stir3h_m(m);
    gte_ldmcol_m(&arg0->m64[1]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m44[1]);
    gte_ldmcol_m(&arg0->m64[2]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m44[2]);
    gte_SetTransMatrix_m(arg0->m84);
    gte_ldv0w_m(&arg0->f78);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m(&arg0->m44[0xA]);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix_m(m);
    arg0->f3C = D_800C000C + arg0->f38->unk8[arg0->f24] * 0x374;
}

s32 func_800A27FC(SbMesh *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 *p;
    s32 *q;
    s32 *r;
    s32 *v;
    s32 *s;
    s32 i;

    p = (s32 *)arg0->xy;
    q = (s32 *)arg0->z;
    r = (s32 *)arg0->col;
    for (i = 6; i != -1; i--) {
        *p++ = *arg1++;
        *q++ = *arg2++;
        *r++ = *arg3++;
    }
    v = (s32 *)((u8 *)*(s32 *)((u8 *)arg0 + 0x3C) + 0x40);
    for (i = 0x2A; i > 0;) {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, p + 1, p + 2);
        gte_stsz3_m(q);
        i -= 3;
        v += 6;
        p += 3;
        q += 3;
    }
    s = (s32 *)((u8 *)*(s32 *)((u8 *)arg0 + 0x3C) + 0x1AC);
    for (i = 0x29; i != -1; i--) {
        *r++ = *s++;
    }
    if (*(s16 *)*(s32 *)((u8 *)arg0 + 0x3C) == 3) {
        func_800A318C(arg0);
    }
    return 0;
}

static inline void link_prim(SbMeshA2 *arg0, s32 otz, s32 *prim) {
    ((SbPTag *)prim)->addr = ((SbPTag *)&arg0->ot[otz])->addr;
    ((SbPTag *)&arg0->ot[otz])->addr = (u32)prim;
}

void func_800A2934(void *arg0_v) {
    SbMeshA2 *arg0 = (SbMeshA2 *)arg0_v;
    if (!(arg0->f0 & 1)) {
        s32 col_cnt = 0x47;
        if (arg0->f350 < 0x1000U) {
            s32 *prim = arg0->prim;
            u32 *tri = (u32 *)(arg0->f3C + 0x254);
            do {
                u32 t = *tri++;
                s32 i1 = t >> 8;
                s32 i2 = t >> 16;
                t &= 0xFF;
                i1 &= 0xFF;
                i2 &= 0xFF;
                gte_mv12(arg0->xy[t]);
                gte_mv13(arg0->xy[i1]);
                gte_mv14(arg0->xy[i2]);
                gte_ldsxy3_k();
                gte_nclip();
                gte_stopz_m(&arg0->cross);
                if (arg0->cross >= 0) {
                    u32 max_z = arg0->z[t];
                    s32 otz;
                    if (max_z < arg0->z[i1]) {
                        max_z = arg0->z[i1];
                    }
                    if (max_z < arg0->z[i2]) {
                        max_z = arg0->z[i2];
                    }
                    otz = (s32)max_z >> 2;
                    if ((u32)(otz - 1) < 0xFFFU) {
                        *prim = 0x06000000;
                        prim[1] = arg0->col[t];
                        prim[2] = arg0->xy[t];
                        prim[3] = arg0->col[i1];
                        prim[4] = arg0->xy[i1];
                        prim[5] = arg0->col[i2];
                        prim[6] = arg0->xy[i2];
                        link_prim(arg0, otz, prim);
                        prim += 7;
                    }
                }
                col_cnt--;
            } while (col_cnt != -1);
            arg0->prim = prim;
            return;
        }
        {
            s32 *prim = arg0->prim;
            s32 i = 0;
            s32 j = 0;
            do {
                s32 i1 = i + 1;
                s32 i2 = i + 7;
                s32 i3 = i + 8;
                gte_mv12(arg0->xy[i]);
                gte_mv13(arg0->xy[i1]);
                gte_mv14(arg0->xy[i2]);
                gte_ldsxy3_k();
                gte_nclip();
                gte_stopz_m(&arg0->cross);
                if (arg0->cross >= 0) {
                    u32 max_z = arg0->z[i];
                    s32 otz;
                    if (max_z < arg0->z[i1]) {
                        max_z = arg0->z[i1];
                    }
                    if (max_z < arg0->z[i2]) {
                        max_z = arg0->z[i2];
                    }
                    if (max_z < arg0->z[i3]) {
                        max_z = arg0->z[i3];
                    }
                    otz = (s32)max_z >> 2;
                    if ((u32)(otz - 1) < 0xFFFU) {
                        *prim = 0x08000000;
                        prim[1] = arg0->col[i] | 0x08000000;
                        prim[2] = arg0->xy[i];
                        prim[3] = arg0->col[i1];
                        prim[4] = arg0->xy[i1];
                        prim[5] = arg0->col[i2];
                        prim[6] = arg0->xy[i2];
                        prim[7] = arg0->col[i3];
                        prim[8] = arg0->xy[i3];
                        link_prim(arg0, otz, prim);
                        prim += 9;
                    }
                }
                j++;
                i++;
                if (j >= 6) {
                    j = 0;
                    i++;
                }
            } while (i < 0x29);
            arg0->prim = prim;
            return;
        }
    }
    {
        s32 i = 0;
        s32 *prim;
        arg0->f4 = 0;
        arg0->fC[0] = D_800BFEE4[arg0->f26 * 2];
        prim = arg0->prim;
        arg0->fC[1] = D_800BFEE8[arg0->f26 * 2];
        do {
            arg0->f4 += 1;
            if ((s16)arg0->f4 >= 7) {
                arg0->f4 = 0;
            } else {
                s32 i1 = i + 1;
                s32 i2 = i + 7;
                s32 i3 = i + 8;
                u32 max_z = arg0->z[i];
                if (max_z < arg0->z[i1]) {
                    max_z = arg0->z[i1];
                }
                if (max_z < arg0->z[i2]) {
                    max_z = arg0->z[i2];
                }
                if (max_z < arg0->z[i3]) {
                    max_z = arg0->z[i3];
                }
                max_z = (s32)max_z >> 2;
                if ((u32)(max_z - 1) < 0xFFFU) {
                    gte_mv12(arg0->xy[i]);
                    gte_mv13(arg0->xy[i1]);
                    gte_mv14(arg0->xy[i2]);
                    gte_ldsxy3_k();
                    gte_nclip();
                    gte_stopz_m(&arg0->cross);
                    gte_clob_t7();
                    if (arg0->cross > 0) {
                        *prim = 0x04000000;
                        prim[1] = arg0->fC[i & 1];
                        prim[2] = arg0->xy[i];
                        prim[3] = arg0->xy[i1];
                        prim[4] = arg0->xy[i2];
                        link_prim(arg0, max_z, prim);
                        prim += 5;
                    }
                    gte_mv12(arg0->xy[i1]);
                    gte_mv13(arg0->xy[i3]);
                    gte_mv14(arg0->xy[i2]);
                    gte_ldsxy3_k();
                    gte_nclip();
                    gte_stopz_m(&arg0->cross);
                    if (arg0->cross > 0) {
                        *prim = 0x04000000;
                        prim[1] = arg0->fC[i & 1];
                        prim[2] = arg0->xy[i1];
                        prim[3] = arg0->xy[i3];
                        prim[4] = arg0->xy[i2];
                        link_prim(arg0, max_z, prim);
                        prim += 5;
                    }
                }
            }
            i++;
        } while (i < 0x2A);
        arg0->prim = prim;
    }
}

void func_800A2FD4(SbMesh *arg0) {
    s32 *p;
    s32 *q;
    s32 *r;
    s32 *v;
    s32 *s;
    SbQ *h;
    s32 i;
    s32 k;
    s32 n;
    u8 idx;

    p = (s32 *)arg0->xy;
    q = (s32 *)arg0->z;
    v = (s32 *)(((SbMeshH *)arg0)->f3C + 8);
    n = 0x31;
    do {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, p + 1, p + 2);
        gte_stsz3_m(q);
        n -= 3;
        v += 6;
        p += 3;
        q += 3;
    } while (n > 0);
    i = ((SbMeshH *)arg0)->f24 - 1;
    if (i < 0) {
        idx = ((u8 *)((SbMeshH *)arg0)->f38)[3];
        if (idx == 0xFF) {
            s = (s32 *)(((SbMeshH *)arg0)->f3C + 0x190);
        } else {
            h = &D_800D37D4[idx];
            idx = h->unk8[*(s16 *)h - 1];
            s = (s32 *)(D_800C0244 + idx * 0x374);
        }
    } else {
        idx = ((SbMeshH *)arg0)->f38->unk8[i];
        s = (s32 *)(D_800C0244 + idx * 0x374);
    }
    r = (s32 *)arg0->col;
    for (k = 6; k != -1; k--) {
        *r++ = *s++;
    }
    s = (s32 *)(((SbMeshH *)arg0)->f3C + 0x1AC);
    for (k = 0x29; k != -1; k--) {
        *r++ = *s++;
    }
    if (*(s16 *)((SbMeshH *)arg0)->f3C == 3) {
        func_800A318C(arg0);
    }
}

void func_800A318C(SbMesh *p) {
    s32 i;
    s32 k;
    u32 z0;
    u32 z1;
    s32 a;
    s32 b;
    u32 ca;
    u32 cb;
    SbCol c;
    u32 n0;
    u32 n1;
    u32 n2;
    u32 n3;
    SbXY t;

    i = 0;
    for (k = 0x2A; k < 0x30; k++) {
        a = *(volatile s32 *)&p->xy[k];
        b = *(volatile s32 *)&p->xy[k + 1];
        t.x = ((s16)a + (s16)b) >> 1;
        t.y = ((a >> 16) + (b >> 16)) >> 1;
        *(s32 *)&p->xy2[i] = a;
        p->xy2[i + 1] = t;
        z0 = p->z[k];
        z1 = p->z[k + 1];
        p->z2[i] = z0;
        p->z2[i + 1] = (z0 + z1) >> 1;
        ca = *(u32 *)&p->col[k];
        cb = *(u32 *)&p->col[k + 1];
        c.r = (ca & 0xFF) + (cb & 0xFF) >> 1;
        n0 = ca >> 8;
        n1 = cb >> 8;
        c.g = ((u8)n0 + (u8)n1) >> 1;
        n2 = ca >> 16;
        n3 = cb >> 16;
        c.b = ((u8)n2 + (u8)n3) >> 1;
        c.cd = ca >> 24;
        *(u32 *)&p->col2[i] = ca;
        p->col2[i + 1] = c;
        i += 2;
    }
    p->xy2[i] = p->xy[k];
    p->z2[i] = p->z[k];
    p->col2[i] = p->col[k];
}

void func_800A32E8(SbFxSrc *arg0) {
    SbFF784 *e;
    SbFxRec *rb;
    s16 *idx;
    s16 *ib;
    s16 i;
    s32 n;
    s32 k;
    u32 flags;
    u16 *v;

    e = D_800FF784;
    n = arg0->f36;
    n--;
    while (n != -1) {
        rb = D_80101194;
        ib = D_800BFF1C;
        arg0->m44 = e->unkC;
        flags = D_800D37E8[(s16)e->unk0].unk0[(s16)e->unk2];
        if (flags != 0) {
            i = D_80102954++;
            rb[i].m = arg0->m44;
            rb[i].h20 = 0;
            rb[i].h22 = flags & 0xFF;
            flags >>= 8;
            rb[i].w24 = 0;
            rb[i].w28 = 0;
            while (flags != 0) {
                i = D_80102954++;
                rb[i].h20 = 2;
                rb[i].h22 = flags & 0xFF;
                flags >>= 8;
                rb[i].w24 = 0;
                rb[i].w28 = 0;
            }
        } else {
            arg0->v78 = arg0->m44.v[5];
            arg0->v7C = arg0->m44.v[6];
            arg0->v80 = arg0->m44.v[7];
            k = 0;
            idx = ib;
            do {
                v = ((SbVtxTab *)e->unk8)->v[*idx];
                arg0->v3A4[0] = v[0];
                arg0->v3A4[1] = v[1];
                arg0->v3A4[2] = v[2];
                gte_SetRotMatrix(&arg0->m44);
                gte_ldv0(arg0->v3A4);
                gte_mvmva(1, 0, 0, 3, 0);
                gte_stlvnl(&arg0->m44.v[5]);
                k++;
                arg0->m44.v[5] += arg0->v78;
                arg0->m44.v[6] += arg0->v7C;
                arg0->m44.v[7] += arg0->v80;
                i = D_80102954++;
                rb[i].m = arg0->m44;
                rb[i].h20 = 0;
                rb[i].h22 = 0xE6;
                rb[i].w24 = 2;
                rb[i].w28 = 0;
                idx++;
            } while (k < 6);
        }
        e++;
        n--;
    }
}

void func_800A3624(void *arg0) {
    SbFF784 *p;
    s16 n;

    p = D_800FF784;
    n = M2C_FIELD(arg0, u16 *, 0x36);
    while (--n != -1) {
        ((void (*)(s32))func_800BC51C)(D_800BFE70[(s16)p->unk0] + (s16)p->unk2);
        p++;
    }
}

void func_800A36C4(s32 *arg0, s32 *arg1) {
    Sb2ScrDa *p;
    s16 temp_v0_2;
    s32 m;
    s32 x;
    s32 y;
    s32 var_a0;
    s32 var_a2;
    u16 temp_v0;
    u8 temp_a1;
    s16 *temp_a3;
    s16 *var_v1;
    s16 *var_v1_2;

    p = (Sb2ScrDa *)0x1F800000;
    p->unk8 = 0;
    p->unk0 = D_801028E0;
    p->unk2 = D_801027C4;
    p->unk10 = D_801028D4;
    p->unk40 = arg0[0] >> 12;
    p->unk48 = arg0[2] >> 12;
    p->unk50 = arg1[0] >> 12;
    p->unk58 = arg1[2] >> 12;
    func_800A38CC((SbObjA *)p, (s16)D_801027C4);
    var_a2 = 0;
    temp_a3 = p->unk3C + 4;
    var_v1 = temp_a3;
    x = p->unk34;
loop_1:
    var_a0 = 0;
    if (x >= var_v1[3]) {
        var_a2 += 1;
        var_v1 += 4;
        if (var_a2 < 3) {
            goto loop_1;
        }
    }
    var_v1_2 = temp_a3;
    y = (s16)p->unk38;
loop_4:
    if (var_v1_2[0xF] >= y) {
        var_a0 += 1;
        var_v1_2 += 4;
        if (var_a0 < 3) {
            goto loop_4;
        }
    }
    m = *p->unk3C * 0x10;
    temp_a1 = D_800BFF28[var_a0 * 4 + var_a2 + m];
    do {
        temp_v0 = D_800BFF68[temp_a1](p, temp_a1, var_a2, temp_a3);
        p->unk6 = temp_v0;
        if ((temp_v0 << 0x10) != 0) {
            temp_v0_2 = p->unk8 + 1;
            p->unk8 = temp_v0_2;
            if (temp_v0_2 < 4) {
                *(Sb2Vec4 *)arg0 = *(Sb2Vec4 *)arg1;
                ((void (*)())func_800A4488)(p, arg0, arg1);
                return;
            }
        }
    } while (0);
    D_801028E4 = p->unk34;
    D_801028E8 = p->unk38;
}

void func_800A38CC(SbObjA *p, s16 i) {
    SbTbl *e;
    SbRec12 *r;
    u16 a;
    s32 b;

    p->unk3C = D_800C000C + p->unk10->unk8[i] * 0x374;
    e = (SbTbl *)(((-p->unk10->unk18[i] & 0xFFF) << 2) + (u8 *)D_8004BC98);
    a = e->a;
    b = e->b;
    p->unk1C = 0x1000;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk20 = -a;
    p->unk24 = b;
    r = &p->unk10->unk1C[i];
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, &p->unk34, &p->unk34, b);
}

s32 func_800A39CC(void *arg0, s32 arg1, void *arg2) {
    SbSV8 *a0 = arg0;
    SbWorld *a1 = (SbWorld *)arg1;
    SbHit *a2 = arg2;
    s32 i;
    s32 lim;
    s32 p;
    s32 p0;
    s32 p1;
    s32 p2;
    s32 d;
    SbSV8 *v;

    gte_clob_t0123_89();
    gte_clob_t123_89();
    lim = ((SbWorldL *)a1)->lim;
    p = ((u16)a0->vx << 16) | (u16)a0->vz;
    for (i = 0x47; i != -1; i--) {
        do {
            gte_use(lim);
            gte_use(lim);
            gte_use(lim);
            gte_use(lim);
            gte_use(i);
            gte_use(p);
        } while (0);
        gte_use(i);
        d = a1->v[a1->tri[i].b[0]].vx - a0->vx;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[0]].vz - a0->vz;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[1]].vx - a0->vx;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        d = a1->v[a1->tri[i].b[1]].vz - a0->vz;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        do {
            do {
                d = a1->v[a1->tri[i].b[2]].vx - a0->vx;
            } while (0);
        } while (0);
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        d = a1->v[a1->tri[i].b[2]].vz - a0->vz;
        if (d < 0) {
            d = -d;
        }
        if (lim < d) {
            continue;
        }
        a2->idx = a1->tri[i];
        v = &a1->v[a2->idx.b[0]];
        p0 = (v->vx << 16) | (u16)v->vz;
        v = &a1->v[a2->idx.b[2]];
        p2 = (v->vx << 16) | (u16)v->vz;
        gte_ldsxy3_rk(p, p2, p0);
        gte_nclip();
        do {
            gte_stopz_m(&a2->cross);
        } while (0);
        if (a2->cross < 0) {
            continue;
        }
        v = &a1->v[a2->idx.b[1]];
        p1 = (v->vx << 16) | (u16)v->vz;
        gte_ldsxy3_rk(p, p0, p1);
        gte_nclip();
        gte_stopz_m(&a2->cross);
        if (a2->cross < 0) {
            continue;
        }
        gte_ldsxy3_rk(p, p1, p2);
        gte_nclip();
        gte_stopz_m(&a2->cross);
        if (a2->cross >= 0) {
            break;
        }
    }
    return i;
}

s32 func_800A3C4C(u8 *arg0) {
    s32 r;

    r = func_800A39CC(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        return 1;
    }
    D_801027C8 = r;
    D_801028EC = arg0[0x63];
    return 0;
}

s32 func_800A3CB4(SbObjD *p) {
    SbTbl *e;
    SbTbl *tbl;
    SbRec12 *r;
    SbRec12 *rp;
    s16 *q;
    SbQ *h;
    s16 i;
    u16 a;
    s32 b;
    s32 res;

    h = p->unk10;
    i = p->unk2 + 1;
    p->unk2 = i;
    if (i >= *(s16 *)h) {
        D_800DD744 = 1;
        return 0;
    }
    q = &p->unk34;
    tbl = D_8004BC98;
    p->unk3C = (SbRecC *)(D_800C000C + h->unk8[i] * 0x374);
    e = (SbTbl *)(((-p->unk10->unk18[i] & 0xFFF) << 2) + (u8 *)tbl);
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1C = 0x1000;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk20 = -a;
    p->unk24 = b;
    rp = &p->unk10->unk1C[i];
    r = rp;
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, q, q);
    if (p->unk38 > 0) {
        p->unk38 = 0;
    }
    res = func_800A39CC(q, (s32)p->unk3C, p);
    p->unk4 = res;
    if ((s16)res < 0) {
        return 1;
    }
    D_801027C4 = p->unk2;
    D_801027C8 = p->unk4;
    D_801028EC = p->unk63;
    return 0;
}

s32 func_800A3E58(SbObjD *p)
{
  SbTbl *e;
  SbRec12 *r;
  SbRec12 *r2;
  s16 *q;
  SbQ *h;
  s16 i;
  s16 a;
  s16 b;
  s16 a2;
  s16 b2;
  s32 res;
  u8 idx;
  i = ((s16) p->unk2) - 1;
  p->unk2 = i;
  if (i < 0)
  {
    h = p->unk10;
    if (h->pad0[3] == 0xFF)
    {
      goto ret1;
    }
    idx = h->pad0[3];
    p->unk0 = idx;
    p->unk10 = &D_800D37D4[idx];
    i = (*((s16 *) p->unk10)) - 1;
    p->unk2 = i;
    p->unk3C = (SbRecC *) (D_800C000C + (p->unk10->unk8[i] * 0x374));
    e = &D_8004BC98[(-p->unk10->unk18[i]) & 0xFFF];
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1C = 0x1000;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    a = -a;
    p->unk20 = a;
    p->unk24 = b;
    r = &p->unk10->unk1C[i];
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, &p->unk34, &p->unk34);
    res = func_800A39CC(&p->unk34, (s32) p->unk3C, p);
    p->unk4 = res;
    if (((s16) res) < 0)
    {
      return 1;
    }
    D_801028E0 = p->unk0;
    D_801028D4 = p->unk10->pad0;
  }
  else
  {
    p->unk3C = (SbRecC *) (D_800C000C + (p->unk10->unk8[i] * 0x374));
    e = &D_8004BC98[(-p->unk10->unk18[i]) & 0xFFF];
    a2 = e->a;
    b2 = e->b;
    p->unk16 = 0;
    p->unk1C = 0x1000;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a2;
    p->unk14 = b2;
    a2 = -a2;
    p->unk20 = a2;
    p->unk24 = b2;
    r2 = &p->unk10->unk1C[i];
    p->unk34 = p->unk40 - r2->unk0;
    p->unk38 = p->unk48 - r2->unk8;
    func_8003B2CC(&p->unk14, &p->unk34, &p->unk34);
    res = func_800A39CC(&p->unk34, (s32) p->unk3C, p);
    p->unk4 = res;
    if (((s16) res) < 0)
    {
      ret1:
      return 1;

    }
  }
  D_801027C4 = p->unk2;
  D_801027C8 = p->unk4;
  D_801028EC = p->unk63;
  return 0;
}

s32 func_800A4144(u8 *arg0) {
    s32 r;

    r = func_800A39CC(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        return func_800A3CB4(arg0);
    }
    D_801027C8 = r;
    D_801028EC = arg0[0x63];
    return 0;
}

void func_800A41B0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 4);
    func_800A41DC();
}

s32 func_800A41DC(arg0) {
    SbObjD *p;
    SbTbl *e;
    SbRec12 *r;
    s16 *q;
    u16 a;
    s32 b;
    s32 res;

    p = (SbObjD *)arg0;
    p->unk10 = &D_800D37D4[(s16)p->unk0];
    p->unk2 = 0;
    p->unk3C = (SbRecC *)(D_800C000C + *p->unk10->unk8 * 0x374);
    q = &p->unk34;
    e = (SbTbl *)(((-*p->unk10->unk18 & 0xFFF) << 2) + (u8 *)D_8004BC98);
    a = e->a;
    b = e->b;
    p->unk1C = 0x1000;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk20 = -a;
    p->unk24 = b;
    r = p->unk10->unk1C;
    p->unk34 = p->unk40 - r->unk0;
    p->unk38 = p->unk48 - r->unk8;
    func_8003B2CC(&p->unk14, q, q);
    res = func_800A39CC(q, (s32)p->unk3C, p);
    p->unk4 = res;
    if ((s16)res < 0) {
        return 1;
    }
    D_801028E0 = p->unk0;
    D_801027C4 = p->unk2;
    D_801027C8 = p->unk4;
    D_801028D4 = (u8 *)p->unk10;
    D_801028EC = p->unk63;
    return 0;
}

void func_800A435C(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 5);
    func_800A41DC();
}

s32 func_800A4388(u8 *arg0) {
    s32 r;

    r = func_800A39CC(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        *(s16 *)arg0 = (*(u8 **)(arg0 + 0x10))[4];
        return func_800A41DC(arg0);
    }
    D_801027C8 = r;
    D_801028EC = arg0[0x63];
    return 0;
}

s32 func_800A4404(u8 *arg0) {
    s32 r;

    r = func_800A39CC(arg0 + 0x34, *(s32 *)(arg0 + 0x3C), arg0);
    *(s16 *)(arg0 + 4) = r;
    if ((s16)r < 0) {
        *(s16 *)arg0 = (*(u8 **)(arg0 + 0x10))[5];
        return func_800A41DC(arg0);
    }
    D_801027C8 = r;
    D_801028EC = arg0[0x63];
    return 0;
}

s32 func_800A4480(void) {
    return 1;
}

void func_800A4488(u8 *arg0) {
    s16 v;
    s32 a;
    u8 *p;

    if ((*(u8 **)(D_801028D4 + 0xC))[D_801027C4] & 0x80) {
        func_800A45AC((SbObjD *)arg0);
        return;
    }
    p = (u8 *)&D_800DB1E0;
    if (*p != 2) {
        v = *(s16 *)(arg0 + 6);
        if (v >= 2) {
            if (D_800DB1E8 >= 0x81) {
                s32 t = D_801027BC;
                if (v == 2) {
                    t += 0x200;
                } else {
                    t -= 0x200;
                }
                a = t & 0x7FF;
                goto call;
            }
        } else {
            if (D_800DB1E8 >= 0x81) {
                a = func_800A45AC((SbObjD *)arg0);
                if (a >= 0x801) {
                    a = 0x1000 - a;
                }
            call:
                func_800A8B68(&D_800DB1D4, a);
                gte_use(p);
                return;
            }
        }
        D_800DB208.v[0] = 0;
        D_800DB210 = 0;
    } else {
        D_800DB208.v[0] = 0;
        D_800DB210 = 0;
    }
}

s32 func_800A45AC(SbObjD *p) {
    SbTbl *e;
    s32 r;
    s32 a;
    s32 b;
    s32 c;
    s16 q;
    s16 *t;
    s32 x;
    s32 u;

    p->unk10 = (SbQ *)D_801028D4;
    p->unk2 = *(u16 *)&D_801027C4;
    p->unk3C = (SbRecC *)(D_800C000C + p->unk10->unk8[(s16)p->unk2] * 0x374);
    c = func_8003CC1C(D_800DB208.v[0], D_800DB208.v[2]) & 0xFFF;
    q = (s16)*(u16 *)&D_801027C8 / 6;
    t = p->unk10->unk18;
    x = *(s16 *)(q * 8 + (s32)p->unk3C + 0x4E);
    u = (s16)p->unk2;
    r = (x + t[u] + 0x800) & 0x7FF;
    r = ((0x800 - (c - r)) * 2) & 0xFFF;
    e = &D_8004BC98[r];
    a = e->a;
    b = e->b;
    p->unk16 = 0;
    p->unk1A = 0;
    p->unk1C = 0x1000;
    p->unk1E = 0;
    p->unk22 = 0;
    p->unk18 = a;
    p->unk14 = b;
    p->unk24 = b;
    p->unk20 = -a;
    func_8003AB84(&p->unk14, &D_800DB208, &D_800DB208);
    return r;
}

s32 func_800A4728(SbPt3 *p, SbPt3 *a, SbPt3 *b, SbPt3 *c) {
    s16 y1;
    s16 z1;
    s32 nx;
    s32 ny;
    s32 nz;
    s32 x1;
    s32 t1;
    s32 t2;

    y1 = a->y;
    z1 = a->z;
    nx = (y1 - b->y) * (z1 - c->z) - (y1 - c->y) * (z1 - b->z);
    x1 = a->x;
    t1 = nx * (x1 - p->x);
    ny = (z1 - b->z) * (x1 - c->x) - (z1 - c->z) * (x1 - b->x);
    nz = (x1 - b->x) * (y1 - c->y) - (x1 - c->x) * (y1 - b->y);
    t2 = nz * (z1 - p->z);
    if (ny != 0) {
        ny = (t1 + t2) / ny;
    }
    return ny + y1;
}

s16 func_800A4818(void *arg0, void *arg1) {
    s16 d;

    d = M2C_FIELD(arg1, s16 *, 4);
    if (d > 0) {
        D_801028DC = -func_8003CC1C(M2C_FIELD(arg0, s16 *, 4), d + M2C_FIELD(arg0, s16 *, 0));
    } else if (d < 0) {
        D_801028DC = func_8003CC1C(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg1, s16 *, 0x38) - M2C_FIELD(arg0, s16 *, 0) - d);
    } else {
        D_801028DC = 0;
    }
    return M2C_FIELD(D_801028D4, s16 **, 0x18)[D_801027C4] + D_801028DC;
}

void func_800A48D4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = func_8003CC1C((s32) -M2C_FIELD(arg0, s16 *, 4), (s32) M2C_FIELD(arg0, s16 *, 2));
    M2C_FIELD(arg1, s16 *, 2) = 0;
    M2C_FIELD(arg1, s16 *, 4) = func_8003CC1C((s32) M2C_FIELD(arg0, s16 *, 0), (s32) M2C_FIELD(arg0, s16 *, 2));
}

void func_800A4930(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *base;
    u8 *idx;
    u8 *tbl;
    SbVtx8 *a;
    SbVtx8 *b;
    SbVtx8 *c;
    s32 rec;
    s32 ax, ay, az;
    s32 bx, by, bz;
    s32 cx, cy, cz;

    if (arg1 >= 0) {
        rec = M2C_FIELD(D_801028D4, u8 **, 8)[arg0] * 0x374;
        base = rec + D_800C0260;
        idx = base + arg1 * 4;
        tbl = rec + (D_800C0260 - 0x24C);
        a = (SbVtx8 *)(tbl + idx[0] * 8);
        b = (SbVtx8 *)(tbl + idx[1] * 8);
        c = (SbVtx8 *)(tbl + idx[2] * 8);
        by = b->y;
        bz = b->z;
        az = a->z;
        cy = c->y;
        ay = a->y;
        cz = c->z;
        bx = b->x;
        cx = c->x;
        ax = a->x;
        M2C_FIELD(arg3, s16 *, 0x10) = ((bz - az) * (cy - by) - (by - ay) * (cz - bz)) >> 3;
        M2C_FIELD(arg3, s16 *, 0x12) = ((bz - az) * (cx - bx) - (bx - ax) * (cz - bz)) >> 3;
        M2C_FIELD(arg3, s16 *, 0x14) = ((by - ay) * (cx - bx) - (bx - ax) * (cy - by)) >> 3;
        func_8003B2CC(D_80102820, (u8 *)arg3 + 0x10, arg2);
    }
}

void func_800A4A8C(SbCamXA *arg0, SbCamXB *arg1, SbCamXM *arg2) {
    SbTbl *e;
    u8 *rec;
    s32 t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 s;
    s32 r;
    s16 *p;
    u16 x;
    u16 y;

    s = arg1->unk4;
    t = *(s32 *)(M2C_FIELD(D_801028D4, u8 **, 0x1C) + D_801027C4 * 12 + 4);
    rec = D_800C0014 + M2C_FIELD(D_801028D4, u8 **, 8)[D_801027C4] * 0x374;
    a = ((t + (t + *(s16 *)(rec + 0x32))) >> 1) - D_80102850;
    d = t + *(s16 *)(rec + 0x182);
    b = ((t + *(s16 *)(rec + 0x152) + d) >> 1) - D_80102850;
    if (s != 0) {
        arg2->unk12 = 0;
        arg2->unk14 = 0;
        c = D_801028DC;
        e = &D_8004BC98[c & 0xFFF];
        x = e->a;
        y = e->b;
        arg2->unk42 = 0;
        arg2->unk46 = 0;
        arg2->unk48 = 0x1000;
        arg2->unk4A = 0;
        arg2->unk4E = 0;
        arg2->unk44 = x;
        arg2->unk40 = y;
        arg2->unk50 = y;
        arg2->unk4C = -x;
        p = &arg2->unk40;
        if (s > 0) {
            arg2->unk10 = s + arg1->unk20;
            func_8003B2CC(p, &arg2->unk10, &arg2->unk10, arg0);
            arg2->unk10 -= s;
        } else {
            s = (s16)arg1->unk20 - s;
            arg2->unk10 = -s;
            func_8003B2CC(p, &arg2->unk10, &arg2->unk10, arg0);
            arg2->unk10 += s + arg1->unk20;
        }
        c = D_801028DC;
        a += (b - a) * abs(c) / arg1->unk6;
    } else {
        arg2->unk10 = arg1->unk20;
        arg2->unk14 = arg0->unk4;
        a += (b - a) * (s16)arg0->unk4 / arg1->unk36;
    }
    r = a;
    b = (D_800DB1FC >> 0xC) - D_80102850 + 0x40;
    if (b < r) {
        r = b;
    }
    D_800FFAFC.y = r;
    D_800FFAFC.x = (D_800DB1F8.v[0] >> 0xC) - (u16)D_8010284C;
    D_800FFAFC.z = (D_800DB200 >> 0xC) - (u16)D_80102854;
}

void func_800A4D38(SbCamV *arg0) {
    s16 *cam;
    s32 a;
    s32 b;
    s32 t;
    s16 h;
    s32 x;

    if (D_801027C4 >= 0) {
        cam = &D_800FFAF4;
        switch (D_800BFF8C[(u8)D_800DB1E0]) {
        case 1:
            if (D_800DB1E8 > 0x80) {
                a = func_8003CC1C(-D_800DB208.v[0], -D_800DB210) & 0xFFF;
                goto common;
            }
        case 2:
            a = D_801027BC;
common:
            b = D_801027BC;
            t = (a - b) & 0xFFF;
            if ((u32)(t - 0x401) < 0x7FF) {
                a = (a + 0x800) & 0xFFF;
            }
            t = (a - b) & 0xFFF;
            if ((u32)(t - 0x201) < 0x5FF) {
                a = b + 0x200;
            } else if ((u32)(t - 0x801) < 0x5FF) {
                a = b - 0x200;
            }
            if (a > 0) {
                h = ((u16)D_800DB1E8 << 16) >> 20;
            } else {
                h = ((u16)D_800DB1E8 << 16) >> 20;
            }
            b = h << 16;
            a = (0x800 - a) & 0xFFF;
            t = b >> 16;
            if (t < 4) {
                t = 4;
            }
            cam[1] = func_800A8B20(a, cam[1], t);
        }
        if (((u8 **)D_801028D4)[3][D_801027C4] & 8) {
            a = 0x40;
        } else if (D_800DB1E6 > 8) {
            a = 0x80;
        } else {
            a = D_800C0000[((u8 **)D_801028D4)[2][D_801027C4]].f * 3;
        }
        x = cam[0];
        a += 0x40;
        a -= x;
        if (a != 0) {
            if (a > 0) {
                x += 4;
            } else {
                x -= 4;
            }
            cam[0] = x;
        }
        cam[2] = 0;
        func_8003BF8C(&D_800FFAF4, &D_801027F4);
        func_8003B2CC(&D_801027F4, (u8 *)&D_800FFAF4 + 8, &arg0->v);
        D_80102808.x = -arg0->v[0];
        D_80102808.y = 0x80 - arg0->v[1];
        D_80102808.z = 0x140 - arg0->v[2];
        arg0->v[0] = (D_800DB1F8.v[0] >> 12) - (u16)D_8010284C;
        arg0->v[1] = (D_800DB1FC >> 12) - (u16)D_80102850;
        arg0->v[2] = (D_800DB200 >> 12) - (u16)D_80102854;
        func_8003B6BC(0, 0);
        func_8003B6DC(0xA0);
        func_8003B48C(&D_801027F4);
        func_8003B51C(&D_801027F4);
        gte_ldv0(&arg0->v);
        gte_rtps();
        gte_stsxy_m(arg0);
        a = arg0->sy;
        if (a < 0) {
            a = -a;
        } else if (a > 0x40) {
            a = (0x40 - a) * 2;
        } else {
            a = 0;
        }
        D_80102808.y += a;
    }
}

void func_800A50B4(SbCamW *arg0, s32 arg1) {
    s16 *cam;
    SbH8 *tgt;
    s32 a;
    s16 g;
    s32 b;
    s32 t;
    s32 d;
    s16 h;
    s16 k;
    s32 u;
    s32 x;

    if (D_801027C4 >= 0) {
        cam = &D_800FFAF4;
        tgt = &D_800BFE90;
        if (arg1 == 1) {
            u = (u16)D_801027BC;
            D_800FFAF6 = func_800A8B20((D_800BFE92[0] - u) & 0xFFF, (s16)D_800FFAF6, 0x40);
        } else {
            switch (D_800BFF8C[(u8)D_800DB1E0]) {
            case 1:
                if (D_800DB1E8 > 0x80) {
                    a = func_8003CC1C(-D_800DB208.v[0], -D_800DB210) & 0xFFF;
                    goto common;
                }
            case 2:
                a = (u16)D_801027BC;
common:
                b = (u16)D_801027BC;
                if ((u32)(((a - b) & 0xFFF) - 0x401) < 0x7FF) {
                    a = (a + 0x800) & 0xFFF;
                }
                t = (a - b) & 0xFFF;
                if ((u32)(t - 0x201) < 0x5FF) {
                    a = b + 0x200;
                } else if ((u32)(t - 0x801) < 0x5FF) {
                    a = b - 0x200;
                }
                k = ((u16)D_800DB1E8 << 16) >> 20;
                if (k < 4) {
                    k = 4;
                }
                cam[1] = func_800A8B20((0x800 - a) & 0xFFF, cam[1], k);
            }
        }
        if (((u8 **)D_801028D4)[3][D_801027C4] & 8) {
            g = 0x40;
        } else if (D_800DB1E6 > 8) {
            g = 0x80;
        } else {
            g = D_800C0000[((u8 **)D_801028D4)[2][D_801027C4]].f * 3;
        }
        g += (u16)tgt->v[0];
        if (arg1 == 1 && (D_801027AC & 1)) {
            cam[0] = g;
        } else {
            d = (s16)(g - (u16)cam[0]);
            if (d != 0) {
                x = (s16)cam[0];
                if (d > 0) {
                    x += 4;
                } else {
                    x -= 4;
                }
                cam[0] = x;
            }
        }
        cam[2] = tgt->v[2];
        func_8003BF8C(&D_800FFAF4, &arg0->m);
        func_8003B2CC(&arg0->m, (u8 *)&D_800FFAF4 + 8, &arg0->v);
        *(s32 *)((u8 *)arg0 + 0x54) = tgt->v[4] - arg0->v[0];
        *(s32 *)((u8 *)arg0 + 0x58) = tgt->v[5] - arg0->v[1];
        *(s32 *)((u8 *)arg0 + 0x5C) = tgt->v[6] - arg0->v[2];
        arg0->v[0] = (D_800DB1F8.v[0] >> 12) - (u16)D_8010284C;
        arg0->v[1] = (D_800DB1FC >> 12) - (u16)D_80102850;
        arg0->v[2] = (D_800DB200 >> 12) - (u16)D_80102854;
        func_8003B6BC(0, 0);
        func_8003B6DC(0xA0);
        func_8003B48C(&arg0->m);
        func_8003B51C(&arg0->m);
        gte_ldv0(&arg0->v);
        gte_rtps();
        gte_stsxy_m(arg0);
        a = arg0->sy;
        h = a;
        if (h < 0) {
            a = -a;
        } else if (h > 0x40) {
            a = (0x40 - a) * 2;
        } else {
            a = 0;
        }
        arg0->m.v[6] += (s16)a;
        D_801027F4 = arg0->m;
    }
}

static inline void sb_rot5(s16 *m0, u16 *e) {
    u16 a;
    u16 b;

    a = e[0];
    b = e[1];
    m0[0] = b;
    m0[1] = 0;
    m0[3] = 0;
    m0[5] = 0;
    m0[7] = 0;
    m0[2] = a;
    m0[6] = -a;
    m0[8] = b;
    m0[4] = 0x1000;
}

void func_800A5508(u8 *arg0) {
    u16 *e;
    s16 id;
    s16 n;
    s32 k;
    s32 w;
    u8 *r;
    u16 *v;
    SbVec3 *p;

    id = D_800BFE80[D_801028E0];
    w = D_80102818;
    e = (u16 *)&D_8004BC98[w & 0xFFF];
    sb_rot5((s16 *)(arg0 + 0x40), e);
    n = D_801027C8 >> 1;
    k = (s16)(n % 6) * 2;
    r = D_800C000C + D_800D067C[id] * 0x374;
    v = (u16 *)(r + (*(s16 *)((u8 *)D_800BFFAC + k) * 8 + 8));
    *(u16 *)(arg0 + 0x10) = v[0];
    *(u16 *)(arg0 + 0x12) = v[1];
    *(u16 *)(arg0 + 0x14) = v[2] - 0x80;
    func_8003B27C(arg0 + 0x40, arg0 + 0x10, arg0 + 0x20);
    p = &D_800D123C[id];
    D_8010284C = *(s32 *)(arg0 + 0x20) + p->x;
    D_80102850 = *(s32 *)(arg0 + 0x24) + p->y;
    do {
        D_80102854 = *(s32 *)(arg0 + 0x28) + p->z;
    } while (0);
}

void func_800A56C4(u8 *p) {
    s32 k;

    k = (u16)D_80102818;
    D_800FFAFC.x = (D_800DB1F8.v[0] >> 12) - *(u16 *)&D_8010284C;
    D_800FFAFC.y = (D_800DB1FC >> 12) - *(u16 *)&D_80102850;
    D_800FFAFC.z = (D_800DB200 >> 12) - *(u16 *)&D_80102854;
    (&D_800FFAFC)[-1].x = (u16)D_800BFE90.v[0];
    (&D_800FFAFC)[-1].y = (D_800BFE92[0] - k) & 0xFFF;
    (&D_800FFAFC)[-1].z = D_800BFE94[0];
    func_8003BF8C(&(&D_800FFAFC)[-1], p + 0x40);
    func_8003B2CC(p + 0x40, &D_800FFAFC, p + 0x10);
    *(s32 *)(p + 0x54) = D_800BFE98 - *(s16 *)(p + 0x10);
    *(s32 *)(p + 0x58) = D_800BFE9A - *(s16 *)(p + 0x12);
    *(s32 *)(p + 0x5C) = D_800BFE9C - *(s16 *)(p + 0x14);
    D_801027F4 = *(SbBlock32 *)(p + 0x40);
}

void func_800A5848(SbObjB *p) {
    s32 dx;
    s32 dz;

    dx = (D_800DB1F8.v[0] >> 12) - D_8010284C;
    dz = (D_800DB200 >> 12) - D_80102854;
    p->unk10 = func_8003CC1C((D_800DB1FC >> 12) - D_80102850, func_80039F5C(dx * dx + dz * dz));
    p->unk12 = -func_8003CC1C(dx, dz);
    p->unk14 = 0;
    func_8003BF8C(&p->unk10, &p->unk40);
    p->unk40.v[5] = 0;
    p->unk40.v[6] = 0x60;
    p->unk40.v[7] = 0;
    D_801027F4 = p->unk40;
}

void func_800A5964(void *arg0) {
    SbSVec v;
    s32 z;
    s16 *q;
    SbLineF2 *p;
    u8 *ot;
    s32 i;
    s32 k;

    gte_SetRotMatrix(arg0);
    do {
        gte_SetTransMatrix_m(arg0);
        p = (SbLineF2 *)D_80102798;
        q = (s16 *)D_800BFFB8;
        gte_clob_a2();
    } while (0);
    for (i = 0; i < 3;) {
        p++;
        p--;
        k = i * 4;
        do {
            p->len = 3;
            p->code = 0x40;
        } while (0);
        p->r = D_800BFFE8[k];
        p->g = D_800BFFE9[k];
        p->b = D_800BFFEA[k];
        v.x = q[0];
        v.y = q[1];
        v.z = q[2];
        q += 4;
        gte_ldv0_k(&v);
        gte_rtps();
        gte_stsxy_m(&p->xy0);
        gte_stszotz_m(&z);
        v.x = q[0];
        v.y = q[1];
        v.z = q[2];
        q += 4;
        gte_ldv0_k(&v);
        gte_rtps();
        gte_stsxy_m(&p->xy1);
        gte_stszotz_m(&z);
        ot = D_80102794;
        ((SbTag *)p)->addr = ((SbTag *)ot)->addr;
        ((SbTag *)ot)->addr = (u32)p;
        i++;
        p++;
    }
    D_80102798 = (u8 *)p;
}

void func_800A5B3C(SbObjQ *arg0, s32 *arg1) {
    SbQ *q;
    SbTbl *t;
    SbPoly7 *p;
    s16 *m;
    s32 *rec;
    s32 i;
    s32 x;
    s32 a;
    s32 b;
    s32 o;

    i = D_801027C4;
    arg0->f0 = i;
    q = (SbQ *)D_801028D4;
    x = q->unk18[i];
    t = &D_8004BC98[x & 0xFFF];
    a = t->a;
    b = t->b;
    arg0->m40[4] = 0x1000;
    arg0->m40[1] = 0;
    arg0->m40[3] = 0;
    arg0->m40[5] = 0;
    arg0->m40[7] = 0;
    arg0->m40[2] = a;
    arg0->m40[6] = -a;
    o = arg0->f0 * 12;
    arg0->m40[0] = b;
    arg0->m40[8] = b;
    rec = (s32 *)(o + (s32)q->unk1C);
    arg0->v54 = rec[0] - D_8010284C;
    arg0->v58 = rec[1] - D_80102850;
    arg0->v5C = rec[2] - D_80102854;
    m = arg0->m40;
    gte_SetRotMatrix(&D_801027F4);
    gte_ldmcol_m(m);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(m);
    gte_ldmcol_m(&arg0->m40[1]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m40[1]);
    gte_ldmcol_m(&arg0->m40[2]);
    gte_mvmva(1, 0, 3, 3, 0);
    gte_stir3h_m(&arg0->m40[2]);
    gte_SetTransMatrix_m(&D_801027F4);
    gte_ldv0w_m(&arg0->v54);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stir3_m(&arg0->v54);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix_m(m);
    p = (SbPoly7 *)D_80102798;
    p->tag = 0x06000000;
    p->c0 = 0x30F08080;
    p->c1 = 0x80F080;
    p->c2 = 0x8080F0;
    gte_ldv3_m(arg1, arg1 + 2, arg1 + 4);
    gte_rtpt();
    gte_stsxy3_m(&p->xy0, &p->xy1, &p->xy2);
    func_80046794((s32)D_80102794 + 4, (s32)p);
    D_80102798 = (u8 *)(p + 1);
}

void func_800A5E80(void) {
    u8 *p;
    SbTag *ot;
    s16 sy;
    s32 x;
    s32 u;
    u32 page;
    u32 vv;
    s32 v;
    s32 mode;
    s32 w;
    s32 k;
    SbBgTile *t;
    s32 i;

    p = D_80102798;
    ot = (SbTag *)(D_80102794 + 0x3FFC);
    if (M2C_FIELD(D_801028D4, u8 **, 0xC)[D_801027C4] & 2) {
        M2C_FIELD(p, s32 *, 0) = 0x03000000;
        M2C_FIELD(p, s32 *, 4) = 0x6006203C;
        M2C_FIELD(p, s32 *, 8) = 0xFF88FF60;
        M2C_FIELD(p, s32 *, 0xC) = 0xF00140;
        ((SbTag *)p)->addr = ot->addr;
        D_80102798 = p + 0x10;
        ot->addr = (u32)p;
        return;
    }
    sy = D_800FFAF4;
    if (D_800FFAF4 >= 0x800) {
        do {
            sy |= 0xF000;
        } while (0);
    }
    x = -(sy >> 2) - 0x40;
    v = 0x400 - ((s16)D_800FFAF6 >> 2);
    vv = v & 0x3FF;
    u = (vv >> 6 & 3) << 6;
    page = vv >> 8;
    sy = -((v & 0x3F) + 0xA0);
    while (1) {
        M2C_FIELD(p, s32 *, 0) = 0x04000000;
        M2C_FIELD(p, s32 *, 4) = 0x65000000;
        M2C_FIELD(p, s32 *, 8) = (x << 16) | (u16)sy;
        M2C_FIELD(p, s32 *, 0xC) = (u & 0xFF) | 0x78000000;
        M2C_FIELD(p, s32 *, 0x10) = 0x600040;
        ((SbTag *)p)->addr = ot->addr;
        ot->addr = (u32)p;
        p += 0x14;
        p[3] = 1;
        w = 0;
        if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
            mode = 0xE1000800;
        } else {
            mode = 0xE1000200;
        }
        M2C_FIELD(p, s32 *, 4) = (page + 5) | mode;
        ((SbTag *)p)->addr = ot->addr;
        ot->addr = (u32)p;
        p += 8;
        sy += 0x40;
        if (sy >= 0xA0) {
            break;
        }
        u += 0x40;
        if ((u & 0xFF) == 0) {
            do {
                page = (page + 1) & 3;
            } while (0);
        }
    }
    x += 0x60;
    t = D_800BFFF4;
    for (i = 1; i != -1; i--) {
        M2C_FIELD(p, s32 *, 0) = 0x08000000;
        w = t->c;
        M2C_FIELD(p, s32 *, 0xC) = w;
        M2C_FIELD(p, s32 *, 4) = w;
        w = t->d;
        M2C_FIELD(p, s32 *, 0x1C) = w;
        M2C_FIELD(p, s32 *, 0x14) = w;
        k = (x + t->a) << 16;
        M2C_FIELD(p, s32 *, 8) = k | 0xFF60;
        M2C_FIELD(p, s32 *, 0x10) = k | 0xA0;
        k += t->b << 16;
        M2C_FIELD(p, s32 *, 0x18) = k | 0xFF60;
        M2C_FIELD(p, s32 *, 0x20) = k | 0xA0;
        ((SbTag *)p)->addr = ot->addr;
        ot->addr = (u32)p;
        p += 0x24;
        t++;
    }
    D_80102798 = p;
}

void func_800A61EC(s32 arg0, s32 arg1) {
    u8 *p;
    s32 h;

    arg0 |= (arg0 << 16) | (arg0 << 8);
    p = D_80102798;
    M2C_FIELD(p, s32 *, 0) = 0x03000000;
    M2C_FIELD(p, s32 *, 4) = arg0 | 0x62000000;
    M2C_FIELD(p, s32 *, 8) = 0xFF88FF60;
    M2C_FIELD(p, s32 *, 0xC) = 0xF00140;
    func_80046794(arg1, (s32)p);
    p += 0x10;
    if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
        h = 0x80;
    } else {
        h = 0x20;
    }
    func_80044A68(p, 1, 0, h, 0);
    func_80046794(arg1, (s32)p);
    D_80102798 = p + 0xC;
}

void func_800A62C4(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = D_80102798;
    M2C_FIELD(temp_s0, s32 *, 0) = 0x03000000;
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) ((arg0 & 0xFFFFFF) | 0x61000000);
    M2C_FIELD(temp_s0, s32 *, 8) = 0xFF88FF60;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0xF00140;
    func_80046794(arg1, (s32) temp_s0);
    D_80102798 = temp_s0 + 0x10;
}

void func_800A633C(void) {
    if ((D_80102814 == 0) && (D_8010281C == 0x116)) {
        func_800A637C();
    }
}

void func_800A637C(void) {
    s32 a;

    s32 c;

    a = 0x1E - (s16) D_801027CC;
    if (a < 0) {
        a = 0;
    }
    D_8010279C = a;
    a = 0x1E - ((s32) (((((u32) D_801028D8 >> 0x10) & 0xF) + ((((u32) D_801028D8 >> 0x14) & 0xF) * 0xA) + ((((u32) D_801028D8 >> 0x18) & 0xF) * 0x3C) + (((u32) D_801028D8 >> 0x1C) * 0xE10)) - 0x78) >> 1);
    if (a >= 0x1F) {
        a = 0x1E;
    } else if (a < 0) {
        a = 0;
    }
    c = (s16) D_801027C0;
    D_8010279E = a;
    if (c >= 0x29) {
        c = 0x28;
    }
    D_801027A0 = c;
    D_80102814 = 1;
    D_801028F0 = 1;
    D_801027A2 = D_8010279C + a + c;
}

s32 func_800A6480(void) {
    s32 i;
    u8 *p;
    u8 op;
    s32 b;
    s32 c;

    goto test;
found:
        D_800FFC18 = D_800FFC24[i];
        D_800FFC20[i] = 0;
        D_800FFC1C[i] = 0;
        D_800D71A6 = 0;
    goto after;
test:
    i = 0;
    do {
        if (D_800FFC1C[i] != 0 && D_800FFC20[i] != 0) {
            goto found;
        }
        i++;
    } while (i < 4);
after:
    if (D_800D71A6 == 0) {
        while (1) {
            b = (u8)D_800DB1E0 << 8;
            c = (s16) D_800FFC18 * 4 + (s32)D_800D71D0;
            p = (u8 *)(b + c);
            op = *p;
            if (op >= 0xE) {
                break;
            }
            if (D_800DB28C[op](p) != 0) {
                break;
            }
        }
    }
    return func_800A6B20();
}

s32 func_800A65A8(void) {
    return 1;
}

s32 func_800A65B0(u8 *arg0) {
    D_800D71A8 = arg0[1];
    func_800A6968(0, arg0[2], arg0[3]);
    D_800FFC18 += 1;
    return 1;
}

s32 func_800A6600(u8 *arg0) {
    if (D_800FFC14 >= 3) {
        return 1;
    }
    D_800FFC14++;
    D_800FFC0C[D_800FFC14] = D_800FFC18 + 1;
    D_800FFC10[D_800FFC14] = arg0[1];
    D_800FFC18++;
    return 0;
}

s32 func_800A6690(void) {
    if (D_800FFC14 <= 0) {
        return 1;
    }
    if (D_800FFC10[D_800FFC14] != 0) {
        D_800FFC10[D_800FFC14]--;
        D_800FFC18 = D_800FFC0C[D_800FFC14];
    } else {
        D_800FFC14--;
        D_800FFC18++;
    }
    return 0;
}

s32 func_800A671C(void *arg0) {
    D_800FFC18 = (u16) M2C_FIELD(arg0, u8 *, 1);
    return 0;
}

s32 func_800A6730(u8 *arg0) {
    D_800FFC1C[arg0[1]] = 1;
    D_800FFC20[arg0[1]] = 0;
    D_800FFC24[arg0[1]] = arg0[2];
    D_800FFC18 += 1;
    return 0;
}

s32 func_800A6788(void) {
    return 1;
}

s32 func_800A6790(void *arg0) {
    D_800DB1E0 = (s16) M2C_FIELD(arg0, u8 *, 1);
    return 1;
}

s32 func_800A67A4(u8 *arg0) {
    s32 n;
    s32 t;

    t = arg0[1];
    do {
        n = D_800FFC18;
        D_800DB214 = 0x1000;
        D_800DB1E6 = 1;
        D_800DB20C = -t << 8;
        D_800FFC18 = ++n;
    } while (0);
    return 0;
}

s32 func_800A67EC(u8 *arg0) {
    u16 pad;

    pad = D_801027AC;
    if (arg0[2] != 0) {
        pad = ~pad;
    }
    if (pad & D_800DB2C4[arg0[1]]) {
        D_800FFC18 += 1;
        return 0;
    }
    return 1;
}

s32 func_800A6854(u8 *arg0) {
    if (D_800FFC28 != 0) {
        D_800FFC18 = arg0[D_800FFC28];
    } else {
        D_800FFC18 += 1;
    }
    return 0;
}

s32 func_800A6898(u8 *arg0) {
    D_800FFC1C[arg0[1]] = 0;
    D_800FFC18 += 1;
    return 0;
}

s32 func_800A68C8(void *arg0) {
    D_800FFC2C = M2C_FIELD(arg0, u8 *, 1);
    D_800FFC18 += 1;
    return 0;
}

s32 func_800A68F0(u8 *arg0) {
    D_8009A000 = arg0[1] + 0x27;
    D_8009A004 = arg0[3];
    D_8009A008 = D_800DB2D4[arg0[2]];
    func_8002DA7C();
    D_800FFC18 += 1;
    return 0;
}

void func_800A6968(s32 arg0, s32 arg1, s32 arg2) {
    s32 *d;
    s32 *s;
    s32 i;

    if (arg0 != 0) {
        D_800D71A8 += arg0;
        if ((s16)D_800D71A8 < 0) {
            D_800D71A8 = 0x74;
        }
        if ((s16)D_800D71A8 >= 0x75) {
            D_800D71A8 = 0;
        }
    }
    func_800A6AF8(D_800FFB14, D_80102860);
    d = (s32 *)D_800FFB88;
    s = D_800D39E4 + (s16)D_800D71A8 * 29;
    for (i = 0x1C; i != -1; i--) {
        *d++ = *s++;
    }
    *(SbBytes8 *)D_800FFB04 = *(SbBytes8 *)D_80102840;
    D_800FFB0C[0] = D_800D6EE8[(s16)D_800D71A8].a;
    D_800FFB0C[1] = D_800D6EE8[(s16)D_800D71A8].b;
    D_800FFB0C[2] = D_800D6EE8[(s16)D_800D71A8].c;
    D_800FFC00 = arg1;
    D_800D71A6 = arg1;
    D_800FFBFC = D_800D71AC[arg2];
}

void func_800A6AF8(s32 *arg0, s32 *arg1) {
    s32 i;

    for (i = 0x1C; i != -1; i--) {
        *arg0++ = *arg1++;
    }
}

s32 func_800A6B20() {
    s16 *p;
    s16 *q;
    s16 *dst;
    s16 n;
    s32 i;
    s32 t;

    n = D_800D71A6;
    if (n != 0) {
        n -= 1;
        D_800D71A6 = n;
        t = D_800FFBFC(((D_800FFC00 - n) << 12) / D_800FFC00);
        if (t < 0) {
            t = 0;
        } else if (t >= 0x1001) {
            t = 0x1000;
        }
        p = D_800FFB14;
        q = D_800FFB88;
        dst = D_80102860;
        for (i = 0x38; i != -1; i--) {
            *dst++ = *p + (((*q - *p) * t) >> 12);
            p++;
            q++;
        }
        p = D_800FFB04;
        q = D_800FFB0C;
        dst = D_80102840;
        for (i = 2; i != -1; i--) {
            *dst++ = *p + (((*q - *p) * t) >> 12);
            p++;
            q++;
        }
    }
}

s32 func_800A6C78(s32 arg0) {
    return arg0;
}

s32 func_800A6C80(s32 arg0) {
    return (s32) (func_80039A74(((arg0 >> 2) * 2) - 0x400) + 0x1000) >> 1;
}

s32 func_800A6CB0(s32 arg0) {
    return 0x1000 - func_80039A74((arg0 >> 2) + 0x400);
}

s32 func_800A6CDC(s32 arg0) {
    return -func_80039A74((arg0 >> 2) + 0x800);
}

void func_800A6D04(void) {
    D_800D71A6 = 0;
    D_800FFC04 = 0;
    D_800FFC08 = 0x7F;
}

void func_800A6D28(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    SbTbl *e;
    u8 *p;
    u8 *q;
    u8 *r;
    s16 *w;
    s32 i;
    s32 f;
    u16 ca;
    u16 cb;

    if (arg2 != 0) {
        f = 0;
        if (!(D_800DB1E0 & 0x8000)) {
            i = 0;
            D_800FFC18 = 0;
            D_800FFC14 = 0;
            D_800FFC28 = 0;
            D_800FFC2C = 0;
            D_800D71A6 = 0;
            D_800DB1D4 = 0;
        lp:
            D_800FFC1C[i] = 0;
            D_800FFC20[i] = 0;
            i++;
            f = 1;
            if (i < 4) {
                goto lp;
            }
            D_800DB1E2 = 0;
            *(u16 *)&D_800DB1E0 |= 0x8000;
        }
        w = &D_800DB1E0;
        p = (u8 *)w - 0xC;
        D_800DB2E4[*(u8 *)&D_800DB1E0](p, f, arg1);
        D_800DB1E2 += 1;
        func_800A8CB4(p);
    }
    q = (u8 *)arg1 + 0x40;
    func_8003C21C(&D_800DB238, q);
    e = &D_8004BC98[D_800DB24A & 0xFFF];
    ca = e->a;
    cb = e->b;
    M2C_FIELD(arg1, s16 *, 0x62) = 0;
    M2C_FIELD(arg1, s16 *, 0x66) = 0;
    M2C_FIELD(arg1, s16 *, 0x68) = 0x1000;
    M2C_FIELD(arg1, s16 *, 0x6A) = 0;
    M2C_FIELD(arg1, s16 *, 0x6E) = 0;
    M2C_FIELD(arg1, u16 *, 0x64) = ca;
    M2C_FIELD(arg1, u16 *, 0x60) = cb;
    M2C_FIELD(arg1, s16 *, 0x6C) = -ca;
    M2C_FIELD(arg1, u16 *, 0x70) = cb;
    func_8003A79C(q, (u8 *)arg1 + 0x60, q);
    r = (u8 *)&D_800DB238 + 0x34;
    func_8003A79C(q, D_800D71BC, r);
    D_800DB280 = M2C_FIELD(arg0, s16 *, 0);
    D_800DB284 = M2C_FIELD(arg0, s16 *, 2);
    D_800DB288 = M2C_FIELD(arg0, s16 *, 4);
    func_800A8E20(r, &D_801027F4);
    if (arg3 != 0) {
        func_800A6F2C(arg1);
    }
}

void func_800A6F2C(void *arg0) {
    SbObjQ *o;
    s16 *m;
    SbTbl *t;
    SbEnt *r;
    s32 d;
    s32 v;
    s32 a;
    s32 b;
    s16 i;

    o = arg0;
    d = (D_800DB1EC - D_800DB1FC) >> 12;
    if (D_800DB1D0 != 0) {
        if ((s16)d <= 0) {
            D_800DB1D0 = 0;
        }
    } else {
        v = D_800DB364[(u8)D_800DB1E0];
        if (v != 0 && v < (s16)d) {
            D_800DB1D0 = 1;
        }
    }
    if (D_800DB1D0 != 0) {
        m = o->m40;
        func_8003C21C(&D_800DB230, m);
        t = &D_8004BC98[D_800DB24A & 0xFFF];
        a = t->a;
        b = t->b;
        m[0] = b;
        m[1] = 0;
        m[2] = a;
        m[3] = 0;
        m[4] = 0x1000;
        m[5] = 0;
        m[6] = -a;
        m[7] = 0;
        m[8] = b;
        o->v54 = ((SbWord *)&D_800DB280)->f;
        o->v58 = (((SbWord *)&D_800DB1EC)->f >> 12) - ((SbWord *)&D_80102850)->f;
        o->v5C = ((SbWord *)&D_800DB288)->f;
        gte_SetRotMatrix(&D_801027F4);
        gte_ldmcol_m(m);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(m);
        gte_ldmcol_m(&o->m40[1]);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(&o->m40[1]);
        gte_ldmcol_m(&o->m40[2]);
        gte_mvmva(1, 0, 3, 3, 0);
        gte_stir3h_m(&o->m40[2]);
        gte_SetTransMatrix_m(&D_801027F4);
        gte_ldv0w_m(&o->v54);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stir3_m(&o->v54);
        i = D_80102954++;
        r = &D_80101194[i];
        *(SbBlock32 *)r->m = *(SbBlock32 *)o->m40;
        r->f22 = 0x110;
        r->f24 = 3;
        r->type = 0;
        r->f28 = 2;
    }
}

void func_800A7284(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_800DB264 = 0;
        D_800DB262 = 0;
        D_800DB260 = 0;
    }
    func_800A6480();
}

void func_800A72C0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x72) = 0;
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    D_800FFC28 = M2C_FIELD(arg0, s16 *, 0x14) < 0x100;
    func_800A6480();
    if ((D_801027B8 & 0x40) && (M2C_FIELD(arg0, s16 *, 0x12) < 8)) {
        M2C_FIELD(arg0, s16 *, 0xC) = func_800A79BC(arg0);
    } else if (D_801027AC & 0x8000) {
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x21) {
            M2C_FIELD(arg0, u16 *, 0x76) -= 0x20;
        } else {
            M2C_FIELD(arg0, s16 *, 0xC) = 0x11;
        }
    } else if (D_801027AC & 0x2000) {
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x21) {
            M2C_FIELD(arg0, u16 *, 0x76) += 0x20;
        } else {
            M2C_FIELD(arg0, s16 *, 0xC) = 0x12;
        }
    } else if ((D_801027AC & 0x4080) && (M2C_FIELD(arg0, s16 *, 0x14) >= 0x101)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 0x16;
    } else if ((M2C_FIELD(arg0, s16 *, 0x14) < 0x100) && (D_801027AC & 0x1000)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 2;
    }
    func_800A884C(arg0);
}

void func_800A7404(void *arg0, s32 arg1, void *arg2) {
    s32 *d;
    s32 *s;
    s32 i;
    s32 lim;
    s32 spd;
    s32 a;
    s32 v;
    s32 r;
    s32 w;
    u16 t;
    s16 h;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 0;
        d = (s32 *)D_800FFB14;
        s = D_800D5758;
        for (i = 0x1C; i != -1; i--) {
            *d++ = *s++;
        }
        *(SbBytes8 *)D_800FFB04 = *(SbBytes8 *)D_80102840;
    }
    if (D_801027AC & 0x8000) {
        if (D_801027AC & 0xC) {
            lim = 0x80;
        } else {
            lim = 0x20;
        }
    } else {
        lim = 0;
    }
    spd = 1;
    if (D_801027AC & 0xC) {
        spd = 2;
    }
    if (lim == 0) {
        spd <<= 1;
    }
    h = M2C_FIELD(arg0, s16 *, 0x10);
    a = h;
    if (a < lim) {
        M2C_FIELD(arg0, s16 *, 0x10) = h + spd;
        if (lim < M2C_FIELD(arg0, s16 *, 0x10)) {
            M2C_FIELD(arg0, s16 *, 0x10) = lim;
        }
    } else if (lim < a) {
        M2C_FIELD(arg0, s16 *, 0x10) = h - spd;
        if (M2C_FIELD(arg0, s16 *, 0x10) < 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = 0;
        }
    }
    lim = M2C_FIELD(arg0, s16 *, 0x10);
    if (lim > 0x20) {
        M2C_FIELD(arg0, s16 *, 0x66) = (0x20 - lim) << 3;
        lim = 0x20;
    } else {
        M2C_FIELD(arg0, s16 *, 0x66) = 0;
    }
    func_800A87A0(D_800FFB14, D_800D4368, D_800FFB04, D_800D6F66, lim << 7);
    t = M2C_FIELD(arg0, u16 *, 0x10);
    if ((s16)t > 0x20) {
        M2C_FIELD(arg0, s16 *, 0xA) = M2C_FIELD(arg0, u16 *, 0xA) + ((s16)t >> 5);
    } else if (M2C_FIELD(arg0, s16 *, 0xA) != 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = M2C_FIELD(arg0, s16 *, 0xA) - 1;
    }
    func_800A7A4C(arg0, -M2C_FIELD(arg0, s16 *, 0x10), arg2);
    func_800A884C(arg0);
    r = func_800A7BA0(arg0);
    if (r != 0) {
        w = 0x17;
        goto set;
    }
    if ((D_801027B8 & 0x40) && (M2C_FIELD(arg0, s16 *, 0x12) < 8)) {
        M2C_FIELD(arg0, s16 *, 0xC) = func_800A79BC(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
        v = 1;
        if (D_801027AC & 0x2000) {
            v = 0x12;
        }
        M2C_FIELD(arg0, s16 *, 0xC) = v;
        return;
    }
    if ((D_801027AC & 0x4080) && (M2C_FIELD(arg0, s16 *, 0x14) >= 0x101)) {
        w = 0x16;
        goto set;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x14) < 0x100) && (D_801027AC & 0x1000)) {
        w = 2;
set:
        M2C_FIELD(arg0, s16 *, 0xC) = w;
    }
}

void func_800A76E4(void *arg0, s32 arg1, void *arg2) {
    s32 *d;
    s32 *s;
    s32 i;
    s32 lim;
    s32 spd;
    s32 a;
    s32 v;
    s32 r;
    s32 w;
    u16 t;
    s16 h;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 0;
        d = (s32 *)D_800FFB14;
        s = D_800D5758;
        for (i = 0x1C; i != -1; i--) {
            *d++ = *s++;
        }
        *(SbBytes8 *)D_800FFB04 = *(SbBytes8 *)D_80102840;
    }
    if (D_801027AC & 0x2000) {
        if (D_801027AC & 0xC) {
            lim = 0x80;
        } else {
            lim = 0x20;
        }
    } else {
        lim = 0;
    }
    spd = 1;
    if (D_801027AC & 0xC) {
        spd = 2;
    }
    if (lim == 0) {
        spd <<= 1;
    }
    h = M2C_FIELD(arg0, s16 *, 0x10);
    a = h;
    if (a < lim) {
        M2C_FIELD(arg0, s16 *, 0x10) = h + spd;
        if (lim < M2C_FIELD(arg0, s16 *, 0x10)) {
            M2C_FIELD(arg0, s16 *, 0x10) = lim;
        }
    } else if (lim < a) {
        M2C_FIELD(arg0, s16 *, 0x10) = h - spd;
        if (M2C_FIELD(arg0, s16 *, 0x10) < 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = 0;
        }
    }
    lim = M2C_FIELD(arg0, s16 *, 0x10);
    if (lim > 0x20) {
        M2C_FIELD(arg0, s16 *, 0x66) = (lim - 0x20) << 3;
        lim = 0x20;
    } else {
        M2C_FIELD(arg0, s16 *, 0x66) = 0;
    }
    func_800A87A0(D_800FFB14, D_800D42F4, D_800FFB04, D_800D6F60, lim << 7);
    t = M2C_FIELD(arg0, u16 *, 0x10);
    if ((s16)t > 0x20) {
        M2C_FIELD(arg0, s16 *, 0xA) = M2C_FIELD(arg0, u16 *, 0xA) + ((s16)t >> 5);
    } else if (M2C_FIELD(arg0, s16 *, 0xA) != 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = M2C_FIELD(arg0, s16 *, 0xA) - 1;
    }
    func_800A7A4C(arg0, M2C_FIELD(arg0, s16 *, 0x10), arg2);
    func_800A884C(arg0);
    r = func_800A7BA0(arg0);
    if (r != 0) {
        w = 0x18;
        goto set;
    }
    if ((D_801027B8 & 0x40) && (M2C_FIELD(arg0, s16 *, 0x12) < 8)) {
        M2C_FIELD(arg0, s16 *, 0xC) = func_800A79BC(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
        v = 1;
        if (D_801027AC & 0x8000) {
            v = 0x11;
        }
        M2C_FIELD(arg0, s16 *, 0xC) = v;
        return;
    }
    if ((D_801027AC & 0x4080) && (M2C_FIELD(arg0, s16 *, 0x14) >= 0x101)) {
        w = 0x16;
        goto set;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x14) < 0x100) && (D_801027AC & 0x1000)) {
        w = 2;
set:
        M2C_FIELD(arg0, s16 *, 0xC) = w;
    }
}

s32 func_800A79BC(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) > 0x400) {
        if (D_801028EC & 8) {
            return 6;
        }
        if (M2C_FIELD(D_801028D4, u8 **, 0xC)[D_801027C4] & 1) {
            return 6;
        }
    }
    if (D_801027AC & 0x8000) {
        return 5;
    }
    if (D_801027AC & 0x2000) {
        return 4;
    }
    return 3;
}

void func_800A7A4C(void *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    a = M2C_FIELD(arg0, s16 *, 0x12);
    if (a < 0x19) {
        r = M2C_FIELD(arg0, s16 *, 0x14);
        t = (r * r) >> 15;
        arg1 = (arg1 * (0x180 - t)) / 384;
        if (a >= 9) {
            arg1 = (arg1 * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((arg1 & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = arg1 < 0 ? -arg1 : arg1;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        M2C_FIELD(arg0, s32 *, 0x34) = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        M2C_FIELD(arg0, s32 *, 0x3C) = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
}

s32 func_800A7BA0(void *arg0) {
    s16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x14);
    return (0x8C - ((s32) (temp_v0 * temp_v0) >> 0x10)) < M2C_FIELD(arg0, s16 *, 0x10);
}

void func_800A7BC8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    func_800A6480();
    func_800A884C(arg0);
}

void func_800A7BFC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    func_800A6480();
    func_800A884C(arg0);
}

void func_800A7C30(SbObjC *arg0, s32 arg1, void *arg2) {
    s32 v;
    s32 r;
    u16 ca;
    u16 cb;
    s32 a;
    SbTbl *e;
    u16 t;

    if (arg1 != 0) {
        a = 0x18;
        if (arg0->unkC == 8) {
            a = -0x18;
        }
        t = D_801027CC + 1;
        arg0->unk4 = a;
        arg0->unk66 = 0;
        arg0->unk72 = 0;
        arg0->unk34 >>= 1;
        arg0->unk3C >>= 1;
        D_801027CC = t;
    }
    if (D_801027AC & 0x8000) {
        v = -((func_80042DA8() & 0xF) + 4);
    } else if (D_801027AC & 0x2000) {
        v = (func_80042DA8() & 0xF) + 4;
    } else {
        v = 0;
    }
    e = &D_8004BC98[(v + (u16)arg0->unk4) & 0xFFF];
    ca = e->a;
    cb = e->b;
    M2C_FIELD(arg2, s16 *, 0x42) = 0;
    M2C_FIELD(arg2, s16 *, 0x46) = 0;
    M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
    M2C_FIELD(arg2, s16 *, 0x4A) = 0;
    M2C_FIELD(arg2, s16 *, 0x4E) = 0;
    M2C_FIELD(arg2, u16 *, 0x44) = ca;
    M2C_FIELD(arg2, u16 *, 0x40) = cb;
    M2C_FIELD(arg2, u16 *, 0x50) = cb;
    M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
    func_8003AB84((s32)((u8 *)arg2 + 0x40), &arg0->unk34, &arg0->unk34);
    r = arg0->unk4;
    if (r != 0) {
        if (r > 0) {
            r -= 2;
        } else {
            r += 2;
        }
        arg0->unk4 = r;
    }
    func_800A6480();
    func_800A884C(arg0);
}

void func_800A7D90(Sb2PlDa *arg0, s32 arg1, Sb2PlDb *arg2) {
    SbTbl *temp_v0;
    SbTbl *temp_v0_2;
    s32 temp_v1_2;
    s32 var_v1;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_v1;
    u16 temp_v1_3;
    u8 var_v1_2;
    void *temp_a1;
    void *temp_a1_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x72) = 1;
    }
    if (D_800FFC2C != 0) {
        temp_a1 = (u8 *)arg2 + 0x20;
        M2C_FIELD(arg2, s32 *, 0x20) = 0;
        M2C_FIELD(arg2, s32 *, 0x24) = 0;
        M2C_FIELD(arg2, s32 *, 0x28) = -0x3000;
        temp_v0 = &D_8004BC98[M2C_FIELD(arg0, u16 *, 0x76) & 0xFFF];
        temp_v1 = temp_v0->a;
        temp_a3 = temp_v0->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, u16 *, 0x44) = temp_v1;
        M2C_FIELD(arg2, u16 *, 0x40) = temp_a3;
        M2C_FIELD(arg2, s16 *, 0x4C) = (s16) -(s16) temp_v1;
        M2C_FIELD(arg2, u16 *, 0x50) = temp_a3;
        func_8003AB84((u8 *)arg2 + 0x40, temp_a1, temp_a1);
        arg0->unk34 += arg2->unk20;
        arg0->unk3C += arg2->unk28;
        D_800FFC2C--;
    }
    temp_v1_2 = 0x20 - ((s32) (M2C_FIELD(arg0, u16 *, 0x14) << 0x10) >> 0x14);
    if (D_801027AC & 0x8000) {
        var_v1 = -temp_v1_2;
    } else {
        var_v1 = temp_v1_2 & -((D_801027AC & 0x2000) != 0);
    }
    if ((var_v1 << 0x10) != 0) {
        temp_a1_2 = (u8 *)arg0 + 0x34;
        M2C_FIELD(arg0, u16 *, 0x76) = (u16) (var_v1 + M2C_FIELD(arg0, u16 *, 0x76));
        temp_v0_2 = &D_8004BC98[var_v1 & 0xFFF];
        temp_v1_3 = temp_v0_2->a;
        temp_a3_2 = temp_v0_2->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, u16 *, 0x44) = temp_v1_3;
        M2C_FIELD(arg2, u16 *, 0x40) = temp_a3_2;
        M2C_FIELD(arg2, s16 *, 0x4C) = (s16) -(s16) temp_v1_3;
        M2C_FIELD(arg2, u16 *, 0x50) = temp_a3_2;
        func_8003AB84((s32)((u8 *)arg2 + 0x40), temp_a1_2, temp_a1_2);
    }
    var_v1_2 = 0;
    if (((s16) M2C_FIELD(arg0, u16 *, 0x14) >= 0x100) || !(D_801027AC & 0x1000)) {
        var_v1_2 = 1;
    }
    D_800FFC28 = var_v1_2;
    func_800A6480();
    if (M2C_FIELD(arg0, u8 *, 0xC) != 2) {
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
    }
}

void func_800A7F7C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_SFIELD(arg0, s32 *, 0x34) = 0;
        M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
        D_800FFC28 = (s8) D_800FFC30;
        M2C_SFIELD(arg0, s32 *, 0) = (s32) (M2C_SFIELD(arg0, s32 *, 0) | 1);
    }
    func_800A6480();
    if (D_800FFC2C != 0) {
        M2C_SFIELD(arg0, s16 *, 0x76) = func_800A8B20((s32) D_801027BC, M2C_SFIELD(arg0, s16 *, 0x76), 0x10);
    }
}

void func_800A7FFC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    }
    D_800FFC28 = ((u32) D_801027AC >> 0xC) & 1;
    func_800A6480();
}

void func_800A8050(void *arg0, s32 arg1) {
    s32 t;
    s32 target;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s16 *, 0x72) = 4;
    }
    t = M2C_FIELD(arg0, s16 *, 0x10);
    target = 0;
    if (D_801027AC & 0x4080) {
        target = (M2C_FIELD(arg0, s16 *, 4) == 0) << 5;
    }
    if (t < target) {
        t += 2;
    } else if (t > target) {
        t -= 2;
        if (t < 0) {
            t = 0;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x10) = t;
    func_800A87A0(D_800D4280, D_800D4280 + 0x137C, D_800D6F5A, D_800D6F5A + 0x102, -func_80039A74((t << 5) + 0x800));
    if (M2C_FIELD(arg0, s16 *, 0x12) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 5;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 5;
        func_800A884C(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = 1;
        M2C_FIELD(arg0, s16 *, 0x72) = 0;
    }
}

void func_800A815C(SbObjH *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 v;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    if (arg1 != 0) {
        arg0->unk4 = -0x80;
        arg0->unk6 = 0;
        arg0->unk8 = 0x40;
        arg0->unk66 = 0;
        arg0->unk72 = 0;
        D_801027CC += 1;
    }
    v = -arg0->unk10;
    a = arg0->unk12;
    if (a < 0x19) {
        r = arg0->unk14;
        t = (r * r) >> 15;
        v = (v * (0x180 - t)) / 384;
        if (a >= 9) {
            v = (v * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((v & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = v < 0 ? -v : v;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        arg0->unk34 = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        arg0->unk3C = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
    ((void (*)(void *, void *))func_800A848C)(arg0, arg2);
}

void func_800A82F4(SbObjH *arg0, s32 arg1, void *arg2) {
    s16 a;
    s16 r;
    s32 v;
    s32 t;
    s32 w;
    u16 ca;
    u16 cb;
    SbTbl *e;

    if (arg1 != 0) {
        arg0->unk4 = 0x80;
        arg0->unk6 = 0;
        arg0->unk8 = 0x40;
        arg0->unk66 = 0;
        arg0->unk72 = 0;
        D_801027CC += 1;
    }
    v = -arg0->unk10;
    a = arg0->unk12;
    if (a < 0x19) {
        r = arg0->unk14;
        t = (r * r) >> 15;
        v = (v * (0x180 - t)) / 384;
        if (a >= 9) {
            v = (v * (0x18 - a)) >> 4;
        }
        e = (SbTbl *)((v & 0x3FFC) + (u8 *)D_8004BC98);
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg2, s16 *, 0x42) = 0;
        M2C_FIELD(arg2, s16 *, 0x46) = 0;
        M2C_FIELD(arg2, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg2, s16 *, 0x4A) = 0;
        M2C_FIELD(arg2, s16 *, 0x4E) = 0;
        M2C_FIELD(arg2, s16 *, 0x44) = ca;
        M2C_FIELD(arg2, s16 *, 0x40) = cb;
        M2C_FIELD(arg2, s16 *, 0x50) = cb;
        M2C_FIELD(arg2, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg2 + 0x40, (u8 *)arg0 + 0x34, (u8 *)arg2 + 0x20);
        w = v < 0 ? -v : v;
        t = (0x4000 - ((t * w) >> 4)) >> 2;
        arg0->unk34 = (t * M2C_FIELD(arg2, s32 *, 0x20)) >> 12;
        arg0->unk3C = (t * M2C_FIELD(arg2, s32 *, 0x28)) >> 12;
    }
    ((void (*)(void *, void *))func_800A848C)(arg0, arg2);
}

void func_800A848C(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) < 0x200) {
        M2C_FIELD(arg0, s16 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s16 *, 8) != 0) {
        if (M2C_FIELD(arg0, s16 *, 4) != M2C_FIELD(arg0, s16 *, 6)) {
            M2C_FIELD(arg0, s16 *, 6) += M2C_FIELD(arg0, s16 *, 4) >> 3;
        }
        M2C_FIELD(arg0, s16 *, 8) -= 1;
    } else if (M2C_FIELD(arg0, s16 *, 6) != 0) {
        M2C_FIELD(arg0, s16 *, 6) -= M2C_FIELD(arg0, s16 *, 4) >> 1;
    } else {
        D_800FFC21 = 1;
    }
    M2C_FIELD(arg0, s16 *, 0x76) += M2C_FIELD(arg0, s16 *, 6);
    func_800A6480();
}

void func_800A8554(void *arg0, s32 arg1) {
    s8 var_a0;

    if (arg1 != 0) {
        if (M2C_SFIELD(arg0, u8 *, 0xC) == 0xC) {
            M2C_SFIELD(arg0, s32 *, 0x34) = (s32) -M2C_SFIELD(arg0, s32 *, 0x34);
            M2C_SFIELD(arg0, s32 *, 0x3C) = (s32) -M2C_SFIELD(arg0, s32 *, 0x3C);
        }
        M2C_SFIELD(arg0, s16 *, 0x66) = 0;
        M2C_SFIELD(arg0, s16 *, 0x72) = 0;
        M2C_SFIELD(arg0, s32 *, 0x34) = (s32) ((s32) M2C_SFIELD(arg0, s32 *, 0x34) >> 1);
        M2C_SFIELD(arg0, s32 *, 0x3C) = (s32) ((s32) M2C_SFIELD(arg0, s32 *, 0x3C) >> 1);
        D_801027CC += 2;
        if (M2C_SFIELD(arg0, s16 *, 0x14) >= 0x501) {
            var_a0 = (D_80102958 % 3) + 1;
        } else {
            var_a0 = 0;
        }
        D_800FFC30 = var_a0;
    }
    if (D_800FFC2C != 0) {
        func_800A86A4(arg0);
    }
    func_800A6480();
    func_800A884C(arg0);
}

void func_800A864C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_SFIELD(arg0, s16 *, 0x66) = 0;
        D_801027CC += 1;
    }
    func_800A86A4(arg0);
    func_800A6480();
    func_800A884C(arg0);
}

void func_800A86A4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x12) < 5) {
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 5;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 5;
        if (M2C_FIELD(arg0, s16 *, 0x14) < 0x180) {
            M2C_FIELD(arg0, s16 *, 0x72) = 3;
        }
        if ((D_800FFC28 == 0 && M2C_FIELD(arg0, s16 *, 0x14) < 0x100) || M2C_FIELD(arg0, s16 *, 0xE) > 0xF0) {
            M2C_FIELD(arg0, s16 *, 0x72) = 0;
            D_800FFC28 = 1;
        }
    }
}

void func_800A8740(void *arg0) {
    func_800A6480();
    if ((D_800FFC2C != 0) && (D_801027AC & 0x1000)) {
        M2C_FIELD(arg0, s16 *, 0xC) = 2;
    }
}

void func_800A8798(void) {
}

void func_800A87A0(s16 *arg0, s16 *arg1, s16 *arg2, s16 *arg3, s32 arg4) {
    s16 *p;
    s16 *q;
    s16 *dst;
    s32 i;

    p = arg0;
    q = arg1;
    dst = D_80102860;
    for (i = 0x38; i != -1; i--) {
        *dst++ = *p + (((*q - *p) * arg4) >> 12);
        p++;
        q++;
    }
    p = arg2;
    q = arg3;
    dst = D_80102840;
    for (i = 2; i != -1; i--) {
        *dst++ = *p + (((*q - *p) * arg4) >> 12);
        p++;
        q++;
    }
}

void func_800A884C(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) >= 0x80) {
        M2C_FIELD(arg0, s16 *, 0x76) = func_800A8B20(func_8003CC1C(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x3C)) + 0x800, M2C_FIELD(arg0, s16 *, 0x76), 0x10);
    }
}

void func_800A88A8(SbObjN *p, SbVecN *q) {
    s32 d;
    s32 a;
    s32 b;
    s32 v;
    s32 w;
    s32 u;
    s32 t;
    s32 r;
    s32 sq;

    if (!(p->flags & 1)) {
        d = (s16)p->unk12;
        if (d <= 0) {
            a = p->unk34;
            b = p->unk6C >> p->unk72;
            if ((b ^ a) >= 0) {
                v = a + (b - b * p->unk14 / 2048);
            } else {
                v = a + b;
            }
            w = p->unk70;
            p->unk34 = v;
            v = p->unk72;
            do {
                a = p->unk3C;
            } while (0);
            b = w >> v;
            if ((b ^ a) < 0) {
                w = a + b;
            } else {
                w = a + (b - b * p->unk14 / 2048);
            }
            p->unk3C = w;
            if ((u8)(p->unkC - 3) >= 4 && (D_801028EC & 8)) {
                p->unk40 = 0;
                p->unk38 = p->unk14;
            }
        } else {
            b = 0x10 - (d >> 2);
            if (b < 6) {
                b = 6;
            }
            t = p->unk34;
            u = p->unk3C;
            p->unk34 = t - (t >> b);
            p->unk3C = u - (u >> b);
        }
        q->x = p->unk34;
        q->y = 0;
        q->z = p->unk3C;
        func_8003A08C(&q->x, p->unk44);
        p->unk24 += p->unk34;
        p->unk2C += p->unk3C;
    }
    w = p->unk34;
    w >>= 8;
    r = p->unk3C >> 8;
    sq = w * w + r * r;
    if (sq != 0) {
        p->unk14 = func_80039F5C(sq);
    } else {
        p->unk14 = 0;
    }
}

void func_800A8A80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) += M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x28) += M2C_FIELD(arg0, s32 *, 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x1C) >= 0 && M2C_FIELD(arg0, s32 *, 0x18) < M2C_FIELD(arg0, s32 *, 0x28)) {
        M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        D_800FFC20[0] = 1;
        if (M2C_FIELD(arg0, s32 *, 0x40) > 0x1000) {
            M2C_FIELD(arg0, s32 *, 0x40) -= 0x1000;
        } else {
            M2C_FIELD(arg0, s32 *, 0x40) = 0x1000;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = 0x1000;
        M2C_FIELD(arg0, s16 *, 0x12) += 1;
    }
}

s16 func_800A8B20(s32 arg0, s16 arg1, s32 arg2) {
    s32 d;

    d = (arg0 & 0xFFF) - (arg1 & 0xFFF);
    if (d < 0) {
        d += 0x1000;
    }
    if (d < 0x800) {
        if (arg2 < d) {
            d = arg2;
        }
    } else {
        d -= 0x1000;
        arg2 = -arg2;
        if (d < arg2) {
            d = arg2;
        }
    }
    return (arg1 + d) & 0xFFF;
}

void func_800A8B68(void *arg0, s32 arg1) {
    s32 idx;
    s16 a;
    u16 c;
    s16 d;

    a = M2C_FIELD(arg0, s16 *, 0x14);
    idx = M2C_FIELD(arg0, u8 *, 0xC) * 9;
    if (a >= 0x201) {
        idx += 1;
    }
    if (a >= 0x501) {
        idx += 1;
    }
    if (arg1 >= 0x201) {
        idx += 3;
    }
    if (arg1 >= 0x401) {
        idx += 3;
    }
    c = D_800DB3A4[idx];
    switch (c) {
    case 0xFF:
        break;
    case 0xFE:
        func_800A1300(3, 0x135, 0);
        M2C_FIELD(arg0, s32 *, 0x34) -= M2C_FIELD(arg0, s32 *, 0x34) >> 2;
        M2C_FIELD(arg0, s32 *, 0x3C) -= M2C_FIELD(arg0, s32 *, 0x3C) >> 2;
        break;
    case 8:
        d = *(u16 *)&D_801027C8;
        if ((s16)(d % 12) >= 7) {
            c += 1;
        }
    default:
        func_800A1300(3, 0xEF, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = c;
    }
}

void func_800A8CB4(void *arg0) {
    u16 id;
    s16 vol;
    s32 t;

    id = 0;
    if (M2C_FIELD(arg0, s16 *, 0x12) < 9) {
        id = D_800DB4C4[M2C_FIELD(arg0, u8 *, 0xC)];
        if (D_800DB4C4[M2C_FIELD(arg0, u8 *, 0xC)] == 0xED) {
            if (D_801028EC & 4) {
                id = 0x105;
            }
        }
    }
    t = (s16)id;
    if (t != D_800FFC04) {
        D_800FFC04 = id;
        if (t == 0) {
            D_8009A000 = 0xA4;
            D_800FFC08 = 0;
            D_8009A004 = 1;
            D_8009A008 = 0;
        } else {
            D_8009A000 = 0x28;
            D_8009A004 = 0x40;
            D_8009A008 = t;
        }
        func_8002DA7C();
    }
    if (id != 0) {
        vol = M2C_FIELD(arg0, s16 *, 0x14) >> 3;
        if (vol >= 0x80) {
            vol = 0x7F;
        }
        if (vol != D_800FFC08) {
            D_800FFC08 = vol;
            D_8009A000 = 0xA0;
            D_8009A004 = vol;
            func_8002DA7C();
        }
    }
}

void func_800A8E20(void *arg0_v, void *arg1_v) {
    SbMat32 unused_mat;
    u8 pad[16];
    SbMat32 *arg0 = (SbMat32 *)arg0_v;
    SbMat32 *arg1 = (SbMat32 *)arg1_v;
    u8 *sc = (u8 *)0x1F800000;
    SbScratch *spad = (SbScratch *)sc;

    {
        SbMat20 *mat = spad->mats;
        SbRot6 *rot = (SbRot6 *)D_80102860;
        SbBoneInit *bone = D_800DB504;
        s32 i;
        for (i = 0x12; i != -1; i--) {
            void *p1;
            void *p2;
            u16 a, b;

            p1 = &D_8004BC98[rot->z & 0xFFF];
            a = ((SbTbl *)p1)->a;
            b = ((SbTbl *)p1)->b;
            spad->m30C.m[2] = 0;
            spad->m30C.m[5] = 0;
            spad->m30C.m[6] = 0;
            spad->m30C.m[7] = 0;
            spad->m30C.m[8] = 0x1000;
            spad->m30C.m[0] = b;
            spad->m30C.m[1] = -a;
            spad->m30C.m[3] = a;
            spad->m30C.m[4] = b;

            p1 = &spad->m30C;
            p2 = &D_8004BC98[rot->x & 0xFFF];
            a = ((SbTbl *)p2)->a;
            b = ((SbTbl *)p2)->b;
            p2 = &spad->m320;
            spad->m320.m[0] = 0x1000;
            spad->m320.m[1] = 0;
            spad->m320.m[2] = 0;
            spad->m320.m[3] = 0;
            spad->m320.m[6] = 0;
            spad->m320.m[4] = b;
            spad->m320.m[5] = -a;
            spad->m320.m[7] = a;
            spad->m320.m[8] = b;

            gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(p2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x322); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x30E); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x324); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x310); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            {
                SbTbl *p3 = &D_8004BC98[rot->y & 0xFFF];
                u16 sy = p3->a;
                u16 cy = p3->b;
                spad->m320.m[1] = 0;
                spad->m320.m[3] = 0;
                spad->m320.m[4] = 0x1000;
                spad->m320.m[5] = 0;
                spad->m320.m[7] = 0;
                spad->m320.m[2] = sy;
                spad->m320.m[0] = cy;
                spad->m320.m[6] = -sy;
                spad->m320.m[8] = cy;
            }

            gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(p2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x322); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x30E); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x324); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x310); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            gte_SetRotMatrix(bone->m2); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x30E); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x30E); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(sc + 0x310); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(sc + 0x310); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            gte_SetRotMatrix(p1); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(bone->v); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(&bone->v[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(&bone->v[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            mat++;
            rot++;
            bone++;
        }
    }

    {
        SbBoneInit *bone = D_800DB504;
        SbMat20 *mat = spad->mats;
        SbVec8 *pos = spad->pos;
        s32 i;
        spad->v344[1] = 0;
        spad->v344[0] = 0;
        spad->mat2AC.t[2] = 0;
        spad->mat2AC.t[1] = 0;
        spad->mat2AC.t[0] = 0;
        gte_SetTransMatrix_m(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

        for (i = 0x12; i != -1; i--) {
            if (bone->pad26 >= 0) {
                gte_SetRotMatrix(&spad->mats[bone->pad26]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&mat->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&mat->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            }
            if (bone->f3C == 0) {
                gte_SetRotMatrix(mat); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(bone->m); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&bone->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat2AC.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_ldmcol_m(&bone->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
                gte_stir3h_m(&spad->mat2AC.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                gte_SetRotMatrix(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                spad->v344[2] = bone->f3A;
                gte_mv12(spad->v344); gte_ldv0_t(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
                gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                pos->x = spad->mac[0] >> 3;
                pos->y = spad->mac[1] >> 3;
                pos->z = spad->mac[2] >> 3;
            }
            bone++;
            mat++;
            pos++;
        }
    }

    {
        SbBoneInit *bone = D_800DB504;
        SbVec8 *pos = spad->pos;
        s32 i;
        for (i = 0x12; i != -1; i--) {
            s32 pidx = bone->pad12;
            bone++;
            if (pidx >= 0) {
                SbVec8 *src_pos = &spad->pos[pidx];
                pos->x += src_pos->x;
                pos->y += src_pos->y;
                pos->z += src_pos->z;
            }
            pos++;
        }
    }

    gte_SetRotMatrix(arg0); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
    gte_mv12(D_80102840); gte_ldv0_t(); gte_clob_t7();
    gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 3, 0);
    gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
    spad->mac[1] -= 0x371;

    spad->m30C.m[0] = arg0->m[0];
    spad->m30C.m[3] = arg0->m[3];
    spad->m30C.m[6] = arg0->m[6];
    spad->m30C.m[1] = -arg0->m[1];
    spad->m30C.m[4] = -arg0->m[4];
    spad->m30C.m[7] = -arg0->m[7];
    spad->m30C.m[2] = -arg0->m[2];
    spad->m30C.m[5] = -arg0->m[5];
    spad->m30C.m[8] = -arg0->m[8];
    gte_SetRotMatrix(&spad->m30C); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

    spad->mat2AC.t[0] = (spad->mac[0] >> 4) + arg0->t[0];
    spad->mat2AC.t[1] = (spad->mac[1] >> 4) + arg0->t[1];
    spad->mat2AC.t[2] = (spad->mac[2] >> 4) + arg0->t[2];
    gte_SetTransMatrix_m(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

    {
        SbVec8 *pos = spad->out;
        SbOutLink *link = D_800DB9C4;
        s32 i;
        for (i = 0xE; i != -1; i--) {
            if (link->parent >= 0) {
                gte_mv12(&spad->pos[link->parent]); gte_ldv0_t(); gte_clob_t7();
                gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
                gte_stlvnl(spad->mac); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
                pos->x = spad->mac[0];
                pos->y = spad->mac[1];
                pos->z = spad->mac[2];
            } else {
                pos->x = spad->mat2AC.t[0];
                pos->y = spad->mat2AC.t[1];
                pos->z = spad->mat2AC.t[2];
            }
            link++;
            pos++;
        }
    }

    {
        SbVec8 *pos = spad->out;
        SbOutLink *link = D_800DB9C4;
        s32 i;
        spad->mat2AC = *arg1;
        gte_SetRotMatrix(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(arg0); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m2EC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(&arg0->m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m2EC.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_ldmcol_m(&arg0->m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
        gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
        gte_stir3h_m(&spad->m2EC.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

        for (i = 0xE; i != -1; i--) {
            SbMat20 *mat;
            SbEnt *ent;
            gte_SetRotMatrix(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_SetTransMatrix_m(&spad->mat2AC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_mv12(pos); gte_ldv0_t(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 0, 0, 0);
            gte_stlvnl(spad->mat2CC.t); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            mat = &spad->mats[link->b];
            spad->mat2CC.m[0] = mat->m[0];
            spad->mat2CC.m[1] = -mat->m[1];
            spad->mat2CC.m[2] = -mat->m[2];
            spad->mat2CC.m[3] = -mat->m[3];
            spad->mat2CC.m[4] = mat->m[4];
            spad->mat2CC.m[5] = mat->m[5];
            spad->mat2CC.m[6] = -mat->m[6];
            spad->mat2CC.m[7] = mat->m[7];
            spad->mat2CC.m[8] = mat->m[8];

            gte_SetRotMatrix(&spad->m2EC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(&spad->mat2CC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(&spad->mat2CC); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(&spad->mat2CC.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(&spad->mat2CC.m[1]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_ldmcol_m(&spad->mat2CC.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();
            gte_nop(); gte_nop(); gte_mvmva0(1, 0, 3, 3, 0);
            gte_stir3h_m(&spad->mat2CC.m[2]); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7(); gte_clob_t7();

            pos++;
            ent = &D_80101194[(s16)D_80102954++];
            *(SbMat32 *)ent->m = spad->mat2CC;
            ent->type = 0;
            ent->f22 = (u16)link->id;
            {
                s32 va = link->a;
                ent->f28 = 0;
                ent->f24 = va;
            }
            link++;
        }
    }
}

void func_800A9DB4(void) {
    func_80044A68(&D_800FFC34, 1, 0, func_8004656C(0, 0, 0x180, 0x100) & 0xFFFF, 0);
}

s32 func_800A9DFC(s32 *arg0, s32 arg1) {
    SbBcdU u;
    u32 t;
    u32 c;

    u.w = arg1;
    t = u.b.d0 + 7;
    if (t >= 10) {
        t = u.b.d0 - 3;
        c = 7;
    } else {
        c = 6;
    }
    u.b.d0 = t;
    t = u.b.d1 + c;
    c = 1;
    if (t >= 10) {
        t -= 10;
        c = 2;
    }
    u.b.d1 = t;
    u.b.d2 += c;
    if (u.b.d2 >= 10) {
        u.b.d2 -= 10;
        u.b.d3++;
        if (u.b.d3 >= 10) {
            u.b.d3 -= 10;
            u.b.d4++;
            if (u.b.d4 >= 10) {
                u.b.d4 -= 10;
                u.b.d5++;
                if (u.b.d5 >= 6) {
                    u.b.d5 -= 6;
                    u.b.d6++;
                    if (u.b.d6 >= 10) {
                        u.b.d6 -= 10;
                        u.b.d7++;
                        if (u.b.d7 >= 10) {
                            u.b.d7 = 0;
                        }
                    }
                }
            }
        }
    }
    *arg0 = u.w;
    return (s32)arg0;
}

void func_800A9FF8(u32 arg0, s32 arg1, s32 arg2) {
    SbPrim14 *p;
    s32 base;
    s32 i;
    u32 v;

    p = (SbPrim14 *)D_80102798;
    base = (arg2 << 16) | (arg1 & 0xFFFF);
    for (i = 0; i < 3; i++) {
        func_800AA15C(p++, D_800DBA48[i], D_800DBA50[i], base + D_800DBA5C[i]);
    }
    for (i = 0, v = arg0 >> 8; i < 6; i++, v = (s32)v >> 4) {
        func_800AA15C(p++, (v & 0xF) * 8, 8, base + D_800DBA3C[i]);
    }
    *(SbBlock12 *)p = D_800FFC34;
    M2C_SFIELD(p, s32 *, 0) = (M2C_SFIELD(p, s32 *, 0) & 0xFF000000) | (M2C_SFIELD(D_80102794, s32 *, 4) & 0xFFFFFF);
    D_80102798 = (u8 *)p + 0xC;
    M2C_SFIELD(D_80102794, s32 *, 4) = (M2C_SFIELD(D_80102794, s32 *, 4) & 0xFF000000) | ((s32)p & 0xFFFFFF);
}

void func_800AA15C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_SFIELD(arg0, s32 *, 0) = 0x04000000;
    M2C_SFIELD(arg0, s32 *, 4) = 0x65000000;
    M2C_SFIELD(arg0, s32 *, 0xC) = (s32) (arg1 | 0x78400000);
    M2C_SFIELD(arg0, s32 *, 0x10) = (s32) ((arg2 & 0xFFFF) | 0xB0000);
    M2C_SFIELD(arg0, s32 *, 8) = arg3;
    M2C_SFIELD(arg0, s32 *, 0) = (s32) ((M2C_SFIELD(arg0, s32 *, 0) & 0xFF000000) | (M2C_SFIELD(D_80102794, s32 *, 4) & 0xFFFFFF));
    M2C_SFIELD(D_80102794, s32 *, 4) = (s32) ((M2C_SFIELD(D_80102794, s32 *, 4) & 0xFF000000) | ((s32) arg0 & 0xFFFFFF));
}

static inline void SbAddPrim(void *ot, void *p) {
    ((SbTag *)p)->addr = ((SbTag *)ot)->addr;
    ((SbTag *)ot)->addr = (u32)p;
}

static inline void SbPutPrim(u32 *p, s32 u, s32 w, s32 h, s32 xy) {
    p[0] = 0x04000000;
    p[1] = 0x65000000;
    p[2] = xy;
    p[3] = u | 0x78400000;
    p[4] = (h << 16) | w;
    SbAddPrim(D_80102794 + 4, p);
}

s32 func_800AA1D0(u16 arg0, s32 arg1, s32 arg2) {
    s32 base;
    u16 flag;
    s16 i;
    u32 *p;
    u8 v;
    s32 res;
    u32 *ot;

    base = (arg2 << 16) | (arg1 & 0xFFFF);
    p = (u32 *)D_80102798;
    flag = 0;
    i = 8;
    do {
        v = ((u16)arg0 >> i) & 0xF;
        if (flag || v != 0) {
            u32 *cur = p;
            p += 5;
            flag = 1;
            SbPutPrim(cur, v * 8, 8, 11, base);
        }
        i -= 4;
        base += 8;
    } while (i > 0);
    {
        u32 *cur = p;
        p += 5;
        SbPutPrim(cur, (arg0 & 0xF) * 8, 8, 11, base);
    }
    {
        u32 *cur = p;
        p += 5;
        cur[0] = 0x04000000;
        cur[1] = 0x65000000;
        cur[2] = base + 0xA;
        cur[3] = 0x78400C00;
        cur[4] = 0xB001E;
        SbAddPrim(D_80102794 + 4, cur);
    }
    {
        u32 *cur = p;
        p += 5;
        cur[0] = 0x04000000;
        cur[1] = 0x65000000;
        cur[2] = base - 0x38;
        cur[3] = 0x78400C20;
        cur[4] = 0xB0024;
        SbAddPrim(D_80102794 + 4, cur);
    }
    *(S12 *)p = *(S12 *)&D_800FFC34;
    ot = (u32 *)(D_80102794 + 4);
    ((SbTag *)p)->addr = ((SbTag *)ot)->addr;
    res = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
    D_80102798 = (u8 *)(p + 3);
    *ot = res;
    return res;
}

void func_800AA44C(void) {
    s32 temp_v1;
    s32 var_a3;
    s32 temp_a3;
    u32 *p;

    temp_v1 = (u8)D_80102958 & 0x1F;
    p = (u32 *)D_80102798;
    var_a3 = (u8)temp_v1;
    if ((u32)var_a3 >= 0x11U) {
        var_a3 = 0x20 - temp_v1;
    }
    var_a3 = (var_a3 * 2) + 0x40;
    temp_a3 = var_a3;
    p[0] = 0x04000000;
    temp_a3 &= 0xFF;
    p[1] = 0x64000000 | (temp_a3 << 16) | (temp_a3 << 8) | temp_a3;
    p[2] = 0xFFFAFFE5;
    p[3] = 0x78400C44;
    p[4] = 0xD0036;
    func_80046794(D_80102794, p);
    p += 5;
    p[0] = 0x03000000;
    p[1] = 0x62000000;
    p[2] = 0xFF88FF60;
    p[3] = 0xF00140;
    func_80046794(D_80102794, p);
    p += 4;
    *(S12 *)p = *(S12 *)&D_800FFC34;
    func_80046794(D_80102794, p);
    p += 3;
    D_80102798 = (u8 *)p;
}

u16 func_800AA574(u16 arg0) {
    s32 r;
    u16 *p;

    r = 0;
    p = D_800DBA64;
    while (arg0 != 0) {
        if (arg0 & 1) {
            r = func_800AA5E4(r, *p);
        }
        arg0 >>= 1;
        p++;
    }
    return r;
}

s32 func_800AA5E4(u16 arg0, u16 arg1) {
    s32 r;
    u16 carry;
    s16 sh;
    u16 d;

    r = 0;
    carry = 0;
    for (sh = 0; sh < 13; sh += 4) {
        carry += ((arg0 >> sh) & 0xF) + ((arg1 >> sh) & 0xF);
        d = carry;
        if (d >= 10) {
            d -= 10;
            carry = 1;
        } else {
            carry = 0;
        }
        r |= d << sh;
    }
    return (u16)r;
}

void func_800AA66C(void) {
    SbUnkFFC40 *p;
    s32 i;

    D_800FFD40 = 0;
    p = D_800FFC40;
    for (i = 7; i != -1; i--) {
        p->unk0 = 0;
        p++;
    }
}

void func_800AA69C(SbObjX *arg0) {
    SbSlotQ *p;
    s32 i;
    s32 v;
    s32 n;
    s32 y;

    if (arg0->unk14 >= 0x80) {
        i = D_800FFD40;
        n = 8;
        while (D_800FFC40[i].unk0 != 0 && --n != 0) {
            i = (i + 1) & 7;
        }
        p = &D_800FFC40[i];
        p->unk0 = 1;
        v = (*(s32 *)&arg0->unk40 >> 12) + 0x80;
        D_800FFD40 = (i + 1) & 7;
        if (v > 0xF0) {
            v = 0xF0;
        }
        p->unk14 = v;
        p->unk16 = 0x10;
        p->unk18 = 0x10;
        y = (arg0->unk14 >> 8) + arg0->unk42;
        p->unk1A = y;
        p->unk1C = 0x10;
        y = (arg0->unk14 >> 7) + arg0->unk42;
        p->unk1E = y;
        p->unkC = -(arg0->unk34 >> 14);
        p->unkE = (-(arg0->unk14 >> 7) * 3) / 2;
        p->unk10 = -(arg0->unk3C >> 14);
        p->unk4 = 0;
        p->unk6 = 0;
        p->unk8 = 0;
        p->unkA = 8;
    }
}

void func_800AA7FC(u8 *arg0, SbMat *arg1, SbWork *arg2, s32 arg3) {
    SbSlotQ *var_s4;
    SbSlotQ *var_s0;
    s32 var_s6;
    SbPolyFT4 *var_s3;
    SbMat *temp_s1;
    SbMat *temp_s0;
    s32 top;
    s32 bot;
    u16 left;
    u16 right;
    s16 c;
    SbTag *ot;

    arg2->m1 = *arg1;
    temp_s1 = &arg2->m1;
    temp_s0 = &arg2->m2;
    arg2->m2.m[0][0] = 0x1000;
    arg2->m2.m[0][1] = 0;
    arg2->m2.m[0][2] = 0;
    arg2->m2.m[1][0] = 0;
    arg2->m2.m[1][1] = 0x1000;
    arg2->m2.m[1][2] = 0;
    arg2->m2.m[2][0] = 0;
    arg2->m2.m[2][1] = 0;
    arg2->m2.m[2][2] = 0x1000;
    arg2->m2.t[0] = (*(s32 *)(arg0 + 0x24) >> 12) - D_8010284C;
    arg2->m2.t[1] = (*(s32 *)(arg0 + 0x28) >> 12) - D_80102850;
    arg2->m2.t[2] = (*(s32 *)(arg0 + 0x2C) >> 12) - D_80102854;
    func_8003A63C(temp_s1, temp_s0, temp_s0);
    func_8003B48C(temp_s0);
    func_8003B51C(temp_s0);
    var_s4 = D_800FFC40;
    var_s6 = 7;
    var_s3 = (SbPolyFT4 *)D_80102798;
    var_s0 = D_800FFC40;
    do {
        if (var_s4->unk0 != 0) {
            gte_ldv0(&var_s4->unk4);
            gte_rtps();
            gte_stsxy_m(&arg2->x);
            gte_stszotz_m(&arg2->z);
            left = arg2->x - (u16)var_s0->unk18;
            right = arg2->x + (u16)var_s0->unk18;
            bot = arg2->y + (u16)var_s0->unkA;
            top = bot - (u16)var_s0->unk1C;
            if ((s16)top < -0x78 || (s16)bot >= 0x79) {
                var_s4->unk0 = 0;
            } else {
                var_s3->xy0 = ((s16)top << 16) | (left & 0xFFFF);
                var_s3->xy1 = ((s16)top << 16) | (right & 0xFFFF);
                var_s3->xy2 = ((s16)bot << 16) | (left & 0xFFFF);
                var_s3->xy3 = ((s16)bot << 16) | (right & 0xFFFF);
                var_s3->tag = 0x09000000;
                c = var_s0->unk14;
                var_s3->r0 = ((c << 16) | 0x2E000000) | (c << 8) | c;
                var_s3->tpage = 0x78C08000;
                if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
                    var_s3->uv1 = 0xA5801F;
                } else {
                    var_s3->uv1 = 0x35801F;
                }
                var_s3->uv2 = 0x8F00;
                var_s3->uv3 = 0x8F1F;
                ot = (SbTag *)D_80102794 + 1;
                ((SbTag *)var_s3)->addr = ot->addr;
                ot->addr = (u32)var_s3;
                var_s3++;
                if (arg3 != 0) {
                    var_s0->unk14 -= var_s0->unk16;
                    if (var_s0->unk14 < 8) {
                        var_s4->unk0 = 0;
                    } else {
                        var_s0->unk4 += var_s0->unkC;
                        var_s0->unk6 += var_s0->unkE;
                        var_s0->unk8 += var_s0->unk10;
                        var_s0->unk18 += var_s0->unk1A;
                        var_s0->unk1C += var_s0->unk1E;
                        var_s0->unkA += 4;
                    }
                }
            }
        }
        var_s0++;
        var_s6--;
        var_s4++;
    } while (var_s6 != -1);
    D_80102798 = (u8 *)var_s3;
}

void func_800AAB88(SbUnkA *arg0, SbMatB *arg1, SbSpadB *arg2, s32 arg3) {
    SbPolyFT4 *p;
    s32 c;
    s32 ct;
    s32 ck;
    s32 x;
    s32 y;
    s32 xl;
    s32 yb;
    s32 u2;
    u16 t3;
    s32 u3;
    s32 w;
    u32 c2;

    if (arg3 != 0) {
        D_800DBA84 += 1;
    }
    if (arg0->f12 < 3 && !(D_801028EC & 4)) {
        p = (SbPolyFT4 *)D_80102798;
        p->tag = 0x09000000;
        c = (s16)arg0->f14 >> 3;
        if ((u32)c >= 0xF1U) {
            c = 0xF0;
        }
        ct = c << 16;
        ck = (c << 8) | 0x2E000000;
        p->r0 = ct | ck | c;
        arg2->vx = (arg0->f24 >> 12) - (u16)D_8010284C;
        arg2->vy = (arg0->f28 >> 12) - D_80102850;
        arg2->vz = (arg0->f2C >> 12) - D_80102854;
        func_8003B27C(arg1, &arg2->vx, &arg2->tx);
        arg2->tx += arg1->tx;
        arg2->ty += arg1->ty;
        arg2->tz += arg1->tz;
        func_8003B51C(arg2->m40);
        arg2->vz = 0;
        arg2->vy = 0;
        arg2->vx = 0;
        gte_ldv0(&arg2->vx);
        gte_rtps();
        gte_stsxy_m(&arg2->x);
        gte_stszotz_m(&arg2->z);
        x = arg2->x;
        y = arg2->y;
        xl = x - 0x20;
        x += 0x20;
        yb = y - 0x28;
        c2 = y + 0x18;
        y = ((D_800DBA84 * 0x10) & 0x60) + 0x80;
        u3 = y << 8;
        p->xy0 = (yb << 16) | (xl & 0xFFFF);
        p->xy1 = (yb << 16) | (x & 0xFFFF);
        p->xy2 = (c2 << 16) | (xl & 0xFFFF);
        p->xy3 = (c2 << 16) | (x & 0xFFFF);
        u2 = u3 & 0xFFFF;
        p->tpage = u2 | 0x78C00000;
        if (((s32 (*)(void))func_80043CC0)() == 1 || ((s32 (*)(void))func_80043CC0)() == 2) {
            w = 0xA5001F;
        } else {
            w = 0x35001F;
        }
        u3 = u2 | w;
        p->uv1 = u3;
        p->uv2 = ((y + 0x1F) << 8) & 0xFF00;
        p->uv3 = (u16)(((y + 0x1F) << 8) | 0x1F);
        func_80046794(D_80102794 + 4, p);
        D_80102798 = (u8 *)p + 0x28;
    }
}

void func_800AAE1C(SbRelocHdr *h) {
    SbRelocEnt *e;
    s32 n;
    u32 base;

    if (h->unk4 >= 0) {
        n = h->unk8;
        e = h->ents;
        base = (u32)e >> 2;
        while (--n != -1) {
            e->unk0 += base;
            e->unk8 += base;
            e->unk10 += base;
            e++;
        }
        h->unk4 |= 0x80000000;
    }
}

u8 *func_800AAE98(s32 arg0, u8 *arg1, u8 *arg2) {
    SbScr *p;
    SbEnt *e;
    s16 *t;
    s32 i;
    s32 c;

    p = (SbScr *)0x1F800000;
    c = 0xFF;
    gte_SetBackColorN(c);
    e = D_80101194;
    i = D_80102954;
    p->f0 = (u8 *)arg0;
    *(u8 **)0x1F800008 = arg1;
    *(u8 **)0x1F8002CC = arg2;
    i--;
    if (i == -1) {
        goto done;
    }
    do {
        t = &e->type;
    } while (0);
loop:
    p->f4 = t[1];
    p->fC = *(s32 *)(t + 2);
    p->f10 = *(s32 *)(t + 4);
    switch (*t) {
    case 0:
        gte_SetRotMatrix(e);
    case 1:
        gte_SetTransMatrix_m(e);
    }
    func_800AAFE8(p);
    t = (s16 *)((u8 *)t + 0x2C);
    i--;
    e++;
    if (i != -1) {
        goto loop;
    }
done:
    D_80102954 = 0;
    return (u8 *)p->f2CC;
}

void func_800AAFE8(SbScr *arg0) {
    SbRec *rec;
    s32 *v;
    s32 *p;
    s32 *q;
    s32 n;

    p = arg0->xy;
    q = arg0->z;
    rec = (SbRec *)(arg0->f0 + arg0->f4 * 0x1C + 0xC);
    n = rec->n;
    v = rec->v;
    if (n < 0x55) {
        gte_ldv3_m(v, v + 2, v + 4);
        gte_rtpt();
        gte_stsxy3_m(p, &arg0->xy[1], &arg0->xy[2]);
        p = &arg0->xy[3];
        gte_stsz3_m(q);
        v += 6;
        n -= 3;
        while (n > 0) {
            q += 3;
            gte_ldv3_m(v, v + 2, v + 4);
            gte_rtpt();
            gte_stsxy3_m(p, p + 1, p + 2);
            p += 3;
            gte_stsz3_m(q);
            n -= 3;
            v += 6;
        }
        D_800DBA88[*(u16 *)&arg0->fC](arg0, rec->f10, rec->f14);
    }
}

void func_800AB154(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 n;

    xy = arg0->xy;
    p = arg0->prim;
    zz = arg0->z;
    for (n = arg2 - 1; n != -1;) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        do {
            do {
                n--;
            } while (0);
        } while (0);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->c0 = arg1->w4;
                p->c1 = arg1->w8;
                p->c2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg1++;
    }
    arg0->prim = p;
}

void func_800AB350(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 ir0;

    xy = arg0->xy;
    p = arg0->prim;
    ir0 = arg0->f10;
    zz = arg0->z;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                gte_mv12(&arg1->wC);
                gte_mv13(&arg1->w8);
                gte_mv14(&arg1->w4);
                gte_ldrgb3_t();
                gte_mv12(ir0);
                gte_mtir0_t();
                gte_dpct();
                gte_mv12(&p->c2);
                gte_mv13(&p->c1);
                gte_mv14(&p->c0);
                gte_strgb3_t();
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800AB5A0(SbPolyBuf *arg0, SbPolyIn2 *arg1, s32 arg2) {
    SbPoly8 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 c0;
    s32 tp;
    s32 x;

    xy = arg0->xy;
    zz = arg0->z;
    x = arg0->f10;
    c0 = (x & 0xFFFF0000) | 0x25000000;
    tp = x << 16;
    if (tp == 0) {
        tp = arg1->h6 << 16;
    }
    p = arg0->prim;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x07000000;
                p->c0 = c0;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->w0 = arg1->uv0 | tp;
                p->w1 = arg1->w8;
                p->w2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800AB7E4(SbPolyBuf *arg0, SbPolyIn *arg1, s32 arg2) {
    SbPoly7 *p;
    s32 *xy;
    s32 *zz;
    s32 *cr;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 o0;
    s32 o1;
    s32 o2;
    s32 mode;

    xy = arg0->xy;
    zz = arg0->z;
    p = arg0->prim;
    mode = ((arg0->f10 & 3) << 5) | 0xE1000200;
    arg2--;
    while (arg2 != -1) {
        cr = &arg0->cross;
        i0 = arg1->i0;
        i1 = arg1->i1;
        i2 = arg1->i2;
        o0 = i0 * 4;
        p0 = (s32 *)(o0 + (s32)xy);
        gte_mv12(*p0);
        o1 = i1 * 4;
        p1 = (s32 *)(o1 + (s32)xy);
        gte_mv13(*p1);
        o2 = i2 * 4;
        p2 = (s32 *)(o2 + (s32)xy);
        gte_mv14(*p2);
        gte_ldsxy3_k();
        gte_nclip();
        gte_stopz_m(cr);
        if (arg0->cross > 0) {
            gte_mv12(*(s32 *)(o0 + (s32)zz));
            gte_mv13(*(s32 *)(o1 + (s32)zz));
            gte_mv14(*(s32 *)(o2 + (s32)zz));
            gte_ldsz3_t();
            gte_avsz3();
            gte_stotz_m(cr);
            if ((u32)(arg0->cross - 1) < 0xFFF) {
                p->tag = 0x06000000;
                p->xy0 = *p0;
                p->xy1 = *p1;
                p->xy2 = *p2;
                p->c0 = arg1->w4 | 0x02000000;
                p->c1 = arg1->w8;
                p->c2 = arg1->wC;
                ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                arg0->ot[arg0->cross].addr = (u32)p;
                p++;
                do {
                    ((SbDrMode *)p)->tag = 0x01000000;
                    ((SbDrMode *)p)->mode = mode;
                    ((SbTag *)p)->addr = arg0->ot[arg0->cross].addr;
                    arg0->ot[arg0->cross].addr = (u32)p;
                    p = (SbPoly7 *)((u8 *)p + 8);
                } while (0);
            }
        }
        arg2--;
        arg1++;
    }
    arg0->prim = p;
}

void func_800ABA64(void *arg0) {
    void (*var_v0)(void *);

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        D_80101190 = M2C_FIELD(arg0, u16 *, 2);
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFD8000;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            func_800A1300(3, 0xF0, 0);
            var_v0 = func_800ABAFC;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
        } else {
            var_v0 = func_800ABB94;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = var_v0;
    }
}

void func_800ABAFC(void *arg0) {
    s32 y;

    y = M2C_FIELD(arg0, s32 *, 0x2C);
    if (M2C_FIELD(arg0, s32 *, 0x34) < y) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
        return;
    }
    M2C_FIELD(arg0, u16 *, 2) = D_8010281C;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) += M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x2C) += M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x30) += M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x70) += 0x1000;
    M2C_FIELD(arg0, u16 *, 0x1E) -= 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x70) > 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) += 1;
    }
}

void func_800ABB94(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800ABBE0(SbFxB *p) {
    s16 t;
    s32 lim;

    if (p->unk1 != 0) {
        D_80101190 = p->unk2;
        if (p->unk1 & 2) {
            p->unk6C = p->unk7C;
            p->unk70 = 0xFFFD8000;
            p->unk74 = p->unk80;
            func_800A1300(3, 0xF0, 0);
            p->unk14 = 0;
            p->unk38 = func_800ABAFC;
            return;
        }
        p->unk38 = func_800ABB94;
        return;
    }
    t = p->unk84;
    p->unk84 = t - 1;
    if (t < 0) {
        p->unk70 = -0x8000;
        p->unk84 = (func_80042DA8() & 0x1F) + 0x20;
    }
    lim = p->unk34;
    p->unk2C += p->unk70;
    p->unk70 += 0x1000;
    if (lim < p->unk2C) {
        p->unk2C = lim;
        p->unk70 = 0;
    }
}

void func_800ABCE4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1300(3, 0xF0, 0);
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ABD74;
        } else {
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ABDFC;
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 4) - 0xEA) == 2) {
        func_800ABE74(arg0);
    }
}

void func_800ABD74(void *arg0) {
    u16 temp_v0;
    u16 temp_v1;

    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) ((s32) -func_80039A74(func_80039A74(M2C_FIELD(arg0, s16 *, 0x84) << 5) >> 4) >> 3);
    temp_v1 = (u16) M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v1 + 1);
    if ((s16) temp_v1 >= 0x79) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 + 1);
        if ((s16) temp_v0 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800ABDFC(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 4) - 0xEA) == 2) {
        func_800ABE74(arg0);
    }
}

void func_800ABE74(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) (func_80039A74(func_80039A74((s32) (temp_v0 << 0x10) >> 0xB) >> 4) >> 3);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}

void func_800ABEC8(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0x84);
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v1 + 1);
        if (temp_v1 >= 0x3D) {
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
            M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 + 1);
            if ((s16) temp_v0 >= 0x1F) {
                M2C_FIELD(arg0, s8 *, 0) = 0;
            }
        }
    } else if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1300(2, 0x10C, 0);
        }
        M2C_FIELD(arg0, s16 *, 0x84) = 1;
    }
}

void func_800ABF74(SbFxB *arg0) {
    SbFxB *p;
    SbFxB *s;
    s32 i;
    s32 n;
    SbFxB *q;
    s32 i2;

    if (arg0->unk1 != 0) {
        if (arg0->unk1 & 2) {
            arg0->unk14 = 0;
            func_800A1300(3, 0xF0, 0);
            i = D_80100F30;
            arg0->unk6C = -0x24C0;
            arg0->unk74 = -0x3480;
            arg0->unk70 = 0xFFFDC000;
            arg0->unk14 = 0;
            arg0->unk38 = func_800AC218;
            *(u16 *)&arg0->unk4 = *(u16 *)&arg0->unk4 + 1;
            n = 0x1F;
            do {
                p = (SbFxB *)((u8 *)&D_800FFDB0 + i * 0x8C);
                if (*(u8 *)p == 0) {
                    D_80100F30 = (i + 1) & 0x1F;
                    s = p;
                    goto found1;
                }
                i = (i + 1) & 0x1F;
            } while (--n != -1);
            s = NULL;
found1:
            if (s != NULL) {
                *s = *arg0;
                s->unk6C = -arg0->unk74;
                arg0->unk70 = 0xFFFDB800;
                s->unk74 = arg0->unk6C;
                i2 = D_80100F30;
                s->unk4 = *(u16 *)&arg0->unk4 + 1;
                n = 0x1F;
                do {
                    q = (SbFxB *)((u8 *)&D_800FFDB0 + i2 * 0x8C);
                    if (*(u8 *)q == 0) {
                        D_80100F30 = (i2 + 1) & 0x1F;
                        s = q;
                        goto found2;
                    }
                    i2 = (i2 + 1) & 0x1F;
                } while (--n != -1);
                s = NULL;
found2:
                if (s != NULL) {
                    *s = *arg0;
                    s->unk6C = arg0->unk74;
                    arg0->unk70 = 0xFFFDC800;
                    s->unk74 = -arg0->unk6C;
                    s->unk4 = *(u16 *)&arg0->unk4 + 2;
                    if ((D_801028D8 & 0xF0000) == 0x70000) {
                        ((void (*)(s16, s32, SbVec3 *, SbVec3 *))func_800AD2C0)(arg0->unk2, (s16)D_800DB24A + 0x800, (SbVec3 *)&arg0->unk28, (SbVec3 *)&arg0->unk6C);
                    }
                }
            }
        } else {
            arg0->unk38 = func_800AC2A8;
        }
    }
}

void func_800AC218(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x29) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) + 0x1000);
}

void func_800AC2A8(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800AC2F4(void *arg0) {
    s32 var_a0;
    u16 temp_v0;
    SbFxB *s;
    u16 t;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    var_a0 = temp_v0 & 0x1F;
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    if (var_a0 >= 0x11) {
        var_a0 = 0x20 - var_a0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_a0 << 7);
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1300(3, 0x189, 0);
            t = M2C_FIELD(arg0, u16 *, 4) + 1;
            M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFE0000;
            M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AC458;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x7C) >> 1);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x80) >> 1);
            M2C_FIELD(arg0, u16 *, 4) = t;
            s = (SbFxB *)0x1F800098;
            *s = *(SbFxB *)arg0;
            s->unk4 += 1;
            func_800AC598(s, 0, -0x300, s + 1);
            func_800AC598(s, 0x800, 0x300, s + 1);
            return;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AC518;
    }
}

void func_800AC458(void *arg0) {
    s32 var_a0;
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    var_a0 = temp_v0 & 0x1F;
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    if (var_a0 >= 0x11) {
        var_a0 = 0x20 - var_a0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_a0 << 7;
    M2C_FIELD(arg0, s32 *, 0x2C) += M2C_FIELD(arg0, s32 *, 0x70);
    if (M2C_FIELD(arg0, s32 *, 0x34) < M2C_FIELD(arg0, s32 *, 0x2C)) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) += 0x1000;
    M2C_FIELD(arg0, s32 *, 0x28) += M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x30) += M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, u16 *, 0x1E) += 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x70) > 0x8000) {
        M2C_FIELD(arg0, u16 *, 0x8A) += 1;
    }
}

void func_800AC518(void *arg0) {
    s32 var_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x86);
    var_a0 = temp_v0_3 & 0x1F;
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0_3 + 1);
    if (var_a0 >= 0x11) {
        var_a0 = 0x20 - var_a0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_a0 << 7);
}

void func_800AC598(SbFxB *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 a1 = arg1;
    SbFxB *p;
    SbFxB *s;
    SbTbl *e;
    u16 ca;
    u16 cb;
    s32 i;
    s32 n;

    n = 0x1F;
    i = D_80100F30;
    do {
        p = (SbFxB *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (*(u8 *)p == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        *s = *arg0;
        s->unk24 = 0;
        *(u16 *)&s->unk20 = a1 + *(u16 *)&s->unk20;
        e = &D_8004BC98[arg2 & 0xFFF];
        ca = e->a;
        cb = e->b;
        M2C_FIELD(arg3, s16 *, 0x42) = 0;
        M2C_FIELD(arg3, s16 *, 0x46) = 0;
        M2C_FIELD(arg3, s16 *, 0x48) = 0x1000;
        M2C_FIELD(arg3, s16 *, 0x4A) = 0;
        M2C_FIELD(arg3, s16 *, 0x4E) = 0;
        M2C_FIELD(arg3, u16 *, 0x44) = ca;
        M2C_FIELD(arg3, u16 *, 0x40) = cb;
        M2C_FIELD(arg3, u16 *, 0x50) = cb;
        M2C_FIELD(arg3, s16 *, 0x4C) = -ca;
        func_8003AB84((u8 *)arg3 + 0x40, &arg0->unk6C, (u8 *)arg3 + 0x20);
        s->unk6C = M2C_FIELD(arg3, s32 *, 0x20);
        s->unk74 = M2C_FIELD(arg3, s32 *, 0x28);
    }
}

void func_800AC704(void *arg0) {
    s32 var_a0;
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    var_a0 = temp_v0 & 0x1F;
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    if (var_a0 >= 0x11) {
        var_a0 = 0x20 - var_a0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_a0 << 7);
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1300(3, 0x189, 0);
            M2C_FIELD(arg0, s32 *, 0x70) = 0xFFFE0000;
            M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AC458;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x7C) >> 1);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x80) >> 1);
            return;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_800AC518;
    }
}

void func_800AC7BC(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            func_800A1300(2, 0x10C, 0);
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AC820;
    }
}

void func_800AC820(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800AC86C(void *arg0) {
    s16 t;
    s32 y;
    s32 d;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
        func_800A1300(3, 0xF9, 0);
        D_801027C0 += D_800DBD20[M2C_FIELD(arg0, s32 *, 0x3C)];
        return;
    }
    t = M2C_FIELD(arg0, s16 *, 0x84)++;
    M2C_FIELD(arg0, s16 *, 4) = ((t >> 3) & 3) + 0xF0;
    y = func_80039A74(t << 5) * 2 + M2C_FIELD(arg0, s32 *, 0x2C);
    d = (s16)D_80101190 - M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s32 *, 0x2C) = y;
    if ((d < 0 ? -d : d) < 2) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AC950;
    }
}

void func_800AC950(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x88);
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x79) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
            return;
        }
    }
    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0_3 + 1);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (((temp_v0_3 >> 3) & 3) + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) - 0x800);
}

void func_800AC9DC(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACA48;
            func_800A1300(1, 0x10C, 0x7F);
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACAB8;
    }
}

void func_800ACA48(void *arg0) {
    u16 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_a0 + 1);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) + (func_80039A74((s32) (temp_a0 << 0x10) >> 0x11) >> 2));
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) >= 0x481) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACAB8;
    }
}

void func_800ACAB8(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x86);
    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800ACB04(SbFxB *p) {
    s32 d;
    s32 i;
    s32 k;
    void (*f)();

    if (p->unk1 != 0) {
        if (p->unk1 & 2) {
            f = func_800ACCFC;
            p->unk14 = 0;
        } else {
            f = func_800ACDE4;
        }
        p->unk38 = f;
    }
    i = p->unk48;
    p->unk28 += p->unk6C;
    p->unk30 += p->unk74;
    p->unk48 = i + 1;
    k = p->unk78;
    p->unk6 = D_800DBDBC[(i >> 1) % 6];
    d = p->unk3C[k] - p->unk28;
    d = d < 0 ? -d : d;
    if (d <= 0x7FFF) {
        p->unk78 = k ^ 1;
        p->unk44 = 0x10;
        p->unk38 = func_800ACC24;
        p->unk6C = -p->unk6C;
        p->unk74 = -p->unk74;
    }
}

void func_800ACC24(void *arg0) {
    s32 a;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACCFC;
        } else {
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACDE4;
        }
    }
    a = M2C_FIELD(arg0, s16 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        a -= 0x80;
    } else {
        a += 0x80;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = a;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, u16 *, 6) = D_800DBDBC[(M2C_FIELD(arg0, s32 *, 0x48)++ >> 1) % 6];
    if (--M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACB04;
    }
}

void func_800ACCFC(SbFxA *p) {
    if (p->unk1 & 2) {
        p->unk1 = 0;
        p->unk6C = p->unk7C;
        p->unk70 = 0xFFFE0000;
        p->unk74 = p->unk80;
        func_800A1300(3, 0x135, 0);
        p->unk4 = 0x105;
        p->unk6 = 0x10B;
        D_80101190 = p->unk2;
    }
    p->unk2C += p->unk70;
    if (p->unk34 < p->unk2C) {
        p->unk0 = 0;
        return;
    }
    p->unk70 += 0x1000;
    p->unk28 += p->unk6C;
    p->unk30 += p->unk74;
    p->unk24 = 0;
    p->unk20 += 0x100;
    p->unk2 = D_8010281C;
}

void func_800ACDE4(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84);
    M2C_FIELD(arg0, u16 *, 0x84) = (u16) (temp_v0 + 1);
    if ((s16) temp_v0 >= 0x3D) {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800ACE30(void *arg0) {
    if (D_800DB200 < M2C_FIELD(arg0, s32 *, 0x40)) {
        if (D_800DB1E8 >= 0x201) {
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACE88;
            return;
        }
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AD174;
    }
}

void func_800ACE88(SbFxB *p) {
    s32 d;
    s32 i;
    s32 dx;
    u16 t;
    void (*f)();

    if (p->unk1 != 0) {
        if (p->unk1 & 2) {
            f = func_800ACCFC;
            p->unk14 = 0;
        } else {
            f = func_800ACDE4;
        }
        p->unk38 = f;
    }
    i = p->unk48;
    p->unk28 += p->unk6C;
    p->unk30 += p->unk74;
    p->unk48 = i + 1;
    t = D_800DBDBC[(i >> 1) % 6];
    dx = p->unk3C[0] - p->unk28;
    d = dx;
    d = d < 0 ? -d : d;
    p->unk6 = t;
    if (d <= 0xFFFF) {
        p->unk6 = 0x106;
        p->unk38 = func_800ACF80;
        p->unk44 = 8;
    }
}

void func_800ACF80(void *arg0) {
    s32 a;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACCFC;
        } else {
            M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ACDE4;
        }
    }
    a = M2C_FIELD(arg0, s16 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x6C) > 0) {
        a -= 0x80;
    } else {
        a += 0x80;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = a;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, u16 *, 6) = D_800DBDBC[(M2C_FIELD(arg0, s32 *, 0x48)++ >> 1) % 6];
    if (--M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AD068;
        M2C_FIELD(arg0, s32 *, 0x48) = 8;
        M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x2C);
    }
}

void func_800AD068(SbFxB *p) {
    s32 n;

    if (p->unk1 & 2) {
        p->unk14 = 0;
        p->unk38 = func_800ACCFC;
        return;
    }
    n = p->unk48;
    if (n > 0) {
        p->unk6 = 0x106;
        if (p->unk1 & 1) {
            p->unk38 = func_800ACDE4;
            return;
        }
    } else {
        if (n < 0) {
            p->unk6 = 0x10B;
            p->unk2C += p->unk70;
            p->unk70 += 0x1000;
            if (p->unk70 > 0) {
                if (p->unk2C >= p->unk44) {
                    p->unk2C = p->unk44;
                    p->unk48 = 0x10;
                }
            }
        } else if ((s16) D_80101190 == p->unk2) {
            p->unk38 = func_800AD1BC;
            p->unk44 = 0xE;
            p->unk48 = 0;
            D_80101190 = 0;
        } else {
            p->unk70 = -0x8000;
        }
    }
    p->unk48--;
}

void func_800AD174(void *arg0) {
    M2C_UNK *var_v0;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            var_v0 = &func_800ACCFC;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
        } else {
            var_v0 = &func_800ACDE4;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = var_v0;
    }
}

void func_800AD1BC(SbFxB *p) {
    s32 n;
    s32 a;
    void (*f)();

    if (p->unk1 != 0) {
        if (p->unk1 & 2) {
            f = func_800ACCFC;
            p->unk14 = 0;
        } else {
            f = func_800ACDE4;
        }
        p->unk38 = f;
    }
    n = p->unk44;
    p->unk44 = n - 1;
    if (n > 0) {
        a = p->unk20;
        if (p->unk6C > 0) {
            a += 0x80;
        } else {
            a -= 0x80;
        }
        p->unk20 = a;
        p->unk24 = 0;
        p->unk6 = D_800DBDBC[(p->unk48++ >> 1) % 6];
        return;
    }
    if (n >= -0xB3) {
        p->unk6 = 0x106;
        return;
    }
    p->unk4 = 0x105;
    p->unk44 = 0xC;
    p->unk38 = func_800ACF80;
}

void func_800AD2C0(s16 arg0, s16 arg1, SbVec3 *arg2, SbVec3 *arg3) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    i = D_80100F30;
    D_800DBE2C.h = arg1;
    n = 0x1F;
    D_800DBE34.x = arg2->x;
    D_800DBE34.y = arg2->y;
    D_800DBE34.z = arg2->z;

    do {
        p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (p->flag == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = 1;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = D_800DBE10;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    s->unk6C = arg3->x;
    s->unk70 = arg3->y - 0x1000;
    s->unk74 = arg3->z;
}

void func_800AD3F8(SbFxB *p) {
    s16 t;
    s32 v;
    s32 y;

    t = p->unk84;
    p->unk84 = t + 1;
    if (t < 8) {
        p->unkC = 1;
        p->unk10 = (8 - p->unk84) << 7;
    } else {
        p->unkC = 0;
    }
    p->unk70 += 0x1000;
    p->unk2C += p->unk70;
    if (p->unk34 < p->unk2C) {
        p->unk38 = func_800AD4FC;
        p->unk84 = 0x3C;
    }
    if (p->unk86 == 0 && p->unk34 - 0x20000 < p->unk2C) {
        func_800A1300(3, 0x1AB, 0);
        p->unk86 = 1;
    }
    if (p->unk1 & 2) {
        func_800A1300(2, 0xF0, 0);
        p->unk1 = 0;
        p->unk14 = 0;
    }
}

void func_800AD4FC(void *arg0) {
    s16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x84);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v0 - 1);
        if (M2C_FIELD(arg0, u8 *, 1) & 2) {
            func_800A1300(2, 0xF0, 0);
            M2C_FIELD(arg0, u8 *, 1) = 0U;
            M2C_FIELD(arg0, s16 *, 0x14) = 0;
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, s16 *, 0x14) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 + 1);
        if ((s16) temp_v0_2 >= 0x1F) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
}

void func_800AD584(s16 arg0, s32 arg1, s16 arg2, SbVec4 *arg3) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg2 & 2) {
        D_800DBE58.unk34 = NULL;
        D_800DBE58.unk10 = 0;
    } else {
        D_800DBE58.unk34 = func_800BCD30;
    }
    n = 0x1F;
    D_800DBE58.unk0 = (arg2 & 1) + 0x10C;
    D_800DBE58.unk1C = arg1;
    D_800DBE58.unk24 = arg3->x;
    i = D_80100F30;
    D_800DBE58.unk28 = arg3->y - arg3->w;
    D_800DBE58.unk30 = arg3->y + 0x20000;
    D_800DBE58.unk2C = arg3->z;
    D_800DBE58.unk38 = (s16)arg2;
    do {
        p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (p->flag == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = 1;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = *(SbBlock48 *)&D_800DBE58;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
}

void func_800AD70C(SbObjR *p) {
    s16 t;
    s32 v;
    s16 a2;

    t = p->unk84--;
    if (t == 0) {
        if (p->unk86 != 0) {
            p->unk0 = 0;
            return;
        }
        p->unk14 = 0;
        p->unk84 = (func_80042DA8() & 0x1F) + 8;
        p->unk38 = func_800BCE0C;
        p->unk8A = -1;
        return;
    }
    if (t < 0x10) {
        p->unk8A++;
    }
    if (p->unk1 != 0) {
        p->unk1 = 0;
        p->unk14 = 0;
        p->unk86 = 1;
        func_800A1300(2, 0xF0, 0);
    }
    p->unk24[0] = 0;
    p->unk28 += p->unk6C;
    p->unk30 += p->unk74;
    p->unk2C[0] += p->unk70;
    p->unk70 += 0x1000;
    p->unk22 += -p->unk6C >> 11;
    if (p->unk2C[0] > p->unk34) {
        p->unk2C[0] = p->unk34;
        p->unk70 = -p->unk70 >> 1;
        t = p->unk88++;
        if (t < 3) {
            v = 7 - (p->unk2 - (u16)D_8010281C);
            a2 = 8 * (v * 2);
            if (a2 >= D_800DBEA2 || (s16)D_80102958 - D_800DBEA0 >= 0xB) {
                D_800DBEA2 = v * 16;
                D_800DBEA0 = D_80102958;
                func_800A1300(4, 0x1AB, a2);
            }
        }
    }
}

void func_800AD8F0(s16 arg0, s32 arg1, s16 arg2, SbVec3 *arg3) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s32 x;

    x = 0xC0000;
    if (arg2 & 1) {
        x = -0xC0000;
    }
    D_800DBEA8.unk1C = arg1;
    D_800DBEA8.unk38 = x + arg3->x;
    D_800DBEA8.unk3C = arg3->y - 0x400000;
    D_800DBEA8.unk40 = x + arg3->z;
    D_800DBEA8.unk30 = arg3->y - 0x80000;
    if (arg2 & 2) {
        D_800DBEA8.unk44 = 0x68;
    } else {
        D_800DBEA8.unk44 = 0x90;
    }
    i = D_80100F30;
    n = 0x1F;
    do {
        p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (p->flag == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = 1;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = *(SbBlock48 *)&D_800DBEA8;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    x = D_800DBEF0[arg2] << 12;
    s->unk8A = -1;
    s->unk6C = x;
    s->unk74 = x;
}

void func_800ADA8C(s16 arg0, s16 arg1, SbVec3 *arg2) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    n = 0x1F;
    D_800DBEF8.unk1C = D_800DBF70[arg1];
    D_800DBEF8.unk38 = arg2->x;
    i = D_80100F30;
    D_800DBEF8.unk3C = arg2->y - 0x80000;
    D_800DBEF8.unk40 = arg2->z;
    D_800DBEF8.unk44 = arg1;

    do {
        p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (p->flag == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        do {
            i = (i + 1) & 0x1F;
        } while (0);
    } while (--n != -1);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = 1;
        s->unk1 = 0;
        s->unk2 = arg0;
        s->unk4 = *(SbBlock48 *)&D_800DBEF8;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    s->unk6C = D_800DBF40[arg1].x;
    s->unk70 = D_800DBF40[arg1].y;
    s->unk74 = D_800DBF40[arg1].z;
    s->unk8A = -1;
}

void func_800ADC20(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 2) - D_8010281C < 4) {
        if (--M2C_FIELD(arg0, s16 *, 0x84) != -1) {
            M2C_FIELD(arg0, s16 *, 0x8A) = -1;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x14) = 0xA0;
        M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(arg0, u16 *, 0x84) = D_800DBF78[M2C_FIELD(arg0, s32 *, 0x48) >> 1];
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800ADCC0;
    }
}

void func_800ADCC0(SbFxB *p) {
    s16 t;

    if (p->unk1 != 0) {
        p->unk1 = 0;
        p->unk14 = 0;
        p->unk86 = 1;
        func_800A1300(2, 0xF0, 0);
    }
    t = p->unk84;
    p->unk84 = t - 1;
    if (t == 0) {
        if (p->unk86 != 0) {
            p->unk0 = 0;
        } else {
            p->unk1 = 0;
            p->unk38 = func_800ADC20;
            p->unk84 = (func_80042DA8() & 0x1F) + 8;
        }
    } else if (t < 0x10) {
        p->unk8A++;
    }
    p->unk28 += p->unk6C;
    p->unk2C += p->unk70;
    p->unk30 += p->unk74;

    p->unk1E += D_800DBF7C[p->unk48];
    p->unk24 = 0;
}

void func_800ADDD8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x800;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DBFD0;
        D_800DBD00 = D_800DBFD4 + 0xFFF60000;
        D_800DBD04 = D_800DBFD8;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800ADF34(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xB42;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DBFE8;
        D_800DBD00 = D_800DBFEC + 0xFFF60000;
        D_800DBD04 = D_800DBFF0;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE090(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xB73;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DBFF4;
        D_800DBD00 = D_800DBFF8 + 0xFFF60000;
        D_800DBD04 = D_800DBFFC;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE1EC(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x772;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC000;
        D_800DBD00 = D_800DC004 + 0xFFF60000;
        D_800DBD04 = D_800DC008;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE348(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x43A;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC00C;
        D_800DBAC8 = D_800DC010;
        D_800DBAC0 = D_800DC010;
        D_800DBAC4 = D_800DC014;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x43A;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC018;
        D_800DBAC8 = D_800DC01C;
        D_800DBAC0 = D_800DC01C;
        D_800DBAC4 = D_800DC020;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE5E4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x41C;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC024;
        D_800DBD00 = D_800DC028 + 0xFFF60000;
        D_800DBD04 = D_800DC02C;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AE740(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbSlotA *xp;
    SbSlotA *xs;
    s32 xi;
    s32 xn;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        xn = 0x1F;
        xi = D_80100F30;
        D_800DBCF4 = 0x41D;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC048;
        D_800DBD00 = D_800DC04C + 0xFFF60000;
        D_800DBD04 = D_800DC050;
        do {
            xp = (SbSlotA *)((u8 *)&D_800FFDB0 + xi * 0x8C);
            if (xp->flag == 0) {
                D_80100F30 = (xi + 1) & 0x1F;
                xs = xp;
                goto found;
            }
            xi = (xi + 1) & 0x1F;
        } while (--xn != -1);
        xs = NULL;
found:
        if (xs != NULL) {
            xs->flag = 1;
            xs->unk1 = 0;
            xs->unk2 = id;
            xs->unk4 = D_800DBCD8;
            xs->unk6C = 0;
            xs->unk70 = 0;
            xs->unk74 = 0;
            xs->unk78 = 0;
            xs->unk84 = 0;
            xs->unk86 = 0;
            xs->unk88 = 0;
            xs->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x41D;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC054;
        D_800DBAC8 = D_800DC058;
        D_800DBAC0 = D_800DC058;
        D_800DBAC4 = D_800DC05C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x41D;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC060;
        D_800DBAC8 = D_800DC064;
        D_800DBAC0 = D_800DC064;
        D_800DBAC4 = D_800DC068;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AEB2C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbSlotA *xp;
    SbSlotA *xs;
    s32 xi;
    s32 xn;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x48D;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC06C;
        D_800DBAC8 = D_800DC070;
        D_800DBAC0 = D_800DC070;
        D_800DBAC4 = D_800DC074;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEA;
        D_800DBAB4 = 0x48D;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC078;
        D_800DBAC8 = D_800DC07C;
        D_800DBAC0 = D_800DC07C;
        D_800DBAC4 = D_800DC080;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        xn = 0x1F;
        xi = D_80100F30;
        D_800DBCF4 = 0x48D;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC084;
        D_800DBD00 = D_800DC088 + 0xFFF60000;
        D_800DBD04 = D_800DC08C;
        do {
            xp = (SbSlotA *)((u8 *)&D_800FFDB0 + xi * 0x8C);
            if (xp->flag == 0) {
                D_80100F30 = (xi + 1) & 0x1F;
                xs = xp;
                goto found3;
            }
            xi = (xi + 1) & 0x1F;
        } while (--xn != -1);
        xs = NULL;
found3:
        if (xs != NULL) {
            xs->flag = 1;
            xs->unk1 = 0;
            xs->unk2 = id3;
            xs->unk4 = D_800DBCD8;
            xs->unk6C = 0;
            xs->unk70 = 0;
            xs->unk74 = 0;
            xs->unk78 = 0;
            xs->unk84 = 0;
            xs->unk86 = 0;
            xs->unk88 = 0;
            xs->unk8A = 0;
        }
    }
}

void func_800AEF18(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x8C4;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC09C;
        D_800DBD00 = D_800DC0A0 + 0xFFF60000;
        D_800DBD04 = D_800DC0A4;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF074(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xC00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC0A8;
        D_800DBD00 = D_800DC0AC + 0xFFF60000;
        D_800DBD04 = D_800DC0B0;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF1D0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x858;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC0CC;
        D_800DBD00 = D_800DC0D0 + 0xFFF60000;
        D_800DBD04 = D_800DC0D4;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF32C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEB;
        D_800DBAB4 = 0xE3A;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC0D8;
        D_800DBAC8 = D_800DC0DC;
        D_800DBAC0 = D_800DC0DC;
        D_800DBAC4 = D_800DC0E0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF480(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEB;
        D_800DBAB4 = 0xD1C;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC0E4;
        D_800DBAC8 = D_800DC0E8;
        D_800DBAC0 = D_800DC0E8;
        D_800DBAC4 = D_800DC0EC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF5D4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEB;
        D_800DBAB4 = 0xC00;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC0F0;
        D_800DBAC8 = D_800DC0F4;
        D_800DBAC0 = D_800DC0F4;
        D_800DBAC4 = D_800DC0F8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF728(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEB;
        D_800DBAB4 = 0xAE5;
        D_800DBACC = func_800ABA64;
        D_800DBABC = D_800DC0FC;
        D_800DBAC8 = D_800DC100;
        D_800DBAC0 = D_800DC100;
        D_800DBAC4 = D_800DC104;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF87C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0x83A;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC108;
        D_800DBD00 = D_800DC10C + 0xFFF60000;
        D_800DBD04 = D_800DC110;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AF9D8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xEE5;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC114;
        D_800DBD00 = D_800DC118 + 0xFFF60000;
        D_800DBD04 = D_800DC11C;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AFB34(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0xA00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC12C;
        D_800DBD00 = D_800DC130 + 0xFFF60000;
        D_800DBD04 = D_800DC134;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        D_800DBD10 = 1;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C40;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0xA00;
        D_800DBCFC = D_800DC138;
        D_800DBD00 = D_800DC13C + 0xFFF60000;
        D_800DBD04 = D_800DC140;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AFDE4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        D_800DBD10 = 2;
        D_800DBCE4 = 0x02007C80;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0xA00;
        D_800DBCFC = D_800DC144;
        D_800DBD00 = D_800DC148 + 0xFFF60000;
        D_800DBD04 = D_800DC14C;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800AFF44(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xA00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC150;
        D_800DBD00 = D_800DC154 + 0xFFF60000;
        D_800DBD04 = D_800DC158;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B00A0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xA00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC15C;
        D_800DBD00 = D_800DC160 + 0xFFF60000;
        D_800DBD04 = D_800DC164;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B01FC(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        D_800DBD10 = 1;
        D_800DBCE4 = 0x02007C40;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0xA00;
        D_800DBCFC = D_800DC168;
        D_800DBD00 = D_800DC16C + 0xFFF60000;
        D_800DBD04 = D_800DC170;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B035C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        D_800DBCF4 = 0xA00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC174;
        D_800DBD00 = D_800DC178 + 0xFFF60000;
        D_800DBD04 = D_800DC17C;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B04B8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBFA0 = 0xA00;
        *(u16 *)&D_800DBF84 = D_800DBFCC;
        D_800DBFA8 = D_800DC180;
        D_800DBFAC = D_800DC184;
        D_800DBFB0 = D_800DC188;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBF84;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBFA0 = 0xA00;
        *(u16 *)&D_800DBF84 = D_800DBFCC;
        D_800DBFA8 = D_800DC18C;
        D_800DBFAC = D_800DC190;
        D_800DBFB0 = D_800DC194;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBF84;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B072C(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s32 t;
    s16 id;
    s16 *w;

    if (arg1 != 0) {
        id = arg0;
        D_800DBD10 = 2;
        D_800DBCE4 = 0x02007C80;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0xA00;
        D_800DBCFC = D_800DC198;
        D_800DBD00 = D_800DC19C + 0xFFF60000;
        D_800DBD04 = D_800DC1A0;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (arg0 == D_8010281C && (u16)(D_801027C8 - 0x18) < 0x18 && *(u8 *)(w = &D_800DB1E0) != 0xA && *(u8 *)w != 0xC) {
        t = (D_800DB1EC - D_800DB1FC) >> 12;
        if (t >= 0x50) {
            if (t < 0x1C0) {
                *w = 0xC;
                goto block_19;
            }
            if (t < 0x1C8) {
                *w = 0xA;
block_19:
                func_800A1300(2, 0xF0, 0);
            }
        }
    }
}

void func_800B0948(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        n = 0x1F;
        t = &D_800D123C[arg0];
        b = (u8 *)&D_800FFDB0;
        gte_use(t);
        ((SbPosQ *)&D_800FFD44)->x = (t->x - 0x25A) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD44)->y = (t->y + 2) << 12;
        ((SbPosQ *)&D_800FFD44)->z = (t->z - 0x1BA) << 12;
        (*(SbTmplQ *)&D_800DBF84).unk0 = D_800DBFCC;
        (*(SbTmplQ *)&D_800DBF84).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBF84).unk24 = D_800FFD44;
        (*(SbTmplQ *)&D_800DBF84).unk28 = ((SbPosQ *)&D_800FFD44)->y;
        (*(SbTmplQ *)&D_800DBF84).unk2C = ((SbPosQ *)&D_800FFD44)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBF84;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B0ACC(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        n = 0x1F;
        t = &D_800D123C[arg0];
        b = (u8 *)&D_800FFDB0;
        gte_use(t);
        ((SbPosQ *)&D_800FFD50)->x = (t->x + 0x6C1) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD50)->y = (t->y + 2) << 12;
        ((SbPosQ *)&D_800FFD50)->z = (t->z - 0xADB) << 12;
        (*(SbTmplQ *)&D_800DBF84).unk0 = D_800DBFCC;
        (*(SbTmplQ *)&D_800DBF84).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBF84).unk24 = D_800FFD50;
        (*(SbTmplQ *)&D_800DBF84).unk28 = ((SbPosQ *)&D_800FFD50)->y;
        (*(SbTmplQ *)&D_800DBF84).unk2C = ((SbPosQ *)&D_800FFD50)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBF84;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B0C50(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s32 col;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        col = 0x02007C00;
        n = 0x1F;
        t = &D_800D123C[arg0];
        b = (u8 *)&D_800FFDB0;
        gte_use(t);
        ((SbPosQ *)&D_800FFD5C)->x = (t->x + 0xF) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD5C)->y = (t->y - 0x13D) << 12;
        ((SbPosQ *)&D_800FFD5C)->z = (t->z - 0x2C8) << 12;
        (*(SbTmplQ *)&D_800DBCD8).unk0 = 0xF0;
        (*(SbTmplQ *)&D_800DBCD8).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBCD8).unkC = col;
        (*(SbTmplQ *)&D_800DBCD8).unk38 = 0;
        (*(SbTmplQ *)&D_800DBCD8).unk28 = ((SbPosQ *)&D_800FFD5C)->y + 0xFFF60000;
        (*(SbTmplQ *)&D_800DBCD8).unk24 = D_800FFD5C;
        (*(SbTmplQ *)&D_800DBCD8).unk2C = ((SbPosQ *)&D_800FFD5C)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B0DF0(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s32 col;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        col = 0x02007C00;
        n = 0x1F;
        t = &D_800D123C[arg0];
        b = (u8 *)&D_800FFDB0;
        gte_use(t);
        ((SbPosQ *)&D_800FFD68)->x = (t->x + 0x5B7) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD68)->y = (t->y - 0x13D) << 12;
        ((SbPosQ *)&D_800FFD68)->z = (t->z - 0x870) << 12;
        (*(SbTmplQ *)&D_800DBCD8).unk0 = 0xF0;
        (*(SbTmplQ *)&D_800DBCD8).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBCD8).unkC = col;
        (*(SbTmplQ *)&D_800DBCD8).unk38 = 0;
        (*(SbTmplQ *)&D_800DBCD8).unk28 = ((SbPosQ *)&D_800FFD68)->y + 0xFFF60000;
        (*(SbTmplQ *)&D_800DBCD8).unk24 = D_800FFD68;
        (*(SbTmplQ *)&D_800DBCD8).unk2C = ((SbPosQ *)&D_800FFD68)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B0F90(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s32 col;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        col = 0x02007C40;
        n = 0x1F;
        b = (u8 *)&D_800FFDB0;
        t = &D_800D123C[arg0];
        gte_use(t);
        ((SbPosQ *)&D_800FFD74)->x = (t->x - 0xA1) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD74)->y = (t->y - 0x17A) << 12;
        ((SbPosQ *)&D_800FFD74)->z = (t->z - 0x377) << 12;
        (*(SbTmplQ *)&D_800DBCD8).unk38 = 1;
        (*(SbTmplQ *)&D_800DBCD8).unk0 = 0xF0;
        (*(SbTmplQ *)&D_800DBCD8).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBCD8).unkC = col;
        (*(SbTmplQ *)&D_800DBCD8).unk28 = ((SbPosQ *)&D_800FFD74)->y + 0xFFF60000;
        (*(SbTmplQ *)&D_800DBCD8).unk24 = D_800FFD74;
        (*(SbTmplQ *)&D_800DBCD8).unk2C = ((SbPosQ *)&D_800FFD74)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B1134(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    u8 *b;
    s32 col;
    s16 id;

    id = arg0;
    if (arg1 != 0) {
        col = 0x02007C40;
        n = 0x1F;
        b = (u8 *)&D_800FFDB0;
        t = &D_800D123C[arg0];
        gte_use(t);
        ((SbPosQ *)&D_800FFD80)->x = (t->x + 0x507) << 12;
        i = D_80100F30;
        ((SbPosQ *)&D_800FFD80)->y = (t->y - 0x17A) << 12;
        ((SbPosQ *)&D_800FFD80)->z = (t->z - 0x91F) << 12;
        (*(SbTmplQ *)&D_800DBCD8).unk38 = 1;
        (*(SbTmplQ *)&D_800DBCD8).unk0 = 0xF0;
        (*(SbTmplQ *)&D_800DBCD8).unk1C = 0xA00;
        (*(SbTmplQ *)&D_800DBCD8).unkC = col;
        (*(SbTmplQ *)&D_800DBCD8).unk28 = ((SbPosQ *)&D_800FFD80)->y + 0xFFF60000;
        (*(SbTmplQ *)&D_800DBCD8).unk24 = D_800FFD80;
        (*(SbTmplQ *)&D_800DBCD8).unk2C = ((SbPosQ *)&D_800FFD80)->z;
        do {
            p = (SbSlotA *)(i * 0x8C + (s32)b);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = *(SbBlock48 *)&D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B12D8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    s32 a;
    s32 c;
    s32 new_var;
    s32 new_var2;
    SbTmplJ *g;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        t = &D_800D123C[arg0];
        g = (SbTmplJ *)&D_800DBCD8;
        D_800FFD88.x = (t->x + 0xD0) << 12;
        i = D_80100F30;
        a = (t->y - 0x133) << 12;
        D_800FFD88.y = a;
        new_var2 = t->z;
        g->unk38 = 1;
        g->unk0 = 0xF0;
        g->unk1C = 0xA00;
        new_var = (new_var2 - 0x7AC) << 12;
        g->unkC = 0x02007C40;
        g->unk28 = a + 0xFFF60000;
        c = new_var;
        g->unk24 = D_800FFD84.v;
        D_800FFD88.z = c;
        g->unk2C = c;
        n = 0x1F;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        g = (SbTmplJ *)&D_800DBAE0;
        n = 0x1F;
        i = D_80100F30;
        D_800FFD90 = (t->y + 0x14D) << 12;
        g->unk0 = 0xEB;
        g->unk1C = 0xA00;
        g->unk24 = D_800FFD84.v;
        g->unk28 = D_800FFD90;
        g->unk2C = D_800FFD94;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B15C4(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbVec3 *t;
    s32 i;
    s32 n;
    s32 a;
    s32 c;
    s32 new_var;
    s32 new_var2;
    SbTmplJ *g;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        t = &D_800D123C[arg0];
        g = (SbTmplJ *)&D_800DBCD8;
        D_800FFD88.x2 = (t->x + 0xD0) << 12;
        i = D_80100F30;
        a = (t->y - 0x173) << 12;
        D_800FFD88.y2 = a;
        new_var2 = t->z;
        g->unk38 = 2;
        g->unk0 = 0xF0;
        g->unk1C = 0xA00;
        new_var = (new_var2 - 0x7AC) << 12;
        g->unkC = 0x02007C80;
        g->unk28 = a + 0xFFF60000;
        c = new_var;
        g->unk24 = D_800FFD84.v3;
        D_800FFD88.z2 = c;
        g->unk2C = c;
        n = 0x1F;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        g = (SbTmplJ *)&D_800DBAE0;
        n = 0x1F;
        i = D_80100F30;
        D_800FFD9C = (t->y + 0x14D) << 12;
        g->unk0 = 0xEB;
        g->unk1C = 0xA00;
        g->unk24 = D_800FFD84.v3;
        g->unk28 = D_800FFD9C;
        g->unk2C = D_800FFDA0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

static inline void spawn_b18b0(s16 id, s16 rot) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 m;
    s32 m_end;

    gte_use(rot);
    gte_copyn(id, id);
    m = 0x1F;
    m_end = -1;
    gte_hide(m_end);
    gte_use(m_end);
    gte_use(m_end);
    i = D_80100F30;
    *(s16 *)&D_800DBD2C = 0xE7;
    D_800DBD48 = rot;
    D_800DBD50 = D_800FFDA4;
    D_800DBD54 = D_800FFDA8;
    D_800DBD58 = D_800FFDAC;
    do {
        p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
        if (p->flag == 0) {
            D_80100F30 = (i + 1) & 0x1F;
            s = p;
            goto found;
        }
        i = (i + 1) & 0x1F;
    } while (--m != m_end);
    s = NULL;
found:
    if (s != NULL) {
        s->flag = 1;
        s->unk1 = 0;
        s->unk2 = id;
        s->unk4 = D_800DBD2C;
        s->unk6C = 0;
        s->unk70 = 0;
        s->unk74 = 0;
        s->unk78 = 0;
        s->unk84 = 0;
        s->unk86 = 0;
        s->unk88 = 0;
        s->unk8A = 0;
    }
    gte_use(id);
}

void func_800B18B0(s32 arg0) {
    SbVec3 *t;
    SbSVec6 *o;
    SbSVec6 *oz;
    SbPosQ *pos;
    s32 n;
    s32 c;
    s32 n_end;

    t = &D_800D123C[arg0];
    o = &D_800DC1A4[(arg0 & 3) * 4];
    n = 3;
    pos = (SbPosQ *)&D_800FFDA4;
    oz = o;
    do {
        gte_use(n);
        gte_use(n);
        gte_use(o);
        gte_use(o);
        gte_use(&oz->z);
        gte_use(&oz->z);
        gte_use(&oz->z);
        gte_use(&oz->z);
        c = D_800DC204[D_800DC20E];
        pos->x = (o->x + t->x + c) << 12;
        pos->y = (oz->y + t->y) << 12;
        pos->z = (oz->z + t->z + c) << 12;
        spawn_b18b0(arg0, (n & 1) ? 0xD80 : 0xE80);
        D_800DC20E++;
        if (D_800DC20E >= 4) {
            D_800DC20E = 0;
        }
        oz++;
        --n;
        n_end = -1;
        gte_hide(n_end);
        o++;
    } while (n != n_end);
    gte_use(n);
    gte_use(n);
    gte_use(n);
    gte_use(o);
    gte_use(o);
    gte_use(o);
    gte_use(o);
}

void func_800B1AE4(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC210;
        D_800DBD00 = D_800DC214 + 0xFFF60000;
        D_800DBD04 = D_800DC218;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B1C5C(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC21C;
        D_800DBD00 = D_800DC220 + 0xFFF60000;
        D_800DBD04 = D_800DC224;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B1DD4(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC228;
        D_800DBD00 = D_800DC22C + 0xFFF60000;
        D_800DBD04 = D_800DC230;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B1F4C(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC234;
        D_800DBD00 = D_800DC238 + 0xFFF60000;
        D_800DBD04 = D_800DC23C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B20C4(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC240;
        D_800DBD00 = D_800DC244 + 0xFFF60000;
        D_800DBD04 = D_800DC248;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B223C(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCF4 = 0x600;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC24C;
        D_800DBD00 = D_800DC250 + 0xFFF60000;
        D_800DBD04 = D_800DC254;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800B18B0(arg0);
    }
}

void func_800B23B4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbSlotA *xp;
    SbSlotA *xs;
    s32 xi;
    s32 xn;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0xA00;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DC258;
        D_800DBAC8 = D_800DC25C;
        D_800DBAC0 = D_800DC25C;
        D_800DBAC4 = D_800DC260;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0xA00;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DC264;
        D_800DBAC8 = D_800DC268;
        D_800DBAC0 = D_800DC268;
        D_800DBAC4 = D_800DC26C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C00;
        xn = 0x1F;
        xi = D_80100F30;
        D_800DBCF4 = 0xA00;
        D_800DBD10 = 0;
        D_800DBCFC = D_800DC270;
        D_800DBD00 = D_800DC274 + 0xFFF60000;
        D_800DBD04 = D_800DC278;
        do {
            xp = (SbSlotA *)((u8 *)&D_800FFDB0 + xi * 0x8C);
            if (xp->flag == 0) {
                D_80100F30 = (xi + 1) & 0x1F;
                xs = xp;
                goto found3;
            }
            xi = (xi + 1) & 0x1F;
        } while (--xn != -1);
        xs = NULL;
found3:
        if (xs != NULL) {
            xs->flag = 1;
            xs->unk1 = 0;
            xs->unk2 = id3;
            xs->unk4 = D_800DBCD8;
            xs->unk6C = 0;
            xs->unk70 = 0;
            xs->unk74 = 0;
            xs->unk78 = 0;
            xs->unk84 = 0;
            xs->unk86 = 0;
            xs->unk88 = 0;
            xs->unk8A = 0;
        }
    }
}

void func_800B27A0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0xDC5;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DC27C;
        D_800DBAC8 = D_800DC280;
        D_800DBAC0 = D_800DC280;
        D_800DBAC4 = D_800DC284;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B28F4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    SbSlotA *xp;
    SbSlotA *xs;
    s32 xi;
    s32 xn;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0xE45;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DC288;
        D_800DBAC8 = D_800DC28C;
        D_800DBAC0 = D_800DC28C;
        D_800DBAC4 = D_800DC290;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0xE45;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DC294;
        D_800DBAC8 = D_800DC298;
        D_800DBAC0 = D_800DC298;
        D_800DBAC4 = D_800DC29C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        D_800DBD10 = 1;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCE4 = 0x02007C40;
        xn = 0x1F;
        xi = D_80100F30;
        D_800DBCF4 = 0xE28;
        D_800DBCFC = D_800DC2A0;
        D_800DBD00 = D_800DC2A4 + 0xFFF60000;
        D_800DBD04 = D_800DC2A8;
        do {
            xp = (SbSlotA *)((u8 *)&D_800FFDB0 + xi * 0x8C);
            if (xp->flag == 0) {
                D_80100F30 = (xi + 1) & 0x1F;
                xs = xp;
                goto found3;
            }
            xi = (xi + 1) & 0x1F;
        } while (--xn != -1);
        xs = NULL;
found3:
        if (xs != NULL) {
            xs->flag = 1;
            xs->unk1 = 0;
            xs->unk2 = id3;
            xs->unk4 = D_800DBCD8;
            xs->unk6C = 0;
            xs->unk70 = 0;
            xs->unk74 = 0;
            xs->unk78 = 0;
            xs->unk84 = 0;
            xs->unk86 = 0;
            xs->unk88 = 0;
            xs->unk8A = 0;
        }
    }
}

void func_800B2CE4(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0 && D_801027A2 >= 0x3D) {
        id = arg0;
        D_800DBD10 = 3;
        D_800DBCE4 = 0x02007CC0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0xBE3;
        D_800DBCFC = D_800DC2B8;
        D_800DBD00 = D_800DC2BC + 0xFFF60000;
        D_800DBD04 = D_800DC2C0;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B2E5C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC2C4;
        D_800DBCB8 = D_800DC2C8;
        D_800DBCBC = D_800DC2CC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC2D0;
        D_800DBCB8 = D_800DC2D4;
        D_800DBCBC = D_800DC2D8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B30B0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC390;
        D_800DBCB8 = D_800DC394;
        D_800DBCBC = D_800DC398;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC39C;
        D_800DBCB8 = D_800DC3A0;
        D_800DBCBC = D_800DC3A4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B3304(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3A8;
        D_800DBCB8 = D_800DC3AC;
        D_800DBCBC = D_800DC3B0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3B4;
        D_800DBCB8 = D_800DC3B8;
        D_800DBCBC = D_800DC3BC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B3558(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3C0;
        D_800DBCB8 = D_800DC3C4;
        D_800DBCBC = D_800DC3C8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3CC;
        D_800DBCB8 = D_800DC3D0;
        D_800DBCBC = D_800DC3D4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B37AC(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        func_800ADA8C(arg0, 3, &D_800DC3FC);
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3E4;
        D_800DBCB8 = D_800DC3E8;
        D_800DBCBC = D_800DC3EC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC3F0;
        D_800DBCB8 = D_800DC3F4;
        D_800DBCBC = D_800DC3F8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B3A38(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC480;
        D_800DBCB8 = D_800DC484;
        D_800DBCBC = D_800DC488;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC48C;
        D_800DBCB8 = D_800DC490;
        D_800DBCBC = D_800DC494;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B3C8C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC498;
        D_800DBCB8 = D_800DC49C;
        D_800DBCBC = D_800DC4A0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4A4;
        D_800DBCB8 = D_800DC4A8;
        D_800DBCBC = D_800DC4AC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B3EE0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4B0;
        D_800DBCB8 = D_800DC4B4;
        D_800DBCBC = D_800DC4B8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 3, &D_800DC4BC);
        func_800ADA8C(arg0, 2, &D_800DC4BC + 3);
    }
}

void func_800B4064(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4D4;
        D_800DBCB8 = D_800DC4D8;
        D_800DBCBC = D_800DC4DC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4E0;
        D_800DBCB8 = D_800DC4E4;
        D_800DBCBC = D_800DC4E8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B42B8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4EC;
        D_800DBCB8 = D_800DC4F0;
        D_800DBCBC = D_800DC4F4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC4F8;
        D_800DBCB8 = D_800DC4FC;
        D_800DBCBC = D_800DC500;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B450C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0xA38;
        D_800DBD98 = D_800DC504;
        D_800DBD9C = D_800DC508;
        D_800DBDA4 = D_800DC508 + 0x600000;
        D_800DBDA0 = D_800DC50C;
        D_800DBDAC = D_800DC510;
        D_800DBDB0 = D_800DC514;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC518;
        *(s32 *)((u8 *)s + 0x74) = D_800DC51C;
        *(s32 *)((u8 *)s + 0x78) = D_800DC520;
    }
}

void func_800B469C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0x1238;
        D_800DBD98 = D_800DC524;
        D_800DBD9C = D_800DC528;
        D_800DBDA4 = D_800DC528 + 0x600000;
        D_800DBDA0 = D_800DC52C;
        D_800DBDAC = D_800DC530;
        D_800DBDB0 = D_800DC534;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC538;
        *(s32 *)((u8 *)s + 0x74) = D_800DC53C;
        *(s32 *)((u8 *)s + 0x78) = D_800DC540;
    }
}

void func_800B482C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0xA38;
        D_800DBD98 = D_800DC544;
        D_800DBD9C = D_800DC548;
        D_800DBDA4 = D_800DC548 + 0x600000;
        D_800DBDA0 = D_800DC54C;
        D_800DBDAC = D_800DC550;
        D_800DBDB0 = D_800DC554;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC558;
        *(s32 *)((u8 *)s + 0x74) = D_800DC55C;
        *(s32 *)((u8 *)s + 0x78) = D_800DC560;
    }
}

void func_800B49BC(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0x1238;
        D_800DBD98 = D_800DC564;
        D_800DBD9C = D_800DC568;
        D_800DBDA4 = D_800DC568 + 0x600000;
        D_800DBDA0 = D_800DC56C;
        D_800DBDAC = D_800DC570;
        D_800DBDB0 = D_800DC574;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC578;
        *(s32 *)((u8 *)s + 0x74) = D_800DC57C;
        *(s32 *)((u8 *)s + 0x78) = D_800DC580;
    }
}

void func_800B4B4C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0xA38;
        D_800DBD98 = D_800DC584;
        D_800DBD9C = D_800DC588;
        D_800DBDA4 = D_800DC588 + 0x600000;
        D_800DBDA0 = D_800DC58C;
        D_800DBDAC = D_800DC590;
        D_800DBDB0 = D_800DC594;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC598;
        *(s32 *)((u8 *)s + 0x74) = D_800DC59C;
        *(s32 *)((u8 *)s + 0x78) = D_800DC5A0;
    }
}

void func_800B4CDC(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s32 tc;
    s32 t6;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBD90 = 0xA38;
        D_800DBD98 = D_800DC5A4;
        D_800DBD9C = D_800DC5A8;
        D_800DBDA4 = D_800DC5A8 + 0x600000;
        D_800DBDA0 = D_800DC5AC;
        D_800DBDAC = D_800DC5B0;
        D_800DBDB0 = D_800DC5B4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        i = D_80100F30;
        t6 = D_800DC5B8;
        tc = D_800DC5C4;
        *(s32 *)((u8 *)s + 0x6C) = t6;
        n = 0x1F;
        *(s32 *)((u8 *)s + 0x74) = D_800DC5BC;
        *(s32 *)((u8 *)s + 0x78) = D_800DC5C0;
        D_800DBD90 = 0x1238;
        D_800DBD9C = D_800DC5C8;
        D_800DBDA4 = D_800DC5C8 + 0x600000;
        D_800DBDA0 = D_800DC5CC;
        D_800DBDAC = D_800DC5D0;
        D_800DBD98 = tc;
        D_800DBDB0 = D_800DC5D4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBD74;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC5D8;
        *(s32 *)((u8 *)s + 0x74) = D_800DC5DC;
        *(s32 *)((u8 *)s + 0x78) = D_800DC5E0;
    }
}

void func_800B4FE4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBDE4 = 0xD8E;
        D_800DBDEC = D_800DC5FC;
        D_800DBDF0 = D_800DC600;
        D_800DBDF8 = D_800DC600 + 0x600000;
        D_800DBDF4 = D_800DC604;
        D_800DBE00 = D_800DC608;
        D_800DBE04 = D_800DC60C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC610;
        *(s32 *)((u8 *)s + 0x74) = D_800DC614;
    }
}

void func_800B5164(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBDE4 = 0x58E;
        D_800DBDEC = D_800DC624;
        D_800DBDF0 = D_800DC628;
        D_800DBDF8 = D_800DC628 + 0x600000;
        D_800DBDF4 = D_800DC62C;
        D_800DBE00 = D_800DC630;
        D_800DBE04 = D_800DC634;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC638;
        *(s32 *)((u8 *)s + 0x74) = D_800DC63C;
    }
}

void func_800B52E4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s32 tc;
    s32 t6;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBDE4 = 0xD8E;
        D_800DBDEC = D_800DC658;
        D_800DBDF0 = D_800DC65C;
        D_800DBDF8 = D_800DC65C + 0x600000;
        D_800DBDF4 = D_800DC660;
        D_800DBE00 = D_800DC664;
        D_800DBE04 = D_800DC668;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        i = D_80100F30;
        t6 = D_800DC66C;
        tc = D_800DC674;
        *(s32 *)((u8 *)s + 0x6C) = t6;
        *(s32 *)((u8 *)s + 0x74) = D_800DC670;
        id2 = arg0;
        n = 0x1F;
        D_800DBDE4 = 0xD8E;
        D_800DBDEC = tc;
        D_800DBDF0 = D_800DC678;
        D_800DBDF8 = D_800DC678 + 0x600000;
        D_800DBDF4 = D_800DC67C;
        D_800DBE00 = D_800DC680;
        D_800DBE04 = D_800DC684;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC688;
        *(s32 *)((u8 *)s + 0x74) = D_800DC68C;
    }
}

void func_800B55D0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC69C;
        D_800DBB98 = D_800DC6A0;
        D_800DBB9C = D_800DC6A4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC6A8;
        D_800DBB98 = D_800DC6AC;
        D_800DBB9C = D_800DC6B0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B5824(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s32 tc;
    s32 t6;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBDE4 = 0x58E;
        D_800DBDEC = D_800DC6B4;
        D_800DBDF0 = D_800DC6B8;
        D_800DBDF8 = D_800DC6B8 + 0x600000;
        D_800DBDF4 = D_800DC6BC;
        D_800DBE00 = D_800DC6C0;
        D_800DBE04 = D_800DC6C4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        i = D_80100F30;
        t6 = D_800DC6C8;
        tc = D_800DC6D0;
        *(s32 *)((u8 *)s + 0x6C) = t6;
        *(s32 *)((u8 *)s + 0x74) = D_800DC6CC;
        id2 = arg0;
        n = 0x1F;
        D_800DBDE4 = 0xD8E;
        D_800DBDEC = tc;
        D_800DBDF0 = D_800DC6D4;
        D_800DBDF8 = D_800DC6D4 + 0x600000;
        D_800DBDF4 = D_800DC6D8;
        D_800DBE00 = D_800DC6DC;
        D_800DBE04 = D_800DC6E0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC6E4;
        *(s32 *)((u8 *)s + 0x74) = D_800DC6E8;
    }
}

void func_800B5B10(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC71C;
        D_800DBB98 = D_800DC720;
        D_800DBB9C = D_800DC724;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC728;
        D_800DBB98 = D_800DC72C;
        D_800DBB9C = D_800DC730;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B5D64(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s32 tc;
    s32 t6;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBDE4 = 0xD8E;
        D_800DBDEC = D_800DC734;
        D_800DBDF0 = D_800DC738;
        D_800DBDF8 = D_800DC738 + 0x600000;
        D_800DBDF4 = D_800DC73C;
        D_800DBE00 = D_800DC740;
        D_800DBE04 = D_800DC744;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        i = D_80100F30;
        t6 = D_800DC748;
        tc = D_800DC750;
        *(s32 *)((u8 *)s + 0x6C) = t6;
        *(s32 *)((u8 *)s + 0x74) = D_800DC74C;
        id2 = arg0;
        n = 0x1F;
        D_800DBDE4 = 0x58E;
        D_800DBDEC = tc;
        D_800DBDF0 = D_800DC754;
        D_800DBDF8 = D_800DC754 + 0x600000;
        D_800DBDF4 = D_800DC758;
        D_800DBE00 = D_800DC75C;
        D_800DBE04 = D_800DC760;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBDC8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        *(s32 *)((u8 *)s + 0x6C) = D_800DC764;
        *(s32 *)((u8 *)s + 0x74) = D_800DC768;
    }
}

void func_800B6050(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0 && D_801027A2 >= 0x51) {
        id = arg0;
        D_800DBD10 = 3;
        D_800DBCE4 = 0x02007CC0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0x955;
        D_800DBCFC = D_800DC76C;
        D_800DBD00 = D_800DC770 + 0xFFF60000;
        D_800DBD04 = D_800DC774;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B61C8(void) {
    s32 var_v1;

    var_v1 = D_800DB20C;
    D_800DB1E0 = 0xB;
    if (var_v1 < 0) {
        var_v1 = -var_v1;
    }
    if (var_v1 <= 0x3FFFF) {
        var_v1 = 0x40000;
    }
    D_800DB20C = var_v1;
    func_800A1300(2, 0x10C, 0);
}

void func_800B6228(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s32 x;
    s32 y;
    s32 z;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0xD1C;
        x = D_800DC778;
        z = D_800DC780;
        y = D_800DC77C;
        D_800DBBE0 = y;
        D_800DBBDC = x;
        D_800DBBE4 = z;
        D_800DBBE8 = y + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0 && (u8)D_800DB1E0 != 0xB && ((D_800DB1EC - D_800DB1FC) >> 12) > 0x240) {
        func_800B61C8();
    }
}

void func_800B63E0(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC784;
        D_800DBBE4 = D_800DC78C;
        D_800DBBE0 = D_800DC788;
        D_800DBBE8 = D_800DC788 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC790;
        D_800DBBE4 = D_800DC798;
        D_800DBBE0 = D_800DC794;
        D_800DBBE8 = D_800DC794 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B66D8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC79C;
        D_800DBBE4 = D_800DC7A4;
        D_800DBBE0 = D_800DC7A0;
        D_800DBBE8 = D_800DC7A0 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xF9;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC7A8;
        D_800DBC28 = D_800DC7AC;
        D_800DBC2C = D_800DC7B0;
        D_800DBC30 = D_800DC7AC + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0x151C;
        D_800DBC24 = D_800DC7B4;
        D_800DBC28 = D_800DC7B8;
        D_800DBC2C = D_800DC7BC;
        D_800DBC30 = D_800DC7B8 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B6B10(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC7C0;
        D_800DBBE4 = D_800DC7C8;
        D_800DBBE0 = D_800DC7C4;
        D_800DBBE8 = D_800DC7C4 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC7CC;
        D_800DBBE4 = D_800DC7D4;
        D_800DBBE0 = D_800DC7D0;
        D_800DBBE8 = D_800DC7D0 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B6E08(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s32 x;
    s32 y;
    s32 z;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0x51C;
        x = D_800DC7D8;
        z = D_800DC7E0;
        y = D_800DC7DC;
        D_800DBBE0 = y;
        D_800DBBDC = x;
        D_800DBBE4 = z;
        D_800DBBE8 = y + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0 && (u8)D_800DB1E0 != 0xB && ((D_800DB1EC - D_800DB1FC) >> 12) > 0x240) {
        func_800B61C8();
    }
}

void func_800B6FC0(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC7E4;
        D_800DBBE4 = D_800DC7EC;
        D_800DBBE0 = D_800DC7E8;
        D_800DBBE8 = D_800DC7E8 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC7F0;
        D_800DBBE4 = D_800DC7F8;
        D_800DBBE0 = D_800DC7F4;
        D_800DBBE8 = D_800DC7F4 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B72B8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC7FC;
        D_800DBBE4 = D_800DC804;
        D_800DBBE0 = D_800DC800;
        D_800DBBE8 = D_800DC800 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFF;
        D_800DBC1C = 0x51C;
        D_800DBC24 = D_800DC808;
        D_800DBC28 = D_800DC80C;
        D_800DBC2C = D_800DC810;
        D_800DBC30 = D_800DC80C + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xF9;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC814;
        D_800DBC28 = D_800DC818;
        D_800DBC2C = D_800DC81C;
        D_800DBC30 = D_800DC818 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B76F0(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC820;
        D_800DBBE4 = D_800DC828;
        D_800DBBE0 = D_800DC824;
        D_800DBBE8 = D_800DC824 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC82C;
        D_800DBBE4 = D_800DC834;
        D_800DBBE0 = D_800DC830;
        D_800DBBE8 = D_800DC830 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B79E8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC838;
        D_800DBBE4 = D_800DC840;
        D_800DBBE0 = D_800DC83C;
        D_800DBBE8 = D_800DC83C + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0x51C;
        D_800DBC24 = D_800DC844;
        D_800DBC28 = D_800DC848;
        D_800DBC2C = D_800DC84C;
        D_800DBC30 = D_800DC848 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFF;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC850;
        D_800DBC28 = D_800DC854;
        D_800DBC2C = D_800DC858;
        D_800DBC30 = D_800DC854 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B7E20(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC85C;
        D_800DBBE4 = D_800DC864;
        D_800DBBE0 = D_800DC860;
        D_800DBBE8 = D_800DC860 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC868;
        D_800DBBE4 = D_800DC870;
        D_800DBBE0 = D_800DC86C;
        D_800DBBE8 = D_800DC86C + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B8118(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC874;
        D_800DBBE4 = D_800DC87C;
        D_800DBBE0 = D_800DC878;
        D_800DBBE8 = D_800DC878 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0x51C;
        D_800DBC24 = D_800DC880;
        D_800DBC28 = D_800DC884;
        D_800DBC2C = D_800DC888;
        D_800DBC30 = D_800DC884 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFF;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC88C;
        D_800DBC28 = D_800DC890;
        D_800DBC2C = D_800DC894;
        D_800DBC30 = D_800DC890 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B8550(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;
    s16 id4;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC898;
        D_800DBBE4 = D_800DC8A0;
        D_800DBBE0 = D_800DC89C;
        D_800DBBE8 = D_800DC89C + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found1;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found1:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0x51C;
        D_800DBBDC = D_800DC8A4;
        D_800DBBE4 = D_800DC8AC;
        D_800DBBE0 = D_800DC8A8;
        D_800DBBE8 = D_800DC8A8 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xF9;
        D_800DBC1C = 0x51C;
        D_800DBC24 = D_800DC8B0;
        D_800DBC28 = D_800DC8B4;
        D_800DBC2C = D_800DC8B8;
        D_800DBC30 = D_800DC8B4 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id4 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC8BC;
        D_800DBC28 = D_800DC8C0;
        D_800DBC2C = D_800DC8C4;
        D_800DBC30 = D_800DC8C0 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found4;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found4:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id4;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0 && (u8)D_800DB1E0 != 0xB && ((D_800DB1EC - D_800DB1FC) >> 12) > 0x240) {
        func_800B61C8();
    }
}

void func_800B8AC8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s32 x;
    s32 y;
    s32 z;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0xD1C;
        x = D_800DC8C8;
        z = D_800DC8D0;
        y = D_800DC8CC;
        D_800DBBE0 = y;
        D_800DBBDC = x;
        D_800DBBE4 = z;
        D_800DBBE8 = y + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0 && (u8)D_800DB1E0 != 0xB && ((D_800DB1EC - D_800DB1FC) >> 12) > 0x240) {
        func_800B61C8();
    }
}

void func_800B8C80(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC8D4;
        D_800DBBE4 = D_800DC8DC;
        D_800DBBE0 = D_800DC8D8;
        D_800DBBE8 = D_800DC8D8 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC8E0;
        D_800DBBE4 = D_800DC8E8;
        D_800DBBE0 = D_800DC8E4;
        D_800DBBE8 = D_800DC8E4 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B8F78(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;
    s16 id4;
    s16 id5;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xF8;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC8EC;
        D_800DBBE4 = D_800DC8F4;
        D_800DBBE0 = D_800DC8F0;
        D_800DBBE8 = D_800DC8F0 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found1;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found1:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFF;
        D_800DBC1C = 0x151C;
        D_800DBC24 = D_800DC8F8;
        D_800DBC28 = D_800DC8FC;
        D_800DBC2C = D_800DC900;
        D_800DBC30 = D_800DC8FC + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0x151C;
        D_800DBC24 = D_800DC904;
        D_800DBC28 = D_800DC908;
        D_800DBC2C = D_800DC90C;
        D_800DBC30 = D_800DC908 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id4 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFC;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC910;
        D_800DBC28 = D_800DC914;
        D_800DBC2C = D_800DC918;
        D_800DBC30 = D_800DC914 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found4;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found4:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id4;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id5 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC00 = 0xFF;
        D_800DBC1C = 0xD1C;
        D_800DBC24 = D_800DC91C;
        D_800DBC28 = D_800DC920;
        D_800DBC2C = D_800DC924;
        D_800DBC30 = D_800DC920 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found5;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found5:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id5;
            s->unk4 = D_800DBC00;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0 && (u8)D_800DB1E0 != 0xB && ((D_800DB1EC - D_800DB1FC) >> 12) > 0x240) {
        func_800B61C8();
    }
}

void func_800B9630(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFB;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC928;
        D_800DBBE4 = D_800DC930;
        D_800DBBE0 = D_800DC92C;
        D_800DBBE8 = D_800DC92C + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBBB8 = 0xFE;
        D_800DBBD4 = 0xD1C;
        D_800DBBDC = D_800DC934;
        D_800DBBE4 = D_800DC93C;
        D_800DBBE0 = D_800DC938;
        D_800DBBE8 = D_800DC938 + 0x400000;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBBB8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
    if (D_8010281C == arg0) {
        if ((u8)D_800DB1E0 != 0xB) {
            if (((D_800DB1EC - D_800DB1FC) >> 12) >= 0x241) {
                func_800B61C8();
            }
        }
    }
}

void func_800B9928(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC940;
        D_800DBC70 = D_800DC944;
        D_800DBC74 = D_800DC948;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC94C;
        D_800DBC70 = D_800DC950;
        D_800DBC74 = D_800DC954;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B9B94(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC958;
        D_800DBC70 = D_800DC95C;
        D_800DBC74 = D_800DC960;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC964;
        D_800DBC70 = D_800DC968;
        D_800DBC74 = D_800DC96C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800B9E00(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC988;
        D_800DBC70 = D_800DC98C;
        D_800DBC74 = D_800DC990;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC994;
        D_800DBC70 = D_800DC998;
        D_800DBC74 = D_800DC99C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BA06C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9B8;
        D_800DBC70 = D_800DC9BC;
        D_800DBC74 = D_800DC9C0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9C4;
        D_800DBC70 = D_800DC9C8;
        D_800DBC74 = D_800DC9CC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BA2D8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9D0;
        D_800DBC70 = D_800DC9D4;
        D_800DBC74 = D_800DC9D8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9DC;
        D_800DBC70 = D_800DC9E0;
        D_800DBC74 = D_800DC9E4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BA544(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9E8;
        D_800DBC70 = D_800DC9EC;
        D_800DBC74 = D_800DC9F0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DC9F4;
        D_800DBC70 = D_800DC9F8;
        D_800DBC74 = D_800DC9FC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BA7B0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA18;
        D_800DBC70 = D_800DCA1C;
        D_800DBC74 = D_800DCA20;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA24;
        D_800DBC70 = D_800DCA28;
        D_800DBC74 = D_800DCA2C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BAA1C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA30;
        D_800DBC70 = D_800DCA34;
        D_800DBC74 = D_800DCA38;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA3C;
        D_800DBC70 = D_800DCA40;
        D_800DBC74 = D_800DCA44;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BAC88(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 2, &D_800DCA6C);
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA78;
        D_800DBC70 = D_800DCA7C;
        D_800DBC74 = D_800DCA80;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCA84;
        D_800DBC70 = D_800DCA88;
        D_800DBC74 = D_800DCA8C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BAF30(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCAB4;
        D_800DBC70 = D_800DCAB8;
        D_800DBC74 = D_800DCABC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCAC0;
        D_800DBC70 = D_800DCAC4;
        D_800DBC74 = D_800DCAC8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BB19C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x101;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCAE4;
        D_800DBC70 = D_800DCAE8;
        D_800DBC74 = D_800DCAEC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBC48 = 0x102;
        D_800DBC64 = 0xE00;
        D_800DBC6C = D_800DCAF0;
        D_800DBC70 = D_800DCAF4;
        D_800DBC74 = D_800DCAF8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBC48;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BB408(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0 && D_801027A2 >= 0x51) {
        id = arg0;
        D_800DBD10 = 3;
        D_800DBCE4 = 0x02007CC0;
        *(s16 *)&D_800DBCD8 = 0xF0;
        D_800DBCF4 = 0x785;
        D_800DBCFC = D_800DCAFC;
        D_800DBD00 = D_800DCB00 + 0xFFF60000;
        D_800DBD04 = D_800DCB04;
        n = 0x1F;
        i = D_80100F30;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBCD8;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BB580(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD38;
        D_800DBAC8 = D_800DCD3C;
        D_800DBAC0 = D_800DCD3C;
        D_800DBAC4 = D_800DCD40;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD44;
        D_800DBAC8 = D_800DCD48;
        D_800DBAC0 = D_800DCD48;
        D_800DBAC4 = D_800DCD4C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD50;
        D_800DBAC8 = D_800DCD54;
        D_800DBAC0 = D_800DCD54;
        D_800DBAC4 = D_800DCD58;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BB964(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD5C;
        D_800DBAC8 = D_800DCD60;
        D_800DBAC0 = D_800DCD60;
        D_800DBAC4 = D_800DCD64;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD68;
        D_800DBAC8 = D_800DCD6C;
        D_800DBAC0 = D_800DCD6C;
        D_800DBAC4 = D_800DCD70;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BBC00(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;
    s16 id3;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD74;
        D_800DBAC8 = D_800DCD78;
        D_800DBAC0 = D_800DCD78;
        D_800DBAC4 = D_800DCD7C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD80;
        D_800DBAC8 = D_800DCD84;
        D_800DBAC0 = D_800DCD84;
        D_800DBAC4 = D_800DCD88;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id3 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD8C;
        D_800DBAC8 = D_800DCD90;
        D_800DBAC0 = D_800DCD90;
        D_800DBAC4 = D_800DCD94;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found3;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found3:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id3;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BBFE4(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCD98;
        D_800DBAC8 = D_800DCD9C;
        D_800DBAC0 = D_800DCD9C;
        D_800DBAC4 = D_800DCDA0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBA98 = 0xEC;
        D_800DBAB4 = 0x12AB;
        D_800DBACC = func_800ABBE0;
        D_800DBABC = D_800DCDA4;
        D_800DBAC8 = D_800DCDA8;
        D_800DBAC0 = D_800DCDA8;
        D_800DBAC4 = D_800DCDAC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBA98;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BC280(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;
    s16 id2;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBAE0 = 0xEC;
        D_800DBAFC = 0x2AB;
        D_800DBB04 = D_800DCDB0;
        D_800DBB08 = D_800DCDB4;
        D_800DBB0C = D_800DCDB8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        id2 = arg0;
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBAE0 = 0xEC;
        D_800DBAFC = 0x2AB;
        D_800DBB04 = D_800DCDBC;
        D_800DBB08 = D_800DCDC0;
        D_800DBB0C = D_800DCDC4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found2;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found2:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id2;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BC4EC(void) {
    s32 *p;
    s32 i;

    p = D_80100F34;
    for (i = 0x96; i != -1; i--) {
        *p++ = 0;
    }
    D_80101190 = 0;
}

void func_800BC51C(s16 arg0) {
    s32 first;

    first = 0;
    if (((u8 *)D_80100F34)[arg0] == 0) {
        first = 1;
        ((u8 *)D_80100F34)[arg0] = 1;
    }
    if (D_800DCDC8[arg0] != NULL) {
        D_800DCDC8[arg0](arg0, first);
    }
}

void func_800BC58C(void) {
    s32 var_v0;
    s8 *var_v1;

    var_v1 = &D_800FFDB0;
    var_v0 = 0x1F;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 += 0x8C;
    } while (var_v0 != -1);
    D_80100F30 = 0;
}

void func_800BC5BC(SbObjBC *arg0) {
    void (*fn)(void *);
    SbEnt *e;
    s32 *fp;
    s32 temp_s1;
    u32 shift;
    s32 i;
    s16 *m84;
    s32 idx;
    s32 temp_a0;
    s32 temp_s3;
    SbSlotBC *p;
    s32 var_a2_3;

    fp = arg0->f29C;
    i = 0;
    p = (SbSlotBC *)&D_800FFDB0;
    m84 = arg0->m84;
    arg0->f24 = D_8010281C;
    arg0->f02 = D_801028F4;
    fp[0] = D_800DB1F8.v[0] >> 12;
    fp[1] = D_800DB1F8.v[1] >> 12;
    fp[2] = D_800DB1F8.v[2] >> 12;
    do {
        if (p->flag != 0) {
            if (p->f02 < arg0->f24) {
                p->flag = 0;
                D_80100F30 = i;
                goto next;
            }
            if (((arg0->f02 == 0) || (fn = p->f38, fn == NULL) || (fn(p), p->flag != 0)) && !(p->f8A & 1)) {
                if (p->f24 == 0) {
                    func_8003C21C(p->f1E, &arg0->f44);
                    if ((shift = p->f08) != 0) {
                        s16 *var_a0;
                        s32 var_a2;
                        var_a0 = (s16 *)&arg0->f44;
                        var_a2 = 8;
                        gte_use10(shift);
                        gte_clob_a1();
                        do {
                            var_a2 -= 1;
                            *var_a0 <<= shift;
                            var_a0++;
                        } while (var_a2 != -1);
                    }
                    p->m = arg0->f44;
                    p->f24 = 1;
                } else {
                    arg0->f44 = p->m;
                }
                arg0->f44.v[5] = (p->f28 >> 12) - arg0->f18;
                arg0->f44.v[6] = (p->f2C >> 12) - arg0->f1C;
                arg0->f44.v[7] = (p->f30 >> 12) - arg0->f20;
                gte_SetRotMatrix(m84);
                gte_ldmcol_m(&arg0->f44);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m(&arg0->f44);
                gte_ldmcol_m((s16 *)&arg0->f44 + 1);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m((s16 *)&arg0->f44 + 1);
                gte_ldmcol_m((s16 *)&arg0->f44 + 2);
                gte_mvmva(1, 0, 3, 3, 0);
                gte_stir3h_m((s16 *)&arg0->f44 + 2);
                gte_SetTransMatrix_m(m84);
                gte_ldv0w_m(&arg0->f44.v[5]);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stir3_m(&arg0->f44.v[5]);
                {
                    SbEnt *e1 = &D_80101194[D_80102954++];
                    *(SbBlock32 *)e1->m = arg0->f44;
                    e1->type = 0;
                    e1->f22 = p->f04;
                    e1->f24 = p->f0C;
                    e1->f28 = p->f10;
                }
                if (p->f06 != 0) {
                    SbEnt *e2 = &D_80101194[D_80102954++];
                    e2->type = 2;
                    e2->f22 = (u16)p->f06;
                    e2->f24 = p->f0C;
                    e2->f28 = p->f10;
                }
                if ((p->f14 != 0) && (p->f02 == arg0->f24)) {
                    switch ((u8)D_800DB1E0) {
                    case 0xA:
                    case 0xC:
                    case 0xE:
                        if ((s16)D_800DB1E2 < 8) {
                            goto next;
                        }
                        break;
                    }
                    {
                        s32 temp_v1_3 = p->f2C >> 12;
                        s32 var_a2_2;
                        if (((var_a2_2 = temp_v1_3 - p->f16) <= fp[1]) && ((var_a2_2 = temp_v1_3 + 0x100) >= fp[1])) {
                            s32 temp_v1_4;
                            gte_use(temp_v1_3);
                            temp_s1 = p->f14;
                            var_a2_2 = temp_v1_3 - p->f18;
                            temp_s3 = fp[1] < var_a2_2;
                            temp_v1_4 = fp[0] - (p->f28 >> 12);
                            var_a2_2 = (temp_v1_4 < 0) ? -temp_v1_4 : temp_v1_4;
                            gte_clob_a0();
                            gte_clob_a1();
                            if (temp_s1 >= var_a2_2) {
                                s32 var_v1;
                                temp_v1_4 = fp[2] - (p->f30 >> 12);
                                var_v1 = (temp_v1_4 < 0) ? -temp_v1_4 : temp_v1_4;
                            if ((temp_s1 >= var_v1) && (temp_s1 >= func_80039F5C((var_a2_2 * var_a2_2) + (var_v1 * var_v1)))) {
                                p->f01 |= 1;
                                if (p->f1A[0] != 0xFF) {
                                    func_800A180C();
                                    if (M2C_FIELD((&D_800DB1F8 - 1), s16 *, 0) >= 0x101) {
                                        p->f01 |= 2;
                                        p->f7C = M2C_FIELD((&D_800DB1F8 - 1), s32 *, 0x20);
                                        p->f80 = M2C_FIELD((&D_800DB1F8 - 1), s32 *, 0x28);
                                        temp_s3 += 2;
                                    }
                                    if (p->f1A[temp_s3] != 0) {
                                        var_a2_3 = p->f1A[temp_s3];
                                        if (var_a2_3 == 0x80) {
                                            if (M2C_FIELD((&D_800DB1F8 - 1), u8 *, -8) == 0xB) {
                                                var_a2_3 = 0xC;
                                            } else {
                                                var_a2_3 = 0xC;
                                                if (M2C_FIELD((&D_800DB1F8 - 1), s16 *, 0) >= 0x281) {
                                                    var_a2_3 = 8;
                                                }
                                            }
                                        }
                                        if (var_a2_3 == 8) {
                                            if ((s16)(D_801027C8 % 12) >= 6) {
                                                var_a2_3 = 9;
                                            }
                                            D_800DB208.v[0] -= D_800DB208.v[0] >> 1;
                                            D_800DB210 -= D_800DB210 >> 1;
                                        }
                                        D_800DB1E0 = (s16)var_a2_3;
                                        goto next;
                                    }
                                    M2C_FIELD((&D_800DB1F8 - 1), s32 *, 0x28) = 0;
                                    M2C_FIELD((&D_800DB1F8 - 1), s32 *, 0x20) = 0;
                                }
                            }
                            }
                        }
                    }
                }
            }
        }
next:
        i++;
        p += 1;
    } while (i < 0x20);
}

void func_800BCD30(void *arg0) {
    s32 dx;
    s32 dz;

    M2C_FIELD(arg0, s16 *, 0x8A) = -(M2C_FIELD(arg0, s16 *, 2) - D_8010281C >= 3);
    dx = (D_800DB1F8.v[0] - M2C_FIELD(arg0, s32 *, 0x28)) >> 12;
    dz = (D_800DB200 - M2C_FIELD(arg0, s32 *, 0x30)) >> 12;
    if (func_80039F5C(dx * dx + dz * dz) < D_800DB1E8 + 0x400) {
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AD3F8;
        if (M2C_FIELD(arg0, s32 *, 0x3C) & 1) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0x60;
        } else {
            M2C_FIELD(arg0, s16 *, 0x14) = 0x40;
        }
        M2C_FIELD(arg0, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg0, s16 *, 0x18) = 0x100;
    }
}

void func_800BCE0C(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 2) - D_8010281C < 4) {
        if (--M2C_FIELD(arg0, s16 *, 0x84) != -1) {
            M2C_FIELD(arg0, s16 *, 0x8A) = -1;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x14) = 0xA0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        M2C_FIELD(arg0, s32 *, 0x70) = 0x8000;
        M2C_FIELD(arg0, s16 *, 0x88) = 0;
        M2C_FIELD(arg0, u16 *, 0x84) = M2C_FIELD(arg0, u16 *, 0x48);
        M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x2C) = ((func_80042DA8() & 0xF) << 16) + M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(arg0, void (**)(void *), 0x38) = func_800AD70C;
    }
}

void func_800BCECC(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBB28 = 0xED;
        D_800DBB44 = 0xADC;
        D_800DBB4C = D_800DBFDC;
        D_800DBB50 = D_800DBFE0;
        D_800DBB54 = D_800DBFE4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB28;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD008(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBAE0 = 0xEA;
        D_800DBAFC = 0x726;
        D_800DBB04 = D_800DC090;
        D_800DBB08 = D_800DC094;
        D_800DBB0C = D_800DC098;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD144(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBB28 = 0xED;
        D_800DBB44 = 0xF1E;
        D_800DBB4C = D_800DC0B4;
        D_800DBB50 = D_800DC0B8;
        D_800DBB54 = D_800DC0BC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB28;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD280(void) {
}

void func_800BD288(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBB28 = 0xEF;
        D_800DBB44 = 0xB90;
        D_800DBB4C = D_800DC0C0;
        D_800DBB50 = D_800DC0C4;
        D_800DBB54 = D_800DC0C8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB28;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD3C4(void) {
}

void func_800BD3CC(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBAE0 = 0xEA;
        D_800DBAFC = 0xE00;
        D_800DBB04 = D_800DC120;
        D_800DBB08 = D_800DC124;
        D_800DBB0C = D_800DC128;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD508(void) {
}

void func_800BD510(void) {
}

void func_800BD518(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800B18B0(arg0);
    }
}

void func_800BD53C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        *(s16 *)&D_800DBAE0 = 0xEC;
        D_800DBAFC = 0xF55;
        D_800DBB04 = D_800DC2AC;
        D_800DBB08 = D_800DC2B0;
        D_800DBB0C = D_800DC2B4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBAE0;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD678(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC2DC;
        D_800DBCB8 = D_800DC2E0;
        D_800DBCBC = D_800DC2E4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD7A8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        func_800ADA8C(arg0, 0, &D_800DC2F4);
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC2E8;
        D_800DBCB8 = D_800DC2EC;
        D_800DBCBC = D_800DC2F0;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BD908(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC300;
        D_800DBCB8 = D_800DC304;
        D_800DBCBC = D_800DC308;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 1, &D_800DC30C);
    }
}

void func_800BDA64(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC318;
        D_800DBCB8 = D_800DC31C;
        D_800DBCBC = D_800DC320;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 0, &D_800DC324);
    }
}

void func_800BDBC0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC330;
        D_800DBCB8 = D_800DC334;
        D_800DBCBC = D_800DC338;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 1, &D_800DC33C);
    }
}

void func_800BDD1C(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC348;
        D_800DBCB8 = D_800DC34C;
        D_800DBCBC = D_800DC350;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 0, &D_800DC354);
    }
}

void func_800BDE78(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC360;
        D_800DBCB8 = D_800DC364;
        D_800DBCBC = D_800DC368;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 1, &D_800DC36C);
    }
}

void func_800BDFD4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADA8C(arg0, 0, &D_800DC378);
    }
}

void func_800BE008(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC384;
        D_800DBCB8 = D_800DC388;
        D_800DBCBC = D_800DC38C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE138(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADA8C(arg0, 2, &D_800DC3D8);
    }
}

void func_800BE16C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADA8C(arg0, 3, D_800DC408);
        func_800ADA8C(arg0, 0, D_800DC408 + 3);
    }
}

void func_800BE1C8(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC420;
        D_800DBCB8 = D_800DC424;
        D_800DBCBC = D_800DC428;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE2F8(s32 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        func_800ADA8C(arg0, 1, &D_800DC438);
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC42C;
        D_800DBCB8 = D_800DC430;
        D_800DBCBC = D_800DC434;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE458(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;
    s16 id;

    if (arg1 != 0) {
        id = arg0;
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC450;
        D_800DBCB8 = D_800DC454;
        D_800DBCBC = D_800DC458;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = id;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
        func_800ADA8C(arg0, 0, &D_800DC444);
    }
}

void func_800BE5B4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800ADA8C(arg0, 2, D_800DC45C);
        func_800ADA8C(arg0, 1, D_800DC45C + 3);
    }
}

void func_800BE610(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBCAC = 0x238;
        D_800DBCB4 = D_800DC474;
        D_800DBCB8 = D_800DC478;
        D_800DBCBC = D_800DC47C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBC90;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE740(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC5E4;
        D_800DBB98 = D_800DC5E8;
        D_800DBB9C = D_800DC5EC;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE870(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC5F0;
        D_800DBB98 = D_800DC5F4;
        D_800DBB9C = D_800DC5F8;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BE9A0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC618;
        D_800DBB98 = D_800DC61C;
        D_800DBB9C = D_800DC620;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BEAD0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC640;
        D_800DBB98 = D_800DC644;
        D_800DBB9C = D_800DC648;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BEC00(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC64C;
        D_800DBB98 = D_800DC650;
        D_800DBB9C = D_800DC654;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BED30(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC690;
        D_800DBB98 = D_800DC694;
        D_800DBB9C = D_800DC698;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BEE60(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC6EC;
        D_800DBB98 = D_800DC6F0;
        D_800DBB9C = D_800DC6F4;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BEF90(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC6F8;
        D_800DBB98 = D_800DC6FC;
        D_800DBB9C = D_800DC700;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BF0C0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC704;
        D_800DBB98 = D_800DC708;
        D_800DBB9C = D_800DC70C;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BF1F0(s16 arg0, s32 arg1) {
    SbSlotA *p;
    SbSlotA *s;
    s32 i;
    s32 n;

    if (arg1 != 0) {
        n = 0x1F;
        i = D_80100F30;
        D_800DBB8C = 0x98E;
        D_800DBB94 = D_800DC710;
        D_800DBB98 = D_800DC714;
        D_800DBB9C = D_800DC718;
        do {
            p = (SbSlotA *)((u8 *)&D_800FFDB0 + i * 0x8C);
            if (p->flag == 0) {
                D_80100F30 = (i + 1) & 0x1F;
                s = p;
                goto found;
            }
            i = (i + 1) & 0x1F;
        } while (--n != -1);
        s = NULL;
found:
        if (s != NULL) {
            s->flag = 1;
            s->unk1 = 0;
            s->unk2 = arg0;
            s->unk4 = D_800DBB70;
            s->unk6C = 0;
            s->unk70 = 0;
            s->unk74 = 0;
            s->unk78 = 0;
            s->unk84 = 0;
            s->unk86 = 0;
            s->unk88 = 0;
            s->unk8A = 0;
        }
    }
}

void func_800BF320(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 0, D_800DC970);
        func_800AD8F0(arg0, 0x600, 1, D_800DC970 + 3);
    }
}

void func_800BF384(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 0, D_800DC9A0);
        func_800AD8F0(arg0, 0x600, 1, D_800DC9A0 + 3);
    }
}

void func_800BF3E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 3, &D_800DCA00);
    }
}

void func_800BF420(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 2, &D_800DCA0C);
    }
}

void func_800BF458(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 1, D_800DCA48);
        func_800AD8F0(arg0, 0x600, 0, D_800DCA48 + 3);
    }
}

void func_800BF4BC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 3, &D_800DCA60);
    }
}

void func_800BF4F4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 3, &D_800DCA90);
    }
}

void func_800BF52C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 2, &D_800DCA9C);
    }
}

void func_800BF564(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD8F0(arg0, 0x600, 1, &D_800DCAA8);
    }
}

void func_800BF59C(s32 arg0, s32 arg1) {
    s32 i;
    s16 *p;
    s32 v;

    if (arg0 == D_8010281C) {
        i = (D_801027C8 - 0x3C) >> 1;
        if (i >= 0) {
            p = &D_800DB1E0;
            if ((u8)*p != 0xB && (D_800DB1EC - D_800DB1FC) >> 12 > D_800DCACC[i]) {
                v = D_800DB20C;
                *p = 0xB;
                if (v < 0) {
                    v = -v;
                }
                if (v <= 0x3FFFF) {
                    v = 0x40000;
                }
                D_800DB20C = v;
                func_800A1300(2, 0x10C, 0);
            }
        }
    }
}

void func_800BF670(s32 arg0, s32 arg1) {
    s32 i;
    s16 *p;
    s32 v;

    if (arg0 == D_8010281C) {
        i = (D_801027C8 - 0x30) >> 1;
        if (i >= 0) {
            p = &D_800DB1E0;
            if ((u8)*p != 0xB && (D_800DB1EC - D_800DB1FC) >> 12 > D_800DCACC[i]) {
                v = D_800DB20C;
                *p = 0xB;
                if (v < 0) {
                    v = -v;
                }
                if (v <= 0x3FFFF) {
                    v = 0x40000;
                }
                D_800DB20C = v;
                func_800A1300(2, 0x10C, 0);
            }
        }
    }
}

void func_800BF744(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800A1300(4, 0xCD, 0);
    }
}

void func_800BF770(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 0, D_800DCB08);
        func_800AD584(arg0, 0xA00, 2, D_800DCB08 + 4);
        func_800AD584(arg0, 0x400, 3, D_800DCB08 + 8);
    }
}

void func_800BF7E8(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0x800, 0, D_800DCB38);
        func_800AD584(arg0, 0x300, 2, D_800DCB38 + 4);
    }
}

void func_800BF84C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0xC00, 2, D_800DCB58);
        func_800AD584(arg0, 0, 1, D_800DCB58 + 4);
        func_800AD584(arg0, 0x700, 2, D_800DCB58 + 8);
    }
}

void func_800BF8C4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0x600, 2, D_800DCB88);
        func_800AD584(arg0, 0xC00, 2, D_800DCB88 + 4);
    }
}

void func_800BF928(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0x600, 2, D_800DCBA8);
        func_800AD584(arg0, 0xC00, 2, D_800DCBA8 + 4);
    }
}

void func_800BF98C(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0xE00, 0, D_800DCBC8);
        func_800AD584(arg0, 0x700, 0, D_800DCBC8 + 4);
        func_800AD584(arg0, 0x100, 0, D_800DCBC8 + 6);
        func_800AD584(arg0, 0x300, 0, D_800DCBC8 + 8);
    }
}

void func_800BFA18(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 2, D_800DCC08);
        func_800AD584(arg0, 0x800, 2, D_800DCC08 + 4);
        func_800AD584(arg0, 0x400, 3, D_800DCC08 + 8);
    }
}

void func_800BFA90(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 0, D_800DCC38);
        func_800AD584(arg0, 0x100, 2, D_800DCC38 + 4);
    }
}

void func_800BFAF4(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 0, D_800DCC58);
        func_800AD584(arg0, 0x500, 2, D_800DCC58 + 4);
    }
}

void func_800BFB58(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 0, D_800DCC78);
        func_800AD584(arg0, 0, 3, D_800DCC78 + 4);
    }
}

void func_800BFBBC(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 2, D_800DCC98);
        func_800AD584(arg0, 0xC00, 0, D_800DCC98 + 4);
    }
}

void func_800BFC20(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0x300, 2, D_800DCCB8);
        func_800AD584(arg0, 0xF00, 3, D_800DCCB8 + 4);
    }
}

void func_800BFC84(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 0, D_800DCCD8);
        func_800AD584(arg0, 0x400, 0, D_800DCCD8 + 4);
        func_800AD584(arg0, 0x800, 2, D_800DCCD8 + 8);
        func_800AD584(arg0, 0xC00, 2, D_800DCCD8 + 12);
    }
}

void func_800BFD10(s16 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_800AD584(arg0, 0, 1, D_800DCD18);
        func_800AD584(arg0, 0x200, 2, D_800DCD18 + 4);
    }
}

INCLUDE_RODATA("../asm/us/snobo/nonmatchings/text", D_800A0000);
