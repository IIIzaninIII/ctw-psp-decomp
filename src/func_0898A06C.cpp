#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { s16 x; s16 y; } V;
void func_08A6ED40(void*, s32, s32);
typedef struct { u8 pad[0xb9c]; void* b; void* a; } S;
void func_0898A06C(S* p, V v) { if (p->a != 0) func_08A6ED40(p->a, v.x, -v.y); if (p->b != 0) func_08A6ED40(p->b, v.x, -v.y); }
}
