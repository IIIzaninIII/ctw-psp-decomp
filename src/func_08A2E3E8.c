#include "globals.h"
typedef struct { u8 pad[0x242]; u8 f_242; } S_08A2E3E8;
S_08A2E3E8 *func_08A1196C(s32);
void func_08A2E3E8(s32 a0, u8 on) {
    S_08A2E3E8 *p = func_08A1196C(a0);
    if (on) {
        p->f_242 = 3;
    } else if ((u8)(p->f_242 != 0) && p->f_242 - 1 == 2) {
        p->f_242 = 0;
    }
}
