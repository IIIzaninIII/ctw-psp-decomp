#include "types.h"

void func_08A360B4(void *a0);
s32 func_08834A64(void *a0);
void func_08835C78(void *a0);

void func_08834A94(void *a0) {
    s32 r;
    void *q;
    (void)&a0;
    func_08A360B4(a0);
    r = func_08834A64(a0);
    q = a0;
    if (r) {
        func_08835C78(q);
    }
}
