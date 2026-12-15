#include "types.h"

extern "C" s32 func_089992CC(void *a0);
extern "C" void func_089994BC(void *a0, s32 *a1);

extern "C" void func_089C8D78(void *a0, s32 *a1) {
    if (func_089992CC(a0)) {
        *a1 = 0x28000;
    } else {
        s32 t[3];
        func_089994BC(a0, &t[2]);
        *a1 = t[2];
    }
}
