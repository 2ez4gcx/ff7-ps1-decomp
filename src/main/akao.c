#include "common.h"
#include "main/decls.h"

/* Declared here otherwise than in the other files (tools/work.py). */
extern s32 D_8009D264;
extern s8 D_800716CC;
extern s8 D_800716D4;
extern s8 D_80071E30;
extern s8 D_80071E34;
extern u8 D_8009AC2D;
extern s32 D_8009D268;
extern u8 D_8009D391[];
extern u8 D_8009D5F0;
M2C_UNK func_80043F6C(Rect16 *, M2C_UNK, M2C_UNK, M2C_UNK);
u32 func_80030234(void);
s32 func_800354CC(void);
s32 func_8002DF88(AkaoReq *cmd);
M2C_UNK func_80039644(s32, s32);
M2C_UNK func_800396C0(s32, s32);
s32 func_80034FC8(s32 arg0, s32 arg1);
extern u16 D_8009A000;
extern volatile s32 D_8009A004;
extern volatile s32 D_8009A008;
extern s32 *D_80083270;
s32 func_8002DA7C(void);
extern volatile s32 D_8009A00C;
extern volatile s32 D_8009A010;
extern volatile s32 D_8009A014;
void func_80034BB0(s32 *arg0, u8 *arg1);
s32 func_80036244(u16 *arg0, s32 arg1);
extern u8 *D_8003623C;
extern void *D_80036240;

void func_80029A50(void) {
    func_80038FEC(0);
    func_80038A84(0);
    func_80038C04(0);
    func_80038C6C(0, D_80062F00);
    if (D_80062F00 & 0x10000) {
        D_80097768 = 0x1FF93;
    }
    if (D_80062F00 & 0x20000) {
        D_80097870 = 0x1FF93;
    }
    D_80062F00 = 0;
    func_80030038();
    func_80030148();
    func_8002FF4C();
}

void func_80029AF0(s32 arg0) {
    s32 *p;

    func_80029A50();
    p = &D_8009C564;
    func_800387FC(p);
    if (D_8009C568 != arg0) {
        D_8009A140 = arg0;
        func_80037C40(0);
        D_8009C568 = arg0 | 0x100;
        *p = 1;
        func_80037E1C(p);
        func_80037C40(1);
    }
}

void func_80029B78(u8 *sequence, s32 size) {
    u32 *src;
    u32 *dst;
    u32 n;

    src = (u32 *)sequence;
    n = (u32)size >> 2;
    dst = D_80083580;
    while (n != 0) {
        n--;
        *dst++ = *src++;
    }
}

void func_80029BAC(AkaoChannel *ch, u8 *sequence) {
    ch->addr = sequence;
    ch->unk2C = 0x78;
    func_80031820(ch, 5);
    M2C_FIELD(ch, s16 *, 0x66) = 2;
    ch->unkCE = 0;
    ch->unkCC = 0;
    ch->unk6C = 0;
    ch->unk34 = 0;
    ch->unkD2 = 0;
    ch->unkC4 = 0;
    ch->unkC2 = 0;
    ch->unk64 = 0;
    ch->unk44 = 0x32000000;
    ch->unk5C = 0;
    ch->unk38 = 0;
    ch->unkB8 = 0;
    ch->unk6E = 0;
    ch->unkDA = 0;
    ch->unk9E = 0;
    ch->unk90 = 0;
    ch->unk7E = 0;
    ch->unkA0 = 0;
    ch->unk92 = 0;
    ch->unk80 = 0;
    ch->unkA6 = 0;
    ch->unkA4 = 0;
}

/* Start the song whose sequence is in D_80083580: set up the channels it
 * uses and the song's own state. */
void akao_song_start(void) {
    u32 *seq;
    AkaoChannel *ch;
    u32 mask;
    u32 bit;
    s32 active;
    u16 offset;

    seq = D_80083580;
    mask = *seq++ & 0xFFFFFF;
    ch = D_80096608;
    D_8009A114 |= 0xFFFFFF;
    D_8009A108 = mask;
    bit = 1;
    while (mask != 0) {
        if (mask & bit) {
            offset = *(u16 *)seq;
            seq = (u32 *)((u16 *)seq + 1);
            mask ^= bit;
            ch->addr = (u8 *)seq + offset;
            ch->unk56 = 0x103;
            ch->unk2C = 0x7F;
            func_80031820(ch, 0x14);
            ch->unk44 = 0x3FFF0000;
            ch->unkC6 = 0x4000;
            ch->unk60 = 0x4000;
            ch->start = (u8 *)D_80083580;
            ch->unkCE = 0;
            ch->unkCC = 0;
            ch->unk34 = 0;
            ch->unkD2 = 0;
            ch->unk64 = 0;
            ch->unk6C = 0;
            ch->unkC4 = 0;
            ch->unkC2 = 0;
            ch->unk5E = 0;
            ch->unk5C = 0;
            ch->unk62 = 0;
            ch->unk6C = 0;
            ch->unk38 = 0;
            ch->unkB8 = 0;
            ch->unk6E = 0;
            ch->unkDA = 0;
            ch->unk9E = 0;
            ch->unk90 = 0;
            ch->unk7E = 0;
            ch->unkA0 = 0;
            ch->unk92 = 0;
            ch->unk80 = 0;
            ch->unkA6 = 0;
            ch->unkA4 = 0;
        }
        ch++;
        bit <<= 1;
    }
    D_8009A11C = 0xFFFF0000;
    D_8009A124 = 1;
    D_8009A14C = 0;
    D_8009A144 = 0;
    D_8009A154 = 0;
    D_8009A148 = 0;
    D_8009A13C = 0;
    D_8009A160 = 0;
    D_8009A15E = 0;
    D_8009A15C = 0;
    D_8009A162 = 0;
    D_8009A130 = 0;
    D_8009A134 = 0;
    D_8009A138 = 0;
    D_8009A152 = 0;
    D_8009A150 = 0;
    D_8009A158 = 0;
    D_8009A110 = 0;
    D_8009A10C = 0;
    D_8009A12C = 0;
    D_8009A128 = 0;
    if (D_80062FF8 & 1) {
        active = D_8009A108;
        D_8009A108 = 0;
        D_8009A118 = active;
    }
    func_8002FF4C();
    func_80030038();
    func_80030148();
}

void func_80029E98(void) {
    AkaoChannel *ch;
    s32 temp_v0;
    s32 temp_v1;
    s32 mask;
    s32 bit;

    mask = D_8009A108;
    if (mask != 0) {
        ch = D_80096608;
        bit = 1;
        temp_v0 = D_8009A128;
        temp_v1 = D_8009A12C;
        D_8009A12C = 0;
        D_8009A128 = 0;
        D_8009A110 = 0;
        D_8009A10C = 0;
        mask |= temp_v0 | temp_v1;
        D_8009A108 = mask;
        D_8009A114 |= mask;
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unk56 = 0x204;
                ch->addr = (u8 *) D_80049C40;
            }
            bit *= 2;
            ch++;
        } while (mask != 0);
    }
}

void func_80029F44(void) {
    s32 mask;
    s32 bit;
    AkaoChannel *ch;
    s32 *p;

    mask = D_8009A108;
    if (mask != 0) {
        ch = D_80096608;
        bit = 1;
        mask |= D_8009A128 | D_8009A12C;
        D_8009A10C = D_8009A110 = D_8009A128 = D_8009A12C = 0;
        D_8009A108 = mask;
        D_8009A114 |= mask;
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unk56 = 0x204;
                ch->addr = (u8 *)D_80049C40;
            }
            bit *= 2;
            ch++;
        } while (mask != 0);
    }
    p = &D_8009A168;
    mask = *p;
    if (mask != 0) {
        ch = (AkaoChannel *)&D_80097EC8;
        bit = 1;
        mask |= D_8009A188 | D_8009A18C;
        D_8009A16C = D_8009A170 = D_8009A188 = D_8009A18C = 0;
        *p = mask;
        D_8009A174 |= mask;
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unk56 = 0x204;
                ch->addr = (u8 *)D_80049C40;
            }
            bit *= 2;
            ch++;
        } while (mask != 0);
    }
}

/* Start a sound effect on channels `channel` and `channel` + 1 (32 and up),
 * one for each sequence it has (akao_sfx_lookup); `pan` 0-127. */
void akao_sfx_start(u16 pan, u16 channel, u8 *first, u8 *second) {
    AkaoChannel *ch;
    u32 voices;
    u32 active;
    s32 shift;
    u32 *playing;

    voices = 0;
    pan = (pan & 0x7F) << 8;
    ch = &D_80096608[channel];
    ch[0].unk56 = 0x101;
    ch[1].unk56 = 0x101;
    ch[0].addr = (u8 *)D_80049C40;
    ch[1].addr = (u8 *)D_80049C40;
    ch[0].unk54 = 1;
    ch[1].unk54 = 1;
    ch[0].unk50 = -1;
    ch[1].unk50 = -1;
    if (first != NULL) {
        voices = 1;
        func_80029BAC(ch, first);
        ch->unk60 = pan;
        ch->unk62 = 0;
    }
    ch++;
    if (second != NULL) {
        voices |= 2;
        func_80029BAC(ch, second);
        ch->unk60 = pan;
        ch->unk62 = 0;
    }
    shift = channel - 0x20;
    voices <<= shift;
    playing = &D_80099FCC;
    active = voices | *playing;
    voices = (3 << shift) & active;
    *playing = active;
    D_80099FD8 |= voices;
    voices = ~voices;
    D_80099FD0 &= voices;
    D_80099FD4 &= voices;
    D_80099FEC &= voices;
    D_80099FF0 &= voices;
    D_80099FF4 &= voices;
    if (D_80062FF8 & 2) {
        voices = active;
        if (D_80099E0C == 2) {
            *playing = voices & 0xC00000;
            voices &= 0xFF3FFFFF;
        } else {
            *playing = 0;
        }
        D_80099FDC |= voices;
    }
    func_8002FF4C();
    func_80030038();
    func_80030148();
}

/* A menu sound: channels 54 and 55. */
#ifndef NON_MATCHING
void akao_menu_sfx_start(u8 *first, u8 *second) {
    s32 mask;
    AkaoChannel *ch;
    u32 *p;

    mask = 0;
    ch = &D_80099DB8;
    D_80099E0E = 0x101;
    D_80099F16 = 0x101;
    ch->addr = (u8 *)D_80049C40;
    D_80099EC0 = D_80049C40;
    D_80099E0C = 2;
    D_80099F14 = 2;
    D_80099E08 = -1;
    D_80099F10 = -1;
    if (first != 0) {
        mask = 1;
        func_80029BAC(ch, first);
        D_80099E18 = 0x4000;
        D_80099E1A = 0;
    }
    if (second != 0) {
        mask |= 2;
        ch = ch + 1;
        func_80029BAC(ch, second);
        D_80099F20 = 0x4000;
        D_80099F22 = 0;
    }
    mask = mask << 0x16;
    p = &D_80099FCC;
    *p |= mask;
    mask = 0xC00000;
    D_80099FD8 |= mask;
    mask = 0xFF3FFFFF;
    D_80099FD0 &= mask;
    D_80099FD4 &= mask;
    D_80099FEC &= mask;
    D_80099FF0 &= mask;
    D_80099FF4 &= mask;
    func_8002FF4C();
    func_80030038();
    func_80030148();
    D_80099FDC &= mask;
}
#else
/* Matches but for four instructions: GCC loads 0x101 before the channel
 * pointer, the game after it. */
void akao_menu_sfx_start(u8 *first, u8 *second) {
    AkaoChannel *ch;
    u32 voices;
    u32 *playing;

    ch = &D_80096608[54];
    ch[0].unk56 = 0x101;
    ch[1].unk56 = 0x101;
    ch[0].addr = (u8 *)D_80049C40;
    ch[1].addr = (u8 *)D_80049C40;
    ch[0].unk54 = 2;
    ch[1].unk54 = 2;
    ch[0].unk50 = -1;
    ch[1].unk50 = -1;
    voices = 0;
    if (first != NULL) {
        voices = 1;
        func_80029BAC(&ch[0], first);
        ch[0].unk60 = 0x4000;
        ch[0].unk62 = 0;
    }
    if (second != NULL) {
        voices |= 2;
        func_80029BAC(&ch[1], second);
        ch[1].unk60 = 0x4000;
        ch[1].unk62 = 0;
    }
    playing = &D_80099FCC;
    voices <<= 22;
    *playing |= voices;
    voices = 0xC00000;
    D_80099FD8 |= voices;
    voices = ~voices;
    D_80099FD0 &= voices;
    D_80099FD4 &= voices;
    D_80099FEC &= voices;
    D_80099FF0 &= voices;
    D_80099FF4 &= voices;
    func_8002FF4C();
    func_80030038();
    func_80030148();
    D_80099FDC &= voices;
}
#endif

void func_8002A43C(void) {
    AkaoChannel *ch;
    u16 i;

    ch = &D_80099788;
    for (i = 0x30; i < 0x38; i++) {
        if (ch->unk54 != 2) {
            ch->unk56 = 0x204;
            ch->addr = (u8 *)D_80049C40;
        }
        ch++;
    }
    if (D_80099E0C == 2) {
        D_80099FD0 &= 0xC00000;
        D_80099FD4 &= 0xC00000;
        D_80099FD8 &= 0xFF3FFFFF & D_80099FCC;
    } else {
        D_80099FD8 = D_80099FCC;
        D_80099FD0 = 0;
        D_80099FD4 = 0;
    }
}

void func_8002A510(u16 arg0, s32 arg1) {
    AkaoChannel *ch;
    u16 n;
    s32 m;
    s32 t;

    ch = &D_80099890[arg0];
    n = arg1 * 2;
    switch ((u16)arg1) {
    case 1:
        m = 3 << (arg0 + 0x10);
        D_80099FD0 &= ~m;
        D_80099FD4 &= ~m;
        D_80099FD8 |= m;
        break;
    case 2:
        D_80099FD0 &= 0xFFC3FFFF;
        D_80099FD4 &= 0xFFC3FFFF;
        D_80099FD8 |= 0x3C0000;
        break;
    case 3:
        D_80099FD0 &= 0xFFC0FFFF;
        D_80099FD4 &= 0xFFC0FFFF;
        D_80099FD8 |= 0x3F0000;
        break;
    case 4:
        D_80099FD0 &= 0xFF00FFFF;
        D_80099FD4 &= 0xFF00FFFF;
        D_80099FD8 |= 0xFF0000;
        break;
    }
    while (n != 0) {
        ch->unk56 = 0x204;
        ch->addr = (u8 *)D_80049C40;
        n--;
        ch--;
    }
}

/* The two sequences of sound effect `id` (NULL where it has none). */
void akao_sfx_lookup(u8 **first, u8 **second, u16 id) {
    u16 index = (id & 0x3FF) * 2;
    u16 offset;
    u8 *seq;

    offset = D_80062F74[index];
    if (offset != 0xFFFF) {
        seq = D_80062F84 + offset;
    } else {
        seq = 0;
    }
    index++;
    *first = seq;
    offset = D_80062F74[index];
    if (offset != 0xFFFF) {
        seq = D_80062F84 + offset;
    } else {
        seq = 0;
    }
    *second = seq;
}

void func_8002A748(void) {
    AkaoChannel *ch;
    s32 bit;
    s32 mask;

    ch = D_80096608;
    mask = D_8009A108;
    if (mask != 0) {
        bit = 1;
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unkE0 |= 3;
            }
            ch++;
            bit <<= 1;
        } while (mask != 0);
    }
}

void func_8002A798(void) {
    AkaoChannel *ch;
    u32 mask;
    u32 bit;

    mask = D_80099FCC;
    ch = &D_80096608[48];
    if (mask != 0) {
        bit = 0x10000;
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unkE0 |= 3;
            }
            ch++;
            bit <<= 1;
        } while (mask != 0);
    }
}

void func_8002A7E8(void) {
    AkaoChannel *q;
    s32 bit;
    s32 mask;
    s32 one;
    s32 flags;
    s32 m;

    mask = (D_8009A108 | D_8009A128) & (~(D_80099FCC | D_80062F00));
    if (mask != 0) {
        bit = 1;
        one = 1;
        q = D_80096608;
        D_8009A10C = D_8009A110;
        do {
            if (mask & bit) {
                if (func_80038E70(bit) == one) {
                    flags = q->unk38;
                    if (flags & 0x200) {
                        q->unk38 = flags | 0x400;
                    }
                    goto yes;
                }
                if (((q->unk38 & 0x600) == 0x600) && (((~(D_80099FCC | D_80062F00)) & (m = one << *(s32 *)((u8 *)q + 0x28))) != 0) && (func_80038E70(m) == one)) {
                    yes:
                    D_8009A10C |= bit;
                } else {
                    D_8009A10C &= ~bit;
                    D_8009A110 &= ~bit;
                }
                mask ^= bit;
            }
            q++;
            bit *= 2;
        } while (mask != 0);
    }
}

void func_8002A958(void) {
    AkaoChannel *ch;
    AkaoChannel *q;
    u32 *p;
    u32 *p0;
    u32 mask;
    s32 bit;

    p0 = &D_80099FCC;
    mask = *p0;
    bit = 0x10000;
    if (mask != 0) {
        ch = &D_80099788;
        p = &D_80099FCC;
        q = (AkaoChannel *)&D_80099788.unk54;
        D_80099FD0 = D_80099FD4;
        do {
            if (mask & bit) {
                if ((func_80031A70(&ch->addr) & 0xFF) == 0xCA) {
                    if (func_80038E70(bit) == 1) {
                        D_80099FD0 |= bit;
                    } else {
                        D_80099FD0 &= ~bit;
                        D_80099FD4 &= ~bit;
                    }
                    M2C_FIELD(q, s32 *, 0x8C) = 0x1FF93;
                } else {
                    if (*(u16 *)q != 2) {
                        *p &= ~bit;
                        D_80099FD0 &= ~bit;
                        D_80099FD4 &= ~bit;
                    }
                }
                mask ^= bit;
            }
            q++;
            ch++;
            bit *= 2;
        } while (mask != 0);
    }
}

/* Carry on with the song slot `slot` kept (akao_cmd_song_push): its state
 * and channels come back, the channels it does not use are silenced. */
void akao_song_resume(u16 slot) {
    u32 *from;
    u32 *to;
    u16 n;
    AkaoChannel *ch;
    u32 mask;
    u32 bit;
    s32 active;

    D_8009A104[0].active = D_80083334[slot].active;
    D_8009A104[0].unk8 = D_80083334[slot].unk8;
    D_8009A104[0].unkC = D_80083334[slot].unkC;
    D_8009A104[0].unk18 = D_80083334[slot].unk18;
    D_8009A104[0].unk1C = D_80083334[slot].unk1C;
    D_8009A104[0].unk48 = D_80083334[slot].unk48;
    D_8009A104[0].unk20 = D_80083334[slot].unk20;
    D_8009A104[0].unk24 = D_80083334[slot].unk24;
    D_8009A104[0].unk28 = D_80083334[slot].unk28;
    D_8009A104[0].id = D_80083334[slot].id;
    D_8009A104[0].unk4C = D_80083334[slot].unk4C;
    D_8009A104[0].unk4E = D_80083334[slot].unk4E;
    D_8009A104[0].unk40 = D_80083334[slot].unk40;
    D_8009A104[0].unk44 = D_80083334[slot].unk44;
    D_8009A104[0].unk50 = D_80083334[slot].unk50;
    D_8009A104[0].unk52 = D_80083334[slot].unk52;
    D_8009A104[0].unk2C = D_80083334[slot].unk2C;
    D_8009A104[0].unk30 = D_80083334[slot].unk30;
    D_8009A104[0].unk34 = D_80083334[slot].unk34;
    D_8009A104[0].unk54 = D_80083334[slot].unk54;
    D_8009A104[0].unk38 = D_80083334[slot].unk38;
    D_8009A104[0].unk56 = D_80083334[slot].unk56;
    D_8009A104[0].unk58 = D_80083334[slot].unk58;
    D_8009A104[0].unk5A = D_80083334[slot].unk5A;
    D_8009A104[0].unk5C = D_80083334[slot].unk5C - 2;
    D_8009A104[0].unk5E = D_80083334[slot].unk5E;
    D_8009A104[0].unk38 |= 0x80;
    from = (u32 *)D_8007EC10[1];
    if (slot == 0) {
        from = (u32 *)D_8007EC10[0];
    }
    to = (u32 *)D_80096608;
    n = 0x630;
    do {
        n--;
        *to++ = *from++;
    } while (n);
    mask = D_8009A108;
    if (mask != 0) {
        ch = D_80096608;
        bit = 1;
        for (n = 24; n != 0; n--, ch++, bit <<= 1) {
            if (!(mask & bit)) {
                ch->unk56 = 0x204;
                ch->addr = (u8 *)D_80049C40;
            }
        }
    }
    mask |= D_8009A128;
    D_8009A114 = ~D_8009A10C & 0xFFFFFF;
    ch = D_80096608;
    bit = 1;
    while (mask != 0) {
        if (mask & bit) {
            mask ^= bit;
            ch->unk56 += 0x202;
            ch->unkE0 |= 0x1FF93;
        }
        ch++;
        bit <<= 1;
    }
    func_8002FF4C();
    func_80030038();
    func_80030148();
    if (D_80062F44 == 0 && D_8009C5A8 == 0) {
        D_80062F2C = (D_80062F5C - 0xA0000) / 60;
        D_80062F44 = 60;
        D_80062F5C = 0xA0000;
    }
    D_80083334[slot].id = 0;
    if (D_80062FF8 & 1) {
        active = D_8009A108;
        D_8009A108 = 0;
        D_8009A118 = active;
    }
}

void func_8002AFB8(void) {
    s32 *p;
    s32 *q;
    u16 k;
    u16 i;
    u16 n;
    s32 f;
    AkaoChannel *c;

    k = 0x630;
    p = (s32 *)D_80096608;
    q = (s32 *)(D_80096608 + 0x18);
    do {
        k--;
        *q++ = *p++;
    } while (k != 0);
    k = 0x18;
    p = (s32 *)D_8009A104;
    q = (s32 *)&D_8009A104[1];
    do {
        k--;
        *q++ = *p++;
    } while (k != 0);
    p = (s32 *)D_80083580;
    q = (s32 *)D_80083580 + 0xC00;
    k = 0xC00;
    do {
        k--;
        *q++ = *p++;
    } while (k != 0);
    c = (AkaoChannel *)&D_80097EC8;
    k = 0x18;
    do {
        k--;
        c->addr += 0x3000;
        M2C_SFIELD(c, s32 *, 0x14) += 0x3000;
        M2C_SFIELD(c, s32 *, 0x4) += 0x3000;
        M2C_SFIELD(c, s32 *, 0x8) += 0x3000;
        M2C_SFIELD(c, s32 *, 0xC) += 0x3000;
        M2C_SFIELD(c, s32 *, 0x10) += 0x3000;
        M2C_SFIELD(c, s32 *, 0x24) += 0x18;
        c++;
    } while (k != 0);
    k = 0;
    n = 0x18;
    do {
        D_8009C5A0[k].a = 0x7F8000;
        D_8009C5A0[k].b = -(0x7F8000 / (D_80062FC8 * n));
        D_8009C5A0[k].c = n * D_80062FC8;
        k++;
        n--;
    } while (k < 0x18);
    D_80062F68 = 0xFFFFFF;
    D_80062FF8 &= ~0x100;
}

