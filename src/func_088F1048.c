#include "types.h"
void func_088F0FE8(void);
void func_088F0FAC(void *, void *, s32 *);
s32 func_088F1048(void *a0, s32 a1) {
    s32 v[2];
    v[0] = a1;
    v[1] = 0;
    func_088F0FAC(a0, func_088F0FE8, v);
    return v[1];
}
