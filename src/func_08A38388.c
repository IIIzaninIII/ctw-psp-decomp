#include "types.h"

typedef struct { u8 pad0[0xAEF]; u8 f; } S_08A38388;

S_08A38388* func_08A36E2C();

u8 func_08A38388(void) {
    return func_08A36E2C()->f;
}
