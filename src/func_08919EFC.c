#include "types.h"

void func_08B10F98(void* p, s32 c, s32 n);
void* func_08919EFC(u8* p) { func_08B10F98(p, 0, 0x10); func_08B10F98(p + 0x10, 0, 4); return p; }
