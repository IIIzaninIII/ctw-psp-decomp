#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_088D6DD4

void *func_088D6DD4(void) {
    return (M2C_FIELD(D_08C0D160[D_08B5B238], s32 *, 0xEBC) * 0x24) + D_08C20C68;
}
