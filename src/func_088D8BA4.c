#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C20D78;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_088D8BA4(void) {
    set(&D_08C20D78, 9, 56);
}
