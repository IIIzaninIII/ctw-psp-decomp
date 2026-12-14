#include "globals.h"

typedef struct {
    u8 pad0[0x15C];
    u8 f_15C;
    u8 pad15D[0x224 - 0x15D];
    u32 f_224;
    u8 pad228[0x24C - 0x228];
    s32 f_24C;
} S_0899DC24;

s32 func_0899DC24(S_0899DC24 *arg0, s32 *arg1, s8 *arg2) {
    s32 id = arg0->f_24C;

    if (id != 0) {
        if (id == 0x111) {
            u32 bit = (D_08BC812C & 0x10) == 0;
            arg0->f_224 = (arg0->f_224 & ~0x10000000) | (bit << 28);
        }
        *arg1 = id + (arg0->f_15C & 0xFF) * 0x114;
        *arg2 = 0;
        return 1;
    }
    arg0->f_224 &= ~0x10000000;
    return 0;
}
