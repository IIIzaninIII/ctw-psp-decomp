#include "types.h"

typedef struct { u8 pad[0x50]; u8 sub[4]; } S;
void func_08A29BE0(void* p);
void func_089FDA0C(S* p);
S* func_08B2F3F8(S* p) { func_08A29BE0(p->sub); func_089FDA0C(p); return p; }
