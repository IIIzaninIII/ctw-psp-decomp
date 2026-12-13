#include "types.h"

typedef struct { u8 pad[0x9c4]; u8 v; } S;
void func_08A7E2F0(S* p, s32 a);
void func_0888B3D4(S* p, u8 a);
void func_08A7E8C4(S* p) { func_08A7E2F0(p, 0); if (p->v != 0) { func_0888B3D4(p, p->v); p->v = 0; } }
