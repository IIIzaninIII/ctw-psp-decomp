#include "globals.h"

__attribute__((naked)) void func_08A3E008(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "sll     $a2, $a1, 6\n\t"
        "sll     $a1, $a1, 3\n\t"
        "addu    $a1, $a2, $a1\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "ori     $a1, $zero, 0\n\t"
        "addiu   $a0, $a0, 0xc\n\t"
        "1:\n\t"
        "sh      $zero, 2($a0)\n\t"
        "sb      $zero, 0xa($a0)\n\t"
        "addiu   $a1, $a1, 1\n\t"
        "sltiu   $a2, $a1, 6\n\t"
        "bnez    $a2, 1b\n\t"
        "addiu   $a0, $a0, 0xc\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
