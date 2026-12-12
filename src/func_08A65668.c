#include "types.h"
#include "globals.h"

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08A65668(void) {
    set(&D_08D590A8, 9, 41);
}
