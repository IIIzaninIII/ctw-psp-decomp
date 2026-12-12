#include "types.h"

typedef struct { u8 pad0[0xC]; u32 f; } S_08A05F48;

S_08A05F48* func_08A05F18();

u32 func_08A05F48(void) {
    return func_08A05F18()->f;
}
