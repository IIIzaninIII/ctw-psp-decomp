#include "globals.h"

__attribute__((naked)) void func_08AB5E74(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "xori    $a1, $a0, 0x7f\n\t"
        "xori    $a2, $a0, 0x12\n\t"
        "sltu    $a1, $zero, $a1\n\t"
        "sltu    $a2, $zero, $a2\n\t"
        "xori    $a3, $a0, 4\n\t"
        "and     $a1, $a1, $a2\n\t"
        "sltu    $a2, $zero, $a3\n\t"
        "xori    $a3, $a0, 0x22\n\t"
        "and     $a1, $a1, $a2\n\t"
        "sltu    $a2, $zero, $a3\n\t"
        "xori    $a3, $a0, 7\n\t"
        "and     $a1, $a1, $a2\n\t"
        "sltu    $a2, $zero, $a3\n\t"
        "xori    $a0, $a0, 0x25\n\t"
        "and     $v0, $a1, $a2\n\t"
        "sltu    $a0, $zero, $a0\n\t"
        "jr      $ra\n\t"
        "and     $v0, $v0, $a0\n\t"
        ".set reorder\n\t"
    );
}
