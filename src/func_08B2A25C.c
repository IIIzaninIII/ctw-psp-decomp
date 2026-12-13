#include "types.h"

typedef struct { u8 pad[0x10]; u8 sub[4]; } S;
void func_08A12B54(S* p);
void func_08A29BE0(void* p);
S* func_08B2A25C(S* p) { func_08A12B54(p); func_08A29BE0(p->sub); return p; }
