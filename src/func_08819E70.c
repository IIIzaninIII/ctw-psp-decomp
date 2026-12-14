#include "globals.h"
typedef struct { s32 x; u32 f; } S;
typedef struct { u8 pad[0x3EA]; u8 on; } T;
void func_08819E70(S* s, T* t) { T* u = t; u32 f; u32 old = s->f; if (u->on) { f = old | 0x20000; s->f = f; } else { f = old & ~0x20000; s->f = f; } }
