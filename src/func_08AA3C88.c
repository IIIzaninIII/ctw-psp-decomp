#include "globals.h"

__attribute__((naked)) s32 func_08AA3C88(void) {
    __asm__ __volatile__(
        ".set noreorder\n\t"
        ".word 0x8C880000\n\t"
        ".word 0x8CA90000\n\t"
        ".word 0x8C8A0004\n\t"
        ".word 0x8CAB0004\n\t"
        ".word 0x8C8C0008\n\t"
        ".word 0x8CAD0008\n\t"
        ".word 0x8CCE0000\n\t"
        ".word 0x01094023\n\t"
        ".word 0x014B5023\n\t"
        ".word 0x018D6023\n\t"
        ".word 0x01080018\n\t"
        ".word 0x014A001C\n\t"
        ".word 0x018C001C\n\t"
        ".word 0x01CE002E\n\t"
        ".word 0x00001010\n\t"
        ".word 0x03E00008\n\t"
        ".word 0x000217C2\n\t"
        ".set reorder\n\t"
    );
}
