#include "types.h"

typedef struct { u8 pad[0x20]; u8 sub[4]; } S;
void func_08A29BE0(void* p);
void func_0882A884(S* p);
S* func_08B2BFD0(S* p) { func_08A29BE0(p->sub); func_0882A884(p); return p; }
