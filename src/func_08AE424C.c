#include "types.h"

typedef struct { u8 pad[0x1b80]; void* q; u8 n; } S;
void func_08AE26B8(void* q, s32 a);
void func_08AE424C(S* p, void* q) { p->q = q; func_08AE26B8(q, 0); p->n++; }
