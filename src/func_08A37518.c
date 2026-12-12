#include "types.h"

typedef struct { u8 pad0[0xA5B]; u8 f[1]; } S_08A37518;

S_08A37518* func_08A36E2C();

u8 func_08A37518(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
