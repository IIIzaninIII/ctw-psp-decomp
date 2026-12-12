#include "types.h"

typedef struct { u8 pad0[0x12E]; u8 f; } S_08A2FB8C;

S_08A2FB8C* func_08A1196C();

static __inline void set(S_08A2FB8C* p, u8 v) {
    p->f = v;
}

void func_08A2FB8C(void* a, u8 v) {
    set(func_08A1196C(a), v);
}
