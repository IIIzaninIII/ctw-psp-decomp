#include "types.h"

struct M { s32 x; };
struct S { u8 pad[0x7C]; M m; s32 f_80; s32 f_84; };
extern "C" s32 func_08A10F54(M *a0);
extern "C" s32 func_08A40C38(M *a0);
extern "C" void func_0882D244(S *a0);

extern "C" void func_0882D4CC(S *a0) {
    M *m = &a0->m;
    if (func_08A10F54(m) && func_08A40C38(m) < a0->f_84) {
        func_0882D244(a0);
    }
}
