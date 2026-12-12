#include "types.h"

typedef struct { u8 pad0[0xF23]; u8 f; } S_08A319BC;

S_08A319BC* func_08A11964();

static __inline void set(S_08A319BC* p, u8 v) {
    p->f = v;
}

void func_08A319BC(void* a, u8 v) {
    set(func_08A11964(a), v);
}
