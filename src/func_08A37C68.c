#include "types.h"

typedef struct { u8 pad0[0x94A]; u8 f; } S_08A37C68;

S_08A37C68* func_08A36E2C();

u8 func_08A37C68(void) {
    return func_08A36E2C()->f;
}
