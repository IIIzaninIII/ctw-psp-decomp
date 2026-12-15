#include "types.h"
typedef struct { u8 pad[0x10]; s32 a; s32 b; } P;
P *func_08B13D3C(void *, s32);
void func_08B14194(void *a0, s32 a1) {
    P *p = func_08B13D3C(a0, 1);
    p->b = a1;
    p->a = 1;
}
