// SYMBOL: __0oJ_08AE1328ctUciNECTB
#include "types.h"
struct _08AE1328 {
    s32 f_0, f_4, f_8;
    u8 f_c;
    s32 arr[26];
    u8 f_78;
    s32 f_7c;
    u8 f_80, f_81;
    s32 f_84, f_88, f_8c, f_90, f_94, f_98;
    s16 f_9c, f_9e;
    virtual void v0();
    _08AE1328(u8 a, s32 b, s32 c, s32 d, s32 e, s32 f, u8 g);
};
_08AE1328::_08AE1328(u8 a, s32 b, s32 c, s32 d, s32 e, s32 f, u8 g) : f_0(0), f_4(0), f_8(1) {
    f_78 = g;
    f_c = 0;
    f_80 = a;
    f_7c = b;
    f_81 = 1;
    f_84 = 1;
    f_88 = c;
    f_8c = d;
    f_90 = e;
    f_94 = f;
    f_98 = 0;
    for (u32 i = 0; i < 26; i++) arr[i] = 0;
    f_9e = 0;
    f_9c = 0;
}
