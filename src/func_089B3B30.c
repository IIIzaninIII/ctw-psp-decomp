#include "globals.h"

typedef struct { u8 pad34[0x34]; s32 f34; } S;
s32 func_089B3B68(void*);
S* func_089B3B30(S* p) { p->f34 = (s32)D_08B7E454; func_089B3B68(p); return p; }
