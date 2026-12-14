#include "globals.h"

typedef struct {
    u8 pad0[0x14];
    u16 f_14;
} S_089F1C74_arg0;

void func_089F1C74(S_089F1C74_arg0 *arg0) {
    D_08B5B53C += 1;
    D_08B5B53C &= 0x7FFFF;
    if (D_08B5B53C == 0) {
        D_08B5B53C += 1;
    }
    arg0->f_14 = (u16) D_08B5B53C;
}
