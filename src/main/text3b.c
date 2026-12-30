#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
s32 func_80017108(u8 *arg0, s32 arg1);
extern s32 D_80062E40;
void func_800197B8(u32 arg0);
void func_80017678(void);
extern u8 D_8009D302[];
extern M2C_UNK D_800730D0;
extern s16 D_80069548;

void func_8001AEE4(void) {
    s16 t;
    s32 i;

    for (i = 0; i < 11; i++) {
        if (D_800694E4[i] >= 0x65) {
            D_800694E4[i] = 0x64;
        }
    }
    if (D_800694E4[10] >= 0x21) {
        D_800694E4[10] = 0x20;
    }
    for (i = 0; i < 6; i++) {
        t = D_800694FC[i];
        if (!(t & 0x8000)) {
            D_800694FC[i] = t & 0xFF;
        }
    }
    D_80069536[3] = D_80069536[3] + D_80069536[3] * D_800694E4[0] / 100 + D_800694FC[0];
    D_80069536[4] = D_80069536[4] + D_80069536[4] * D_800694E4[1] / 100 + D_800694FC[1];
    D_80069536[5] = D_80069536[5] + D_80069536[5] * D_800694E4[2] / 100 + D_800694FC[2];
    D_80069536[6] = D_80069536[6] + D_80069536[6] * D_800694E4[3] / 100 + D_800694FC[3];
    D_80069536[7] = D_80069536[7] + D_80069536[7] * D_800694E4[4] / 100 + D_800694FC[4];
    D_80069536[8] = D_80069536[8] + D_80069536[8] * D_800694E4[5] / 100 + D_800694FC[5];
    D_80069536[13] = D_80069536[13] + D_80069536[13] * (s16)D_800694E4[8] / 100;
    D_80069548 += D_80069548 * D_800694E4[6] / 100;
    D_8006954A += D_8006954A * D_800694E4[7] / 100;
    D_80069536[14] = D_80069536[14] + D_80069536[14] * (s16)D_800694E4[9] / 100;
    if (D_80069536[3] >= 0x100) {
        D_80069536[3] = 0xFF;
    }
    if (D_80069536[4] >= 0x100) {
        D_80069536[4] = 0xFF;
    }
    if (D_80069536[5] >= 0x100) {
        D_80069536[5] = 0xFF;
    }
    if (D_80069536[6] >= 0x100) {
        D_80069536[6] = 0xFF;
    }
    if (D_80069536[7] >= 0x100) {
        D_80069536[7] = 0xFF;
    }
    if (D_80069536[8] >= 0x100) {
        D_80069536[8] = 0xFF;
    }
    if (D_80069536[13] >= 0x2710) {
        D_80069536[13] = 0x270F;
    }
    if (D_80069536[14] >= 0x3E8) {
        D_80069536[14] = 0x3E7;
    }
    if (D_80069536[3] < 0) {
        D_80069536[3] = 0;
    }
    if (D_80069536[4] < 0) {
        D_80069536[4] = 0;
    }
    if (D_80069536[5] < 0) {
        D_80069536[5] = 0;
    }
    if (D_80069536[6] < 0) {
        D_80069536[6] = 0;
    }
    if (D_80069536[7] < 0) {
        D_80069536[7] = 0;
    }
    if (D_80069536[8] < 0) {
        D_80069536[8] = 0;
    }
    if (D_80069536[13] < 0) {
        D_80069536[13] = 0;
    }
    if (D_80069536[14] < 0) {
        D_80069536[14] = 0;
    }
    *(u16 *)(D_80062E60 + 0xC) = D_80069536[11];
    *(u16 *)(D_80062E60 + 0xE) = D_80069536[12];
    D_80062E60[2] = D_80069536[3];
    D_80062E60[3] = D_80069536[4];
    D_80062E60[4] = D_80069536[5];
    D_80062E60[5] = D_80069536[6];
    D_80062E60[6] = D_80069536[7];
    D_80062E60[7] = D_80069536[8];
    *(u16 *)(D_80062E60 + 0x12) = D_80069536[13];
    *(u16 *)(D_80062E60 + 0x16) = D_80069536[14];
    D_80062E60[0] = D_800694E4[10];
    D_80062E60[1] = D_800694FA;
}

