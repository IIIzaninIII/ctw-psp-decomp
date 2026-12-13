#include "types.h"

s32 func_08A10F54(void* p);
s32 func_08A10DA8(void* p);
s32 func_08831998(void* p) { if (func_08A10F54(p) == 0 || func_08A10DA8(p) == 0) { return 1; } return 0; }
