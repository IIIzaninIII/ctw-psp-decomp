#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S;
void func_088B1540(S* p, s32 v) { p->f = (p->f & ~0xc00) | ((v & 3) << 10); }
