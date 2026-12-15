#include "types.h"
extern "C" {
#include "globals.h"
}
#include "task.h"

struct Heap {
    u8 pad[0x24];
    virtual void* Alloc(u32 size);
};
#define HEAP (*(Heap*)D_08BF5610)

class H : public Ref2 {
public:
    u32 index : 30;
    u32 hi : 2;
    H(const H& o) {
        owner = o.owner;
        owner->refs++;
        index = o.index;
        hi = o.hi;
    }
};

class ObjBase {
public:
    u8 pad[0xC];
    virtual ~ObjBase();
};

class Obj : public ObjBase {
public:
    u8 pad10[0x38];
    Obj(s32 a, s32 b, H h, s32 c, s32 d, s32 e, s32 f, s32 g);
    virtual ~Obj();
    void* operator new(u32 size) { return HEAP.Alloc(size); }
};

extern "C" void* func_08A11964();
extern "C" s32 func_08A62CE0(void*, Obj*, s32, s32);

extern "C" void func_08A32C24(void* self, H* h) {
    void* t = func_08A11964();
    Obj* o = new Obj(0x3B, 2, *h, 1, 0, 0, 0, 0);
    Obj* p = o;
    if (!func_08A62CE0(t, p, 0, 1)) {
        delete p;
    }
}
