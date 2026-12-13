#include "types.h"

typedef struct { u16 a; u16 n; } H;
typedef struct { u8 pad[0xc]; H** h; } S;
u8* func_089B0B4C(S* p, s32 i, u32 j);
void func_089B0704(S* p, s32 i, s32 v, u32* k) { u32 j = 0; u32 n = (*p->h)[i].n; if (k != 0) { j = *k; n = j + 1; } for (; j < n; j++) func_089B0B4C(p, i, j)[0x18] = v; }
