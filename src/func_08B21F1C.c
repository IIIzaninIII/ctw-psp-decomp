#include "types.h"

typedef struct { u8 pad[0xc]; u8 sub[4]; } S;
void func_08A10088(S* p);
void func_08A29BE0(void* p);
S* func_08B21F1C(S* p) { func_08A10088(p); func_08A29BE0(p->sub); return p; }
