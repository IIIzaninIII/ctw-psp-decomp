#include "globals.h"

__attribute__((naked)) s32 func_08969A30(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "ori     $v0, $zero, 0\n\t"
        "move    $a0, $a2\n\t"
        "1:\n\t"
        "lw      $t1, 0($a1)\n\t"
        "bne     $t1, $t0, 2f\n\t"
        "move    $a2, $a0\n\t"
        "lw      $a2, 0($a2)\n\t"
        "bne     $a2, $t0, 2f\n\t"
        "nop\n\t"
        "b 3f\n\t"
        "nop\n\t"
        "2:\n\t"
        "addiu   $v0, $v0, 1\n\t"
        "addu    $a1, $a1, $a3\n\t"
        "slti    $a2, $v0, 3\n\t"
        "bnez    $a2, 1b\n\t"
        "addu    $a0, $a0, $a3\n\t"
        "addiu   $v0, $zero, -1\n\t"
        "3:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
