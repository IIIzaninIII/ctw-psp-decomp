#include "types.h"

typedef struct { u8 pad[4]; u8 r, g, b, a; } S;
void func_089982B0(S* p, s32 a);
void func_08A8ADA4(S* p) { func_089982B0(p, 0x54); p->r = 0xbf; p->g = 0xbf; p->b = 0xbf; p->a = 0xff; }