void func_8002B1A8(AkaoChannel *from, AkaoChannel *to, AkaoSong *song_from, AkaoSong *song_to) {
    s32 *src = (s32 *)from;
    s32 *dst = (s32 *)to;
    s32 *src2 = (s32 *)song_from;
    s32 *dst2 = (s32 *)song_to;
    u16 n;

    n = 0x630;
    do {
        n--;
        *dst++ = *src++;
    } while (n);
    n = 0x18;
    do {
        n--;
        *dst2++ = *src2++;
    } while (n);
}

/* Command 0x10: load a song and play it, or carry on with it where a slot kept it. */
void akao_cmd_song_play(AkaoCommand *cmd) {
    func_80029B78(cmd->sequence, cmd->size);
    if (D_8009A14E == 0xE) {
        func_8002A7E8();
        func_8002B1A8(D_80096608, D_8007EC10[1], &D_8009A104[0], &D_80083334[1]);
    }
    func_80029E98();
    if (D_80083334[0].id != 0 && D_80083334[0].id == cmd->song) {
        akao_song_resume(0);
    } else if (D_80083334[1].id != 0 && D_80083334[1].id == cmd->song) {
        akao_song_resume(1);
    } else {
        akao_song_start();
    }
    D_8009A14E = cmd->song;
}

/* Command 0x14: keep the song playing in a slot (1 for song 0xE, else 0), then play a new one. */
void akao_cmd_song_push(AkaoCommand *cmd) {
    AkaoSong *song;

    func_80029B78(cmd->sequence, cmd->size);
    func_8002A7E8();
    song = &D_8009A104[0];
    if (D_8009A14E != 0) {
        if (D_8009A14E == 0xE) {
            func_8002B1A8(D_80096608, D_8007EC10[1], song, &D_80083334[1]);
        } else {
            func_8002B1A8(D_80096608, D_8007EC10[0], song, &D_80083334[0]);
        }
    }
    func_80029E98();
    akao_song_start();
    D_8009A14E = cmd->song;
}

/* Command 0x15: bring back the song a slot kept, keeping the one playing in its place. */
void akao_cmd_song_pop(AkaoCommand *cmd) {
    AkaoSong *song;

    D_80062FF8 &= ~0x100;
    func_80029B78(cmd->sequence, cmd->size);
    func_8002A7E8();
    if (D_80083334[0].id == cmd->song) {
        func_8002B1A8(D_80096608, &D_80096608[24], &D_8009A104[0], &D_8009A104[1]);
        func_80029E98();
        akao_song_resume(0);
        if (D_8009A1AE == 0xE) {
            func_8002B1A8(&D_80096608[24], D_8007EC10[1], &D_8009A104[1], &D_80083334[1]);
        } else {
            func_8002B1A8(&D_80096608[24], D_8007EC10[0], &D_8009A104[1], &D_80083334[0]);
        }
    } else if (D_80083334[1].id == cmd->song) {
        func_8002B1A8(D_80096608, &D_80096608[24], &D_8009A104[0], &D_8009A104[1]);
        func_80029E98();
        akao_song_resume(1);
        if (D_8009A1AE == 0xE) {
            func_8002B1A8(&D_80096608[24], D_8007EC10[1], &D_8009A104[1], &D_80083334[1]);
        } else {
            func_8002B1A8(&D_80096608[24], D_8007EC10[0], &D_8009A104[1], &D_80083334[0]);
        }
    } else {
        song = &D_8009A104[0];
        if (D_8009A14E != 0) {
            if (D_8009A14E == 0xE) {
                func_8002B1A8(D_80096608, D_8007EC10[1], song, &D_80083334[1]);
            } else {
                func_8002B1A8(D_80096608, D_8007EC10[0], song, &D_80083334[0]);
            }
        }
        func_80029E98();
        akao_song_start();
    }
    D_8009A104[1].unk28 = 0;
    D_8009A104[1].unk24 = 0;
    D_8009A104[1].active = 0;
    D_8009A14E = cmd->song;
}

void func_8002B5A8(AkaoCommand *arg0) {
    u16 var_v1;

    if (D_8009A14E != 0) {
        var_v1 = 0x10;
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            var_v1 = (u16) M2C_FIELD(arg0, s32 *, 0x10);
        }
        D_80062FC8 = var_v1;
        func_8002AFB8();
    }
    akao_cmd_song_play(arg0);
}

void func_8002B608(AkaoCommand *arg0) {
    u16 var_v1;

    if (D_8009A14E != 0) {
        var_v1 = 0x10;
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            var_v1 = (u16) M2C_FIELD(arg0, s32 *, 0x10);
        }
        D_80062FC8 = var_v1;
        func_8002AFB8();
    }
    akao_cmd_song_push(arg0);
}

void func_8002B668(void *arg0) {
    func_8002A510(4, 1);
    akao_sfx_start(0x40U, 0x34U, M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(arg0, u8 **, 8));
}

void func_8002B6AC(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(4, 2);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x32U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0xC));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x34U, sp10, sp14);
}

void func_8002B730(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(4, 3);
    func_80029A50();
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x30U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0xC));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x32U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0x10));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x34U, sp10, sp14);
}

void func_8002B7E0(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(6, 4);
    func_80029A50();
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x30U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0xC));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x32U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0x10));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x34U, sp10, sp14);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 0x14));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x36U, sp10, sp14);
}

void func_8002B8B4(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(6, 1);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 4));
    akao_menu_sfx_start(sp10, sp14);
}

void func_8002B904(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(4, 1);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x34U, sp10, sp14);
}

void func_8002B958(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(2, 1);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x32U, sp10, sp14);
}

void func_8002B9AC(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(0, 1);
    func_80029A50();
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x30U, sp10, sp14);
}

void func_8002BA08(void *arg0) {
    u8 *sp10;
    u8 *sp14;

    func_8002A510(6, 1);
    akao_sfx_lookup(&sp10, &sp14, M2C_FIELD(arg0, u16 *, 8));
    akao_sfx_start(M2C_FIELD(arg0, u16 *, 4), 0x36U, sp10, sp14);
}

void func_8002BA5C(void *arg0) {
    D_80062F44 = 0;
    D_80062F5C = (M2C_SFIELD(arg0, s32 *, 4) & 0x7F) << 0x10;
    func_8002A748();
}

void func_8002BA98(void *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_SFIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    D_80062F44 = (s16) var_a1;
    D_80062F2C = (s32) (((M2C_SFIELD(arg0, s32 *, 8) & 0x7F) << 0x10) - D_80062F5C) / var_a1;
    func_8002A748();
}

void func_8002BB20(void *arg0) {
    s32 temp_v0;
    s32 var_a1;
    s32 end;
    s32 start;

    temp_v0 = M2C_SFIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    end = (M2C_SFIELD(arg0, s32 *, 0xC) & 0x7F) << 0x10;
    start = (M2C_SFIELD(arg0, s32 *, 8) & 0x7F) << 0x10;
    D_80062F44 = (s16) var_a1;
    D_80062F5C = start;
    D_80062F2C = (end - start) / var_a1;
    func_8002A748();
}

void func_8002BBB4(void *arg0) {
    D_80062FCC = 0;
    D_80062FD4 = M2C_SFIELD(arg0, u16 *, 4) << 0x10;
    func_8002E428();
}

void func_8002BBEC(void *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_SFIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    D_80062FCC = (s16) var_a1;
    D_80062FB4 = (s32) ((M2C_SFIELD(arg0, u16 *, 8) << 0x10) - D_80062FD4) / var_a1;
}

void func_8002BC58(void *arg0) {
    s32 temp_v0;
    s32 var_a1;
    s32 end;
    s32 start;

    temp_v0 = M2C_SFIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    end = M2C_SFIELD(arg0, u16 *, 0xC) << 0x10;
    start = M2C_SFIELD(arg0, u16 *, 8) << 0x10;
    D_80062FCC = (s16) var_a1;
    D_80062FD4 = start;
    D_80062FB4 = (end - start) / var_a1;
}

void func_8002BCCC(u16 *cmd, AkaoChannel *ch) {
    u16 v;

    v = (cmd[2] & 0x7F) << 8;
    ch[1].unk5E = 0;
    ch->unk5E = 0;
    ch[1].unkC6 = v;
    ch->unkC6 = v;
    ch->unkE0 |= 3;
    ch[1].unkE0 |= 3;
}

void func_8002BD04(void *cmd, AkaoChannel *ch) {
    u16 n;

    n = 1;
    if (M2C_FIELD(cmd, s32 *, 4) != 0) {
        n = M2C_FIELD(cmd, s32 *, 4);
    }
    M2C_SFIELD(ch, s16 *, 0xC8) = (s16)(((M2C_FIELD(cmd, u16 *, 8) & 0x7F) << 8) - ch->unkC6) / (s16) n;
    M2C_SFIELD(&ch[1], s16 *, 0xC8) = (s16)(((M2C_FIELD(cmd, u16 *, 8) & 0x7F) << 8) - ch[1].unkC6) / (s16) n;
    ch[1].unk5E = n;
    ch->unk5E = n;
}

void func_8002BDCC(u16 *cmd) {
    func_8002BCCC(cmd, &D_80096608[54]);
    func_8002BCCC(cmd, &D_80096608[52]);
    func_8002BCCC(cmd, &D_80096608[50]);
    func_8002BCCC(cmd, &D_80096608[48]);
}

void func_8002BE2C(void *arg0) {
    func_8002BD04(arg0, &D_80096608[54]);
    func_8002BD04(arg0, &D_80096608[52]);
    func_8002BD04(arg0, &D_80096608[50]);
    func_8002BD04(arg0, &D_80096608[48]);
}

void func_8002BE8C(void *arg0) {
    func_8002BCCC(arg0, &D_80099BA8);
}

void func_8002BEB4(void *cmd) {
    func_8002BD04(cmd, &D_80096608[52]);
}

void func_8002BEDC(void *arg0) {
    func_8002BCCC(arg0, &D_80099998);
}

void func_8002BF04(void *arg0) {
    func_8002BD04(arg0, &D_80099998);
}

void func_8002BF2C(void *cmd) {
    func_8002BCCC(cmd, &D_80096608[48]);
}

void func_8002BF54(void *arg0) {
    func_8002BD04(arg0, &D_80099788);
}

void func_8002BF7C(void *arg0) {
    func_8002BCCC(arg0, &D_80099DB8);
}

void func_8002BFA4(void *cmd) {
    func_8002BD04(cmd, &D_80096608[54]);
}

void func_8002BFCC(void *cmd, AkaoChannel *ch) {
    u16 v;

    v = (*(u16 *)((u8 *)cmd + 4) & 0x7F) << 8;
    ch[1].unk62 = 0;
    ch[0].unk62 = 0;
    ch[1].unk60 = v;
    ch[0].unk60 = v;
    ch[0].unkE0 |= 3;
    ch[1].unkE0 |= 3;
}

void func_8002C004(void *cmd, AkaoChannel *ch) {
    u16 n;

    n = 1;
    if (M2C_SFIELD(cmd, s32 *, 4) != 0) {
        n = M2C_SFIELD(cmd, u16 *, 4);
    }
    M2C_SFIELD(ch, s16 *, 0xCA) = (s16) (((M2C_SFIELD(cmd, u16 *, 8) & 0x7F) << 8) - ch->unk60) / (s16) n;
    M2C_SFIELD(ch + 1, s16 *, 0xCA) = (s16) (((M2C_SFIELD(cmd, u16 *, 8) & 0x7F) << 8) - ch[1].unk60) / (s16) n;
    ch[1].unk62 = n;
    ch->unk62 = n;
}

void func_8002C0CC(void *cmd) {
    func_8002BFCC(cmd, &D_80096608[54]);
    func_8002BFCC(cmd, &D_80096608[52]);
    func_8002BFCC(cmd, &D_80096608[50]);
    func_8002BFCC(cmd, &D_80096608[48]);
}

void func_8002C12C(void *cmd) {
    func_8002C004(cmd, &D_80096608[54]);
    func_8002C004(cmd, &D_80096608[52]);
    func_8002C004(cmd, &D_80096608[50]);
    func_8002C004(cmd, &D_80096608[48]);
}

void func_8002C18C(void *arg0) {
    func_8002BFCC(arg0, &D_80099BA8);
}

void func_8002C1B4(void *arg0) {
    func_8002C004(arg0, &D_80099BA8);
}

void func_8002C1DC(void *cmd) {
    func_8002BFCC(cmd, &D_80096608[50]);
}

void func_8002C204(void *arg0) {
    func_8002C004(arg0, &D_80099998);
}

void func_8002C22C(void *arg0) {
    func_8002BFCC(arg0, &D_80099788);
}

void func_8002C254(void *cmd) {
    func_8002C004(cmd, &D_80096608[48]);
}

void func_8002C27C(void *arg0) {
    func_8002BFCC(arg0, &D_80099DB8);
}

void func_8002C2A4(void *arg0) {
    func_8002C004(arg0, &D_80099DB8);
}

void func_8002C2CC(void *cmd, AkaoChannel *ch) {
    s32 v;

    v = *((s8 *)cmd + 4) << 8;
    M2C_SFIELD(ch + 1, u16 *, 0x5A) = 0;
    M2C_SFIELD(ch, u16 *, 0x5A) = 0;
    M2C_SFIELD(ch + 1, s32 *, 0x3C) = v;
    M2C_SFIELD(ch, s32 *, 0x3C) = v;
    ch->unkE0 |= 0x10;
    ch[1].unkE0 |= 0x10;
}

void func_8002C300(void *cmd, AkaoChannel *ch) {
    s32 n;
    s32 a;

    n = 1;
    if (M2C_SFIELD(cmd, s32 *, 4) != 0) {
        n = M2C_SFIELD(cmd, s32 *, 4);
    }
    a = (M2C_SFIELD(cmd, s8 *, 8) << 8) - M2C_SFIELD(ch, s32 *, 0x3C);
    M2C_SFIELD(ch, s32 *, 0x40) = a / n;
    a = (M2C_SFIELD(cmd, s8 *, 8) << 8) - M2C_SFIELD(ch + 1, s32 *, 0x3C);
    M2C_SFIELD(ch + 1, s32 *, 0x40) = a / n;
    M2C_SFIELD(ch, s16 *, 0x5A) = M2C_SFIELD(ch + 1, s16 *, 0x5A) = n;
}

void func_8002C3A8(void *cmd) {
    func_8002C2CC(cmd, &D_80096608[54]);
    func_8002C2CC(cmd, &D_80096608[52]);
    func_8002C2CC(cmd, &D_80096608[50]);
    func_8002C2CC(cmd, &D_80096608[48]);
}

void func_8002C408(void *arg0) {
    func_8002C300(arg0, &D_80096608[54]);
    func_8002C300(arg0, &D_80096608[52]);
    func_8002C300(arg0, &D_80096608[50]);
    func_8002C300(arg0, &D_80096608[48]);
}

void func_8002C468(void *cmd) {
    func_8002C2CC(cmd, &D_80096608[52]);
}

void func_8002C490(void *arg0) {
    func_8002C300(arg0, &D_80099BA8);
}

void func_8002C4B8(void *arg0) {
    func_8002C2CC(arg0, &D_80099998);
}

void func_8002C4E0(void *cmd) {
    func_8002C300(cmd, &D_80096608[50]);
}

void func_8002C508(void *arg0) {
    func_8002C2CC(arg0, &D_80099788);
}

void func_8002C530(void *arg0) {
    func_8002C300(arg0, &D_80099788);
}

void func_8002C558(void *cmd) {
    func_8002C2CC(cmd, &D_80096608[54]);
}

void func_8002C580(void *arg0) {
    func_8002C300(arg0, &D_80099DB8);
}

void func_8002C5A8(void *arg0) {
    D_80062FE8 = M2C_FIELD(arg0, s8 *, 4) << 0x10;
    D_80062F48 = 0;
}

void func_8002C5C8(void *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    D_80062F30 = (s32) ((M2C_FIELD(arg0, s8 *, 8) << 0x10) - D_80062FE8) / var_a1;
    D_80062F48 = (s16) var_a1;
}

void func_8002C634(void *arg0) {
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_a2 = M2C_FIELD(arg0, s8 *, 4) << 0x10;
    D_80062FE8 = temp_a2;
    var_a1 = 1;
    if (temp_v1 != 0) {
        var_a1 = temp_v1;
    }
    D_80062F30 = (s32) ((M2C_FIELD(arg0, s8 *, 0xC) << 0x10) - temp_a2) / var_a1;
    D_80062F48 = (s16) var_a1;
}

void func_8002C6A8(void *arg0) {
    D_80062FE4 = M2C_FIELD(arg0, s8 *, 4) << 0x10;
    D_80062F40 = 0;
}

void func_8002C6C8(void *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    var_a1 = 1;
    if (temp_v0 != 0) {
        var_a1 = temp_v0;
    }
    D_80062F28 = (s32) ((M2C_FIELD(arg0, s8 *, 8) << 0x10) - D_80062FE4) / var_a1;
    D_80062F40 = (s16) var_a1;
}

void func_8002C734(void *arg0) {
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_a2 = M2C_FIELD(arg0, s8 *, 4) << 0x10;
    D_80062FE4 = temp_a2;
    var_a1 = 1;
    if (temp_v1 != 0) {
        var_a1 = temp_v1;
    }
    D_80062F28 = (s32) ((M2C_FIELD(arg0, s8 *, 0xC) << 0x10) - temp_a2) / var_a1;
    D_80062F40 = (s16) var_a1;
}

void func_8002C7A8(void) {
    func_80029F44();
}

void func_8002C7C8(void) {
    func_8002A43C();
}

void func_8002C7E8(void) {
    D_8009A104[0].unk0 = 1;
    func_8002A748();
    func_8002A798();
}

void func_8002C81C(void) {
    D_8009A104[0].unk0 = 4;
    func_8002A748();
    func_8002A798();
}

void func_8002C850(void) {
    D_8009A104[0].unk0 = 2;
    func_8002A748();
    func_8002A798();
}

void func_8002C884(s32 *cmd) {
    u16 i;
    AkaoChannel *ch;

    i = 0;
    ch = D_80096608;
    D_80062FD8 = cmd[1];
    do {
        i++;
        ch->unkE0 |= 3;
        ch++;
    } while (i < 24);
}

void func_8002C8C4(void *arg0) {
    D_8009A152 = (s16) M2C_FIELD(arg0, u16 *, 4);
}

void func_8002C8DC(void) {
    s32 mask;
    s32 bit;
    u16 ch;

    if (D_8009A108 != 0) {
        mask = (D_8009A108 | D_8009A128 | D_8009A12C) & ~(D_80099FCC | D_80062F00);
        if (mask != 0) {
            bit = 1;
            ch = 0;
            D_8007EC0E = 0;
            D_8007EC0C = 0;
            D_8007EC08 = 0x7F;
            do {
                if (mask & bit) {
                    D_8007EBE8 = 0x2203;
                    func_8002E23C(ch, &D_8007EBE4);
                    mask ^= bit;
                }
                bit <<= 1;
                ch++;
            } while (mask != 0);
        }
        D_8009A118 = D_8009A108;
        D_8009A108 = 0;
    }
    D_80062FF8 |= 1;
}

void func_8002C9E4(void) {
    s32 *p;
    s32 bits;
    s32 bit;
    s32 temp;

    bits = D_8009A118;
    if (bits != 0) {
        bit = 1;
        p = &D_80096608[0].unkE0;
        do {
            if (bits & bit) {
                bits ^= bit;
                *p |= 0x2203;
            }
            bit *= 2;
            p += sizeof(AkaoChannel) / 4;
        } while (bits != 0);
        temp = D_8009A118;
        D_8009A118 = 0;
        D_8009A108 = temp;
        func_8002FF4C();
        func_80030038();
        func_80030148();
    }
    D_80062FF8 &= ~1;
}

void func_8002CA84(void) {
    u32 *p;
    u32 orig;
    u32 mask;
    u32 bit;
    u16 ch;

    p = &D_80099FCC;
    mask = *p;
    orig = mask;
    if (mask != 0) {
        bit = 0x10000;
        if (D_80099E0C == 2) {
            mask &= 0xFF3FFFFF;
        }
        D_80099FDC = mask;
        *p = mask ^ orig;
        D_8007EC0E = 0;
        D_8007EC0C = 0;
        D_8007EC08 = 0x7F;
        ch = 0x10;
        if (mask != 0) {
            do {
                if (mask & bit) {
                    D_8007EBE8 = 0x2203;
                    func_8002E23C(ch, &D_8007EBE4);
                    mask ^= bit;
                }
                bit <<= 1;
                ch++;
            } while (mask != 0);
        }
    }
    D_80062FF8 |= 2;
}

void func_8002CB78(void) {
    AkaoChannel *ch;
    u32 bit;
    u32 mask;
    u32 v;

    mask = D_80099FDC;
    if (mask != 0) {
        bit = 0x10000;
        ch = &D_80096608[48];
        do {
            if (mask & bit) {
                mask ^= bit;
                ch->unkE0 |= 0x2203;
            }
            bit <<= 1;
            ch++;
        } while (mask != 0);
        v = D_80099FDC;
        D_80099FDC = 0;
        D_80099FCC = v;
        func_8002FF4C();
        func_80030038();
        func_80030148();
    }
    D_80062FF8 &= ~2;
}

void func_8002CC18(void *arg0) {
    D_80062F70 = M2C_FIELD(arg0, u16 *, 4) & 0x7F;
    D_8009A13C |= 0x80;
}

void func_8002CC44(u8 *cmd) {
    u8 v;

    v = cmd[4];
    D_80062FB8 = v;
    if (v != 0) {
        D_80062FF8 |= 0x10;
    } else {
        D_80062FF8 &= ~0x10;
    }
    func_80030038();
    D_8009A13C |= 0x80;
}

void func_8002CCBC(void) {
    D_80083334[0].id = 0;
}

void func_8002CCCC(void) {
    D_80083334[1].id = 0;
}

void func_8002CCDC(u16 *cmd) {
    u32 *src;
    u32 *dst;
    u32 *dst2;
    u16 n;

    func_8002A958();
    src = (u32 *)&D_80099788;
    dst = src - 0x630;
    n = 0x210;
    do {
        n--;
        *dst++ = *src++;
    } while (n);
    n = 0xC;
    src = &D_80099FCC;
    dst2 = dst;
    do {
        n--;
        *dst++ = *src++;
    } while (n);
    if (D_80099E0C == 2) {
        dst2[0] &= 0xFF3FFFFF;
        dst2[1] &= 0xFF3FFFFF;
    }
    D_80062FF8 |= 0x100;
    func_8002A43C();
    ((s32 *)cmd)[1] = 0x7F;
    func_8002BDCC(cmd);
    ((s32 *)cmd)[1] = 0;
    func_8002C3A8(cmd);
}

void func_8002CDD0(void) {
    u32 *src;
    u16 n;
    u32 *dst;
    u32 *p;
    u32 *new_var;
    u32 old;

    if (D_80062FF8 & 0x100) {
        src = &D_80097EC8;
        dst = src + 0x630;
        n = 0x210;
        do {
            if (D_80099FCC) {
                n--;
                *dst++ = *src++;
            } else {
                n--;
                *dst++ = *src++;
            }
        } while (n);
        p = &D_80099FCC;
        old = *p;
        n = 0xC;
        dst = p;
        do {
            n--;
            *dst++ = *src++;
        } while (n);
        D_80099FD8 = old & ~D_80099FCC;
        D_80062FF8 &= ~0x100;
        func_8002FF4C();
        func_80030038();
        func_80030148();
        D_8009A13C |= 0x10;
    }
}

void func_8002CEC0(void) {
    s32 mask;
    u32 *playing;

    func_8002CFC0();
    playing = &D_80099FCC;
    mask = ~D_80062F00;
    *playing &= mask;
    D_80099FF0 &= mask;
    func_80030038();
}

