#include "types.h"

typedef struct { s32 v; } F;
void func_0887C658(s32, s32, s32, F *, s32, s32);

/* F by value: temporaries live in a stack array, read back through a pointer. */
void func_0887CAC4(s32 a0, s32 a1, s32 a2, F *a3, F *a4, s32 a5, s32 a6) {
    F t[5];
    F *q;
    t[3].v = a4->v;
    q = &t[3];
    t[2].v = a3->v + q->v;
    func_0887C658(a0, a1, a2, &t[2], a5, a6);
}
