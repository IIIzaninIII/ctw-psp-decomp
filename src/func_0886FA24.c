#include "globals.h"

typedef struct { u8 pad[4]; u8 f_4; } S_0886FA24;
void func_0886FA4C(S_0886FA24 *, s32);

void func_0886FA24(S_0886FA24 *p, u8 v) {
    p->f_4 = v;
    if (v == 0) {
        func_0886FA4C(p, 0);
    }
}
