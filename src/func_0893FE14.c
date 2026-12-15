#include "globals.h"

__attribute__((naked)) void func_0893FE14(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "move    $a1, $a0\n\t"
        "sw      $zero, 0($a1)\n\t"
        "sw      $zero, 0x10($a1)\n\t"
        "ori     $a2, $zero, 0\n\t"
        "ori     $a0, $zero, 0xffff\n\t"
        "addiu   $a1, $a1, 4\n\t"
        "1:\n\t"
        "sw      $a0, 0($a1)\n\t"
        "addiu   $a2, $a2, 1\n\t"
        "slti    $a3, $a2, 3\n\t"
        "bnez    $a3, 1b\n\t"
        "addiu   $a1, $a1, 4\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
