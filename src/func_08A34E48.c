#include "types.h"

typedef struct { u8 pad0[0xFE4]; u32 f; } S_08A34E48;

S_08A34E48* func_08A11964();

u32 func_08A34E48(void) {
    return func_08A11964()->f;
}
