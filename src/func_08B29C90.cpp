#include "types.h"

// Implicit destructor of a direct subclass of Task (vtable 0x08B3A930) with no members of its own:
// set the vptr, run ~Task (func_08A35EB4), then the optional "delete this".
class Task {
public:
    u32 f_0;
    virtual ~Task();
};

class C_08B3A930 : public Task {
public:
    virtual ~C_08B3A930();
};

C_08B3A930::~C_08B3A930() {
}
