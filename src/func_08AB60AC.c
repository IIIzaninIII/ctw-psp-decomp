#include "types.h"

typedef struct { u8 pad0[0x54]; u32 f; } S_08AB60AC;

void func_08AB60AC(S_08AB60AC* p, u32* out) {
    *out = p->f;
}
