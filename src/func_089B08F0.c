#include "globals.h"

typedef struct { s32 f0; u8 padc[0x8]; s32 fc; s32 f10; } S;
s32 func_0893834C(void*);
s32 func_08938830(void*, void*);
s32 func_089B0A94(void*);
s32 func_089B08F0(S* p) { s32 r7; func_0893834C(p->f0); p->f0 = 0; func_0893834C(p->f10); p->f10 = 0; func_08938830(D_08BF4840, p->fc); p->fc = 0; r7 = func_089B0A94(p); return r7; }
