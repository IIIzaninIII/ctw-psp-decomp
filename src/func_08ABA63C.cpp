#include "types.h"
extern "C" {
void func_08938830(void *, void *);
void func_08B15514(void *, s32, s32, void *, s32, s32);
}
extern u8 D_08BF5610[];
struct E_08ABA63C { u8 d[0x18]; ~E_08ABA63C(); };
struct M_08ABA63C {
    u8 pad[0x20];
    E_08ABA63C arr[4];
    u8 pad2[0x20];
    virtual ~M_08ABA63C() {}
};
struct B_08ABA63C {
    u8 pad[0xC];
    virtual ~B_08ABA63C();
};
struct func_08ABA63C : B_08ABA63C {
    M_08ABA63C m;
    ~func_08ABA63C();
    static void operator delete(void *p) { func_08938830(D_08BF5610, p); }
};
func_08ABA63C::~func_08ABA63C() {}
