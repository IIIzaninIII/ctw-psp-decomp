#include "types.h"

typedef struct { u8 pad[0xd1]; u8 v; } S;
void func_088394A0(S* p, s32 a);
void func_088392E8(S* p) { p->v = 1; func_088394A0(p, 0); }
