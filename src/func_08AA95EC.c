#include "types.h"

typedef struct { u8 pad[0x38c]; u32 f; } S;
void func_08AA95EC(S* p, u8 v) { p->f = (p->f & ~0x800) | ((v & 1) << 11); }
