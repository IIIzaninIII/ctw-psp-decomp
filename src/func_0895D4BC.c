#include "types.h"

typedef struct { u8 pad[0xb8]; void* q; u8 pad2[0xc10]; s32 v; } S;
void func_0895A35C(void* q, s32 a, s32 b);
void func_0895D4BC(S* p) { p->v = 0; func_0895A35C(p->q, 4, 0); }
