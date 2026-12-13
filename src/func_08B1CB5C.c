#include "types.h"

typedef struct { u8 pad0[0x1E0]; u32 f; } S_08B1CB5C;

s32 func_08B1CB5C(S_08B1CB5C* p) {
    return (p->f & 0x4000) != 0;
}
