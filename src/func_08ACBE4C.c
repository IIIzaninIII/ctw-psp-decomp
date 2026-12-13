#include "globals.h"

typedef struct { u8 pad4d4[0x4d4]; s32 f4d4; u8 pad4e0[0x8]; u8 f4e0; u8 pad4e3[0x2]; u8 f4e3; } S;
s32 func_089B4688(void*);
s32 func_08AA3C14(void*);
s32 func_08ACBC8C(void*);
s32 func_08ACBE4C(S* p) { s32 r3; func_089B4688(p); func_08AA3C14((u8*)p + 0xa0); r3 = func_08ACBC8C(p); p->f4e0 = 1; p->f4e3 = 0; p->f4d4 = (s32)D_003E8000; return r3; }
