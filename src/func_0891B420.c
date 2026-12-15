#include "types.h"

extern u8 D_08B59348;
void func_0891B4B8(s32);

void func_0891B420(s32 a0) {
    if (!D_08B59348) {
        D_08B59348 = 1;
        func_0891B4B8(a0);
    }
}
