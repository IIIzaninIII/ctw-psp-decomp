#include "types.h"

typedef struct { u8 pad0[0x246]; u8 f; } S_08A2EFCC;

S_08A2EFCC* func_08A1196C();

u8 func_08A2EFCC(void) {
    return func_08A1196C()->f;
}
