#include "types.h"

void *func_08A11974(s32 a0);
void func_08AA59B8(void *a0, s32 a1, s32 *a2, s32 a3);

void func_08A40CBC(s32 a0, s32 a1) {
    s32 v[2];
    void *p = func_08A11974(a0);
    v[0] = 0x4000;
    func_08AA59B8(p, 0, v, a1);
}
