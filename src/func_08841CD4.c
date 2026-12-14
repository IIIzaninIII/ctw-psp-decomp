#include "globals.h"

typedef struct {
    u8 pad0[0x54];
    s32 f_54;
    u8 pad58[0x24];
    u32 f_7C;
    u8 pad80[0x10];
    s32 f_90;
} S_08841CD4;

static inline s32 is_on(S_08841CD4 *p) {
    if (p->f_54 == 0) {
        return 0;
    }
    return 1;
}

void func_08841CD4(S_08841CD4 *arg0, s32 arg1) {
    u8 *c;
    u32 rgb;

    arg0->f_90 = arg1;
    if (is_on(arg0)) {
        c = &D_08B3EB08[arg0->f_90 * 3];
        rgb = (c[0] | (c[1] << 5) | (c[2] << 10)) & 0xFFFF;
        arg0->f_7C = (((rgb >> 5) & 0x1F) * 8 << 8) | (((rgb >> 10) & 0x1F) * 8 << 16) |
                     ((rgb & 0x1F) * 8) | 0xF8000000;
    }
}
