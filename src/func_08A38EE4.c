#include "types.h"

u8 *func_08A36E2C(s32);

s32 func_08A38EE4(s32 a0, s32 a1) {
    return func_08A36E2C(a0)[a1 + 0xAFB] * 100;
}
