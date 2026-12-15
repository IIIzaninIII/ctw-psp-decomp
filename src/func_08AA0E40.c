#include "globals.h"

__attribute__((naked)) void func_08AA0E40(void* unused, s32* arg1, s32 arg2) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "ori     $a0, $zero, 0x19a\n\t"
        "sw      $a0, 0($a1)\n\t"
        "ori     $a0, $zero, 0x16\n\t"
        "bne     $a2, $a0, 1f\n\t"
        "nop\n\t"
        "ori     $a0, $zero, 0x1000\n\t"
        "sw      $a0, 0($a1)\n\t"
        "1:\n\t"
        "b       2f\n\t"
        "nop\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
