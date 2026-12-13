#include "types.h"

s32 func_088244F8(void* p);
s32 func_08824500(void* p);
s32 func_08825CD4(u8* p) { u8* q = p + 0x9c; if (func_088244F8(q) != 0 && func_08824500(q) != 0) { return 1; } return 0; }
