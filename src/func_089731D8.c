#include "types.h"

typedef struct { u8 pad[8]; void* v; } T;
void func_08972590(void* v);
void func_089731D8(void* p, T* t) { if (t->v != 0) { func_08972590(t->v); } }
