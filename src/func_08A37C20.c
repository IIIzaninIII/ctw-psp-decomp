#include "types.h"

typedef struct { u8 pad0[0x949]; u8 f; } S_08A37C20;

S_08A37C20* func_08A36E2C();

u8 func_08A37C20(void) {
    return func_08A36E2C()->f;
}
