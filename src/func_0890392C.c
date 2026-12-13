#include "types.h"

typedef struct { u8 pad[0x14]; void* a; void* b; void* c; } S;
void func_089058FC(void* p);
void func_0890189C(void* p);
void func_088DD4B0(void* p);
s32 func_0890392C(S* p) { if (p->a != 0) func_089058FC(p->a); if (p->b != 0) func_0890189C(p->b); if (p->c != 0) func_088DD4B0(p->c); func_0890189C(p); return 1; }
