#include "globals.h"

typedef struct { u8 b[0x18]; s32 a; u8 c, d, e, f; s32 g; } S;
void func_08B15348(void* p, s32 n, s32 sz, void* f);
static inline void in(S* p, u8 d, s32 g) { p->c = 0; p->d = d; p->e = 0; p->f = 0; p->g = g; }
S* func_0881B110(S* p, s32 g) { func_08B15348(p, 3, 8, D_0881BE20); p->a = 0; in(p, 1, g); return p; }
