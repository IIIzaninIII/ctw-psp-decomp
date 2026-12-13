#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; } S;
s32 func_0899B744(S* p) { return (p->f & 0x20000) != 0; }
