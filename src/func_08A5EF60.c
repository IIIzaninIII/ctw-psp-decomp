#include "globals.h"

__attribute__((naked)) void func_08A5EF60(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "ori     $v0, $zero, 0\n\t"
        "lui     $a0, 0x8c1\n\t"
        "addiu   $a0, $a0, 0xae0\n\t"
        "lbu     $a0, 0x165($a0)\n\t"
        "beqz    $a0, 1f\n\t"
        "nop\n\t"
        "ori     $v0, $zero, 0\n\t"
        "1:\n\t"
        "lw      $ra, 0($sp)\n\t"
        "jr      $ra\n\t"
        "addiu   $sp, $sp, 0x10\n\t"
        ".set reorder\n\t"
    );
}
