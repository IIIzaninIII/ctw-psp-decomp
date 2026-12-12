#include "types.h"

typedef struct { u8 pad0[0x247]; u8 f; } S_08A314F4;

S_08A314F4* func_08A11964();

u8 func_08A314F4(void) {
    return func_08A11964()->f;
}
