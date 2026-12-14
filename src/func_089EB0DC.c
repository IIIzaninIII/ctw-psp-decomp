#include "globals.h"

typedef struct {
    s32 *f_0;
    s32 f_4;
} S_089EB0DC;

s32 func_089EB0DC(S_089EB0DC *arg0, s32 arg1) {
    if ((u32)(arg0->f_4 + 0xA) < (u32)D_08BC812C) {
        return 0;
    }
    if (*arg0->f_0 != arg1) {
        return 0;
    }
    return 1;
}
