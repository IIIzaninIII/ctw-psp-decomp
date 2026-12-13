#include "types.h"

typedef struct { u8 pad[0x20]; s32 a; s16 b; } S;
void func_08A13FF8(S* p, s32 a);
void func_08A13F18(S* p, s32 a) { p->a = a; p->b = 0; func_08A13FF8(p, a); }
