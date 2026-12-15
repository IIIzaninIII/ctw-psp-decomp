#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* f_C;
    u8 pad10[0x8];
    s32 f_18;
    s32 f_1C;
    u8 f_20[0x14];
    u8 f_34[0x4];
} S_08A90A80;

extern u8 D_08B854EC[];
void func_08A8F990();
void func_08A905D0();
void func_08A907AC();

S_08A90A80* func_08A90A80(S_08A90A80* self, s32 arg1) {
    func_08A905D0(self, 1);
    self->f_C = D_08B854EC;
    func_08A907AC(self->f_34);
    self->f_1C = 0;
    self->f_18 = 0;
    func_08A8F990(self->f_20, arg1);
    return self;
}
