#include "types.h"

typedef struct { u8 f; u8 pad[3]; void* b; u8 pad2[0x10]; void* a; } S;
void func_08938370(void* a);
void func_08A03390(void* b);
void func_08967C6C(S* p) { if (p->a != 0) { func_08938370(p->a); p->a = 0; } if (p->b != 0) { func_08A03390(p->b); p->b = 0; } p->f = 0; }
