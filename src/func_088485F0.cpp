// SYMBOL: __0oJ_088485F0ctPiP6KF_088485F0iUsUcTF
#include "types.h"

struct F_088485F0 {
    s32 v;
};

struct _088485F0 {
    s32 f_0;
    F_088485F0 f_4;
    s32 f_8;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    u8 pad18[2];
    u8 f_1A;
    u8 f_1B;
    _088485F0(s32 *a, F_088485F0 *b, s32 c, u16 d, u8 e, u8 f);
};

_088485F0::_088485F0(s32 *a, F_088485F0 *b, s32 c, u16 d, u8 e, u8 f)
    : f_0(*a), f_4(*b), f_8(0), f_C(c), f_10(d), f_14(0), f_1A(e), f_1B(f) {
}
