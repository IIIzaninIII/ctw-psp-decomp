#include "types.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[0x30]; V v; } T;
T* func_08A1198C(void* p);
void func_08A103B8(void* p, V* o) { T* t = func_08A1198C(p); o->a = t->v.a; o->b = t->v.b; o->c = t->v.c; }
