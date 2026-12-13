#include "types.h"

typedef struct { u8 a[8]; u8 b[8]; u8 c[4]; } S;
void func_08A10088(void* p);
S* func_08B2D19C(S* p) { func_08A10088(p); func_08A10088(p->b); func_08A10088(p->c); return p; }
