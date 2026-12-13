#include "types.h"

typedef struct { u8 pad[0xd0]; s32 t; s32 a; s32 s; } S;
void func_08AD9F20(S* p) {
    p->a = 0;
    if (p->s == 3) { p->s = 5; p->t = 8; }
    else if (p->s == 4) { p->s = 5; p->t = 10; }
}
