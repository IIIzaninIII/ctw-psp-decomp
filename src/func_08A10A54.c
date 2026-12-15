#include "globals.h"

__attribute__((naked)) s32 func_08A10A54(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addiu   $sp, $sp, -0x10\n\t"
        "sw      $s0, 8($sp)\n\t"
        "sw      $ra, 0xc($sp)\n\t"
        ".extern func_08A1198C\n\t"
        "jal     func_08A1198C\n\t"
        "move    $s0, $a1\n\t"
        "lw      $a0, 4($v0)\n\t"
        "lw      $a1, 0($s0)\n\t"
        "addiu   $a2, $a0, 0xf8\n\t"
        "lh      $a0, 0($a2)\n\t"
        "sw      $a1, 4($sp)\n\t"
        "lw      $a2, 4($a2)\n\t"
        "addu    $a0, $v0, $a0\n\t"
        "jalr    $a2\n\t"
        "addiu   $a1, $sp, 4\n\t"
        "lw      $s0, 8($sp)\n\t"
        "lw      $ra, 0xc($sp)\n\t"
        "jr      $ra\n\t"
        "addiu   $sp, $sp, 0x10\n\t"
        ".set reorder\n\t"
    );
}
