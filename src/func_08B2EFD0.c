#include "globals.h"

typedef struct { u8 pad4[0x4]; s32 f4; } S;
s32 func_08A35DBC(void*, void*, void*);
s32 func_08B15348(void*, void*, void*, void*);
S* func_08B2EFD0(S* p) { func_08A35DBC(p, (u8*)p + 0x24, 0xa); p->f4 = (s32)D_08B3C490; func_08B15348((u8*)p + 0x74, 2, 0xc, D_08A29BE0); return p; }
