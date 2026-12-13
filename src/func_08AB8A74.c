#include "types.h"

typedef struct { u8 pad[0x28]; u8 v; } S;
void func_08938580(S* p);
void func_08B3532C(s32 a);
void func_08AB8A74(S* p) { p->v = 0; func_08938580(p); func_08B3532C(0); }
