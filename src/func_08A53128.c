#include "globals.h"

typedef struct { u8 padb4[0xb4]; s16 fb4; s16 fb6; u8 pade0[0x28]; s32 fe0; s32 fe4; u8 padec[0x4]; u8 fec; u8 fed; u8 fee; u8 padf0[0x1]; u8 ff0; } S;
s32 func_08A54760(void*);
s32 func_08A53404(void*);
s32 func_08A53128(S* p) { s32 r10; func_08A54760((u8*)p + 0xbc); p->fe0 = 0; p->fe4 = 0; p->fec = 0; p->fed = 0; p->fee = 0; p->ff0 = 0; p->fb4 = 0; p->fb6 = 0; r10 = func_08A53404(p); return r10; }
