#include "globals.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S;

__attribute__((naked)) s32 func_08AA3C24(S* arg0) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $v0, 0($a0)\n\t"
        "lw      $v1, 4($a0)\n\t"
        "lw      $a1, 8($a0)\n\t"
        "or      $v1, $v1, $v0\n\t"
        "or      $v1, $v1, $a1\n\t"
        "addiu   $v0, $zero, 1\n\t"
        "jr      $ra\n\t"
        "movn    $v0, $zero, $v1\n\t"
        ".set reorder\n\t"
    );
}
