#include "globals.h"

typedef struct {
    u8 pad[2];
    s16 f2;
} Node;

typedef struct {
    u8 pad[8];
    Node** head;
} S;

__attribute__((naked)) void func_0896FBB4(void* unused, S* arg1) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "lw      $a0, 8($a1)\n\t"
        "ori     $v0, $zero, 1\n\t"
        "lw      $a0, 0($a0)\n\t"
        "bnel    $a0, $zero, 1f\n\t"
        "sh      $v0, 2($a0)\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
