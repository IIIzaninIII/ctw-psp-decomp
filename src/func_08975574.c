#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D57500;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08975574(void) {
    set(&D_08D57500, 9, 39);
}
