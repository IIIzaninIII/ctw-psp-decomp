#include "types.h"

typedef struct { u8 pad0[0x2B10]; u32 f; } G_08C19298;

extern G_08C19298 D_08C19298;

u32 func_08A45E9C(void) {
    return D_08C19298.f;
}
