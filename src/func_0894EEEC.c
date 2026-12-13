#include "globals.h"

typedef struct { s32 a; void* vt; u8 pad[0x1c]; u8 s[0x50]; u8 b[0x1c]; u8 c[4]; } S;
void func_08A35DBC(S* p, void* s, s32 n);
void func_08A29BE0(void* p);
void func_08A10088(void* p);
S* func_0894EEEC(S* p) { func_08A35DBC(p, p->s, 10); p->vt = D_08B7726C; func_08A29BE0(p->b); func_08A10088(p->c); return p; }
