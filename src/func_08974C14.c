#include "types.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
s32 func_08974CB0(S* p, s32 a);
void func_08974C14(S* p) { p->v = func_08974CB0(p, 0); }
