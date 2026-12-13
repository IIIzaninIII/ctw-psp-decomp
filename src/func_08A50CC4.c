#include "types.h"

typedef struct U U;
typedef struct { u8 pad[0x7c]; U* u; } T;
struct U { u8 pad[0xe8]; T* t; u8 pad2[0x18]; u8 b; };
typedef struct { s32 x; T* t; } S;
void func_08A50CC4(S* p) { T* t = p->t; U* u = t->u; u->t = t; u->b = 1; }
