#include "types.h"

typedef struct { u8 pad0[0x88E]; u16 f[1]; } S_08A3968C;

S_08A3968C* func_08A36E2C();

u16 func_08A3968C(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
