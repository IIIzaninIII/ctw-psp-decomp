#include "types.h"

typedef struct { u8 a; u8 b; } S;
u32 func_089E8AD8(s32 n);
void func_08AA06E4(S* p, s32 v) { u8 r; if (v == 11) { r = func_089E8AD8(10); } else { r = v; } p->b = r; }
