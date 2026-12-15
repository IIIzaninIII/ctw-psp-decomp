#include "globals.h"

__attribute__((naked)) void func_08A86E64(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addu    $a1, $a0, $a0\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "lui     $a1, 0x8da\n\t"
        "addiu   $a1, $a1, 0x3608\n\t"
        "sll     $a0, $a0, 2\n\t"
        "addiu   $a1, $a1, 8\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "lbu     $a0, 0($a0)\n\t"
        "ori     $a1, $zero, 0xe\n\t"
        "slt     $a2, $a1, $a0\n\t"
        "bnel    $a2, $zero, 1f\n\t"
        "move    $a1, $a0\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "andi    $v0, $a1, 0xff\n\t"
        ".set reorder\n\t"
    );
}
