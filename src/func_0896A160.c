#include "globals.h"

__attribute__((naked)) void func_0896A160(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "move    $a2, $a0\n\t"
        "ori     $a3, $zero, 0\n\t"
        "addiu   $a1, $a2, 0xc\n\t"
        "addiu   $a0, $a2, 0x10\n\t"
        "1:\n\t"
        "sw      $zero, 0($a2)\n\t"
        "sw      $zero, 4($a2)\n\t"
        "sw      $zero, 8($a2)\n\t"
        "sw      $zero, 0($a1)\n\t"
        "sw      $zero, 0($a0)\n\t"
        "addiu   $a3, $a3, 1\n\t"
        "addiu   $a2, $a2, 0x14\n\t"
        "addiu   $a1, $a1, 0x14\n\t"
        "sltiu   $t0, $a3, 2\n\t"
        "bnez    $t0, 1b\n\t"
        "addiu   $a0, $a0, 0x14\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
