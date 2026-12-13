#include "types.h"

typedef struct { u16 a; u16 b; } T;
typedef struct { u8 pad[0xc]; s32 v; } S;
T* func_08974A84(S* p);
s32 func_08974A94(S* p) { T* t = func_08974A84(p); return (u16)(t->b - t->a) * p->v; }
