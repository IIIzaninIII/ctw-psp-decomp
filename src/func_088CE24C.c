#include "globals.h"

typedef struct { u8 pad1[0x1]; u8 f1; } S;
s32 func_088CE3FC(void*);
s32 func_088CE384(void*, void*);
S* func_088CE24C(S* p, s32 a1) { s32 r2; p->f1 = a1; r2 = func_088CE3FC(p); func_088CE384(r2, p); return p; }
