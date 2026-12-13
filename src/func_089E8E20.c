#include "globals.h"

typedef struct { s32 a; s32 b; s32 c; } S;
s32 func_08A38B04(void* m, s32 a);
s32 func_089E8E20(S* p) { return p->c == func_08A38B04(D_08BC80B4, p->a); }
