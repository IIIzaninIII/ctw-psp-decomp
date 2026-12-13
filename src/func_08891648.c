#include "types.h"

typedef struct { u8 pad0[0x3C]; u32 f; } T_08891648;

typedef struct { u8 pad0[0x74]; T_08891648* q; } S_08891648;

void func_08891648(S_08891648* p, u32* out) {
    *out = p->q->f;
}
