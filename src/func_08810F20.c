#include "types.h"

typedef struct { s32 a, b, c; } S;
typedef struct { s32 x, y; } T;
void func_08810F20(S* p, s32* o, T* t) { *o = p->a; t->x = p->b; t->y = p->c; }
