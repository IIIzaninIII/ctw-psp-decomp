#include "types.h"
struct S_0885A978 {
    u8 pad[0x48];
    virtual void v0(s32);
};
extern "C" {
S_0885A978 **func_0885AF70(s32, s32);
void func_08858228(S_0885A978 *, s32);
void func_088581DC(S_0885A978 *, s32, s32);
void func_0885A9EC(s32 arg0, s32 arg1, u8 arg2) {
    S_0885A978 **pp = &func_0885AF70(arg0, arg1)[arg2];
    func_08858228(*pp, 0);
    func_088581DC(*pp, 0, 0);
    if (*pp != 0) {
        (*pp)->v0(3);
    }
    *pp = 0;
}
}
