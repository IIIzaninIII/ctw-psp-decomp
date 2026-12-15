#include "types.h"
extern "C" s32 func_08B350E4(s32, s32, s32);
extern "C" void func_08B350A4(s32);
extern "C" bool func_08857CF0(s32 a0, s32 a1) {
    s32 fd = func_08B350E4(a1, 1, 0x1FF);
    if (fd >= 0) { func_08B350A4(fd); return true; }
    return false;
}
