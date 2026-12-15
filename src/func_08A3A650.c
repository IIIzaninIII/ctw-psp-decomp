#include "globals.h"

typedef struct { u8 pad[0x2BB0]; u8 f_2BB0[0x141]; s8 f_2CF1; } S_08A3A650;
void func_08A6C600(void *, s32, s32);

void func_08A3A650(s32 a0, s32 a1) {
    S_08A3A650 *p = (S_08A3A650 *)&D_08C0D938;
    func_08A6C600(p->f_2BB0, a1, p->f_2CF1);
}
