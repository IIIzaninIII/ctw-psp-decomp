#include "types.h"

typedef struct { u8 pad[0x5114]; u16 f; } S;
u16 func_089ECBB0(S* p) { u16 v = p->f - 1; if (v == 0xffff) { v--; } return v; }
