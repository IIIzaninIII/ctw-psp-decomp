#include "globals.h"

__attribute__((naked)) s32 func_08AA3C44(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        ".word 0x8CA80000\n\t"
        ".word 0x8CC90000\n\t"
        ".word 0x8CAA0004\n\t"
        ".word 0x8CCB0004\n\t"
        ".word 0x8CAC0008\n\t"
        ".word 0x8CCD0008\n\t"
        ".word 0x01094023\n\t"
        ".word 0x014B5023\n\t"
        ".word 0x018D6023\n\t"
        ".word 0x01080018\n\t"
        ".word 0x014A001C\n\t"
        ".word 0x018C001C\n\t"
        ".word 0x00001010\n\t"
        ".word 0x00001812\n\t"
        ".word 0xAC820004\n\t"
        ".word 0x03E00008\n\t"
        ".word 0xAC830000\n\t"
        ".set reorder\n\t"
    );
}
