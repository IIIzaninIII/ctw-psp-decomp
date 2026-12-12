#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_08A2C2E0;

S_08A2C2E0* func_08AB87E4();

u32 func_08A2C2E0(void) {
    return func_08AB87E4()->f;
}
