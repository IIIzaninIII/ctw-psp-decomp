#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D575F8;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_089CF0C0(void) {
    set(&D_08D575F8, 9, 64);
}
