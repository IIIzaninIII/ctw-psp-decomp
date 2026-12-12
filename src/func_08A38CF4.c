#include "types.h"

typedef struct { u8 pad0[0xAF5]; u8 f; } S_08A38CF4;

S_08A38CF4* func_08A36E2C();

u8 func_08A38CF4(void) {
    return func_08A36E2C()->f;
}
