#include "types.h"

typedef struct { u8 pad0[0xAF1]; u8 f; } S_08A38BD4;

S_08A38BD4* func_08A36E2C();

u8 func_08A38BD4(void) {
    return func_08A36E2C()->f;
}
