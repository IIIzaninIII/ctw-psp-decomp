#include "globals.h"

__attribute__((naked)) s32 func_08A86110(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lui     $v0, 0x8bf\n\t"
        "move    $a2, $a0\n\t"
        "addiu   $v0, $v0, 0x1df8\n\t"
        "ori     $a1, $zero, 0\n\t"
        "move    $a0, $v0\n\t"
        "1:\n\t"
        "beqz    $a2, 2f\n\t"
        "slti    $a3, $a1, 0xff\n\t"
        "beqz    $a3, 2f\n\t"
        "nop\n\t"
        "lhu     $a3, 0($a2)\n\t"
        "beqz    $a3, 2f\n\t"
        "nop\n\t"
        "sb      $a3, 0($a0)\n\t"
        "addiu   $a1, $a1, 1\n\t"
        "addiu   $a2, $a2, 2\n\t"
        "b 1b\n\t"
        "addu    $a0, $a1, $v0\n\t"
        "2:\n\t"
        "jr      $ra\n\t"
        "sb      $zero, 0($a0)\n\t"
        ".set reorder\n\t"
    );
}
