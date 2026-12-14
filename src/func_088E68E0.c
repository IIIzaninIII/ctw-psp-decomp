#include "globals.h"

typedef struct {
    u8 pad0[0x108];
    s32 f_108;
    u8 pad10C[0x5D0 - 0x10C];
    s32 f_5D0;
} S_088E68E0;

s32 func_088E68E0(S_088E68E0 **arg0, s32 *arg1) {
    S_088E68E0 *p;

    if (arg0 != 0 && (p = *arg0) != 0) {
        if (p->f_108 != 0) {
            *arg1 = 0;
            return 0;
        }
    } else {
        return 2;
    }
    *arg1 = p->f_5D0;
    return 0;
}
