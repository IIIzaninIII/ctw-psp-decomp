#include "types.h"

typedef struct { u8 pad0[0x2C0]; u32 f; } S_08A42938;

S_08A42938* func_08A11974();

u32 func_08A42938(void) {
    return func_08A11974()->f;
}
