#include "types.h"

typedef struct { u8 pad[0xA0]; u32 f; } S_08861B10;

u32 func_08861B10(S_08861B10* p) {
    return p->f;
}
