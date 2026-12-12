#include "types.h"

typedef struct { u8 pad0[0x4C]; u32 f; } S_0883F79C;

void func_0883F79C(S_0883F79C* p, u32* out) {
    *out = p->f;
}
