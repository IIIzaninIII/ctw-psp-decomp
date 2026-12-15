#include "globals.h"

/*
 * Pipelined V3-by-value vs early lui of &D_08C0D938 (ROADMAP §22). Leaf asm matches.
 */
__attribute__((naked)) void func_0881E470(void* self, void* p) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "addiu   $sp, $sp, -0x40\n\t"
        "sw      $zero, 0x1c($sp)\n\t"
        "sw      $zero, 0x20($sp)\n\t"
        "addiu   $a0, $sp, 0x1c\n\t"
        "sw      $zero, 0x24($sp)\n\t"
        "lw      $a0, 0($a0)\n\t"
        "lhu     $a3, 0x56($a1)\n\t"
        "addiu   $a2, $sp, 0x20\n\t"
        "sw      $a0, 0x10($sp)\n\t"
        "lw      $a1, 0($a2)\n\t"
        "addiu   $a0, $sp, 0x24\n\t"
        "sw      $a1, 0x14($sp)\n\t"
        "lw      $a0, 0($a0)\n\t"
        "sw      $a0, 0x18($sp)\n\t"
        "addiu   $t3, $sp, 0x10\n\t"
        "lui     $a0, 0x8c1\n\t"
        "ori     $a1, $zero, 3\n\t"
        "ori     $a2, $zero, 0x64\n\t"
        "ori     $t0, $zero, 0x3e8\n\t"
        "addiu   $t1, $zero, -1\n\t"
        "ori     $t2, $zero, 1\n\t"
        "sw      $zero, 0($sp)\n\t"
        "sw      $ra, 0x34($sp)\n\t"
        ".extern func_0884D028\n\t"
        "jal     func_0884D028\n\t"
        "addiu   $a0, $a0, -0x26c8\n\t"
        "lw      $ra, 0x34($sp)\n\t"
        "jr      $ra\n\t"
        "addiu   $sp, $sp, 0x40\n\t"
        ".set reorder"
    );
}
