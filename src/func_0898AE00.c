#include "types.h"

typedef struct { u8 pad[0xb9c]; void* a; void* b; } S;
void func_08A6E890(void* q, u8 v);
void func_08A6EBC0(void* q, u8 v);
void func_0898AE00(S* p) { func_08A6E890(p->b, 0); func_08A6EBC0(p->b, 0); func_08A6E890(p->a, 0); }
