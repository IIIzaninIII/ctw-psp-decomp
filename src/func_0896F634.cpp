#include "types.h"

struct B08A62028 {
    s32 f_0;
    B08A62028();
};

struct M0896F634 : B08A62028 {
    virtual void v0();
};

struct C0896F634 : M0896F634 {
    u8 pad[0xA0 - 8];
    s8 f_A0;
    C0896F634();
};

C0896F634::C0896F634() : f_A0(-1) {
}