void func_8002CF1C(void) {
    u32 *playing;

    func_8002CFC0();
    playing = &D_80099FCC;
    *playing &= ~D_80062F00;
    D_80099FF0 |= D_80062F00;
    func_80030038();
}

void func_8002CF78(void) {
    func_80029A50();
}

void func_8002CF98(void) {
}

void func_8002CFA0(void) {
    func_80038FEC(0);
}

void func_8002CFC0(arg0) {
    s32 flags;
    s32 off;

    D_80099FD8 |= D_80062F00;
    func_80038FEC(0);
    func_80038A84(0);
    func_80038C04(0);
    D_80062FE0 = ((AkaoStream *) arg0)->data;
    D_80062FB0 = ((AkaoStream *) arg0)->vol;
    D_80062FAC = ((AkaoStream *) arg0)->pan << 7;
    D_80063004 = *(s32 *) D_80062FE0;
    if (D_80063004 != 0) {
        D_80062FE0 += 4;
        flags = *(s32 *) D_80062FE0;
        D_80062FE0 += 4;
        D_80062F1C = flags;
        off = *(s32 *) D_80062FE0;
        D_80062FE0 += 8;
        if (flags & 2) {
            D_80063000 = off + D_80062FE0;
        } else {
            D_80063000 = 0;
        }
        if (flags & 2) {
            D_80062F08 = D_80063004 - off;
        } else {
            D_80062F08 = 0;
        }
        if (flags & 1) {
            func_8002D2D4();
            func_80038FEC((s32) func_8002D4A0);
            D_80062F00 = 0x30000;
        } else {
            func_8002D1E4();
            func_80038FEC((s32) func_8002D410);
            D_80062F00 = 0x10000;
        }
        func_80038FB8(0);
        func_80038F64(0x77000);
        func_80038F04(D_80062FE0, 0x2000);
        if ((u32) D_80063004 >= 0x2001U) {
            D_80063004 -= 0x2000;
            D_80062FE0 += 0x2000;
        } else {
            D_80063004 = 0;
        }
    }
    D_80099FF4 &= ~D_80062F00;
    D_80099FEC &= ~D_80062F00;
    func_80030148();
    func_8002FF4C();
    func_8002A510(0U, 1);
}

void func_8002D1E4(void) {
    D_8007EBE8 = 0x1FF93;
    D_8007EC02 = 0;
    D_8007EBEC = 0x77000;
    D_8007EBF0 = 0x77000;
    D_8007EC04 = 0xF;
    D_8007EC06 = 0xF;
    D_8007EC08 = 0x7F;
    D_8007EC0A = 6;
    D_8007EBF4 = 1;
    D_8007EBF8 = 3;
    D_8007EBFC = 3;
    D_8007EC0C = (s16) ((s32) ((D_80062FB0 ^ 0x7F) * D_80062FAC) >> 7);
    D_8007EC00 = D_80062F1E;
    D_8007EC0E = (s16) ((s32) (D_80062FAC * D_80062FB0) >> 7);
    func_8002E23C(0x10, &D_8007EBE4);
}

void func_8002D2D4(void) {
    D_8007EBE8 = 0x1FF93;
    D_8007EBEC = 0x77000;
    D_8007EBF0 = 0x78000;
    D_8007EC04 = 0xF;
    D_8007EC06 = 0xF;
    D_8007EC08 = 0x7F;
    D_8007EC0A = 6;
    D_8007EBF4 = 1;
    D_8007EBF8 = 3;
    D_8007EBFC = 3;
    D_8007EC0E = 0;
    D_8007EC02 = 0;
    D_8007EC0C = (s16) ((s32) D_80062FAC >> 1);
    D_8007EC00 = D_80062F1E;
    func_8002E23C(0x10, &D_8007EBE4);
    D_8007EBE8 = 0x1FF93;
    D_8007EC0C = 0;
    D_8007EBEC = 0x77800;
    D_8007EBF0 = 0x78800;
    D_8007EC0E = (s16) ((s32) D_80062FAC >> 1);
    func_8002E23C(0x11, &D_8007EBE4);
}

void func_8002D410(void) {
    func_80038FEC(0);
    if (D_80063004 != 0) {
        func_80038A84(0);
        func_80038BC4(0x78000);
        func_80038C04((s32) &func_8002D530);
        func_80038A84(1);
    }
    func_80038C6C(1, D_80062F00);
    D_80099FD8 &= ~D_80062F00;
}

void func_8002D4A0(void) {
    func_80038FEC(0);
    if (D_80063004 != 0) {
        func_80038A84(0);
        func_80038BC4(0x78000);
        func_80038C04((s32) &func_8002D7A0);
        func_80038A84(1);
    }
    func_80038C6C(1, D_80062F00);
    D_80099FD8 &= ~D_80062F00;
}

void func_8002D530(void) {
    if (D_80063004 != 0) {
        func_80038F64(0x77000);
        func_80038F04(D_80062FE0, 0x1000);
        func_80038A84(0);
        if ((u32) D_80063004 >= 0x1001U) {
            func_80038BC4(0x77000);
            func_80038C04((s32) &func_8002D668);
            func_80038A84(1);
            D_80063004 -= 0x1000;
            D_80062FE0 += 0x1000;
            return;
        }
        if (D_80063000 != 0) {
            func_80038BC4(0x77000);
            func_80038C04((s32) &func_8002D668);
            func_80038A84(1);
            D_80062FE0 = D_80063000;
            D_80063004 = D_80062F08;
            return;
        }
        D_80063004 = 0;
        func_80038BC4(0x77000);
        func_80038C04((s32) func_80029A50);
        func_80038A84(1);
    }
}

void func_8002D668(void) {
    if (D_80063004 != 0) {
        func_80038F64(0x78000);
        func_80038F04(D_80062FE0, 0x1000);
        func_80038A84(0);
        if ((u32) D_80063004 >= 0x1001U) {
            func_80038BC4(0x78000);
            func_80038C04((s32) &func_8002D530);
            func_80038A84(1);
            D_80063004 -= 0x1000;
            D_80062FE0 += 0x1000;
            return;
        }
        if (D_80063000 != 0) {
            func_80038BC4(0x78000);
            func_80038C04((s32) &func_8002D530);
            func_80038A84(1);
            D_80062FE0 = D_80063000;
            D_80063004 = D_80062F08;
            return;
        }
        D_80063004 = 0;
        func_80038BC4(0x78000);
        func_80038C04((s32) func_80029A50);
        func_80038A84(1);
    }
}

void func_8002D7A0(void) {
    if (D_80063004 != 0) {
        func_80038F64(0x77000);
        func_80038F04(D_80062FE0, 0x1000);
        func_80038A84(0);
        func_800396C0(0x10, 0x77000);
        func_800396C0(0x11, 0x77800);
        if ((u32) D_80063004 >= 0x1001U) {
            func_80038BC4(0x77000);
            func_80038C04((s32) &func_8002D8E8);
            D_80063004 -= 0x1000;
            D_80062FE0 += 0x1000;
        } else if (D_80063000 != 0) {
            func_80038BC4(0x77000);
            func_80038C04((s32) &func_8002D8E8);
            D_80062FE0 = D_80063000;
            D_80063004 = D_80062F08;
        } else {
            D_80063004 = 0;
            func_80038BC4(0x77000);
            func_80038C04((s32) func_80029A50);
        }
        func_80038A84(1);
    }
}

void func_8002D8E8(void) {
    if (D_80063004 != 0) {
        func_80038F64(0x78000);
        func_80038F04(D_80062FE0, 0x1000);
        func_80038A84(0);
        func_800396C0(0x10, 0x78000);
        func_800396C0(0x11, 0x78800);
        if ((u32) D_80063004 >= 0x1001U) {
            func_80038BC4(0x78000);
            func_80038C04((s32) &func_8002D7A0);
            D_80063004 -= 0x1000;
            D_80062FE0 += 0x1000;
        } else if (D_80063000 != 0) {
            func_80038BC4(0x78000);
            func_80038C04((s32) &func_8002D7A0);
            D_80062FE0 = D_80063000;
            D_80063004 = D_80062F08;
        } else {
            D_80063004 = 0;
            func_80038BC4(0x78000);
            func_80038C04((s32) func_80029A50);
        }
        func_80038A84(1);
    }
}

void func_8002DA30(Slot24 **arg0) {
    *arg0 = D_80081DC8;
    *arg0 = &D_80081DC8[D_80063010];
    D_80063010++;
}

s32 func_8002DA7C(void) {
    AkaoReq *r;
    u8 *s;
    s32 s1;
    s32 s2;
    s32 ret;
    u8 c;
    u16 t;
    u16 a;

    ret = 0;
    D_80062F8C = 1;
    switch (D_8009A000) {
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x19:
        s = (u8 *)D_8009A004;
        c = s[0];
        if (c == 0x41 && s[1] == 0x4B && s[2] == c && s[3] == 0x4F) {
            s += 4;
            t = *(u16 *)s;
            s += 2;
            s2 = *(u16 *)s;
            s += 2;
            a = *(u16 *)s;
            s1 = t & 0xFFFF;
            s += 8;
            if (D_8009A14E != s1) {
                func_80029AF0(a);
                func_8002DA30((Slot24 **)&r);
                M2C_FIELD(r, s32 *, 0x4) = (s32)s;
                M2C_FIELD(r, s32 *, 0x8) = s2;
                M2C_FIELD(r, s32 *, 0xC) = s1;
                M2C_FIELD(r, s32 *, 0x10) = D_8009A008;
                r->op = D_8009A000;
            } else {
                ret = 1;
            }
        } else {
            ret = -1;
        }
        break;
    case 0x24:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        r->op = 0x20;
        break;
    case 0x25:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        r->op = 0x21;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A008 + 1;
        break;
    case 0x26:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A008 + 1;
        r->op = 0x22;
        M2C_FIELD(r, s32 *, 0x10) = D_8009A008 + 2;
        break;
    case 0x27:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A008 + 1;
        M2C_FIELD(r, s32 *, 0x10) = D_8009A008 + 2;
        r->op = 0x23;
        M2C_FIELD(r, s32 *, 0x14) = D_8009A008 + 3;
        break;
    case 0xD8:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        r->op = 0xD0;
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        r->op = 0xD4;
        break;
    case 0xD9:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        r->op = 0xD1;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        r->op = 0xD5;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        break;
    case 0xDA:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        r->op = 0xD2;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A00C;
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        r->op = 0xD6;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A00C;
        break;
    case 0x99:
        func_8002DA30((Slot24 **)&r);
        r->op = 0x9B;
        func_8002DA30((Slot24 **)&r);
        r->op = 0x9D;
        break;
    case 0x98:
        func_8002DA30((Slot24 **)&r);
        r->op = 0x9A;
        func_8002DA30((Slot24 **)&r);
        r->op = 0x9C;
        break;
    default:
        func_8002DA30((Slot24 **)&r);
        M2C_FIELD(r, s32 *, 0x4) = D_8009A004;
        M2C_FIELD(r, s32 *, 0x8) = D_8009A008;
        M2C_FIELD(r, s32 *, 0xC) = D_8009A00C;
        M2C_FIELD(r, s32 *, 0x10) = D_8009A010;
        M2C_FIELD(r, s32 *, 0x14) = D_8009A014;
        r->op = D_8009A000;
        break;
    }
    D_80062F8C = 0;
    return ret;
}

s32 func_8002DF88(AkaoReq *cmd) {
    switch (cmd->op) {
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x19:
        cmd->op = 0;
        break;
    case 0x24:
        cmd->op = 0x20;
        break;
    case 0x25:
        cmd->op = 0x21;
        cmd->a = cmd->base + 1;
        break;
    case 0x26:
        cmd->op = 0x22;
        cmd->a = cmd->base + 1;
        cmd->b = cmd->base + 2;
        break;
    case 0x27:
        cmd->op = 0x23;
        cmd->a = cmd->base + 1;
        cmd->b = cmd->base + 2;
        cmd->c = cmd->base + 3;
        break;
    case 0xD8:
        D_80049888(cmd);
        cmd->op = 0xD4;
        break;
    case 0xD9:
        D_8004988C(cmd);
        cmd->op = 0xD5;
        break;
    case 0xDA:
        D_80049890(cmd);
        cmd->op = 0xD6;
        break;
    case 0x99:
        D_800497B4(cmd);
        cmd->op = 0x9D;
        break;
    case 0x98:
        D_800497B0(cmd);
        cmd->op = 0x9C;
        break;
    }
    ((s32 (*)(AkaoReq *)) D_80049548[(u8) cmd->op])(cmd);
    return 0;
}

void func_8002E1A8(void) {
    Slot24 *cmd;

    if (D_80062F8C == 0) {
        cmd = D_80081DC8;
        if (D_80063010 != 0) {
            do {
                ((void (*)(Slot24 *)) D_80049548[*(u8 *) cmd])(cmd);
                D_80063010--;
                cmd++;
            } while (D_80063010 != 0);
        }
    }
}

void func_8002E23C(s32 arg0, u8 *p) {
    s32 v;

    if (M2C_SFIELD(p, s32 *, 4) & 0x10) {
        func_800395C8(arg0, M2C_SFIELD(p, u16 *, 0x1C));
        M2C_SFIELD(p, s32 *, 4) &= ~0x10;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 3) {
        func_800393C8(arg0, M2C_SFIELD(p, s16 *, 0x28), M2C_SFIELD(p, s16 *, 0x2A));
        M2C_SFIELD(p, s32 *, 4) &= ~3;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x80) {
        func_80039644(arg0, M2C_SFIELD(p, s32 *, 8));
        M2C_SFIELD(p, s32 *, 4) &= ~0x80;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x10000) {
        func_800396C0(arg0, M2C_SFIELD(p, s32 *, 0xC));
        M2C_SFIELD(p, s32 *, 4) &= ~0x10000;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x2200) {
        func_800398EC(arg0, M2C_SFIELD(p, u16 *, 0x24), M2C_SFIELD(p, s32 *, 0x14));
        M2C_SFIELD(p, s32 *, 4) &= ~0x2200;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x900) {
        func_80039850(arg0, M2C_SFIELD(p, u16 *, 0x1E), M2C_SFIELD(p, s32 *, 0x10));
        M2C_SFIELD(p, s32 *, 4) &= ~0x900;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x4400) {
        func_800399D0(arg0, M2C_SFIELD(p, u16 *, 0x26), M2C_SFIELD(p, s32 *, 0x18));
        M2C_SFIELD(p, s32 *, 4) &= ~0x4400;
        if (M2C_SFIELD(p, s32 *, 4) == 0) {
            return;
        }
    }
    if (M2C_SFIELD(p, s32 *, 4) & 0x9000) {
        func_8003973C(arg0, M2C_SFIELD(p, u16 *, 0x20));
        func_800397C8(arg0, M2C_SFIELD(p, u16 *, 0x22));
        M2C_SFIELD(p, s32 *, 4) &= ~0x9000;
    }
}

void func_8002E428(void) {
    D_8009C578[0] = 0x1C0;
    D_8009C58C = 0;
    D_8009C58A = D_80062FD6;
    D_8009C588 = D_80062FD6;
    func_80039034(D_8009C578);
}

void func_8002E478(void *arg0, void *arg1, s32 arg2) {
    struct ChX {
        u8 xp0[0x18];
        s16 *unk18;
        s16 *unk1C;
        s16 *unk20;
        u8 xp24[0x8];
        s32 unk2C;
        s32 unk30;
        s32 unk34;
        s32 unk38;
        u8 xp3C[0x8];
        s32 unk44;
        s32 unk48;
        s32 unk4C;
        u8 xp50[0xC];
        u16 unk5C;
        u16 unk5E;
        u16 unk60;
        u16 unk62;
        u16 unk64;
        u8 xp66[0xE];
        u16 unk74;
        u8 xp76[0x2];
        u16 unk78;
        u8 xp7A[0x2];
        u16 unk7C;
        u16 unk7E;
        u16 unk80;
        s16 unk82;
        u8 xp84[0x4];
        u16 unk88;
        u8 xp8A[0x2];
        u16 unk8C;
        u8 xp8E[0x2];
        u16 unk90;
        u16 unk92;
        s16 unk94;
        u8 xp96[0x4];
        u16 unk9A;
        u8 xp9C[0x2];
        u16 unk9E;
        u16 unkA0;
        s16 unkA2;
        u16 unkA4;
        u16 unkA6;
        u8 xpA8[0x1E];
        s16 unkC6;
        s16 unkC8;
        s16 unkCA;
        u8 xpCC[0xA];
        s16 unkD6;
        s16 unkD8;
        s16 unkDA;
        u8 xpDC[0x4];
        s32 unkE0;
    };
    struct SongX {
        u8 xp0[0x2C];
        s32 unk2C;
        u8 xp30[0x4];
        s32 unk34;
    };
    struct ChX *ch = arg0;
    struct SongX *song = arg1;
    s32 mask = arg2;
    s16 *tbl;
    s32 tmp;
    s16 tmp16;
    u16 tmpu16;

    if (ch->unk5C != 0) {
        ch->unk5C--;
        tmp = ch->unk44 + ch->unk48;
        if ((tmp & 0xFFE00000) != (ch->unk44 & 0xFFE00000)) {
            ch->unkE0 |= 3;
        }
        ch->unk44 = tmp;
    }
    if (ch->unk5E != 0) {
        s32 c6 = ch->unkC6;
        ch->unk5E--;
        tmp = c6 + ch->unkC8;
        if ((ch->unk38 & 0x100) && ((tmp & 0xFF00) != (c6 & 0xFF00))) {
            ch->unkE0 |= 3;
        }
        ch->unkC6 = tmp;
    }
    if (ch->unk62 != 0) {
        ch->unk62--;
        tmp = ch->unk60 + ch->unkCA;
        if ((tmp & 0xFF00) != (ch->unk60 & 0xFF00)) {
            ch->unkE0 |= 3;
        }
        ch->unk60 = tmp;
    }
    if (ch->unk74 != 0) {
        ch->unk74--;
    }
    if (ch->unk88 != 0) {
        ch->unk88--;
    }
    if (ch->unkA4 != 0) {
        if (--ch->unkA4 == 0) {
            do {
                song->unk2C ^= mask;
            } while (0);
            D_8009A13C |= 0x10;
            func_8002FF4C();
        }
    }
    if (ch->unkA6 != 0) {
        if (--ch->unkA6 == 0) {
            song->unk34 ^= mask;
            func_80030148();
        }
    }
    if (ch->unk80 != 0) {
        u32 temp_a0;
        u32 var_lo;
        ch->unk80--;
        tmpu16 = ch->unk7E + ch->unk82;
        ch->unk7E = tmpu16;
        temp_a0 = (u32)(tmpu16 & 0x7F00) >> 8;
        tmp16 = ((tmpu16 & 0x8000) ? (temp_a0 * ch->unk30) : (temp_a0 * ((u32)(ch->unk30 * 0xF) >> 8))) >> 7;
        ch->unk7C = tmp16;
        if (ch->unk74 == 0 && ch->unk78 != 1) {
            tbl = ch->unk18;
            if (tbl[0] == 0 && tbl[1] == 0) {
                tbl += tbl[2];
            }
            tmp = (ch->unk7C * *tbl) >> 16;
            if (tmp != ch->unkD6) {
                ch->unkD6 = tmp;
                ch->unkE0 |= 0x10;
                if (tmp >= 0) {
                    ch->unkD6 = tmp * 2;
                }
            }
        }
    }
    if (ch->unk92 != 0) {
        ch->unk92--;
        ch->unk90 += ch->unk94;
        if (ch->unk88 == 0 && ch->unk8C != 1) {
            tbl = ch->unk1C;
            if (tbl[0] == 0 && tbl[1] == 0) {
                tbl += tbl[2];
            }
            tmp = (s32)((((u32)(*(s16 *)((u8 *)ch + 0x46) * ch->unk2C) >> 7) * (ch->unk90 >> 8)) << 9) >> 16;
            tmp = (tmp * *tbl) >> 15;
            if (tmp != ch->unkD8) {
                ch->unkD8 = tmp;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unkA0 != 0) {
        ch->unkA0--;
        ch->unk9E += ch->unkA2;
        if (ch->unk9A != 1) {
            tbl = ch->unk20;
            if (tbl[0] == 0 && tbl[1] == 0) {
                tbl += tbl[2];
            }
            tmp = ((ch->unk9E >> 8) * *tbl) >> 15;
            if (tmp != ch->unkDA) {
                ch->unkDA = tmp;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unk64 != 0) {
        ch->unk64--;
        tmp = ch->unk34 + ch->unk4C;
        if ((tmp & 0xFFFF0000) != (ch->unk34 & 0xFFFF0000)) {
            ch->unkE0 |= 0x10;
        }
        ch->unk34 = tmp;
    }
}

void func_8002E954(void *arg0, s32 arg1)
{
  s16 *var_a0;
  s16 *var_a0_2;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_v1;
  s32 temp_v1_2;
  u16 temp_v0;
  u16 temp_v0_2;
  u16 temp_v0_3;
  u32 temp_a0;
  u32 var_lo;
  if ((*((u16 *) (((s8 *) arg0) + 0x5C))) != 0)
  {
    *((u16 *) (((s8 *) arg0) + 0x5C)) -= 1;
    temp_v1 = *((s32 *) (((s8 *) arg0) + 0x44));
    temp_a1 = temp_v1 + (*((s32 *) (((s8 *) arg0) + 0x48)));
    if ((temp_a1 & 0xFFE00000) != (temp_v1 & 0xFFE00000))
    {
      *((s32 *) (((s8 *) arg0) + 0xE0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xE0))) | 3);
    }
    *((s32 *) (((s8 *) arg0) + 0x44)) = temp_a1;
  }
  if ((*((u16 *) (((s8 *) arg0) + 0xA4))) != 0)
  {
    temp_v0 = (*((u16 *) (((s8 *) arg0) + 0xA4))) - 1;
    *((u16 *) (((s8 *) arg0) + 0xA4)) = temp_v0;
    if (!(temp_v0 & 0xFFFF))
    {
      D_80099FEC ^= arg1;
      D_8009A13C |= 0x10;
      func_8002FF4C();
    }
  }
  if ((*((u16 *) (((s8 *) arg0) + 0xA6))) != 0)
  {
    temp_v0_2 = (*((u16 *) (((s8 *) arg0) + 0xA6))) - 1;
    *((u16 *) (((s8 *) arg0) + 0xA6)) = temp_v0_2;
    if (!(temp_v0_2 & 0xFFFF))
    {
      D_80099FF4 ^= arg1;
      func_80030148();
    }
  }
  if ((*((u16 *) (((s8 *) arg0) + 0x80))) != 0)
  {
    *((u16 *) (((s8 *) arg0) + 0x80)) -= 1;
    temp_v0_3 = (*((u16 *) (((s8 *) arg0) + 0x7E))) + (*((u16 *) (((s8 *) arg0) + 0x82)));
    *((u16 *) (((s8 *) arg0) + 0x7E)) = temp_v0_3;
    temp_a0 = ((u32) (temp_v0_3 & 0x7F00)) >> 8;
    var_lo = ((temp_v0_3 & 0x8000) ? (temp_a0 * (*((s32 *) (((s8 *) arg0) + 0x30)))) : (temp_a0 * (((u32) ((*((s32 *) (((s8 *) arg0) + 0x30))) * 0xF)) >> 8))) >> 7;
    *((u16 *) (((s8 *) arg0) + 0x7C)) = (u16) var_lo;
    if ((*((u16 *) (((s8 *) arg0) + 0x78))) != 1)
    {
      var_a0 = *((s16 **) (((s8 *) arg0) + 0x18));
      if (((*((s16 *) (((s8 *) var_a0) + 0))) == 0) && ((*((s16 *) (((s8 *) var_a0) + 2))) == 0))
      {
        var_a0 += *((s16 *) (((s8 *) var_a0) + 4));
      }
      temp_a1_2 = ((s32) ((*((u16 *) (((s8 *) arg0) + 0x7C))) * (*var_a0))) >> 0x10;
      if (temp_a1_2 != (*((s16 *) (((s8 *) arg0) + 0xD6))))
      {
        *((s16 *) (((s8 *) arg0) + 0xD6)) = (s16) temp_a1_2;
        *((s32 *) (((s8 *) arg0) + 0xE0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xE0))) | 0x10);
        if (temp_a1_2 >= 0)
        {
          *((s16 *) (((s8 *) arg0) + 0xD6)) = (s16) (temp_a1_2 * 2);
        }
      }
    }
  }
  if ((*((u16 *) (((s8 *) arg0) + 0x92))) != 0)
  {
    *((u16 *) (((s8 *) arg0) + 0x92)) -= 1;
    *((u16 *) (((s8 *) arg0) + 0x90)) += *((u16 *) (((s8 *) arg0) + 0x94));
    if ((*((u16 *) (((s8 *) arg0) + 0x8C))) != 1)
    {
      var_a0_2 = *((s16 **) (((s8 *) arg0) + 0x1C));
      if (((*((s16 *) (((s8 *) var_a0_2) + 0))) == 0) && ((*((s16 *) (((s8 *) var_a0_2) + 2))) == 0))
      {
        var_a0_2 += *((s16 *) (((s8 *) var_a0_2) + 4));
      }
      temp_a1_2 = ((s32) (((((u32) ((*((s16 *) (((s8 *) arg0) + 0x46))) * (*((s32 *) (((s8 *) arg0) + 0x2C))))) >> 7) * (((u16) (*((u16 *) (((s8 *) arg0) + 0x90)))) >> 8)) << 9)) >> 0x10;
      temp_a1_2 = (temp_a1_2 * (*var_a0_2)) >> 0xF;
      if (temp_a1_2 != (*((s16 *) (((s8 *) arg0) + 0xD8))))
      {
        *((s16 *) (((s8 *) arg0) + 0xD8)) = (s16) temp_a1_2;
        *((s32 *) (((s8 *) arg0) + 0xE0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xE0))) | 3);
      }
    }
  }
  if ((*((u16 *) (((s8 *) arg0) + 0xA0))) != 0)
  {
    *((u16 *) (((s8 *) arg0) + 0xA0)) -= 1;
    *((u16 *) (((s8 *) arg0) + 0x9E)) += *((u16 *) (((s8 *) arg0) + 0xA2));
    if ((*((u16 *) (((s8 *) arg0) + 0x9A))) != 1)
    {
      var_a0 = *((s16 **) (((s8 *) arg0) + 0x20));
      if (((*((s16 *) (((s8 *) var_a0) + 0))) == 0) && ((*((s16 *) (((s8 *) var_a0) + 2))) == 0))
      {
        var_a0 += *((s16 *) (((s8 *) var_a0) + 4));
      }
      temp_a1_2 = ((s32) ((((u16) (*((u16 *) (((s8 *) arg0) + 0x9E)))) >> 8) * (*var_a0))) >> 0xF;
      if (temp_a1_2 != (*((s16 *) (((s8 *) arg0) + 0xDA))))
      {
        *((s16 *) (((s8 *) arg0) + 0xDA)) = (s16) temp_a1_2;
        *((s32 *) (((s8 *) arg0) + 0xE0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xE0))) | 3);
      }
    }
  }
  if ((*((u16 *) (((s8 *) arg0) + 0x64))) != 0)
  {
    u16 t64 = (*((u16 *) (((s8 *) arg0) + 0x64))) - 1;
    temp_v1_2 = *((s32 *) (((s8 *) arg0) + 0x34));
    temp_a1_2 = temp_v1_2 + (*((s32 *) (((s8 *) arg0) + 0x4C)));
    *((u16 *) (((s8 *) arg0) + 0x64)) = t64;
    if ((temp_a1_2 & 0xFFFF0000) != (temp_v1_2 & 0xFFFF0000))
    {
      *((s32 *) (((s8 *) arg0) + 0xE0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xE0))) | 0x10);
    }
    *((s32 *) (((s8 *) arg0) + 0x34)) = temp_a1_2;
  }
}

