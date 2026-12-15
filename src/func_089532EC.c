#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    u8 f_4[0x40];
    s32 f_44;
    u8 f_48[0x40];
    s32 f_88;
    u8 f_8C[0x318];
    s32 f_3A4;
    u8 pad3A8[0xC];
    s32 f_3B4;
    s32 f_3B8;
    s32 f_3BC;
    u8 pad3C0[0x78];
    s32 f_438;
    u8 pad43C[0x30];
    u8 f_46C[0x50];
    s32 f_4BC;
} S_089532EC;

extern u8 D_08B21B20[];
extern u8 D_08B21B28[];
void func_08B15348();

S_089532EC* func_089532EC(S_089532EC* self) {
    func_08B15348(self->f_4, 4, 16, D_08B21B20);
    func_08B15348(self->f_48, 4, 16, D_08B21B20);
    func_08B15348(self->f_8C, 6, 132, D_08B21B28);
    func_08B15348(self->f_46C, 4, 16, D_08B21B20);
    self->f_88 = 0;
    self->f_44 = 0;
    self->f_3A4 = 0;
    self->f_438 = 0;
    self->f_4BC = 0;
    self->f_3B8 = 100;
    self->f_3BC = 100;
    self->f_3B4 = 100;
    return self;
}
