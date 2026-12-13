#include "types.h"

typedef struct { u8 pad0[0x8AE]; u16 f; } S_08A38F90;

S_08A38F90* func_08A36E2C();

u16 func_08A38F90(void* a) {
    return func_08A36E2C(a)->f;
}
