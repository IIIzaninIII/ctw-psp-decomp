#include "globals.h"

typedef struct { u8 pad[0xb8]; u8 a; u8 b; } S;
void func_08A360B4(S* p);
void func_08A13B5C(void* m);
void func_089421AC(S* p) { func_08A360B4(p); p->b = 0; if (p->a != 0) { func_08A13B5C(D_08BF48D8); } p->a = 0; }