void func_8002ED34(AkaoChannel *ch, s32 arg1, u16 arg2) {
    s16 *p1;
    s16 *p2;
    s16 *p3;
    s32 e;
    s32 a3;
    s32 t;
    s32 t0;
    s32 v;

    t0 = (u32)(M2C_SFIELD(ch, s16 *, 0x46) * ch->unk2C) >> 7;
    if ((ch->unk38 & 1) && M2C_SFIELD(ch, u16 *, 0x74) == 0) {
        if (--M2C_SFIELD(ch, u16 *, 0x78) == 0) {
            p1 = M2C_SFIELD(ch, s16 **, 0x18);
            M2C_SFIELD(ch, u16 *, 0x78) = M2C_SFIELD(ch, u16 *, 0x76);
            if (p1[0] == 0 && p1[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x18) = (s16 *)(p1[2] * 2 + (s32)p1);
            }
            e = *M2C_SFIELD(ch, s16 **, 0x18)++;
            a3 = (M2C_SFIELD(ch, u16 *, 0x7C) * e) >> 16;
            if (a3 != M2C_SFIELD(ch, s16 *, 0xD6)) {
                M2C_SFIELD(ch, s16 *, 0xD6) = a3;
                ch->unkE0 |= 0x10;
                if (a3 >= 0) {
                    M2C_SFIELD(ch, s16 *, 0xD6) = a3 * 2;
                }
            }
        }
    }
    if ((ch->unk38 & 2) && M2C_SFIELD(ch, u16 *, 0x88) == 0) {
        if (--M2C_SFIELD(ch, u16 *, 0x8C) == 0) {
            p2 = M2C_SFIELD(ch, s16 **, 0x1C);
            M2C_SFIELD(ch, u16 *, 0x8C) = M2C_SFIELD(ch, u16 *, 0x8A);
            if (p2[0] == 0 && p2[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x1C) = (s16 *)(p2[2] * 2 + (s32)p2);
            }
            e = *M2C_SFIELD(ch, s16 **, 0x1C)++;
            a3 = (s16)((t0 * (ch->unk90 >> 8)) << 9 >> 16);
            a3 = (a3 * e) >> 15;
            if (a3 != M2C_SFIELD(ch, s16 *, 0xD8)) {
                M2C_SFIELD(ch, s16 *, 0xD8) = a3;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unk38 & 4) {
        if (--M2C_SFIELD(ch, u16 *, 0x9A) == 0) {
            p3 = M2C_SFIELD(ch, s16 **, 0x20);
            M2C_SFIELD(ch, u16 *, 0x9A) = M2C_SFIELD(ch, u16 *, 0x98);
            if (p3[0] == 0 && p3[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x20) = (s16 *)(p3[2] * 2 + (s32)p3);
            }
            e = *M2C_SFIELD(ch, s16 **, 0x20)++;
            a3 = ((ch->unk9E >> 8) * e) >> 15;
            if (a3 != M2C_SFIELD(ch, s16 *, 0xDA)) {
                M2C_SFIELD(ch, s16 *, 0xDA) = a3;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unk38 & 0x20) {
        ch->unkE0 |= 3;
        t0 = (u32)((s16)(M2C_FIELD(ch, u16 *, -0x10) * 2) * ch->unk2C) >> 7;
    }
    if (ch->unkE0 & 3) {
        t0 += M2C_SFIELD(ch, s16 *, 0xD8);
        t0 = (t0 * (D_80062F5E & 0x7F)) >> 7;
        if (D_8009C5A8 != 0) {
            t0 = (t0 * D_8009C5A2[arg2].v) >> 7;
        }
        a3 = ((ch->unk60 >> 8) + M2C_SFIELD(ch, s16 *, 0xDA)) & 0xFF;
        switch (D_8009A104->unk0) {
        case 1:
            M2C_SFIELD(ch, u16 *, 0x104) = (t0 * D_80049C44[a3]) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = (t0 * D_80049E44[a3]) >> 15;
            break;
        case 4:
            M2C_SFIELD(ch, u16 *, 0x104) = (t0 * D_80049C44[a3]) >> 15;
            t = (t0 * D_80049E44[a3]) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = t;
            if (arg1 & 0xAAAAAA) {
                M2C_SFIELD(ch, s16 *, 0x106) = ~t;
            } else {
                t = ~M2C_SFIELD(ch, u16 *, 0x104);
                M2C_SFIELD(ch, u16 *, 0x104) = t;
            }
            break;
        default:
            t = (u32)(t0 * D_80049CC4) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = t;
            M2C_SFIELD(ch, u16 *, 0x104) = t;
            break;
        }
    }
    if (ch->unk38 & 0x10) {
        a3 = D_80062FE6;
        v = M2C_FIELD(ch, u16 *, -0x10) + M2C_SFIELD(ch, s16 *, 0xD6) + M2C_SFIELD(ch, s16 *, 0x36);
        if (a3 != 0) {
            if (a3 < 0x80) {
                v += (v * a3) >> 7;
            } else {
                v = (v * a3) >> 8;
            }
        }
        M2C_SFIELD(ch, s16 *, 0xF8) = v & 0x3FFF;
        ch->unkE0 |= 0x10;
    } else if (ch->unkE0 & 0x10) {
        a3 = D_80062FE6;
        v = M2C_SFIELD(ch, s16 *, 0xD6) + M2C_SFIELD(ch, s32 *, 0x30) + M2C_SFIELD(ch, s16 *, 0x36);
        if (a3 != 0) {
            if (a3 < 0x80) {
                v += (v * a3) >> 7;
            } else {
                v = (v * a3) >> 8;
            }
        }
        M2C_SFIELD(ch, s16 *, 0xF8) = v & 0x3FFF;
    }
}

void func_8002F24C(AkaoChannel *ch, s32 arg1) {
    s16 *p1;
    s16 *p2;
    s16 *p3;
    s32 a0;
    s32 a3;
    s32 t;
    s32 t0;

    t0 = (u32)(M2C_SFIELD(ch, s16 *, 0x46) * ch->unk2C) >> 7;
    if (ch->unk38 & 1) {
        if (--M2C_SFIELD(ch, u16 *, 0x78) == 0) {
            p1 = M2C_SFIELD(ch, s16 **, 0x18);
            M2C_SFIELD(ch, u16 *, 0x78) = M2C_SFIELD(ch, u16 *, 0x76);
            if (p1[0] == 0 && p1[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x18) = (s16 *)(p1[2] * 2 + (s32)p1);
            }
            a3 = *M2C_SFIELD(ch, s16 **, 0x18)++;
            a0 = (M2C_SFIELD(ch, u16 *, 0x7C) * a3) >> 16;
            if (a0 != M2C_SFIELD(ch, s16 *, 0xD6)) {
                M2C_SFIELD(ch, s16 *, 0xD6) = a0;
                ch->unkE0 |= 0x10;
                if (a0 >= 0) {
                    M2C_SFIELD(ch, s16 *, 0xD6) = a0 * 2;
                }
            }
        }
    }
    if (ch->unk38 & 2) {
        if (--M2C_SFIELD(ch, u16 *, 0x8C) == 0) {
            p2 = M2C_SFIELD(ch, s16 **, 0x1C);
            M2C_SFIELD(ch, u16 *, 0x8C) = M2C_SFIELD(ch, u16 *, 0x8A);
            if (p2[0] == 0 && p2[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x1C) = (s16 *)(p2[2] * 2 + (s32)p2);
            }
            a3 = *M2C_SFIELD(ch, s16 **, 0x1C)++;
            a0 = (s16)((t0 * (ch->unk90 >> 8)) << 9 >> 16);
            a0 = (a0 * a3) >> 15;
            if (a0 != M2C_SFIELD(ch, s16 *, 0xD8)) {
                M2C_SFIELD(ch, s16 *, 0xD8) = a0;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unk38 & 4) {
        if (--M2C_SFIELD(ch, u16 *, 0x9A) == 0) {
            p3 = M2C_SFIELD(ch, s16 **, 0x20);
            M2C_SFIELD(ch, u16 *, 0x9A) = M2C_SFIELD(ch, u16 *, 0x98);
            if (p3[0] == 0 && p3[1] == 0) {
                M2C_SFIELD(ch, s16 **, 0x20) = (s16 *)(p3[2] * 2 + (s32)p3);
            }
            a3 = *M2C_SFIELD(ch, s16 **, 0x20)++;
            a0 = ((ch->unk9E >> 8) * a3) >> 15;
            if (a0 != M2C_SFIELD(ch, s16 *, 0xDA)) {
                M2C_SFIELD(ch, s16 *, 0xDA) = a0;
                ch->unkE0 |= 3;
            }
        }
    }
    if (ch->unk38 & 0x20) {
        ch->unkE0 |= 3;
        t0 = (u32)((s16)(M2C_FIELD(ch, u16 *, -0x10) * 2) * ch->unk2C) >> 7;
    }
    if (ch->unkE0 & 3) {
        t0 += M2C_SFIELD(ch, s16 *, 0xD8);
        a0 = 0x40;
        if (ch->unk54 != 2) {
            t0 = (t0 * ((s16)ch->unkC6 >> 8)) >> 7;
            a0 = ((ch->unk60 >> 8) + M2C_SFIELD(ch, s16 *, 0xDA)) & 0xFF;
        }
        switch (D_8009A104->unk0) {
        case 1:
            M2C_SFIELD(ch, u16 *, 0x104) = (t0 * D_80049C44[a0]) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = (t0 * D_80049E44[a0]) >> 15;
            break;
        case 4:
            M2C_SFIELD(ch, u16 *, 0x104) = (t0 * D_80049C44[a0]) >> 15;
            t = (t0 * D_80049E44[a0]) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = t;
            if (arg1 & 0xAAAAAA) {
                M2C_SFIELD(ch, s16 *, 0x106) = ~t;
            } else {
                t = ~M2C_SFIELD(ch, u16 *, 0x104);
                M2C_SFIELD(ch, u16 *, 0x104) = t;
            }
            break;
        default:
            t = (u32)(t0 * D_80049CC4) >> 15;
            M2C_SFIELD(ch, s16 *, 0x106) = t;
            M2C_SFIELD(ch, u16 *, 0x104) = t;
            break;
        }
    }
    if (ch->unk38 & 0x10) {
        a3 = M2C_FIELD(ch, u16 *, -0x10) + M2C_SFIELD(ch, s16 *, 0xD6) + M2C_SFIELD(ch, s16 *, 0x36);
        if (ch->unk54 != 2) {
            a0 = M2C_SFIELD(ch, u8 *, 0x3D);
            if (a0 != 0) {
                if (a0 < 0x80) {
                    a3 += (a3 * a0) >> 7;
                } else {
                    a3 = (a3 * a0) >> 8;
                }
            }
        }
        M2C_SFIELD(ch, s16 *, 0xF8) = a3 & 0x3FFF;
        ch->unkE0 |= 0x10;
    } else if (ch->unkE0 & 0x10) {
        a3 = M2C_SFIELD(ch, s16 *, 0xD6) + M2C_SFIELD(ch, s32 *, 0x30) + M2C_SFIELD(ch, s16 *, 0x36);
        if (ch->unk54 != 2) {
            a0 = M2C_SFIELD(ch, u8 *, 0x3D);
            if (a0 != 0) {
                if (a0 < 0x80) {
                    a3 += (a3 * a0) >> 7;
                } else {
                    a3 = (a3 * a0) >> 8;
                }
            }
        }
        M2C_SFIELD(ch, s16 *, 0xF8) = a3 & 0x3FFF;
    }
}

void func_8002F738(AkaoChannel *arg0, s32 arg1, s32 arg2) {
    AkaoChannel *ch;
    AkaoChannel *other;
    u16 pan;
    s16 a;
    s32 bit;

    ch = arg0;
    pan = 0x7F - ((s16)ch->unkC6 >> 8);
    a = M2C_SFIELD(ch, s16 *, 0x104);
    M2C_SFIELD(ch, s16 *, 0x104) = (a * pan) >> 8;
    other = &D_80096608[M2C_SFIELD(ch, s32 *, 0x24)];
    M2C_SFIELD(other, s16 *, 0x104) = (a * (s16)ch->unkC6) >> 16;
    a = M2C_SFIELD(ch, s16 *, 0x106);
    M2C_SFIELD(ch, s16 *, 0x106) = (a * pan) >> 8;
    M2C_SFIELD(other, s16 *, 0x106) = (a * (s16)ch->unkC6) >> 16;
    M2C_SFIELD(other, u16 *, 0xF8) = M2C_SFIELD(ch, u16 *, 0xF8);
    other->unkE0 |= ch->unkE0;
    func_8002E23C(*(s32 *)ch->padDC, (s32 *)ch->padDC);
    bit = 1 << arg2;
    if (arg1 & bit) {
        func_8002E23C(arg2, (s32 *)other->padDC);
    }
}

void func_8002F848(void) {
    AkaoChannel *ch;
    s32 bit;
    s32 i;
    s32 mask;
    s32 act;
    s32 acc;
    s32 f;
    s32 a;
    s32 m;

    acc = 0;
    if (D_8009A13C & 0x80) {
        a = D_8009A146;
        D_8009C564 = 6;
        if (D_80062FB8 < 0x80) {
            a += (a * D_80062FB8) >> 7;
        } else {
            a = (a * D_80062FB8) >> 8;
        }
        if (D_80062F70 < 0x40) {
            D_8009C56C = a;
            D_8009C56E = a - ((a * (D_80062F70 ^ 0x3F)) >> 6);
        } else {
            D_8009C56E = a;
            D_8009C56C = a - ((a * (D_80062F70 & 0x3F)) >> 6);
        }
        func_8003884C(&D_8009C564);
        D_8009A13C ^= 0x80;
    }
    if (D_8009A13C & 0x10) {
        if (D_80099FCC != 0) {
            a = D_80099FFA;
        } else {
            a = D_8009A156;
        }
        func_80037B90(a);
        D_8009A13C ^= 0x10;
    }
    mask = D_8009A168;
    if (mask != 0) {
        bit = 1;
        i = 0;
        ch = (AkaoChannel *)&D_80097EC8;
        act = ~(D_80099FCC | D_80062F00) & D_80062F68;
        mask &= act & D_8009A170;
        acc = act & D_8009A16C;
        do {
            if (mask & bit) {
                func_8002ED34(ch, bit, i);
                if (ch->unkE0 != 0) {
                    f = ch->unk38;
                    if (f & 0x100) {
                        func_8002F738(ch, act, M2C_SFIELD(ch, s32 *, 0x24) - 0x18);
                    } else {
                        if (f & 0x200) {
                            if (bit & D_8009A16C) {
                                ch->unk38 = f ^ 0x400;
                                ch->unkE0 |= 0x1FF93;
                            }
                            if (ch->unk38 & 0x400) {
                                a = M2C_SFIELD(ch, s32 *, 0x28);
                                m = 1 << a;
                                if (act & m) {
                                    func_8002E23C(a, (u8 *)ch + 0xDC);
                                    if (acc & bit) {
                                        acc |= 1 << M2C_SFIELD(ch, s32 *, 0x28);
                                        acc &= ~bit;
                                    }
                                }
                            } else {
                                func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                            }
                        } else {
                            func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                        }
                    }
                }
                mask ^= bit;
            }
            bit *= 2;
            ch++;
            i++;
        } while (mask != 0);
        D_8009A16C = 0;
    }
    mask = D_8009A108;
    if (mask != 0) {
        bit = 1;
        i = 0;
        ch = D_80096608;
        act = ~(D_80062F68 | D_80099FCC | D_80062F00);
        mask &= act & D_8009A110;
        acc |= act & D_8009A10C;
        do {
            if (mask & bit) {
                func_8002ED34(ch, bit, i);
                if (ch->unkE0 != 0) {
                    if (bit & D_80062FD8) {
                        M2C_SFIELD(ch, s16 *, 0x106) = 0;
                        M2C_SFIELD(ch, s16 *, 0x104) = 0;
                    }
                    f = ch->unk38;
                    if (f & 0x100) {
                        func_8002F738(ch, act, M2C_SFIELD(ch, s32 *, 0x24));
                    } else {
                        if (f & 0x200) {
                            if (bit & D_8009A10C) {
                                ch->unk38 = f ^ 0x400;
                                ch->unkE0 |= 0x1FF93;
                            }
                            if (ch->unk38 & 0x400) {
                                a = M2C_SFIELD(ch, s32 *, 0x28);
                                m = 1 << a;
                                if (act & m) {
                                    func_8002E23C(a, (u8 *)ch + 0xDC);
                                    if (acc & bit) {
                                        acc |= 1 << M2C_SFIELD(ch, s32 *, 0x28);
                                        acc &= ~bit;
                                    }
                                } else {
                                    func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                                }
                            } else {
                                func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                            }
                        } else {
                            func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                        }
                    }
                }
                mask ^= bit;
            }
            bit *= 2;
            ch++;
            i++;
        } while (mask != 0);
        D_8009A10C = 0;
    }
    mask = D_80099FCC;
    if (mask != 0) {
        bit = 0x10000;
        ch = &D_80099788;
        acc |= D_80099FD0;
        mask &= D_80099FD4;
        do {
            if (mask & bit) {
                func_8002F24C(ch, bit);
                mask ^= bit;
                if (ch->unkE0 != 0) {
                    func_8002E23C(M2C_SFIELD(ch, s32 *, 0xDC), (u8 *)ch + 0xDC);
                }
            }
            bit *= 2;
            ch++;
        } while (mask != 0);
        D_80099FD0 = 0;
    }
    if (acc != 0) {
        func_80038C6C(1, acc);
    }
}

void func_8002FDA0(AkaoChannel *ch, s32 *out, s32 mask, s32 filter) {
    s32 bit;
    s32 flags;
    s32 m;
    u16 i;

    bit = 1;
    *out |= mask;
    if (mask != 0) {
        do {
            if (mask & bit) {
                flags = ch->unk38;
                if (flags & 0x100) {
                    i = M2C_SFIELD(ch, u32 *, 0x24);
                    if (M2C_SFIELD(ch, u32 *, 0x24) >= 0x18) {
                        i -= 0x18;
                    }
                    m = 1 << i;
                    if (filter & m) {
                        *out |= m;
                    }
                } else if (flags & 0x200) {
                    m = 1 << M2C_SFIELD(ch, s32 *, 0x28);
                    if (filter & m) {
                        *out |= m;
                    }
                }
                mask ^= bit;
            }
            bit *= 2;
            ch++;
        } while (mask != 0);
    }
}

void func_8002FE48(void) {
    s32 sp10;
    s32 a3;
    s32 a2;
    s32 t;
    u32 v;

    sp10 = 0;
    if (D_8009A168 != 0) {
        t = D_8009A174;
        t &= D_80062F68;
        a3 = ~(D_80099FCC | D_80062F00);
        a2 = t & a3;
        if (a2 != 0) {
            func_8002FDA0((AkaoChannel *)&D_80097EC8, &sp10, a2, a3);
        }
        D_8009A174 = 0;
    }
    if (D_8009A108 != 0) {
        a3 = ~(D_80062F68 | D_80099FCC | D_80062F00);
        a2 = a3 & D_8009A114;
        if (a2 != 0) {
            func_8002FDA0(D_80096608, &sp10, a2, a3);
        }
        D_8009A114 = 0;
    }
    sp10 |= D_80099FD8;
    D_80099FD8 = 0;
    if (sp10 != 0) {
        func_80038C6C(0, sp10);
    }
}

void func_8002FF4C(void) {
    s32 sp10;
    u32 *p;
    s32 a3;
    s32 a2;
    s32 t;
    s32 u;

    p = &D_80099FCC;
    sp10 = 0;
    t = D_8009A190;
    u = D_80062F68;
    t &= u;
    a3 = ~(*p | D_80062F00);
    do {
        a2 = t & a3;
    } while (0);
    if (a2 != 0) {
        func_8002FDA0(&D_80097EC8, &sp10, a2, a3);
    }
    a3 = ~(D_80062F68 | *p | D_80062F00);
    a2 = a3 & D_8009A130;
    if (a2 != 0) {
        func_8002FDA0(D_80096608, &sp10, a2, a3);
    }
    sp10 |= D_80099FEC;
    func_80037964(1, sp10);
    sp10 ^= 0xFFFFFF;
    func_80037964(0, sp10);
}

void func_80030038(void) {
    s32 sp10;
    u32 *p;
    s32 a3;
    s32 a2;
    s32 t;
    s32 u;

    p = &D_80099FCC;
    sp10 = 0;
    t = D_8009A194;
    u = D_80062F68;
    t &= u;
    a3 = ~(*p | D_80062F00);
    do {
        a2 = t & a3;
    } while (0);
    if (a2 != 0) {
        func_8002FDA0(&D_80097EC8, &sp10, a2, a3);
    }
    if (D_80062FF8 & 0x10) {
        sp10 = 0xFFFFFF;
    } else {
        a3 = ~(D_80062F68 | *p | D_80062F00);
        a2 = a3 & D_8009A134;
        if (a2 != 0) {
            func_8002FDA0(D_80096608, &sp10, a2, a3);
        }
    }
    sp10 |= D_80099FF0;
    func_800388C4(1, sp10);
    sp10 ^= 0xFFFFFF;
    func_800388C4(0, sp10);
}

void func_80030148(void) {
    s32 sp10;
    u32 *p;
    s32 a3;
    s32 a2;
    s32 t;
    s32 u;

    p = &D_80099FCC;
    sp10 = 0;
    t = D_8009A198;
    u = D_80062F68;
    t &= u;
    a3 = ~(*p | D_80062F00);
    do {
        a2 = t & a3;
    } while (0);
    if (a2 != 0) {
        func_8002FDA0(&D_80097EC8, &sp10, a2, a3);
    }
    a3 = ~(D_80062F68 | *p | D_80062F00);
    a2 = a3 & D_8009A138;
    if (a2 != 0) {
        func_8002FDA0(D_80096608, &sp10, a2, a3);
    }
    sp10 |= D_80099FF4;
    func_80039010(1, sp10);
    sp10 ^= 0xFFFFFF;
    func_80039010(0, sp10);
}

u32 func_80030234(void) {
    s32 t;
    s32 n;
    u32 x;
    s32 a;
    s32 b;
    s32 c;

    t = func_80042C60(0xF2000002);
    x = func_8003CEDC(1);
    if (x < D_80062F78) {
        D_80062F78 = 0;
    }
    n = (u32)(x - D_80062F78) / 66;
    if ((n & 0xFFFF) == 0 || ((u32)n & 0xFFFF) >= 9) {
        n = 1;
    }
    D_80062F78 = x;
    x = n & 0xFFFF;
    if (D_80062FF8 & 4) {
        n *= 2;
    }
    while (n & 0xFFFF) {
        func_800308D4();
        n += 0xFFFF;
    }
    t = func_80042C60(0xF2000002) - t;
    if (t <= 0) {
        t += 0x43D1;
    }
    a = D_8004953C;
    b = D_80049540;
    c = D_80049544;
    D_80049544 = t;
    D_80049538 = a;
    D_8004953C = b;
    D_80049540 = c;
    D_80062E04 = a + b + c + t;
    return x;
}

void func_80030380(void) {
    u32 mask;
    u32 bit;
    AkaoChannel *ch;
    s32 tmp;

    D_80062E0A++;
    if ((D_80062E0A & 3) != 0) {
        return;
    }
    if (D_80062FCC != 0) {
        D_80062FCC--;
        D_80062FD4 += D_80062FB4;
        func_8002E428();
    }
    if ((D_80062FF8 & 1) == 0) {
        if (D_80062F44 != 0) {
            D_80062F44--;
            tmp = D_80062F5C + D_80062F2C;
            if (D_80062F44 == 0 && (tmp & 0x7F0000) == 0 && D_80062F2C < 0) {
                func_80029F44();
            } else if ((tmp & 0x7F0000) != (D_80062F5C & 0x7F0000)) {
                func_8002A748();
            }
            D_80062F5C = tmp;
        }
        if (D_80062F48 != 0) {
            D_80062F48--;
            D_80062FE8 += D_80062F30;
        }
        if (D_80062F40 != 0) {
            D_80062F40--;
            tmp = D_80062FE4 + D_80062F28;
            if ((tmp & 0xFF0000) != (D_80062FE4 & 0xFF0000)) {
                u8 *p;
                bit = 0x18;
                p = (u8 *)D_800966E8;
                do {
                    *(s32 *)p |= 0x10;
                    p += 0x108;
                    bit--;
                } while (bit != 0);
            }
            D_80062FE4 = tmp;
        }
    }
    mask = D_80099FCC;
    if (mask != 0) {
        ch = &D_80099788;
        bit = 0x10000;
        do {
            if (mask & bit) {
                if (*(u16 *)((u8 *)ch + 0x3C + 0x22) != 0) {
                    *(u16 *)((u8 *)ch + 0x3C + 0x22) -= 1;
                    tmp = *(s16 *)((u8 *)ch + 0x3C + 0x8A) + *(s16 *)((u8 *)ch + 0x3C + 0x8C);
                    if (*(u16 *)((u8 *)ch + 0x3C + 0x22) == 0 && (tmp & 0xFF00) == 0 && *(s16 *)((u8 *)ch + 0x3C + 0x8C) < 0) {
                        do {
                            D_80099FD8 |= bit;
                        } while (0);
                        {
                            u8 **p_addr = &ch->addr;
                            D_80099FD0 &= ~bit;
                            D_80099FD4 &= ~bit;
                            *p_addr = (u8 *)D_80049C40;
                        }
                    } else if ((tmp & 0xFF00) != (*(s16 *)((u8 *)ch + 0x3C + 0x8A) & 0xFF00)) {
                        ch->unkE0 |= 3;
                    }
                    *(s16 *)((u8 *)ch + 0x3C + 0x8A) = tmp;
                }
                if (*(u16 *)((u8 *)ch + 0x3C + 0x26) != 0) {
                    --(*(u16 *)((u8 *)ch + 0x3C + 0x26));
                    tmp = *(u16 *)((u8 *)ch + 0x3C + 0x24) + *(s16 *)((u8 *)ch + 0x3C + 0x8E);
                    if ((tmp & 0xFF00) != (*(u16 *)((u8 *)ch + 0x3C + 0x24) & 0xFF00)) {
                        ch->unkE0 |= 3;
                    }
                    *(u16 *)((u8 *)ch + 0x3C + 0x24) = tmp;
                }
                if (*(u16 *)((u8 *)ch + 0x3C + 0x1E) != 0) {
                    --(*(u16 *)((u8 *)ch + 0x3C + 0x1E));
                    tmp = *(s32 *)((u8 *)ch + 0x3C) + *(s32 *)((u8 *)ch + 0x3C + 4);
                    if ((tmp & 0xFF00) != (*(s32 *)((u8 *)ch + 0x3C) & 0xFF00)) {
                        ch->unkE0 |= 0x10;
                    }
                    *(s32 *)((u8 *)ch + 0x3C) = tmp;
                }
                mask ^= bit;
            }
            bit <<= 1;
            ch++;
        } while (mask != 0);
    }
    {
        typedef struct { s32 a; s32 b; u16 c; u16 d; } FadeCh;
        u16 *p_c = &D_8009C5A8;
        if (*p_c != 0) {
            FadeCh *f = (FadeCh *)(p_c - 4);
            s32 *p_mask;
            AkaoChannel *ch0;
            ch = (AkaoChannel *)&D_80097EC8;
            bit = 1;
            p_mask = &D_8009A168;
            ch0 = ch - 24;
            p_c = &f->c;
            gte_barrier();
            do {
                if (f->c == 0) {
                    return;
                }
                f->c--;
                f->a += f->b;
                ch->unkE0 |= 3;
                ch0->unkE0 |= 3;
                if (f->c == 0 && (D_80062F68 & bit)) {
                    u16 fade;
                    D_80062F68 ^= bit;
                    if (*p_mask & bit) {
                        func_80033894(ch, p_mask - 1, bit);
                        *(p_mask + 1) &= ~bit;
                        *(p_mask + 2) &= ~bit;
                        *(p_mask + 3) |= bit;
                    }
                    if (D_8009A108 & bit) {
                        ch0->unkE0 |= 0x1FF90;
                        *(p_mask - 23) |= (*(p_mask - 22) & bit);
                    }
                    fade = D_80062FC8;
                    f->b = 0x7F8000 / fade;
                    f->c = fade;
                }
                bit <<= 1;
                ch++;
                ch0++;
                f++;
            } while (bit & 0xFFFFFF);
        }
    }
}

M2C_UNK func_800308D4(void) {
    AkaoChannel *ch;
    u32 mask;
    u32 bit;
    u32 timer;

    func_8002F848();
    mask = D_8009A108;
    if (mask != 0) {
        gte_reg_a0(step);
        step = D_8009A11E;
        if (D_80062FEA != 0) {
            if (D_80062FEA < 0x80) {
                step += ((u32)(step * D_80062FEA)) >> 7;
            } else {
                gte_reg_v0(p);
                p = step * D_80062FEA;
                step = (u32)p >> 8;
            }
        }
        timer = step + D_8009A124;
        D_8009A124 = timer;
        if ((timer & 0xFFFF0000) || (D_80062FF8 & 4)) {
            bit = 1;
            ch = D_80096608;
            D_8009A124 = timer & 0xFFFF;
            D_80062F04 = 0;
            do {
                if (mask & bit) {
                    u32 u;
                    gte_reg_v1(inc);
                    gte_reg_a1(s0_ptr);
                    inc = 0xFEFF;
                    u = ch->unk56 + inc;
                    ch->unk56 = u;
                    if ((u & 0xFF) == 0) {
                        s0_ptr = (s32)D_8009A104;
                        func_80030E7C(ch, (AkaoSong *)s0_ptr, bit);
                        s0_ptr = (s32)D_8009A104;
                        func_8002E478(ch, (void *)s0_ptr, bit);
                    } else {
                        gte_reg_a0(ch_arg);
                        ch_arg = (s32)ch;
                        if ((u & 0xFF00) == 0) {
                            gte_reg_v0(v14);
                            gte_reg_v1(v10);
                            ch->unk56 = u | 0x100;
                            gte_barrier();
                            v14 = D_8009A114;
                            v10 = D_8009A110;
                            D_8009A114 = bit | v14;
                            D_8009A110 = ~bit & v10;
                        }
                        s0_ptr = (s32)D_8009A104;
                        func_8002E478((void *)ch_arg, (void *)s0_ptr, bit);
                    }
                    mask ^= bit;
                }
                ch++;
                bit <<= 1;
            } while (mask != 0);
            if (D_8009A14C != 0) {
                D_8009A14C--;
                D_8009A11C += D_8009A120;
            }
            if (D_8009A154 != 0) {
                D_8009A154--;
                D_8009A144 += D_8009A148;
                D_8009A13C |= 0x80;
            }
            if (D_8009A15E != 0) {
                if (++D_8009A160 == D_8009A15E) {
                    u16 next = D_8009A15C + 1;
                    D_8009A160 = 0;
                    D_8009A15C = next;
                    if (next == D_8009A15A) {
                        D_8009A15C = 0;
                        D_8009A162 = (u16)D_8009A162 + 1;
                    }
                }
            }
        }
    }
    mask = D_8009A168;
    if (mask != 0) {
        gte_reg_a0(step);
        step = D_8009A17E;
        if (D_80062FEA != 0) {
            if (D_80062FEA < 0x80) {
                step += ((u32)(step * D_80062FEA)) >> 7;
            } else {
                gte_reg_v0(p);
                p = step * D_80062FEA;
                step = (u32)p >> 8;
            }
        }
        timer = step + D_8009A104[1].unk20;
        D_8009A104[1].unk20 = timer;
        if ((timer & 0xFFFF0000) || (D_80062FF8 & 4)) {
            D_8009A104[1].unk20 = timer & 0xFFFF;
            D_80062F04 = 1;
            bit = 1;
            ch = &D_80097EC8;
            do {
                if (mask & bit) {
                    u32 u;
                    gte_reg_v1(inc);
                    inc = 0xFEFF;
                    u = ch->unk56 + inc;
                    ch->unk56 = u;
                    if ((u & 0xFF) == 0) {
                        func_80030E7C(ch, &D_8009A104[1], bit);
                    } else if ((u & 0xFF00) == 0) {
                        ch->unk56 = u | 0x100;
                        D_8009A104[1].unk10 |= bit;
                        D_8009A104[1].unkC &= ~bit;
                    }
                    func_8002E478(ch, &D_8009A104[1], bit);
                    mask ^= bit;
                }
                ch++;
                bit <<= 1;
            } while (mask != 0);
            if (D_8009A104[1].unk48 != 0) {
                D_8009A104[1].unk48--;
                D_8009A17C += D_8009A180;
            }
        }
    }
    mask = D_80099FCC;
    if (mask != 0) {
        timer = D_80099FE2 + D_80099FE8;
        D_80099FE8 = timer;
        if ((timer & 0xFFFF0000) || (D_80062FF8 & 4)) {
            D_80099FE8 = timer & 0xFFFF;
            bit = 0x10000;
            ch = &D_80099788;
            do {
                if (mask & bit) {
                    if (!(D_80062FF8 & 2) || ch->unk54 == 2) {
                        u32 u;
                        gte_reg_v0(inc);
                        inc = ch->unk50;
                        u = ch->unk56;
                        inc++;
                        ch->unk50 = inc;
                        inc = 0xFEFF;
                        u += inc;
                        ch->unk56 = u;
                        if ((u & 0xFF) == 0) {
                            func_80030E7C(ch, D_8009A104, bit);
                            func_8002E954(ch, bit);
                        } else {
                            gte_reg_a0(ch_arg);
                            ch_arg = (s32)ch;
                            if ((u & 0xFF00) == 0) {
                                gte_reg_v0(vd8);
                                gte_reg_v1(vd4);
                                ch->unk56 = u | 0x100;
                                gte_barrier();
                                vd8 = D_80099FD8;
                                vd4 = D_80099FD4;
                                D_80099FD8 = bit | vd8;
                                D_80099FD4 = ~bit & vd4;
                            }
                            func_8002E954((void *)ch_arg, bit);
                        }
                    }
                    mask ^= bit;
                }
                ch++;
                bit <<= 1;
            } while (mask != 0);
        }
    }
    if (D_8009A158 != 0) {
        ((void (*)(u16 *))func_8002C8DC)(&D_8009A000);
        D_8009A158 = 0;
    }
    func_8002E1A8();
    func_80030380();
    func_8002FE48();
}

void func_80030E7C(AkaoChannel *ch, AkaoSong *song, s32 bit) {
    u8 op;
    u32 len_idx;
    u32 freq;
    u8 *entry;
    u16 oct;
    s16 c4;

    while (1) {
        op = *ch->addr++;
        if (op < 0xA0) {
            break;
        }
        D_80049828[op](ch, song, bit);
        if (op == 0xA0) {
            break;
        }
    }
    if (op == 0xA0) {
        return;
    }

    len_idx = func_800318BC((u8 *)ch);
    c4 = ch->unkC4;
    if (c4 != 0) {
        u16 u = c4 << 8;
        gte_copyn(u, u);
        ch->unk56 = u + c4;
    }
    gte_use10(len_idx);
    gte_use10(len_idx);
    if ((ch->unk56 & 0xFF) != 0) {
        if (len_idx >= 0x8F || (len_idx < 0x84 && !(ch->unk6E & 5))) {
            ch->unk56 -= 0x200;
        }
    } else {
        u16 val = D_80049C28[(u8)(op % 11)];
        if ((u32)(len_idx - 0x84) >= 0xBU && !(ch->unk6E & 5)) {
            val -= 0x200;
        }
        ch->unk56 = val;
    }
    ch->unkC2 = (u8)ch->unk56;

    if (op >= 0x8F) {
        ch->unk6C = 0;
        M2C_SFIELD(ch, u16 *, 0xD6) = 0;
        M2C_SFIELD(ch, u16 *, 0xD8) = 0;
        ch->unk6E &= 0xFFFD;
        return;
    }

    if (op < 0x84) {
        op = op / 11;
        if (ch->unk38 & 8) {
            if (ch->unk54 == 0) {
                song->unk8 |= bit;
            } else {
                D_80099FD0 |= bit;
            }
            entry = ch->start;
            entry += (op % 12) * 5;
            if (entry[0] != M2C_SFIELD(ch, u16 *, 0x58)) {
                M2C_SFIELD(ch, u16 *, 0x58) = entry[0];
                M2C_SFIELD(ch, s32 *, 0xE4) = *(s32 *)D_80075F28[entry[0]];
                M2C_SFIELD(ch, s32 *, 0xE8) = D_80075F2C[entry[0] * 16];
                M2C_SFIELD(ch, u16 *, 0xFA) = D_80075F30[entry[0] * 64];
                M2C_SFIELD(ch, u16 *, 0xFC) = D_80075F31[entry[0] * 64];
                M2C_SFIELD(ch, u16 *, 0xFE) = D_80075F32[entry[0] * 64];
                M2C_SFIELD(ch, u16 *, 0x100) = D_80075F33[entry[0] * 64];
                M2C_SFIELD(ch, s32 *, 0xEC) = D_80075F35[entry[0] * 64];
                M2C_SFIELD(ch, s32 *, 0xF0) = D_80075F36[entry[0] * 64];
                if (!(ch->unk38 & 0x200)) {
                    M2C_SFIELD(ch, u16 *, 0x102) = D_80075F34[entry[0] * 64];
                    M2C_SFIELD(ch, s32 *, 0xF4) = D_80075F37[entry[0] * 64];
                    ch->unkE0 |= 0x1FF80;
                } else {
                    ch->unkE0 |= 0x1BB80;
                }
            }
            {
                u32 n = entry[1];
                gte_reg_a0(off);
                u32 r;
                u32 *row;
                gte_reg_v1(r4);
                off = entry[0] << 6;
                oct = (u8)(n / 12);
                r = (u8)(n % 12);
                gte_copyn(r, r);
                {
                    u8 *base = (u8 *)D_80075F38;
                    r4 = r << 2;
                    row = (u32 *)(off + base);
                }
                r4 += (u32)row;
                freq = *(u32 *)r4;
            }
            if (oct >= 7) {
                freq <<= (oct - 6);
            } else if (oct < 6) {
                freq >>= (6 - oct);
            }
            ch->unk44 = (entry[2] + (entry[3] << 8)) << 16;
            ch->unk60 = entry[4] << 8;
        } else {
            op += M2C_SFIELD(ch, u16 *, 0x66) * 12;
            if (ch->unk6C != 0 && M2C_SFIELD(ch, u16 *, 0x6A) != 0) {
                u32 tmp = op + ch->unkCC;
                op = M2C_SFIELD(ch, u8 *, 0x6A) + M2C_SFIELD(ch, u8 *, 0xD4);
                M2C_SFIELD(ch, u16 *, 0x68) = ch->unk6C;
                ch->unkD2 = (tmp - M2C_SFIELD(ch, u16 *, 0x6A)) - M2C_SFIELD(ch, u16 *, 0xD4);
                M2C_SFIELD(ch, u16 *, 0xD0) = M2C_SFIELD(ch, u16 *, 0x6A) - (ch->unkCC - M2C_SFIELD(ch, u16 *, 0xD4));
            } else {
                M2C_SFIELD(ch, u16 *, 0xD0) = op;
                op += (u8)ch->unkCC;
            }
            oct = op / 12;
            op = op % 12;
            if (!(ch->unk6E & 2)) {
                if (ch->unk54 == 0) {
                    u32 m = song->unk8 | bit;
                    song->unk8 = m;
                    if (ch->unk38 & 0x100) {
                        u32 shift = M2C_SFIELD(ch, u16 *, 0x24);
                        if (M2C_SFIELD(ch, u32 *, 0x24) >= 0x18) {
                            shift -= 0x18;
                        }
                        song->unk8 = (1 << shift) | m;
                    }
                } else {
                    D_80099FD0 |= bit;
                }
                ch->unk64 = 0;
            }
            {
                u32 k = op;
                u32 *row;
                gte_hide(k);
                row = ((u32 (*)[16])D_80075F38)[M2C_SFIELD(ch, u16 *, 0x58)];
                freq = row[k];
            }
            if (oct >= 7) {
                freq <<= (oct - 6);
            } else if (oct < 6) {
                freq >>= (6 - oct);
            }
        }

        if (ch->unk54 == 0) {
            song->unkC |= bit;
        } else {
            D_80099FD4 |= bit;
        }
        ch->unkE0 |= 0x13;
        if ((s16)ch->unkCE != 0) {
            if ((s16)ch->unkCE > 0) {
                freq += (u32)(freq * (s16)ch->unkCE) >> 7;
            } else {
                freq += (u32)(freq * (s16)ch->unkCE) >> 8;
            }
            freq &= 0xFFFF;
        }
        M2C_SFIELD(ch, u32 *, 0x30) = freq;
        if (ch->unk38 & 1) {
            u16 u7e = ch->unk7E;
            u32 lo = (u7e & 0x7F00) >> 8;
            {
                gte_reg_v0(prod);
                u32 q7;
                u16 i7a;
                s32 tmp;
                if (u7e & 0x8000) {
                    prod = lo * freq;
                } else {
                    prod = lo * ((freq * 15) >> 8);
                }
                gte_hide(prod);
                q7 = (u32)prod >> 7;
                gte_clob_v0();
                i7a = M2C_SFIELD(ch, u16 *, 0x7A);
                M2C_SFIELD(ch, u16 *, 0x7C) = q7;
                tmp = D_8004A5CC[i7a];
                M2C_SFIELD(ch, u16 *, 0x74) = M2C_SFIELD(ch, u16 *, 0x72);
                M2C_SFIELD(ch, u16 *, 0x78) = 1;
                M2C_SFIELD(ch, s32 *, 0x18) = tmp;
            }
        }
        if (ch->unk38 & 2) {
            {
                s32 tmp = D_8004A5CC[M2C_SFIELD(ch, u16 *, 0x8E)];
                M2C_SFIELD(ch, u16 *, 0x88) = M2C_SFIELD(ch, u16 *, 0x86);
                M2C_SFIELD(ch, u16 *, 0x8C) = 1;
                M2C_SFIELD(ch, s32 *, 0x1C) = tmp;
            }
        }
        if (ch->unk38 & 4) {
            {
                s32 tmp = D_8004A5CC[M2C_SFIELD(ch, u16 *, 0x9C)];
                M2C_SFIELD(ch, u16 *, 0x9A) = 1;
                M2C_SFIELD(ch, s32 *, 0x20) = tmp;
            }
        }
        M2C_SFIELD(ch, u16 *, 0xD6) = 0;
        M2C_SFIELD(ch, u16 *, 0xD8) = 0;
        ch->unk34 = 0;
    }
    ch->unk6E = (ch->unk6E & 0xFFFD) | ((ch->unk6E & 1) << 1);
    if ((s16)ch->unkD2 != 0) {
        M2C_SFIELD(ch, u16 *, 0xD0) += (s16)ch->unkD2;
        op = M2C_SFIELD(ch, u8 *, 0xD0) + (u8)ch->unkCC;
        if (ch->unk54 == 0) {
            {
                u32 op0 = op;
                u32 r;
                u32 *row;
                {
                    gte_reg_v0(q);
                    q = op0 / 12;
                    gte_hide(q);
                    r = (u8)(op0 - q * 12);
                }
                gte_hide(r);
                row = ((u32 (*)[16])D_80075F38)[M2C_SFIELD(ch, u16 *, 0x58)];
                freq = row[r];
            }
            if ((s16)ch->unkCE != 0) {
                if ((s16)ch->unkCE > 0) {
                    freq += (u32)(freq * (s16)ch->unkCE) >> 7;
                } else {
                    freq += (u32)(freq * (s16)ch->unkCE) >> 8;
                }
                freq &= 0xFFFF;
            }
            freq <<= 16;
        } else {
            {
                u32 op0 = op;
                u32 r;
                u32 *row;
                {
                    gte_reg_v0(q);
                    q = op0 / 12;
                    gte_hide(q);
                    r = (u8)(op0 - q * 12);
                }
                gte_hide(r);
                row = ((u32 (*)[16])D_80075F38)[M2C_SFIELD(ch, u16 *, 0x58)];
                freq = row[r] << 16;
            }
        }
        op /= 12;
        if (op >= 7) {
            freq <<= (op - 6);
        } else if (op < 6) {
            freq >>= (6 - op);
        }
        gte_use(op);
        ch->unk64 = M2C_SFIELD(ch, u16 *, 0x68);
        M2C_SFIELD(ch, s32 *, 0x4C) = (s32)(freq - ((M2C_SFIELD(ch, u32 *, 0x30) << 16) + ch->unk34)) / (s32)ch->unk64;
        ch->unkD2 = 0;
    }
    M2C_SFIELD(ch, u16 *, 0x6A) = M2C_SFIELD(ch, u16 *, 0xD0);
    M2C_SFIELD(ch, u16 *, 0xD4) = ch->unkCC;
}

void func_80031820(AkaoChannel *ch, u16 arg1) {
    u8 *e;
    s32 v;

    M2C_SFIELD(ch, u16 *, 0x58) = arg1;
    e = D_80075F28[arg1];
    M2C_SFIELD(ch, s32 *, 0xE4) = *(s32 *)e;
    M2C_SFIELD(ch, s32 *, 0xE8) = *(s32 *)(e + 4);
    M2C_SFIELD(ch, s32 *, 0xEC) = e[0xD];
    M2C_SFIELD(ch, s32 *, 0xF0) = e[0xE];
    M2C_SFIELD(ch, s32 *, 0xF4) = e[0xF];
    M2C_SFIELD(ch, u16 *, 0xFA) = e[8];
    M2C_SFIELD(ch, u16 *, 0xFC) = e[9];
    M2C_SFIELD(ch, u16 *, 0xFE) = e[0xA];
    M2C_SFIELD(ch, u16 *, 0x100) = e[0xB];
    v = e[0xC];
    ch->unkE0 |= 0x1FF80;
    M2C_SFIELD(ch, u16 *, 0x102) = v;
}

u8 func_800318BC(u8 *ch) {
    u8 *p;
    u16 k;
    u8 op;
    u8 len;
    u8 hi;
    u8 hi2;
    u8 a;

    p = *((u8 **)ch);
    k = *((u16 *)(ch + 0xB8));
    while (1) {
        op = *p;
        if (op < 0x9A) {
            if (op >= 0x8F) {
                *((s16 *)(ch + 0x6C)) = 0;
                *((u16 *)(ch + 0x6E)) &= 0xFFFA;
            }
            return *p;
        }
        if (op < 0xA0) {
            return 0xA0;
        }
        len = D_800498A8[op];
        if (len != 0) {
            p += len;
            continue;
        }
        switch (op) {
        case 0xC9:
            p++;
            if ((*p) == ((*((u16 *)((ch + 0xBA) + ((k & 0xFFFF) * 2)))) + 1)) {
                p++;
                k--;
                k &= 3;
            } else {
                p = *((u8 **)((ch + ((k & 0xFFFF) * 4)) + 4));
            }
            continue;
        case 0xCA:
            p = *((u8 **)((ch + (k * 4)) + 4));
            continue;
        case 0xF0:
        case 0xF1:
            p++;
            if ((*p) == ((*((u16 *)((ch + 0xBA) + (k * 2)))) + 1)) {
                p++;
                a = *p;
                p++;
                hi = *p;
                p++;
                k--;
                k &= 3;
                p += (s16)(a + (hi << 8));
                continue;
            }
            p += 3;
            continue;
        case 0xCB:
        case 0xCD:
        case 0xD1:
        case 0xDB:
            p++;
            *((s16 *)(ch + 0x6C)) = 0;
            *((u16 *)(ch + 0x6E)) &= 0xFFFA;
            continue;
        case 0xEE:
            p++;
            goto fetch;
        case 0xEF:
            p++;
            a = *p;
            p++;
            if (((u16)D_8009A152) < a) {
                goto skip;
            }
            fetch:
            a = *p;
            p++;
            hi2 = *p;
            p++;
            p += (s16)(a + (hi2 << 8));
            continue;
            skip:
            p += 2;
            continue;
        default:
            *((s16 *)(ch + 0x6C)) = 0;
            *((u16 *)(ch + 0x6E)) &= 0xFFFA;
            return 0xA0;
        }
    }
}

s32 func_80031A70(u8 **arg0) {
    s32 ret;
    u8 *p;
    u8 len;
    u8 op;

    p = *arg0;
    while (1) {
        op = *p;
        len = D_800499A8[op];
        p += len;
        if (len == 0) {
            ret = 0xA0;
            if (op == 0xCA) {
                ret = 0xCA;
            }
            return ret;
        }
    }
}

void func_80031AB0(u8 **arg0, void *arg1) {
    u8 *temp_v1;
    u8 *temp_v1_2;

    temp_v1 = *arg0;
    *arg0 = temp_v1 + 1;
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (*temp_v1 << 0x10);
    temp_v1_2 = *arg0;
    *arg0 = temp_v1_2 + 1;
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) ((*temp_v1_2 << 0x18) | M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s16 *, 0x48) = 0;
}

void func_80031AFC(AkaoChannel *ch, AkaoSong *song) {
    u8 n;
    s32 v;
    s32 base;
    s32 step;

    n = *ch->addr++;
    song->unk48 = n;
    if (n == 0) {
        song->unk48 = 0x100;
    }
    v = *ch->addr++ << 16;
    v |= *ch->addr++ << 24;
    base = song->unk18 & 0xFFFF0000;
    step = (v - base) / song->unk48;
    song->unk18 = base;
    song->unk1C = step;
}

void func_80031BA0(AkaoChannel *arg0, AkaoChannel *ch) {
    s32 v;

    v = *arg0->addr++ << 16;
    v |= *arg0->addr++ << 24;
    M2C_SFIELD(ch, u16 *, 0x50) = 0;
    ch->unk38 |= 0x80;
    M2C_SFIELD(ch, s32 *, 0x40) = v;
}

void func_80031BE4(AkaoChannel *ch, AkaoSong *song) {
    u8 n;
    u8 lo;
    u8 hi;
    s32 v;
    s32 base;

    n = *ch->addr++;
    song->unk50 = n;
    if (n == 0) {
        song->unk50 = 0x100;
    }
    lo = *ch->addr++;
    hi = *ch->addr++;
    v = (lo << 16) | (hi << 24);
    base = song->unk40 & 0xFFFF0000;
    song->unk40 = base;
    song->unk44 = (v - base) / song->unk50;
}

void func_80031C88(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *temp_v1;
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 3);
}

void func_80031CB0(AkaoChannel *ch) {
    ch->unk44 = *(s8 *)ch->addr++ << 23;
    ch->unk5C = 0;
    ch->unkE0 |= 3;
}

void func_80031CE0(AkaoChannel *ch) {
    u8 n;
    s32 base;
    s32 v;
    s32 step;

    n = *ch->addr++;
    ch->unk5C = n;
    if (n == 0) {
        ch->unk5C = 0x100;
    }
    v = (s8) *ch->addr++ << 23;
    base = ch->unk44 & 0xFFFF0000;
    step = (v - base) / ch->unk5C;
    ch->unk44 = base;
    M2C_SFIELD(ch, s32 *, 0x48) = step;
}

void func_80031D6C(AkaoChannel *arg0, AkaoSong *arg1) {
    AkaoChannel *ch;
    s32 bit;
    u16 idx;
    s32 mask;
    u32 v;
    u8 *p;
    u8 a;
    u8 b;

    ch = arg0;
    if (!(ch->unk38 & 0x100)) {
        bit = 1;
        mask = arg1->active | arg1->unk24 | arg1->unk28;
        idx = -(D_80062F04 != 0) & 0x18;
        while (1) {
            if ((mask & bit) == 0) {
                break;
            }
            bit <<= 1;
            idx++;
            if (!(bit & 0xFFFFFF)) {
                return;
            }
        }
    } else {
        v = M2C_SFIELD(ch, u32 *, 0x24);
        idx = M2C_SFIELD(ch, u32 *, 0x24);
        if (v >= 0x18) {
            v -= 0x18;
        }
        bit = 1 << v;
    }
    if (bit & 0xFFFFFF) {
        arg1->unk24 |= bit;
        p = ch->addr;
        M2C_SFIELD(ch, u32 *, 0x24) = idx;
        ch->unk38 |= 0x100;
        ch->addr = p + 1;
        a = p[0];
        ch->addr = p + 2;
        b = p[1];
        func_80031820(ch, a);
        func_80031820(&D_80096608[idx], b);
    }
}

void func_80031E98(void *arg0, void *arg1) {
    s32 temp_a2;
    u16 var_v1;

    var_v1 = M2C_FIELD(arg0, u16 *, 0x24);
    if (D_80062F04 != 0) {
        var_v1 -= 0x18;
    }
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a2 & 0x100) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_a2 & ~0x100);
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (~(1 << var_v1) & M2C_FIELD(arg1, s32 *, 0x24));
    }
}

void func_80031EEC(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xC6) = (s16) (*temp_v1 << 8);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x38) & 0x100) {
        M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 3);
    }
}

