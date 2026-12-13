#include "types.h"

typedef struct { u8 pad0[0x8A4]; u16 f; } S_08A37F3C;

S_08A37F3C* func_08A36E2C();

u16 func_08A37F3C(void* a) {
    return func_08A36E2C(a)->f;
}
