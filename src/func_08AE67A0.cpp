#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class Data_08B873AC {
public:
    u8 pad[0x18];
};

class C_08B873AC : public Data_08B873AC {
public:

    virtual ~C_08B873AC();
    void func_08AE689C();
};

C_08B873AC::~C_08B873AC() {
    func_08AE689C();
}
