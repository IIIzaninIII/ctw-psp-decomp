#include "types.h"

void func_08A90618(u8* d, u8* s);
void func_08A8FA44(void* d, void* s);
void func_08A912AC(u8* d, u8* s) { func_08A90618(d, s); func_08A8FA44(s + 0x34, d + 0x34); func_08A8FA44(s + 0x40, d + 0x40); func_08A8FA44(s + 0x4c, d + 0x4c); }
