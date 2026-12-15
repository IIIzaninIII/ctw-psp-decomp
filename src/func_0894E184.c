#include "refc.h"

typedef struct {
    u8 pad0[0x31C];
    u8 f_31C[0x44];
    u8 f_360[0x44];
    void* f_3A4;
    u8 pad3A8[0x90];
    u8 f_438[0x10];
    u8 f_448[0x8];
    s32 f_450;
} S_0894E184;

extern u8 D_08B21B20[];
extern u8 D_08B21B28[];
extern u8 D_08B36400[];
extern u8 D_08B7744C[];
void func_08A29BE0();
void func_08A2A77C();
void func_08B15348();

S_0894E184* func_0894E184(S_0894E184* self) {
    self->f_3A4 = D_08B36400;
    func_08B15348(self, 6, 132, D_08B21B28);
    func_08B15348(self->f_31C, 4, 16, D_08B21B20);
    func_08B15348(self->f_360, 4, 16, D_08B21B20);
    self->f_3A4 = D_08B7744C;
    func_08A29BE0(self->f_438);
    func_08A2A77C(self->f_448);
    self->f_450 = 0;
    return self;
}
