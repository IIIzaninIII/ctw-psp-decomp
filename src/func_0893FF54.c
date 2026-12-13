#include "types.h"

typedef struct { s32 x; s32 a[1]; } S;
void func_0893FF54(S* p, s32 i, s32 v) { s32* q = (s32*)p + i; q++; *q = v; }
