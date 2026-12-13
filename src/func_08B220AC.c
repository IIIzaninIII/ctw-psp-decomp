#include "globals.h"

typedef struct { u8 pad28[0x28]; s32 f28; s32 f2c; } S;
s32 func_08A43420(void*);
s32 func_08A10088(void*);
s32 func_08B15348(void*, void*, void*, void*);
S* func_08B220AC(S* p) { func_08A43420(p); func_08A10088((u8*)p + 0x8); func_08B15348((u8*)p + 0x10, 2, 0xc, D_08A29BE0); p->f28 = 0; p->f2c = 0; return p; }
