#include "types.h"

typedef struct { u8 pad0[0xA9A]; u8 f; } S_08A381B4;

S_08A381B4* func_08A36E2C();

static __inline void set(S_08A381B4* p, u8 v) {
    p->f = v;
}

void func_08A381B4(void* a, u8 v) {
    set(func_08A36E2C(a), v);
}
