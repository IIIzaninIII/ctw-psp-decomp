#include "globals.h"

typedef struct {
    u8 pad0[0x8C];
    u16 f_8C;
    u16 f_8E;
    u16 f_90;
    u16 f_92;
    u16 f_94;
    u8 pad96[0x2];
    u8 f_98;
} S_08A630C4;

u32 func_08A630C4(S_08A630C4 *arg0) {
    u32 v = arg0->f_8C;

    if (arg0->f_98 != 0) {
        v &= ~arg0->f_94;
        v |= arg0->f_92;
        v &= ~arg0->f_90;
        v |= arg0->f_8E;
    }
    return v;
}
