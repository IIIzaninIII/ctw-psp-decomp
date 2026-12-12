#include "types.h"

typedef struct { u8 pad0[0xA38]; u8 f[1]; } S_08A397BC;

S_08A397BC* func_08A36E2C();

u8 func_08A397BC(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
