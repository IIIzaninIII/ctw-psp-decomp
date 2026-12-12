#include "types.h"

typedef struct { u8 pad0[0xAF3]; u8 f; } S_08A38C64;

S_08A38C64* func_08A36E2C();

u8 func_08A38C64(void) {
    return func_08A36E2C()->f;
}
