extern "C" {
#include "globals.h"
s32 func_08A380AC(void* p, s32 i);
}

extern "C" s32 func_08A3B8D0(void) {
    s32 n = 0;
    for (s32 i = 0; i < 81; i++) {
        if (func_08A380AC(D_08BC80B4, i) != 0) {
            n++;
        }
    }
    return n;
}
