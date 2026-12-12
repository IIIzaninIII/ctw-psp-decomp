#include "types.h"

typedef struct { u8 pad[0x4]; u32 f; } S_088E0DA0;

u32 func_088E0DA0(S_088E0DA0* p) {
    return p->f;
}
