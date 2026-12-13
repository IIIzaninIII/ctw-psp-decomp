#include "globals.h"

typedef struct { u8 pad4[0x4]; s32 f4; u8 pad1f8[0x1f0]; u8 f1f8; } S;
s32 func_088A211C(void*);
S* func_088A15B0(S* p) { func_088A211C(p); p->f4 = (s32)D_08B70E08; p->f1f8 = 0; return p; }
