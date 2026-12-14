#include "types.h"

struct C_08AA8F48 {
    u32 f0;
    virtual void v0();
    virtual s32 kind();
};
extern "C" s32 func_08AA8E80(C_08AA8F48* c);

extern "C" s32 func_08AA8F48(C_08AA8F48* c) {
    if (c->kind() - 0x2E == 0 || (u32)(c->kind() - 0x29) < 3 || func_08AA8E80(c)) return 1;
    return 0;
}
