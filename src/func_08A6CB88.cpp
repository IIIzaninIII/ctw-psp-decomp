#include "types.h"
struct G { s32 a, b; };
extern "C" {
extern G D_08D5AEB0;
extern u8 D_08BF5C80[];
extern u8 D_08B5C2C0;
extern s32 D_08B5C318;
void *func_088BDA58(void *, s32);
s32 func_08A6CB88(s32 *a0) {
    void *p = func_088BDA58(D_08BF5C80, D_08D5AEB0.b);
    if (!p) {
        D_08B5C2C0 = 0;
        *a0 = D_08B5C318;
    }
    return p == 0;
}
}
