extern "C" {
#include "globals.h"
s32 func_08A393C8(void* p, s32 i);
}

extern "C" s32 func_08A3B4B8(void) {
    s32 n = 0;
    for (s32 i = 0; i < 100; i++) {
        if (func_08A393C8(D_08BC80B4, i) != 0) {
            n++;
        }
    }
    return n;
}
