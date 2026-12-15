#include "types.h"
typedef struct { s32 v; } H;
void func_088BFD20(u8 *, H *, u8, s32);
void func_088BF4C0(u8 *a0, s32 a1) {
    H t = *(H *)(a0 + 0x14);
    func_088BFD20(a0, &t, a0[0x26] != 0, a1);
}
