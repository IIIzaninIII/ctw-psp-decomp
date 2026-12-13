#include "globals.h"

typedef struct { u8 pad4[0x4]; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; u8 f9; u8 fa; u8 fb; } S;
s32 func_089982B0(void*, void*);
s32 func_08A89F28(S* p) { s32 r1; r1 = func_089982B0(p, 0x5d); p->f4 = 0; p->f5 = 0; p->f6 = 0xbf; p->f7 = 0xff; p->f8 = 0x84; p->f9 = 0x89; p->fa = 0xe4; p->fb = 0xff; return r1; }
