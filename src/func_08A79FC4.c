#include "globals.h"

__attribute__((naked)) s32 func_08A79FC4(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a1, 0x10($a0)\n\t"
        "ori     $a2, $zero, 3\n\t"
        "bnel    $a1, $a2, 1f\n\t"
        "ori     $a0, $zero, 4\n\t"
        "lbu     $a0, 0xc7($a0)\n\t"
        "slti    $a0, $a0, 2\n\t"
        "bnez    $a0, 2f\n\t"
        "nop\n\t"
        "ori     $a0, $zero, 4\n\t"
        "1:\n\t"
        "bne     $a1, $a0, 3f\n\t"
        "nop\n\t"
        "2:\n\t"
        "b 4f\n\t"
        "ori     $v0, $zero, 1\n\t"
        "3:\n\t"
        "move    $v0, $zero\n\t"
        "4:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
