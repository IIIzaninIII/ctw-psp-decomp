#include "types.h"

#include "task.h"

// Destrutor implícito de C_08B3A8D0 : C_08B3A870 : Task, com um handle (Ref3, task.h) em 0xB0.
class C_08B3A870 : public Task {
public:
    virtual ~C_08B3A870() {}
};

class C_08B3A8D0 : public C_08B3A870 {
public:
    u8 pad24[0x8C];
    Ref3 f_B0;
    virtual ~C_08B3A8D0();
};

C_08B3A8D0::~C_08B3A8D0() {
}
