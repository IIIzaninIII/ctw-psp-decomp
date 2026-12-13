#include "globals.h"

typedef struct { u8 pad14[0x14]; s32 f14; s32 f18; s32 f1c; } S;
s32 func_08998128(void*);
static inline void init(S* p, s32 v0, s32 v1, s32 v2) { p->f14 = v0; p->f18 = v1; p->f1c = v2; }
S* func_08A8ACC4(S* p) { func_08998128(p); init(p, (s32)D_08B853E4, 0, -1); return p; }
