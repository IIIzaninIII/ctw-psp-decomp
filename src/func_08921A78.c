#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D53230;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08921A78(void) {
    set(&D_08D53230, 9, 46);
}
