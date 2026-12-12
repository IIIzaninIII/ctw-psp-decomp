#include "types.h"

typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08D58F00;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_089FCCA8(void) {
    set(&D_08D58F00, 9, 48);
}
