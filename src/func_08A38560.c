#include "types.h"

typedef struct { u8 pad0[0x94C]; u8 f; } S_08A38560;

S_08A38560* func_08A36E2C();

u8 func_08A38560(void) {
    return func_08A36E2C()->f;
}
