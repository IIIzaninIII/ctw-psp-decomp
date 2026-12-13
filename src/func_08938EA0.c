#include "types.h"

void func_08938EC4();
typedef struct { u8 pad[8]; void* f; } S;
void func_08938EA0(S* p, void* v) { if (v) { p->f = v; } else { p->f = func_08938EC4; } }
