#include "types.h"

typedef struct { u8 pad[0x10]; u8 f[1]; } S;
u8 func_08919FD8(S* p, s32 i) { u8* q = p->f; q += i; return *q; }
