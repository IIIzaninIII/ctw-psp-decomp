#include "globals.h"
typedef struct { u8 p[0xED8]; s32 a; u8 q[0x1C]; s32 b; } P;
static __inline u8 is16(s32 v) { return (v >> 12) == 16; }
u8 func_08A0CC40(s32* id, u8 x, u8 y) { P* p = *(P**)(*id * 4 + (u32)D_08C0D160); s32 r = (x && is16(p->a)) || (y && is16(p->b)); return r; }
