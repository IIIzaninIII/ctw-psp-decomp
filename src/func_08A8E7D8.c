#include "types.h"

void func_08A8E670(void* p, u32 b, u32 g, u32 r);
void func_08A8E7D8(void* p, u16 c) { func_08A8E670(p, c & 0x1f, (c & 0x3e0) >> 5, (c & 0x7c00) >> 10); }
