#include "types.h"

typedef struct { u8 pad[0x20]; s32 v; } S;
s32 func_08A03B10(S* p);
void func_08A03C5C(S* p);
s32 func_08A03CD0(S* p, s32 v) { p->v = v; if (func_08A03B10(p) != 0) { return; } func_08A03C5C(p); return 0; }
