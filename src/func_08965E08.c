#include "types.h"

typedef struct { u8 pad[0x1044]; s32 v; } S;
void func_08B10F98(void* p, s32 c, s32 n);
void func_08965E08(S* p) { func_08B10F98(&p->v, 0, 0x1c); p->v = 8; }
