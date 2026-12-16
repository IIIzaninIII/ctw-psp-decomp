#include "types.h"

struct Slot { void* obj; s32 refs; };
extern "C" {
void func_08AC6364(Slot*, void*);
extern void* D_08BC8194;
}

struct Ref2 {
    Slot* owner;
    u32 index : 30;
    u32 hi : 2;
    Ref2(const Ref2& o) { owner = o.owner; owner->refs++; index = o.index; hi = o.hi; }
    ~Ref2() { func_08AC6364(owner, this); }
};

extern "C" void func_08A01088(void*, Ref2*);

extern "C" void func_08A489D8(void* a0, Ref2* a1) {
    s32 pad; (void)&pad;
    void* g = D_08BC8194;
    Ref2 t(*a1);
    func_08A01088(g, &t);
}
