#include "types.h"
typedef struct { s32 v; } H;
typedef struct { u8 pad[0x4C]; s32 v; } P;
P *func_08A190C8(void *);
void func_08A2A00C(void *a0, H *a1) {
    P *p = func_08A190C8(a0);
    H t[2];
    H *q;
    t[1].v = a1->v;
    q = &t[1];
    p->v = q->v;
}
