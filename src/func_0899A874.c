#include "types.h"

typedef struct { u8 pad[0x203]; u8 b; u8 pad2[0x20]; u32 f; } S;
u8 func_0899A874(S* p) { s32 r = 0; if ((p->f & 0x200) || p->b != 0) { r = 1; } return r; }
