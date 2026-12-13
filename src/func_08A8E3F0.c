#include "globals.h"

typedef struct { u8 pad[0x2b00]; s32 v; } S;
void func_08989BD4(void* p, s32 a);
void func_08A8E3F0(S* p, s32 a) { p->v = a; func_08989BD4(&D_08C11258, a); }
