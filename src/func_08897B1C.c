#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C1FCE0;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08897B1C(void) {
    set(&D_08C1FCE0, 9, 53);
}
