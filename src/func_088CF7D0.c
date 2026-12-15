#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_088CF7D0;

extern u8 D_088CF814[];
s32 func_08A676B4();
s32 func_08A67794();
s32 func_08A86110();

s32 func_088CF7D0(S_088CF7D0* self, s32 arg1) {
    s32 r1;
    s32 r2;
    s32 r3;
    r1 = func_08A67794(self);
    r2 = func_08A86110(arg1);
    r3 = func_08A676B4(r1, r2, D_088CF814);
    return r3;
}
