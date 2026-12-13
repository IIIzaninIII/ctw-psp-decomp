#include "types.h"

typedef struct { u8 pad[0x4454]; void** v; } S;
s32 func_08AE5218(void* q, s32 a);
void func_089F35F0(S* p, s32 i, s32 a) { if (func_08AE5218(p->v[i], a) != 0) p->v[i] = 0; }
