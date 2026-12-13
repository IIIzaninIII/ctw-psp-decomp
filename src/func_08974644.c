#include "globals.h"

typedef struct { s32 f0; u8 pad10[0xc]; s32 f10; u8 pad3c[0x28]; s32 f3c; u8 pad4c[0xc]; s32 f4c; u8 f50; } S;
s32 func_08920008(void*, void*);
s32 func_08974C40(void*);
S* func_08974644(S* p) { s32 r5; p->f0 = 0; p->f3c = 0; p->f10 = -1; p->f50 = 0; r5 = func_08920008(1, D_08B44958); p->f4c = r5; func_08974C40(p); return p; }
