#include "globals.h"

/* Empty leaf with forward `b` (SN -O2/-g); C elides goto. */
__attribute__((naked)) void func_08994610(void) {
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
