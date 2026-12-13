#include "types.h"

typedef struct { u8* buf; s32 x; s32 n; } S;
void func_08908274(S* p, u8 v) { s32* np = &p->n; s32 n = *np; *np = n + 1; p->buf[n] = v; }
