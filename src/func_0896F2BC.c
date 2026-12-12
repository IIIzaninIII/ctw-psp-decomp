#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D560E8;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_0896F2BC(void) {
    set(&D_08D560E8, 8, 47);
}
