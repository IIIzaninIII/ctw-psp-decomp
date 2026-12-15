#include "types.h"

extern u8 *D_08BC8248;
void func_08835F58(void *, u8, u8);

static __inline void set(u8 a, u8 b) {
    func_08835F58(D_08BC8248 + 0x324, !a, b);
}

void func_08A19728(s32 a0, u8 a1, u8 a2) {
    set(a1, a2);
}
