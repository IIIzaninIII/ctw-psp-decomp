#include "types.h"

typedef struct { s32 a; s32 b; } S;
void func_089B102C(S* x, S* y) { s32 t; s32 u; t = y->a; u = x->a; x->a = t; y->a = u; t = y->b; u = x->b; x->b = t; y->b = u; }
