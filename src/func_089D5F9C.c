#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_089D5F9C;

void func_089D6004();
s32 func_089D6888();

s32 func_089D5F9C(S_089D5F9C* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 r2;
    func_089D6004(self, arg1, arg2, ((arg3 << 16) >> 16));
    r2 = func_089D6888(self, arg1, arg4, arg5, 1);
    return r2;
}
