#include "globals.h"

__attribute__((naked)) void func_08AC24AC(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "andi    $a3, $a1, 0xffff\n\t"
        "move    $t0, $a0\n\t"
        "ori     $a1, $zero, 0\n\t"
        "ori     $a2, $zero, 0\n\t"
        "ori     $a0, $zero, 0x38\n\t"
        "addu    $a1, $t0, $a1\n\t"
        "1:\n\t"
        "lhu     $t0, 0x1a6($a1)\n\t"
        "bne     $t0, $a3, 2f\n\t"
        "nop\n\t"
        "sh      $a0, 0x1a6($a1)\n\t"
        "2:\n\t"
        "addiu   $a2, $a2, 1\n\t"
        "slti    $t0, $a2, 8\n\t"
        "bnez    $t0, 1b\n\t"
        "addiu   $a1, $a1, 0x1a8\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
