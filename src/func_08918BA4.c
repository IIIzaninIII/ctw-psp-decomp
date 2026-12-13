#include "types.h"

s32 func_08918B8C(void* p);
s32 func_08918BA4(void* p) { s32 v = func_08918B8C(p); v = v > 0 ? v : -v; return v < 2; }
