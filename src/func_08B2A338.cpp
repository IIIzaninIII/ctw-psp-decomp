#include "task.h"

// Implicit destructor of C_08B3AB70 : C_08B3AB10 : Task, with an ObjRef3 member at 0x74.
class C_08B3AB10 : public Task {
public:
    virtual ~C_08B3AB10() {}
};

class C_08B3AB70 : public C_08B3AB10 {
public:
    u8 pad24[0x74 - 0x24];
    ObjRef3 f_74;
    virtual ~C_08B3AB70();
};

C_08B3AB70::~C_08B3AB70() {
}
