#include "types.h"

typedef struct { u8 pad[0xb0]; void* v; } S;
u8* func_08944818(void* v, s32 a);
u8* func_08857748(S* p) { return func_08944818(p->v, 0) + 0x14; }
