#include "types.h"

typedef struct { s16 f_0; s16 f_2; u8 pad[0x2C]; } E;
extern E D_08B49EB8[];
s32 func_08A68888(u8 *);

s32 func_0884DE74(u8 *a0) {
    return D_08B49EB8[func_08A68888(a0 + 0x2AA8)].f_2;
}
