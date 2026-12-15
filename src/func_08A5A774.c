#include "types.h"

typedef struct {
    u8 pad[0x24C]; s32 f_24C; s32 f_250; u8 f_254; u8 f_255; u8 f_256; u8 f_257; u8 f_258;
} S;
void func_08A5B73C(S *, s32, s32, u8, u8, u8, u8);

void func_08A5A774(S *a0) { if (a0->f_257) { a0->f_257 = 0; func_08A5B73C(a0, a0->f_24C, a0->f_250, a0->f_254, a0->f_255, a0->f_256, a0->f_258); } }
