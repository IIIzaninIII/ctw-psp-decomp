#include "globals.h"
typedef struct { u8 p[0x2FCC]; s32 a; s32 t0; u32 dt; s32 out; u8 q[0x4048 - 0x2FDC]; u8 f; } S;
static __inline s32 start(S* s) { return s->t0; }
s32 func_0894FF7C(S* s) { s32 skip = 0; s32 r; if (s->f) r = 1; else { r = 0; skip = 1; } if (s->dt != 0) { if (s->dt < (u32)(D_08BC812C - start(s))) { s32 a = s->a; r = 1; s->out = a; } else if (!skip) { s->out = s->a == 0; } } return r; }
