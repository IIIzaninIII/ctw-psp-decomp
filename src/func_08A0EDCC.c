#include "types.h"

typedef struct { u8 pad[0x4]; u32 f; } S_08A0EDCC;

u32 func_08A0EDCC(S_08A0EDCC* p) {
    return p->f;
}
