#include "globals.h"

typedef struct { u8 padc[0xc]; s32 fc; u8 pad34[0x24]; s32 f34; s32 f38; s16 f3c; } S;
s32 func_08A65494(void*);
s32 func_08816190(void*);
static inline void init(S* p, s32 v0, s32 v1, s32 v2) { p->f34 = v0; p->f38 = v1; p->f3c = v2; }
S* func_08A7B244(S* p) { func_08A65494(p); p->fc = (s32)D_08B842DC; func_08816190((u8*)p + 0x1c); init(p, 0x3c, 0x15, 0); return p; }
