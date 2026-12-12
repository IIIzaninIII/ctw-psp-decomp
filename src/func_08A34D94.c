#include "types.h"

typedef struct { u8 pad0[0xF20]; u8 f; } S_08A34D94;

S_08A34D94* func_08A11964();

static __inline void set(S_08A34D94* p, u8 v) {
    p->f = v;
}

void func_08A34D94(void* a, u8 v) {
    set(func_08A11964(a), v);
}
