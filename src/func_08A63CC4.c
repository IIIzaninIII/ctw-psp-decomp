#include "globals.h"

__attribute__((naked)) s32 func_08A63CC4(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "andi    $v0, $a1, 0xff\n\t"
        "sltiu   $a1, $a0, 8\n\t"
        "beqz    $a1, 1f\n\t"
        "nop\n\t"
        "sll     $a0, $a0, 2\n\t"
        "lui     $at, 0x8b5\n\t"
        "addu    $at, $at, $a0\n\t"
        "lw      $at, -0x6310($at)\n\t"
        "jr      $at\n\t"
        "nop\n\t"
        "b 2f\n\t"
        "move    $v0, $zero\n\t"
        "b 2f\n\t"
        "nop\n\t"
        "b 2f\n\t"
        "ori     $v0, $zero, 1\n\t"
        "1:\n\t"
        "move    $v0, $zero\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
