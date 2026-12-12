#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D53118;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08918BD0(void) {
    set(&D_08D53118, 9, 34);
}
