#include "types.h"

s32 func_08A10F54(void* p);
s32 func_08A10DA8(void* p);
s32 func_088314E4(u8* p) { u8* q = p + 8; if (func_08A10F54(q) != 0 && func_08A10DA8(q) == 0) { return 1; } return 0; }
