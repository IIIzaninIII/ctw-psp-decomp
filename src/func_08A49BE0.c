#include "types.h"

typedef struct { u8 pad0[0x24]; u32 f; } G_08C1F980;

extern G_08C1F980 D_08C1F980;

u32 func_08A49BE0(void) {
    return D_08C1F980.f;
}
