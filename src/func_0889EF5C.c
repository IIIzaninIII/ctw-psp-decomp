#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C1FEA8;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_0889EF5C(void) {
    set(&D_08C1FEA8, 9, 61);
}
