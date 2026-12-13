#include "types.h"

typedef struct { u8 pad[0xa8]; u8 n; } S;
s32 func_08A52E08(S* p) { if (p->n == 0) { return 0; } return p->n * 0x9e - 0x9e; }
