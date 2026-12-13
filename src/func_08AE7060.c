#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x4c]; void* a; void* b; s32 c; s32 d; } S;
void func_08AE7060(S* p) { p->a = D_08B4D378; p->c = 9; p->b = D_08B4DB78; p->d = 5; }
