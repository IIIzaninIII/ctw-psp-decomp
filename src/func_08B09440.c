#include "types.h"

f32 func_08B09440(f32 x, f32 y) {
    u32 i = (*(u32*)&x & 0x7fffffff) | (*(u32*)&y & 0x80000000);
    return *(f32*)&i;
}
