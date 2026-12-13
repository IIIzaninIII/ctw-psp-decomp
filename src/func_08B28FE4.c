#include "globals.h"

typedef struct { s32 f0; } S;
s32 func_08B15348(void*, void*, void*, void*);
s32 func_0893FE14(void*);
s32 func_0893FF78(void*);
s32 func_0893FFB4(void*);
S* func_08B28FE4(S* p) { p->f0 = 0; func_08B15348((u8*)p + 0x24, 3, 4, D_08B28FD4); func_0893FE14((u8*)p + 0x20); func_0893FF78((u8*)p + 0x34); func_0893FFB4(p); return p; }
