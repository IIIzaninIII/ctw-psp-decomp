#include "globals.h"

__attribute__((naked)) s32 func_08A8615C(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a2, 0($a1)\n\t"
        "lb      $a1, 0($a0)\n\t"
        "beqz    $a1, 1f\n\t"
        "ori     $a3, $zero, 0x2d\n\t"
        "2:\n\t"
        "bgez    $a1, 3f\n\t"
        "addiu   $a0, $a0, 1\n\t"
        "sh      $a3, 0($a2)\n\t"
        "addiu   $a0, $a0, 1\n\t"
        "b 4f\n\t"
        "lb      $a1, 0($a0)\n\t"
        "3:\n\t"
        "andi    $a1, $a1, 0xff\n\t"
        "sh      $a1, 0($a2)\n\t"
        "lb      $a1, 0($a0)\n\t"
        "4:\n\t"
        "bnez    $a1, 2b\n\t"
        "addiu   $a2, $a2, 2\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "sh      $zero, 0($a2)\n\t"
        ".set reorder\n\t"
    );
}
