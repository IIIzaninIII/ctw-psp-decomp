#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S;
u32 func_088B1560(S* p) { return (p->f & 0xc00) >> 10; }
