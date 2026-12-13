#include "types.h"

typedef struct { u8 pad[0x38]; s32 v; } S;
void func_08992020(S* p, s32 a);
void func_08991DFC(S* p, s32 a) { p->v = a; func_08992020(p, a); }
