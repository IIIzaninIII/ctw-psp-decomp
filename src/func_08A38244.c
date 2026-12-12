#include "types.h"

typedef struct { u8 pad0[0xA9B]; u8 f; } S_08A38244;

S_08A38244* func_08A36E2C();

static __inline void set(S_08A38244* p, u8 v) {
    p->f = v;
}

void func_08A38244(void* a, u8 v) {
    set(func_08A36E2C(a), v);
}
