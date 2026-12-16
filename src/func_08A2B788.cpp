// SYMBOL: func_08A2B788
#include "types.h"

struct Slot { void* obj; s32 refs; };
extern "C" {
void func_08AC6364(Slot*, void*);
void* func_088AC23C(void*);
}

struct Ref2 {
    Slot* owner;
    u32 index : 30;
    u32 hi : 2;
    Ref2(const Ref2& o) { owner = o.owner; owner->refs++; index = o.index; hi = o.hi; }
    ~Ref2() { func_08AC6364(owner, this); }
};

extern "C" void func_088AB9B4(void*, Ref2*);

extern "C" void func_08A2B788(void* a0, Ref2* a1) {
    void* p = func_088AC23C(a0);
    s32 pad; (void)&pad;
    Ref2 t(*a1);
    func_088AB9B4(p, &t);
}
