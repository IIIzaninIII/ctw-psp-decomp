#include "types.h"
extern "C" u8 D_08B406B0[];
extern "C" s32 func_08B35504(s32);
extern "C" s32 func_08B35824(u8 *);
extern "C" void func_088BE6B0(u8 *p) {
    s32 r = func_08B35504(0x500);
    if (r >= 0) r = func_08B35824(D_08B406B0);
    p[0x18] = r >= 0;
}
