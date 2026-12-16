#include "types.h"

struct Slot { void* obj; s32 refs; };
extern "C" {
void func_08AC6364(Slot*, void*);
void func_08AC639C(void*, Slot*);
}

struct Ref2 {
    Slot* owner;
    u32 index : 30;
    u32 hi : 2;
    Ref2(const Ref2& o) { owner = o.owner; owner->refs++; index = o.index; hi = o.hi; }
    Ref2& operator=(const Ref2& o) { func_08AC639C(&owner, o.owner); index = o.index; hi = o.hi; return *this; }
    ~Ref2() { func_08AC6364(owner, this); }
};

struct G { u8 pad[0xB0C]; Ref2 r; };
extern "C" G D_08C11258;

extern "C" void func_08A2C8EC(void* a0, Ref2* a1) {
    s32 pad; (void)&pad;
    Ref2 t(*a1);
    Ref2* p = &t;
    D_08C11258.r = *p;
}
