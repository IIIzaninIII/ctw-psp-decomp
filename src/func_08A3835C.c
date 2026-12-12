#include "types.h"

typedef struct { u8 pad0[0xAEF]; u8 f; } S_08A3835C;

S_08A3835C* func_08A36E2C();

static __inline void set(S_08A3835C* p, u8 v) {
    p->f = v;
}

void func_08A3835C(void* a, u8 v) {
    set(func_08A36E2C(a), v);
}
