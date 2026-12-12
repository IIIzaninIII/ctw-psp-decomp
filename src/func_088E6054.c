#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_088E6054(void) {
    set(&D_08C20DF0, 3, 13);
}
