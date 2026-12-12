#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C1FCC0;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08896790(void) {
    set(&D_08C1FCC0, 9, 60);
}
