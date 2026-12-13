#include "types.h"

typedef struct { s32 a; s32 b; s32 c; } S;
void func_08A2A3A0(S* p, S* q);
void func_08A191B0(S* p, S* q);
S* func_08A2A228(S* p, S* q) { p->c = q->c; func_08A2A3A0(p, q); func_08A191B0(p, q); return p; }
