#include "types.h"

typedef struct { u8 pad0[0x39F]; u8 f; } S_08A431B0;

S_08A431B0* func_08A11974();

static __inline void set(S_08A431B0* p, u8 v) {
    p->f = v;
}

void func_08A431B0(void* a, u8 v) {
    set(func_08A11974(a), v);
}
