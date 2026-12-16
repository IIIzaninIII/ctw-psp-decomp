#include "types.h"
typedef struct { s32 a, b; } S;
s32 func_08901850(s32 a0);

/* stack-spill family: address-taken locals, copied to plain locals after the call */
s32 func_08908220(S *a0, s32 a1) {
    s32 x; S *p; s32 v; S *q; s32 y;
    x = a1; p = a0;
    (void)&x; (void)&p;
    v = func_08901850(a1);
    q = p; y = x;
    q->a = v;
    if (v == 0) return 0;
    q->b = y;
    return 1;
}
