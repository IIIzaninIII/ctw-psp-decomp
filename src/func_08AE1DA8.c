#include "types.h"

typedef struct { u8 pad[0x38]; void (*f)(void*); } S;
void func_08AE1DA8(S* p, void* a) { if (p->f != 0) { p->f(a); } }
