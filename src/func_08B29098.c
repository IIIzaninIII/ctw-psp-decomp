#include "globals.h"

typedef struct { u8 pad4[0x4]; s32 f4; } S;
s32 func_08A35DBC(void*, void*, void*);
s32 func_08A10088(void*);
s32 func_08A0AF64(void*);
S* func_08B29098(S* p) { func_08A35DBC(p, (u8*)p + 0x24, 0xa); p->f4 = (s32)D_08B3A5D0; func_08A10088((u8*)p + 0x74); func_08A0AF64((u8*)p + 0x7c); func_08A0AF64((u8*)p + 0x84); return p; }
