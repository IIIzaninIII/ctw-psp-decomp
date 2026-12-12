#include "types.h"

// Destructor of Task (vtable 0x08B82744), the base of a family of ~70 subclasses whose implicit
// destructors live in linkonce.t (see func_08B29C90). It inlines the whole chain of bases, each
// with its own null check on `this`:
//   Task -> Linked (vtable 0x08B3C748, unlinks from a list) -> Linked0 (0x08B3C730, empty)
//        -> Owned (0x08B360D8, clears the owner's slot) -> Ref (no vtable)
// The member at 0x14 is a Ref three classes deep (four null checks, no vtable).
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

Task::~Task() {
}
