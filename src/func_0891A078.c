#include "refc.h"

typedef struct {
    u8 pad0[0xA0];
    void* f_A0;
    s32 f_A4;
    s32 f_A8;
} S_0891A078;

extern u8 D_08B758A8[];
void func_08AE1328();
void func_08AE1F9C();

S_0891A078* func_0891A078(S_0891A078* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_08AE1328(self, (arg1 & 0xFF), arg2, arg3, arg4, 0, 0, 1);
    self->f_A0 = D_08B758A8;
    self->f_A4 = 0;
    self->f_A8 = arg2;
    func_08AE1F9C(self, arg5, arg6);
    return self;
}
