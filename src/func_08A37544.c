#include "types.h"

typedef struct { u8 pad0[0x947]; u8 f; } S_08A37544;

S_08A37544* func_08A36E2C();

u8 func_08A37544(void) {
    return func_08A36E2C()->f;
}