void func_8001B4A0(s32 arg0) {
    s32 s0;
    s32 a0;
    s32 a1;
    s32 v1;
    Obj1A *p;

    s0 = arg0 & 0xFF;
    a0 = func_8001AC9C(s0);
    a1 = D_800730DE[s0 * 0x14];
    if (D_80063020 == 0) {
        v1 = D_8006947C[a1];
        if (v1 != 0xFF) {
            D_8006947C[a1] = v1 + a0;
        }
        func_8001BD50((a1 - 0x38) & 0xFF, a1, a1);
        func_8001B834(3);
        if (D_80062E90 == 0) {
            D_80062E90 = 1;
        }
    } else {
        p = D_80062F7C;
        p->a = a1 - 0x38;
        p->b = a0;
        D_80062FFC = 2;
    }
}

void func_8001B570(void) {
    s32 a;
    s32 i;

    a = 0x1C0;
    i = 0x38;
    do {
        *(D_80062E60 + a + 0x10A) = D_8006947C[i];
        *(D_80062E60 + a + 0x10B) = D_8006948C[i];
        *(D_80062E60 + a + 0x10C) = D_8006949C[i];
        a += 8;
        i++;
    } while (a < 0x240);
}

void func_8001B5E4(s32 arg0) {
    ObjSlots *obj;
    u8 *p;
    s32 id;
    s32 cnt;
    s32 i;
    s32 v;

    id = arg0 & 0xFF;
    cnt = func_8001AC9C(id);
    if (D_80063020 == 0) {
        for (i = cnt - 1; i >= 0; i--) {
            p = D_800730DE + id * 0x14;
            v = p[i];
            if (v != 0xFF) {
                func_8001BCE8(v);
            }
        }
        func_8001B834(2);
        if (D_80062E8C == 0) {
            D_80062E8C = 1;
        }
    } else {
        obj = (ObjSlots *) D_80062F7C;
        p = D_800730DE + id * 0x14;
        for (i = 0; i < 5; i++) {
            obj->e[i].a = p[i];
            obj->e[i].b = 0;
        }
        for (i = 0; i < cnt; i++) {
            obj->e[i].b = 1;
        }
        D_80062FFC = 1;
    }
}

void func_8001B704(s32 arg0, u32 arg1)
{
  s32 temp_a2;
  s32 temp_s0;
  s32 var_a0;
  u8 *new_var;
  s32 var_v0;
  u8 *var_a1;
  u8 *var_v1;
  u8 temp_v0;
  temp_s0 = arg0 & 0xFF;
  temp_a2 = func_8001AC9C(temp_s0);
  if (D_80063020 == 0)
  {
    var_a0 = temp_a2 - 1;
    if (var_a0 >= 0)
    {
      s32 ff = 0xFF;
      u8 *p = (temp_s0 * 0x14) + D_800730DE;
      var_v1 = (u8 *)(var_a0 + (s32)p);
      while (var_a0 >= 0 && *var_v1 == ff) { var_a0--; var_v1--; }

    }
    new_var = ((arg0 & 0xFF) * 0x14) + D_800730DE;
    func_8001B834((s32) (*(new_var + var_a0)));
    return;
  }
  var_a0 = 0;
  {
    Obj1A *q = D_80062F7C;
    var_a1 = (temp_s0 * 0x14) + D_800730DE;
    do
    {
      temp_v0 = *var_a1;
      var_a1 += 1;
      ((u8 *) q)[(var_a0 * 2) + 0x1B] = 0;
      ((u8 *) q)[(var_a0 * 2) + 0x1A] = temp_v0;
      var_a0 += 1;
    }
    while (var_a0 < 5);
    if (((u8 *) q)[1] == temp_a2) {
      var_v0 = temp_a2 - 2;
    } else {
      var_v0 = temp_a2 - 1;
    }
    { u8 *r = (u8 *)q + (var_v0 * 2); r[0x1B] = 1; }
    D_80062FFC = 3;
  }
}

s32 func_8001B834(s32 arg0) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (D_80069508[i].a == (arg0 & 0xFF)) {
            return i;
        }
    }
    D_80069508[D_80062E64++].a = arg0;
    return D_80062E64 - 1;
}

