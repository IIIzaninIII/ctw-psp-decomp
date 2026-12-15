#include "types.h"

extern u8 D_08C109E0[];
s32 func_0894B244(s32);
void func_089F6E24(void *);

static __inline void drain(s32 a) {
    if (func_0894B244(a) != 0) {
        do {
            func_089F6E24(D_08C109E0);
        } while (func_0894B244(a) != 0);
    }
}

void func_0894B134(s32 arg0) {
    drain(arg0);
}
