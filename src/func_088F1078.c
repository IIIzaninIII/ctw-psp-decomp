#include "types.h"

typedef struct { s32 a; s32 b; void* c; void* d; } S;
void func_0890189C(void* q);
void func_088F1078(S* p) { func_0890189C(p->d); p->d = 0; func_0890189C(p->c); p->c = 0; func_0890189C(p); }
