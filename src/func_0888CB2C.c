#include "globals.h"

typedef struct { u8 pad[0x74]; u8 v; } S;
void func_08A13B94(void* m);
void func_0888E41C(S* p);
void func_0888CB2C(S* p) { if (p->v != 0) { func_08A13B94(D_08BF48D8); func_0888E41C(p); } }
