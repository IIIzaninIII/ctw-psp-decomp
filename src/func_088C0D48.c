#include "globals.h"

__attribute__((naked)) void func_088C0D48(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "ori     $a0, $zero, 2\n\t"
        "lui     $a1, 0x8c2\n\t"
        "sw      $a0, 0x188($a1)\n\t"
        "ori     $a2, $zero, 5\n\t"
        "addiu   $a0, $a1, 0x188\n\t"
        "sw      $a2, 4($a0)\n\t"
        "ori     $a1, $zero, 0x1000\n\t"
        "lui     $a0, 0x8c2\n\t"
        "addiu   $a2, $a0, 0x190\n\t"
        "sw      $a1, 0x190($a0)\n\t"
        "addiu   $a0, $a2, 4\n\t"
        "ori     $a1, $zero, 0x1400\n\t"
        "sw      $a1, 0($a0)\n\t"
        "addiu   $a0, $a2, 8\n\t"
        "ori     $a1, $zero, 0x1800\n\t"
        "sw      $a1, 0($a0)\n\t"
        "addiu   $a0, $a2, 0xc\n\t"
        "ori     $a1, $zero, 0xa000\n\t"
        "jr      $ra\n\t"
        "sw      $a1, 0($a0)\n\t"
        ".set reorder\n\t"
    );
}
