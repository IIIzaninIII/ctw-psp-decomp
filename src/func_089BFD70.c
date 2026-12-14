#include "globals.h"
typedef struct { u8 pad[0x78]; u8 a; u8 b; u8 p[4]; s8 c; } S;
void func_089BFD70(S* s, s32 v) { s->b = v; if (!(u8)(s->a != 0) && (s->b == 1 || s->b == 4) && s->c == 0) s->c = 1; }
