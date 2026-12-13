#include "types.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[8]; V v; } T;
T* func_08848EA4(void* p, s32 a);
void func_08848D90(void* p, s32 a, V* v) { T* t = func_08848EA4(p, a); t->v.a = v->a; t->v.b = v->b; t->v.c = v->c; }
