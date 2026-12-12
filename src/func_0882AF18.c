#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C10E30;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_0882AF18(void) {
    set(&D_08C10E30, 9, 28);
}
