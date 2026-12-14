// SYMBOL: __0oJ_08A3CB2Cctv
#include "types.h"

// Intrusive list head: next/prev point at the node that would contain this link at +8.
struct N_08A3CB2C {
    u8 pad0[0x8];
    struct N_08A3CB2C *next;
    struct N_08A3CB2C *prev;
};

#define LINK_OFS ((s32)&((N_08A3CB2C *)0)->next)

struct L_08A3CB2C {
    N_08A3CB2C *next;
    N_08A3CB2C *prev;
    L_08A3CB2C() {
        N_08A3CB2C *self = (N_08A3CB2C *)((u8 *)this - LINK_OFS);
        prev = self;
        next = self;
    }
};

struct _08A3CB2C {
    L_08A3CB2C list;
    s16 f_8;
    s16 f_A;
    s32 f_C;
    _08A3CB2C();
};

_08A3CB2C::_08A3CB2C() : f_8(0x3D46), f_A(0x76AC), f_C(0x10) {
}
