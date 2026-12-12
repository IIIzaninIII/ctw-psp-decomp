#ifndef GLOBALS_H
#define GLOBALS_H

#include "types.h"

// Globais do .bss acessadas por várias funções. Nomes provisórios: D_<endereço>, campos f_<offset>.
// Gerado/estendido com tools/mkstruct.py.

// 0x08C0D938
typedef struct {
    u8 pad0[0x2BB0];
    u8 f_2BB0;              // 0x2BB0
    u8 pad1[0x1A1];
    u8 f_2D52;              // 0x2D52
    u8 pad2[0x5];
    s32 count;              // 0x2D58
    u8 pad3[0x11C];
    s32 f_2E78;             // 0x2E78
    u8 pad4[0x4];
    s32 f_2E80;             // 0x2E80
    u8 pad5[0x175];
    u8 f_2FF9;              // 0x2FF9
    u8 f_2FFA;              // 0x2FFA
    u8 pad6[0x8];
    u8 f_3003;              // 0x3003
    u8 f_3004;              // 0x3004
} Global08C0D938;
extern Global08C0D938 D_08C0D938;

// 0x08C11258
typedef struct {
    u8 pad0[0xAA8];
    s32 f_AA8;              // 0xAA8
    u32 f_AAC;              // 0xAAC
    u8 f_AB0;               // 0xAB0
    u8 pad1[0x1];
    u16 f_AB2;              // 0xAB2
    u8 pad2[0x8];
    s32 f_ABC;              // 0xABC
    s32 f_AC0;              // 0xAC0
    u8 pad3[0x40];
    u8 f_B04;               // 0xB04
    u8 f_B05;               // 0xB05
    u8 f_B06;               // 0xB06
    u8 f_B07;               // 0xB07
    u8 f_B08;               // 0xB08
    u8 pad4[0xC2];
    u8 f_BCB;               // 0xBCB
    u8 f_BCC;               // 0xBCC
} Global08C11258;
extern Global08C11258 D_08C11258;

// 0x08C20390
typedef struct {
    u8 f_0;                 // 0x0
    u8 f_1;                 // 0x1
    u8 pad0[0x17];
    u8 f_19;                // 0x19
} Global08C20390;
extern Global08C20390 D_08C20390;

extern s32 D_08BC825C;

#endif
