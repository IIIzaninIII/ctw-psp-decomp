// SYMBOL: __0oJ_089EFA90ctv
#include "types.h"

struct N_089EFA90 {
    struct N_089EFA90 *next;
    struct N_089EFA90 *prev;
};

#define LINK_OFS ((s32)&((N_089EFA90 *)0)->next)

struct L_089EFA90 {
    N_089EFA90 *next;
    N_089EFA90 *prev;
    L_089EFA90() {
        N_089EFA90 *self = (N_089EFA90 *)((u8 *)this - LINK_OFS);
        prev = self;
        next = self;
    }
};

struct B_089EFA90 {
    s32 f_0;
    s32 f_4;
    B_089EFA90() : f_0(0) {}
};

struct M_089EFA90 : B_089EFA90 {
    virtual void v0();
};

struct _089EFA90 : M_089EFA90 {
    s32 f_C;
    L_089EFA90 list;
    _089EFA90();
};

_089EFA90::_089EFA90() : f_C(0x11) {
}
