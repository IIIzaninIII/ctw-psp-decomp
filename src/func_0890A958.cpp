#include "types.h"

extern "C" {
#include "globals.h"
s32 func_089099F8(void*);
s32 func_089098C0(s32, s32);
s32 func_08909A5C(void*, s32);
s32 func_0890A958(void* p, s32 a, s32 b) { if (b != 2) { if (func_089099F8(p) == 0) return 0; return 1; } if (func_08909A5C(p, func_089098C0(a, 0)) == 0) return 0; return 1; }
}
