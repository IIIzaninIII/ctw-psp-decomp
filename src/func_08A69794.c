#include "types.h"

typedef struct { u8 pad[0x2c]; s32 b; s32 a; } S;
void func_08A69794(S* p, s32 d, s32 lo) {
    p->a -= d;
    p->b -= d;
    if (p->a < lo) { p->a = lo; }
    if (p->b < lo) { p->b = lo; }
}
