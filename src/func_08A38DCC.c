#include "types.h"

typedef struct { u8 pad0[0xAF8]; u8 f; } S_08A38DCC;

S_08A38DCC* func_08A36E2C();

u8 func_08A38DCC(void) {
    return func_08A36E2C()->f;
}
