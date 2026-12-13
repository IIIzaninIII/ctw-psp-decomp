#include "types.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[0x6c]; V v; } T;
T* func_08A11A48(void* p);
void func_08A39D04(void* p, V* o) { T* t = func_08A11A48(p); o->a = t->v.a; o->b = t->v.b; o->c = t->v.c; }
