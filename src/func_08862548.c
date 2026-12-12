#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08862548;

void func_08862548(S_08862548* p, u32* out) {
    *out = p->f;
}
