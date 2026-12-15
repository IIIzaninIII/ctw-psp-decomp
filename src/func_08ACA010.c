#include "globals.h"

s32 func_089992CC(s32);
static __inline s32 chk(s32 *p) { return *p != 0; }

s32 func_08ACA010(s32 arg0) {
    s32 i;
    for (i = 0; i != 2; i++) {
        if (chk(&D_08C0D160[i]) && func_089992CC(D_08C0D160[i]) == arg0) {
            return 1;
        }
    }
    return 0;
}
