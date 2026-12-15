#include "types.h"
struct Heap {
    u8 pad[0x24];
    virtual void *v0(u32);
    virtual void *v1(s32, s32);
};
extern "C" {
extern u8 D_08BF4840[];
extern u8 D_08D54328[];
void func_0893850C(void *, void *, s32, s32);
}

extern "C" void func_089663C0(s32 arg0) {
    func_0893850C(D_08D54328, ((Heap *)D_08BF4840)->v1(arg0, 0x400), arg0, 0);
}
