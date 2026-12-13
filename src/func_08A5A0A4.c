#include "types.h"

s32 func_08A11A48(void* p);
void func_08AC63F0(void* p, s32 a);
void func_08A5A0A4(u8* p, s32 i, void* q) { u8* d = p + i * 4 + 0x200; func_08AC63F0(d, func_08A11A48(q)); }
