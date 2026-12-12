#include "types.h"

typedef struct { u8 pad0[0x6C]; u32 f; } S_08AB6050;

void func_08AB6050(S_08AB6050* p, u32* out) {
    *out = p->f;
}
