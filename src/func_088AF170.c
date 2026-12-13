#include "types.h"

typedef struct { u8 pad[0x54]; u32 f; } S;
void func_089DB16C(S* p);
void func_088B2430(S* p);
void func_088AF170(S* p) { p->f &= ~0x10; func_089DB16C(p); func_088B2430(p); }
