#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A40998;

s32 func_089348A4();
s32 func_08A11974();
void func_08AA6264();

s32 func_08A40998(S_08A40998* self, s32 arg1, s32 arg2) {
    s32 r1;
    s32 r3;
    r1 = func_08A11974(self);
    func_08AA6264(r1, arg2, arg1);
    r3 = func_089348A4(arg1, arg1, 1, (r1 + 28));
    return r3;
}
