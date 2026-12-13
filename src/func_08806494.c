#include "globals.h"

typedef struct { u8 pad[0x74]; u8 sub[4]; s32 v; } S;
void func_08A0ADEC(void* p);
void func_08A36124(void* p, void* s);
void func_08806494(S* p) { if (p->v == 0) { func_08A0ADEC(p->sub); p->v = 1; func_08A36124(p, D_08B3CF08); } }
