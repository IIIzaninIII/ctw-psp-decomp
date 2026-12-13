#include "types.h"

typedef struct { u8 pad0[0x878]; u16 f[1]; } S_08A39514;

S_08A39514* func_08A36E2C();

u16 func_08A39514(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
