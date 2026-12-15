#include "types.h"
typedef struct { u8 pad[0x5C8]; s32 f; } S;
s32 func_088F0CC0(s32, s32, s32 *);
void func_08913CB4(s32, s32);
void func_088F0E48(s32 a0, s32 a1) {
    s32 v;
    S *s = *(S **)a0;
    s32 r = func_088F0CC0(a0, a1, &v);
    a0 = v;
    if (r) func_08913CB4(s->f, a0);
}
