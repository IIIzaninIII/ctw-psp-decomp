#include "globals.h"

__attribute__((naked)) s32 func_08AA3DDC(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        ".word 0x8CA20000\n\t"
        ".word 0x8CC30000\n\t"
        ".word 0x8CA80004\n\t"
        ".word 0x8CC90004\n\t"
        ".word 0x8CAA0008\n\t"
        ".word 0x8CCB0008\n\t"
        ".word 0x00430018\n\t"
        ".word 0x0109001C\n\t"
        ".word 0x014B001C\n\t"
        ".word 0x00001012\n\t"
        ".word 0x00001810\n\t"
        ".word 0xAC820000\n\t"
        ".word 0x03E00008\n\t"
        ".word 0xAC830004\n\t"
        ".set reorder\n\t"
    );
}
