#include "types.h"

typedef struct { u8 pad0[0xA9C]; u8 f; } S_08A385A8;

S_08A385A8* func_08A36E2C();

u8 func_08A385A8(void) {
    return func_08A36E2C()->f;
}
