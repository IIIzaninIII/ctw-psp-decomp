#include "globals.h"

typedef struct { u8 padd8[0xd8]; u8 fd8; u8 paddc[0x3]; s32 fdc; u8 fe0; } S;
s32 func_0891F208(void*);
s32 func_0891F654(void*);
S* func_0891F520(S* p) { func_0891F208(p); func_0891F208((u8*)p + 0x6c); p->fd8 = 0; p->fdc = 0; p->fe0 = 0; func_0891F654(p); return p; }
