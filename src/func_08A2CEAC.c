#include "types.h"

typedef struct { u8 pad0[0xBC0]; u32 f; } G_08C11258;

extern G_08C11258 D_08C11258;

u32 func_08A2CEAC(void) {
    return D_08C11258.f;
}
