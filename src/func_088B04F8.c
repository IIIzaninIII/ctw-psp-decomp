#include "types.h"

typedef struct { u8 pad[0x54]; u32 f; } S;
void func_088B04F8(S* p, u8 v) { p->f = (p->f & ~0x100) | ((v & 1) << 8); }
