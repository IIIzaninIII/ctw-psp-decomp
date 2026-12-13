#include "globals.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32); } VE;
typedef struct { u8 pad[0xc]; void* vt; s32 v; } S;
void func_08936FD0(S* p);
S* func_08A74F88(S* p) { VE* e; func_08936FD0(p); p->vt = D_08B84114; e = (VE*)(D_08B84114 + 0x40); e->f((u8*)p + e->off, -1); p->v = 0; return p; }
