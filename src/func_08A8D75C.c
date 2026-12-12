#include "types.h"

// Desliga o bit i de um vetor de bits.
void func_08A8D75C(u8* bits, u32 i) {
    u8* p = &bits[i >> 3];
    u32 b = i & 7;
    *p &= ~(1 << b);
}
