#include "globals.h"

void func_08892064(u32 arg0, u32 *arg1, u32 *arg2, u32 *arg3) {
    u32 sec = arg0 / 30;
    u32 min = sec / 60;

    *arg1 = min;
    *arg2 = sec - min * 60;
    if (arg3 != 0) {
        *arg3 = (arg0 % 30) * 100 / 30;
    }
}
