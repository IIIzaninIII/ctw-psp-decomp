#include "globals.h"

// 64-bit product in $v0/$v1 (lo/hi). SN emits a libcall for (s64)a*(s64)b;
// noreorder asm is the form that matches the leaf.
s64 func_08857E14(s32 a, s32 b) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "mult $4, $5\n\t"
        "mfhi $3\n\t"
        "jr $31\n\t"
        "mflo $2\n\t"
        ".set reorder"
    );
    return 0; /* unreachable */
}
