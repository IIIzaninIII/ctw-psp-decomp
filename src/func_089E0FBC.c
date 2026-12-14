#include "globals.h"
static __inline void put(u32 v) { *D_08C11EC0.p = v; D_08C11EC0.p++; }
void func_089E0FBC(u8 on) { u32 c = on ? 0 : -1; put((c & 0xFFFFFF) | 0xE8000000); put((c >> 24) | 0xE9000000); }
