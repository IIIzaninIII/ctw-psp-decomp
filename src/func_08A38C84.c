#include "types.h"

typedef struct { u8 pad0[0xAF4]; u8 f; } S_08A38C84;

S_08A38C84* func_08A36E2C();

u8 func_08A38C84(void) {
    return func_08A36E2C()->f;
}
