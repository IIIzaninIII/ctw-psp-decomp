#include "types.h"

typedef struct { u8 pad[5]; u8 on; u8 v; } S;
void func_0886F680(S* p, s32 v) { if (p->on == 0) { return; } p->v = v + 1; }
