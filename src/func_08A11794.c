#include "types.h"

s32 func_08A1198C();
s32 func_08A190C8();
void func_088B0EC8();

void func_08A11794(s32 a, s32 b, s32 c) {
    s32 x = func_08A1198C(a);

    func_088B0EC8(x, func_08A190C8(b), c);
}
