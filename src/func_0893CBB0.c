#include "types.h"

typedef struct { u8 pad[8]; s16 a; s16 b; } S;
void func_0893CB30(S* p, s32 a, s32 b);
S* func_0893CBB0(S* p, s32 b, s16* v) { func_0893CB30(p, 4, b); p->a = v[0]; p->b = v[1]; return p; }
