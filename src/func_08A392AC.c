#include "types.h"

typedef struct { u8 pad0[0x818]; u16 f[1]; } S_08A392AC;

S_08A392AC* func_08A36E2C();

u16 func_08A392AC(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
