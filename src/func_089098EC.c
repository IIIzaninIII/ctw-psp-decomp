#include "types.h"

// Grava um u16 em big-endian em buf[i] e buf[i+1].
// O u8 intermediário gera o andi 0xff; truncar "lo" só depois da 1ª escrita acerta a ordem.
void func_089098EC(u8* buf, s32 i, u16 v) {
    u8 b;
    b = v >> 8;
    buf[i++] = b;
    b = v;
    buf[i] = b;
}
