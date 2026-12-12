#include "types.h"

typedef struct { u8 pad0[0xC]; u32 f; } S_08904A14;

S_08904A14* func_0890409C();

u32 func_08904A14(void) {
    return func_0890409C()->f;
}
