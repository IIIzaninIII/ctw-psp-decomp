#include "types.h"

typedef struct { u8 pad0[0xC]; u32 f; } G_08C11058;

extern G_08C11058 D_08C11058;

u32 func_0884D450(void) {
    return D_08C11058.f;
}
