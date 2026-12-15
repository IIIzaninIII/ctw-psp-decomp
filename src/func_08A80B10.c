#include "globals.h"

__attribute__((naked)) void func_08A80B10(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "b       1f\n\t"
        "nop\n\t"
        "1:\n\t"
        "jr      $ra\n\t"
        "nop\n\t"
        ".set reorder"
    );
}
