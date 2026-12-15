#include "types.h"
s8 *func_08A11974(void);
u32 func_08A4073C(void) {
    s8 *p = func_08A11974();
    return ((p[0x34D] & 0xF) | ((u32)(p[0x34C] & 0xF0) >> 4)) & 1;
}
