#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08DA3600;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08A7DB70(void) {
    set(&D_08DA3600, 9, 24);
}
