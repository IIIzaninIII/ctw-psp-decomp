#include "types.h"

typedef struct { u8 pad[0x20]; s32 v; } S;
void func_0881C5A4(S* p, s32 v);
void func_0881B8D4(S* p) { func_0881C5A4(p, p->v); }
