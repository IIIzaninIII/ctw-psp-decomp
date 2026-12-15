#include "refc.h"

typedef struct {
    u8 pad0[0x16C];
    void* f_16C;
} S_08A71974;

extern u8 D_08B83D5C[];
void func_08A7135C();

S_08A71974* func_08A71974(S_08A71974* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_08A7135C(self, arg1, arg2, (arg3 & 0xFF), ((arg4 << 16) >> 16), ((arg5 << 16) >> 16));
    self->f_16C = D_08B83D5C;
    return self;
}
