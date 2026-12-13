#include "globals.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32); } VE;
typedef struct { u8 pad[0xc]; void* vt; } S;
void func_08936FD0(S* p);
S* func_08851B9C(S* p) { VE* e; func_08936FD0(p); p->vt = D_08B6CE28; e = (VE*)(D_08B6CE28 + 0x40); e->f((u8*)p + e->off, -1); return p; }
