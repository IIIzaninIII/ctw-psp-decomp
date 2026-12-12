#include "types.h"

typedef struct { u8 pad0[0x9E1]; u8 f[1]; } S_08A39758;

S_08A39758* func_08A36E2C();

u8 func_08A39758(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
