#include "globals.h"

typedef struct {
    u8 pad[0xC];
    u8 f_c;
    u8 f_d;
    u8 f_e;
} S;

void func_08AC9E24(S* arg0, s32 arg1) {
    u8 a1;
    u8 cur;

    a1 = (u8)arg1;
    cur = arg0->f_e != 0;
    if (a1 == cur) {
        return;
    }
    if (a1 != 0) {
        arg0->f_d = 1;
    } else {
        arg0->f_c = 1;
    }
    arg0->f_e = a1;
}
