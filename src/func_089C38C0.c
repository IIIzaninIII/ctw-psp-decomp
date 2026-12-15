#include "globals.h"

__attribute__((naked)) void func_089C38C0(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addiu   $a1, $zero, -1\n\t"
        "ori     $a0, $zero, 0x1e\n\t"
        "lui     $a2, 0x8bd\n\t"
        "sb      $a0, -0x7e10($a2)\n\t"
        "lui     $a0, 0x8bd\n\t"
        "ori     $a2, $zero, 0\n\t"
        "addiu   $a0, $a0, -0x7e0e\n\t"
        "1:\n\t"
        "addu    $a3, $a2, $a0\n\t"
        "sb      $a1, 0($a3)\n\t"
        "addiu   $a2, $a2, 1\n\t"
        "slti    $a3, $a2, 3\n\t"
        "bnez    $a3, 1b\n\t"
        "nop\n\t"
        "lui     $a0, 0x8bd\n\t"
        "sw      $zero, -0x7e08($a0)\n\t"
        "lui     $a0, 0x8b6\n\t"
        "jr      $ra\n\t"
        "sb      $a1, -0x4e18($a0)\n\t"
        ".set reorder\n\t"
    );
}
