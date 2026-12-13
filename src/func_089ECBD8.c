#include "types.h"

typedef struct { u8 pad[0x5150]; void (*f)(void*); void* a; } S;
void func_08A9FEA8(S* p);
void func_089EF258(S* p, s32 a);
void func_089ECBD8(S* p) { func_08A9FEA8(p); func_089EF258(p, 0); if (p->f != 0) { p->f(p->a); } }
