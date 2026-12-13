#include "types.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[8]; V v; } T;
T* func_08848EA4(void* p, s32 a);
void func_08848DCC(void* p, V* o, s32 a) { T* t = func_08848EA4(p, a); o->a = t->v.a; o->b = t->v.b; o->c = t->v.c; }
