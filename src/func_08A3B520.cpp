extern "C" {
#include "globals.h"
s32 func_08A373E8(void* p, s32 i);
}

extern "C" s32 func_08A3B520(void) {
    s32 n = 0;
    for (s32 i = 0; i < 21; i++) {
        if (func_08A373E8(D_08BC80B4, i) != 0) {
            n++;
        }
    }
    return n;
}
