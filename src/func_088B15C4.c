#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S;
void func_088B15C4(S* p, u8 v) { p->f = (p->f & ~8) | ((v & 1) << 3); }
