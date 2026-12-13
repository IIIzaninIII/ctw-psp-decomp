#include "types.h"

typedef struct { u8 pad[0xc]; s32 v; } S;
s32 func_08ABCB70(S* p);
void func_08ABD188(S* p, s32 a, s32 b, s32 c);
void func_08ABD360(S* p, s32 v) { p->v = v; if (p->v < func_08ABCB70(p)) { func_08ABD188(p, p->v, 0, 0); } }
