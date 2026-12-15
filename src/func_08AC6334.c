#include "globals.h"

__attribute__((naked)) void func_08AC6334(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lui     $a1, 0x8bf\n\t"
        "lw      $a2, 0x2044($a1)\n\t"
        "lui     $a0, 0x8bf\n\t"
        "bnez    $a2, 1f\n\t"
        "addiu   $v0, $a0, 0x2048\n\t"
        "ori     $a2, $zero, 1\n\t"
        "sw      $a2, 0x2044($a1)\n\t"
        "ori     $a1, $zero, 1\n\t"
        "sw      $zero, 0x2048($a0)\n\t"
        "sw      $a1, 4($v0)\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
