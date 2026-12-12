#include "types.h"

// NONMATCHING (41.8%). Implicit destructor of C_08B3A990 : C_08B3A930 : Task, with members:
//   0x78 C_08A29D6C (out-of-line dtor, called with flag 2: right)
//   0xC0 C_08B3A810 : C_08B3A7B0 : Task, itself with members at 0x134, 0x158 and 0x160 (Ref3: right)
// Everything matches except the objects at 0x134 and 0x158. The target destroys them as
//   0x134: null check, store vptr 0x08B826CC, null check,             call func_08A101F4(p, 0)
//   0x158: null check, store vptr 0x08B826CC, null check, null check, call func_08A101F4(p, 0)
// i.e. the vptr store is at the OUTER level and the inner levels have no store, yet the call uses
// flag 0 (base subobject), and 0x08B826CC is func_08A101F4's own vtable. Tried as the member type:
// C_08A101F4 itself (called with flag 2, no store); E1 : C with ~E1() {} (store after the check);
// non-virtual wrappers W1 { E1 } / W2 : W1 (right number of checks, store at the wrong level);
// E1 without a declared destructor; W1 : E1 / W2 : W1 in every dtor/no-dtor combination
// (36.7%-41.8%). Next idea: a class template, or an explicit `p->C::~C()` call in a wrapper.

struct Owner {
    void* slot;
};

void func_08AC6364(void* owner, void* obj);

class Ref {
public:
    Owner* owner;
    ~Ref() {
        func_08AC6364(owner, this);
    }
};

class Ref1 : public Ref {
public:
    ~Ref1() {}
};

class Ref2 : public Ref1 {
public:
    ~Ref2() {}
};

class Ref3 : public Ref2 {
public:
    ~Ref3() {}
};

class Owned : public Ref {
public:
    virtual ~Owned() {
        owner->slot = 0;
    }
};

class Linked0 : public Owned {
public:
    virtual ~Linked0() {}
};

class Linked : public Linked0 {
public:
    Linked* prev;   // 0x8
    Linked* next;   // 0xC
    virtual ~Linked() {
        if (prev) {
            prev->next = next;
            next->prev = prev;
            prev = 0;
        }
    }
};

class Task : public Linked {
public:
    u32 f_10;
    Ref3 f_14;
    virtual ~Task();
};


class C_08A101F4 {
public:
    void* p;
    virtual ~C_08A101F4();
};

class E1 : public C_08A101F4 { public: virtual ~E1() {} };
class E0 : public E1 { };
class W1 { public: E0 e; ~W1() {} };
class W2 : public W1 { public: ~W2() {} };

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3A930 : public Task {
public:
    virtual ~C_08B3A930() {}
};

class C_08B3A7B0 : public Task {
public:
    virtual ~C_08B3A7B0() {}
};

class C_08B3A810 : public C_08B3A7B0 {
public:
    u8 pad18[0x74 - 0x18];
    W1 f_74;
    u8 pad7C[0x98 - 0x7C];
    W2 f_98;
    Ref3 f_A0;
    virtual ~C_08B3A810() {}
};

class C_08B3A990 : public C_08B3A930 {
public:
    u8 pad18[0x78 - 0x18];
    C_08A29D6C f_78;
    u8 pad80[0xC0 - 0x80];
    C_08B3A810 f_C0;
    virtual ~C_08B3A990();
};

C_08B3A990::~C_08B3A990() {
}
