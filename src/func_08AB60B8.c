#include "types.h"

typedef struct { u8 pad0[0x5C]; u32 f; } S_08AB60B8;

void func_08AB60B8(S_08AB60B8* p, u32* out) {
    *out = p->f;
}
