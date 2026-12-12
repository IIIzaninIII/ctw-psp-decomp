#include "types.h"

typedef struct { u8 pad0[0xAF2]; u8 f; } S_08A38C1C;

S_08A38C1C* func_08A36E2C();

u8 func_08A38C1C(void) {
    return func_08A36E2C()->f;
}
