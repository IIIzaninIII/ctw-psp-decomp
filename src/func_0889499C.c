#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* f_C;
    u8 pad10[0x8];
    CRef f_18;
    s32 f_1C;
    u8 pad20[0x8];
    CRef f_28;
    CRef f_2C;
    CRef f_30;
} S_0889499C;

extern u8 D_08B70060[];
void func_088185A0();
void func_08895038();

S_0889499C* func_0889499C(S_0889499C* self) {
    func_088185A0(self, 0x41B);
    self->f_C = D_08B70060;
    self->f_18.owner = func_08AC6334();
    self->f_18.owner->refs++;
    self->f_1C = 3;
    ref_init(&self->f_28, 0);
    ref_init(&self->f_2C, 0);
    ref_init(&self->f_30, 0);
    func_08895038(self);
    return self;
}
