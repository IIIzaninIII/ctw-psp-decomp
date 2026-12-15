#include "types.h"
typedef struct { s32 f_0; s32 f_4; } S_0881BF48;
s32 func_08819B70(s32, s32);
s32 func_0881BFC8(S_0881BF48 *arg0, s32 arg1, u8 arg2) {
    s32 p;
    if (arg2 && (p = arg0->f_4) != 0 && func_08819B70(p, arg1) != 0) {
        return 1;
    }
    if ((p = arg0->f_0) != 0 && func_08819B70(p, arg1) != 0) {
        return 1;
    }
    return 0;
}
