#include "types.h"

typedef struct { u8 pad[0x21]; u8 v; } S;
s32 func_08ABDB60(S* p, u8 a);
s32 func_08ABCBA4(S* p);
s32 func_08ABD51C(S* p) { s32 a = func_08ABDB60(p, p->v); return func_08ABCBA4(p) - a; }
