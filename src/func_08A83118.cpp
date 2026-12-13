#include "types.h"

struct S { u8 pad[0xb4]; void** v; u32 n; };
extern "C" void func_08A82B08(void* e, s32 a, s32 b);
extern "C" void func_08A83118(S* p, s32 a, s32 b) { for (u32 i = 0; i < p->n; i++) func_08A82B08(p->v[i], a, b); }
