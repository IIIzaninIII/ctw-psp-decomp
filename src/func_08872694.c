#include "types.h"

#include "globals.h"
typedef struct { u8 pad[0xeb8]; s32 f; } T;
typedef struct { s32 a, b, c; u8 d; } S;
S* func_08872694(S* p) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->a = ((T*)D_08C0D160[D_08B4B238])->f; return p; }
