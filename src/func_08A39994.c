#include "types.h"

typedef struct { u8 pad0[0xB1C]; u8 f; } S_08A39994;

S_08A39994* func_08A36E2C();

u8 func_08A39994(void) {
    return func_08A36E2C()->f;
}
