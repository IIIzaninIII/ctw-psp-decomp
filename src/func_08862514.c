#include "types.h"
void func_088623E0(s32, s32 *);
s32 func_08862514(s32 a) {
    s32 v[4];
    func_088623E0(a, v);
    return v[0] > 0x3E8000;
}
