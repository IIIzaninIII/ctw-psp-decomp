#include "types.h"

typedef struct { u8 pad0[0xA9B]; u8 f; } S_08A38270;

S_08A38270* func_08A36E2C();

u8 func_08A38270(void) {
    return func_08A36E2C()->f;
}
