#include "types.h"

typedef struct { u8 pad[8]; void* q; u8 pad2[0x30]; s32 v; } S;
typedef struct { u8 pad[0x10]; u8 a; u8 b; } T;
s32 func_08B1A578(void* q);
void func_089CFCA4(S* p, T* t) { if (p->v == 0 && func_08B1A578(p->q) != 0) { t->a = 1; t->b = 0; } }
