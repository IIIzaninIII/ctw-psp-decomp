#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* f_C;
    u8 pad10[0xC];
    u8 f_1C;
    u8 pad1D[0x3];
    CRef f_20;
    CRef f_24;
    s32 f_28;
    s32 f_2C;
    u8 f_30;
} S_089203C8;

extern u8 D_08B75AAC[];
void func_08932CDC();

S_089203C8* func_089203C8(S_089203C8* self, s32 arg1, s32 arg2, s32 arg3) {
    func_08932CDC(self, 0);
    self->f_C = D_08B75AAC;
    self->f_1C = 0;
    self->f_20.owner = func_08AC6334();
    self->f_20.owner->refs++;
    ref_init(&self->f_24, arg2);
    self->f_28 = arg3;
    self->f_2C = 0;
    self->f_30 = 0;
    func_08AC63F0(&self->f_20, arg1);
    return self;
}
