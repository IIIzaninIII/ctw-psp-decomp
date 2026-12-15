#include "globals.h"

__attribute__((naked)) void func_08857DD8(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "andi    $a0, $a0, 0xffff\n\t"
        "andi    $a2, $a0, 0x7c00\n\t"
        "andi    $a3, $a0, 0x3e0\n\t"
        "sra     $a3, $a3, 5\n\t"
        "andi    $a0, $a0, 0x1f\n\t"
        "sll     $a3, $a3, 0xb\n\t"
        "sll     $a0, $a0, 3\n\t"
        "andi    $a1, $a1, 0xffff\n\t"
        "sra     $a2, $a2, 0xa\n\t"
        "or      $v0, $a3, $a0\n\t"
        "sll     $a1, $a1, 0x1b\n\t"
        "sll     $a0, $a2, 0x13\n\t"
        "or      $a0, $a1, $a0\n\t"
        "jr      $ra\n\t"
        "or      $v0, $v0, $a0\n\t"
        ".set reorder\n\t"
    );
}
