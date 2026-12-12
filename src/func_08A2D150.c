#include "types.h"

typedef struct { u8 pad0[0x29]; u8 f; } S_08A2D150;

S_08A2D150* func_088AC23C();

static __inline void set(S_08A2D150* p, u8 v) {
    p->f = v;
}

void func_08A2D150(void* a, u8 v) {
    set(func_088AC23C(a), v);
}
