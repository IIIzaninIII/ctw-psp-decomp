#include "types.h"
void func_08962FD8(u8 *, s32 *, s32);
void func_08962550(u8 *a0, s32 i, s32 v) {
    s32 *p = (s32 *)a0 + i;
    s32 n = p[0x49] + v;
    p[0x49] = n;
    func_08962FD8(a0, p, n);
}
