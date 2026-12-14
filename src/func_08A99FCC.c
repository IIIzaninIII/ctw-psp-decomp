#include "globals.h"

s32 func_08A99FCC(s32 *arg0) {
    s32 v = *arg0;
    u32 t;

    if (v == 4) {
        t = D_08BC812C & 0x3FF;
        if (t >= 0x180) {
            if (t < 0x200 || t >= 0x380) {
                return 3;
            }
        } else {
            return 0;
        }
    } else {
        return v;
    }
    return 1;
}
