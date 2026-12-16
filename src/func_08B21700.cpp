#include "types.h"
struct B0 { s32 f_0; };
struct O : B0 { virtual ~O(); };
struct S { s16 a; s16 b; };
static inline void clr(S *s) { if (s) s->b = 0; }
struct A { S *s; s32 x; O *o; };
extern "C" s32 func_08B21700(A *a) {
    clr(a->s);
    delete a->o;
    a->o = 0;
    return 1;
}
