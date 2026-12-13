#include "types.h"

typedef struct { u8 pad[0x380]; void (*f)(void*); void* arg; } S;
void func_0893A568(S* p) { if (p->f != 0) { p->f(p->arg); } }
