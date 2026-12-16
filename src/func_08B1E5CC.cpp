#include "types.h"

struct B0 { s32 f_0; };
struct M : B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(s32 a);
};
struct N : M {
    N* next;
};

extern "C" void func_08B1E5CC(N** head, s32 a) {
    for (N* n = *head; n != (N*)((u8*)head - (s32)&((N*)0)->next); n = n->next) {
        n->v4(a);
    }
}
