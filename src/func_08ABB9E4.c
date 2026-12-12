#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08DA3788;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08ABB9E4(void) {
    set(&D_08DA3788, 9, 26);
}
