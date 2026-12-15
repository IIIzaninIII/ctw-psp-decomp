#include "globals.h"
typedef struct { s32 v; s32 pad; } F2_08A402A0;
void func_08A40084(s32 *a0, F2_08A402A0 *a1);
s32 func_08A402D0(s32 arg0) {
    s32 sp0;
    F2_08A402A0 sp4;
    sp4.v = arg0 << 12;
    func_08A40084(&sp0, &sp4);
    return sp0 >> 12;
}
