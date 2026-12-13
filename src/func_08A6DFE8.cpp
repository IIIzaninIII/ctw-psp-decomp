#include "types.h"

extern "C" {
#include "globals.h"
void func_08A6ED7C(void*, s32, s32);
typedef struct { u8 pad[0xc4]; void* a; void* b; u8 pad2[0x1c]; s32 v; } S;
void func_08A6DFE8(S* p, s32 v) { if (p->a != 0) func_08A6ED7C(p->a, v, 1); if (p->b != 0) func_08A6ED7C(p->b, v, 1); p->v = v; }
}
