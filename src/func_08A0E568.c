#include "globals.h"

typedef struct {
    u8 pad[0x72];
    s16 f72;
} Inner;

typedef struct {
    u8 pad[0x24];
    Inner** pp;
} S;

__attribute__((naked)) s16 func_08A0E568(S* arg0) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a0, 0x24($a0)\n\t"
        "lw      $a1, 0($a0)\n\t"
        "beqz    $a1, 1f\n\t"
        "ori     $v0, $zero, 0\n\t"
        "lw      $a0, 0($a0)\n\t"
        "lh      $v0, 0x72($a0)\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
