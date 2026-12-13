#include "globals.h"

typedef struct { u8 pad4[0x4]; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; u8 f9; u8 fa; u8 fb; } S;
s32 func_089982B0(void*, void*);
s32 func_08A8C98C(S* p) { s32 r1; r1 = func_089982B0(p, 0x60); p->f4 = 0xd2; p->f5 = 0xd2; p->f6 = 0xd2; p->f7 = 0xff; p->f8 = 0xc1; p->f9 = 0xb6; p->fa = 0x8d; p->fb = 0xff; return r1; }
