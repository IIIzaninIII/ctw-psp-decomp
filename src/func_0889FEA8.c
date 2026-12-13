#include "types.h"

void func_08B1DB50(s32 a);
void func_088792E0(void* p, s32 a, s32 b);
void func_0889FEA8(u8* p, s32 a, s32 b) { u8* q = p + 0x100; func_08B1DB50(b); func_088792E0(q, a, b); }
