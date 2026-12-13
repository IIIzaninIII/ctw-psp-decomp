#include "types.h"

typedef struct { s32 a, b; } E;
void func_08B2089C(E* e);
void func_089264B8(E* p, s32 i) { if (i != -1) { func_08B2089C(&p[i]); } }
