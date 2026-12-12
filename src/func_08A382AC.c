#include "types.h"

typedef struct { u8 pad0[0xA99]; u8 f; } S_08A382AC;

S_08A382AC* func_08A36E2C();

static __inline void set(S_08A382AC* p, u8 v) {
    p->f = v;
}

void func_08A382AC(void* a, u8 v) {
    set(func_08A36E2C(a), v);
}
