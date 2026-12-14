#include "globals.h"

typedef struct {
    u8 pad0[0xC];
    u8 f_C;
    u8 f_D;
    u8 f_E;
} S_08AC9E60_arg0;

typedef struct {
    u8 pad0[0x5B];
    u8 f_5B;
} S_08AC9E60_arg1;

void func_08AC9E60(S_08AC9E60_arg0 *arg0, S_08AC9E60_arg1 *arg1) {
    if (arg0->f_C != 0) {
        arg0->f_C = 0U;
    }
    if (arg0->f_D != 0) {
        arg0->f_D = 0U;
    }
    if (!(((arg1->f_5B & 0xC) == 0xC) & 0xFF)) {
        if (arg0->f_E != 0) {
            arg0->f_C = 1U;
        }
        arg0->f_E = 0U;
    }
}
