#include "globals.h"

typedef struct { u8 pad4[0x4]; s32 f4; } S;
s32 func_08A35DBC(void*, void*, void*);
s32 func_08A10088(void*);
S* func_08B2DAC8(S* p) { func_08A35DBC(p, (u8*)p + 0x24, 0xa); p->f4 = (s32)D_08B3B890; func_08A10088((u8*)p + 0x74); func_08A10088((u8*)p + 0x7c); return p; }
