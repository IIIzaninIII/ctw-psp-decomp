#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A0D75C;

s32 func_08877B7C();
s32 func_08A0D98C();
s32 func_08A11A48();

s32 func_08A0D75C(S_08A0D75C* self, s32 arg1) {
    s32 r1;
    s32 r2;
    s32 r3;
    r1 = func_08A0D98C(self);
    r2 = func_08A11A48(arg1);
    r3 = func_08877B7C(r1, r2);
    return ((u32)r3 < 1U);
}
