#include "globals.h"

typedef struct { u8 pad4[0x4]; s32 f4; u8 pad8c[0x84]; s32 f8c; u8 f90; } S;
s32 func_08A35DBC(void*, void*, void*);
s32 func_08A10088(void*);
s32 func_08A29BE0(void*);
S* func_0895576C(S* p) { func_08A35DBC(p, (u8*)p + 0x24, 0xa); p->f4 = (s32)D_08B7762C; func_08A10088((u8*)p + 0x74); func_08A29BE0((u8*)p + 0x7c); p->f8c = 0; p->f90 = 0; return p; }
