#include "types.h"

typedef struct { u8 pad0[0x960]; u8 f[1]; } S_08A3733C;

S_08A3733C* func_08A36E2C();

u8 func_08A3733C(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
