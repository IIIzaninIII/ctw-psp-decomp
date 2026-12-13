#include "types.h"

typedef struct { s32 a, b, c, x; } V;
typedef struct { u8 pad[0x8d0]; V v[1]; } S;
void func_08955FA4(S* p, s32* o, s32 i) { V* v = &p->v[i]; o[0] = v->a; o[1] = v->b; o[2] = v->c; }
