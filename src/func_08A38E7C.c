#include "types.h"

typedef struct { u8 pad0[0x8A6]; u16 f; } S_08A38E7C;

S_08A38E7C* func_08A36E2C();

u16 func_08A38E7C(void* a) {
    return func_08A36E2C(a)->f;
}
