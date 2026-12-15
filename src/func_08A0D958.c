#include "types.h"

typedef struct { s32 v; } F;
typedef struct { u8 pad[0x58]; F f_58; } S;
extern S *func_08A0D98C(s32);

/* F by value: temporary in a stack array, read back through a pointer. */
void func_08A0D958(s32 a0, s32 a1) {
    S *p = func_08A0D98C(a0);
    F t[2];
    F *q;
    t[0].v = a1 << 12;
    q = &t[0];
    p->f_58.v = q->v;
}
