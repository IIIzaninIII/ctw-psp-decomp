#include "types.h"

typedef struct { u8 pad[0x245]; s8 f; } S;
s32 func_0899B5E8(S* p) { return (p->f & 7) * 20; }
