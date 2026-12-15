#include "globals.h"

__attribute__((naked)) void func_08B02150(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "multu   $a0, $a1\n\t"
        "nor     $a1, $zero, $a2\n\t"
        "andi    $a3, $a2, 0x20\n\t"
        "mfhi    $v1\n\t"
        "mflo    $v0\n\t"
        "sll     $a0, $v1, 1\n\t"
        "sllv    $a0, $a0, $a1\n\t"
        "srlv    $v0, $v0, $a2\n\t"
        "or      $v0, $a0, $v0\n\t"
        "srlv    $v1, $v1, $a2\n\t"
        "jr      $ra\n\t"
        "movn    $v0, $v1, $a3\n\t"
        ".set reorder\n\t"
    );
}
