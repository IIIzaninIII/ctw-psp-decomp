#include "globals.h"
typedef struct { s32 v; } F_089C66B0;
typedef struct { u8 pad[0xEBC]; s32 f_EBC; } S_089C66B0;
s32 func_08973B78(F_089C66B0 *a0, s32 a1);
s32 func_089C66B0(S_089C66B0 *arg0) {
    F_089C66B0 sp;
    s32 t = arg0->f_EBC;
    sp.v = t;
    return func_08973B78(&sp, t) + 0x80;
}
