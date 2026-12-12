#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08A7B200(void) {
    set(&D_08DA35F0, 9, 42);
}
