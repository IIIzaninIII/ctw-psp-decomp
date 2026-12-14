#include "globals.h"
typedef struct { u8 p[0xE4]; s32 f; } Q;
typedef struct { u8 p[0xC4]; s32 kind; u8 q[0x20C - 0xC8]; Q* q2; } P;
void func_08A324D0(void) { G_08C11258* g = &D_08C11258; P* p = *(P**)&D_08C11258; g->f_AC0 = 0; if (p != 0 && p->kind == 0x10 && g->f_AA8 == 3) { Q* q = p->q2; if (q != 0) q->f = 0; } if (g->f_ABC != 0) g->f_ABC = 1; }
