#include "globals.h"

typedef struct {
    u16 f_0;
    u16 f_2;
} S_088CE1E4_arg0;

s32 func_088CE1E4(S_088CE1E4_arg0 *arg0) {
    s32 var_a1;

    var_a1 = (D_08BC812C & 0xFFFF & 0xFFFF) - arg0->f_0;
    if (var_a1 < -0x7FFF) {
        var_a1 += 0x10000;
    }
    if (var_a1 >= (s32) arg0->f_2) {
        return 1;
    }
    return 0;
}
