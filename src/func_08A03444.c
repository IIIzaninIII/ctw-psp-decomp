#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S_08A03444;

u32 func_08A03444(S_08A03444* p) {
    return p->f;
}
