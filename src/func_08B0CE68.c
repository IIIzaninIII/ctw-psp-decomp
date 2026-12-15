#include "globals.h"

__attribute__((naked)) s32 func_08B0CE68(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "b       1f\n\t"
        "lui     $a0, 0x8b7\n\t"
        "lw      $v0, 4($zero)\n\t"
        "bnez    $v0, 2f\n\t"
        "nop\n\t"
        "lui     $a0, 0x8b7\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "lw      $v0, -0x4e1c($a0)\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
