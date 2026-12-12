#include "types.h"

typedef struct { u8 pad[0xBC]; u32 f; } S_08A94A50;

u32 func_08A94A50(S_08A94A50* p) {
    return p->f;
}
