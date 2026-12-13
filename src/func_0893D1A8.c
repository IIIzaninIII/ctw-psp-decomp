#include "globals.h"

typedef struct { u8 pad2a8[0x2a8]; s32 f2a8; } S;
s32 func_0893CFB8(void*);
S* func_0893D1A8(S* p) { p->f2a8 = (s32)D_08B76BBC; func_0893CFB8(p); return p; }
