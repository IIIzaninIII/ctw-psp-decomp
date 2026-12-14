#include "types.h"

// Recursive search along `next`: the first node whose virtual #8 accepts x.
struct N08819B70 {
    u8 pad[8];
    N08819B70* next;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual s32 match(s32 x);
    bool hasNext() { return next != 0; }
    N08819B70* find(s32 x);
};

N08819B70* N08819B70::find(s32 x) {
    if (!match(x)) {
        if (hasNext()) return next->find(x);
        return 0;
    }
    return this;
}
