#include "types.h"

typedef struct { u32 h[4]; u32 lo, hi; } S;
void func_08935EBC(S* p) { p->hi = 0; p->lo = 0; p->h[0] = 0x67452301; p->h[1] = 0xefcdab89; p->h[2] = 0x98badcfe; p->h[3] = 0x10325476; }
