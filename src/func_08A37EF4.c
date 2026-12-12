#include "types.h"

typedef struct { u8 pad0[0x94E]; u8 f; } S_08A37EF4;

S_08A37EF4* func_08A36E2C();

u8 func_08A37EF4(void) {
    return func_08A36E2C()->f;
}
