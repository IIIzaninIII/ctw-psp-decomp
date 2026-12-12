#include "types.h"

typedef struct { u8 pad0[0x50]; u8 f; } S_08A10F94;

S_08A10F94* func_08A1198C();

u8 func_08A10F94(void) {
    return func_08A1198C()->f;
}
