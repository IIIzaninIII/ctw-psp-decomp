#include "globals.h"

__attribute__((naked)) void func_08A6BF98(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a1, 0xc($a0)\n\t"
        "ori     $a3, $zero, 0\n\t"
        "slt     $a1, $a3, $a1\n\t"
        "beqz    $a1, 1f\n\t"
        "lui     $a2, 0x8d6\n\t"
        "lui     $a1, 0x8d6\n\t"
        "addiu   $a2, $a2, -0x5b50\n\t"
        "addiu   $a1, $a1, -0x5550\n\t"
        "2:\n\t"
        "lw      $t0, 0($a2)\n\t"
        "addiu   $a3, $a3, 1\n\t"
        "sw      $t0, 0($a1)\n\t"
        "lw      $t0, 0xc($a0)\n\t"
        "addiu   $a2, $a2, 4\n\t"
        "slt     $t0, $a3, $t0\n\t"
        "bnez    $t0, 2b\n\t"
        "addiu   $a1, $a1, 4\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
