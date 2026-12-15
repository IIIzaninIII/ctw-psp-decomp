#include "types.h"

s32 func_08A36C24(s32 a, s32 b, s32 c, s32 d);
s32 func_08A5A004(s32 a, s32 b, s32 c);

void func_08A369B0(s32 a, s32 b, s32 c, s32 d) {
    s32 x = c;
    s32 y = d;
    func_08A5A004(func_08A36C24(a, b, c, d), x, y);
}
