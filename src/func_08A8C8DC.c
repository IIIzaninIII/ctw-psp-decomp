#include "globals.h"

typedef struct { u8 pad14[0x14]; s32 f14; s32 f18; u8 pad65c[0x640]; u8 f65c; } S;
s32 func_08998128(void*);
s32 func_08B15348(void*, void*, void*, void*);
S* func_08A8C8DC(S* p) { func_08998128(p); p->f14 = (s32)D_08B85474; p->f18 = 0; func_08B15348((u8*)p + 0x1c, 0x32, 0x20, D_08A8C540); p->f65c = 0; return p; }
