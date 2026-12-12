#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D53240;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08930D74(void) {
    set(&D_08D53240, 9, 51);
}
