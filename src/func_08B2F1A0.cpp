#include "types.h"

typedef struct { s32 x; s32 a; s32 b; u8 pad[0x48]; s32 c, d, e, f, g; u8 h; } S;
S* func_08B2F1A0(S* p) { p->b = 0; p->a = 0xffff; p->c = 0xffff; p->d = 1; p->e = 0; p->f = 0x43; p->g = 0x43; p->h = 0; return p; }
