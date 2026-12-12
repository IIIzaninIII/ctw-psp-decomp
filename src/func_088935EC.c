#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_088935EC(void) {
    set(&D_08C1FCA8, 9, 1);
}
