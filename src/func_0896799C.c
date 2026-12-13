#include "types.h"

typedef struct { u16 a; u8 b; u8 c; } E;
typedef struct { u8 pad[0x1c]; E* e; } S;
s32 func_08AE6B58(S* p);
u32 func_0896799C(S* p) { s32 i = func_08AE6B58(p); if (i != -1) { return p->e[i].a; } return 0; }
