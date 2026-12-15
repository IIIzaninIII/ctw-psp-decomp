#include "globals.h"

__attribute__((naked)) s32 func_089C61E0(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lui     $a0, 0x8bf\n\t"
        "lbu     $a1, 0x4940($a0)\n\t"
        "bnez    $a1, 1f\n\t"
        "lui     $a2, 0x8b6\n\t"
        "b 2f\n\t"
        "sw      $zero, -0x4dc8($a2)\n\t"
        "1:\n\t"
        "addiu   $a0, $a0, 0x4940\n\t"
        "lbu     $a3, 0x6d($a0)\n\t"
        "beqz    $a3, 3f\n\t"
        "ori     $a1, $zero, 0\n\t"
        "lbu     $a0, 0x8ec($a0)\n\t"
        "ori     $a1, $zero, 1\n\t"
        "subu    $a1, $a1, $a0\n\t"
        "andi    $a1, $a1, 0xffff\n\t"
        "3:\n\t"
        "sw      $a1, -0x4dc8($a2)\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
