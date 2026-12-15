#include "globals.h"

__attribute__((naked)) s32 func_08ABD108(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "slti    $a1, $a0, 0x17\n\t"
        "beqz    $a1, 1f\n\t"
        "ori     $a1, $zero, 0x10\n\t"
        "beq     $a0, $a1, 2f\n\t"
        "nop\n\t"
        "3:\n\t"
        "b 4f\n\t"
        "ori     $v0, $zero, 1\n\t"
        "1:\n\t"
        "slti    $a0, $a0, 0x19\n\t"
        "beqz    $a0, 3b\n\t"
        "nop\n\t"
        "2:\n\t"
        "move    $v0, $zero\n\t"
        "4:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
