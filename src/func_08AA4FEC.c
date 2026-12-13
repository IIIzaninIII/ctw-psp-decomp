#include "types.h"

typedef struct { u8 pad[0x1c0]; u8 sub[0x1cc]; u32 f; } S;
void func_08AB7898(void* p, s32 a, s32 b, u32 c);
void func_08AA4FEC(S* p) { func_08AB7898(p->sub, 0x1f, 0, (p->f & 0x1f00000) >> 20); }
