#include "types.h"
extern u8 D_08BC80B4[];
extern "C" s32 func_08A39608(void *, u32);
extern "C" s32 func_08A3B3A4(void) {
    s32 n = 0;
    for (u32 i = 0; i < 0x61; i++) {
        if (func_08A39608(D_08BC80B4, i) == 1) {
            n++;
        }
    }
    return n;
}
