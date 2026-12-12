#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_08A12CE4;

S_08A12CE4* func_08A12D04();

u32 func_08A12CE4(void) {
    return func_08A12D04()->f;
}
