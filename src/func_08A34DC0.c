#include "types.h"

typedef struct { u8 pad0[0xF22]; u8 f; } S_08A34DC0;

S_08A34DC0* func_08A11964();

static __inline void set(S_08A34DC0* p, u8 v) {
    p->f = v;
}

void func_08A34DC0(void* a, u8 v) {
    set(func_08A11964(a), v);
}