void func_8001B8A8(void) {
    s32 i;
    s32 found;

    found = 0;
    for (i = 0; i < 16; i++) {
        if (D_80069508[i].a == 0x11) {
            found = 1;
            break;
        }
    }
    for (i = 0; i < 16; i++) {
        if (found == 1) {
            if (D_80069508[i].a == 5) {
                D_80069508[i].a = 0xFF;
            }
        }
    }
}

void func_8001B944(void) {
    s32 i;
    s32 n;

    D_80062E7C = 0;
    D_80062E80 = 0;
    func_8001B8A8();
    for (i = 0; i < 16; i++) {
        if (D_80069508[i].a != 0xFF) {
            if (D_80069508[i].a == 2 && D_80062E8C == 2) {
                D_80069508[i].a = 0x15;
            }
            if (D_80069508[i].a == 3 && D_80062E90 == 2) {
                D_80069508[i].a = 0x16;
            }
            func_8001BB30(D_80069508[i].a, func_8001BA54(D_80069508[i].a));
            D_80062E7C++;
        }
    }
    n = D_80062E7C;
    D_80062E60[0x21] = (n - 1) / 4 + 1;
}

s32 func_8001BA54(s32 arg0) {
    s32 i;
    u8 *p;

    if (arg0 == 24) { return 0; }
    if (arg0 == 25) { return 0; }
    if (arg0 == 26) { return 0; }
    if (arg0 == 27) { return 0; }
    if (arg0 == 1) { return 0; }
    if (arg0 == 4) { return 3; }
    if (arg0 == 23) { return 3; }
    if (arg0 == 2) { return 1; }
    if (arg0 == 21) { return 1; }
    if (arg0 == 3) { return 2; }
    if (arg0 == 22) { return 2; }
    if (D_80062E8C == 0) {
        D_80062E8C = 1;
        return 1;
    }
    if (D_80062E90 == 0) {
        D_80062E90 = 1;
        return 2;
    }
    p = D_80062E60 + 0x18;
    for (i = 4; i < 0x10; i++) {
        if (p[0x4C] == 0xFF) {
            return i;
        }
        p += 6;
    }

}

void func_8001BB30(u8 arg0, u8 arg1) {
    s32 i;

    ((Obj4C *) D_80062E60)->e[arg1].a = arg0;
    ((Obj4C *) D_80062E60)->e[arg1].d = 0;
    ((Obj4C *) D_80062E60)->e[arg1].b = D_800707C4[arg0].a;
    ((Obj4C *) D_80062E60)->e[arg1].c = D_800707C4[arg0].b;
    for (i = 0; i < 16; i++) {
        if (arg0 == D_80069508[i].a) {
            ((Obj4C *) D_80062E60)->e[arg1].e = D_80069508[i].b;
            ((Obj4C *) D_80062E60)->e[arg1].f = D_80069508[i].c;
            return;
        }
    }
}

void func_8001BC18(void) {
    s32 i;

    for (i = 0; i < 0x38; i++) {
        func_8001BD50(D_80069554[i].id, i, D_80069554[i].id);
        ((Obj10A *) D_80062E60)->e[i].a = D_80069554[i].unk1;
        ((Obj10A *) D_80062E60)->e[i].b = D_80069554[i].unk2;
        ((Obj10A *) D_80062E60)->e[i].c = D_80069554[i].unk3;
        ((Obj10A *) D_80062E60)->e[i].f = D_80069554[i].unk4;
    }
}

void func_8001BCE8(u8 id) {
    s32 i;

    for (i = 0; i < 0x38; i++) {
        if (D_80069554[i].id == id) {
            return;
        }
    }
    D_80069554[D_80062E68++].id = id;
}

void func_8001BD50(u8 arg0, u8 arg1, u8 arg2) {
    s32 a;
    s32 b;

    a = arg1 * 8;
    b = arg2 * 0x1C;
    *(D_80062E60 + a + 0x108) = arg0;
    *(D_80062E60 + a + 0x109) = D_800708C8[b];
    *(D_80062E60 + a + 0x10D) = D_800708D0[b];
}
