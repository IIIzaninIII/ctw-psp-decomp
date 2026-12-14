// SYMBOL: __0oJ_088185A0cti
#include "types.h"

struct H_088185A0 {
    u8 pad0[0x4];
    u32 flags;
    u8 link[1];
};

#define LINK_OFS ((s32)&((H_088185A0 *)0)->link)

struct _088185A0 {
    s8 f_0;
    s8 f_1;
    s8 f_2;
    s8 f_3;
    s32 f_4;
    s32 f_8;
    _088185A0(s32 a);
    virtual void v0();
};

_088185A0::_088185A0(s32 a) : f_0(0), f_1(0), f_2(0), f_3(0), f_4(a), f_8(0) {
    H_088185A0 *h = (H_088185A0 *)((u8 *)this - LINK_OFS);

    h->flags &= ~0x10000000;
}
