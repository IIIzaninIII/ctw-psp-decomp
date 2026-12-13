#include "types.h"

typedef struct { u8 pad0[0x1E0]; u32 f; } S_08B1CB6C;

s32 func_08B1CB6C(S_08B1CB6C* p) {
    return (p->f & 0x8000) != 0;
}
