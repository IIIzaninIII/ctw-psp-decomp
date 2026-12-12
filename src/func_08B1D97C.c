#include "types.h"

typedef struct { u8 pad[0x8]; u32 f; } S_08B1D97C;

u32 func_08B1D97C(S_08B1D97C* p) {
    return p->f;
}
