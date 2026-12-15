#include "globals.h"

__attribute__((naked)) void func_08A09FAC(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a1, 0($a1)\n\t"
        "sll     $a3, $a3, 0x10\n\t"
        "sw      $a1, 0($a0)\n\t"
        "sra     $a3, $a3, 0x10\n\t"
        "lw      $a1, 0($a2)\n\t"
        "sll     $t0, $t0, 0x10\n\t"
        "sh      $a3, 0xc($a0)\n\t"
        "sra     $t0, $t0, 0x10\n\t"
        "sw      $a1, 4($a0)\n\t"
        "sh      $t0, 0xe($a0)\n\t"
        "andi    $t1, $t1, 0xff\n\t"
        "sw      $zero, 8($a0)\n\t"
        "andi    $t2, $t2, 0xffff\n\t"
        "sb      $t1, 0x10($a0)\n\t"
        "andi    $t3, $t3, 0xffff\n\t"
        "sh      $t2, 0x12($a0)\n\t"
        "jr      $ra\n\t"
        "sh      $t3, 0x14($a0)\n\t"
        ".set reorder\n\t"
    );
}
