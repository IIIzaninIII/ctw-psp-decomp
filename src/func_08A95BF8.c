#include "types.h"

typedef struct { u8 pad[0x4f8]; s32 f; } S;
void func_08A95BF8(S* p, s32 v) { if (p->f == v) { p->f = -1; } }
