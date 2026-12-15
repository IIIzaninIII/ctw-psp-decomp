#include "globals.h"

__attribute__((naked)) s32 func_08904104(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "move    $a2, $a1\n\t"
        "move    $a1, $a0\n\t"
        "move    $a0, $a2\n\t"
        "lw      $a2, 0($a1)\n\t"
        "lw      $a3, 0($a0)\n\t"
        "bne     $a2, $a3, 1f\n\t"
        "nop\n\t"
        "lhu     $a1, 4($a1)\n\t"
        "lhu     $a0, 4($a0)\n\t"
        "beq     $a1, $a0, 2f\n\t"
        "nop\n\t"
        "b 3f\n\t"
        "ori     $v0, $zero, 1\n\t"
        "1:\n\t"
        "b 3f\n\t"
        "ori     $v0, $zero, 1\n\t"
        "2:\n\t"
        "move    $v0, $zero\n\t"
        "3:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
