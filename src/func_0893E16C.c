#include "globals.h"

typedef struct { u8 padc[0xc]; s32 fc; u8 pad14[0x4]; u8 f14; } S;
s32 func_08869EBC(void*);
S* func_0893E16C(S* p) { func_08869EBC(p); p->fc = (s32)D_08B76CEC; p->f14 = 0; return p; }
