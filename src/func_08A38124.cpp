#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A380AC(void*, s32);
s32 func_08A38124(void* p) { s32 n = 0; for (s32 i = 0; i < 0x51; i++) if (func_08A380AC(p, i) != 0) n++; return n; }
}
