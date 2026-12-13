#include "types.h"

typedef struct { u16 a; u16 b; } E;
typedef struct { u8 pad[0xc]; E** q; } S;
s32 func_089B0C94(S* p, s32 i, s32 c) { return (*p->q)[i].a + c; }
