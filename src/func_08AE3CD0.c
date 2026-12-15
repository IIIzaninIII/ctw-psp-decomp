#include "globals.h"

__attribute__((naked)) void func_08AE3CD0(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addiu   $a1, $a0, 0x1b68\n\t"
        "subu    $a1, $a1, $zero\n\t"
        "lw      $a0, 0x1b68($a0)\n\t"
        "beq     $a0, $a1, 1f\n\t"
        "ori     $v0, $zero, 0\n\t"
        "2:\n\t"
        "lw      $a3, 0xa8($a0)\n\t"
        "lw      $t0, 0xac($a0)\n\t"
        "lw      $a0, 0($a0)\n\t"
        "subu    $a2, $a3, $t0\n\t"
        "bne     $a0, $a1, 2b\n\t"
        "addu    $v0, $v0, $a2\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
