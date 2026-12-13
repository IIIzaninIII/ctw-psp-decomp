#include "types.h"

typedef struct { s32 a; s32 h; } S;
void func_08B350A4(s32 h);
void func_08B1C948(S* p) { func_08B350A4(p->h); p->h = -1; }
