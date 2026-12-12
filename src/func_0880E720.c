#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08BF5640;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_0880E720(void) {
    set(&D_08BF5640, 9, 35);
}
