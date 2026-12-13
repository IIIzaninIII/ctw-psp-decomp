#include "types.h"

typedef struct { s32 a, b, c; } V;
V* func_08A85774(void* p);
void func_08A85738(void* p, V* v) { V* d = func_08A85774(p); s32 a = v->a, b = v->b, c = v->c; d->a = a; d->b = b; d->c = c; }
