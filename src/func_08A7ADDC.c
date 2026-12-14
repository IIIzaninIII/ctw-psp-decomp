#include "globals.h"

typedef struct {
    u8 pad0[0x1C];
    s32 f_1C;
    s32 f_20;
    s32 f_24;
    s32 f_28;
} S_08A7ADDC;

void func_08A7ADDC(S_08A7ADDC *arg0) {
    switch (arg0->f_28) {
    case 1:
        arg0->f_28 = 0xA;
        arg0->f_1C = 0x3D;
        break;
    case 11:
        if (arg0->f_20 < arg0->f_24) {
            arg0->f_28 = 0xA;
            arg0->f_1C = 0x3D;
        } else {
            arg0->f_28 = 0xC;
        }
        break;
    }
}
