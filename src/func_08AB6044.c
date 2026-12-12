#include "types.h"

typedef struct { u8 pad0[0x58]; u32 f; } S_08AB6044;

void func_08AB6044(S_08AB6044* p, u32* out) {
    *out = p->f;
}
