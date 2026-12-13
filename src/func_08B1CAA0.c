#include "types.h"

typedef struct { u8 pad0[0x48]; u32 f; } S_08B1CAA0;

s32 func_08B1CAA0(S_08B1CAA0* p) {
    return (p->f & 0x2) != 0;
}
