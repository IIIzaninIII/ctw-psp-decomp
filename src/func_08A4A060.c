#include "types.h"

extern u8 D_08BF4888[];
extern void *D_08BC80D8;
s32 func_088074E4(void *, s32);

s32 func_08A4A060(s32 arg0, s32 arg1) {
    if (D_08BF4888[0x48] != 0) {
        return func_088074E4(D_08BC80D8, arg1);
    }
    return 0;
}
