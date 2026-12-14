#include "globals.h"

typedef struct {
    s8 f_0;
    s8 f_1;
    s8 f_2;
    s8 f_3;
} S_08902494_arg0;

typedef struct {
    s8 f_0;
    s8 f_1;
    s8 f_2;
} S_08902494_arg1;

void func_08902494(S_08902494_arg0 *arg0, S_08902494_arg1 *arg1, s32 arg2) {
    if (arg2 >= 2) {
        arg1->f_0 = (s8) ((arg0->f_0 * 4) | ((s8) arg0->f_1 >> 4));
    }
    if (arg2 >= 3) {
        arg1->f_1 = (s8) (((arg0->f_1 & 0xF) * 0x10) | ((s8) arg0->f_2 >> 2));
    }
    if (arg2 >= 4) {
        arg1->f_2 = (s8) (((arg0->f_2 & 3) << 6) | arg0->f_3);
    }
}
