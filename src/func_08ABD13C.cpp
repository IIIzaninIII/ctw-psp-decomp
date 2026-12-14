// SYMBOL: __0oJ_08ABD13Ccti
#include "types.h"

struct _08ABD13C {
    s32 f_0;
    s32 f_4;
    s8 f_8;
    s8 f_9;
    s8 f_A;
    s8 f_B;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    s32 f_18;
    s16 f_1C;
    s8 f_1E;
    u8 pad1F;
    s8 f_20;
    s8 f_21;
    _08ABD13C(s32 a);
};

_08ABD13C::_08ABD13C(s32 a)
    : f_0(0), f_4(0), f_8(1), f_9(1), f_A(0), f_B(0), f_C(6), f_10(0), f_14(0), f_18(0), f_1C(0),
      f_1E(0x64), f_20(a), f_21(0) {
}
