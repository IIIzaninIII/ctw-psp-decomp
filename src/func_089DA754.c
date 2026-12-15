#include "globals.h"

__attribute__((naked)) void func_089DA754(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "ori     $v0, $zero, 0\n\t"
        "ori     $a1, $zero, 0\n\t"
        "srl     $a2, $a1, 2\n\t"
        "1:\n\t"
        "sll     $a2, $a2, 2\n\t"
        "addu    $a2, $a0, $a2\n\t"
        "andi    $a3, $a1, 3\n\t"
        "lw      $a2, 0($a2)\n\t"
        "sll     $t0, $a3, 3\n\t"
        "subu    $a3, $t0, $a3\n\t"
        "srlv    $a2, $a2, $a3\n\t"
        "andi    $a2, $a2, 0x7f\n\t"
        "addu    $v0, $v0, $a2\n\t"
        "addiu   $a1, $a1, 1\n\t"
        "sltiu   $a2, $a1, 0x14\n\t"
        "bnez    $a2, 1b\n\t"
        "srl     $a2, $a1, 2\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
