#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S_08877D34;

u32 func_08877D34(S_08877D34* p) {
    return p->f;
}
