#include "globals.h"

typedef struct { u8 f0; u8 f1; u8 pad4[0x2]; s32 f4; s32 f8; s32 fc; u8 f10; u8 pad14[0x3]; s32 f14; u8 f18; u8 f19; } S;
s32 func_08A05C48(void*, void*);
s32 func_08A051CC(S* p) { s32 r1; r1 = func_08A05C48(p, 0); p->f8 = 0; p->f19 = 1; p->fc = 0; p->f0 = 0; p->f1 = 1; p->f4 = 0; p->f14 = -1; p->f18 = 0; p->f10 = 0; return r1; }
