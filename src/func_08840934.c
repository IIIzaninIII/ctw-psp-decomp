#include "types.h"

typedef struct { s16 f_0; s16 f_2; s16 f_4; } S;

void func_08840934(S *a0) {
    s16 m[2];
    a0->f_4 += 0x19A;
    m[1] = 0x3000;
    if ((u8)(m[1] < a0->f_4)) {
        a0->f_4 = 0x3000;
    }
}
