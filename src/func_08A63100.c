#include "globals.h"
typedef struct { s32 a; s32 v; } F_08A63100;
void func_088B0538(s32 a0, s32 *a1, s32 a2);
void func_08A63100(s32 arg0, s32 *arg1) {
    F_08A63100 sp;
    s32 t = *arg1;
    sp.v = t;
    func_088B0538(arg0, &sp.v, t);
}
