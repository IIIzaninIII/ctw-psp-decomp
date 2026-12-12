#ifndef STATS_H
#define STATS_H

#include "types.h"

// Bloco de contadores/recordes acessado pelos métodos em 0x08A3A8C8–0x08A3AEE4. Nomes
// provisórios: os campos levam o offset no nome até descobrirmos o que cada um conta.
// Tipos vêm do assembly (lw = u32, lhu = u16; as comparações são sltu, logo sem sinal).
struct StatsData {
    u8 pad0[0x4];
    u32 f_4;    // 0x4
    u8 pad1[0x8];
    u32 f_10;    // 0x10
    u32 f_14;    // 0x14
    u32 f_18;    // 0x18
    u32 f_1C;    // 0x1C
    u32 f_20;    // 0x20
    u32 f_24;    // 0x24
    u32 f_28;    // 0x28
    u32 f_2C;    // 0x2C
    u32 f_30;    // 0x30
    u32 f_34;    // 0x34
    u32 f_38;    // 0x38
    u32 f_3C;    // 0x3C
    u32 f_40;    // 0x40
    u32 f_44;    // 0x44
    u32 f_48;    // 0x48
    u32 f_4C;    // 0x4C
    u32 f_50;    // 0x50
    u32 f_54;    // 0x54
    u32 f_58;    // 0x58
    u32 f_5C;    // 0x5C
    u32 f_60;    // 0x60
    u32 f_64;    // 0x64
    u32 f_68;    // 0x68
    u16 f_6C;    // 0x6C
    u16 f_6E;    // 0x6E
    u16 f_70;    // 0x70
    u16 f_72;    // 0x72
    u16 f_74;    // 0x74
    u16 f_76;    // 0x76
    u16 f_78;    // 0x78
    u16 f_7A;    // 0x7A
    u16 f_7C;    // 0x7C
    u16 f_7E;    // 0x7E
    u16 f_80;    // 0x80
    u16 f_82;    // 0x82
    u16 f_84;    // 0x84
    u16 f_86;    // 0x86
    u16 f_88;    // 0x88
    u16 f_8A;    // 0x8A
    u16 f_8C;    // 0x8C
    u16 f_8E[25];    // 0x8E
    u32 f_C0;    // 0xC0
    u32 f_C4;    // 0xC4
    u8 pad2[0x4];
    u32 f_CC;    // 0xCC
    u32 f_D0;    // 0xD0
    u32 f_D4;    // 0xD4
    u32 f_D8;    // 0xD8
    u32 f_DC;    // 0xDC
    u32 f_E0;    // 0xE0
    u32 f_E4;    // 0xE4
    u32 f_E8;    // 0xE8
    u32 f_EC;    // 0xEC
    u32 f_F0;    // 0xF0
    u32 f_F4;    // 0xF4
    u32 f_F8;    // 0xF8
    u32 f_FC;    // 0xFC
    u32 f_100;    // 0x100
    u32 f_104;    // 0x104
    u32 f_108;    // 0x108
    u32 f_10C;    // 0x10C
    u32 f_110;    // 0x110
    u32 f_114;    // 0x114
    u8 pad3[0x4];
    u16 f_11C[16];    // 0x11C
};

// Construtor em 0x08A3A890 (data = resultado de uma chamada; f_8 = 0; f_C = 1).
// Uma instância global fica em 0x08BF5260 (usada pelos wrappers em 0x08A3A770...).
class Stats {
public:
    u32 f_0;
    StatsData* data;    // 0x4
    u32 f_8;
    u8 f_C;

    Stats();                // 08A3A890

    void Add0(u32 n);       // 08A3AAC8
    void Inc8E(s32 i);      // 08A3ABE8
    void Add11C(s32 i, u32 n); // 08A3AE28
    void MaxE8(u32 n);      // 08A3ACCC
    void Add4(u32 n);    // 08A3A8C8
    void Add14(u32 n);    // 08A3A8DC
    void Add18(u32 n);    // 08A3A8F0
    void Add1C(u32 n);    // 08A3A904
    void Add20(u32 n);    // 08A3A918
    void Add24(u32 n);    // 08A3A92C
    void Add28(u32 n);    // 08A3A940
    void Add2C(u32 n);    // 08A3A954
    void Add30(u32 n);    // 08A3A968
    void Add34(u32 n);    // 08A3A97C
    void Add38(u32 n);    // 08A3A990
    void Add3C(u32 n);    // 08A3A9A4
    void Add40(u32 n);    // 08A3A9B8
    void Add44(u32 n);    // 08A3A9CC
    void Add48(u32 n);    // 08A3A9E0
    void Add4C(u32 n);    // 08A3A9F4
    void Add50(u32 n);    // 08A3AA08
    void Inc54();    // 08A3AA1C
    void Inc58();    // 08A3AA30
    void Max5C(u32 n);    // 08A3AA44
    void Inc70();    // 08A3AA64
    void Inc72();    // 08A3AA78
    void Inc74();    // 08A3AA8C
    void Inc6C();    // 08A3AAA0
    void Inc6E();    // 08A3AAB4
    void Inc76();    // 08A3AAD8
    void Add78(s32 n);    // 08A3AAEC
    void Add7A(s32 n);    // 08A3AB00
    void Inc7C();    // 08A3AB14
    void Max7E(u32 n);    // 08A3AB28
    void Max80(u32 n);    // 08A3AB48
    void Add82(u16 n);    // 08A3AB68
    void Add84(u16 n);    // 08A3AB80
    void Inc86();    // 08A3AB98
    void Inc88();    // 08A3ABAC
    void Inc8A();    // 08A3ABC0
    void Inc8C();    // 08A3ABD4
    void IncC0();    // 08A3AC04
    void IncC4();    // 08A3AC18
    void IncCC();    // 08A3AC2C
    void IncD0();    // 08A3AC40
    void IncD4();    // 08A3AC54
    void IncD8();    // 08A3AC68
    void IncDC();    // 08A3AC7C
    void IncE0();    // 08A3AC90
    void Inc114();    // 08A3ACA4
    void Add60(u32 n);    // 08A3ACB8
    void IncEC();    // 08A3ACF8
    u32 GetEC();    // 08A3AD0C
    void MaxF0(u32 n);    // 08A3AD18
    void MaxF4(u32 n);    // 08A3AD38
    void MaxF8(u32 n);    // 08A3AD58
    void MaxFC(u32 n);    // 08A3AD78
    void Max100(u32 n);    // 08A3AD98
    void Max104(u32 n);    // 08A3ADB8
    void Inc108();    // 08A3ADD8
    void Inc10C();    // 08A3ADEC
    void IncE4();    // 08A3AE00
    void Inc110();    // 08A3AE14
    void Add64(u32 n);    // 08A3AEA8
    void Add68(u32 n);    // 08A3AEBC
    u16 Get6C();    // 08A3AED0
    u32 GetD8();    // 08A3AEDC
};

extern Stats g_stats;   // 0x08BF5260

#endif
