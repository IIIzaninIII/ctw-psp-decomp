#include "types.h"

typedef struct { u8 pad0[0x40]; u32 f; } T_08891638;

typedef struct { u8 pad0[0x74]; T_08891638* q; } S_08891638;

void func_08891638(S_08891638* p, u32* out) {
    *out = p->q->f;
}
