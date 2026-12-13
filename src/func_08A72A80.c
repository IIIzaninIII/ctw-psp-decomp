#include "globals.h"

typedef struct { s32 a; s32 b; s32 c; } S;
void func_08A48958(void* m, s32 a, s32 b);
void func_08A72A80(S* p, s32 c) { func_08A48958(D_08BC80B1, p->a, c); p->c = c; }
