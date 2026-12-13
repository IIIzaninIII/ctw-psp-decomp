#include "types.h"

typedef struct { u8 pad[0x28]; s32 a; s32 b; } S;
void func_0891AB50(S* p);
void func_0891A940(S* p, s32 b, u8 f) { p->b = b; if (f == 0) { p->a = p->b; func_0891AB50(p); } }
