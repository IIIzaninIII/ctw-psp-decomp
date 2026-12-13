#include "globals.h"

typedef struct { s32 a, b; } L;
L** func_089F72CC(void* m, s32 i);
void func_089F662C(s32 a, s32 b, s32 c) { L* x = *func_089F72CC(&D_08C109E0, b); L* y = *func_089F72CC(&D_08C109E0, c); x->a = c; y->b = b; }
