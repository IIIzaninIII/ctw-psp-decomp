#include "globals.h"

__attribute__((naked)) s32 func_08A370EC(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addiu   $sp, $sp, -0x10\n\t"
        "sw      $s0, 0($sp)\n\t"
        "sw      $ra, 4($sp)\n\t"
        ".extern func_08A36E2C\n\t"
        "jal     func_08A36E2C\n\t"
        "move    $s0, $a1\n\t"
        "srl     $a0, $s0, 5\n\t"
        "addiu   $a1, $v0, 0x2c\n\t"
        "sll     $a0, $a0, 2\n\t"
        "addu    $a0, $a1, $a0\n\t"
        "lw      $a0, 0($a0)\n\t"
        "andi    $a1, $s0, 0x1f\n\t"
        "srlv    $a0, $a0, $a1\n\t"
        "andi    $v0, $a0, 1\n\t"
        "sltu    $v0, $zero, $v0\n\t"
        "lw      $s0, 0($sp)\n\t"
        "lw      $ra, 4($sp)\n\t"
        "jr      $ra\n\t"
        "addiu   $sp, $sp, 0x10\n\t"
        ".set reorder\n\t"
    );
}
