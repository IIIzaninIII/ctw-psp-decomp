#include "types.h"

typedef struct { u8 pad[0x28]; u32 f; } S_08A0E03C;

u32 func_08A0E03C(S_08A0E03C* p) {
    return p->f;
}
