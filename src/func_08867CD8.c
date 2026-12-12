#include "types.h"

// Grava (9, 0x3A) num par global em 0x08C1CC70.
// Só bate com um setter inline: a atribuição direta aloca os registradores de outro jeito.
typedef struct { s32 a; s32 b; } Pair;
extern Pair D_08C1CC70;

static __inline void set(Pair* p, s32 a, s32 b) {
    p->a = a;
    p->b = b;
}

void func_08867CD8(void) {
    set(&D_08C1CC70, 9, 0x3A);
}
