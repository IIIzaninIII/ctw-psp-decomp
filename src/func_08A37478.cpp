#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A373E8(void*, s32);
s32 func_08A37478(void* p) { s32 n = 0; for (s32 i = 0; i < 0x15; i++) if (func_08A373E8(p, i) != 0) n++; return n; }
}
