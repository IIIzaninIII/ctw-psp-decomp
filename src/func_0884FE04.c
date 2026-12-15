#include "globals.h"

/* Leaf: only addu operand order resists C (off+base vs base+off). */
__attribute__((naked)) void func_0884FE04(s32 i) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "sll     $a1, $a0, 5\n\t"
        "sll     $a0, $a0, 2\n\t"
        "subu    $a0, $a1, $a0\n\t"
        "lui     $a1, 0x8c1\n\t"
        "addiu   $a1, $a1, -0x26c8\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "lh      $a0, 0x2ee8($a0)\n\t"
        "sll     $a2, $a0, 5\n\t"
        "sll     $a0, $a0, 2\n\t"
        "subu    $a0, $a2, $a0\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "jr      $ra\n\t"
        "sb      $zero, 0x2eeb($a0)\n\t"
        ".set reorder"
    );
}
