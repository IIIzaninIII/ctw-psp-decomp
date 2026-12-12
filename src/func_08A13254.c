#include "types.h"

typedef struct { u8 pad0[0x84C]; u32 f; } G_08C16478;

extern G_08C16478 D_08C16478;

u32 func_08A13254(void) {
    return D_08C16478.f;
}
