#include "types.h"

extern "C" void func_08AA90E4(void *, u8);

typedef s32 (*fn_t)(void *);
struct VEnt { s16 adj; s16 pad; fn_t fn; };
struct S { s32 f_0; u8 *vt; u8 pad[0x61C]; s32 f_624; s32 f_628; };

extern "C" void func_08ACB860(S *a0, u8 a1) {
    func_08AA90E4(a0, a1);
    VEnt *e = (VEnt *)(a0->vt + 0x308);
    if (!e->fn((u8 *)a0 + e->adj)) {
        a0->f_624 = 0;
        a0->f_628 = 0;
    }
}