void func_80031F30(void *arg0) {
    s16 temp_a1;
    u8 *temp_v0;
    u8 *temp_v1;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v0 + 1);
    temp_v0_2 = *temp_v0;
    M2C_FIELD(arg0, u16 *, 0x5E) = (u16) temp_v0_2;
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, u16 *, 0x5E) = 0x100U;
    }
    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    temp_a1 = M2C_FIELD(arg0, u16 *, 0xC6) & 0xFF00;
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xC8) = (s16) ((s32) ((*temp_v1 << 8) - temp_a1) / (s32) M2C_FIELD(arg0, u16 *, 0x5E));
    M2C_FIELD(arg0, u16 *, 0xC6) = (u16) temp_a1;
}

void func_80031FC0(AkaoChannel *ch) {
    ch->unk60 = *ch->addr++ << 8;
    ch->unk62 = 0;
    ch->unkE0 |= 3;
}

void func_80031FF0(void *arg0) {
    u16 temp_a0;
    u8 *temp_v0;
    u8 *temp_v1;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v0 + 1);
    temp_v0_2 = *temp_v0;
    M2C_FIELD(arg0, u16 *, 0x62) = (u16) temp_v0_2;
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, u16 *, 0x62) = 0x100U;
    }
    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x60) & 0xFF00;
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xCA) = (s16) ((s32) ((*temp_v1 << 8) - temp_a0) / (s32) M2C_FIELD(arg0, u16 *, 0x62));
    M2C_FIELD(arg0, u16 *, 0x60) = temp_a0;
}

