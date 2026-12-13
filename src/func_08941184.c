#include "globals.h"

typedef struct { u8 pad[0x74]; s32 a; s32 b; } S;
void func_08A36124(S* p, void* q);
void func_08941184(S* p, s32 b) { p->b = b; p->a = 0; func_08A36124(p, D_08B435F0); }
