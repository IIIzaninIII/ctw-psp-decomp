#include "types.h"

typedef struct { u8 pad[0x4c]; s8 v; } S;
void func_0883FC20(S* p);
void func_0883FBE8(S* p) { func_0883FC20(p); p->v = (p->v & ~3) | 1; }
