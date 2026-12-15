#include "globals.h"
#include "task.h"

void func_08938830(void* pool, void* p);

class W08B2009C_10 {
public:
    u8 pad[0xC];
    Ref2 m;
    ~W08B2009C_10() {}
};

class C_088185E8 {
public:
    u8 pad[0xC];
    virtual ~C_088185E8();
};

class C_08B75750 : public C_088185E8 {
public:
    W08B2009C_10 f_10;
    u8 pad20[0x28 - 0x20];
    Ref2 f_28;
    virtual ~C_08B75750();
    void operator delete(void* p) {
        func_08938830(D_08BF5610, p);
    }
};

C_08B75750::~C_08B75750() {
}
