#include "types.h"

typedef struct { s32 v; } F;
typedef struct { F f_0; F f_4; u8 pad[0xE]; s16 f_16; } S;
void func_0880FCC0(F *a0, s32 a1);

void func_08816E0C(S *a0, s32 a1) {
    F v = (a0->f_16 & 0x200) ? a0->f_4 : a0->f_0;
    func_0880FCC0(&v, a1);
}
