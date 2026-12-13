#include "types.h"

typedef struct { u8 pad[0x1f5]; s8 v; } S;
void func_088A1020(S* p, s32 a);
void func_088A0F58(S* p) { func_088A1020(p, 1); if (p->v == -1) { p->v = 10; } }
