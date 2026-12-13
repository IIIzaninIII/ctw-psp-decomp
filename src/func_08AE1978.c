#include "types.h"

typedef struct { u8 pad[4]; void* q; u8 pad2[0x79]; u8 v; } S;
void func_08A6E890(void* q, u8 v);
void func_08AE1978(S* p, u8 v) { p->v = v; if (p->q != 0) { func_08A6E890(p->q, p->v); } }
