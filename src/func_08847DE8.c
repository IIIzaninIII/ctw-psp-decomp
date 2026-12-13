#include "types.h"

typedef struct { s32 n; u8 a[0x14]; u8 b[4]; } S;
void func_08B1C198(void* p, s32 n);
void func_08847DE8(S* p) { func_08B1C198(p->a, p->n); func_08B1C198(p->b, p->n); }
