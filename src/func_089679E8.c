#include "types.h"

typedef struct { u16 a; u8 b; u8 c; } E;
typedef struct { u8 pad[0x1c]; E* e; } S;
s32 func_08AE69F8(S* p);
u32 func_089679E8(S* p) { s32 i = func_08AE69F8(p); if (i != -1) { return p->e[i].a; } return 180; }
