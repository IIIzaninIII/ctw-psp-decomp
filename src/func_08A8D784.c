#include "types.h"

// Testa o bit i de um vetor de bits.
int func_08A8D784(u8* bits, u32 i) {
    u8* p = &bits[i >> 3];
    u32 b = i & 7;
    return (*p & (1 << b)) != 0;
}
