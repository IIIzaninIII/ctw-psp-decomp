#include "globals.h"

typedef struct {
    s8 f_0;
    u8 pad1[0x37];
    s32 f_38;
    s8 f_3C;
    u8 pad3D[0x3];
    void *f_40;
} S_08921E98;

S_08921E98 *func_08921E98(S_08921E98 *arg0) {
    s32 none;

    arg0->f_40 = D_08B760B4;
    none = -1;
    arg0->f_0 = 0;
    arg0->f_38 = none;
    arg0->f_3C = 0;
    return arg0;
}
