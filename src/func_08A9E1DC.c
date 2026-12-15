#include "globals.h"

typedef struct { s32 f_0; u8 pad[0x10]; } E14;
typedef struct { u8 pad[0xF8]; E14 *f_F8; u8 pad2[4]; E14 *f_100; } S_08A9E1DC;
s32 func_08A9E70C(s32);

s32 func_08A9E1DC(S_08A9E1DC *arg0, s32 arg1) {
    if (arg1 & 0x8000) {
        return func_08A9E70C(arg0->f_100[arg1 & 0x7FFF].f_0);
    }
    return arg0->f_F8[arg1].f_0;
}
