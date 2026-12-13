#include "types.h"

typedef struct { u8 pad0[0x894]; u16 f[1]; } S_08A39240;

S_08A39240* func_08A36E2C();

u16 func_08A39240(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
