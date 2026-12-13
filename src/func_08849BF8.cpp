#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08849BC4(void*, s32);
s32 func_08849BDC(void*, s32);
u8 func_08849BF8(void* p, s32 k) { s32 r = 0; if (func_08849BC4(p, k) == 0 && func_08849BDC(p, k) == 0) r = 1; return r; }
}
