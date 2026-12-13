#include "types.h"

typedef struct { u8 pad[0x8a]; u16 f; } S;
void func_08A62EA4(S* p, s32 v) { p->f |= v; }