void func_80032078(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0x66) = (s16) *temp_v1;
}

void func_80032094(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x66) = (u16) ((M2C_FIELD(arg0, u16 *, 0x66) + 1) & 0xF);
}

void func_800320AC(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x66) = (u16) ((M2C_FIELD(arg0, u16 *, 0x66) + 0xFFFF) & 0xF);
}

void func_800320C4(AkaoChannel *ch, AkaoSong *song, s32 arg2) {
    u8 *p;
    u8 idx;
    u16 i;
    u8 *e;

    p = ch->addr;
    i = M2C_SFIELD(ch, u16 *, 0x24);
    ch->addr = p + 1;
    idx = *p;
    if (D_80062F04 != 0) {
        i -= 0x18;
    }
    if (ch->unk38 & 0x100) {
        M2C_SFIELD(song, s32 *, 0x24) = ~(1 << i) & M2C_SFIELD(song, s32 *, 0x24);
        ch->unk38 &= ~0x100;
    }
    if (ch->unk54 != 0 || !(arg2 & song->unkC & D_80099FCC)) {
        ch->unkE0 |= 0x10;
        M2C_SFIELD(ch, u32 *, 0x30) = (u32)(M2C_SFIELD(ch, s32 *, 0x30) * *(s32 *)(D_80075F28[idx] + 0x10)) / D_80075F38[M2C_SFIELD(ch, u16 *, 0x58) * 16];
    }
    if (ch->unk38 & 0x200) {
        e = D_80075F28[idx];
        M2C_SFIELD(ch, u16 *, 0x58) = idx;
        M2C_SFIELD(ch, s32 *, 0xE4) = *(s32 *)e;
        M2C_SFIELD(ch, s32 *, 0xE8) = *(s32 *)(e + 4);
        M2C_SFIELD(ch, u16 *, 0xFA) = e[8];
        M2C_SFIELD(ch, u16 *, 0xFC) = e[9];
        M2C_SFIELD(ch, u16 *, 0xFE) = e[0xA];
        M2C_SFIELD(ch, u16 *, 0x100) = e[0xB];
        M2C_SFIELD(ch, s32 *, 0xEC) = e[0xD];
        M2C_SFIELD(ch, s32 *, 0xF0) = e[0xE];
        ch->unkE0 |= 0x1BB80;
    } else {
        func_80031820(ch, idx);
    }
}

void func_80032274(AkaoChannel *ch, AkaoSong *song, u32 arg2) {
    u8 *e;
    u8 *p;
    u8 idx;

    p = ch->addr;
    ch->addr = p + 1;
    idx = *p;
    e = D_80075F28[idx];
    if (ch->unk54 != 0 || !(arg2 & song->unkC & D_80099FCC)) {
        ch->unkE0 |= 0x10;
        M2C_SFIELD(ch, u32 *, 0x30) = (u32)(M2C_SFIELD(ch, s32 *, 0x30) * *(s32 *)(e + 0x10)) / D_80075F38[M2C_SFIELD(ch, u16 *, 0x58) * 16];
    }
    M2C_SFIELD(ch, u16 *, 0x58) = idx;
    M2C_SFIELD(ch, s32 *, 0xE4) = 0x76FE0;
    M2C_SFIELD(ch, s32 *, 0xE8) = *(s32 *)(e + 4);
    M2C_SFIELD(ch, u16 *, 0xFA) = e[8];
    M2C_SFIELD(ch, u16 *, 0xFC) = e[9];
    M2C_SFIELD(ch, u16 *, 0xFE) = e[0xA];
    M2C_SFIELD(ch, u16 *, 0x100) = e[0xB];
    M2C_SFIELD(ch, s32 *, 0xEC) = e[0xD];
    M2C_SFIELD(ch, s32 *, 0xF0) = e[0xE];
    if (ch->unk38 & 0x200) {
        ch->unkE0 |= 0x1BB80;
        return;
    }
    M2C_SFIELD(ch, u16 *, 0x102) = e[0xC];
    M2C_SFIELD(ch, s32 *, 0xF4) = e[0xF];
    ch->unkE0 |= 0x1FF80;
}

void func_800323CC(AkaoChannel *arg0) {
    AkaoChannel *ch;
    AkaoChannel *other;
    u8 *e;

    ch = arg0;
    e = D_80075F28[M2C_SFIELD(ch, u16 *, 0x58)];
    M2C_SFIELD(ch, u16 *, 0xFA) = e[8];
    M2C_SFIELD(ch, u16 *, 0xFC) = e[9];
    M2C_SFIELD(ch, u16 *, 0xFE) = e[0xA];
    M2C_SFIELD(ch, u16 *, 0x100) = e[0xB];
    M2C_SFIELD(ch, u16 *, 0x102) = e[0xC];
    M2C_SFIELD(ch, s32 *, 0xEC) = e[0xD];
    M2C_SFIELD(ch, s32 *, 0xF0) = e[0xE];
    M2C_SFIELD(ch, s32 *, 0xF4) = e[0xF];
    ch->unkE0 |= 0xFF00;
    if (M2C_SFIELD(ch, s32 *, 0x38) & 0x100) {
        other = &D_80096608[M2C_SFIELD(ch, s32 *, 0x24)];
        M2C_SFIELD(other, u16 *, 0xFA) = M2C_SFIELD(ch, u16 *, 0xFA);
        M2C_SFIELD(other, u16 *, 0xFC) = M2C_SFIELD(ch, u16 *, 0xFC);
        M2C_SFIELD(other, u16 *, 0xFE) = M2C_SFIELD(ch, u16 *, 0xFE);
        M2C_SFIELD(other, u16 *, 0x100) = M2C_SFIELD(ch, u16 *, 0x100);
        M2C_SFIELD(other, u16 *, 0x102) = M2C_SFIELD(ch, u16 *, 0x102);
        M2C_SFIELD(other, s32 *, 0xEC) = M2C_SFIELD(ch, s32 *, 0xEC);
        M2C_SFIELD(other, s32 *, 0xF0) = M2C_SFIELD(ch, s32 *, 0xF0);
        M2C_SFIELD(other, s32 *, 0xF4) = M2C_SFIELD(ch, s32 *, 0xF4);
    }
}

void func_800324D8(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xCC) = (s16) (s8) *temp_v1;
}

void func_80032500(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, u16 *, 0xCC) = (u16) ((s8) *temp_v1 + M2C_FIELD(arg0, u16 *, 0xCC));
}

void func_8003252C(void *arg0) {
    u8 *temp_v0;
    u8 *temp_v1;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v0 + 1);
    temp_v0_2 = *temp_v0;
    M2C_FIELD(arg0, s16 *, 0x68) = (s16) temp_v0_2;
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x68) = 0x100;
    }
    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xD2) = (s16) (s8) *temp_v1;
}

void func_8003257C(void *arg0) {
    u8 *temp_v0;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v0 + 1);
    temp_v0_2 = *temp_v0;
    M2C_FIELD(arg0, s16 *, 0x6C) = (s16) temp_v0_2;
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x6C) = 0x100;
    }
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0x6A) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 1;
}

void func_800325B8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
}

void func_800325C0(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0xCE) = (s16) (s8) *temp_v1;
}

void func_800325E8(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, u16 *, 0xCE) = (u16) ((s8) *temp_v1 + M2C_FIELD(arg0, u16 *, 0xCE));
}

void func_80032614(AkaoChannel *arg0) {
    AkaoChannel *ch;
    u8 b;
    u8 c;
    s32 hi;
    s32 lo;
    s32 a;
    u8 *p;

    ch = arg0;
    ch->unk38 |= 1;
    if (ch->unk54 != 0) {
        p = ch->addr;
        M2C_SFIELD(ch, u16 *, 0x72) = 0;
        ch->addr = p + 1;
        b = *p;
        if (b != 0) {
            ch->unk7E = b << 8;
        }
    } else {
        M2C_SFIELD(ch, u16 *, 0x72) = *ch->addr++;
    }
    c = *ch->addr++;
    M2C_SFIELD(ch, s16 *, 0x76) = c;
    if (c == 0) {
        M2C_SFIELD(ch, s16 *, 0x76) = 0x100;
    }
    a = M2C_SFIELD(ch, u16 *, 0x30);
    M2C_SFIELD(ch, u16 *, 0x7A) = *ch->addr++;
    hi = (ch->unk7E & 0x7F00) >> 8;
    lo = (hi * ((ch->unk7E & 0x8000) ? a : ((a * 15) >> 8))) >> 7;
    M2C_SFIELD(ch, s16 *, 0x7C) = lo;
    M2C_SFIELD(ch, s32 *, 0x18) = D_8004A5CC[M2C_SFIELD(ch, u16 *, 0x7A)];
    M2C_SFIELD(ch, u16 *, 0x74) = M2C_SFIELD(ch, u16 *, 0x72);
    M2C_SFIELD(ch, s16 *, 0x78) = 1;
}

void func_80032718(AkaoChannel *ch) {
    s32 a;
    u32 v;
    s32 lo;
    s32 x;

    x = *ch->addr++ << 8;
    a = M2C_SFIELD(ch, s32 *, 0x30);
    M2C_SFIELD(ch, s16 *, 0x7E) = x;
    v = (u32)(x & 0x7F00) >> 8;
    if (x & 0x8000) {
        lo = v * a;
    } else {
        lo = v * ((a * 15) >> 8);
    }
    M2C_SFIELD(ch, s16 *, 0x7C) = lo >> 7;
}

void func_80032770(AkaoChannel *ch) {
    u8 *p;
    u16 n;
    s32 step;

    p = ch->addr;
    ch->addr = p + 1;
    n = *p;
    if (n == 0) {
        n = 0x100;
    }
    ch->addr = p + 2;
    step = ((p[1] << 8) - M2C_SFIELD(ch, u16 *, 0x7E)) / n;
    M2C_SFIELD(ch, s16 *, 0x80) = n;
    M2C_SFIELD(ch, s16 *, 0x82) = step;
}

void func_800327E0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~1);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 0x10);
}

void func_80032804(AkaoChannel *ch) {
    u8 n;
    u16 idx;
    u16 m;
    s32 w;

    ch->unk38 |= 2;
    if (ch->unk54 != 0) {
        M2C_SFIELD(ch, u16 *, 0x86) = 0;
        n = *ch->addr++;
        if (n != 0) {
            M2C_SFIELD(ch, s16 *, 0x90) = n << 8;
        }
    } else {
        M2C_SFIELD(ch, u16 *, 0x86) = *ch->addr++;
    }
    m = *ch->addr++;
    M2C_SFIELD(ch, s16 *, 0x8A) = m;
    if (m == 0) {
        M2C_SFIELD(ch, s16 *, 0x8A) = 0x100;
    }
    idx = *ch->addr++;
    M2C_SFIELD(ch, u16 *, 0x8E) = idx;
    w = D_8004A5CC[M2C_SFIELD(ch, u16 *, 0x8E)];
    M2C_SFIELD(ch, u16 *, 0x88) = M2C_SFIELD(ch, u16 *, 0x86);
    M2C_SFIELD(ch, s16 *, 0x8C) = 1;
    M2C_SFIELD(ch, s32 *, 0x1C) = w;
}

void func_800328D4(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0x90) = (s16) (*temp_v1 << 8);
}

void func_800328F8(AkaoChannel *ch) {
    u16 n;
    u8 *p;

    p = ch->addr;
    ch->addr = p + 1;
    n = *p;
    if (n == 0) {
        n = 0x100;
    }
    ch->addr = p + 2;
    M2C_SFIELD(ch, s16 *, 0x94) = ((p[1] << 8) - ch->unk90) / n;
    ch->unk92 = n;
}

void func_80032968(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~2);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 3);
}

