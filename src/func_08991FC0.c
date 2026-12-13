#include "types.h"

typedef struct { u8 pad[0xa4]; void* o; } T;
typedef struct { u8 pad[0x1c]; T* t; } S;
void func_08A6E890(void* o, u8 v);
void func_08991FC0(S* p, u8 v) { u32 i; for (i = 0; i < 2; i++, p = (S*)((u8*)p + 4)) { if (p->t != 0) func_08A6E890(p->t->o, v); } }
