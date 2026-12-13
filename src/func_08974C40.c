#include "types.h"

typedef struct { u8 pad[0x44]; s32 a; s32 b; } S;
void func_08974C40(S* p) { p->b = 0; p->a = -1; }
