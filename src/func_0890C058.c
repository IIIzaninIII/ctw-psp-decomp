#include "types.h"

typedef struct { s32 a; u16 b; } T;
s32 func_0890C058(T** x, T** y) { T* a = *x; T* b = *y; if (a->a != b->a) { return a->a - b->a; } return (s16)(a->b - b->b); }
