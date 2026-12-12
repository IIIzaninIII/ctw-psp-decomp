#include "types.h"

typedef struct { u8 pad0[0xA8D]; u8 f; } S_08A39810;

S_08A39810* func_08A36E2C();

u8 func_08A39810(void) {
    return func_08A36E2C()->f;
}
