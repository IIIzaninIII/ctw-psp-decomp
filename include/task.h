#ifndef TASK_H
#define TASK_H

#include "types.h"

// Task: base of ~70 classes (vtable 0x08B82744; constructor func_08A35DBC, destructor
// func_08A35EB4). Its bases, all with inline destructors:
//   Task -> Linked (0x08B3C748) -> Linked0 (0x08B3C730) -> Owned (0x08B360D8) -> Ref (no vtable)
// Ref is a handle to a shared Slot; an Owned object creates its own slot and clears it on
// destruction, so other handles see it die. The layout rules these depend on are in the README.

extern u8 D_08BF5660[];                         // the slot pool
void* func_089D495C(void* pool, u32 size);      // pool allocation

struct Slot {
    void* obj;      // 0x0: the object, 0 once it is destroyed
    s32 refs;       // 0x4

    Slot(void* o) : obj(o), refs(0) {}
    void* operator new(u32 size) {
        return func_089D495C(D_08BF5660, size);
    }
};

void func_08AC6364(void* owner, void* obj);   // releases a handle
Slot* func_08AC6334();                          // the shared "null" slot

class Ref {
public:
    Slot* owner;
    Ref() {}
    void func_08AC63F0(void* obj);              // points the handle at obj
    void func_08AC639C(Slot* s);                // replaces the slot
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

// A handle plus an index (a Task handle with the number of the handler to run: see
// func_08A35F9C and func_08A360B4).
class Ref3 : public Ref2 {
public:
    u32 index : 30;     // 0x4
    u32 hi : 2;
    Ref3(void* obj, u32 i) {
        Init(obj, i);
    }
    ~Ref3() {}
    void Init(void* obj, u32 i) {
        owner = func_08AC6334();
        owner->refs++;
        func_08AC63F0(obj);
        index = i;
        hi = 0;
    }
};

class Owned : public Ref {
public:
    Owned() {
        owner = new Slot(this);
        owner->refs++;
    }
    virtual ~Owned() {
        ((Slot*)owner)->obj = 0;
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
    Linked() : prev(0) {}
    virtual ~Linked() {
        if (prev) {
            prev->next = next;
            next->prev = prev;
            prev = 0;
        }
    }
};

// Reference to a counted object (vtable 0x08B826CC; destructor func_08A101F4). Its destructor is
// NOT virtual (the vtable's only entry is func_08A10DF8), so subclasses with empty destructors do
// not reset the vptr: destroying an ObjRefN member gives N null checks, one vptr store, and a call
// to func_08A101F4 with flag 0. Real layout and destructor body in src/func_08A101F4.cpp.
class ObjRef {
public:
    void* p;
    virtual void func_08A10DF8();
    ~ObjRef();
};

class ObjRef1 : public ObjRef {
public:
    ~ObjRef1() {}
};

class ObjRef2 : public ObjRef1 {
public:
    ~ObjRef2() {}
};

class ObjRef3 : public ObjRef2 {
public:
    ~ObjRef3() {}
};

class Task;
typedef void (Task::*TaskHandler)();

class Task : public Linked {
public:
    u8 f_10;
    Ref3 f_14;              // 0x14, with its index at 0x18
    s16 f_1C;
    u16 nhandlers;          // 0x1E
    TaskHandler* handlers;  // 0x20

    Task(TaskHandler* h, s32 n);        // func_08A35DBC
    virtual ~Task();                    // slot 0, func_08A35EB4
    virtual void Dispatch(s32 i);       // slot 1, func_08A36218
    virtual void v2();                  // slots 2-9: empty in Task (func_08A35D7C...08A35DB4)
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();                 // slot 10: empty, inline (func_08B1ABB4)

    void func_08A35F9C(Ref3* out, TaskHandler h);
    void func_08A360B4();
    void func_08A36124(TaskHandler h);
    void func_08A361B4();
};

// Owned object with its own handler table, run on another task (vtable 0x08B82804; constructor
// func_08A36288).
class Dispatcher : public Owned {
public:
    Task* target;           // 0x8
    s16 f_C;
    u16 nhandlers;          // 0xE
    TaskHandler* handlers;  // 0x10

    Dispatcher(Task* t, TaskHandler* h, s32 n);
    virtual ~Dispatcher();
    void func_08A36324(Ref3* out, TaskHandler h);
    void func_08A3643C(s32 i);
};

// Task with a Dispatcher of its own and an array of item pointers (vtable 0x08B827A4;
// constructor func_08A364F8).
class TaskGroup : public Task {
public:
    Dispatcher disp;        // 0x24
    u32 count;              // 0x38
    void** items;           // 0x3C

    TaskGroup(void** it, TaskHandler* dh, u32 n, TaskHandler* h, s32 id);
    virtual ~TaskGroup();
    void func_08A364B0(void* p);
};

class TaskList;
void func_08A35D58(TaskList* list, Task* t);    // inserts a task (NONMATCHING, see its source)
extern u8 D_08C20168[];                         // the global task list

#endif
