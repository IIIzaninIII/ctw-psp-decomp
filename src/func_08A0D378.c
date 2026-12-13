#include "types.h"

s32 func_08A0D98C();
s32 func_08A1198C();
void func_088773D0();

void func_08A0D378(s32 a, s32 b, s32 c) {
    s32 x = func_08A0D98C(a);

    func_088773D0(x, func_08A1198C(b), c);
}
