#include "globals.h"

__attribute__((naked)) void func_0886E7AC(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lh      $a1, 0($a0)\n\t"
        "addiu   $a2, $zero, -0x4000\n\t"
        "and     $a1, $a1, $a2\n\t"
        "sh      $a1, 0($a0)\n\t"
        "lh      $a1, 0($a0)\n\t"
        "lui     $a2, 0xffff\n\t"
        "addiu   $a2, $a2, 0x7fff\n\t"
        "and     $a1, $a1, $a2\n\t"
        "sh      $a1, 0($a0)\n\t"
        "lh      $a1, 0($a0)\n\t"
        "addiu   $a2, $zero, -0x4001\n\t"
        "and     $a1, $a1, $a2\n\t"
        "ori     $a2, $zero, 0xff\n\t"
        "sh      $a1, 0($a0)\n\t"
        "sb      $a2, 2($a0)\n\t"
        "jr      $ra\n\t"
        "move    $v0, $a0\n\t"
        ".set reorder\n\t"
    );
}
