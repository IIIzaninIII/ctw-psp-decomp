#include "globals.h"

typedef struct { void* q; s16 b; u8 pad[0x12]; void* vt; } S;
void func_08AE6C70(S* p);
S* func_08AE6760(S* p) { p->vt = D_08B873AC; p->q = 0; p->b = 0; func_08AE6C70(p); return p; }
