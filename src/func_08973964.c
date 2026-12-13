#include "types.h"

typedef struct { u16* q; u16 a; u16 n; } S;
void func_08B10F98(void* p, s32 c, u16 n);
void func_08973964(S* p) { p->a = 0xc; func_08B10F98(p->q, 0, p->n); *p->q = 0xc; }
