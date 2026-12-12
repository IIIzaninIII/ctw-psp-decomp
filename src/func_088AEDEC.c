#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_088AEDEC(void) {
    set(&D_08C20130, 9, 3);
}
