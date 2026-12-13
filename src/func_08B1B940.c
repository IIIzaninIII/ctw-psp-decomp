#include "types.h"

typedef struct { u8 pad[0x58]; s16 f; } S;
void func_08B1B940(S* p, s16 v) { p->f = v; }
