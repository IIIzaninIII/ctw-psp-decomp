#include "refc.h"

typedef struct {
    u8 pad0[0x8];
    s32 f_8;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    u8 pad18[0x20];
    s32 f_38;
} S_088F10B8;

void func_08896900();
s32 func_0890189C();

s32 func_088F10B8(S_088F10B8* self) {
    s32 r6;
    func_0890189C(self->f_8);
    self->f_8 = 0;
    func_0890189C(self->f_C);
    self->f_C = 0;
    func_0890189C(self->f_10);
    self->f_10 = 0;
    func_0890189C(self->f_14);
    self->f_14 = 0;
    func_08896900(self->f_38);
    self->f_38 = 0;
    r6 = func_0890189C(self);
    return r6;
}
