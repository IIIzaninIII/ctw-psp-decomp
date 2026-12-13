#include "types.h"

typedef struct { u8 pad[0x8d0]; void* v; } S;
void func_08B35244(void* v, s32 a, s32 b);
void func_08ADF4F0(S* p) { func_08B35244(p->v, 1, 0); }
