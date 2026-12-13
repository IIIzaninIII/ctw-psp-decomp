#include "globals.h"

typedef struct { u8 pad[0x74]; u8 a; } S;
void func_08A13B94(void* m);
void func_08A36124(S* p, void* q);
void func_0888D27C(S* p) { if (p->a != 0) { func_08A13B94(D_08BF48D8); func_08A36124(p, D_08B3FA08); } else { func_08A36124(p, D_08B3FA08); } }
