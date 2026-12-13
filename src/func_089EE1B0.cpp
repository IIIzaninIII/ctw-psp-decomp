#include "types.h"

extern "C" {
#include "globals.h"
s32 func_089EE200(void*, u16, u16);
s32 func_089EE230(void*);
s32 func_089EE1B0(void* p, u16 a, u16 b) { s32 s = func_089EE200(p, a, b); if (func_089EE230(p) < s) return 0; return 1; }
}
