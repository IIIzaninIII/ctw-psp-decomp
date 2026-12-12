#include "types.h"

typedef struct { u8 pad0[0xA9A]; u8 f; } S_08A38200;

S_08A38200* func_08A36E2C();

u8 func_08A38200(void) {
    return func_08A36E2C()->f;
}
