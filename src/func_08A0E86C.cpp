#include "types.h"
struct S_08A0E86C {
    s32 f_0;
    virtual void v0();
    virtual s32 v1();
};
static inline S_08A0E86C *as_08A0E86C(S_08A0E86C *p) {
    if (p == 0 || p->v1() - 0x26 != 0) {
        return 0;
    }
    return p;
}
extern "C" {
S_08A0E86C *func_08A1195C(s32);
void func_088A92C4(S_08A0E86C *, u8);
void func_08A0E86C(s32 arg0, u8 arg1) {
    func_088A92C4(as_08A0E86C(func_08A1195C(arg0)), arg1);
}
}
