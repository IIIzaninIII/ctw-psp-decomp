#include "globals.h"

typedef struct N_08A3D224 {
    u8 pad0[0x4];
    s32 f_4;
    u8 pad8[0x4];
    s32 f_C;
    struct N_08A3D224 *child;
    u8 f_14;
} N_08A3D224;

s32 func_08A3D224(N_08A3D224 *arg0, u8 arg1) {
    N_08A3D224 *n;

    if (arg0->f_C != 0 && (arg1 != 0 || arg0->f_14 != 0)) {
        return arg0->f_C;
    }
    if (arg0->f_4 != 0) {
        return arg0->f_4;
    }
    for (n = arg0->child; n != 0; n = n->child) {
        if (n->f_4 != 0) {
            return n->f_4;
        }
    }
    return 0;
}
