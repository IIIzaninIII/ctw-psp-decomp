#include "types.h"

extern u8 D_08BF4888[];
extern void *D_08BC80D8;
s32 func_08807580(void *, s32);

s32 func_08A4A0A8(s32 arg0, s32 arg1) {
    if (D_08BF4888[0x48] != 0) {
        return func_08807580(D_08BC80D8, arg1);
    }
    return 0;
}
