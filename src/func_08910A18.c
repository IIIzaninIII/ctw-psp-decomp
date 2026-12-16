#include "types.h"

void func_08910A18(u32 **a0, s32 n, u32 v) {
    switch (n) {
    default:
        **a0 = (v & 0xFFFFFF) | 0x8F000000;
        *a0 = *a0 + 1;
        break;
    case 1:
        **a0 = (v & 0xFFFFFF) | 0x92000000;
        *a0 = *a0 + 1;
        break;
    case 2:
        **a0 = (v & 0xFFFFFF) | 0x95000000;
        *a0 = *a0 + 1;
        break;
    case 3:
        **a0 = (v & 0xFFFFFF) | 0x98000000;
        *a0 = *a0 + 1;
        break;
    }
}
