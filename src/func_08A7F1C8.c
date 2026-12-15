#include "types.h"

typedef struct { u8 pad[0xA4]; s32 f_A4; } R;
typedef struct {
    u8 pad[0x8E8]; u8 f_8E8[0x9C4 - 0x8E8]; u8 f_9C4; u8 pad2[0xA68 - 0x9C5]; s32 f_A68; s32 f_A6C;
} S;
void func_0886DC24(void *, s32);
R *func_0888B830(S *, u8);
void func_08A6E890(s32, s32);

void func_08A7F1C8(S *a0) { func_0886DC24(a0->f_8E8, 0); if (a0->f_9C4) { func_08A6E890(func_0888B830(a0, a0->f_9C4)->f_A4, 0); } a0->f_A6C = 0; a0->f_A68 = 3; }
