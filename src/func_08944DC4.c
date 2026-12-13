#include "globals.h"

typedef struct { u8 pad[8]; void* vt; u8 pad2[0x18]; u8 a; u8 b; u16 c; s32 d; } S;
void func_089488F8(S* p);
S* func_08944DC4(S* p) { func_089488F8(p); p->vt = D_08B76E24; p->d = 0; p->c = 0xcccc; p->b = 1; p->a = 0; return p; }
