#include "types.h"

typedef struct { u8 pad[0xc]; s32* a[1]; } S;
s32 func_08876BF8(S* p, s32 i) { s32** q = p->a; return *q[i]; }
