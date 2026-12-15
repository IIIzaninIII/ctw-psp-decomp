#include "globals.h"

__attribute__((naked)) void func_08A3E304(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "jr      $ra\n\t"
        "sh      $a1, 0x32($a0)\n\t"
        "lui     $a0, 0x8b6\n\t"
        "lw      $a0, -0x4dc8($a0)\n\t"
        "lui     $a1, 0x8c1\n\t"
        "sll     $a0, $a0, 2\n\t"
        "addiu   $a1, $a1, -0x2ea0\n\t"
        "addu    $a0, $a0, $a1\n\t"
        "lw      $a0, 0($a0)\n\t"
        "jr      $ra\n\t"
        "lw      $v0, 0xeb4($a0)\n\t"
        ".set reorder\n\t"
    );
}
