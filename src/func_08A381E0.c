#include "types.h"

typedef struct { u8 pad0[0xA98]; u8 f; } S_08A381E0;

S_08A381E0* func_08A36E2C();

u8 func_08A381E0(void) {
    return func_08A36E2C()->f;
}
