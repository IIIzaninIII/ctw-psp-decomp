#include "globals.h"
typedef struct { u8 p[0x16]; u16 a; u16 b; u8 q[2]; u16 k; } S;
void func_088E43F8(S* s, s32* out) { u32 o; s32 c = s->b < s->a; o = s->k * 8; if (c) { *out = *(s32*)(o + (u32)D_08C20D98); } else { s32* p = (s32*)(o + (u32)(D_08C20D98 + 4)); *out = *p; } }
