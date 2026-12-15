#include "refc.h"

typedef struct {
    u8 pad0[0x608];
    u8 f_608[0x2D0];
    u8 f_8D8[0x240];
    u8 f_B18;
    u8 f_B19;
    u8 f_B1A;
    u8 f_B1B;
    u8 f_B1C;
    u8 f_B1D[0x3];
    s16 f_B20;
} S_0892B9C0;

extern u8 D_0892B8B4[];
extern u8 D_08B20998[];
void func_088CE24C();
void func_0892BB00();
void func_08B15348();

S_0892B9C0* func_0892B9C0(S_0892B9C0* self, s32 arg1) {
    func_08B15348(self, 2, 0x304, D_08B20998);
    func_08B15348(self->f_608, 10, 72, D_0892B8B4);
    func_08B15348(self->f_8D8, 8, 72, D_0892B8B4);
    self->f_B18 = 0;
    self->f_B19 = 0;
    self->f_B1A = 0;
    self->f_B1B = 0;
    func_088CE24C(self->f_B1D, 16);
    self->f_B20 = 0;
    self->f_B1C = arg1;
    func_0892BB00(self);
    return self;
}
