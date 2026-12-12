#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08AB8480(void) {
    set(&D_08DA3718, 9, 50);
}
