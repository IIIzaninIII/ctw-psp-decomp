#include "types.h"

typedef struct { u8 pad[0xc]; u32 a; u32 b; } S;
void func_08A2AF28(S* o, s32* v) { o->a = (u16)((v[0] >> 12) + 0xdd4); o->b = (u16)((v[1] >> 12) + 0x9d8); }
