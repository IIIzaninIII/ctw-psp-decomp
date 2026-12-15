#include "types.h"
void func_08AAC070(s32, s32 *);
s32 func_08AA8FD0(s32 a0) {
    s32 v[4];
    func_08AAC070(a0, v);
    if ((u8)(v[0] < -0xF33)) return 1;
    return 0;
}
