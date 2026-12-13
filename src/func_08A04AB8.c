#include "types.h"

typedef struct { s32 a; s32 b; s32 c; } T;
typedef struct { s32 a; s32 b; T* t; u8* u; } S;
void func_08A04B40(S* p, void* u4, void* u, s32 c, s32 b);
void func_08A04AB8(S* p) { T* t = p->t; u8* u = p->u; func_08A04B40(p, u + 4, u, t->c, t->b); }
