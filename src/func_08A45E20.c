#include "types.h"
typedef struct { s32 v; } H;
extern u8 D_08C19298[];
void func_08A8E294(void *, H *, s32);
void func_08A45E20(void *a0, H *a1) {
    H v[2];
    H *q;
    v[1].v = a1->v;
    q = &v[1];
    func_08A8E294(D_08C19298, q, 0);
}
