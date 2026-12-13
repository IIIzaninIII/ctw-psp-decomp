#include "globals.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32); } VE;
typedef struct { u8 pad[0xc]; void* vt; } S;
void func_08936FD0(S* p);
S* func_088C3210(S* p) { VE* e; func_08936FD0(p); p->vt = D_08B743A8; e = (VE*)(D_08B743A8 + 0x40); e->f((u8*)p + e->off, -1); return p; }
