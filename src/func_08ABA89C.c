#include "types.h"

s32 func_08816EE0(void* q);
void* func_08ABA89C(u8* p) { u8* q = p + 0x30; q += 0x30; if (func_08816EE0(q) != 0) { return q; } return 0; }
