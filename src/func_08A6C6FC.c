#include "types.h"
u64 func_08B352A4(void);
void func_08B351C4(u64, s32 *, s32 *);
u32 func_08A6C6FC(void) {
    s32 sec;
    s32 usec;
    func_08B351C4(func_08B352A4(), &sec, &usec);
    return (u32)((double)((float)usec * 1e-6f + (float)sec) * 1000.0);
}
