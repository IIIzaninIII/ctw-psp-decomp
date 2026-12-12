#include "types.h"

typedef struct { u8 pad0[0x38]; u8 f; } S_08A0D31C;

S_08A0D31C* func_08A0D98C();

static __inline void set(S_08A0D31C* p, u8 v) {
    p->f = v;
}

void func_08A0D31C(void* a, u8 v) {
    set(func_08A0D98C(a), v);
}
