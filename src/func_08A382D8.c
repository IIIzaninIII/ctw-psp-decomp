#include "types.h"

typedef struct { u8 pad0[0xA99]; u8 f; } S_08A382D8;

S_08A382D8* func_08A36E2C();

u8 func_08A382D8(void) {
    return func_08A36E2C()->f;
}
