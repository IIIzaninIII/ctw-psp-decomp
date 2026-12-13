#include "types.h"

extern "C" {
#include "globals.h"
s32 func_088ECFCC(u8, u8, u16);
void func_088F5024(void*, void*);
s32 func_088ED158(void* p, s32 k, s32* a, s32* b, s32* c) { u8 h = k >> 24; u8 m = k >> 16; u16 l = k; if (func_088ECFCC(h, m, l) == 0) { func_088F5024(p, D_08B41950); return 2; } *a = h; *b = m; *c = l; return 0; }
}
