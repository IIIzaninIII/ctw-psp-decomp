extern "C" {
#include "globals.h"
s32 func_08A39490(void* p, s32 i);
}

extern "C" s32 func_08A3B450(void) {
    s32 n = 0;
    for (s32 i = 0; i < 30; i++) {
        if (func_08A39490(D_08BC80B4, i) != 0) {
            n++;
        }
    }
    return n;
}
