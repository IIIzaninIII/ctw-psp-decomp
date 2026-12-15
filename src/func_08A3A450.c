#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A3A450;

extern u8 D_08C0D938[];
s32 func_08AC4918();

s32 func_08A3A450(S_08A3A450* self, s32 arg1, s32 arg2) {
    s32 r1;
    r1 = func_08AC4918((D_08C0D938 + 11184), arg1, ((arg2 & 0xFF) & 0xFF));
    return r1;
}
