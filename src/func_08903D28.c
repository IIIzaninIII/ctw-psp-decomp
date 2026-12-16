#include "types.h"
s32 func_08B11420(void *a0);
s32 func_08903D60(void *a0, s32 a1);
s32 func_08903D28(void *a0) {
    s32 r;
    void *p;
    void *q;
    if (a0 == 0) return 0;
    p = a0;
    (void)&p;
    r = func_08B11420(p);
    q = p;
    return func_08903D60(q, r);
}
