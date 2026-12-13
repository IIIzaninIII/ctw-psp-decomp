#include "types.h"

typedef struct { u8 pad[0xa4]; s32 v; } T;
typedef struct { u8 pad[0xa64]; u8 a; u8 b; } S;
T* func_0888B830(S* p, u8 i);
s32 func_08A7E7DC(S* p) { return func_0888B830(p, p->a)->v; }
