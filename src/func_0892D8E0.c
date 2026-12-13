#include "types.h"

typedef struct { u8 pad[0x6c]; s32 a; s32 b; s32 c; } T;
typedef struct { u8 pad[0x34]; T** q; } S;
void func_0892D8E0(S* p, s32* o) { T* t = *p->q; o[0] = t->a; o[1] = t->b; o[2] = t->c; }
