#include "types.h"

typedef struct { u8 a[0x6c]; u8 b[0x6c]; u8 f; u8 pad[3]; s32 v; } S;
void func_0891F244(void* p);
void func_0891F654(S* p) { func_0891F244(p->a); func_0891F244(p->b); p->f = 1; p->v = 0; }
