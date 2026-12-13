#include "types.h"

typedef struct { u8 pad[0x70]; s32* a[1]; } S;
s32 func_08849BDC(S* p, s32 i) { s32** q = p->a; return *q[i] != 0; }
