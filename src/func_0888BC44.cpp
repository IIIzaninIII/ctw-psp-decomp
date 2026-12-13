#include "types.h"

extern "C" {
#include "globals.h"
s32 func_0888B55C(void*, u8);
u8 func_0888BC44(void* p) { for (u8 i = 0x54; i < 0x100; i++) if (func_0888B55C(p, i) == 0) return i; return 0; }
}
