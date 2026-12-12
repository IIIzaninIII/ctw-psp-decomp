#include "types.h"

#include "task.h"

// Destrutor implícito de C_08B3AF90 : C_08B3AF30 : Task, com um handle (Ref3, task.h) em 0x74.
class C_08B3AF30 : public Task {
public:
    virtual ~C_08B3AF30() {}
};

class C_08B3AF90 : public C_08B3AF30 {
public:
    u8 pad24[0x50];
    Ref3 f_74;
    virtual ~C_08B3AF90();
};

C_08B3AF90::~C_08B3AF90() {
}
