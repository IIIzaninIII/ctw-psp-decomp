#include "types.h"

struct S { u8 pad[0x30]; s32 f_30; bool valid() { return f_30 != -1; } };
extern "C" s32 func_08A76224(S *a0);

extern "C" u8 func_08A76318(S *a0) {
    s32 r = 0;
    if (func_08A76224(a0) && !a0->valid()) r = 1;
    return r;
}