void func_8003298C(AkaoChannel *ch) {
    ch->unk38 |= 4;
    M2C_SFIELD(ch, s16 *, 0x98) = *ch->addr++;
    if (M2C_SFIELD(ch, s16 *, 0x98) == 0) {
        M2C_SFIELD(ch, s16 *, 0x98) = 0x100;
    }
    M2C_SFIELD(ch, u16 *, 0x9C) = *ch->addr++;
    M2C_SFIELD(ch, s32 *, 0x20) = D_8004A5CC[M2C_SFIELD(ch, u16 *, 0x9C)];
    M2C_SFIELD(ch, s16 *, 0x9A) = 1;
}

void func_80032A04(void *arg0) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    M2C_FIELD(arg0, s16 *, 0x9E) = (s16) (*temp_v1 << 7);
}

void func_80032A28(AkaoChannel *ch) {
    s32 n;
    u8 *p;

    p = ch->addr++;
    n = *p;
    if (n == 0) {
        n = 0x100;
    }
    ch->addr++;
    M2C_SFIELD(ch, s16 *, 0xA2) = ((p[1] << 7) - ch->unk9E) / n;
    ch->unkA0 = n;
}

void func_80032A98(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xDA) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~4);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 3);
}

void func_80032ABC(void *arg0, void *arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0x54) == 0) {
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (arg2 | M2C_FIELD(arg1, s32 *, 0x2C));
    } else {
        D_80099FEC |= arg2;
    }
    D_8009A13C |= 0x10;
    func_8002FF4C();
}

void func_80032B30(AkaoChannel *ch, AkaoSong *song, s32 mask) {
    if (ch->unk54 == 0) {
        song->unk2C &= ~mask;
    } else {
        D_80099FEC &= ~mask;
    }
    D_8009A13C |= 0x10;
    func_8002FF4C();
    ch->unkA4 = 0;
}

void func_80032BB4(void *arg0, void *arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0x54) == 0) {
        M2C_FIELD(arg1, s32 *, 0x34) = (s32) (arg2 | M2C_FIELD(arg1, s32 *, 0x34));
    } else if (!(arg2 & 0x555555)) {
        D_80099FF4 |= arg2;
    }
    func_80030148();
}

void func_80032C20(AkaoChannel *ch, AkaoSong *song, s32 mask) {
    if (ch->unk54 == 0) {
        song->unk34 &= ~mask;
    } else {
        D_80099FF4 &= ~mask;
    }
    func_80030148();
    ch->unkA6 = 0;
}

void func_80032C8C(void *arg0, void *arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0x54) == 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (arg2 | M2C_FIELD(arg1, s32 *, 0x30));
    } else {
        D_80099FF0 |= arg2;
    }
    func_80030038();
}

void func_80032CE8(AkaoChannel *ch, AkaoSong *song, s32 mask) {
    if (ch->unk54 == 0) {
        song->unk30 &= ~mask;
    } else {
        D_80099FF0 &= ~mask;
    }
    func_80030038();
}

void func_80032D44(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x6E) = 1;
}

void func_80032D50(void) {
}

void func_80032D58(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x6E) = 4;
}

void func_80032D64(void) {
}

void func_80032D6C(AkaoChannel *ch, AkaoSong *song) {
    u8 v;

    v = *ch->addr++;
    if (ch->unk54 == 0) {
        if ((v & 0xC0) != 0) {
            song->unk52 = (song->unk52 + (v & 0x3F)) & 0x3F;
        } else {
            song->unk52 = v;
        }
    } else if ((v & 0xC0) != 0) {
        D_80099FFA = (D_80099FFA + (v & 0x3F)) & 0x3F;
    } else {
        D_80099FFA = v;
    }
    D_8009A13C |= 0x10;
}

void func_80032E08(AkaoChannel *ch) {
    M2C_FIELD(ch, u16 *, 0xFA) = *ch->addr++;
    ch->unkE0 |= 0x900;
    if (ch->unk38 & 0x100) {
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], u16 *, 0xFA) = M2C_FIELD(ch, volatile u16 *, 0xFA);
    }
}

void func_80032E6C(AkaoChannel *ch) {
    u16 v;
    s32 t;

    v = *ch->addr++;
    ch->unkE0 |= 0x1000;
    M2C_SFIELD(ch, u16 *, 0xFC) = v;
    if (ch->unk38 & 0x100) {
        t = M2C_SFIELD(ch, u16 *, 0xFC);
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], u16 *, 0xFC) = t;
    }
}

void func_80032ED0(AkaoChannel *ch, AkaoSong *song, s32 mask) {
    u16 v;
    s32 t;

    v = *ch->addr++;
    ch->unkE0 |= 0x8000;
    M2C_SFIELD(ch, u16 *, 0xFE) = v;
    if (ch->unk38 & 0x100) {
        t = M2C_SFIELD(ch, u16 *, 0xFE);
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], u16 *, 0xFE) = t;
    }
}

void func_80032F34(AkaoChannel *ch) {
    M2C_SFIELD(ch, u16 *, 0x100) = *ch->addr++;
    ch->unkE0 |= 0x2200;
    if (ch->unk38 & 0x100) {
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], u16 *, 0x100) = M2C_SFIELD(ch, u16 *, 0x100);
    }
}

void func_80032F98(AkaoChannel *ch) {
    M2C_FIELD(ch, u16 *, 0x102) = *ch->addr++;
    ch->unkE0 |= 0x4400;
    if (ch->unk38 & 0x100) {
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], u16 *, 0x102) = M2C_FIELD(ch, volatile u16 *, 0x102);
    }
}

void func_80032FFC(AkaoChannel *ch) {
    s32 v;
    s32 t;

    v = *ch->addr++;
    ch->unkE0 |= 0x100;
    M2C_SFIELD(ch, s32 *, 0xEC) = v;
    if (ch->unk38 & 0x100) {
        t = *(volatile s32 *)((u8 *)ch + 0xEC);
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], s32 *, 0xEC) = t;
    }
}

void func_80033060(AkaoChannel *ch) {
    s32 v;
    s32 t;

    v = *ch->addr++;
    ch->unkE0 |= 0x200;
    M2C_SFIELD(ch, s32 *, 0xF0) = v;
    if (ch->unk38 & 0x100) {
        t = *(volatile s32 *)((u8 *)ch + 0xF0);
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], s32 *, 0xF0) = t;
    }
}

void func_800330C4(AkaoChannel *ch) {
    M2C_SFIELD(ch, s32 *, 0xF4) = *ch->addr++;
    ch->unkE0 |= 0x400;
    if (ch->unk38 & 0x100) {
        M2C_SFIELD(&D_80096608[M2C_SFIELD(ch, s32 *, 0x24)], s32 *, 0xF4) = M2C_SFIELD(ch, s32 *, 0xF4);
    }
}

void func_80033128(AkaoChannel *ch, AkaoSong *song) {
    u16 i;
    u32 bit;
    u32 used;

    M2C_SFIELD(ch, u16 *, 0x102) = *ch->addr++;
    if (!(ch->unk38 & 0x200)) {
        i = 0;
        bit = 1;
        used = song->active | song->unk24 | song->unk28;
        for (; bit & 0xFFFFFF; bit <<= 1, i++) {
            if (!(used & bit)) {
                break;
            }
        }
        if (bit & 0xFFFFFF) {
            song->unk28 |= bit;
            M2C_SFIELD(ch, s32 *, 0x28) = i;
            ch->unk38 |= 0x200;
        }
    }
}

void func_800331CC(AkaoChannel *ch, AkaoSong *song) {
    u16 v;

    song->unk28 &= ~(1 << M2C_SFIELD(ch, s32 *, 0x28));
    ch->unk38 &= ~0x200;
    v = D_80075F34[M2C_SFIELD(ch, u16 *, 0x58) << 6];
    ch->unkE0 |= 0x4400;
    M2C_SFIELD(ch, u16 *, 0x102) = v;
}

void func_80033224(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xB8) + 1) & 3);
    M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0xB8) * 4) + arg0), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0xB8) * 2) + arg0), s16 *, 0xBA) = 0;
}

void func_80033264(AkaoChannel *ch) {
    u16 n;
    u16 count;

    n = *ch->addr++;
    if (n == 0) {
        n = 0x100;
    }
    count = (&M2C_SFIELD(ch, u16 *, 0xBA))[ch->unkB8] + 1;
    (&M2C_SFIELD(ch, u16 *, 0xBA))[ch->unkB8] = count;
    if (count != n) {
        ch->addr = (&M2C_SFIELD(ch, u8 **, 4))[ch->unkB8];
        return;
    }
    ch->unkB8 = (ch->unkB8 - 1) & 3;
}

void func_800332EC(AkaoChannel *ch) {
    u16 n;
    u8 lo;
    u8 hi;

    n = *ch->addr++;
    if (n == 0) {
        n = 0x100;
    }
    if (((u16 *)((u8 *)ch + 0xBA))[ch->unkB8] + 1 != n) {
        ch->addr += 2;
    } else {
        lo = *ch->addr++;
        hi = *ch->addr++;
        ch->addr += (s16)(lo | (hi << 8));
    }
}

void func_8003337C(AkaoChannel *ch) {
    u16 n;
    s32 lo;
    s32 hi;

    n = *ch->addr++;
    if (n == 0) {
        n = 0x100;
    }
    if ((&M2C_SFIELD(ch, u16 *, 0xBA))[ch->unkB8] + 1 != n) {
        ch->addr += 2;
        return;
    }
    lo = *ch->addr++;
    hi = *ch->addr++;
    ch->addr += (s16)(lo | (hi << 8));
    ch->unkB8 = (ch->unkB8 - 1) & 3;
}

void func_80033420(AkaoChannel *ch) {
    ((u16 *)((u8 *)ch + 0xBA))[ch->unkB8]++;
    ch->addr = ((u8 **)ch)[ch->unkB8 + 1];
}

void func_8003345C(void *arg0) {
    u8 *temp_v1;
    u8 temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_v1 + 1);
    temp_v1_2 = *temp_v1;
    M2C_FIELD(arg0, s16 *, 0x56) = (s16) (temp_v1_2 | (temp_v1_2 << 8));
    M2C_FIELD(arg0, s16 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC2) = (s16) temp_v1_2;
}

void func_80033488(AkaoChannel *ch) {
    s16 v;

    v = (s8)*ch->addr++;
    if (v != 0) {
        v += ch->unkC2;
        if (v <= 0) {
            v = 1;
        } else if (v >= 0x100) {
            v = 0xFF;
        }
    }
    ch->unkC4 = v;
}

void func_800334EC(AkaoChannel *ch) {
    u32 lo;
    u32 hi;

    lo = *ch->addr++;
    hi = *ch->addr++;
    ch->start = ch->addr + (s16)(lo | (hi << 8));
    ch->unk38 |= 8;
}

void func_80033534(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~8);
}

void func_80033548(AkaoChannel *ch, AkaoSong *song) {
    song->unk5A = *ch->addr++;
    song->unk56 = *ch->addr++;
    song->unk5C = 0;
    song->unk58 = 0;
}

void func_80033588(u8 **arg0, void *arg1) {
    u8 *temp_v1;
    u8 *temp_v1_2;

    temp_v1 = *arg0;
    *arg0 = temp_v1 + 1;
    M2C_FIELD(arg1, u16 *, 0x5E) = (u16) *temp_v1;
    temp_v1_2 = *arg0;
    *arg0 = temp_v1_2 + 1;
    M2C_FIELD(arg1, u16 *, 0x5E) = (u16) (M2C_FIELD(arg1, u16 *, 0x5E) | (*temp_v1_2 << 8));
}

void func_800335CC(void *arg0, AkaoChannel *ch) {
    ch->unk54 = 1;
}

void func_800335D8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_80032E6C((AkaoChannel *)arg0);
    func_80032ED0(arg0, arg1, arg2);
}

void func_80033628(AkaoChannel *ch, void *arg1, s32 arg2) {
    u8 n;

    n = *ch->addr++;
    if (n == 0) {
        ch->unkA4 = 0x101;
    } else {
        ch->unkA4 = n + 1;
    }
    func_80032ABC(ch, arg1, arg2);
}

void func_8003366C(AkaoChannel *ch) {
    u8 n;

    n = *ch->addr++;
    if (n == 0) {
        ch->unkA4 = 0x101;
    } else {
        ch->unkA4 = n + 1;
    }
}

void func_80033698(AkaoChannel *ch, void *arg1, s32 arg2) {
    u8 n;

    n = *ch->addr++;
    if (n == 0) {
        ch->unkA6 = 0x101;
    } else {
        ch->unkA6 = n + 1;
    }
    func_80032BB4(ch, arg1, arg2);
}

void func_800336DC(AkaoChannel *ch) {
    s16 n;

    n = *ch->addr++;
    if (n == 0) {
        n = 0x101;
    } else {
        n++;
    }
    ch->unkA6 = n;
}

void func_80033708(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x37);
    func_80032B30((AkaoChannel *)arg0, (AkaoSong *)arg1, arg2);
    func_80032C20(arg0, arg1, arg2);
    func_80032CE8(arg0, arg1, arg2);
    M2C_FIELD(arg0, u16 *, 0x6E) = (u16) (M2C_FIELD(arg0, u16 *, 0x6E) & 0xFFFA);
}

void func_80033788(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) | 0x10);
}

void func_8003379C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x10);
}

void func_800337B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) | 0x20);
}

void func_800337C4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x20);
}

void func_800337D8(AkaoChannel *ch) {
    u8 lo;
    u8 hi;

    lo = *ch->addr++;
    hi = *ch->addr++;
    ch->addr += (s16)(lo | (hi << 8));
}

void func_80033818(u8 **pp, AkaoSong *song) {
    s32 t;
    s32 lo;
    s32 hi;

    t = *(*pp)++;
    if (song->unk4E != 0 && song->unk4E >= t) {
        lo = *(*pp)++;
        hi = *(*pp)++;
        *pp += (s16)(lo | (hi << 8));
        song->unk4C = t;
    } else {
        *pp += 2;
    }
}

s32 func_80033894(arg0, arg1, arg2) {
    AkaoChannel *ch = (AkaoChannel *) arg0;
    AkaoSong *song = (AkaoSong *) arg1;
    s32 inv;
    s32 v;
    s32 m;
    u16 i;
    AkaoChannel *c;
    u32 *p;

    if (ch->unk54 == 0) {
        inv = arg2 ^ 0xFFFFFF;
        v = inv & song->active;
        song->active = v;
        if (v == 0) {
            song->id = 0;
        }
        song->unk2C = inv & song->unk2C;
        song->unk30 = inv & song->unk30;
        song->unk34 = inv & song->unk34;
        if (ch->unk38 & 0x100) {
            i = M2C_SFIELD(ch, u16 *, 0x24);
            if (D_80062F04 != 0) {
                i -= 0x18;
            }
            song->unk24 = ~(1 << i) & song->unk24;
        }
        if (ch->unk38 & 0x200) {
            song->unk28 = ~(1 << M2C_SFIELD(ch, s32 *, 0x28)) & song->unk28;
        }
    } else {
        inv = arg2 ^ 0xFF0000;
        p = &D_80099FCC;
        *p &= inv;
        D_80099FEC &= inv;
        D_80099FF0 &= inv;
        D_80099FF4 &= inv;
        m = ~arg2;
        D_8009A10C &= m;
        D_8009A110 &= m;
        D_8009A114 &= m;
        c = &D_80096608[*(s32 *) ((u8 *) ch + 0x28)];
        c->unkE0 |= 0x1FF80;
    }
    ch->unk38 = 0;
    do { } while (0);
    D_8009A13C |= 0x10;
    func_8002FF4C();
    func_80030038();
    func_80030148();
}

void func_80033A70(void) {
    func_80033894();
}

void func_80033A90(void) {
    s32 i;
    s8 *p;

    i = 0x4FF;
    p = &D_8009D787;
    do {
        *p = 0;
        i -= 1;
        p -= 1;
    } while (i >= 0);
    i = 0;
    do {
        D_8009CBDC[i] = 0xFF;
        D_8009D391[i] = 0xFF;
        i += 1;
    } while (i < 3);
    *D_8009D78A = 1;
    D_800716D4 = 0;
    D_800716CC = 0;
    D_80071E30 = 0;
    *D_8009CBDC = 0;
    *D_8009D391 = 0;
    D_8009D5F0 = 0xFF;
    D_8009D2A4 = 0xFF;
    D_8009D2A5 = 0xFF;
    D_8009D264 = 0;
    D_8009D268 = 0;
    D_8009AC4C = 0;
    D_8009AC4E = 0;
    D_8009AC50 = 0;
    D_8009AC2D = 0;
    D_80071E34 = 0;
}

void func_80033B70(void) {
    do {

    } while (func_8003DBD0() == 0);
    D_80071A60 = 0;
    func_8003DDA4(0);
    func_80034F3C();
    func_8003E100(0xE, 0x80, 0);
    func_8003CEDC(3);
    D_80071A64 = func_80034350();
    func_80034F5C();
}

void func_80033BE0(void) {
    func_8003408C();
    do {

    } while (func_80034B44() != 0);
    func_8003DD84();
    func_8003DD18(0);
}

void func_80033C20(s32 l0, s32 l1, s32 r0, s32 r1) {
    s32 h;

    if (D_8009A104[0].unk0 & 1) {
        D_800698E4[0] = l0;
        D_800698E4[1] = l1;
        D_800698E4[2] = r0;
        D_800698E4[3] = r1;
    } else {
        h = l0 / 2;
        D_800698E4[0] = h;
        D_800698E4[1] = h;
        h = r0 / 2;
        D_800698E4[2] = h;
        D_800698E4[3] = h;
    }
    ((s32 (*)(s8 *)) func_8003E244)(D_800698E4);
}

s32 func_80033CB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r;
    u32 v;

    do {
        r = func_80034B44();
        switch (r) {
        case 8:
        case 9:
        case 10:
            func_80035658();
            break;
        case 0x12:
            func_8003DE9C(9, NULL, 0);
            break;
        }
    } while (r != 0);
    func_8003E2D0(arg1, &D_80071A68);
    v = (u32)(arg2 + 0x7FF) >> 0xB;
    D_80071A6C = v;
    D_80071A80 = arg3;
    D_80071A84 = (s32 (*)())arg4;
    D_80071A60 = arg0;
    return v;
}

s32 func_80033DAC(s32 arg0, s32 arg1) {
    func_80033CB8(1, arg0, 0, 0, arg1);
    return 0;
}

s32 func_80033DE4(s32 arg0) {
    func_80033CB8(0, arg0, 0, 0, 0);
    do {

    } while (func_8003DE9C(2, &D_80071A68, 0) == 0);
    return 0;
}

s32 func_80033E34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80033CB8(3, arg0, arg1, arg2, arg3);
    return 0;
}

s32 func_80033E74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80033CB8(0xB, arg0, arg1, arg2, arg3);
    D_800698E8 = arg0;
    func_80034D2C((s32) &D_800698F0, arg2);
    return 0;
}

s32 func_80033EDC(s32 arg0, s32 arg1) {
    do {

    } while (func_80033DAC(arg0, arg1) != 0);
loop_2:
    if (func_80034B44() != 0) {
        func_8003CEDC(0);
        goto loop_2;
    }
    return 0;
}

s32 func_80033F40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    do {

    } while (func_80033E34(arg0, arg1, arg2, arg3) != 0);
loop_2:
    if (func_80034B44() != 0) {
        func_8003CEDC(0);
        goto loop_2;
    }
    return 0;
}

s32 func_80033FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    do {

    } while (func_80033E74(arg0, arg1, arg2, arg3) != 0);
loop_2:
    if (func_80034B44() != 0) {
        func_8003CEDC(0);
        goto loop_2;
    }
    return 0;
}

void func_80034048(void) {
    D_80071A6C = 0;
    D_80071A80 = 0;
    D_80071A84 = NULL;
    D_80071A60 = 0x13;
    func_80034B44();
}

void func_8003408C(void) {
    switch (D_80071A60) {
    case 5:
    case 6:
    case 13:
    case 14:
        func_8003DE6C(0);
        func_8003DE84(0);
        func_80034048();
        break;
    case 8:
    case 9:
    case 10:
        func_80035658();
        break;
    case 0:
    case 7:
        break;
    case 18:
    default:
        func_80034048();
        break;
    }
}

void func_80034104(void) {
    func_8003E100(0xE, 0, 0);
    func_8003CEDC(3);
    func_8003E100(8, 0, 0);
    D_80071A60 = 7;
}

s32 func_80034150(void) {
    u8 sp10[8];
    u8 sp18[8];
    s32 n;
    s32 r;
    s32 q;
    s32 k;

    if (D_80071A60 == 7) {
        func_8003E100(1, 0, sp10);
        n = 0x258;
        if (sp10[0] & 0x10) {
            return 3;
        }
        func_8003E100(7, 0, 0);
        do {
            func_8003CEDC(0);
            n--;
            if (n == 0) {
                return 5;
            }
            func_8003E100(1, 0, sp10);
        } while (!(sp10[0] & 2));
        r = func_80040648(0);
        switch (r) {
        case 5:
            return 2;
        case 2:
            break;
        case 16:
            return 3;
        default:
            return 1;
        }
        q = func_8004076C();
        switch (q) {
        case 1:
            return 4;
        case 0:
            return 5;
        case 2:
            break;
        case 16:
            return 3;
        default:
            return 1;
        }
        func_8003E2D0(0x17, sp18);
        func_8003E100(0x15, sp18, sp10);
        if (sp10[0] & 1) {
            return 1;
        }
        if (sp10[1] & 0x40) {
            return 1;
        }
        func_8003E100(0xE, 0x80, sp10);
        func_8003CEDC(3);
        D_80071A60 = 0;
        k = func_80034350();
        D_80071A64 = k;
        if (k != -1) {
            if (k == 0) {
                func_80034104();
                return 6;
            }
        } else {
            func_80034104();
            return 1;
        }
        func_80034F5C();
    }
    return 0;
}

s32 func_80034350(void) {
    u8 file[24];
    s32 r;

    while (func_80034B44() != 0) {
    }
    while (1) {
        r = func_8003FB8C((M2C_UNK *)file, "\\MINT\\DISKINFO.CNF;1");
        if (r <= 0) {
            if (r >= -1) {
                return -1;
            }
        }
        func_8003E100(2, (s32)file, 0);
        func_80041D28(1, (s32)&D_800698F0, 0x80);
        while ((r = func_80041E30(1, 0)) > 0) {
        }
        if (r == 0) {
            return D_800698F7 - 0x30;
        }
    }
}

void func_800343F0(void) {
    func_80034350();
}

s32 func_80034410(void) {
    return D_80071A60;
}

void func_80034420(void) {
}

void func_80034428(void) {
}

void func_80034430(void) {
    D_80071A60 = 0x10;
}

void func_80034444(void) {
    D_80071A60 = 0;
    if (D_80071A84 != NULL) {
        D_80071A84();
    }
}

void func_8003447C(void) {
    func_8003DFD4(2, (s32) &D_80071A68);
    D_80071A60 = 2;
    D_8006E0F4 = 0;
    D_800698EC = 0;
}

void func_800344C0(void) {
    s32 *p;
    s32 v;
    s32 *q;

    switch (((s32 (*)(s32, s32))func_8003DE2C)(1, 0)) {
    case 2:
        D_80071A60 = 0x11;
        break;
    case 5:
        q = &D_800698EC;
        *q += 1;
        if (*q >= 0x10) {
            *q = 0;
            func_80034104();
            do {
                func_80034CAC(3);
            } while (((s32 (*)(void))func_80034150)() != 0);
        }
        D_80071A60 = 1;
        break;
    default:
        v = func_8003CEDC(-1);
        p = &D_8006E0F0;
        if (*p != v) {
            *p = v;
            D_8006E0F4++;
            if (D_8006E0F4 == 0xE10) {
                D_80071A60 = 1;
                func_80034CAC(3);
            }
        }
        break;
    }
}

