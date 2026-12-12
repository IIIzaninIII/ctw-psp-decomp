#include "types.h"

typedef struct { u8 pad0[0xEB4]; u32 f; } S_08A31564;

S_08A31564* func_08A11964();

u32 func_08A31564(void) {
    return func_08A11964()->f;
}
