#include "types.h"

typedef struct { u8 pad[0x2b84]; s32 v; } S;
void func_0884F9D0(S* p, u8 a);
void func_0884FA50(S* p, u8 a);
void func_0884D9DC(S* p, u8 a) { func_0884F9D0(p, a); func_0884FA50(p, a); p->v = 0; }
