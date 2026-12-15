#include "types.h"
struct O {
    s32 f_0;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(s16);
};
extern "C" O *func_08A11A48(void);

extern "C" s32 func_08A39B3C(s32 arg0, s32 arg1) {
    O *o = func_08A11A48();
    o->v12((arg1 * 0xB6) & 0xFFFF);
    return 1;
}
