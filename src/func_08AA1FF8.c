#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08DA3710;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08AA1FF8(void) {
    set(&D_08DA3710, 9, 59);
}
