#include "types.h"

typedef struct { u8 pad[0x5110]; u16 f; } S;
u16 func_089EDFE0(S* p) { p->f++; if (p->f == 0xffff) { p->f++; } return p->f; }
