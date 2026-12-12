#include "types.h"

typedef struct { u8 pad0[0x15C]; u32 f; } S_089B40BC;

void func_089B40BC(S_089B40BC* p, u32* out) {
    *out = p->f;
}
