#include "types.h"

typedef struct { u8 pad0[0x990]; u8 f[1]; } S_08A380AC;

S_08A380AC* func_08A36E2C();

u8 func_08A380AC(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
