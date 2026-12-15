#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* f_4;
    u8 pad8[0x1EE];
    u8 f_1F6;
    u8 pad1F7[0x1];
    u8 f_1F8;
    u8 pad1F9[0x1];
    u8 f_1FA;
} S_088A9FA8;

extern u8 D_08B71F10[];
void func_088A211C();

S_088A9FA8* func_088A9FA8(S_088A9FA8* self, s32 arg1) {
    func_088A211C(self, -1, 0xFFFF, 0, arg1);
    self->f_4 = D_08B71F10;
    self->f_1F8 = 0;
    self->f_1FA = 0;
    self->f_1F6 = 254;
    return self;
}
