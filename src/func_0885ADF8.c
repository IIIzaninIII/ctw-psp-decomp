#include "types.h"
typedef struct { u8 pad[0xA]; u16 w; u8 pad2[0x4C - 0xC]; u8 *data; } I_0885ADF8;
typedef struct { u8 pad[0x45C]; I_0885ADF8 *img[1]; } S_0885ADF8;
u8 func_0885ADF8(S_0885ADF8 *s, u8 idx, s32 x, s32 y) {
    I_0885ADF8 *img = s->img[idx];
    if (img != 0) {
        u8 *p = img->data + img->w * y * 4 + 3;
        return *(u8 *)(x * 4 + (s32)p);
    }
    return 0;
}