void func_800345BC(void) {
    func_8003DFD4(2, (s32) &D_80071A68);
    D_80071A60 = 4;
    D_8006E0F4 = 0;
    D_800698EC = 0;
}

void func_80034600(void) {
    s32 *p;
    s32 v;
    s32 *q;

    switch (((s32 (*)(s32, s32))func_8003DE2C)(1, 0)) {
    case 2:
        D_80071A60 = 5;
        break;
    case 5:
        q = &D_800698EC;
        *q += 1;
        if (*q >= 0x10) {
            *q = 0;
            func_80034104();
            do {
                func_80034CAC(3);
            } while (((s32 (*)(void))func_80034150)() != 0);
        }
        D_80071A60 = 3;
        break;
    default:
        v = func_8003CEDC(-1);
        p = &D_8006E0F0;
        if (*p != v) {
            *p = v;
            D_8006E0F4++;
            if (D_8006E0F4 == 0xE10) {
                D_80071A60 = 3;
                func_80034CAC(3);
            }
        }
        break;
    }
}

void func_800346F8(void) {
    if (func_80041D28(D_80071A6C, D_80071A80, 0x80) == 0) {
        D_80071A60 = 3;
        func_80034CAC(0x10);
        return;
    }
    D_80071A60 = 6;
}

void func_80034754(void) {
    s32 temp_v0;

    temp_v0 = func_80041E30(1, 0);
    switch (temp_v0) {
    case 0:
        D_80071A60 = 0x11;
        return;
    case -1:
        D_80071A60 = 3;
        func_80034CAC(3);
        return;
    }
}

void func_800347B4(void) {
    func_8003DFD4(2, (s32) &D_80071A68);
    D_80071A60 = 0xC;
    D_8006E0F4 = 0;
    D_800698EC = 0;
}

void func_800347F8(void) {
    s32 *p;
    s32 v;
    s32 *q;

    switch (((s32 (*)(s32, s32))func_8003DE2C)(1, 0)) {
    case 2:
        D_80071A60 = 0xD;
        break;
    case 5:
        q = &D_800698EC;
        *q += 1;
        if (*q >= 0x10) {
            *q = 0;
            func_80034104();
            do {
                func_80034CAC(3);
            } while (((s32 (*)(void))func_80034150)() != 0);
        }
        D_80071A60 = 0xB;
        break;
    default:
        v = func_8003CEDC(-1);
        p = &D_8006E0F0;
        if (*p != v) {
            *p = v;
            D_8006E0F4++;
            if (D_8006E0F4 == 0xE10) {
                D_80071A60 = 0xB;
                func_80034CAC(3);
            }
        }
        break;
    }
}

void func_800348F4(void) {
    D_8006E0F8 = D_80071A6C;
    if ((u32) D_80071A6C >= 9U) {
        D_8006E0F8 = 9;
    }
    if (func_80041D28(D_8006E0F8, (s32) &D_800698F0, 0x80) == 0) {
        D_80071A60 = 0xB;
        func_80034CAC(3);
        return;
    }
    D_80071A60 = 0xE;
}

void func_80034974(void) {
    s32 r;
    s32 *p;
    s32 *q;

    r = func_80041E30(1, 0);
    switch (r) {
    case 0:
        p = &D_80071A60;
        q = &D_800698E8;
        D_80034CF0 = (s32)&D_800698F0;
        D_80071A6C -= 9;
        *q += 9;
        if (func_80034D5C() == 0) {
            *p = 0x11;
        } else {
            func_8003E2D0(*q, p + 2);
            *p = 0xB;
        }
        break;
    case -1:
        func_8003E2D0(D_800698E8, (s32 *)&D_80071A68);
        D_80071A60 = 0xB;
        func_80034CAC(3);
        break;
    }
}

void func_80034A58(void) {
    func_8003DFD4(9, 0);
    D_80071A60 = 0x14;
    D_8006E0F4 = 0;
}

void func_80034A90(void) {
    s32 *p;
    s32 v;

    switch (((s32 (*)(s32, s32))func_8003DE2C)(1, 0)) {
    case 2:
        func_80034444();
        break;
    case 5:
        D_80071A60 = 0x13;
        break;
    default:
        v = func_8003CEDC(-1);
        p = &D_8006E0F0;
        if (*p != v) {
            *p = v;
            D_8006E0F4++;
            if (D_8006E0F4 == 0xE10) {
                D_80071A60 = 0x13;
                func_80034CAC(3);
            }
        }
        break;
    }
}

s32 func_80034B44(void) {
    s32 *p;

    if ((u32) D_80071A60 >= 0x15U) {
        while (1) {
        }
    }
    p = &D_80071A60;
    D_8004A634[*p]();
    return *p;
}

void func_80034BB0(s32 *arg0, u8 *arg1) {
    u8 *sp;
    s32 flags;
    s32 bits;
    u8 *base;
    u8 *end;
    u8 *ref;
    u8 *stop;
    u8 lo;
    u8 hi;
    s32 off;
    s32 t;

    sp = (u8 *)arg0;
    bits = 0;
    flags = 0;
    end = sp + *(s32 *)sp + 4;
    base = arg1;
    sp += 4;
    while (1) {
        if (bits == 0) {
            bits = 8;
            if (sp >= end) {
                return;
            }
            flags = *sp++;
        }
        if (flags & 1) {
            if (sp >= end) {
                return;
            }
            *arg1++ = *sp++;
        } else {
            if (sp >= end) {
                return;
            }
            lo = *sp++;
            hi = *sp++;
            off = lo | ((hi & 0xF0) << 4);
            t = arg1 - base + 0xFEE;
            ref = arg1 - ((t - off) & 0xFFF);
            stop = arg1 + (hi & 0xF) + 3;
            while (ref < base) {
                *arg1++ = 0;
                ref++;
            }
            while (arg1 < stop) {
                *arg1++ = *ref++;
            }
        }
        flags >>= 1;
        bits--;
    }
}

s32 func_80034CAC(s32 arg0) {
    D_8009A000 = 0x30;
    D_8009A004 = arg0;
    D_8009A008 = arg0;
    func_8002DA7C();
    return func_8003CEDC(0x3C);
}
INCLUDE_ASM("../asm/us/main/nonmatchings/akao", func_80034CF0);

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", func_80034D18);

void func_80034D2C(s32 arg0, s32 arg1) {
    D_80034CF0 = arg0;
    D_80034CF4 = arg1;
    D_80034CFC = arg1;
    jtbl_80034D14 = &func_80034E00;
}

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", func_80034D5C);

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", func_80034DB0);

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", func_80034E00);

void func_80034F3C(void) {
    func_80041F14(0);
}

void func_80034F5C(void) {
    u8 file[24];
    s32 r;

    do {
        while (func_8003FB8C((M2C_UNK *)file, "\\MINT\\MOVIE_ID.BIN;1") == 0) {
        }
        func_8003E100(2, (s32)file, 0);
        func_80041D28(1, (s32)&D_8009A1F4, 0x80);
        while ((r = func_80041E30(1, 0)) > 0) {
        }
    } while (r != 0);
}

s32 func_80034FC8(s32 arg0, s32 arg1) {
    u16 x;

    if (D_80071A60 != 0) {
L_ret0:
        return 0;
    }
    D_8009A004 = 0x1E;
    D_8009A008 = 0x7FFF;
    if (D_80071A64 == 1) {
        if (arg1 == 0x26) {
            D_8009A008 = 0;
        } else if (arg1 == 0x31) {
            D_8009A008 = 0x1800;
        }
    }
    D_8009A000 = 0xC9;
    func_8002DA7C();
    func_80041F14(1);
    ((MainTri *) &D_80095DA8)->f0 = 0;
    ((MainTri *) &D_80095DA8)->f8 = 0;
    ((MainTri *) &D_80095DA8)->f4 = 0;
    x = D_8009A1F4[arg1].f12;
    D_80075DF0.f0 = 0;
    D_80075DF0.f10 = 0x140;
    D_80075DF0.f12 = 0xE0;
    D_80075D00 = (void *) &D_80075DF0;
    D_80095DC4 = x;
    D_8006E118 = 0;
    D_80075DF0.f2 = 0;
    D_80075DF0.f4 = 0;
    D_80075DF0.f6 = 0;
    D_80075DF0.fC = 0;
    D_80075DF0.f14 = 0;
    D_80075DF0.f18 = 0;
    D_80075DF0.f8 = 0;
    D_8006E110 = 1;
    D_8006E114 = 0;
    switch (D_80095DC4) {
    case 0:
        D_80095D88.f0 = D_8009A1F4[arg1].f8;
        D_80095D88.f4 = D_8009A1F4[arg1].fA;
        D_80095D88.f10 = D_8009A1F4[arg1].f10;
        D_80095D88.f14 = arg0;
        D_80095D88.f8 = 0x140;
        D_80095D88.fC = 0xE0;
        arg0 += 0x19B00;
        D_80095D88.f18 = arg0;
        arg0 += 0x19B00;
        D_80095D88.f1C = arg0;
        arg0 += 0x2D00;
        func_8003DBA0(arg0, 0x24);
        arg0 += 0x12000;
        D_80083270 = &D_80077F3C;
        func_80042144((s32) func_80036038);
        func_80040A40(1, 0, -1, 0, 0);
        func_80033DAC(D_8009A1F4[arg1].f0, (s32) func_80035D64);
        func_80033C20(D_8009A1F4[arg1].fC, 0, D_8009A1F4[arg1].fE, 0);
        D_800965E4 = 0;
        D_8009A060 = 0;
        return arg0;
    case 1:
        goto L_ret0;
    case 2:
    case 3:
        D_80095D88.f0 = D_8009A1F4[arg1].f8;
        D_80095D88.f4 = D_8009A1F4[arg1].fA;
        D_80095D88.f10 = D_8009A1F4[arg1].f10;
        D_80095D88.f8 = D_8009A1F4[arg1].fC;
        D_80095D88.fC = D_8009A1F4[arg1].fE;
        D_8006E0FC = arg0;
        arg0 += (u32) (D_8009A1F4[arg1].f4 + 3) / 4 * 4;
        D_80095D88.f14 = arg0;
        arg0 += 0xC800;
        D_80095D88.f18 = arg0;
        arg0 += 0xC800;
        D_80095D88.f1C = arg0;
        arg0 += 0x1C00;
        func_80042144((s32) func_80036190);
        func_80033C20(0xFF, 0, 0xFF, 0);
        func_80040A40(0, 0, -1, 0, 0);
        func_80033E34(D_8009A1F4[arg1].f0, D_8009A1F4[arg1].f4, D_8006E0FC, (s32) func_80035D64);
        D_800965E4 = 1;
        D_8009A060 = 1;
        break;
    }
    return arg0;
}

void func_80035430(void) {
    s16 sp10;
    s16 sp12;
    s32 *p;

    p = &D_80071A60;
    if (*p == 9 && (D_80095DC4 != 0 || (func_80041810(&sp10, &sp12), sp12 >= 8))) {
        *p = 0xA;
        D_8007EBD8[0x11] = 0;
        D_8006E108 = 0;
        D_8006E104 = 0;
        D_8006E100 = 0;
        D_80095DB0 = 0;
    }
}

s32 func_800354CC(void) {
    u32 i;
    s32 *p;
    s32 *q;
    u16 *r;

    if (D_80071A60 == 0xA) {
        r = &D_80095DC4;
        if (*r == 0) {
            i = 0x800000;
            while (1) {
                p = func_80035DC8();
                if (p != 0) {
                    break;
                }
                i--;
                if (i == 0) {
                    return 0;
                }
            }
            i = 0;
            q = &D_80077F3C;
            do {
                *q = *p;
                p++;
                i++;
                q++;
            } while (i < 10);
            if (D_8006E108 != 0) {
                D_8006E108 = 0;
                D_80095DB0 = D_8006E104;
            } else if (D_8006E100 != D_80077F62) {
                D_8006E100 = D_80077F62;
                D_8006E104 = D_80077F62;
                D_8006E108 = 1;
            }
            func_8004262C(p, D_80095D9C[D_80095DA8]);
            func_80040AC8(p);
        } else {
            func_8004262C(func_80034D18(D_8006E0FC, 0), *(s32 *)((u8 *)r - (-(D_80095DA8 * 4)) - 0x28));
        }
        D_80071A60 = 8;
        D_8006E10C = 0;
    }
    return D_80071A60;
}

void func_80035658(void) {
    Rect16 r;
    u32 *p;

    p = (u32 *)&D_80071A60;
    if (*p < 0xB) {
        if (*p >= 8) {
            func_8003DE9C(9, NULL, 0);
            if (D_80095DC4 == 0) {
                func_800408F8();
            }
            func_80042144(0);
            *p = 0;
            D_800965E4 = 0;
            D_8009A060 = 0;
            if (D_8007EBD8[0x11] != 0) {
                r.x = 0;
                r.y = 0;
                r.w = D_8007EBD0[2] * 3 / 2;
                r.h = 0x1E0;
                func_80043F6C(&r, 0, 0, 0);
                func_80043DD8(0);
            }
        }
    }
}

void func_80035744(void) {
    u32 sp10[2];
    Rect16 r;
    u16 *a0;
    u16 a1;
    u16 a2;
    s16 t0;
    u16 *a3;
    u16 *s0;

    D_8007EBD8[0x11] = D_8006E104;
    a0 = (u16 *)D_8007EBD0;
    gte_use10(a0);
    gte_use10(a0);
    gte_use10(a0);
    a1 = a0[0];
    gte_use10(a1);
    gte_use10(a1);
    gte_copyn(a3, &D_80095DBC);
    *a3 = a1;
    a2 = *(u16 *)((u8 *)a0 + 2);
    D_80095DBE = a2;
    t0 = a0[0] + (u16)D_80095D90;
    D_80095DC0 = t0;
    gte_clob_v0();
    gte_clob_v1();
    gte_use10(a2);
    {
        u16 x0 = *(u16 *)((u8 *)a3 - 0x34);
        u16 y2 = *(u16 *)((u8 *)a0 + 2);
        *(u16 *)D_80095DB4 = a1 + x0;
        D_80095DB6 = a2 + (u16)D_80095D8C;
        D_80095DBA = (u16)D_80095D94;
        D_80095DC2 = y2 + (u16)D_80095D94;
    }
    if (D_80095DB0 == 0) {
        *(u16 *)((u8 *)a3 - 4) = 0x10;
    } else {
        D_80095DB8 = 0x18;
        D_80095DC0 = (s16)t0 * 3 / 2;
    }

    s0 = &D_80095DC4;
    switch (*s0) {
    case 0:
        func_80042044((volatile u32 *)*(s32 *)((u8 *)s0 - (-(D_80095DA8 * 4)) - 0x28), D_80095DB0);
        ((void (*)(void *, s32))func_800420C0)(D_80095DA4, (s16)D_80095DB8 * D_80095DBA / 2);
        while (func_80035F14() == 0) {
            func_80040C88(1, func_800409E0((s32 *)sp10), -1);
            func_80035CF0((s32 *)sp10);
        }
        func_80036100();
        if (D_80095DAC == 1) {
            {
            u32 *q = (u32 *)&D_80071A60;
            Rect16 *rp;
            rp = &r;
            if (*q < 0xB) {
                if (*q >= 8) {
                func_8003DE9C(9, NULL, 0);
                if (D_80095DC4 == 0) {
                    func_800408F8();
                }
                func_80042144(0);
                D_80071A60 = 0;
                D_800965E4 = 0;
                D_8009A060 = 0;
                if (D_8007EBD8[0x11] != 0) {
                    r.x = 0;
                    r.y = 0;
                    r.w = D_8007EBD0[2] * 3 / 2;
                    r.h = 0x1E0;
                    func_80043F6C(rp, 0, 0, 0);
                    func_80043DD8(0);
                }
                }
            }
        }
        }
        if (D_8006E10C == 0 && (u32)D_80075D00->f8 >= D_80095D98 - 0xF) {
            *(s16 *)&D_8009A000 = 0xC9;
            *(s32 *)&D_8009A004 = 0x1E;
            *(s32 *)&D_8009A008 = 0;
            func_8002DA7C();
            D_8006E10C = 1;
        }
        break;
    case 2:
        s0 = (u16 *)((u8 *)s0 - 0x28);
        func_80042044((volatile u32 *)*(s32 *)((u8 *)s0 + (D_80095DA8 << 2)), 2);
        ((void (*)(void *, s32))func_800420C0)(D_80095DA4, (s16)D_80095DB8 * D_80095DBA / 2);
        D_80095DA8 = (u32)D_80095DA8 < 1;
        func_8004262C(func_80034D18(D_8006E0FC, D_8006E110), *(s32 *)((u8 *)s0 + (D_80095DA8 << 2)));
        if ((u32)D_8006E110++ >= D_80095D98) {
            D_8006E110 = 0;
        }
        func_80036100();
        break;
    case 3:
        s0 = (u16 *)((u8 *)s0 - 0x28);
        func_80042044((volatile u32 *)*(s32 *)((u8 *)s0 + (D_80095DA8 << 2)), 2);
        ((void (*)(void *, s32))func_800420C0)(D_80095DA4, (s16)D_80095DB8 * D_80095DBA / 2);
        D_80095DA8 = (u32)D_80095DA8 < 1;
        func_8004262C(func_80034D18(D_8006E0FC, D_8006E110), *(s32 *)((u8 *)s0 + (D_80095DA8 << 2)));
        if ((u32)D_8006E110++ >= D_80095D98) {
            {
            u32 *q = (u32 *)&D_80071A60;
            Rect16 *rp;
            rp = &r;
            if (*q < 0xB) {
                if (*q >= 8) {
                func_8003DE9C(9, NULL, 0);
                if (D_80095DC4 == 0) {
                    func_800408F8();
                }
                func_80042144(0);
                D_80071A60 = 0;
                D_800965E4 = 0;
                D_8009A060 = 0;
                if (D_8007EBD8[0x11] != 0) {
                    r.x = 0;
                    r.y = 0;
                    r.w = D_8007EBD0[2] * 3 / 2;
                    r.h = 0x1E0;
                    func_80043F6C(rp, 0, 0, 0);
                    func_80043DD8(0);
                }
                }
            }
        }
        }
        func_80036100();
        break;
    }
}

void func_80035CF0(s32 *arg0) {
    u8 sp10;

    sp10 = 0x80;
    do {
        while (func_8003DE9C(2, arg0, 0) == 0) {
        }
        while (func_8003DE9C(0xE, (s32 *)&sp10, 0) == 0) {
        }
        func_8003CEDC(3);
    } while (func_80040594(0x1E0) == 0);
}

void func_80035D64(void) {
    D_80071A60 = 9;
    if (D_80095DC4 == 0) {
loop_1:
        if (func_80040594(0x1E0) == 0) {
            do {

            } while (func_8003DE9C(2, &D_80071A68, 0) == 0);
            goto loop_1;
        }
    }
}

s32 *func_80035DC8(void) {
    s32 *sp10;
    s32 i;
    s32 a0;

    i = 0x800000;
    while (1) {
        if (func_80040BC4(&sp10, (void **)&D_80075D00) == 0) {
            break;
        }
        i--;
        if (i == 0) {
            return NULL;
        }
    }
    if (D_80075D00->f8 >= D_80095D98) {
        D_80095DAC = 1;
    }
    if (D_8006E114 >= D_80075D00->f8) {
        D_80095DAC = 1;
    }
    a0 = D_80075D00->f10;
    if (D_80095D90 != a0 || D_80095D94 != D_80075D00->f12) {
        D_80095D90 = a0;
        D_80095D94 = *(u16 *)((u8 *)D_80075D00 + 0x12);
        if (D_80095DB0 == 0) {
            D_80095DC0 = D_80095D90;
            D_80095DC2 = D_80095D94;
            D_80095DBA = D_80095D94;
        } else {
            D_80095DC0 = (a0 * 3) >> 1;
            D_80095DC2 = D_80095D94;
            D_80095DBA = D_80095D94;
        }
    }
    D_8006E114 = D_80075D00->f8;
    return sp10;
}

s32 func_80035F14(void) {
    u32 n;
    s32 *src;
    s32 *dst;
    s32 v;
    s32 *p;

    n = 0x800000;
    while (1) {
        src = func_80035DC8();
        if (src != NULL) {
            break;
        }
        n--;
        if (n == 0) {
            return 0;
        }
    }
    n = 0;
    dst = &D_80077F3C;
    do {
        *dst++ = *src++;
        n++;
    } while (n < 0xA);
    if (D_8006E108 != 0) {
        D_8006E108 = 0;
        D_80095DB0 = D_8006E104;
    } else {
        v = D_80077F62;
        if (D_8006E100 != v) {
            D_8006E100 = v;
            D_8006E104 = v;
            D_8006E108 = 1;
        }
    }
    p = &D_80095DA8;
    *p = *p == 0;
    func_8004262C(src, (&D_80095DA8)[D_80095DA8 - 3]);
    func_80040AC8(src);
    return 1;
}

void func_80036038(void) {
    u16 temp_v0;
    u16 *p;

    if (D_80075CFC != 0) {
        func_80040CA8();
        D_80075CFC = 0;
    }
    p = (u16 *)D_80095DB4;
    func_80044000(p, D_80095DA4);
    temp_v0 = *p + D_80095DB8;
    *p = temp_v0;
    if ((s16)temp_v0 < D_80095DC0) {
        ((void (*)(void *, s32))func_800420C0)(D_80095DA4, ((s16)D_80095DB8 * D_80095DBA) / 2);
    } else {
        D_8006E118 = 1;
    }
}

void func_80036100(void) {
    s32 n;

    if (D_80071A60 == 8) {
        n = 0x800000;
        while (D_8006E118 == 0) {
            if (--n == 0) {
                D_8006E118 = 1;
                D_80095DB4[0] = D_80095DB4[4] + D_80095DB4[-22];
                D_80095DB4[1] = D_80095DB4[5] + D_80095DB4[-20];
            }
        }
        D_8006E118 = 0;
    }
}

void func_80036190(void) {
    u16 temp_v0;
    u16 *p;

    p = (u16 *)D_80095DB4;
    func_80044000(p, D_80095DA4);
    temp_v0 = *p + D_80095DB8;
    *p = temp_v0;
    if ((s16)temp_v0 < D_80095DC0) {
        ((void (*)(void *, s32))func_800420C0)(D_80095DA4, ((s16)D_80095DB8 * D_80095DBA) / 2);
    } else {
        D_8006E118 = 1;
    }
}

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", D_8003623C);

INCLUDE_ASM("../asm/us/main/nonmatchings/akao", D_80036240);

s32 func_80036244(u16 *arg0, s32 arg1) {
    s32 a2;
    s32 a3;
    s32 v0;
    s32 t0;
    s32 t1;
    s32 t2;

    t0 = arg1 << 3;
    t1 = (s16)arg0[1] << 2;
    gte_use10(t0);
    a2 = t0 + t1;
    gte_use(t0);
    gte_use(t1);
    gte_clob_v0();
    gte_clob_v1();
    a2 += (s32)arg0;
    a2 += 4;
    gte_copy(a2, a2);
    t2 = *(s16 *)(a2 + 2) << 2;
    a3 = t2 + (s32)arg0;
    gte_use(t2);
    gte_clob_v0();
    gte_clob_v1();
    a3 = *(s32 *)(a3 + 4);
    a3 += (s32)arg0;
    v0 = *(s32 *)a3;
    a3 += 4;
    gte_use10(a2);
    D_8003623C = (u8 *)a2;
    D_80036240 = (void *)a3;
    gte_use(arg0);
    gte_use(arg1);
    return v0;
}
