#include "types.h"

typedef struct { u8 pad0[0xA68]; u32 f; } G_08C11258;

extern G_08C11258 D_08C11258;

u32 func_089912CC(void) {
    return D_08C11258.f;
}
