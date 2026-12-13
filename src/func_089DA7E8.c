#include "globals.h"

typedef struct { u8 pad[0x24]; u8 v; } S;
void func_08B10F98(void* p, s32 c, s32 n);
void func_089DAE44(S* p);
void func_089DA7E8(S* p) { p->v = 0; func_08B10F98(D_08D57638, 0, 0x1c); func_089DAE44(p); }
