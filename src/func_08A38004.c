#include "types.h"
typedef struct { u8 pad[0x958]; u8 a[8]; } P;
P *func_08A36E2C(void *);
static __inline void clr(P *p) { s32 i; for (i = 3; i < 8; i++) p->a[i] = 0; }
void func_08A38004(void *a0) { clr(func_08A36E2C(a0)); }
