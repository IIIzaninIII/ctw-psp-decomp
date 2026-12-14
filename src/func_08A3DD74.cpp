// SYMBOL: __0oJ_08A3DD74ctiNHB
#include "types.h"

struct _08A3DD74 {
    s16 f_0;
    s16 f_2;
    union {
        s32 f_4_6;
        struct {
            s16 f_4;
            s16 f_6;
        };
    };
    s8 f_8;
    s8 f_9;
    s8 f_A;
    s8 f_B;
    _08A3DD74(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
    _08A3DD74();
};

// 08A3DDA0, inside this function's recorded size: the default constructor.
_08A3DD74::_08A3DD74() {
    f_9 = 0;
    f_8 = 0;
    f_4_6 = 0;
    f_2 = 0;
    f_0 = 0;
    f_A = 0;
}

_08A3DD74::_08A3DD74(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    f_0 = a;
    f_2 = b;
    f_9 = c;
    f_8 = d;
    f_6 = e;
    f_B = f;
    f_4 = g;
    f_A = h;
}
