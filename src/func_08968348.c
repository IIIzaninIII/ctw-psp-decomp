#include "types.h"

typedef struct { u8 pad[0x14]; u8 f_14; } T;
T *func_08968774(s32);
s32 func_0891C75C(s32);
void func_0891B684(s32);

void func_08968348(s32 a0, s32 a1, s32 a2) {
    if (!a2) {
        func_08968774(a0)->f_14 = 0;
    } else {
        func_0891B684(func_0891C75C(a0));
    }
}
