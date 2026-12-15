#include "globals.h"

__attribute__((naked)) s32 func_08A5513C(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lb      $a2, 0x11($a0)\n\t"
        "ori     $a3, $zero, 1\n\t"
        "andi    $t0, $a2, 0xf\n\t"
        "sllv    $a2, $a3, $a1\n\t"
        "and     $a3, $t0, $a2\n\t"
        "bnel    $a3, $zero, 1f\n\t"
        "sll     $a1, $a1, 2\n\t"
        "lb      $a3, 0x10($a0)\n\t"
        "andi    $a3, $a3, 0xf\n\t"
        "and     $a2, $a3, $a2\n\t"
        "bnez    $a2, 1f\n\t"
        "sll     $a1, $a1, 2\n\t"
        "b 2f\n\t"
        "ori     $v0, $zero, 0\n\t"
        "1:\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "lw      $a0, 0($a0)\n\t"
        "lw      $v0, 0($a0)\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
