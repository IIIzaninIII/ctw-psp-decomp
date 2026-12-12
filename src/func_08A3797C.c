#include "types.h"

typedef struct { u8 pad0[0x948]; u8 f; } S_08A3797C;

S_08A3797C* func_08A36E2C();

u8 func_08A3797C(void) {
    return func_08A36E2C()->f;
}
