#include "types.h"

typedef struct { u8 pad0[0xAF9]; u8 f[1]; } S_08A38E28;

S_08A38E28* func_08A36E2C();

u8 func_08A38E28(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
