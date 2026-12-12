#include "types.h"

typedef struct { u8 pad0[0xAF7]; u8 f; } S_08A38D84;

S_08A38D84* func_08A36E2C();

u8 func_08A38D84(void) {
    return func_08A36E2C()->f;
}
