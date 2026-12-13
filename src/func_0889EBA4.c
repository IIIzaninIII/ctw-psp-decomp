#include "types.h"

typedef struct { u8 pad[0x2c]; u8 f; } S;
void func_0889EBA4(S* p) { if (p->f == 3) { p->f = 4; } else if (p->f != 2) { p->f = 0; } }
