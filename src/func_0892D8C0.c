#include "types.h"

typedef struct { s32 a, b; } V;
typedef struct { u8 pad[0x30]; V v; } T;
typedef struct { u8 pad[0x34]; T** q; } S;
void func_0892D8C0(S* p, V* o) { V* v = &(*p->q)->v; o->a = v->a; o->b = v->b; }
